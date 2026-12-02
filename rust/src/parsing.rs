//! FFI bindings for `parsing`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "shlwapi", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Method | PE Export | ABI __cdecl | ?characters@CStubSaxParser@@UEAAJPEBGH@Z
    #[link_name = "?characters@CStubSaxParser@@UEAAJPEBGH@Z"]
    pub fn CStubSaxParser_characters(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?endDocument@CStubSaxParser@@UEAAJXZ
    #[link_name = "?endDocument@CStubSaxParser@@UEAAJXZ"]
    pub fn CStubSaxParser_endDocument(this: *mut CStubSaxParser) -> i32;

    /// Method | PE Export | ABI __cdecl | ?endElement@CStubSaxParser@@UEAAJPEBGH0H0H@Z
    #[link_name = "?endElement@CStubSaxParser@@UEAAJPEBGH0H0H@Z"]
    pub fn CStubSaxParser_endElement(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?endPrefixMapping@CStubSaxParser@@UEAAJPEBGH@Z
    #[link_name = "?endPrefixMapping@CStubSaxParser@@UEAAJPEBGH@Z"]
    pub fn CStubSaxParser_endPrefixMapping(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
    #[link_name = "?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z"]
    pub fn CXMLPropStoreSaxParser_endPrefixMapping(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
    #[link_name = "?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z"]
    pub fn CXMLPropStoreSaxParser_fatalError(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
    #[link_name = "?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z"]
    pub fn CXMLPropStoreSaxParser_ignorableWarning(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?ignorableWhitespace@CStubSaxParser@@UEAAJPEBGH@Z
    #[link_name = "?ignorableWhitespace@CStubSaxParser@@UEAAJPEBGH@Z"]
    pub fn CStubSaxParser_ignorableWhitespace(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
    #[link_name = "?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z"]
    pub fn CXMLPropStoreSaxParser_ignorableWhitespace(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?processingInstruction@CStubSaxParser@@UEAAJPEBGH0H@Z
    #[link_name = "?processingInstruction@CStubSaxParser@@UEAAJPEBGH0H@Z"]
    pub fn CStubSaxParser_processingInstruction(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
    #[link_name = "?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z"]
    pub fn CXMLPropStoreSaxParser_processingInstruction(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?putDocumentLocator@CStubSaxParser@@UEAAJPEAUISAXLocator@@@Z
    #[link_name = "?putDocumentLocator@CStubSaxParser@@UEAAJPEAUISAXLocator@@@Z"]
    pub fn CStubSaxParser_putDocumentLocator(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z
    #[link_name = "?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z"]
    pub fn CXMLPropStoreSaxParser_putDocumentLocator(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?skippedEntity@CStubSaxParser@@UEAAJPEBGH@Z
    #[link_name = "?skippedEntity@CStubSaxParser@@UEAAJPEBGH@Z"]
    pub fn CStubSaxParser_skippedEntity(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
    #[link_name = "?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z"]
    pub fn CXMLPropStoreSaxParser_skippedEntity(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?startDocument@CStubSaxParser@@UEAAJXZ
    #[link_name = "?startDocument@CStubSaxParser@@UEAAJXZ"]
    pub fn CStubSaxParser_startDocument(this: *mut CStubSaxParser) -> i32;

    /// Method | PE Export | ABI __cdecl | ?startPrefixMapping@CStubSaxParser@@UEAAJPEBGH0H@Z
    #[link_name = "?startPrefixMapping@CStubSaxParser@@UEAAJPEBGH0H@Z"]
    pub fn CStubSaxParser_startPrefixMapping(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32;

    /// Method | PE Export | ABI __cdecl | ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
    #[link_name = "?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z"]
    pub fn CXMLPropStoreSaxParser_startPrefixMapping(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32;

}

/// Method | PDB Internal | ABI __cdecl | ?InternalRelease@?$ComPtr@VCXMLPropStoreSaxParser@@@WRL@Microsoft@@IEAAKXZ
pub unsafe fn Microsoft_WRL_ComPtr_class_CXMLPropStoreSaxParser_InternalRelease(this: *mut Microsoft_WRL_ComPtr_class_CXMLPropStoreSaxParser) -> u32 {
    let address = crate::resolve(0x13b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Microsoft_WRL_ComPtr_class_CXMLPropStoreSaxParser) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CStubSaxParser@@UEAA@XZ
pub unsafe fn CStubSaxParser_CStubSaxParser(this: *mut CStubSaxParser) -> () {
    let address = crate::resolve(0x1478);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStubSaxParser) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CStubSaxParser@@QEAA@XZ
pub unsafe fn CStubSaxParser_CStubSaxParser_2() -> () {
    let address = crate::resolve(0x14a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?startElement@CStubSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z
pub unsafe fn CStubSaxParser_startElement(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStubSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?RetrieveRootNodeAndNamespace@CStubSaxParser@@QEAAJPEAPEAG0@Z
pub unsafe fn CStubSaxParser_RetrieveRootNodeAndNamespace(this: *mut CStubSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStubSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x21ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CXMLPropStoreSaxParser@@EEAA@XZ
pub unsafe fn CXMLPropStoreSaxParser_CXMLPropStoreSaxParser(this: *mut CXMLPropStoreSaxParser) -> () {
    let address = crate::resolve(0x22c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z
pub unsafe fn CXMLPropStoreSaxParser_Parse(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x23c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_startDocument(this: *mut CXMLPropStoreSaxParser) -> i32 {
    let address = crate::resolve(0x27d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_endDocument(this: *mut CXMLPropStoreSaxParser) -> i32 {
    let address = crate::resolve(0x2810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z
pub unsafe fn CXMLPropStoreSaxParser_startElement(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z
pub unsafe fn CXMLPropStoreSaxParser_endElement(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x2be0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_characters(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x2f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECXMLPropStoreSaxParser@@EEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_vector_deleting_destructor(this: *mut CXMLPropStoreSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCXMLPropStoreSaxParser@@EEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_scalar_deleting_destructor(this: *mut CXMLPropStoreSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3180);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CXMLPropStoreSaxParser@@QEAA@XZ
pub unsafe fn CXMLPropStoreSaxParser_CXMLPropStoreSaxParser_2() -> () {
    let address = crate::resolve(0x31b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ??$_ExecuteForAllSubkeys@V<lambda_e974c21b25106426d4b8b7302ae6bfcd>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_e974c21b25106426d4b8b7302ae6bfcd>@@@Z
pub unsafe fn CXMLPropStoreSaxParser_ExecuteForAllSubkeys_class__lambda_e974c21b25106426d4b8b7302ae6bfcd(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x328c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_TerminateParsing@CXMLPropStoreSaxParser@@AEAAXXZ
pub unsafe fn CXMLPropStoreSaxParser_TerminateParsing(this: *mut CXMLPropStoreSaxParser) -> () {
    let address = crate::resolve(0x3314);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_EnsureTypeFromAttributes(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3338);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_InitVariantStringProperty(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z
pub unsafe fn CXMLPropStoreSaxParser_CreateSchemaCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x35b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddUniversalSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x36f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_RetrieveRootNodeAndNamespace@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAG1@Z
pub unsafe fn CXMLPropStoreSaxParser_RetrieveRootNodeAndNamespace(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3888);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddResourceSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBG1PEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddResourceSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x39fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?_LoadDOMFromResource@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBGPEAPEAUIXMLDOMDocument2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_LoadDOMFromResource(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_LoadDOMFromStream(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z
pub unsafe fn CXMLPropStoreSaxParser_InitializeResultDPA(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3bdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryForContent(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3e40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryForOpenMetadata@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryForOpenMetadata(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3eac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryAndRetrieveReference(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3f18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z
pub unsafe fn CXMLPropStoreSaxParser_s_PropVariantResultClear(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z
pub unsafe fn CXmlPropSimpleXPathParser_ParseSimpleXpath(this: *mut CXmlPropSimpleXPathParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXmlPropSimpleXPathParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AppendItem@?$CDSA_Base@UTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@@@QEAAJPEBUTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@PEAH@Z
pub unsafe fn CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR_AppendItem(this: *mut CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4b34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
pub unsafe fn CXMLPropStoreSaxParser_error(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x24060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ??$_ExecuteForAllSubkeys@V<lambda_390c66c2908903922ef572b807d19e3b>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_390c66c2908903922ef572b807d19e3b>@@@Z
pub unsafe fn CXMLPropStoreSaxParser_ExecuteForAllSubkeys_class__lambda_390c66c2908903922ef572b807d19e3b(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x28f6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$_ExecuteForAllSubkeys@V<lambda_992e90733cd57c24ad3649aaa7ef9657>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_992e90733cd57c24ad3649aaa7ef9657>@@@Z
pub unsafe fn CXMLPropStoreSaxParser_ExecuteForAllSubkeys_class__lambda_992e90733cd57c24ad3649aaa7ef9657(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x290a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECStubSaxParser@@UEAAPEAXI@Z
pub unsafe fn CStubSaxParser_vector_deleting_destructor(this: *mut CStubSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStubSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCStubSaxParser@@UEAAPEAXI@Z
pub unsafe fn CStubSaxParser_scalar_deleting_destructor(this: *mut CStubSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStubSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_SetKeyForOpenMetadata(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x29340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

