//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<2>, struct ISAXContentHandler, struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<2>, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil>, 1, 0>'}", rva: 0x2C000, first_slot: 0, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<2>, struct ISAXContentHandler, struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil>::`vftable'{for `ISAXContentHandler'}", rva: 0x2C030, first_slot: 6, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IInitializeWithStream'}", rva: 0x2C0A8, first_slot: 21, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IPersistPropertyBag'}", rva: 0x2C0D0, first_slot: 26, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IXMLPropertyStoreInit'}", rva: 0x2C108, first_slot: 33, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `INamedPropertyStore'}", rva: 0x2C128, first_slot: 37, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IPropertyStore'}", rva: 0x2C160, first_slot: 44, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IObjectWithClassIdentity'}", rva: 0x2C1A0, first_slot: 52, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<2>, struct ISAXContentHandler, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil>::`vftable'", rva: 0x2C1C0, first_slot: 56, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const CViewStatePropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x2C238, first_slot: 71, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CBasePropertyBag::`vftable'{for `IPropertyBag2'}", rva: 0x2C268, first_slot: 77, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const CBasePropertyBag::`vftable'{for `IDataProvider'}", rva: 0x2C2A8, first_slot: 85, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const CBasePropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x2C2C8, first_slot: 89, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CRegPropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x2C2F8, first_slot: 95, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStoreSaxParser::CStubSaxParser2::`vftable'", rva: 0x2C530, first_slot: 101, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStoreSaxParser::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<2>, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil>, 1, 0>'}", rva: 0x2C5A8, first_slot: 116, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStoreSaxParser::`vftable'{for `ISAXContentHandler'}", rva: 0x2C5D8, first_slot: 122, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::`vftable'", rva: 0x2C660, first_slot: 137, slot_count: 12, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::Details::DefaultModule<1>::`vftable'", rva: 0x2C6C0, first_slot: 149, slot_count: 12, confidence: "likely" },
    VTableInfo { name: "const CDesktopUpgradePropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x2C720, first_slot: 161, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CIniPropertyBag::`vftable'{for `IDataProvider'}", rva: 0x2CE90, first_slot: 167, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const CIniPropertyBag::`vftable'{for `IPropertyBag2'}", rva: 0x2CEB0, first_slot: 171, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const CIniPropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x2CEF0, first_slot: 179, slot_count: 6, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x2C000, slot: 0, byte_offset: 0, target_rva: 0x11BE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C000, slot: 1, byte_offset: 8, target_rva: 0x11B60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C000, slot: 2, byte_offset: 16, target_rva: 0x11C40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C000, slot: 3, byte_offset: 24, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C000, slot: 4, byte_offset: 32, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C000, slot: 5, byte_offset: 40, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 0, byte_offset: 0, target_rva: 0x261E0, target_id: Some("?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 1, byte_offset: 8, target_rva: 0x153A0, target_id: Some("?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 2, byte_offset: 16, target_rva: 0x2280, target_id: Some("?Release@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 3, byte_offset: 24, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 4, byte_offset: 32, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 5, byte_offset: 40, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 6, byte_offset: 48, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 7, byte_offset: 56, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 8, byte_offset: 64, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 9, byte_offset: 72, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 10, byte_offset: 80, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 11, byte_offset: 88, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 12, byte_offset: 96, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 13, byte_offset: 104, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C030, slot: 14, byte_offset: 112, target_rva: 0x25BB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0A8, slot: 0, byte_offset: 0, target_rva: 0x4FC0, target_id: Some("?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0A8, slot: 1, byte_offset: 8, target_rva: 0x11B70, target_id: Some("?AddRef@CXMLPropStore@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CXMLPropStore::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0A8, slot: 2, byte_offset: 16, target_rva: 0x4700, target_id: Some("?Release@CXMLPropStore@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CXMLPropStore::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0A8, slot: 3, byte_offset: 24, target_rva: 0x4F20, target_id: Some("?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Initialize(struct IStream *, unsigned long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0A8, slot: 4, byte_offset: 32, target_rva: 0x50D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0D0, slot: 0, byte_offset: 0, target_rva: 0x11BF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0D0, slot: 1, byte_offset: 8, target_rva: 0x11B80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0D0, slot: 2, byte_offset: 16, target_rva: 0x11C50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0D0, slot: 3, byte_offset: 24, target_rva: 0x11BD0, target_id: Some("?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetClassID(struct _GUID *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0D0, slot: 4, byte_offset: 32, target_rva: 0x11CC0, target_id: Some("?InitNew@CXMLPropStore@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStore::InitNew(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0D0, slot: 5, byte_offset: 40, target_rva: 0x4B10, target_id: Some("?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Load(struct IPropertyBag *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C0D0, slot: 6, byte_offset: 48, target_rva: 0x11CA0, target_id: Some("?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Save(struct IPropertyBag *, int, int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C108, slot: 0, byte_offset: 0, target_rva: 0x11C00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C108, slot: 1, byte_offset: 8, target_rva: 0x11B90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C108, slot: 2, byte_offset: 16, target_rva: 0x11C60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C108, slot: 3, byte_offset: 24, target_rva: 0x26120, target_id: Some("?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Initialize(struct IXMLDOMNode *, unsigned long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C128, slot: 0, byte_offset: 0, target_rva: 0x11C10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C128, slot: 1, byte_offset: 8, target_rva: 0x11BA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C128, slot: 2, byte_offset: 16, target_rva: 0x11C70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C128, slot: 3, byte_offset: 24, target_rva: 0x26010, target_id: Some("?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetNamedValue(unsigned short const *, struct tagPROPVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C128, slot: 4, byte_offset: 32, target_rva: 0x26440, target_id: Some("?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::SetNamedValue(unsigned short const *, struct tagPROPVARIANT const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C128, slot: 5, byte_offset: 40, target_rva: 0xD4A0, target_id: Some("?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetNameCount(unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C128, slot: 6, byte_offset: 48, target_rva: 0x25ED0, target_id: Some("?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetNameAt(unsigned long, unsigned short * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 0, byte_offset: 0, target_rva: 0x11C20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 1, byte_offset: 8, target_rva: 0x11BB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 2, byte_offset: 16, target_rva: 0x11C80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 3, byte_offset: 24, target_rva: 0xD500, target_id: Some("?GetCount@CXMLPropStore@@UEAAJPEAK@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetCount(unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 4, byte_offset: 32, target_rva: 0xD880, target_id: Some("?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetAt(unsigned long, struct _tagpropertykey *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 5, byte_offset: 40, target_rva: 0x4E90, target_id: Some("?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetValue(struct _tagpropertykey const &, struct tagPROPVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 6, byte_offset: 48, target_rva: 0x26940, target_id: Some("?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::SetValue(struct _tagpropertykey const &, struct tagPROPVARIANT const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C160, slot: 7, byte_offset: 56, target_rva: 0x25D50, target_id: Some("?Commit@CXMLPropStore@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Commit(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1A0, slot: 0, byte_offset: 0, target_rva: 0x11C30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1A0, slot: 1, byte_offset: 8, target_rva: 0x11BC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1A0, slot: 2, byte_offset: 16, target_rva: 0x11C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1A0, slot: 3, byte_offset: 24, target_rva: 0x25EA0, target_id: Some("?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetClassIdentity(unsigned short * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 0, byte_offset: 0, target_rva: 0x26270, target_id: Some("?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 1, byte_offset: 8, target_rva: 0x25C50, target_id: Some("?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 2, byte_offset: 16, target_rva: 0xC6C0, target_id: Some("?Release@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 3, byte_offset: 24, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 4, byte_offset: 32, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 5, byte_offset: 40, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 6, byte_offset: 48, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 7, byte_offset: 56, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 8, byte_offset: 64, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 9, byte_offset: 72, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 10, byte_offset: 80, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 11, byte_offset: 88, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 12, byte_offset: 96, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 13, byte_offset: 104, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C1C0, slot: 14, byte_offset: 112, target_rva: 0x25BE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C238, slot: 0, byte_offset: 0, target_rva: 0x4060, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C238, slot: 1, byte_offset: 8, target_rva: 0x11AE0, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C238, slot: 2, byte_offset: 16, target_rva: 0x3F80, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C238, slot: 3, byte_offset: 24, target_rva: 0x30F0, target_id: Some("?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CViewStatePropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C238, slot: 4, byte_offset: 32, target_rva: 0x2F90, target_id: Some("?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CViewStatePropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C238, slot: 5, byte_offset: 40, target_rva: 0xD970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 0, byte_offset: 0, target_rva: 0x11B10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 1, byte_offset: 8, target_rva: 0x11AF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 2, byte_offset: 16, target_rva: 0x11B30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 3, byte_offset: 24, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 4, byte_offset: 32, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 5, byte_offset: 40, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 6, byte_offset: 48, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C268, slot: 7, byte_offset: 56, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2A8, slot: 0, byte_offset: 0, target_rva: 0x11B20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2A8, slot: 1, byte_offset: 8, target_rva: 0x11B00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2A8, slot: 2, byte_offset: 16, target_rva: 0x11B40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2A8, slot: 3, byte_offset: 24, target_rva: 0x254D0, target_id: Some("?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::ReadData(int, unsigned int, unsigned short const * const * const, struct tagVARIANT * const)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2C8, slot: 0, byte_offset: 0, target_rva: 0x4060, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2C8, slot: 1, byte_offset: 8, target_rva: 0x11AE0, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2C8, slot: 2, byte_offset: 16, target_rva: 0x3F80, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2C8, slot: 3, byte_offset: 24, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2C8, slot: 4, byte_offset: 32, target_rva: 0x11CD0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2C8, slot: 5, byte_offset: 40, target_rva: 0xD920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2F8, slot: 0, byte_offset: 0, target_rva: 0x4060, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2F8, slot: 1, byte_offset: 8, target_rva: 0x11AE0, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2F8, slot: 2, byte_offset: 16, target_rva: 0x3F80, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2F8, slot: 3, byte_offset: 24, target_rva: 0x3C10, target_id: Some("?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CRegPropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2F8, slot: 4, byte_offset: 32, target_rva: 0x3950, target_id: Some("?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CRegPropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C2F8, slot: 5, byte_offset: 40, target_rva: 0x38C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 0, byte_offset: 0, target_rva: 0x26270, target_id: Some("?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 1, byte_offset: 8, target_rva: 0x25C50, target_id: Some("?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 2, byte_offset: 16, target_rva: 0xC6C0, target_id: Some("?Release@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 3, byte_offset: 24, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 4, byte_offset: 32, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 5, byte_offset: 40, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 6, byte_offset: 48, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 7, byte_offset: 56, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 8, byte_offset: 64, target_rva: 0x89E0, target_id: Some("?startElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::CStubSaxParser2::startElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int, struct ISAXAttributes *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 9, byte_offset: 72, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 10, byte_offset: 80, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 11, byte_offset: 88, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 12, byte_offset: 96, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 13, byte_offset: 104, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C530, slot: 14, byte_offset: 112, target_rva: 0x25C10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5A8, slot: 0, byte_offset: 0, target_rva: 0x11BE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5A8, slot: 1, byte_offset: 8, target_rva: 0x11B60, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5A8, slot: 2, byte_offset: 16, target_rva: 0x11C40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5A8, slot: 3, byte_offset: 24, target_rva: 0x280C0, target_id: Some("?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::error(struct ISAXLocator *, unsigned short const *, long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5A8, slot: 4, byte_offset: 32, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5A8, slot: 5, byte_offset: 40, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 0, byte_offset: 0, target_rva: 0x261E0, target_id: Some("?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 1, byte_offset: 8, target_rva: 0x153A0, target_id: Some("?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 2, byte_offset: 16, target_rva: 0x2280, target_id: Some("?Release@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 3, byte_offset: 24, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 4, byte_offset: 32, target_rva: 0x67C0, target_id: Some("?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::startDocument(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 5, byte_offset: 40, target_rva: 0x67A0, target_id: Some("?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::endDocument(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 6, byte_offset: 48, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 7, byte_offset: 56, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 8, byte_offset: 64, target_rva: 0x6DB0, target_id: Some("?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::startElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int, struct ISAXAttributes *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 9, byte_offset: 72, target_rva: 0x6810, target_id: Some("?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::endElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 10, byte_offset: 80, target_rva: 0x6B90, target_id: Some("?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::characters(unsigned short const *, int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 11, byte_offset: 88, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 12, byte_offset: 96, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 13, byte_offset: 104, target_rva: 0x11CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C5D8, slot: 14, byte_offset: 112, target_rva: 0x57E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 0, byte_offset: 0, target_rva: 0x23170, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 1, byte_offset: 8, target_rva: 0x2320, target_id: Some("?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::IncrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 2, byte_offset: 16, target_rva: 0x2300, target_id: Some("?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::DecrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 3, byte_offset: 24, target_rva: 0xAF60, target_id: Some("?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::ModuleBase::GetObjectCount(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 4, byte_offset: 32, target_rva: 0xAF50, target_id: Some("?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 5, byte_offset: 40, target_rva: 0x11AD0, target_id: Some("?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 6, byte_offset: 48, target_rva: 0xAF70, target_id: Some("?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 7, byte_offset: 56, target_rva: 0x11AC0, target_id: Some("?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ"), target_name: Some("public: virtual struct _RTL_SRWLOCK * __cdecl Microsoft::WRL::Details::ModuleBase::GetLock(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 8, byte_offset: 64, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 9, byte_offset: 72, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 10, byte_offset: 80, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C660, slot: 11, byte_offset: 88, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 0, byte_offset: 0, target_rva: 0x23170, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 1, byte_offset: 8, target_rva: 0x2320, target_id: Some("?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::IncrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 2, byte_offset: 16, target_rva: 0x2300, target_id: Some("?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::DecrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 3, byte_offset: 24, target_rva: 0xAF60, target_id: Some("?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::ModuleBase::GetObjectCount(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 4, byte_offset: 32, target_rva: 0xAF50, target_id: Some("?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 5, byte_offset: 40, target_rva: 0x11AD0, target_id: Some("?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 6, byte_offset: 48, target_rva: 0xAF70, target_id: Some("?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 7, byte_offset: 56, target_rva: 0x11AC0, target_id: Some("?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ"), target_name: Some("public: virtual struct _RTL_SRWLOCK * __cdecl Microsoft::WRL::Details::ModuleBase::GetLock(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 8, byte_offset: 64, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 9, byte_offset: 72, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 10, byte_offset: 80, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C6C0, slot: 11, byte_offset: 88, target_rva: 0x23E30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2C720, slot: 0, byte_offset: 0, target_rva: 0x4060, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C720, slot: 1, byte_offset: 8, target_rva: 0x11AE0, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C720, slot: 2, byte_offset: 16, target_rva: 0x3F80, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C720, slot: 3, byte_offset: 24, target_rva: 0xE620, target_id: Some("?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CDesktopUpgradePropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C720, slot: 4, byte_offset: 32, target_rva: 0x11B50, target_id: Some("?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CDesktopUpgradePropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2C720, slot: 5, byte_offset: 40, target_rva: 0xD920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CE90, slot: 0, byte_offset: 0, target_rva: 0x11B20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CE90, slot: 1, byte_offset: 8, target_rva: 0x11B00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CE90, slot: 2, byte_offset: 16, target_rva: 0x11B40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CE90, slot: 3, byte_offset: 24, target_rva: 0x254D0, target_id: Some("?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::ReadData(int, unsigned int, unsigned short const * const * const, struct tagVARIANT * const)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 0, byte_offset: 0, target_rva: 0x11B10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 1, byte_offset: 8, target_rva: 0x11AF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 2, byte_offset: 16, target_rva: 0x11B30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 3, byte_offset: 24, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 4, byte_offset: 32, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 5, byte_offset: 40, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 6, byte_offset: 48, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEB0, slot: 7, byte_offset: 56, target_rva: 0x11B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEF0, slot: 0, byte_offset: 0, target_rva: 0x4060, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEF0, slot: 1, byte_offset: 8, target_rva: 0x11AE0, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEF0, slot: 2, byte_offset: 16, target_rva: 0x3F80, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEF0, slot: 3, byte_offset: 24, target_rva: 0x24F70, target_id: Some("?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CIniPropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEF0, slot: 4, byte_offset: 32, target_rva: 0x25150, target_id: Some("?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CIniPropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x2CEF0, slot: 5, byte_offset: 40, target_rva: 0x24EE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
];

/// Reads a raw function pointer from an object's primary vftable.
///
/// # Safety
/// `object` must point to a live object with a readable primary vftable,
/// and `slot` must be valid for that concrete object. This function does
/// not invent or transmute a callable signature.
pub unsafe fn raw_object_slot(object: *const c_void, slot: usize) -> Option<*const ()> {
if object.is_null() { return None; }
let table = unsafe { *(object.cast::<*const *const ()>()) };
if table.is_null() { return None; }
let target = unsafe { *table.add(slot) };
(!target.is_null()).then_some(target)
}

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_0_QueryInterface(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_1_AddRef(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_2_Release(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 14: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_14_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 14) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual long __cdecl CXMLPropStore::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IInitializeWithStream_vslot_0_QueryInterface(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl CXMLPropStore::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IInitializeWithStream_vslot_1_AddRef(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl CXMLPropStore::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IInitializeWithStream_vslot_2_Release(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual long __cdecl CXMLPropStore::Initialize(struct IStream *, unsigned long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IInitializeWithStream_vslot_3_Initialize(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 4: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IInitializeWithStream_vslot_4_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual long __cdecl CXMLPropStore::GetClassID(struct _GUID *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPersistPropertyBag_vslot_3_GetClassID(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 4: public: virtual long __cdecl CXMLPropStore::InitNew(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPersistPropertyBag_vslot_4_InitNew(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: public: virtual long __cdecl CXMLPropStore::Load(struct IPropertyBag *, struct IErrorLog *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPersistPropertyBag_vslot_5_Load(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 6: public: virtual long __cdecl CXMLPropStore::Save(struct IPropertyBag *, int, int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPersistPropertyBag_vslot_6_Save(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 3: public: virtual long __cdecl CXMLPropStore::Initialize(struct IXMLDOMNode *, unsigned long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IXMLPropertyStoreInit_vslot_3_Initialize(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 3: public: virtual long __cdecl CXMLPropStore::GetNamedValue(unsigned short const *, struct tagPROPVARIANT *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn INamedPropertyStore_vslot_3_GetNamedValue(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 4: public: virtual long __cdecl CXMLPropStore::SetNamedValue(unsigned short const *, struct tagPROPVARIANT const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn INamedPropertyStore_vslot_4_SetNamedValue(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 5: public: virtual long __cdecl CXMLPropStore::GetNameCount(unsigned long *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn INamedPropertyStore_vslot_5_GetNameCount(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 6: public: virtual long __cdecl CXMLPropStore::GetNameAt(unsigned long, unsigned short * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn INamedPropertyStore_vslot_6_GetNameAt(this: *mut c_void, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 3: public: virtual long __cdecl CXMLPropStore::GetCount(unsigned long *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyStore_vslot_3_GetCount(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 4: public: virtual long __cdecl CXMLPropStore::GetAt(unsigned long, struct _tagpropertykey *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyStore_vslot_4_GetAt(this: *mut c_void, p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 5: public: virtual long __cdecl CXMLPropStore::GetValue(struct _tagpropertykey const &, struct tagPROPVARIANT *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyStore_vslot_5_GetValue(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 6: public: virtual long __cdecl CXMLPropStore::SetValue(struct _tagpropertykey const &, struct tagPROPVARIANT const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyStore_vslot_6_SetValue(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 7: public: virtual long __cdecl CXMLPropStore::Commit(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyStore_vslot_7_Commit(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 7) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual long __cdecl CXMLPropStore::GetClassIdentity(unsigned short * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IObjectWithClassIdentity_vslot_3_GetClassIdentity(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vslot_0_QueryInterface(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vslot_1_AddRef(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vslot_2_Release(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 14: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil__class_Microsoft__WRL__Details__Nil_vslot_14_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 14) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_0_QueryInterface(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_1_AddRef(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_2_Release(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual long __cdecl CViewStatePropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_3_Read(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 4: public: virtual long __cdecl CViewStatePropertyBag::Write(unsigned short const *, struct tagVARIANT *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_4_Write(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 5: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_5_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual long __cdecl CBasePropertyBag::ReadData(int, unsigned int, unsigned short const * const * const, struct tagVARIANT * const)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IDataProvider_vslot_3_ReadData(this: *mut c_void, p0: i32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3) }
}

/// Slot 0: public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_0_QueryInterface_2(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_1_AddRef_2(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_2_Release_2(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_5_abi_equivalent_2(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_0_QueryInterface_3(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_1_AddRef_3(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_2_Release_3(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual long __cdecl CRegPropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_3_Read_2(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 4: public: virtual long __cdecl CRegPropertyBag::Write(unsigned short const *, struct tagVARIANT *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_4_Write_2(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 5: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_5_abi_equivalent_3(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CXMLPropStoreSaxParser__CStubSaxParser2_vslot_0_QueryInterface(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CXMLPropStoreSaxParser__CStubSaxParser2_vslot_1_AddRef(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, class Microsoft::WRL::Details::Nil>, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CXMLPropStoreSaxParser__CStubSaxParser2_vslot_2_Release(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 8: public: virtual long __cdecl CXMLPropStoreSaxParser::CStubSaxParser2::startElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int, struct ISAXAttributes *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CXMLPropStoreSaxParser__CStubSaxParser2_vslot_8_startElement(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5, p6) }
}

/// Slot 14: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CXMLPropStoreSaxParser__CStubSaxParser2_vslot_14_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 14) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual long __cdecl CXMLPropStoreSaxParser::error(struct ISAXLocator *, unsigned short const *, long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXErrorHandler__class_Microsoft__WRL__Details__Nil___1__0_vslot_3_error(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_0_QueryInterface_2(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_1_AddRef_2(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClass<struct Microsoft::WRL::Details::InterfaceList<struct ISAXContentHandler, struct Microsoft::WRL::Details::InterfaceList<struct ISAXErrorHandler, class Microsoft::WRL::Details::Nil> >, struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0>::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_2_Release_2(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual long __cdecl CXMLPropStoreSaxParser::startDocument(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_4_startDocument(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: public: virtual long __cdecl CXMLPropStoreSaxParser::endDocument(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_5_endDocument(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 8: public: virtual long __cdecl CXMLPropStoreSaxParser::startElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int, struct ISAXAttributes *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_8_startElement(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5, p6) }
}

/// Slot 9: public: virtual long __cdecl CXMLPropStoreSaxParser::endElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_9_endElement(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 9) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5) }
}

/// Slot 10: public: virtual long __cdecl CXMLPropStoreSaxParser::characters(unsigned short const *, int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_10_characters(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 10) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 14: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ISAXContentHandler_vslot_14_abi_equivalent_2(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 14) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::IncrementObjectCount(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_1_IncrementObjectCount(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::DecrementObjectCount(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_2_DecrementObjectCount(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual unsigned long __cdecl Microsoft::WRL::Details::ModuleBase::GetObjectCount(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_3_GetObjectCount(this: *const c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_4_GetFirstEntryPointer(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_5_GetMidEntryPointer(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 6: public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_6_GetLastEntryPointer(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 7: public: virtual struct _RTL_SRWLOCK * __cdecl Microsoft::WRL::Details::ModuleBase::GetLock(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_7_GetLock(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 7) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::IncrementObjectCount(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_1_IncrementObjectCount(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::DecrementObjectCount(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_2_DecrementObjectCount(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual unsigned long __cdecl Microsoft::WRL::Details::ModuleBase::GetObjectCount(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_3_GetObjectCount(this: *const c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_4_GetFirstEntryPointer(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_5_GetMidEntryPointer(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 6: public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_6_GetLastEntryPointer(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 7: public: virtual struct _RTL_SRWLOCK * __cdecl Microsoft::WRL::Details::ModuleBase::GetLock(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__DefaultModule_1_vslot_7_GetLock(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 7) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_0_QueryInterface_4(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_1_AddRef_4(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_2_Release_4(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual long __cdecl CDesktopUpgradePropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_3_Read_3(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 4: public: virtual long __cdecl CDesktopUpgradePropertyBag::Write(unsigned short const *, struct tagVARIANT *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_4_Write_3(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 5: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_5_abi_equivalent_4(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual long __cdecl CBasePropertyBag::ReadData(int, unsigned int, unsigned short const * const * const, struct tagVARIANT * const)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IDataProvider_vslot_3_ReadData_2(this: *mut c_void, p0: i32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3) }
}

/// Slot 0: public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_0_QueryInterface_5(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_1_AddRef_5(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_2_Release_5(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual long __cdecl CIniPropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_3_Read_4(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 4: public: virtual long __cdecl CIniPropertyBag::Write(unsigned short const *, struct tagVARIANT *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_4_Write_4(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 5: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IPropertyBag_vslot_5_abi_equivalent_5(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}
