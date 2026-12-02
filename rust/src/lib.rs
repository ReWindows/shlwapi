//! Windissect-generated Rust FFI bindings for shlwapi.dll. Windows only.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

pub mod handles;
pub mod vtables;
pub mod core;
pub mod controls;
pub mod parsing;
pub mod utilities;

pub use handles::*;

pub const EXPECTED_PDB_GUID: &str = "5B16E4243EFC17E2EE5EBAB5CD9219E3";
pub const EXPECTED_PDB_AGE: u32 = 1;
pub const EXPECTED_PE_TIMESTAMP: u32 = 4124683245;

// --- internal-function resolver (ASLR-safe: live base + fixed RVA) ---
#[cfg(target_os = "windows")]
mod resolver {
    use core::sync::atomic::{AtomicUsize, Ordering};
    static BASE: AtomicUsize = AtomicUsize::new(0);
    #[link(name = "kernel32", kind = "raw-dylib")]
    unsafe extern "system" {
        fn GetModuleHandleW(name: *const u16) -> usize;
    }
    pub fn base() -> usize {
        let b = BASE.load(Ordering::Relaxed);
        if b != 0 {
            return b;
        }
        let name: [u16; 12] = [115, 104, 108, 119, 97, 112, 105, 46, 100, 108, 108, 0];
        let h = unsafe { GetModuleHandleW(name.as_ptr()) };
        if h == 0 { return 0; }
        // IMAGE_DOS_HEADER.e_lfanew -> IMAGE_NT_HEADERS.FileHeader.TimeDateStamp.
        let pe_offset = unsafe { core::ptr::read_unaligned((h + 0x3c) as *const u32) } as usize;
        let live_timestamp = unsafe { core::ptr::read_unaligned((h + pe_offset + 8) as *const u32) };
        if live_timestamp != 4124683245 { return 0; }
        BASE.store(h, Ordering::Relaxed);
        h
    }
}
#[cfg(not(target_os = "windows"))]
mod resolver {
    pub fn base() -> usize { 0 }
}

/// Absolute address of an internal function from its RVA. Requires the target
/// module to be loaded in the current process.
static VALIDATED_RESOLVER: core::sync::atomic::AtomicPtr<()> = core::sync::atomic::AtomicPtr::new(core::ptr::null_mut());
/// Install an application-owned resolver. No timestamp-only fallback is used.
/// # Safety
/// The resolver must validate EXPECTED_BINARY_SHA256 and target architecture,
/// bound each RVA, and keep the loaded module alive for every returned address.
pub unsafe fn set_resolver(resolve: unsafe fn(usize) -> *const ()) {
    VALIDATED_RESOLVER.store(resolve as *mut (), core::sync::atomic::Ordering::Release);
}
#[inline]
pub fn resolve(rva: usize) -> *const () {
    let pointer = VALIDATED_RESOLVER.load(core::sync::atomic::Ordering::Acquire);
    if pointer.is_null() { return core::ptr::null(); }
    let callback: unsafe fn(usize) -> *const () = unsafe { core::mem::transmute(pointer) };
    unsafe { callback(rva) }
}
pub const EXPECTED_BINARY_SHA256: &str = "642dd0d1cfb2a625254262117dc65d3fc5ec365aeecd4cafb5e8d93f11e0369f";
