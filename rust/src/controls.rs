//! FFI bindings for `controls`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "shlwapi", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Method | PDB Internal | ABI __cdecl | ?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
pub unsafe fn CViewStatePropertyBag_Read(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x49f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsurePidlBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsurePidlBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4b20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureInheritBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsureInheritBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4bc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureUserDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsureUserDefaultsBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4c64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_ReadUpgradeBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
pub unsafe fn CViewStatePropertyBag_ReadUpgradeBag(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4d08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_ReadFolderDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
pub unsafe fn CViewStatePropertyBag_ReadFolderDefaultsBag(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4d70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureUpgradeBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsureUpgradeBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4dd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureFolderDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsureFolderDefaultsBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4ebc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_IsSystemFolder@CViewStatePropertyBag@@AEAAHXZ
pub unsafe fn CViewStatePropertyBag_IsSystemFolder(this: *mut CViewStatePropertyBag) -> i32 {
    let address = crate::resolve(0x4f6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_CanAccessFolderDefaultsBag@CViewStatePropertyBag@@AEAAHXZ
pub unsafe fn CViewStatePropertyBag_CanAccessFolderDefaultsBag(this: *mut CViewStatePropertyBag) -> i32 {
    let address = crate::resolve(0x5038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_CanAccessUserDefaultsBag@CViewStatePropertyBag@@AEAAHXZ
pub unsafe fn CViewStatePropertyBag_CanAccessUserDefaultsBag(this: *mut CViewStatePropertyBag) -> i32 {
    let address = crate::resolve(0x5064);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_ReadGlobalDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
pub unsafe fn CViewStatePropertyBag_ReadGlobalDefaultsBag(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x508c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureGlobalDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsureGlobalDefaultsBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x50f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
pub unsafe fn CViewStatePropertyBag_Write(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x51a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureWriteBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsureWriteBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x520c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?s_GetRegKey@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKPEAUHKEY__@@PEAGI@Z
pub unsafe fn CViewStatePropertyBag_s_GetRegKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32) -> i32 {
    let address = crate::resolve(0x54b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?_FindNearestInheritBag@CViewStatePropertyBag@@AEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CViewStatePropertyBag_FindNearestInheritBag(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x58c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateBag@CViewStatePropertyBag@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CViewStatePropertyBag_CreateBag(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5a98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?s_GetMRUSlots@CViewStatePropertyBag@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHKEY__@@QEAKKPEAKPEAH@Z
pub unsafe fn CViewStatePropertyBag_s_GetMRUSlots(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x617c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?s_ClearRegKey@CViewStatePropertyBag@@CAJPEAUHKEY__@@KPEBG@Z
pub unsafe fn CViewStatePropertyBag_s_ClearRegKey(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x696c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_ResetTryAgainFlag@CViewStatePropertyBag@@AEAAXXZ
pub unsafe fn CViewStatePropertyBag_ResetTryAgainFlag(this: *mut CViewStatePropertyBag) -> () {
    let address = crate::resolve(0x69ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_IsSamePidl@CViewStatePropertyBag@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
pub unsafe fn CViewStatePropertyBag_IsSamePidl(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xafd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetViewStateKey@CViewStatePropertyBag@@AEAAPEAUHKEY__@@KK@Z
pub unsafe fn CViewStatePropertyBag_GetViewStateKey(this: *mut CViewStatePropertyBag, p0: u32, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xc7e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?s_GetMRUSize@CViewStatePropertyBag@@SAKPEAUHKEY__@@@Z
pub unsafe fn CViewStatePropertyBag_s_GetMRUSize(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xdcb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECViewStatePropertyBag@@EEAAPEAXI@Z
pub unsafe fn CViewStatePropertyBag_vector_deleting_destructor(this: *mut CViewStatePropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xefe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCViewStatePropertyBag@@EEAAPEAXI@Z
pub unsafe fn CViewStatePropertyBag_scalar_deleting_destructor(this: *mut CViewStatePropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xefe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CViewStatePropertyBag@@EEAA@XZ
pub unsafe fn CViewStatePropertyBag_CViewStatePropertyBag(this: *mut CViewStatePropertyBag) -> () {
    let address = crate::resolve(0xf018);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSameBag@CViewStatePropertyBag@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK@Z
pub unsafe fn CViewStatePropertyBag_IsSameBag(this: *mut CViewStatePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x10170);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IXMLDOMNodeList_CComPtr_struct_IXMLDOMNodeList(this: *mut ATL_CComPtr_struct_IXMLDOMNodeList) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IXMLDOMNodeList) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIXMLDOMText@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IXMLDOMText_CComPtr_struct_IXMLDOMText(this: *mut ATL_CComPtr_struct_IXMLDOMText) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IXMLDOMText) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetViewStateCachedNormalized@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
pub unsafe fn CViewStatePropertyBag_SetViewStateCachedNormalized(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2d6cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetViewStateCachedOriginal@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
pub unsafe fn CViewStatePropertyBag_SetViewStateCachedOriginal(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2d73c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureReadBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z
pub unsafe fn CViewStatePropertyBag_EnsureReadBag(this: *mut CViewStatePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2d7d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_PruneMRUTree@CViewStatePropertyBag@@AEAAXXZ
pub unsafe fn CViewStatePropertyBag_PruneMRUTree(this: *mut CViewStatePropertyBag) -> () {
    let address = crate::resolve(0x2db38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CViewStatePropertyBag) -> () = ::core::mem::transmute(address);
    f(this)
}

