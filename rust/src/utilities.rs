//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "shlwapi", kind = "raw-dylib"))]
unsafe extern "C" {
    /// CFunc | PE Export | ABI __cdecl | ?SHAboutInfoA@@YAHPEADK@Z
    #[link_name = "?SHAboutInfoA@@YAHPEADK@Z"]
    pub fn SHAboutInfoA(p0: *mut ::core::ffi::c_void, p1: u32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?InitNew@CXMLPropStore@@UEAAJXZ
    #[link_name = "?InitNew@CXMLPropStore@@UEAAJXZ"]
    pub fn CXMLPropStore_InitNew(this: *mut CXMLPropStore) -> i32;

}

/// CFunc | PDB Internal | ABI __cdecl | ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z
pub unsafe fn PathUnExpandEnvStrings(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x2470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z
pub unsafe fn UnExpandEnvironmentString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x377c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PrettifyFileDescription@@YAXPEAGPEBG@Z
pub unsafe fn PrettifyFileDescription(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x480c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AllocValueString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z
pub unsafe fn AllocValueString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x48ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_LookupKnownTypeByExt@@YAPEBUKNOWNTYPE@@PEBG@Z
pub unsafe fn LookupKnownTypeByExt(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x57c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_LookupKnownTypeByType@@YAPEBUKNOWNTYPE@@PEBG@Z
pub unsafe fn LookupKnownTypeByType(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CBasePropertyBag@@IEAA@K@Z
pub unsafe fn CBasePropertyBag_CBasePropertyBag(p0: u32) -> () {
    let address = crate::resolve(0x6be4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
pub unsafe fn CRegPropertyBag_Read(this: *mut CRegPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6e40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ProcessAttach@@YAXPEAUHINSTANCE__@@@Z
pub unsafe fn ProcessAttach(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7e60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ProcessDetach@@YAXH@Z
pub unsafe fn ProcessDetach(p0: i32) -> () {
    let address = crate::resolve(0x80b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeViewStatePropertyBagCache@@YAXXZ
pub unsafe fn FreeViewStatePropertyBagCache() -> () {
    let address = crate::resolve(0x81a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CBasePropertyBag@@UEAAKXZ
pub unsafe fn CBasePropertyBag_Release(this: *mut CBasePropertyBag) -> u32 {
    let address = crate::resolve(0x8910);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECRegPropertyBag@@EEAAPEAXI@Z
pub unsafe fn CRegPropertyBag_vector_deleting_destructor(this: *mut CRegPropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCRegPropertyBag@@EEAAPEAXI@Z
pub unsafe fn CRegPropertyBag_scalar_deleting_destructor(this: *mut CRegPropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_Create() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8e10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsBogusHRESULT@@YAHJ@Z
pub unsafe fn IsBogusHRESULT(p0: i32) -> i32 {
    let address = crate::resolve(0x9030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
pub unsafe fn Microsoft_WRL_Details_ModuleBase_GetFirstEntryPointer(this: *const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CBasePropertyBag@@UEAAKXZ
pub unsafe fn CBasePropertyBag_AddRef(this: *mut CBasePropertyBag) -> u32 {
    let address = crate::resolve(0x9380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$DefaultModule@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_Details_DefaultModule_1_vector_deleting_destructor(this: *mut Microsoft_WRL_Details_DefaultModule_1, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_DefaultModule_1, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$DefaultModule@$00@Details@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_Details_DefaultModule_1_scalar_deleting_destructor(this: *mut Microsoft_WRL_Details_DefaultModule_1, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_DefaultModule_1, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_Module_1__class_Microsoft__WRL__Details__DefaultModule_1(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1) -> () {
    let address = crate::resolve(0x9568);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z
pub unsafe fn Microsoft_WRL_Details_TerminateMap(this: *mut Microsoft_WRL_Details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> bool {
    let address = crate::resolve(0x9598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
pub unsafe fn CRegPropertyBag_Write(this: *mut CRegPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_WriteStream@CRegPropertyBag@@AEAAJPEBGPEAUIStream@@@Z
pub unsafe fn CRegPropertyBag_WriteStream(this: *mut CRegPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9fcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_CopyStreamIntoBuff@CRegPropertyBag@@AEAAJPEAUIStream@@PEAEK@Z
pub unsafe fn CRegPropertyBag_CopyStreamIntoBuff(this: *mut CRegPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0xa0b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetStreamSize@CRegPropertyBag@@AEAAJPEAUIStream@@PEAK@Z
pub unsafe fn CRegPropertyBag_GetStreamSize(this: *mut CRegPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CBasePropertyBag_QueryInterface(this: *mut CBasePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xad90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_5f1dd388c03885d19ee806198d2ac5ef>@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
pub unsafe fn lambda_5f1dd388c03885d19ee806198d2ac5ef_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Operator | PDB Internal | ABI __cdecl | ??3@YAXPEAX@Z
pub unsafe fn operator_delete(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xbbb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z
pub unsafe fn SHInvokeCommandOnContextMenu2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xbe54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn wil_details_GetNtDllModuleHandle() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xc834);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CStrSectionX@@QEAA@PEBG@Z
pub unsafe fn CStrSectionX_CStrSectionX(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xc9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CStrInW@@QEAA@PEBD@Z
pub unsafe fn CStrInW_CStrInW(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xcab4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WritePrivateProfileStringMultiW@@YAHPEBG0PEAGAEAVCStrUTF7@@00@Z
pub unsafe fn WritePrivateProfileStringMultiW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcb00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@CStrInW@@IEAAXPEBDH@Z
pub unsafe fn CStrInW_Init(this: *mut CStrInW, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0xcc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStrInW, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IERegQueryInfoKey@@YAJPEBGHPEAK1@Z
pub unsafe fn IERegQueryInfoKey(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xd1d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?_ReadBinary@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@GK@Z
pub unsafe fn CRegPropertyBag_ReadBinary(this: *mut CRegPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32) -> i32 {
    let address = crate::resolve(0xd57c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InvokeWithCancelProc@@YAJPEAUIDispatch@@PEAUSHINVOKEPARAMS@@@Z
pub unsafe fn InvokeWithCancelProc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xd860);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ValidateMUICache@@YAXPEAUHKEY__@@@Z
pub unsafe fn ValidateMUICache(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xdd50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStore_GetValue(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetPathAndVarType@CXMLPropStore@@IEAAJAEBU_tagpropertykey@@PEAPEAGPEAG@Z
pub unsafe fn CXMLPropStore_GetPathAndVarType(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe138);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?_ReadProp@CXMLPropStore@@IEAAJPEBGGAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStore_ReadProp(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe46c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPrivateProfileStringMultiW@@YAKPEBG0PEAG1K0@Z
pub unsafe fn GetPrivateProfileStringMultiW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xecf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEntirePrivateProfileStringAorW@@YAPEAXPEBX00H@Z
pub unsafe fn GetEntirePrivateProfileStringAorW(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xeef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z
pub unsafe fn LUAIsElevatedToken(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf5a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ
pub unsafe fn Microsoft_WRL_Details_ModuleBase_GetObjectCount(this: *const Microsoft_WRL_Details_ModuleBase) -> u32 {
    let address = crate::resolve(0xf6d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Microsoft_WRL_Details_ModuleBase) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
pub unsafe fn Microsoft_WRL_Details_ModuleBase_GetLastEntryPointer(this: *const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xf6e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResultFromKnownLastError@@YAJXZ
pub unsafe fn ResultFromKnownLastError() -> i32 {
    let address = crate::resolve(0xf708);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AssocIsDangerous@@YAHPEBG@Z
pub unsafe fn AssocIsDangerous(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xfb5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AddCachedViewStatePropertyBag@@YAXPEAVCViewStatePropertyBag@@@Z
pub unsafe fn AddCachedViewStatePropertyBag(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x10820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetCachedViewStatePropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z
pub unsafe fn GetCachedViewStatePropertyBag(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x109b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResultFromWin32FromStatus@@YAJJ@Z
pub unsafe fn ResultFromWin32FromStatus(p0: i32) -> i32 {
    let address = crate::resolve(0x11c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHWindowsPolicyAllocValue@@YAJAEBU_GUID@@PEAPEAXPEAK@Z
pub unsafe fn SHWindowsPolicyAllocValue(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11c48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureXPathProps@CXMLPropStore@@IEAAJXZ
pub unsafe fn CXMLPropStore_EnsureXPathProps(this: *mut CXMLPropStore) -> i32 {
    let address = crate::resolve(0x11e14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Length@CComBSTR@ATL@@QEBAIXZ
pub unsafe fn ATL_CComBSTR_Length(this: *const ATL_CComBSTR) -> u32 {
    let address = crate::resolve(0x11e48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ATL_CComBSTR) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBGPEAGK@Z
pub unsafe fn ExpandedEnvironmentStringsCheckForTruncation(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0x12358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@CConvertStr@@IEAAXXZ
pub unsafe fn CConvertStr_Free(this: *mut CConvertStr) -> () {
    let address = crate::resolve(0x123c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CConvertStr) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@CConvertStrW@@IEAAXXZ
pub unsafe fn CConvertStrW_Free(this: *mut CConvertStrW) -> () {
    let address = crate::resolve(0x12404);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CConvertStrW) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsTrailByte@@YAHPEBD0@Z
pub unsafe fn IsTrailByte(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19f7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z
pub unsafe fn PathUnExpandEnvStrings_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x1a0c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z
pub unsafe fn UnExpandEnvironmentString_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x1a240);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_120d0c6b51dc644cb63ed5c7fc62f6c3>@@CA@XZ
pub unsafe fn lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_lambda_invoker_cdecl() -> () {
    let address = crate::resolve(0x1b9f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z
pub unsafe fn lambda_152aa9d2a3a0648fa2fa7fcef514b376_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1ba70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z
pub unsafe fn lambda_1ad7ecfab602a777ecf020873216a663_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1baa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_5035b992506f4af81a770c5842624510_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1bad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_d51448ba32f8ef42e59400edd4566183_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1bb40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z
pub unsafe fn lambda_fee8cea507d2413a58be13acfb66740a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1bb50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?enhance_reporting@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_enhance_reporting(this: *mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?enhance_reporting@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_enhance_reporting(this: *mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?enhance_reporting@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXAEAUTipReportingInfo@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_enhance_reporting(this: *mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?enhance_reporting@test_data_interface@details@tip2@@UEAAXAEAUTipReportingInfo@@@Z
pub unsafe fn tip2_details_test_data_interface_enhance_reporting(this: *mut tip2_details_test_data_interface, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_test_data_interface, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?on_result@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_on_result(this: *mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?on_result@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_on_result(this: *mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?on_result@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_on_result(this: *mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1cc30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PrettifyFileDescription@@YAXPEADPEBD@Z
pub unsafe fn PrettifyFileDescription_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1d360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z
pub unsafe fn SHCreateSkipBindCtx(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1e394);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AllocValueString@@YAJPEAUHKEY__@@PEBD1PEAPEAD@Z
pub unsafe fn AllocValueString_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1edcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBDPEADK@Z
pub unsafe fn ExpandedEnvironmentStringsCheckForTruncation_2(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> u32 {
    let address = crate::resolve(0x1eed0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_0374aa0a5d1201b2358c6bce99369c58_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x20330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z
pub unsafe fn lambda_aa194dc0bf891154933407eb98fb868a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x20340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Append@ShStrW@@QEAAJPEBGK@Z
pub unsafe fn ShStrW_Append(this: *mut ShStrW, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x203a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Reg_GetCommand@@YAHPEAUHKEY__@@PEBG1PEAGK@Z
pub unsafe fn Reg_GetCommand(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x207bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Reset@ShStrW@@QEAAXXZ
pub unsafe fn ShStrW_Reset(this: *mut ShStrW) -> () {
    let address = crate::resolve(0x20c60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@ShStrW@@QEAAJK@Z
pub unsafe fn ShStrW_SetSize(this: *mut ShStrW, p0: u32) -> i32 {
    let address = crate::resolve(0x20ca4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Trim@ShStrW@@QEAAXXZ
pub unsafe fn ShStrW_Trim(this: *mut ShStrW) -> () {
    let address = crate::resolve(0x20de4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AllowExeVerb@@YAHPEBGPEBUQUERYEXECB@@@Z
pub unsafe fn AllowExeVerb(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x20f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AssocCopyVerb@@YAJPEAUHKEY__@@0PEBG@Z
pub unsafe fn AssocCopyVerb(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x20ff8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AssocCreateAppKey@@YAJPEBGHKPEAPEAUHKEY__@@@Z
pub unsafe fn AssocCreateAppKey(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x210f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AssocMakeCommand@@YAJKPEAUHKEY__@@PEBG1@Z
pub unsafe fn AssocMakeCommand(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x21204);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_AssocOpenRegKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@H@Z
pub unsafe fn AssocOpenRegKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: i32) -> i32 {
    let address = crate::resolve(0x212f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_IsMSIPerUserInstall@@YAHPEAUIQueryAssociations@@KPEBG@Z
pub unsafe fn IsMSIPerUserInstall(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x21374);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_MakeCommandString@@YAJPEAKPEBG1AEAVShStrW@@@Z
pub unsafe fn MakeCommandString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x21438);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?_SetStr@ShStrW@@AEAAJPEBDK@Z
pub unsafe fn ShStrW_SetStr(this: *mut ShStrW, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x215a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_SetStr@ShStrW@@AEAAJPEBGK@Z
pub unsafe fn ShStrW_SetStr_2(this: *mut ShStrW, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x21664);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ShStrW, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_TrySubst@@YAHAEAVShStrW@@PEBG@Z
pub unsafe fn TrySubst(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x216f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetBatteryState@@YAKXZ
pub unsafe fn GetBatteryState() -> u32 {
    let address = crate::resolve(0x23420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDockedState@@YAKXZ
pub unsafe fn GetDockedState() -> u32 {
    let address = crate::resolve(0x2375c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CStrOutW@@QEAA@PEADH@Z
pub unsafe fn CStrOutW_CStrOutW(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x2384c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CStrOutW@@QEAA@XZ
pub unsafe fn CStrOutW_CStrOutW_2(this: *mut CStrOutW) -> () {
    let address = crate::resolve(0x23924);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStrOutW) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCipherStrength@@YAKXZ
pub unsafe fn GetCipherStrength() -> u32 {
    let address = crate::resolve(0x24d38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHAboutInfoWorker@@YAHPEAGK@Z
pub unsafe fn SHAboutInfoWorker(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x24f38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ACGetLists@@YAPEAUIUnknown@@KK@Z
pub unsafe fn ACGetLists(p0: u32, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x25614);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMsgBoxCheckRegPath@@YAPEBGXZ
pub unsafe fn GetMsgBoxCheckRegPath() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x25984);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z
pub unsafe fn IContextMenu_SetInvokeVerbs(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x25a4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z
pub unsafe fn IUnknown_SetOptions(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x25af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeAndAddACLMRU@@YAJPEAUIObjMgr@@PEBG@Z
pub unsafe fn InitializeAndAddACLMRU(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25b78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIAutoComplete2@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IAutoComplete2_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IAutoComplete2) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IAutoComplete2) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIContextMenuForProgInvoke@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IContextMenuForProgInvoke_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IContextMenuForProgInvoke) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IContextMenuForProgInvoke) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIIdentityPath@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IIdentityPath_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IIdentityPath) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IIdentityPath) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIPersistStreamInit@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IPersistStreamInit_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IPersistStreamInit) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IPersistStreamInit) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IPropertyDescription_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IPropertyDescription) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IPropertyDescription) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UISAXXMLReader@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_ISAXXMLReader_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_ISAXXMLReader) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_ISAXXMLReader) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IStream_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IStream) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IStream) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIXMLDOMDocument2@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IXMLDOMDocument2_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IXMLDOMDocument2) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IXMLDOMDocument2) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection2@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IXMLDOMSchemaCollection2_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IXMLDOMSchemaCollection2) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IXMLDOMSchemaCollection2) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_struct_IXMLDOMSchemaCollection_InternalRelease(this: *mut Microsoft_WRL_ComPtr_struct_IXMLDOMSchemaCollection) -> u32 {
    let address = crate::resolve(0x25c74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_struct_IXMLDOMSchemaCollection) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
pub unsafe fn IsBiDiLocalizedSystemEx(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLowMICProcess@@YAHXZ
pub unsafe fn IsLowMICProcess() -> i32 {
    let address = crate::resolve(0x25d44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z
pub unsafe fn SHBoolSystemParametersInfoEx(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25fb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnlockAndFreeResource@@YAXPEAX@Z
pub unsafe fn UnlockAndFreeResource(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x261a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_UpdateAutoCompleteFlags@@YAKKPEAK@Z
pub unsafe fn UpdateAutoCompleteFlags(p0: u32, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x261c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CThumbnailMaker@@QEAA@XZ
pub unsafe fn CThumbnailMaker_CThumbnailMaker(this: *mut CThumbnailMaker) -> () {
    let address = crate::resolve(0x27d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CThumbnailMaker) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AddDIBSECTION@CThumbnailMaker@@QEAAJPEAUtagBITMAPINFO@@PEAX@Z
pub unsafe fn CThumbnailMaker_AddDIBSECTION(this: *mut CThumbnailMaker, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x27dbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CThumbnailMaker, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z
pub unsafe fn CalcBitmapSize(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x285a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetBITMAPINFO@CThumbnailMaker@@QEAAJPEAPEAUtagBITMAPINFO@@PEAK@Z
pub unsafe fn CThumbnailMaker_GetBITMAPINFO(this: *mut CThumbnailMaker, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x28628);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CThumbnailMaker, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSharpenedBITMAPINFO@CThumbnailMaker@@QEAAJIPEAPEAUtagBITMAPINFO@@PEAK@Z
pub unsafe fn CThumbnailMaker_GetSharpenedBITMAPINFO(this: *mut CThumbnailMaker, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x28964);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CThumbnailMaker, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@CThumbnailMaker@@QEAAJIIII@Z
pub unsafe fn CThumbnailMaker_Init(this: *mut CThumbnailMaker, p0: u32, p1: u32, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x28ba8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CThumbnailMaker, u32, u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Scale@CThumbnailMaker@@QEBAJPEAY02EIHPEAY02$$CBEIH@Z
pub unsafe fn CThumbnailMaker_Scale(this: *const CThumbnailMaker, p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32, p5: i32) -> i32 {
    let address = crate::resolve(0x28d64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CThumbnailMaker, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_GetClassObject_1(this: *mut Microsoft_WRL_Details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x299a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vector_deleting_destructor(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_scalar_deleting_destructor(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_DecrementObjectCount(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1) -> u32 {
    let address = crate::resolve(0x29ab0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z
pub unsafe fn Microsoft_WRL_Details_GetCacheEntry(this: *mut Microsoft_WRL_Details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x29ac8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ
pub unsafe fn Microsoft_WRL_Details_ModuleBase_GetLock(this: *const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
pub unsafe fn Microsoft_WRL_Details_ModuleBase_GetMidEntryPointer(this: *const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Microsoft_WRL_Details_ModuleBase) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_IncrementObjectCount(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1) -> u32 {
    let address = crate::resolve(0x29cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?RegisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_GUID@@PEAPEAUIClassFactory@@PEAKI@Z
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_RegisterCOMObject(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x29d00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?RegisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU_RO_REGISTRATION_COOKIE@@I@Z
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_RegisterWinRTObject(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0x29d00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_UnregisterCOMObject(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x29d00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?UnregisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_RO_REGISTRATION_COOKIE@@@Z
pub unsafe fn Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1_UnregisterWinRTObject(this: *mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x29d00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Module_1__class_Microsoft__WRL__Details__DefaultModule_1, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z
pub unsafe fn tson_output_archive_operator___struct_tson__ansistring_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b04c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
pub unsafe fn tson_output_archive_operator___struct_tson__string_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b0ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
pub unsafe fn tson_output_archive_operator___bool(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b10c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
pub unsafe fn tson_output_archive_operator___struct_tson__size_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b188);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_char(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b1d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_unsigned_char(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b264);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAF@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAF@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_short(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b2d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_unsigned_long(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_double(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b3c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAU_tip_MruLookupTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_MruLookupTest@@@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_struct__tip_MruLookupTest(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEAU_tip_PidlNormalizationTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_PidlNormalizationTest@@@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_struct__tip_PidlNormalizationTest(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b4d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEA_J@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_int64_t(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b5d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_uint64_t(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
pub unsafe fn tson_output_archive_operator___class_tson__nvp_struct_tson__ansistring_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2b6cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@AEAU_tip_BagsComparisonTest@@@input_archive@tson@@AEAAXAEAU_tip_BagsComparisonTest@@@Z
pub unsafe fn tson_input_archive_process_struct__tip_BagsComparisonTest(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b6fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_unsigned_short(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b79c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEAUstring_tag@tson@@@2@V?$nvp@AEAUansistring_tag@tson@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_unsigned_int_____class_tson__nvp_struct_tson__string_tag_____class_tson__nvp_struct_tson__ansistring_tag(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b814);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_long(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b8c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_long(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b93c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAJ@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@0@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_long_____class_tson__nvp_long(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b9b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEAJ@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@0@Z
pub unsafe fn tson_output_archive_process_class_tson__nvp_long_____class_tson__nvp_long(this: *mut tson_output_archive, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2b9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
pub unsafe fn tson_input_archive_process_class_tson__nvp_bool(this: *mut tson_input_archive, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2bb14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
pub unsafe fn tson_write_buffer_push_back_unsigned_char(this: *mut tson_write_buffer, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x2bb88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_write_buffer, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z
pub unsafe fn tson_write_buffer_push_back_enum_tson__details__archive_marker(this: *mut tson_write_buffer, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x2bb88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_write_buffer, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$save_nothrow@AEAU_tip_BagsComparisonTest@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_BagsComparisonTest@@@0@@Z
pub unsafe fn tson_save_nothrow_struct__tip_BagsComparisonTest(this: *mut tson, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2bbdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest() -> () {
    let address = crate::resolve(0x2bd68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest() -> () {
    let address = crate::resolve(0x2be34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
pub unsafe fn tip2_details_shared_data_0__0__0_shared_data_0__0__0(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2bf00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CDesktopUpgradePropertyBag@@QEAA@XZ
pub unsafe fn CDesktopUpgradePropertyBag_CDesktopUpgradePropertyBag() -> () {
    let address = crate::resolve(0x2bfc4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
pub unsafe fn tson_output_archive_output_archive(p0: *mut ::core::ffi::c_void, p1: u8) -> () {
    let address = crate::resolve(0x2c000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u8) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIObjectWithRegistryKey@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IObjectWithRegistryKey_CComPtr_struct_IObjectWithRegistryKey(this: *mut ATL_CComPtr_struct_IObjectWithRegistryKey) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IObjectWithRegistryKey) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIPropertyDescription@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IPropertyDescription_CComPtr_struct_IPropertyDescription(this: *mut ATL_CComPtr_struct_IPropertyDescription) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IPropertyDescription) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIStream@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IStream_CComPtr_struct_IStream(this: *mut ATL_CComPtr_struct_IStream) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IStream) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIXMLDOMAttribute@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IXMLDOMAttribute_CComPtr_struct_IXMLDOMAttribute(this: *mut ATL_CComPtr_struct_IXMLDOMAttribute) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IXMLDOMAttribute) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIXMLDOMDocument2@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IXMLDOMDocument2_CComPtr_struct_IXMLDOMDocument2(this: *mut ATL_CComPtr_struct_IXMLDOMDocument2) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IXMLDOMDocument2) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIXMLDOMDocument@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IXMLDOMDocument_CComPtr_struct_IXMLDOMDocument(this: *mut ATL_CComPtr_struct_IXMLDOMDocument) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IXMLDOMDocument) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@UIXMLDOMNode@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_struct_IXMLDOMNode_CComPtr_struct_IXMLDOMNode(this: *mut ATL_CComPtr_struct_IXMLDOMNode) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_struct_IXMLDOMNode) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CComPtr@VCXMLPropStore@@@ATL@@QEAA@XZ
pub unsafe fn ATL_CComPtr_class_CXMLPropStore_CComPtr_class_CXMLPropStore(this: *mut ATL_CComPtr_class_CXMLPropStore) -> () {
    let address = crate::resolve(0x2c0b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComPtr_class_CXMLPropStore) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest(this: *mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> () {
    let address = crate::resolve(0x2c138);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_2(this: *mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> () {
    let address = crate::resolve(0x2c18c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_2(this: *mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> () {
    let address = crate::resolve(0x2c1e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ
pub unsafe fn tip2_details_shared_data_0__0__0_shared_data_0__0__0_2(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x2c258);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$test_data_control@V?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
pub unsafe fn tip2_test_data_control_class_tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_test_data_control_class_tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest(this: *mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> () {
    let address = crate::resolve(0x2c294);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$test_data_control@V?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
pub unsafe fn tip2_test_data_control_class_tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_test_data_control_class_tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest(this: *mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> () {
    let address = crate::resolve(0x2c2cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$test_data_control@V?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
pub unsafe fn tip2_test_data_control_class_tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_test_data_control_class_tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest(this: *mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> () {
    let address = crate::resolve(0x2c304);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_data_control_class_tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1test_state@tip2@@QEAA@XZ
pub unsafe fn tip2_test_state_test_state(this: *mut tip2_test_state) -> () {
    let address = crate::resolve(0x2c380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_test_state) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECBasePropertyBag@@MEAAPEAXI@Z
pub unsafe fn CBasePropertyBag_vector_deleting_destructor(this: *mut CBasePropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECDesktopUpgradePropertyBag@@EEAAPEAXI@Z
pub unsafe fn CDesktopUpgradePropertyBag_vector_deleting_destructor(this: *mut CDesktopUpgradePropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDesktopUpgradePropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCBasePropertyBag@@MEAAPEAXI@Z
pub unsafe fn CBasePropertyBag_scalar_deleting_destructor(this: *mut CBasePropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCDesktopUpgradePropertyBag@@EEAAPEAXI@Z
pub unsafe fn CDesktopUpgradePropertyBag_scalar_deleting_destructor(this: *mut CDesktopUpgradePropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2c4a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDesktopUpgradePropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CountProperties@CBasePropertyBag@@UEAAJPEAK@Z
pub unsafe fn CBasePropertyBag_CountProperties(this: *mut CBasePropertyBag, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2c510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPropertyInfo@CBasePropertyBag@@UEAAJKKPEAUtagPROPBAG2@@PEAK@Z
pub unsafe fn CBasePropertyBag_GetPropertyInfo(this: *mut CBasePropertyBag, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2c510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?LoadObject@CBasePropertyBag@@UEAAJPEBGKPEAUIUnknown@@PEAUIErrorLog@@@Z
pub unsafe fn CBasePropertyBag_LoadObject(this: *mut CBasePropertyBag, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2c510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Read@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUIErrorLog@@PEAUtagVARIANT@@PEAJ@Z
pub unsafe fn CBasePropertyBag_Read(this: *mut CBasePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2c510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Write@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUtagVARIANT@@@Z
pub unsafe fn CBasePropertyBag_Write(this: *mut CBasePropertyBag, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2c510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
pub unsafe fn CDesktopUpgradePropertyBag_Write(this: *mut CDesktopUpgradePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2c510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDesktopUpgradePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NormalizePidlForViewState@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z
pub unsafe fn NormalizePidlForViewState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2d050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
pub unsafe fn CDesktopUpgradePropertyBag_Read(this: *mut CDesktopUpgradePropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2d110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDesktopUpgradePropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@AEAAKXZ
pub unsafe fn tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_Release(this: *mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> u32 {
    let address = crate::resolve(0x2d1ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@AEAAKXZ
pub unsafe fn tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_Release(this: *mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> u32 {
    let address = crate::resolve(0x2d234);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@AEAAKXZ
pub unsafe fn tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_Release(this: *mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> u32 {
    let address = crate::resolve(0x2d27c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ViewState_ReleaseBag@@YAHPEAX0@Z
pub unsafe fn ViewState_ReleaseBag(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2d7b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetOldDesktopViewStream@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@XZ
pub unsafe fn CDesktopUpgradePropertyBag_GetOldDesktopViewStream(this: *mut CDesktopUpgradePropertyBag) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2d874);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDesktopUpgradePropertyBag) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_NewStreamFromOld@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@PEAU2@@Z
pub unsafe fn CDesktopUpgradePropertyBag_NewStreamFromOld(this: *mut CDesktopUpgradePropertyBag, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2da14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDesktopUpgradePropertyBag, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_ReadFlags@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z
pub unsafe fn CDesktopUpgradePropertyBag_ReadFlags(this: *mut CDesktopUpgradePropertyBag, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2dd1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDesktopUpgradePropertyBag, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?advance@read_buffer@tson@@QEAAPEAEXZ
pub unsafe fn tson_read_buffer_advance(this: *mut tson_read_buffer) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2df9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_read_buffer) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
pub unsafe fn tip2_details_shared_data_0__0__0_begin_update(this: *mut tip2_details_shared_data_0__0__0) -> bool {
    let address = crate::resolve(0x2dfec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ
pub unsafe fn tip2_vector_nothrow_struct_tip2__test_flag_clear(this: *mut tip2_vector_nothrow_struct_tip2__test_flag) -> () {
    let address = crate::resolve(0x2e028);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_vector_nothrow_struct_tip2__test_flag) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?complete@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ
pub unsafe fn tip2_details_shared_data_0__0__0_complete(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x2e1a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?deserialize@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_deserialize(this: *mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2e320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?deserialize@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_deserialize(this: *mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2e360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?deserialize@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
pub unsafe fn tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_deserialize(this: *mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2e400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
pub unsafe fn tip2_details_shared_data_0__0__0_end_update(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x2e4a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXXZ
pub unsafe fn tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_evaluate(this: *mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> () {
    let address = crate::resolve(0x2e6b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXXZ
pub unsafe fn tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_evaluate(this: *mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> () {
    let address = crate::resolve(0x2e6d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXXZ
pub unsafe fn tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_evaluate(this: *mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> () {
    let address = crate::resolve(0x2e6f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
pub unsafe fn tip2_details_shared_data_0__0__0_evaluate(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x2e704);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@_tip_BagsComparisonTest@@QEAAXXZ
pub unsafe fn tip_BagsComparisonTest_evaluate(this: *mut tip_BagsComparisonTest) -> () {
    let address = crate::resolve(0x2e774);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip_BagsComparisonTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@_tip_MruLookupTest@@QEAAXXZ
pub unsafe fn tip_MruLookupTest_evaluate(this: *mut tip_MruLookupTest) -> () {
    let address = crate::resolve(0x2e840);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip_MruLookupTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate@_tip_PidlNormalizationTest@@QEAAXXZ
pub unsafe fn tip_PidlNormalizationTest_evaluate(this: *mut tip_PidlNormalizationTest) -> () {
    let address = crate::resolve(0x2e92c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip_PidlNormalizationTest) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
pub unsafe fn tip2_details_evaluate_flags(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x2ec6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z
pub unsafe fn tip2_details_find_flags_match(this: *mut tip2_details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2ed34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?finish@output_archive@tson@@QEAAJXZ
pub unsafe fn tson_output_archive_finish(this: *mut tson_output_archive) -> i32 {
    let address = crate::resolve(0x2ed88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finishNode@input_archive@tson@@QEAAXXZ
pub unsafe fn tson_input_archive_finishNode(this: *mut tson_input_archive) -> () {
    let address = crate::resolve(0x2edfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?finishNode@output_archive@tson@@QEAAXXZ
pub unsafe fn tson_output_archive_finishNode(this: *mut tson_output_archive) -> () {
    let address = crate::resolve(0x2ee4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ
pub unsafe fn tip2_details_shared_data_0__0__0_on_destroy(this: *mut tip2_details_shared_data_0__0__0) -> () {
    let address = crate::resolve(0x2efcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z
pub unsafe fn tip2_details_shared_data_0__0__0_on_result(this: *mut tip2_details_shared_data_0__0__0, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2eff8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details_shared_data_0__0__0, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?push_node@input_archive@tson@@AEAAXXZ
pub unsafe fn tson_input_archive_push_node(this: *mut tson_input_archive) -> () {
    let address = crate::resolve(0x2f0cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?reason_string@details@tip2@@YAPEBDPEBD@Z
pub unsafe fn tip2_details_reason_string(this: *mut tip2_details, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2f144);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tip2_details, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
pub unsafe fn tson_save_nothrow(this: *mut tson, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x2f2d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?search@input_archive@tson@@AEAA_NXZ
pub unsafe fn tson_input_archive_search(this: *mut tson_input_archive) -> bool {
    let address = crate::resolve(0x2f7dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?startNode@input_archive@tson@@QEAAXXZ
pub unsafe fn tson_input_archive_startNode(this: *mut tson_input_archive) -> () {
    let address = crate::resolve(0x2fe8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_input_archive) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?startNode@output_archive@tson@@QEAAXXZ
pub unsafe fn tson_output_archive_startNode(this: *mut tson_output_archive) -> () {
    let address = crate::resolve(0x2feb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
pub unsafe fn tson_details_stack_enum_tson__output_archive__node_type_top(this: *mut tson_details_stack_enum_tson__output_archive__node_type) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2fef4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_details_stack_enum_tson__output_archive__node_type) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?write_name@output_archive@tson@@AEAA_N_N@Z
pub unsafe fn tson_output_archive_write_name(this: *mut tson_output_archive, p0: bool) -> bool {
    let address = crate::resolve(0x2ff6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tson_output_archive, bool) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CIniPropertyBag@@QEAA@K@Z
pub unsafe fn CIniPropertyBag_CIniPropertyBag(p0: u32) -> () {
    let address = crate::resolve(0x306d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CIniPropertyBag@@EEAA@XZ
pub unsafe fn CIniPropertyBag_CIniPropertyBag_2(this: *mut CIniPropertyBag) -> () {
    let address = crate::resolve(0x30710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CIniPropertyBag) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECIniPropertyBag@@EEAAPEAXI@Z
pub unsafe fn CIniPropertyBag_vector_deleting_destructor(this: *mut CIniPropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x30790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CIniPropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCIniPropertyBag@@EEAAPEAXI@Z
pub unsafe fn CIniPropertyBag_scalar_deleting_destructor(this: *mut CIniPropertyBag, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x30790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CIniPropertyBag, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
pub unsafe fn CIniPropertyBag_Read(this: *mut CIniPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x307d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CIniPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
pub unsafe fn CIniPropertyBag_Write(this: *mut CIniPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x309b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CIniPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetSectionAndName@CIniPropertyBag@@AEAAJPEBGPEAGI1I@Z
pub unsafe fn CIniPropertyBag_GetSectionAndName(this: *mut CIniPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x30aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CIniPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z
pub unsafe fn CBasePropertyBag_ReadData(this: *mut CBasePropertyBag, p0: i32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x30cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CBasePropertyBag, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?_ReadULONGLONG@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@@Z
pub unsafe fn CRegPropertyBag_ReadULONGLONG(this: *mut CRegPropertyBag, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x30db4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CRegPropertyBag, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$MakeAndInitialize@VCXMLPropStoreSaxParser@@V1@AEAPEAUHKEY__@@W4SAXPARSER_READ_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCXMLPropStoreSaxParser@@AEAPEAUHKEY__@@$$QEAW4SAXPARSER_READ_MODE@@@Z
pub unsafe fn Microsoft_WRL_Details_MakeAndInitialize_class_CXMLPropStoreSaxParser__class_CXMLPropStoreSaxParser__struct_HKEY_______enum_SAXPARSER_READ_MODE(this: *mut Microsoft_WRL_Details, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x31274);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$_InitializeHelper@V<lambda_fe718337787c493ce2d833414db25eba>@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV<lambda_fe718337787c493ce2d833414db25eba>@@@Z
pub unsafe fn Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_InitializeHelper_class__lambda_fe718337787c493ce2d833414db25eba(this: *mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x31918);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@IEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler() -> () {
    let address = crate::resolve(0x319dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@IEAA@XZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler() -> () {
    let address = crate::resolve(0x319f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CComVariant@ATL@@QEAA@PEAUIUnknown@@@Z
pub unsafe fn ATL_CComVariant_CComVariant(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x31a04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0PROPVALUERESULT@@QEAA@XZ
pub unsafe fn PROPVALUERESULT_PROPVALUERESULT() -> () {
    let address = crate::resolve(0x31af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CAutoMemPtr@UPROPVALUERESULT@@@@QEAA@XZ
pub unsafe fn CAutoMemPtr_struct_PROPVALUERESULT_CAutoMemPtr_struct_PROPVALUERESULT(this: *mut CAutoMemPtr_struct_PROPVALUERESULT) -> () {
    let address = crate::resolve(0x31b68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CAutoMemPtr_struct_PROPVALUERESULT) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
pub unsafe fn CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem_CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem(this: *mut CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem) -> () {
    let address = crate::resolve(0x31b8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@QEAA@XZ
pub unsafe fn CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT_CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT(this: *mut CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT) -> () {
    let address = crate::resolve(0x31bc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CXMLPropStore@@MEAA@XZ
pub unsafe fn CXMLPropStore_CXMLPropStore(this: *mut CXMLPropStore) -> () {
    let address = crate::resolve(0x31c54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1PROPVALUERESULT@@QEAA@XZ
pub unsafe fn PROPVALUERESULT_PROPVALUERESULT_2(this: *mut PROPVALUERESULT) -> () {
    let address = crate::resolve(0x31e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROPVALUERESULT) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Operator | PDB Internal | ABI __cdecl | ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z
pub unsafe fn ATL_CComBSTR_operator(this: *mut ATL_CComBSTR, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x31eac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComBSTR, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??8@YAHAEBU_tagpropertykey@@0@Z
pub unsafe fn operator(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x31ef4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Operator | PDB Internal | ABI __cdecl | ??R<lambda_1c34188375db90f340125b75aaaf55b8>@@QEBAJPEAUHKEY__@@PEAUPROPVALUERESULT@@@Z
pub unsafe fn lambda_1c34188375db90f340125b75aaaf55b8_operator(this: *const lambda_1c34188375db90f340125b75aaaf55b8, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x31f24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const lambda_1c34188375db90f340125b75aaaf55b8, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Operator | PDB Internal | ABI __cdecl | ??R<lambda_7231eddedfda81c4fc45d67c49edc006>@@QEBAJPEAUHKEY__@@PEAUPROPVALUERESULT@@@Z
pub unsafe fn lambda_7231eddedfda81c4fc45d67c49edc006_operator(this: *const lambda_7231eddedfda81c4fc45d67c49edc006, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x31f64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const lambda_7231eddedfda81c4fc45d67c49edc006, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISAXContentHandler@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x31fa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISAXContentHandler@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x31fa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISAXContentHandler@@UISAXErrorHandler@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__struct_ISAXErrorHandler_vector_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__struct_ISAXErrorHandler, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x31fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__struct_ISAXErrorHandler, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISAXContentHandler@@UISAXErrorHandler@@@WRL@Microsoft@@UEAAPEAXI@Z
pub unsafe fn Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__struct_ISAXErrorHandler_scalar_deleting_destructor(this: *mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__struct_ISAXErrorHandler, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x31fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__struct_ISAXErrorHandler, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECXMLPropStore@@MEAAPEAXI@Z
pub unsafe fn CXMLPropStore_vector_deleting_destructor(this: *mut CXMLPropStore, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x32040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCXMLPropStore@@MEAAPEAXI@Z
pub unsafe fn CXMLPropStore_scalar_deleting_destructor(this: *mut CXMLPropStore, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x32040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GPROPVALUERESULT@@QEAAPEAXI@Z
pub unsafe fn PROPVALUERESULT_scalar_deleting_destructor(this: *mut PROPVALUERESULT, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x320b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROPVALUERESULT, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler) -> u32 {
    let address = crate::resolve(0x320e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler_AddRef(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler) -> u32 {
    let address = crate::resolve(0x320f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?AddRef@CXMLPropStore@@UEAAKXZ
pub unsafe fn CXMLPropStore_AddRef(this: *mut CXMLPropStore) -> u32 {
    let address = crate::resolve(0x32110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
pub unsafe fn ATL_CComBSTR_Append(this: *mut ATL_CComBSTR, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x32180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL_CComBSTR, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z
pub unsafe fn CDSA_Base_struct__tagpropertykey_AppendItem(this: *mut CDSA_Base_struct__tagpropertykey, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32238);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDSA_Base_struct__tagpropertykey, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendPtr@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@QEAAJPEAUPROPVALUERESULT@@PEAH@Z
pub unsafe fn CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT_AppendPtr(this: *mut CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32264);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
pub unsafe fn ATL_AtlComPtrAssign(this: *mut ATL, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x322a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ATL, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Commit@CXMLPropStore@@UEAAJXZ
pub unsafe fn CXMLPropStore_Commit(this: *mut CXMLPropStore) -> i32 {
    let address = crate::resolve(0x32340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z
pub unsafe fn CXMLPropStore_GetAt(this: *mut CXMLPropStore, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x324a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z
pub unsafe fn CXMLPropStore_GetClassID(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z
pub unsafe fn CXMLPropStore_GetClassIdentity(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCount@CXMLPropStore@@UEAAJPEAK@Z
pub unsafe fn CXMLPropStore_GetCount(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z
pub unsafe fn CXMLPropStore_GetNameAt(this: *mut CXMLPropStore, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x327d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z
pub unsafe fn CXMLPropStore_GetNameCount(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32920);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStore_GetNamedValue(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x329e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HrRegEnumKeyEx@@YAJPEAUHKEY__@@KPEAGPEAK@Z
pub unsafe fn HrRegEnumKeyEx(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32a9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
pub unsafe fn InitPropVariantFromString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
pub unsafe fn InitVariantFromString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32b8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
pub unsafe fn Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_Initialize(this: *mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32bf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z
pub unsafe fn CXMLPropStore_Initialize(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x32c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z
pub unsafe fn CXMLPropStore_Initialize_2(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x32cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
pub unsafe fn InlineIsEqualGUID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32d44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
pub unsafe fn CXMLPropStore_Load(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32d80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadStreamFromResourceHandle@@YAJPEAUHINSTANCE__@@PEAUHRSRC__@@PEAPEAUIStream@@@Z
pub unsafe fn LoadStreamFromResourceHandle(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x32e8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler_QueryInterface(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33470);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CXMLPropStore_QueryInterface(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler_Release(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler) -> u32 {
    let address = crate::resolve(0x33580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ
pub unsafe fn Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler_Release(this: *mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler) -> u32 {
    let address = crate::resolve(0x335e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_ISAXContentHandler__struct_ISAXErrorHandler) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Refcount | PDB Internal | ABI __cdecl | ?Release@CXMLPropStore@@UEAAKXZ
pub unsafe fn CXMLPropStore_Release(this: *mut CXMLPropStore) -> u32 {
    let address = crate::resolve(0x33650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResultFromWin32Bool@@YAJH@Z
pub unsafe fn ResultFromWin32Bool(p0: i32) -> i32 {
    let address = crate::resolve(0x33788);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
pub unsafe fn SHRegValueExists(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33978);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
pub unsafe fn SHSysAllocString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x339b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
pub unsafe fn Microsoft_WRL_Details_SafeUnknownDecrementReference(this: *mut Microsoft_WRL_Details, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x339f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
pub unsafe fn Microsoft_WRL_Details_SafeUnknownIncrementReference(this: *mut Microsoft_WRL_Details, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x33a1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z
pub unsafe fn CXMLPropStore_Save(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x33a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStore_SetNamedValue(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33a60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStore_SetValue(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SkipLeadingSpaces@@YAPEBGPEBG@Z
pub unsafe fn SkipLeadingSpaces(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3409c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z
pub unsafe fn TextToBlob2(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3435c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z
pub unsafe fn VarTypeFromStringCch(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x34414);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?VarTypeToString@@YAJGPEAPEBG@Z
pub unsafe fn VarTypeToString(p0: u16, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x344c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddPropKeysToDSA@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@AEBU_GUID@@@Z
pub unsafe fn CXMLPropStore_AddPropKeysToDSA(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x34714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateAttribute@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEBGPEAPEAUIXMLDOMAttribute@@@Z
pub unsafe fn CXMLPropStore_CreateAttribute(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x34c2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateAttributes@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEAG@Z
pub unsafe fn CXMLPropStore_CreateAttributes(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x34d18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z
pub unsafe fn CXMLPropStore_CreateNode(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x34ec4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateRelativeXPath@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z
pub unsafe fn CXMLPropStore_CreateRelativeXPath(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x350c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateXPath@CXMLPropStore@@IEAAJPEBGPEAPEAUIXMLDOMNode@@@Z
pub unsafe fn CXMLPropStore_CreateXPath(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x353cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?_DeleteProp@CXMLPropStore@@IEAAJPEBG@Z
pub unsafe fn CXMLPropStore_DeleteProp(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3559c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z
pub unsafe fn DupWideToAnsi(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3564c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
pub unsafe fn Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_EnsureCount(this: *mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short) -> () {
    let address = crate::resolve(0x35824);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsurePropDSA@CXMLPropStore@@IEAAJXZ
pub unsafe fn CXMLPropStore_EnsurePropDSA(this: *mut CXMLPropStore) -> i32 {
    let address = crate::resolve(0x35854);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
pub unsafe fn Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_Free(this: *mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short) -> () {
    let address = crate::resolve(0x35c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetAttributeFromNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGGPEAUtagVARIANT@@@Z
pub unsafe fn CXMLPropStore_GetAttributeFromNode(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35cc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetDocument@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMDocument@@@Z
pub unsafe fn CXMLPropStore_GetDocument(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35db8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_GetGenericPropsNode@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMNode@@@Z
pub unsafe fn CXMLPropStore_GetGenericPropsNode(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35dd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
pub unsafe fn InitPropVariantFromParsedString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35e98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z
pub unsafe fn InitPropVariantFromParsedUI1String(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36124);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitXPathProps@CXMLPropStore@@IEAAJXZ
pub unsafe fn CXMLPropStore_InitXPathProps(this: *mut CXMLPropStore) -> i32 {
    let address = crate::resolve(0x365bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z
pub unsafe fn Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_InitializeFromRegistry(this: *mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: bool) -> i32 {
    let address = crate::resolve(0x3694c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Internal_NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, bool) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_LoadDOMFromStream@CXMLPropStore@@IEAAJPEAUIStream@@@Z
pub unsafe fn CXMLPropStore_LoadDOMFromStream(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36ed0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_NodeFromXPath@CXMLPropStore@@IEAAJPEBGAEBU_GUID@@PEAPEAX@Z
pub unsafe fn CXMLPropStore_NodeFromXPath(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x372d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CAHPEAGPEAX@Z
pub unsafe fn CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem_StandardDestroyCB(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x376d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_StandardDestroyCB@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@CAHPEAUPROPVALUERESULT@@PEAX@Z
pub unsafe fn CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVALUERESULT_StandardDestroyCB(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x37700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_ValidateRoot@CXMLPropStore@@IEAAJPEBG@Z
pub unsafe fn CXMLPropStore_ValidateRoot(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x37744);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?_WriteProp@CXMLPropStore@@IEAAJPEBGAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStore_WriteProp(this: *mut CXMLPropStore, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x377f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStore, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@CStrIn@@IEAAXPEBGH@Z
pub unsafe fn CStrIn_Init(this: *mut CStrIn, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x3927c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStrIn, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetUnicode@CStrUTF7@@QEAAXPEBG@Z
pub unsafe fn CStrUTF7_SetUnicode(this: *mut CStrUTF7, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x393f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStrUTF7, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z
pub unsafe fn SHTraceSQMCreateStringStreamEntry(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x395b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z
pub unsafe fn SHTraceSQMStream(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x3960c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ZoneComputePaneStringSize@@YAHPEAUHWND__@@PEAUHFONT__@@@Z
pub unsafe fn ZoneComputePaneStringSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x39868);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConfigureDialogButtonsWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z
pub unsafe fn ConfigureDialogButtonsWithMessageBoxFlags(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3a350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConfigureDialogWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z
pub unsafe fn ConfigureDialogWithMessageBoxFlags(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3a464);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocDitherBuffers@@YAJJPEAPEAUERRBUF@@0@Z
pub unsafe fn AllocDitherBuffers(p0: i32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3a50c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Dith15to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z
pub unsafe fn Dith15to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: u32, p10: u32, p11: i32) -> () {
    let address = crate::resolve(0x3a59c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Dith16to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z
pub unsafe fn Dith16to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: u32, p10: u32, p11: i32) -> () {
    let address = crate::resolve(0x3a6a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Dith24to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@1PEAUERRBUF@@3IIIH@Z
pub unsafe fn Dith24to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: u32, p10: u32, p11: i32) -> () {
    let address = crate::resolve(0x3a7ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Dith8to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@21PEAUERRBUF@@3IIIH@Z
pub unsafe fn Dith8to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: u32, p10: u32, p11: u32, p12: i32) -> () {
    let address = crate::resolve(0x3a8b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DithScan15to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z
pub unsafe fn DithScan15to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: u32) -> () {
    let address = crate::resolve(0x3a9dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DithScan16to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z
pub unsafe fn DithScan16to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: u32) -> () {
    let address = crate::resolve(0x3abcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DithScan24to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@1PEAUERRBUF@@3III@Z
pub unsafe fn DithScan24to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: u32) -> () {
    let address = crate::resolve(0x3adb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DithScan8to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@21PEAUERRBUF@@3III@Z
pub unsafe fn DithScan8to8(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32, p8: u32, p9: u32) -> () {
    let address = crate::resolve(0x3af70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DitherTo8@@YAJPEAEJ0JAEBU_GUID@@PEAUtagRGBQUAD@@2PEBEJJJJJJ@Z
pub unsafe fn DitherTo8(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: i32, p9: i32, p10: i32, p11: i32, p12: i32, p13: i32) -> i32 {
    let address = crate::resolve(0x3b130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z
pub unsafe fn SHOpenEffectiveToken(p0: u32, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3b4c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IERegGetValue@@YAJIPEAKPEAX00@Z
pub unsafe fn IERegGetValue(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3bb8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IERegGetValueInternal@@YAJIPEAKPEAX00PEBG2@Z
pub unsafe fn IERegGetValueInternal(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3bbdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

