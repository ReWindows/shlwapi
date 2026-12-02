//! FFI bindings for `parsing`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "shlwapi", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Method | PDB Internal | ABI __cdecl | ?characters@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_characters(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x95c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?endDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_endDocument(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 {
    let address = crate::resolve(0x95d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?endElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_endElement(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x95e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?endPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_endPrefixMapping(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x95f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_endPrefixMapping(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x95f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
pub unsafe fn CXMLPropStoreSaxParser_fatalError(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x9600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
pub unsafe fn CXMLPropStoreSaxParser_ignorableWarning(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x9610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ignorableWhitespace@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_ignorableWhitespace(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x9620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_ignorableWhitespace(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x9620);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?processingInstruction@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_processingInstruction(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x9630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_processingInstruction(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x9630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?putDocumentLocator@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_putDocumentLocator(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z
pub unsafe fn CXMLPropStoreSaxParser_putDocumentLocator(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?skippedEntity@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_skippedEntity(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x9650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_skippedEntity(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x9650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?startDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_startDocument(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 {
    let address = crate::resolve(0x9660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?startPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_startPrefixMapping(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x9670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_startPrefixMapping(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x9670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@VCXMLPropStoreSaxParser@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_class_CXMLPropStoreSaxParser_InternalRelease(this: *mut Microsoft_WRL_ComPtr_class_CXMLPropStoreSaxParser) -> u32 {
    let address = crate::resolve(0x2c6c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_class_CXMLPropStoreSaxParser) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ??$_ExecuteForAllSubkeys@V<lambda_1c34188375db90f340125b75aaaf55b8>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_1c34188375db90f340125b75aaaf55b8>@@@Z
pub unsafe fn CXMLPropStoreSaxParser_ExecuteForAllSubkeys_class__lambda_1c34188375db90f340125b75aaaf55b8(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33798);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$_ExecuteForAllSubkeys@V<lambda_7231eddedfda81c4fc45d67c49edc006>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_7231eddedfda81c4fc45d67c49edc006>@@@Z
pub unsafe fn CXMLPropStoreSaxParser_ExecuteForAllSubkeys_class__lambda_7231eddedfda81c4fc45d67c49edc006(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x338e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$_ExecuteForAllSubkeys@V<lambda_7f34dda4c3a21f63818194a7724a5899>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_7f34dda4c3a21f63818194a7724a5899>@@@Z
pub unsafe fn CXMLPropStoreSaxParser_ExecuteForAllSubkeys_class__lambda_7f34dda4c3a21f63818194a7724a5899(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x33a2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CStubSaxParser2@CXMLPropStoreSaxParser@@QEAA@XZ
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_CStubSaxParser2() -> () {
    let address = crate::resolve(0x33c98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CXMLPropStoreSaxParser@@QEAA@XZ
pub unsafe fn CXMLPropStoreSaxParser_CXMLPropStoreSaxParser() -> () {
    let address = crate::resolve(0x33da4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$MakeAllocator@VCXMLPropStoreSaxParser@@@Details@WRL@Microsoft@@QEAA@XZ
pub unsafe fn Microsoft_WRL_Details_MakeAllocator_class_CXMLPropStoreSaxParser_MakeAllocator_class_CXMLPropStoreSaxParser(this: *mut Microsoft_WRL_Details_MakeAllocator_class_CXMLPropStoreSaxParser) -> () {
    let address = crate::resolve(0x33f0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_Details_MakeAllocator_class_CXMLPropStoreSaxParser) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CStubSaxParser2@CXMLPropStoreSaxParser@@UEAA@XZ
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_CStubSaxParser2_2(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2) -> () {
    let address = crate::resolve(0x33f2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CXMLPropStoreSaxParser@@EEAA@XZ
pub unsafe fn CXMLPropStoreSaxParser_CXMLPropStoreSaxParser_2(this: *mut CXMLPropStoreSaxParser) -> () {
    let address = crate::resolve(0x34074);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECStubSaxParser2@CXMLPropStoreSaxParser@@UEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_vector_deleting_destructor(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x34350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCStubSaxParser2@CXMLPropStoreSaxParser@@UEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_scalar_deleting_destructor(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x34350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECXMLPropStoreSaxParser@@EEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_vector_deleting_destructor(this: *mut CXMLPropStoreSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x343d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCXMLPropStoreSaxParser@@EEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_scalar_deleting_destructor(this: *mut CXMLPropStoreSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x343d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendItem@?$CDSA_Base@UTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@@@QEAAJPEBUTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@PEAH@Z
pub unsafe fn CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR_AppendItem(this: *mut CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3452c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z
pub unsafe fn CXMLPropStoreSaxParser_Parse(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35248);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z
pub unsafe fn CXmlPropSimpleXPathParser_ParseSimpleXpath(this: *mut CXmlPropSimpleXPathParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35628);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXmlPropSimpleXPathParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?RetrieveRootNodeAndNamespace@CStubSaxParser2@CXMLPropStoreSaxParser@@QEAAJPEAPEAG0@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_RetrieveRootNodeAndNamespace(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35bb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryAndRetrieveReference(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x369cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryForContent(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36a88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryForOpenMetadata@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryForOpenMetadata(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36b28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddResourceSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBG1PEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddResourceSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36dcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36e68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddUniversalSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36f64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z
pub unsafe fn CXMLPropStoreSaxParser_CreateSchemaCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x37834);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_EnsureTypeFromAttributes(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x38190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_InitVariantStringProperty(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x38c18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z
pub unsafe fn CXMLPropStoreSaxParser_InitializeResultDPA(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3948c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_LoadDOMFromResource@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBGPEAPEAUIXMLDOMDocument2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_LoadDOMFromResource(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x39730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_LoadDOMFromStream(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x39a38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_RetrieveRootNodeAndNamespace@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAG1@Z
pub unsafe fn CXMLPropStoreSaxParser_RetrieveRootNodeAndNamespace(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x39fa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_SetKeyForOpenMetadata(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3a128);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_TerminateParsing@CXMLPropStoreSaxParser@@AEAAXXZ
pub unsafe fn CXMLPropStoreSaxParser_TerminateParsing(this: *mut CXMLPropStoreSaxParser) -> () {
    let address = crate::resolve(0x3a274);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_characters(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x3a600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_endDocument(this: *mut CXMLPropStoreSaxParser) -> i32 {
    let address = crate::resolve(0x3a810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z
pub unsafe fn CXMLPropStoreSaxParser_endElement(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x3a830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
pub unsafe fn CXMLPropStoreSaxParser_error(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x3af40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z
pub unsafe fn CXMLPropStoreSaxParser_s_PropVariantResultClear(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3b020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_startDocument(this: *mut CXMLPropStoreSaxParser) -> i32 {
    let address = crate::resolve(0x3b060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?startElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_startElement(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3b0d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z
pub unsafe fn CXMLPropStoreSaxParser_startElement(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3b180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

