//! FFI bindings for `core`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "shlwapi", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IXMLDOMElement_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IXMLDOMElement) -> u32 {
    let address = crate::resolve(0x26108);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IXMLDOMElement) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIXMLDOMElement@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IXMLDOMElement_CComPtr_struct_IXMLDOMElement(this: *mut ATL_CComPtr_struct_IXMLDOMElement) -> () {
    let address = crate::resolve(0x2c16c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IXMLDOMElement) -> () = ::core::mem::transmute(address);
    f(this)
}

