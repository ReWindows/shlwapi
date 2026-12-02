//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const CRegPropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x3C038, first_slot: 0, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CBasePropertyBag::`vftable'{for `IPropertyBag2'}", rva: 0x3C068, first_slot: 6, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const CBasePropertyBag::`vftable'{for `IDataProvider'}", rva: 0x3C0A8, first_slot: 14, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const CBasePropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x3C0D8, first_slot: 18, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::`vftable'", rva: 0x3C290, first_slot: 24, slot_count: 12, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::Details::DefaultModule<1>::`vftable'", rva: 0x3C2F0, first_slot: 36, slot_count: 12, confidence: "likely" },
    VTableInfo { name: "const wil::details::FeatureLogging::`vftable'", rva: 0x3C3E8, first_slot: 48, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)>::`vftable'", rva: 0x3C408, first_slot: 52, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", rva: 0x3C430, first_slot: 57, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::test_data_interface::`vftable'", rva: 0x3C458, first_slot: 62, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::merged_data<struct _tip_BagsComparisonTest, struct _tip_BagsComparisonTest>::`vftable'", rva: 0x3C480, first_slot: 67, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::merged_data<struct _tip_MruLookupTest, struct _tip_MruLookupTest>::`vftable'", rva: 0x3C4A8, first_slot: 72, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const tip2::details::merged_data<struct _tip_PidlNormalizationTest, struct _tip_PidlNormalizationTest>::`vftable'", rva: 0x3C4D0, first_slot: 77, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const CViewStatePropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x3C4F8, first_slot: 82, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CDesktopUpgradePropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x3C528, first_slot: 88, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const CIniPropertyBag::`vftable'{for `IPropertyBag'}", rva: 0x3C558, first_slot: 94, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<2>, struct ISAXContentHandler, struct ISAXErrorHandler>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, struct ISAXErrorHandler>'}", rva: 0x3C588, first_slot: 100, slot_count: 6, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<2>, struct ISAXContentHandler>::`vftable'", rva: 0x3C5B8, first_slot: 106, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<2>, struct ISAXContentHandler, struct ISAXErrorHandler>::`vftable'{for `ISAXContentHandler'}", rva: 0x3C630, first_slot: 121, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IObjectWithClassIdentity'}", rva: 0x3C6A8, first_slot: 136, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `INamedPropertyStore'}", rva: 0x3C6C8, first_slot: 140, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IPropertyStore'}", rva: 0x3C700, first_slot: 147, slot_count: 8, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IPersistPropertyBag'}", rva: 0x3C740, first_slot: 155, slot_count: 7, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IXMLPropertyStoreInit'}", rva: 0x3C778, first_slot: 162, slot_count: 4, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStoreSaxParser::CStubSaxParser2::`vftable'", rva: 0x3C798, first_slot: 166, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStore::`vftable'{for `IInitializeWithStream'}", rva: 0x3C810, first_slot: 181, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStoreSaxParser::`vftable'{for `ISAXContentHandler'}", rva: 0x3C838, first_slot: 186, slot_count: 15, confidence: "likely" },
    VTableInfo { name: "const CXMLPropStoreSaxParser::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, struct ISAXErrorHandler>'}", rva: 0x3C8B0, first_slot: 201, slot_count: 6, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x3C038, slot: 0, byte_offset: 0, target_rva: 0xAE10, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C038, slot: 1, byte_offset: 8, target_rva: 0x8C30, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C038, slot: 2, byte_offset: 16, target_rva: 0x8260, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C038, slot: 3, byte_offset: 24, target_rva: 0x67B0, target_id: Some("?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CRegPropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C038, slot: 4, byte_offset: 32, target_rva: 0x9DE0, target_id: Some("?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CRegPropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C038, slot: 5, byte_offset: 40, target_rva: 0x8570, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 0, byte_offset: 0, target_rva: 0x2BF00, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 1, byte_offset: 8, target_rva: 0x2BA20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 2, byte_offset: 16, target_rva: 0x2C0C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 3, byte_offset: 24, target_rva: 0x2BA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 4, byte_offset: 32, target_rva: 0x2BA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 5, byte_offset: 40, target_rva: 0x2BA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 6, byte_offset: 48, target_rva: 0x2BA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C068, slot: 7, byte_offset: 56, target_rva: 0x2BA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0A8, slot: 0, byte_offset: 0, target_rva: 0x2BF10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0A8, slot: 1, byte_offset: 8, target_rva: 0x2BA30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0A8, slot: 2, byte_offset: 16, target_rva: 0x2C0D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0A8, slot: 3, byte_offset: 24, target_rva: 0x2F500, target_id: Some("?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::ReadData(int, unsigned int, unsigned short const * const * const, struct tagVARIANT * const)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0D8, slot: 0, byte_offset: 0, target_rva: 0xAE10, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0D8, slot: 1, byte_offset: 8, target_rva: 0x8C30, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0D8, slot: 2, byte_offset: 16, target_rva: 0x8260, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0D8, slot: 3, byte_offset: 24, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0D8, slot: 4, byte_offset: 32, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C0D8, slot: 5, byte_offset: 40, target_rva: 0x2B9D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 0, byte_offset: 0, target_rva: 0x29230, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 1, byte_offset: 8, target_rva: 0x292B0, target_id: Some("?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::IncrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 2, byte_offset: 16, target_rva: 0x29270, target_id: Some("?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::DecrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 3, byte_offset: 24, target_rva: 0xF7E0, target_id: Some("?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::ModuleBase::GetObjectCount(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 4, byte_offset: 32, target_rva: 0x8C20, target_id: Some("?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 5, byte_offset: 40, target_rva: 0x292A0, target_id: Some("?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 6, byte_offset: 48, target_rva: 0xF7F0, target_id: Some("?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 7, byte_offset: 56, target_rva: 0x29290, target_id: Some("?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ"), target_name: Some("public: virtual struct _RTL_SRWLOCK * __cdecl Microsoft::WRL::Details::ModuleBase::GetLock(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 8, byte_offset: 64, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 9, byte_offset: 72, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 10, byte_offset: 80, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C290, slot: 11, byte_offset: 88, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 0, byte_offset: 0, target_rva: 0x9590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 1, byte_offset: 8, target_rva: 0x292B0, target_id: Some("?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::IncrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 2, byte_offset: 16, target_rva: 0x29270, target_id: Some("?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1> >::DecrementObjectCount(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 3, byte_offset: 24, target_rva: 0xF7E0, target_id: Some("?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::ModuleBase::GetObjectCount(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 4, byte_offset: 32, target_rva: 0x8C20, target_id: Some("?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 5, byte_offset: 40, target_rva: 0x292A0, target_id: Some("?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 6, byte_offset: 48, target_rva: 0xF7F0, target_id: Some("?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ"), target_name: Some("public: virtual struct Microsoft::WRL::Details::CreatorMap const * * __cdecl Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 7, byte_offset: 56, target_rva: 0x29290, target_id: Some("?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ"), target_name: Some("public: virtual struct _RTL_SRWLOCK * __cdecl Microsoft::WRL::Details::ModuleBase::GetLock(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 8, byte_offset: 64, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 9, byte_offset: 72, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 10, byte_offset: 80, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C2F0, slot: 11, byte_offset: 88, target_rva: 0x29300, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C3E8, slot: 0, byte_offset: 0, target_rva: 0x1CED0, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C3E8, slot: 1, byte_offset: 8, target_rva: 0x1CBB0, target_id: Some("?Initialize@TraceLoggingProvider@wil@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C3E8, slot: 2, byte_offset: 16, target_rva: 0x1CF70, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C3E8, slot: 3, byte_offset: 24, target_rva: 0x1C0C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C408, slot: 0, byte_offset: 0, target_rva: 0x1C090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C408, slot: 1, byte_offset: 8, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C408, slot: 2, byte_offset: 16, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C408, slot: 3, byte_offset: 24, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C408, slot: 4, byte_offset: 32, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C430, slot: 0, byte_offset: 0, target_rva: 0x1C090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C430, slot: 1, byte_offset: 8, target_rva: 0x1EA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C430, slot: 2, byte_offset: 16, target_rva: 0x1EA40, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C430, slot: 3, byte_offset: 24, target_rva: 0x1CBB0, target_id: Some("?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C430, slot: 4, byte_offset: 32, target_rva: 0x1C020, target_id: Some("??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z"), target_name: Some("public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C458, slot: 0, byte_offset: 0, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C458, slot: 1, byte_offset: 8, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C458, slot: 2, byte_offset: 16, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C458, slot: 3, byte_offset: 24, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C458, slot: 4, byte_offset: 32, target_rva: 0x1CBB0, target_id: Some("?enhance_reporting@test_data_interface@details@tip2@@UEAAXAEAUTipReportingInfo@@@Z"), target_name: Some("public: virtual void __cdecl tip2::details::test_data_interface::enhance_reporting(struct TipReportingInfo &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C480, slot: 0, byte_offset: 0, target_rva: 0x2CFA0, target_id: Some("?evaluate@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_BagsComparisonTest, struct _tip_BagsComparisonTest>::evaluate(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C480, slot: 1, byte_offset: 8, target_rva: 0x2E1A0, target_id: Some("?serialize@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_BagsComparisonTest, struct _tip_BagsComparisonTest>::serialize(class tson::output_archive &, enum tip2::details::serialize_options)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C480, slot: 2, byte_offset: 16, target_rva: 0x2CC10, target_id: Some("?deserialize@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_BagsComparisonTest, struct _tip_BagsComparisonTest>::deserialize(class tson::input_archive &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C480, slot: 3, byte_offset: 24, target_rva: 0x1CBB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C480, slot: 4, byte_offset: 32, target_rva: 0x1CBB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4A8, slot: 0, byte_offset: 0, target_rva: 0x2CFC0, target_id: Some("?evaluate@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_MruLookupTest, struct _tip_MruLookupTest>::evaluate(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4A8, slot: 1, byte_offset: 8, target_rva: 0x2E240, target_id: Some("?serialize@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_MruLookupTest, struct _tip_MruLookupTest>::serialize(class tson::output_archive &, enum tip2::details::serialize_options)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4A8, slot: 2, byte_offset: 16, target_rva: 0x2CC40, target_id: Some("?deserialize@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_MruLookupTest, struct _tip_MruLookupTest>::deserialize(class tson::input_archive &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4A8, slot: 3, byte_offset: 24, target_rva: 0x1CBB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4A8, slot: 4, byte_offset: 32, target_rva: 0x1CBB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4D0, slot: 0, byte_offset: 0, target_rva: 0x2CFE0, target_id: Some("?evaluate@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXXZ"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_PidlNormalizationTest, struct _tip_PidlNormalizationTest>::evaluate(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4D0, slot: 1, byte_offset: 8, target_rva: 0x2E2E0, target_id: Some("?serialize@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_PidlNormalizationTest, struct _tip_PidlNormalizationTest>::serialize(class tson::output_archive &, enum tip2::details::serialize_options)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4D0, slot: 2, byte_offset: 16, target_rva: 0x2CCE0, target_id: Some("?deserialize@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z"), target_name: Some("private: virtual void __cdecl tip2::details::merged_data<struct _tip_PidlNormalizationTest, struct _tip_PidlNormalizationTest>::deserialize(class tson::input_archive &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4D0, slot: 3, byte_offset: 24, target_rva: 0x1CBB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4D0, slot: 4, byte_offset: 32, target_rva: 0x1CBB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4F8, slot: 0, byte_offset: 0, target_rva: 0xAE10, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4F8, slot: 1, byte_offset: 8, target_rva: 0x8C30, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4F8, slot: 2, byte_offset: 16, target_rva: 0x8260, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4F8, slot: 3, byte_offset: 24, target_rva: 0x5F90, target_id: Some("?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CViewStatePropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4F8, slot: 4, byte_offset: 32, target_rva: 0x48E0, target_id: Some("?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CViewStatePropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C4F8, slot: 5, byte_offset: 40, target_rva: 0xF050, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C528, slot: 0, byte_offset: 0, target_rva: 0xAE10, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C528, slot: 1, byte_offset: 8, target_rva: 0x8C30, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C528, slot: 2, byte_offset: 16, target_rva: 0x8260, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C528, slot: 3, byte_offset: 24, target_rva: 0x2BF20, target_id: Some("?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CDesktopUpgradePropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C528, slot: 4, byte_offset: 32, target_rva: 0x2BA40, target_id: Some("?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CDesktopUpgradePropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C528, slot: 5, byte_offset: 40, target_rva: 0x2B9D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C558, slot: 0, byte_offset: 0, target_rva: 0xAE10, target_id: Some("?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CBasePropertyBag::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C558, slot: 1, byte_offset: 8, target_rva: 0x8C30, target_id: Some("?AddRef@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C558, slot: 2, byte_offset: 16, target_rva: 0x8260, target_id: Some("?Release@CBasePropertyBag@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CBasePropertyBag::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C558, slot: 3, byte_offset: 24, target_rva: 0x2F000, target_id: Some("?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CIniPropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C558, slot: 4, byte_offset: 32, target_rva: 0x2F1F0, target_id: Some("?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CIniPropertyBag::Write(unsigned short const *, struct tagVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C558, slot: 5, byte_offset: 40, target_rva: 0x2EFC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C588, slot: 0, byte_offset: 0, target_rva: 0x32020, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C588, slot: 1, byte_offset: 8, target_rva: 0x30920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C588, slot: 2, byte_offset: 16, target_rva: 0x32160, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C588, slot: 3, byte_offset: 24, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C588, slot: 4, byte_offset: 32, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C588, slot: 5, byte_offset: 40, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 0, byte_offset: 0, target_rva: 0x31F40, target_id: Some("?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 1, byte_offset: 8, target_rva: 0x30900, target_id: Some("?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 2, byte_offset: 16, target_rva: 0x320A0, target_id: Some("?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 3, byte_offset: 24, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 4, byte_offset: 32, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 5, byte_offset: 40, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 6, byte_offset: 48, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 7, byte_offset: 56, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 8, byte_offset: 64, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 9, byte_offset: 72, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 10, byte_offset: 80, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 11, byte_offset: 88, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 12, byte_offset: 96, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 13, byte_offset: 104, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C5B8, slot: 14, byte_offset: 112, target_rva: 0x307C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 0, byte_offset: 0, target_rva: 0x31FA0, target_id: Some("?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 1, byte_offset: 8, target_rva: 0x30910, target_id: Some("?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 2, byte_offset: 16, target_rva: 0x32100, target_id: Some("?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 3, byte_offset: 24, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 4, byte_offset: 32, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 5, byte_offset: 40, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 6, byte_offset: 48, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 7, byte_offset: 56, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 8, byte_offset: 64, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 9, byte_offset: 72, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 10, byte_offset: 80, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 11, byte_offset: 88, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 12, byte_offset: 96, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 13, byte_offset: 104, target_rva: 0x38C90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C630, slot: 14, byte_offset: 112, target_rva: 0x307F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6A8, slot: 0, byte_offset: 0, target_rva: 0x32090, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6A8, slot: 1, byte_offset: 8, target_rva: 0x30990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6A8, slot: 2, byte_offset: 16, target_rva: 0x321F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6A8, slot: 3, byte_offset: 24, target_rva: 0x31100, target_id: Some("?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetClassIdentity(unsigned short * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6C8, slot: 0, byte_offset: 0, target_rva: 0x32070, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6C8, slot: 1, byte_offset: 8, target_rva: 0x30970, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6C8, slot: 2, byte_offset: 16, target_rva: 0x321D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6C8, slot: 3, byte_offset: 24, target_rva: 0x31600, target_id: Some("?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetNamedValue(unsigned short const *, struct tagPROPVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6C8, slot: 4, byte_offset: 32, target_rva: 0x32690, target_id: Some("?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::SetNamedValue(unsigned short const *, struct tagPROPVARIANT const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6C8, slot: 5, byte_offset: 40, target_rva: 0x31530, target_id: Some("?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetNameCount(unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C6C8, slot: 6, byte_offset: 48, target_rva: 0x313D0, target_id: Some("?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetNameAt(unsigned long, unsigned short * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 0, byte_offset: 0, target_rva: 0x32080, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 1, byte_offset: 8, target_rva: 0x30980, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 2, byte_offset: 16, target_rva: 0x321E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 3, byte_offset: 24, target_rva: 0x31130, target_id: Some("?GetCount@CXMLPropStore@@UEAAJPEAK@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetCount(unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 4, byte_offset: 32, target_rva: 0x30C80, target_id: Some("?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetAt(unsigned long, struct _tagpropertykey *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 5, byte_offset: 40, target_rva: 0xE320, target_id: Some("?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetValue(struct _tagpropertykey const &, struct tagPROPVARIANT *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 6, byte_offset: 48, target_rva: 0x32BF0, target_id: Some("?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::SetValue(struct _tagpropertykey const &, struct tagPROPVARIANT const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C700, slot: 7, byte_offset: 56, target_rva: 0x30B40, target_id: Some("?Commit@CXMLPropStore@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Commit(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C740, slot: 0, byte_offset: 0, target_rva: 0x32050, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C740, slot: 1, byte_offset: 8, target_rva: 0x30950, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C740, slot: 2, byte_offset: 16, target_rva: 0x321B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C740, slot: 3, byte_offset: 24, target_rva: 0x310E0, target_id: Some("?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::GetClassID(struct _GUID *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C740, slot: 4, byte_offset: 32, target_rva: 0x26AB0, target_id: Some("?InitNew@CXMLPropStore@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStore::InitNew(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C740, slot: 5, byte_offset: 40, target_rva: 0x318E0, target_id: Some("?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Load(struct IPropertyBag *, struct IErrorLog *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C740, slot: 6, byte_offset: 48, target_rva: 0x32680, target_id: Some("?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Save(struct IPropertyBag *, int, int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C778, slot: 0, byte_offset: 0, target_rva: 0x32060, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C778, slot: 1, byte_offset: 8, target_rva: 0x30960, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C778, slot: 2, byte_offset: 16, target_rva: 0x321C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C778, slot: 3, byte_offset: 24, target_rva: 0x31830, target_id: Some("?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Initialize(struct IXMLDOMNode *, unsigned long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 0, byte_offset: 0, target_rva: 0x31F40, target_id: Some("?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 1, byte_offset: 8, target_rva: 0x30900, target_id: Some("?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 2, byte_offset: 16, target_rva: 0x320A0, target_id: Some("?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 3, byte_offset: 24, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 4, byte_offset: 32, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 5, byte_offset: 40, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 6, byte_offset: 48, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 7, byte_offset: 56, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 8, byte_offset: 64, target_rva: 0x36F00, target_id: Some("?startElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::CStubSaxParser2::startElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int, struct ISAXAttributes *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 9, byte_offset: 72, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 10, byte_offset: 80, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 11, byte_offset: 88, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 12, byte_offset: 96, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 13, byte_offset: 104, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C798, slot: 14, byte_offset: 112, target_rva: 0x30820, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C810, slot: 0, byte_offset: 0, target_rva: 0x32030, target_id: Some("?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C810, slot: 1, byte_offset: 8, target_rva: 0x30930, target_id: Some("?AddRef@CXMLPropStore@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CXMLPropStore::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C810, slot: 2, byte_offset: 16, target_rva: 0x32170, target_id: Some("?Release@CXMLPropStore@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl CXMLPropStore::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C810, slot: 3, byte_offset: 24, target_rva: 0x31790, target_id: Some("?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStore::Initialize(struct IStream *, unsigned long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C810, slot: 4, byte_offset: 32, target_rva: 0x30860, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 0, byte_offset: 0, target_rva: 0x31FA0, target_id: Some("?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z"), target_name: Some("public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::QueryInterface(struct _GUID const &, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 1, byte_offset: 8, target_rva: 0x30910, target_id: Some("?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::AddRef(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 2, byte_offset: 16, target_rva: 0x32100, target_id: Some("?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ"), target_name: Some("public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::Release(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 3, byte_offset: 24, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 4, byte_offset: 32, target_rva: 0x36E80, target_id: Some("?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::startDocument(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 5, byte_offset: 40, target_rva: 0x36690, target_id: Some("?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::endDocument(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 6, byte_offset: 48, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 7, byte_offset: 56, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 8, byte_offset: 64, target_rva: 0x36F90, target_id: Some("?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::startElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int, struct ISAXAttributes *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 9, byte_offset: 72, target_rva: 0x366B0, target_id: Some("?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::endElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 10, byte_offset: 80, target_rva: 0x364A0, target_id: Some("?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::characters(unsigned short const *, int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 11, byte_offset: 88, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 12, byte_offset: 96, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 13, byte_offset: 104, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C838, slot: 14, byte_offset: 112, target_rva: 0x308A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C8B0, slot: 0, byte_offset: 0, target_rva: 0x32020, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C8B0, slot: 1, byte_offset: 8, target_rva: 0x30920, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C8B0, slot: 2, byte_offset: 16, target_rva: 0x32160, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C8B0, slot: 3, byte_offset: 24, target_rva: 0x36DB0, target_id: Some("?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z"), target_name: Some("public: virtual long __cdecl CXMLPropStoreSaxParser::error(struct ISAXLocator *, unsigned short const *, long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x3C8B0, slot: 4, byte_offset: 32, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x3C8B0, slot: 5, byte_offset: 40, target_rva: 0x26AB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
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

/// Slot 3: public: virtual long __cdecl CRegPropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)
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

/// Slot 4: public: virtual long __cdecl CRegPropertyBag::Write(unsigned short const *, struct tagVARIANT *)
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

/// Slot 0: private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_1_Initialize(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_2_OnErrorReported(this: *mut c_void, p0: bool, p1: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, bool, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 3: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_3_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____base_bool___cdecl__void____uint64_t__void____uint64_t__unsigned_int_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
}

/// Slot 4: public: virtual void __cdecl tip2::details::test_data_interface::enhance_reporting(struct TipReportingInfo &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__test_data_interface_vslot_4_enhance_reporting(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual void __cdecl tip2::details::merged_data<struct _tip_BagsComparisonTest, struct _tip_BagsComparisonTest>::evaluate(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_vslot_0_evaluate(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: private: virtual void __cdecl tip2::details::merged_data<struct _tip_BagsComparisonTest, struct _tip_BagsComparisonTest>::deserialize(class tson::input_archive &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_vslot_2_deserialize(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual void __cdecl tip2::details::merged_data<struct _tip_MruLookupTest, struct _tip_MruLookupTest>::evaluate(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_vslot_0_evaluate(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: private: virtual void __cdecl tip2::details::merged_data<struct _tip_MruLookupTest, struct _tip_MruLookupTest>::deserialize(class tson::input_archive &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_vslot_2_deserialize(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: private: virtual void __cdecl tip2::details::merged_data<struct _tip_PidlNormalizationTest, struct _tip_PidlNormalizationTest>::evaluate(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_vslot_0_evaluate(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: private: virtual void __cdecl tip2::details::merged_data<struct _tip_PidlNormalizationTest, struct _tip_PidlNormalizationTest>::deserialize(class tson::input_archive &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_vslot_2_deserialize(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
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

/// Slot 3: public: virtual long __cdecl CViewStatePropertyBag::Read(unsigned short const *, struct tagVARIANT *, struct IErrorLog *)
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

/// Slot 4: public: virtual long __cdecl CViewStatePropertyBag::Write(unsigned short const *, struct tagVARIANT *)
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

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::QueryInterface(struct _GUID const &, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler_vslot_0_QueryInterface(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::AddRef(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler_vslot_1_AddRef(this: *mut c_void) -> u32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> u32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::Release(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler_vslot_2_Release(this: *mut c_void) -> u32 {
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
pub unsafe fn Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struct_ISAXContentHandler_vslot_14_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 14) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::QueryInterface(struct _GUID const &, void * *)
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

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::AddRef(void)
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

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::Release(void)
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

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::QueryInterface(struct _GUID const &, void * *)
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

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::AddRef(void)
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

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler>::Release(void)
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

/// Slot 0: public: virtual long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::QueryInterface(struct _GUID const &, void * *)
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

/// Slot 1: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::AddRef(void)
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

/// Slot 2: public: virtual unsigned long __cdecl Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, struct ISAXContentHandler, struct ISAXErrorHandler>::Release(void)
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

/// Slot 3: public: virtual long __cdecl CXMLPropStoreSaxParser::error(struct ISAXLocator *, unsigned short const *, long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFlags_2___1__struct_ISAXErrorHandler_vslot_3_error(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}
