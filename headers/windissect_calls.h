// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[12] = {0x0073, 0x0068, 0x006C, 0x0077, 0x0061, 0x0070, 0x0069, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 1719471484U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "8c3acd0a82f19b1657ca635d0b6e869580e3ed4cc4c1715b6c0cd2671917ec4e"; }

// RVA 0x1068; ??$MakeAndInitialize@VCXMLPropStoreSaxParser@@V1@AEAPEAUHKEY__@@W4SAXPARSER_READ_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCXMLPropStoreSaxParser@@AEAPEAUHKEY__@@$$QEAW4SAXPARSER_READ_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_CXMLPropStoreSaxParser__class_CXMLPropStoreSaxP_b212451ee3272f8c(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1068U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11AC; ?LoadStreamFromResourceHandle@@YAJPEAUHINSTANCE__@@PEAUHRSRC__@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadStreamFromResourceHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11ACU)));
    return target(p0, p1, p2);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UIIdentityPath@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IIdentityPath__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UIPersistStreamInit@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPersistStreamInit__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPropertyDescription__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UISAXXMLReader@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ISAXXMLReader__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UIXMLDOMDocument2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMDocument2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMElement__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x12A4; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12A4U)));
    return target(self);
}

// RVA 0x13B8; ?InternalRelease@?$ComPtr@VCXMLPropStoreSaxParser@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_CXMLPropStoreSaxParser__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B8U)));
    return target(self);
}

// RVA 0x1400; ?Release@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_ff1766e88e0052dd(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1400U)));
    return target(self);
}

// RVA 0x1530; ?startElement@CStubSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1530U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x15D0; ?RetrieveRootNodeAndNamespace@CStubSaxParser@@QEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser_RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15D0U)));
    return target(self, p0, p1);
}

// RVA 0x1698; ?SHSysAllocString@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHSysAllocString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1698U)));
    return target(p0, p1);
}

// RVA 0x16E0; ?Release@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E0U)));
    return target(self);
}

// RVA 0x1738; ?_GetPathAndVarType@CXMLPropStore@@IEAAJAEBU_tagpropertykey@@PEAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetPathAndVarType(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1738U)));
    return target(self, p0, p1, p2);
}

// RVA 0x19D0; ?_ReadProp@CXMLPropStore@@IEAAJPEBGGAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ReadProp(void* self, const void* p0, std::uint16_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1B00; ?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B00U)));
    return target(self, p0, p1);
}

// RVA 0x1C20; ?_InitXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__InitXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C20U)));
    return target(self);
}

// RVA 0x1E60; ?_EnsureXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsureXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E60U)));
    return target(self);
}

// RVA 0x1EB0; ?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB0U)));
    return target(self, p0, p1);
}

// RVA 0x1F40; ?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F40U)));
    return target(self, p0, p1);
}

// RVA 0x1FE0; ?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE0U)));
    return target(self, p0, p1);
}

// RVA 0x21EC; ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddSchemaToCollection(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21ECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x23C0; ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_Parse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C0U)));
    return target(self, p0);
}

// RVA 0x27D0; ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D0U)));
    return target(self);
}

// RVA 0x2810; ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2810U)));
    return target(self);
}

// RVA 0x2830; ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2830U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2BE0; ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2F70; ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F70U)));
    return target(self, p0, p1);
}

// RVA 0x328C; ??$_ExecuteForAllSubkeys@V<lambda_e974c21b25106426d4b8b7302ae6bfcd>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_e974c21b25106426d4b8b7302ae6bfcd>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_e974c21b25106426d4b8b7302ae6bfcd(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328CU)));
    return target(self, p0, p1);
}

// RVA 0x3314; ?_TerminateParsing@CXMLPropStoreSaxParser@@AEAAXXZ; PDB internal.
inline void CXMLPropStoreSaxParser__TerminateParsing(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3314U)));
    target(self);
}

// RVA 0x3338; ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__EnsureTypeFromAttributes(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3338U)));
    target(self, p0, p1);
}

// RVA 0x3370; ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitVariantStringProperty(void* self, const void* p0, std::uint16_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3370U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x35B0; ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__CreateSchemaCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35B0U)));
    return target(self, p0, p1);
}

// RVA 0x36F4; ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddUniversalSchemaToCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F4U)));
    return target(self, p0, p1);
}

// RVA 0x3888; ?_RetrieveRootNodeAndNamespace@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3888U)));
    return target(self, p0, p1, p2);
}

// RVA 0x39FC; ?_AddResourceSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBG1PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddResourceSchemaToCollection(void* self, void* p0, std::int32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39FCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3A70; ?_LoadDOMFromResource@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBGPEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromResource(void* self, void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A70U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3B10; ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromStream(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B10U)));
    return target(self, p0, p1);
}

// RVA 0x3BDC; ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitializeResultDPA(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BDCU)));
    return target(self, p0);
}

// RVA 0x3E40; ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForContent(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E40U)));
    return target(self, p0, p1);
}

// RVA 0x3EAC; ?_AddEntryForOpenMetadata@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForOpenMetadata(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EACU)));
    return target(self, p0);
}

// RVA 0x3F18; ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryAndRetrieveReference(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F18U)));
    return target(self, p0, p1);
}

// RVA 0x3FE4; ?HrRegEnumKeyEx@@YAJPEAUHKEY__@@KPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegEnumKeyEx(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x402C; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x402CU)));
    target(self);
}

// RVA 0x4060; ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Initialize(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4060U)));
    return target(self, p0, p1);
}

// RVA 0x4310; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4310U)));
    target(self);
}

// RVA 0x44FC; ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Initialize_2(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44FCU)));
    return target(self, p0);
}

// RVA 0x45C0; ?AppendPtr@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@QEAAJPEAUPROPVALUERESULT@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_e52e0a067778109b(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C0U)));
    return target(self, p0, p1);
}

// RVA 0x4600; ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_s_PropVariantResultClear(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4600U)));
    return target(p0, p1);
}

// RVA 0x4720; ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXmlPropSimpleXPathParser_ParseSimpleXpath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4720U)));
    return target(self, p0);
}

// RVA 0x4B34; ?AppendItem@?$CDSA_Base@UTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@@@QEAAJPEBUTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B34U)));
    return target(self, p0, p1);
}

// RVA 0x4B34; ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct__tagpropertykey__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B34U)));
    return target(self, p0, p1);
}

// RVA 0x4C24; ??8@YAHAEBU_tagpropertykey@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_operator(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C24U)));
    return target(p0, p1);
}

// RVA 0x4C54; ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitPropVariantFromStringEx(const void* p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C54U)));
    return target(p0, p1, p2);
}

// RVA 0x5044; ?SkipLeadingSpaces@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_SkipLeadingSpaces(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5044U)));
    return target(p0);
}

// RVA 0x5138; ?IsProcessShutdownInProgress@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsProcessShutdownInProgress() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5138U)));
    return target();
}

// RVA 0x51B4; ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitPropVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51B4U)));
    return target(p0, p1);
}

// RVA 0x5300; ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* ATL_AtlComPtrAssign(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5300U)));
    return target(self, p0, p1);
}

// RVA 0x536C; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x536CU)));
    return target(self);
}

// RVA 0x53A0; ?Release@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_30d3fa8af864175f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53A0U)));
    return target(self);
}

// RVA 0x5950; ?_GetCachedViewStatePropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__GetCachedViewStatePropertyBag(const void* p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5950U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5B88; ?Init@CViewStatePropertyBag@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Init(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B88U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5BF0; ?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BF0U)));
    return target(self, p0, p1);
}

// RVA 0x5C84; ?_EnsureWriteBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureWriteBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C84U)));
    return target(self, p0, p1);
}

// RVA 0x5D60; ?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5F38; ?_EnsureGlobalDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureGlobalDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F38U)));
    return target(self, p0, p1);
}

// RVA 0x5FD4; ?_EnsureFolderDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureFolderDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD4U)));
    return target(self, p0, p1);
}

// RVA 0x6060; ?_IsSystemFolder@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSystemFolder(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6060U)));
    return target(self);
}

// RVA 0x6120; ?_CanAccessFolderDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessFolderDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6120U)));
    return target(self);
}

// RVA 0x6148; ?_EnsureUserDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUserDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6148U)));
    return target(self, p0, p1);
}

// RVA 0x61E0; ?_CanAccessUserDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessUserDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61E0U)));
    return target(self);
}

// RVA 0x6204; ?_EnsureInheritBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureInheritBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6204U)));
    return target(self, p0, p1);
}

// RVA 0x6294; ?_FindNearestInheritBag@CViewStatePropertyBag@@AEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__FindNearestInheritBag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6294U)));
    return target(self, p0, p1);
}

// RVA 0x63C0; ?_EnsureUpgradeBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUpgradeBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C0U)));
    return target(self, p0, p1);
}

// RVA 0x644C; ?_CreateBag@CViewStatePropertyBag@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CreateBag(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x644CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6544; ?_IsSamePidl@CViewStatePropertyBag@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSamePidl(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6544U)));
    return target(self, p0);
}

// RVA 0x65B4; ?_GetViewStateKey@CViewStatePropertyBag@@AEAAPEAUHKEY__@@KK@Z; PDB internal.
[[nodiscard]] inline void* CViewStatePropertyBag__GetViewStateKey(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65B4U)));
    return target(self, p0, p1);
}

// RVA 0x6690; ?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6690U)));
    return target(self, p0, p1);
}

// RVA 0x6858; ?_WriteStream@CRegPropertyBag@@AEAAJPEBGPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__WriteStream(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6858U)));
    return target(self, p0, p1);
}

// RVA 0x6960; ?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6960U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6BC0; ?_ReadBinary@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadBinary(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6CF0; ?Release@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CF0U)));
    return target(self);
}

// RVA 0x6DC0; ?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DC0U)));
    return target(self, p0, p1);
}

// RVA 0x739C; ?s_GetRegKey@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKPEAUHKEY__@@PEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetRegKey(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x739CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7750; ?_AddCachedViewStatePropertyBag@@YAXPEAVCViewStatePropertyBag@@@Z; PDB internal.
inline void global__AddCachedViewStatePropertyBag(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7750U)));
    target(p0);
}

// RVA 0x7AE8; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AE8U)));
    target(p0);
}

// RVA 0x7AE8; ??3CZeroInitNew@@SAXPEAX@Z; PDB internal.
inline void CZeroInitNew_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AE8U)));
    target(p0);
}

// RVA 0x7B44; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B44U)));
    return target();
}

// RVA 0x7B70; ?s_GetMRUSlots@CViewStatePropertyBag@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHKEY__@@QEAKKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetMRUSlots(const void* p0, std::uint32_t p1, void* p2, const void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B70U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7CF4; ?s_GetMRUSize@CViewStatePropertyBag@@SAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CViewStatePropertyBag_s_GetMRUSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF4U)));
    return target(p0);
}

// RVA 0x8070; ?_ValidateMUICache@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global__ValidateMUICache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8070U)));
    target(p0);
}

// RVA 0x89C0; ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__LUAIsElevatedToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C0U)));
    return target(p0, p1, p2);
}

// RVA 0x8CFC; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CFCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8E88; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E88U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8FF8; ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandedEnvironmentStringsCheckForTruncation(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CF0; ?_ProcessAttach@@YAXPEAUHINSTANCE__@@@Z; PDB internal.
inline void global__ProcessAttach(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF0U)));
    target(p0);
}

// RVA 0xA1F0; ?IsValidDataBlock@@YAHPEAUtagDATABLOCKHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidDataBlock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1F0U)));
    return target(p0);
}

// RVA 0xA320; ?_ProcessDetach@@YAXH@Z; PDB internal.
inline void global__ProcessDetach(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA320U)));
    target(p0);
}

// RVA 0xA4B4; ?FreeViewStatePropertyBagCache@@YAXXZ; PDB internal.
inline void global_FreeViewStatePropertyBagCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4B4U)));
    target();
}

// RVA 0xAAA0; ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetFirstEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAA0U)));
    return target(self);
}

// RVA 0xAAB0; ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetLastEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB0U)));
    return target(self);
}

// RVA 0xAAC0; ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ModuleBase_GetObjectCount(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC0U)));
    return target(self);
}

// RVA 0xAC30; ?StaticInitialize@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ; PDB internal.
[[nodiscard]] inline bool Module_1__class_Microsoft__WRL__Details__DefaultModule_1____StaticInitialize() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC30U)));
    return target();
}

// RVA 0xB1C0; ?GetConnectionPointSink@@YAJPEAUIUnknown@@PEBU_GUID@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetConnectionPointSink(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1C0U)));
    return target(p0, p1, p2);
}

// RVA 0xB2F0; ?InvokeWithCancelProc@@YAJPEAUIDispatch@@PEAUSHINVOKEPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InvokeWithCancelProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2F0U)));
    return target(p0, p1);
}

// RVA 0xD130; ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____DecrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD130U)));
    return target(self);
}

// RVA 0xD150; ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____IncrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD150U)));
    return target(self);
}

// RVA 0xD8C8; ?PrettifyFileDescription@@YAXPEAGPEBG@Z; PDB internal.
inline void global_PrettifyFileDescription(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD8C8U)));
    target(p0, p1);
}

// RVA 0xD964; ?_AllocValueString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD964U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDFB0; ?SHGetDesktopUpgradePropertyBag@@YAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHGetDesktopUpgradePropertyBag(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFB0U)));
    return target(p0, p1);
}

// RVA 0xE070; ?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE070U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE0F4; ?_ReadItemPositions@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadItemPositions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE0F4U)));
    return target(self, p0);
}

// RVA 0xE18C; ?_AlreadyUpgraded@CDesktopUpgradePropertyBag@@AEAAHPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__AlreadyUpgraded(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE18CU)));
    return target(self, p0);
}

// RVA 0x11520; ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ; PDB internal.
[[nodiscard]] inline void* ModuleBase_GetLock(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11520U)));
    return target(self);
}

// RVA 0x11530; ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetMidEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11530U)));
    return target(self);
}

// RVA 0x11540; ?AddRef@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11540U)));
    return target(self);
}

// RVA 0x11570; ?CountProperties@CBasePropertyBag@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_CountProperties(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11570U)));
    return target(self, p0);
}

// RVA 0x11570; ?GetPropertyInfo@CBasePropertyBag@@UEAAJKKPEAUtagPROPBAG2@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_GetPropertyInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11570U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11570; ?LoadObject@CBasePropertyBag@@UEAAJPEBGKPEAUIUnknown@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_LoadObject(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11570U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11570; ?Read@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUIErrorLog@@PEAUtagVARIANT@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Read(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11570U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x11570; ?Write@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Write(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11570U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11570; ?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11570U)));
    return target(self, p0, p1);
}

// RVA 0x115D0; ?AddRef@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115D0U)));
    return target(self);
}

// RVA 0x11630; ?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11630U)));
    return target(self, p0);
}

// RVA 0x11700; ?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11700U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11710; ?_StandardDestroyCB@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_b72da3be1e3e30a8(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11710U)));
    return target(p0, p1);
}

// RVA 0x11720; ?InitNew@CXMLPropStore@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStore_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self);
}

// RVA 0x11720; ?characters@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1);
}

// RVA 0x11720; ?endDocument@CStubSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self);
}

// RVA 0x11720; ?endElement@CStubSaxParser@@UEAAJPEBGH0H0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x11720; ?endPrefixMapping@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1);
}

// RVA 0x11720; ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1);
}

// RVA 0x11720; ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_fatalError(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11720; ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWarning(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11720; ?ignorableWhitespace@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1);
}

// RVA 0x11720; ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1);
}

// RVA 0x11720; ?processingInstruction@CStubSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11720; ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11720; ?putDocumentLocator@CStubSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0);
}

// RVA 0x11720; ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0);
}

// RVA 0x11720; ?skippedEntity@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1);
}

// RVA 0x11720; ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1);
}

// RVA 0x11720; ?startDocument@CStubSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self);
}

// RVA 0x11720; ?startPrefixMapping@CStubSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11720; ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11AA0; ??__Fmodule@?1??Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ@YAXXZ; PDB internal.
inline void module__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11AA0U)));
    target(self);
}

// RVA 0x14630; ?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_0c68d6b0f321ef7c(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14630U)));
    return target(self);
}

// RVA 0x156CC; ?IsTrailByte@@YAHPEBD0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTrailByte(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156CCU)));
    return target(p0, p1);
}

// RVA 0x1583C; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1583CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x159BC; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159BCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16E74; ?PrettifyFileDescription@@YAXPEADPEBD@Z; PDB internal.
inline void global_PrettifyFileDescription_2(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E74U)));
    target(p0, p1);
}

// RVA 0x16F24; ?_AllocValueString@@YAJPEAUHKEY__@@PEBD1PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString_2(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F24U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1777C; ?Reg_GetCommand@@YAHPEAUHKEY__@@PEBG1PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Reg_GetCommand(void* p0, const void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1777CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x179A0; ?_AllowExeVerb@@YAHPEBGPEBUQUERYEXECB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllowExeVerb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179A0U)));
    return target(p0, p1);
}

// RVA 0x17A7C; ?_AssocCopyVerb@@YAJPEAUHKEY__@@0PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCopyVerb(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A7CU)));
    return target(p0, p1, p2);
}

// RVA 0x17B64; ?_AssocCreateAppKey@@YAJPEBGHKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCreateAppKey(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B64U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17C64; ?_AssocIsDangerous@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocIsDangerous(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C64U)));
    return target(p0);
}

// RVA 0x17DD0; ?_AssocMakeCommand@@YAJKPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocMakeCommand(std::uint32_t p0, void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17EBC; ?_AssocOpenRegKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocOpenRegKey(void* p0, const void* p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17EBCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x17F34; ?_IsMSIPerUserInstall@@YAHPEAUIQueryAssociations@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__IsMSIPerUserInstall(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F34U)));
    return target(p0, p1, p2);
}

// RVA 0x1800C; ?_MakeCommandString@@YAJPEAKPEBG1AEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__MakeCommandString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1800CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18188; ?_OpenClasses@@YAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__OpenClasses(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18188U)));
    return target(p0, p1);
}

// RVA 0x181E0; ?_TryEnvSubst@@YAHAEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TryEnvSubst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x181E0U)));
    return target(p0);
}

// RVA 0x1822C; ?_TrySubst@@YAHAEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TrySubst(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1822CU)));
    return target(p0, p1);
}

// RVA 0x1A2A0; ?GetBatteryState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBatteryState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2A0U)));
    return target();
}

// RVA 0x1A580; ?GetDockedState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDockedState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A580U)));
    return target();
}

// RVA 0x1BC34; ?GetCipherStrength@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCipherStrength() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC34U)));
    return target();
}

// RVA 0x1BDA0; ?SHAboutInfoA@@YAHPEADK@Z; PE export.
[[nodiscard]] inline std::int32_t global_SHAboutInfoA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BDA0U)));
    return target(p0, p1);
}

// RVA 0x1BE28; ?SHAboutInfoWorker@@YAHPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHAboutInfoWorker(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE28U)));
    return target(p0, p1);
}

// RVA 0x1C4A8; ?ACGetLists@@YAPEAUIUnknown@@KK@Z; PDB internal.
[[nodiscard]] inline void* global_ACGetLists(std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C4A8U)));
    return target(p0, p1);
}

// RVA 0x1C68C; ?GetMsgBoxCheckRegPath@@YAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* global_GetMsgBoxCheckRegPath() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C68CU)));
    return target();
}

// RVA 0x1C718; ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IUnknown_SetOptions(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C718U)));
    return target(p0, p1);
}

// RVA 0x1C7B8; ?InitializeAndAddACLMRU@@YAJPEAUIObjMgr@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndAddACLMRU(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7B8U)));
    return target(p0, p1);
}

// RVA 0x1CA78; ?_OpenKey@@YAPEAUHKEY__@@PEAU1@PEBGHK@Z; PDB internal.
[[nodiscard]] inline void* global__OpenKey(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CB0C; ?_UpdateAutoCompleteFlags@@YAKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__UpdateAutoCompleteFlags(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB0CU)));
    return target(p0, p1);
}

// RVA 0x1E8BC; ?AddDIBSECTION@CThumbnailMaker@@QEAAJPEAUtagBITMAPINFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_AddDIBSECTION(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E8BCU)));
    return target(self, p0, p1);
}

// RVA 0x1EEEC; ?GetBITMAPINFO@CThumbnailMaker@@QEAAJPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetBITMAPINFO(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EEECU)));
    return target(self, p0, p1);
}

// RVA 0x1F048; ?GetSharpenedBITMAPINFO@CThumbnailMaker@@QEAAJIPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetSharpenedBITMAPINFO(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F048U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1F274; ?Init@CThumbnailMaker@@QEAAJIIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Init(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F274U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1F320; ?Scale@CThumbnailMaker@@QEBAJPEAY02EIHPEAY02$$CBEIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Scale(const void* self, void* p0, std::uint32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, std::int32_t, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F320U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1FE04; ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetClassObject_1(void* self, void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE04U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1FF18; ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ; PDB internal.
[[nodiscard]] inline void* Module_1__class_Microsoft__WRL__Details__DefaultModule_1____Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF18U)));
    return target();
}

// RVA 0x1FF6C; ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetCacheEntry(void* self, void* p0, void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF6CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x20170; ?RegisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_GUID@@PEAPEAUIClassFactory@@PEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterCOMObject(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20170U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x20170; ?RegisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterWinRTObject(void* self, const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20170U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x20170; ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterCOMObject(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20170; ?UnregisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterWinRTObject(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20170U)));
    return target(self, p0, p1);
}

// RVA 0x20194; ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z; PDB internal.
[[nodiscard]] inline bool Details_TerminateMap(void* self, void* p0, const void* p1, bool p2) {
    using Fn = bool (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20194U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2059C; ?IsBogusHRESULT@@YAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsBogusHRESULT(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2059CU)));
    return target(p0);
}

// RVA 0x20AA0; ?ViewState_ReleaseBag@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ViewState_ReleaseBag(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20AA0U)));
    return target(p0, p1);
}

// RVA 0x20AE0; ?_EnsureReadBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureReadBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20AE0U)));
    return target(self, p0, p1);
}

// RVA 0x20B70; ?_NewStreamFromOld@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__NewStreamFromOld(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B70U)));
    return target(self, p0);
}

// RVA 0x20C9C; ?_PruneMRUTree@CViewStatePropertyBag@@AEAAXXZ; PDB internal.
inline void CViewStatePropertyBag__PruneMRUTree(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20C9CU)));
    target(self);
}

// RVA 0x20DBC; ?_ReadFlags@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20DBCU)));
    return target(self, p0);
}

// RVA 0x20E54; ?s_ClearRegKey@CViewStatePropertyBag@@CAJPEAUHKEY__@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_ClearRegKey(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20E54U)));
    return target(p0, p1, p2);
}

// RVA 0x21278; ?Init@CIniPropertyBag@@QEAAJPEAUICachedPrivateProfile@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Init(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21278U)));
    return target(self, p0, p1);
}

// RVA 0x212F0; ?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x212F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21420; ?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21420U)));
    return target(self, p0, p1);
}

// RVA 0x21514; ?_GetSectionAndName@CIniPropertyBag@@AEAAJPEBGPEAGI1I@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag__GetSectionAndName(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21514U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x217B0; ?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_ReadData(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x21884; ?_ReadULONGLONG@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadULONGLONG(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21884U)));
    return target(self, p0, p1);
}

// RVA 0x21B30; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_d1e23e68a1ff3861(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21B30U)));
    return target(p0, p1, p2);
}

// RVA 0x21C30; ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z; PDB internal.
[[nodiscard]] inline void* CComBSTR_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C30U)));
    return target(self, p0);
}

// RVA 0x21C9C; ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComBSTR_Append(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C9CU)));
    return target(self, p0, p1);
}

// RVA 0x21D60; ?Commit@CXMLPropStore@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Commit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D60U)));
    return target(self);
}

// RVA 0x21ED0; ?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21ED0U)));
    return target(self, p0, p1);
}

// RVA 0x21F80; ?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassIdentity(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F80U)));
    return target(self, p0);
}

// RVA 0x21FB0; ?GetCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21FB0U)));
    return target(self, p0);
}

// RVA 0x21FF0; ?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21FF0U)));
    return target(self, p0, p1);
}

// RVA 0x22140; ?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22140U)));
    return target(self, p0);
}

// RVA 0x22220; ?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNamedValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22220U)));
    return target(self, p0, p1);
}

// RVA 0x222C8; ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x222C8U)));
    return target(p0, p1);
}

// RVA 0x22330; ?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize_2(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22330U)));
    return target(self, p0, p1);
}

// RVA 0x22360; ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InlineIsEqualGUID(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22360U)));
    return target(p0, p1);
}

// RVA 0x22390; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_5064625604edbe85(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22390U)));
    return target(self);
}

// RVA 0x223A0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_8bbca843eb5a8a57(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x223A0U)));
    return target(self, p0, p1);
}

// RVA 0x223AC; ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownDecrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x223ACU)));
    return target(self, p0);
}

// RVA 0x223D4; ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownIncrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x223D4U)));
    return target(self, p0);
}

// RVA 0x22410; ?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetNamedValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22410U)));
    return target(self, p0, p1);
}

// RVA 0x22970; ?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22970U)));
    return target(self, p0, p1);
}

// RVA 0x22A3C; ?_AddPropKeysToDSA@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__AddPropKeysToDSA(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22A3CU)));
    return target(self, p0, p1);
}

// RVA 0x22C40; ?_CreateAttribute@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEBGPEAPEAUIXMLDOMAttribute@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttribute(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x22D40; ?_CreateAttributes@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttributes(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22D40U)));
    return target(self, p0, p1);
}

// RVA 0x22EC8; ?_CreateNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateNode(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22EC8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x230F4; ?_CreateRelativeXPath@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateRelativeXPath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x230F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23268; ?_CreateXPath@CXMLPropStore@@IEAAJPEBGPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateXPath(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23268U)));
    return target(self, p0, p1);
}

// RVA 0x23414; ?_DeleteProp@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__DeleteProp(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23414U)));
    return target(self, p0);
}

// RVA 0x234EC; ?_EnsurePropDSA@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsurePropDSA(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x234ECU)));
    return target(self);
}

// RVA 0x23844; ?_GetAttributeFromNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetAttributeFromNode(void* self, void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23844U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x23950; ?_GetDocument@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMDocument@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetDocument(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23950U)));
    return target(self, p0);
}

// RVA 0x239A0; ?_GetGenericPropsNode@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetGenericPropsNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x239A0U)));
    return target(self, p0);
}

// RVA 0x23A48; ?_LoadDOMFromStream@CXMLPropStore@@IEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__LoadDOMFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A48U)));
    return target(self, p0);
}

// RVA 0x23C6C; ?_NodeFromXPath@CXMLPropStore@@IEAAJPEBGAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__NodeFromXPath(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C6CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x23D50; ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CAHPEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem___StandardDestroyCB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D50U)));
    return target(p0, p1);
}

// RVA 0x23D6C; ?_ValidateRoot@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ValidateRoot(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D6CU)));
    return target(self, p0);
}

// RVA 0x23E24; ?_WriteProp@CXMLPropStore@@IEAAJPEBGAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__WriteProp(void* self, const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23E24U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24060; ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_error(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x241A8; ?GetEntirePrivateProfileStringAorW@@YAPEAXPEBX00H@Z; PDB internal.
[[nodiscard]] inline void* global_GetEntirePrivateProfileStringAorW(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x241A8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2425C; ?GetPrivateProfileStringMultiW@@YAKPEBG0PEAG1K0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetPrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::uint32_t (*)(const void*, const void*, void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2425CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x24424; ?SetUnicode@CStrUTF7@@QEAAXPEBG@Z; PDB internal.
inline void CStrUTF7_SetUnicode(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24424U)));
    target(self, p0);
}

// RVA 0x24518; ?WritePrivateProfileStringMultiW@@YAHPEBG0PEAGAEAVCStrUTF7@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WritePrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24518U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x247AC; ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z; PDB internal.
inline void global_SHTraceSQMCreateStringStreamEntry(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x247ACU)));
    target(p0, p1);
}

// RVA 0x247FC; ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z; PDB internal.
inline void global_SHTraceSQMStream(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x247FCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x24A54; ?_ZoneComputePaneStringSize@@YAHPEAUHWND__@@PEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ZoneComputePaneStringSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A54U)));
    return target(p0, p1);
}

// RVA 0x253CC; ?ConfigureDialogButtonsWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogButtonsWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x253CCU)));
    return target(p0, p1);
}

// RVA 0x25508; ?ConfigureDialogWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25508U)));
    return target(p0, p1);
}

// RVA 0x255A8; ?Dith15to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith15to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x255A8U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x256B8; ?Dith16to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith16to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x256B8U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x257C8; ?Dith24to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@1PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith24to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x257C8U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x258D8; ?Dith8to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@21PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith8to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8, std::uint32_t p9, std::uint32_t p10, std::uint32_t p11, std::int32_t p12) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x258D8U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x25A00; ?DithScan15to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan15to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25A00U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x25BE8; ?DithScan16to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan16to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25BE8U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x25DCC; ?DithScan24to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@1PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan24to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25DCCU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x25F80; ?DithScan8to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@21PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan8to8(void* p0, const void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, const void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25F80U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x26138; ?DitherTo8@@YAJPEAEJ0JAEBU_GUID@@PEAUtagRGBQUAD@@2PEBEJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DitherTo8(void* p0, std::int32_t p1, void* p2, std::int32_t p3, const void* p4, void* p5, void* p6, const void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, const void*, void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26138U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x26EF0; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26EF0U)));
    return target(self, p0, p1);
}

// RVA 0x26F90; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F90U)));
    target(self);
}

// RVA 0x26FD0; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26FD0U)));
    return target(self, p0);
}

// RVA 0x27144; ?Trim@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Trim(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27144U)));
    target(self);
}

// RVA 0x27244; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27244U)));
    return target(self, p0, p1);
}

// RVA 0x2760C; ?Free@CConvertStr@@IEAAXXZ; PDB internal.
inline void CConvertStr_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2760CU)));
    target(self);
}

// RVA 0x27648; ?Free@CConvertStrW@@IEAAXXZ; PDB internal.
inline void CConvertStrW_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27648U)));
    target(self);
}

// RVA 0x2767C; ?Init@CStrIn@@IEAAXPEBGH@Z; PDB internal.
inline void CStrIn_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2767CU)));
    target(self, p0, p1);
}

// RVA 0x277D8; ?Init@CStrInW@@IEAAXPEBDH@Z; PDB internal.
inline void CStrInW_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x277D8U)));
    target(self, p0, p1);
}

// RVA 0x27DD8; ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHBoolSystemParametersInfoEx(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DD8U)));
    return target(p0, p1, p2);
}

// RVA 0x281B4; ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalcBitmapSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x281B4U)));
    return target(p0);
}

// RVA 0x28238; ?TTBChar64ToByte@@YAEG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TTBChar64ToByte(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28238U)));
    return target(p0);
}

// RVA 0x28920; ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DupWideToAnsi(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28920U)));
    return target(p0, p1);
}

// RVA 0x289B4; ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x289B4U)));
    return target(p0, p1);
}

// RVA 0x28BD4; ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedUI1String(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28BD4U)));
    return target(p0, p1);
}

// RVA 0x28F6C; ??$_ExecuteForAllSubkeys@V<lambda_390c66c2908903922ef572b807d19e3b>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_390c66c2908903922ef572b807d19e3b>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_390c66c2908903922ef572b807d19e3b(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28F6CU)));
    return target(self, p0, p1);
}

// RVA 0x290A4; ??$_ExecuteForAllSubkeys@V<lambda_992e90733cd57c24ad3649aaa7ef9657>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_992e90733cd57c24ad3649aaa7ef9657>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_992e90733cd57c24ad3649aaa7ef9657(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x290A4U)));
    return target(self, p0, p1);
}

// RVA 0x292A0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_1dd1e6ff5ba6ffe2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292A0U)));
    return target(self);
}

// RVA 0x292AC; ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_2b7d758c33fb082f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292ACU)));
    return target(self);
}

// RVA 0x292C0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_ecc4ff74b1529321(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292C0U)));
    return target(self, p0, p1);
}

// RVA 0x29340; ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__SetKeyForOpenMetadata(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29340U)));
    target(self, p0, p1, p2);
}

// RVA 0x29448; ?IERegGetValue@@YAJIPEAKPEAX00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValue(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29448U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x29498; ?IERegGetValueInternal@@YAJIPEAKPEAX00PEBG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValueInternal(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29498U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x298FC; ?IERegQueryInfoKey@@YAJPEBGHPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegQueryInfoKey(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x298FCU)));
    return target(p0, p1, p2, p3);
}

} // namespace windissect_calls
