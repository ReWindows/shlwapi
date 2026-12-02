//! FFI bindings for `parsing`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "shlwapi", kind = "raw-dylib"))]
unsafe extern "C" {
}

/// Method | PDB Internal | ABI __cdecl | ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z
pub unsafe fn CXmlPropSimpleXPathParser_ParseSimpleXpath(this: *mut CXmlPropSimpleXPathParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xeed4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXmlPropSimpleXPathParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z
pub unsafe fn CXMLPropStoreSaxParser_Parse(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf664);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z
pub unsafe fn CXMLPropStoreSaxParser_startElement(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xf9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_characters(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10100);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z
pub unsafe fn CXMLPropStoreSaxParser_endElement(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x10320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_startDocument(this: *mut CXMLPropStoreSaxParser) -> i32 {
    let address = crate::resolve(0x109d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_endDocument(this: *mut CXMLPropStoreSaxParser) -> i32 {
    let address = crate::resolve(0x10a40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?characters@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_characters(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?endDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_endDocument(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?endElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_endElement(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?endPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_endPrefixMapping(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_endPrefixMapping(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
pub unsafe fn CXMLPropStoreSaxParser_fatalError(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
pub unsafe fn CXMLPropStoreSaxParser_ignorableWarning(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ignorableWhitespace@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_ignorableWhitespace(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_ignorableWhitespace(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?processingInstruction@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_processingInstruction(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_processingInstruction(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?putDocumentLocator@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_putDocumentLocator(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z
pub unsafe fn CXMLPropStoreSaxParser_putDocumentLocator(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?skippedEntity@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_skippedEntity(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z
pub unsafe fn CXMLPropStoreSaxParser_skippedEntity(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?startDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_startDocument(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?startPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_startPrefixMapping(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z
pub unsafe fn CXMLPropStoreSaxParser_startPrefixMapping(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> i32 {
    let address = crate::resolve(0x10a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z
pub unsafe fn CXMLPropStoreSaxParser_error(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x10a80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z
pub unsafe fn CXMLPropStoreSaxParser_s_PropVariantResultClear(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10b40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryAndRetrieveReference(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10b6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z
pub unsafe fn CXMLPropStoreSaxParser_AddEntryForContent(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10ca8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z
pub unsafe fn CXMLPropStoreSaxParser_InitializeResultDPA(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10d34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_LoadDOMFromStream(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11028);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x110f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddResourceSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBG1PEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddResourceSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x111cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?RetrieveRootNodeAndNamespace@CStubSaxParser2@CXMLPropStoreSaxParser@@QEAAJPEAPEAG0@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_RetrieveRootNodeAndNamespace(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x112cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?startElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_startElement(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x113e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z
pub unsafe fn CXMLPropStoreSaxParser_AddUniversalSchemaToCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z
pub unsafe fn CXMLPropStoreSaxParser_CreateSchemaCollection(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x117e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_InitVariantStringProperty(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: u16, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11a84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_SetKeyForOpenMetadata(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x11d98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z
pub unsafe fn CXMLPropStoreSaxParser_EnsureTypeFromAttributes(this: *mut CXMLPropStoreSaxParser, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x11ea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECXMLPropStoreSaxParser@@EEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_vector_deleting_destructor(this: *mut CXMLPropStoreSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x11f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCXMLPropStoreSaxParser@@EEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_scalar_deleting_destructor(this: *mut CXMLPropStoreSaxParser, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x11f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECStubSaxParser2@CXMLPropStoreSaxParser@@UEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_vector_deleting_destructor(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x121b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCStubSaxParser2@CXMLPropStoreSaxParser@@UEAAPEAXI@Z
pub unsafe fn CXMLPropStoreSaxParser_CStubSaxParser2_scalar_deleting_destructor(this: *mut CXMLPropStoreSaxParser_CStubSaxParser2, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x121b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CXMLPropStoreSaxParser_CStubSaxParser2, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

