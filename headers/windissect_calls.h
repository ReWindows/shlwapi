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
if (live_timestamp != 1436498394U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "de9678a5a347d7d63ab1b54ee5ac6db726c7bbc898a050f6523e99a44826ad1a"; }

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

// RVA 0x147C; ?SkipLeadingSpaces@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_SkipLeadingSpaces(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x147CU)));
    return target(p0);
}

// RVA 0x1560; ?startElement@CStubSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1560U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1600; ?RetrieveRootNodeAndNamespace@CStubSaxParser@@QEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser_RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1600U)));
    return target(self, p0, p1);
}

// RVA 0x16C8; ?SHSysAllocString@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHSysAllocString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C8U)));
    return target(p0, p1);
}

// RVA 0x1710; ?Release@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1710U)));
    return target(self);
}

// RVA 0x1768; ?_GetPathAndVarType@CXMLPropStore@@IEAAJAEBU_tagpropertykey@@PEAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetPathAndVarType(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1768U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1A00; ?_ReadProp@CXMLPropStore@@IEAAJPEBGGAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ReadProp(void* self, const void* p0, std::uint16_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1B30; ?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B30U)));
    return target(self, p0, p1);
}

// RVA 0x1C50; ?_InitXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__InitXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C50U)));
    return target(self);
}

// RVA 0x1E90; ?_EnsureXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsureXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E90U)));
    return target(self);
}

// RVA 0x1EE0; ?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE0U)));
    return target(self, p0, p1);
}

// RVA 0x1F70; ?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F70U)));
    return target(self, p0, p1);
}

// RVA 0x2010; ?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2010U)));
    return target(self, p0, p1);
}

// RVA 0x221C; ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddSchemaToCollection(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x221CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x22F4; ?_TerminateParsing@CXMLPropStoreSaxParser@@AEAAXXZ; PDB internal.
inline void CXMLPropStoreSaxParser__TerminateParsing(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22F4U)));
    target(self);
}

// RVA 0x2318; ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__EnsureTypeFromAttributes(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2318U)));
    target(self, p0, p1);
}

// RVA 0x2350; ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitVariantStringProperty(void* self, const void* p0, std::uint16_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2350U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2590; ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__CreateSchemaCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2590U)));
    return target(self, p0, p1);
}

// RVA 0x26D4; ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddUniversalSchemaToCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D4U)));
    return target(self, p0, p1);
}

// RVA 0x2868; ?_RetrieveRootNodeAndNamespace@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2868U)));
    return target(self, p0, p1, p2);
}

// RVA 0x29DC; ?_AddResourceSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBG1PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddResourceSchemaToCollection(void* self, void* p0, std::int32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29DCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2A50; ?_LoadDOMFromResource@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBGPEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromResource(void* self, void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2AF0; ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromStream(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AF0U)));
    return target(self, p0, p1);
}

// RVA 0x2BBC; ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitializeResultDPA(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBCU)));
    return target(self, p0);
}

// RVA 0x2E20; ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForContent(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E20U)));
    return target(self, p0, p1);
}

// RVA 0x2E8C; ?_AddEntryForOpenMetadata@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForOpenMetadata(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E8CU)));
    return target(self, p0);
}

// RVA 0x2EF8; ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryAndRetrieveReference(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EF8U)));
    return target(self, p0, p1);
}

// RVA 0x30C0; ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_Parse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30C0U)));
    return target(self, p0);
}

// RVA 0x34D0; ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34D0U)));
    return target(self);
}

// RVA 0x3510; ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3510U)));
    return target(self);
}

// RVA 0x3530; ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3530U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x38E0; ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38E0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3C70; ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C70U)));
    return target(self, p0, p1);
}

// RVA 0x3F8C; ??$_ExecuteForAllSubkeys@V<lambda_e974c21b25106426d4b8b7302ae6bfcd>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_e974c21b25106426d4b8b7302ae6bfcd>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_e974c21b25106426d4b8b7302ae6bfcd(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F8CU)));
    return target(self, p0, p1);
}

// RVA 0x4014; ?HrRegEnumKeyEx@@YAJPEAUHKEY__@@KPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegEnumKeyEx(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4014U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x40EC; ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Initialize(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40ECU)));
    return target(self, p0);
}

// RVA 0x4124; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4124U)));
    target(self);
}

// RVA 0x4158; ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Initialize_2(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4158U)));
    return target(self, p0, p1);
}

// RVA 0x4408; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4408U)));
    target(self);
}

// RVA 0x45F0; ?AppendPtr@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@QEAAJPEAUPROPVALUERESULT@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_e52e0a067778109b(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F0U)));
    return target(self, p0, p1);
}

// RVA 0x4630; ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_s_PropVariantResultClear(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4630U)));
    return target(p0, p1);
}

// RVA 0x4750; ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXmlPropSimpleXPathParser_ParseSimpleXpath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4750U)));
    return target(self, p0);
}

// RVA 0x4B64; ?AppendItem@?$CDSA_Base@UTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@@@QEAAJPEBUTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B64U)));
    return target(self, p0, p1);
}

// RVA 0x4B64; ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct__tagpropertykey__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B64U)));
    return target(self, p0, p1);
}

// RVA 0x4C54; ??8@YAHAEBU_tagpropertykey@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_operator(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C54U)));
    return target(p0, p1);
}

// RVA 0x4C84; ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitPropVariantFromStringEx(const void* p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C84U)));
    return target(p0, p1, p2);
}

// RVA 0x512C; ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitPropVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x512CU)));
    return target(p0, p1);
}

// RVA 0x5240; ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* ATL_AtlComPtrAssign(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5240U)));
    return target(self, p0, p1);
}

// RVA 0x52AC; ?IsProcessShutdownInProgress@@YA_NXZ; PDB internal.
[[nodiscard]] inline bool global_IsProcessShutdownInProgress() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52ACU)));
    return target();
}

// RVA 0x5384; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5384U)));
    return target(self);
}

// RVA 0x53B0; ?Release@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_30d3fa8af864175f(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53B0U)));
    return target(self);
}

// RVA 0x5920; ?_GetCachedViewStatePropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__GetCachedViewStatePropertyBag(const void* p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5920U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5B58; ?Init@CViewStatePropertyBag@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Init(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5B58U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5BC0; ?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BC0U)));
    return target(self, p0, p1);
}

// RVA 0x5C54; ?_EnsureWriteBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureWriteBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C54U)));
    return target(self, p0, p1);
}

// RVA 0x5D30; ?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5F08; ?_EnsureGlobalDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureGlobalDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F08U)));
    return target(self, p0, p1);
}

// RVA 0x5FA4; ?_EnsureFolderDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureFolderDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FA4U)));
    return target(self, p0, p1);
}

// RVA 0x6030; ?_IsSystemFolder@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSystemFolder(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6030U)));
    return target(self);
}

// RVA 0x60F0; ?_CanAccessFolderDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessFolderDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60F0U)));
    return target(self);
}

// RVA 0x6118; ?_EnsureUserDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUserDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6118U)));
    return target(self, p0, p1);
}

// RVA 0x61B0; ?_CanAccessUserDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessUserDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61B0U)));
    return target(self);
}

// RVA 0x61D4; ?_EnsureInheritBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureInheritBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D4U)));
    return target(self, p0, p1);
}

// RVA 0x6264; ?_FindNearestInheritBag@CViewStatePropertyBag@@AEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__FindNearestInheritBag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6264U)));
    return target(self, p0, p1);
}

// RVA 0x6390; ?_EnsureUpgradeBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUpgradeBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6390U)));
    return target(self, p0, p1);
}

// RVA 0x641C; ?_CreateBag@CViewStatePropertyBag@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CreateBag(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x641CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6514; ?_IsSamePidl@CViewStatePropertyBag@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSamePidl(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6514U)));
    return target(self, p0);
}

// RVA 0x6584; ?_GetViewStateKey@CViewStatePropertyBag@@AEAAPEAUHKEY__@@KK@Z; PDB internal.
[[nodiscard]] inline void* CViewStatePropertyBag__GetViewStateKey(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6584U)));
    return target(self, p0, p1);
}

// RVA 0x6660; ?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6660U)));
    return target(self, p0, p1);
}

// RVA 0x6828; ?_WriteStream@CRegPropertyBag@@AEAAJPEBGPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__WriteStream(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6828U)));
    return target(self, p0, p1);
}

// RVA 0x6930; ?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6930U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B90; ?_ReadBinary@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadBinary(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x6CC0; ?Release@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CC0U)));
    return target(self);
}

// RVA 0x6D90; ?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D90U)));
    return target(self, p0, p1);
}

// RVA 0x736C; ?s_GetRegKey@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKPEAUHKEY__@@PEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetRegKey(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x736CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7B90; ?GetConnectionPointSink@@YAJPEAUIUnknown@@PEBU_GUID@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetConnectionPointSink(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B90U)));
    return target(p0, p1, p2);
}

// RVA 0x7CBC; ?_AddCachedViewStatePropertyBag@@YAXPEAVCViewStatePropertyBag@@@Z; PDB internal.
inline void global__AddCachedViewStatePropertyBag(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CBCU)));
    target(p0);
}

// RVA 0x8058; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8058U)));
    target(p0);
}

// RVA 0x8058; ??3CZeroInitNew@@SAXPEAX@Z; PDB internal.
inline void CZeroInitNew_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8058U)));
    target(p0);
}

// RVA 0x80B4; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B4U)));
    return target();
}

// RVA 0x80E0; ?InvokeWithCancelProc@@YAJPEAUIDispatch@@PEAUSHINVOKEPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InvokeWithCancelProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E0U)));
    return target(p0, p1);
}

// RVA 0x8104; ?s_GetMRUSlots@CViewStatePropertyBag@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHKEY__@@QEAKKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetMRUSlots(const void* p0, std::uint32_t p1, void* p2, const void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8104U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x8288; ?s_GetMRUSize@CViewStatePropertyBag@@SAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CViewStatePropertyBag_s_GetMRUSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8288U)));
    return target(p0);
}

// RVA 0x86B0; ?_ValidateMUICache@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global__ValidateMUICache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B0U)));
    target(p0);
}

// RVA 0x9000; ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__LUAIsElevatedToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9000U)));
    return target(p0, p1, p2);
}

// RVA 0x933C; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x933CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x94C8; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94C8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9638; ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandedEnvironmentStringsCheckForTruncation(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9638U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA330; ?_ProcessAttach@@YAXPEAUHINSTANCE__@@@Z; PDB internal.
inline void global__ProcessAttach(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA330U)));
    target(p0);
}

// RVA 0xA830; ?IsValidDataBlock@@YAHPEAUtagDATABLOCKHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidDataBlock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA830U)));
    return target(p0);
}

// RVA 0xA960; ?_ProcessDetach@@YAXH@Z; PDB internal.
inline void global__ProcessDetach(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA960U)));
    target(p0);
}

// RVA 0xAAF4; ?FreeViewStatePropertyBagCache@@YAXXZ; PDB internal.
inline void global_FreeViewStatePropertyBagCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAF4U)));
    target();
}

// RVA 0xB0E0; ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetFirstEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E0U)));
    return target(self);
}

// RVA 0xB0F0; ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetLastEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F0U)));
    return target(self);
}

// RVA 0xB100; ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ModuleBase_GetObjectCount(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB100U)));
    return target(self);
}

// RVA 0xB270; ?StaticInitialize@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ; PDB internal.
[[nodiscard]] inline bool Module_1__class_Microsoft__WRL__Details__DefaultModule_1____StaticInitialize() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB270U)));
    return target();
}

// RVA 0xD0E0; ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____DecrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD0E0U)));
    return target(self);
}

// RVA 0xD100; ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____IncrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD100U)));
    return target(self);
}

// RVA 0xD1E0; ?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_0c68d6b0f321ef7c(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1E0U)));
    return target(self);
}

// RVA 0xD898; ?PrettifyFileDescription@@YAXPEAGPEBG@Z; PDB internal.
inline void global_PrettifyFileDescription(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD898U)));
    target(p0, p1);
}

// RVA 0xD934; ?_AllocValueString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD934U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDE60; ?SHGetDesktopUpgradePropertyBag@@YAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHGetDesktopUpgradePropertyBag(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE60U)));
    return target(p0, p1);
}

// RVA 0xDF20; ?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF20U)));
    return target(self, p0, p1, p2);
}

// RVA 0xDFA4; ?_ReadItemPositions@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadItemPositions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFA4U)));
    return target(self, p0);
}

// RVA 0xE03C; ?_AlreadyUpgraded@CDesktopUpgradePropertyBag@@AEAAHPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__AlreadyUpgraded(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE03CU)));
    return target(self, p0);
}

// RVA 0x114F0; ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ; PDB internal.
[[nodiscard]] inline void* ModuleBase_GetLock(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114F0U)));
    return target(self);
}

// RVA 0x11500; ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetMidEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11500U)));
    return target(self);
}

// RVA 0x11510; ?AddRef@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11510U)));
    return target(self);
}

// RVA 0x11580; ?CountProperties@CBasePropertyBag@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_CountProperties(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11580U)));
    return target(self, p0);
}

// RVA 0x11580; ?GetPropertyInfo@CBasePropertyBag@@UEAAJKKPEAUtagPROPBAG2@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_GetPropertyInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11580U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11580; ?LoadObject@CBasePropertyBag@@UEAAJPEBGKPEAUIUnknown@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_LoadObject(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11580U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11580; ?Read@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUIErrorLog@@PEAUtagVARIANT@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Read(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11580U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x11580; ?Write@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Write(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11580U)));
    return target(self, p0, p1, p2);
}

// RVA 0x11580; ?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11580U)));
    return target(self, p0, p1);
}

// RVA 0x115A0; ?AddRef@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115A0U)));
    return target(self);
}

// RVA 0x11600; ?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11600U)));
    return target(self, p0);
}

// RVA 0x116D0; ?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x116E0; ?_StandardDestroyCB@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_b72da3be1e3e30a8(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116E0U)));
    return target(p0, p1);
}

// RVA 0x116F0; ?InitNew@CXMLPropStore@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStore_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self);
}

// RVA 0x116F0; ?characters@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1);
}

// RVA 0x116F0; ?endDocument@CStubSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self);
}

// RVA 0x116F0; ?endElement@CStubSaxParser@@UEAAJPEBGH0H0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x116F0; ?endPrefixMapping@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1);
}

// RVA 0x116F0; ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1);
}

// RVA 0x116F0; ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_fatalError(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x116F0; ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWarning(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x116F0; ?ignorableWhitespace@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1);
}

// RVA 0x116F0; ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1);
}

// RVA 0x116F0; ?processingInstruction@CStubSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x116F0; ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x116F0; ?putDocumentLocator@CStubSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0);
}

// RVA 0x116F0; ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0);
}

// RVA 0x116F0; ?skippedEntity@CStubSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1);
}

// RVA 0x116F0; ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1);
}

// RVA 0x116F0; ?startDocument@CStubSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self);
}

// RVA 0x116F0; ?startPrefixMapping@CStubSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x116F0; ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116F0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x11720; ?AddRef@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_1dd1e6ff5ba6ffe2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11720U)));
    return target(self);
}

// RVA 0x11A80; ??__Fmodule@?1??Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ@YAXXZ; PDB internal.
inline void module__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A80U)));
    target(self);
}

// RVA 0x156DC; ?IsTrailByte@@YAHPEBD0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTrailByte(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156DCU)));
    return target(p0, p1);
}

// RVA 0x1584C; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1584CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x159CC; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159CCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16E84; ?PrettifyFileDescription@@YAXPEADPEBD@Z; PDB internal.
inline void global_PrettifyFileDescription_2(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E84U)));
    target(p0, p1);
}

// RVA 0x16F34; ?_AllocValueString@@YAJPEAUHKEY__@@PEBD1PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString_2(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F34U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1778C; ?Reg_GetCommand@@YAHPEAUHKEY__@@PEBG1PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Reg_GetCommand(void* p0, const void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1778CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x179B0; ?_AllowExeVerb@@YAHPEBGPEBUQUERYEXECB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllowExeVerb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x179B0U)));
    return target(p0, p1);
}

// RVA 0x17A8C; ?_AssocCopyVerb@@YAJPEAUHKEY__@@0PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCopyVerb(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A8CU)));
    return target(p0, p1, p2);
}

// RVA 0x17B74; ?_AssocCreateAppKey@@YAJPEBGHKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCreateAppKey(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B74U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17C74; ?_AssocIsDangerous@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocIsDangerous(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C74U)));
    return target(p0);
}

// RVA 0x17DE0; ?_AssocMakeCommand@@YAJKPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocMakeCommand(std::uint32_t p0, void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17ECC; ?_AssocOpenRegKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocOpenRegKey(void* p0, const void* p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17ECCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x17F44; ?_IsMSIPerUserInstall@@YAHPEAUIQueryAssociations@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__IsMSIPerUserInstall(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F44U)));
    return target(p0, p1, p2);
}

// RVA 0x1801C; ?_MakeCommandString@@YAJPEAKPEBG1AEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__MakeCommandString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1801CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18198; ?_OpenClasses@@YAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__OpenClasses(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18198U)));
    return target(p0, p1);
}

// RVA 0x181F0; ?_TryEnvSubst@@YAHAEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TryEnvSubst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x181F0U)));
    return target(p0);
}

// RVA 0x1823C; ?_TrySubst@@YAHAEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TrySubst(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1823CU)));
    return target(p0, p1);
}

// RVA 0x1A2B0; ?GetBatteryState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBatteryState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2B0U)));
    return target();
}

// RVA 0x1A590; ?GetDockedState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDockedState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A590U)));
    return target();
}

// RVA 0x1BC44; ?GetCipherStrength@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCipherStrength() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC44U)));
    return target();
}

// RVA 0x1BDB0; ?SHAboutInfoA@@YAHPEADK@Z; PE export.
[[nodiscard]] inline std::int32_t global_SHAboutInfoA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BDB0U)));
    return target(p0, p1);
}

// RVA 0x1BE38; ?SHAboutInfoWorker@@YAHPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHAboutInfoWorker(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE38U)));
    return target(p0, p1);
}

// RVA 0x1C4B8; ?ACGetLists@@YAPEAUIUnknown@@KK@Z; PDB internal.
[[nodiscard]] inline void* global_ACGetLists(std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C4B8U)));
    return target(p0, p1);
}

// RVA 0x1C69C; ?GetMsgBoxCheckRegPath@@YAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* global_GetMsgBoxCheckRegPath() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C69CU)));
    return target();
}

// RVA 0x1C728; ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IUnknown_SetOptions(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C728U)));
    return target(p0, p1);
}

// RVA 0x1C7C8; ?InitializeAndAddACLMRU@@YAJPEAUIObjMgr@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndAddACLMRU(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7C8U)));
    return target(p0, p1);
}

// RVA 0x1CA88; ?_OpenKey@@YAPEAUHKEY__@@PEAU1@PEBGHK@Z; PDB internal.
[[nodiscard]] inline void* global__OpenKey(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA88U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CB1C; ?_UpdateAutoCompleteFlags@@YAKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__UpdateAutoCompleteFlags(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB1CU)));
    return target(p0, p1);
}

// RVA 0x1E8CC; ?AddDIBSECTION@CThumbnailMaker@@QEAAJPEAUtagBITMAPINFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_AddDIBSECTION(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E8CCU)));
    return target(self, p0, p1);
}

// RVA 0x1EEFC; ?GetBITMAPINFO@CThumbnailMaker@@QEAAJPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetBITMAPINFO(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EEFCU)));
    return target(self, p0, p1);
}

// RVA 0x1F058; ?GetSharpenedBITMAPINFO@CThumbnailMaker@@QEAAJIPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetSharpenedBITMAPINFO(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F058U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1F284; ?Init@CThumbnailMaker@@QEAAJIIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Init(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F284U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1F330; ?Scale@CThumbnailMaker@@QEBAJPEAY02EIHPEAY02$$CBEIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Scale(const void* self, void* p0, std::uint32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, std::int32_t, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F330U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1FE14; ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetClassObject_1(void* self, void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE14U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1FF28; ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ; PDB internal.
[[nodiscard]] inline void* Module_1__class_Microsoft__WRL__Details__DefaultModule_1____Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF28U)));
    return target();
}

// RVA 0x1FF7C; ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetCacheEntry(void* self, void* p0, void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF7CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x20180; ?RegisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_GUID@@PEAPEAUIClassFactory@@PEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterCOMObject(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20180U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x20180; ?RegisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterWinRTObject(void* self, const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20180U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x20180; ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterCOMObject(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20180U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20180; ?UnregisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterWinRTObject(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20180U)));
    return target(self, p0, p1);
}

// RVA 0x201A4; ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z; PDB internal.
[[nodiscard]] inline bool Details_TerminateMap(void* self, void* p0, const void* p1, bool p2) {
    using Fn = bool (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x201A4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x205AC; ?IsBogusHRESULT@@YAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsBogusHRESULT(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x205ACU)));
    return target(p0);
}

// RVA 0x20AB0; ?ViewState_ReleaseBag@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ViewState_ReleaseBag(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20AB0U)));
    return target(p0, p1);
}

// RVA 0x20AF0; ?_EnsureReadBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureReadBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20AF0U)));
    return target(self, p0, p1);
}

// RVA 0x20B80; ?_NewStreamFromOld@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__NewStreamFromOld(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B80U)));
    return target(self, p0);
}

// RVA 0x20CAC; ?_PruneMRUTree@CViewStatePropertyBag@@AEAAXXZ; PDB internal.
inline void CViewStatePropertyBag__PruneMRUTree(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20CACU)));
    target(self);
}

// RVA 0x20DCC; ?_ReadFlags@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20DCCU)));
    return target(self, p0);
}

// RVA 0x20E64; ?s_ClearRegKey@CViewStatePropertyBag@@CAJPEAUHKEY__@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_ClearRegKey(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20E64U)));
    return target(p0, p1, p2);
}

// RVA 0x21288; ?Init@CIniPropertyBag@@QEAAJPEAUICachedPrivateProfile@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Init(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21288U)));
    return target(self, p0, p1);
}

// RVA 0x21300; ?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21300U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21430; ?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21430U)));
    return target(self, p0, p1);
}

// RVA 0x21524; ?_GetSectionAndName@CIniPropertyBag@@AEAAJPEBGPEAGI1I@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag__GetSectionAndName(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21524U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x217C0; ?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_ReadData(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x21894; ?_ReadULONGLONG@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadULONGLONG(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21894U)));
    return target(self, p0, p1);
}

// RVA 0x21B40; ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassBaseT_2__AsIID_class_Microsoft__WRL__Details__RuntimeClass_struct_M_d1e23e68a1ff3861(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21B40U)));
    return target(p0, p1, p2);
}

// RVA 0x21C40; ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z; PDB internal.
[[nodiscard]] inline void* CComBSTR_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C40U)));
    return target(self, p0);
}

// RVA 0x21CAC; ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComBSTR_Append(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21CACU)));
    return target(self, p0, p1);
}

// RVA 0x21D70; ?Commit@CXMLPropStore@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Commit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21D70U)));
    return target(self);
}

// RVA 0x21EE0; ?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21EE0U)));
    return target(self, p0, p1);
}

// RVA 0x21F90; ?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassIdentity(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21F90U)));
    return target(self, p0);
}

// RVA 0x21FC0; ?GetCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21FC0U)));
    return target(self, p0);
}

// RVA 0x22000; ?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22000U)));
    return target(self, p0, p1);
}

// RVA 0x22150; ?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22150U)));
    return target(self, p0);
}

// RVA 0x22230; ?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNamedValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22230U)));
    return target(self, p0, p1);
}

// RVA 0x222D8; ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x222D8U)));
    return target(p0, p1);
}

// RVA 0x22340; ?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize_2(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22340U)));
    return target(self, p0, p1);
}

// RVA 0x22370; ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InlineIsEqualGUID(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22370U)));
    return target(p0, p1);
}

// RVA 0x223A0; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@U?$InterfaceList@UISAXErrorHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_8bbca843eb5a8a57(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x223A0U)));
    return target(self, p0, p1);
}

// RVA 0x223B0; ?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetNamedValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x223B0U)));
    return target(self, p0, p1);
}

// RVA 0x22910; ?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22910U)));
    return target(self, p0, p1);
}

// RVA 0x229DC; ?_AddPropKeysToDSA@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__AddPropKeysToDSA(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x229DCU)));
    return target(self, p0, p1);
}

// RVA 0x22BE0; ?_CreateAttribute@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEBGPEAPEAUIXMLDOMAttribute@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttribute(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22BE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x22CE0; ?_CreateAttributes@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttributes(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22CE0U)));
    return target(self, p0, p1);
}

// RVA 0x22E68; ?_CreateNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateNode(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E68U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23094; ?_CreateRelativeXPath@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateRelativeXPath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23094U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23208; ?_CreateXPath@CXMLPropStore@@IEAAJPEBGPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateXPath(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23208U)));
    return target(self, p0, p1);
}

// RVA 0x233B4; ?_DeleteProp@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__DeleteProp(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x233B4U)));
    return target(self, p0);
}

// RVA 0x2348C; ?_EnsurePropDSA@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsurePropDSA(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2348CU)));
    return target(self);
}

// RVA 0x237E4; ?_GetAttributeFromNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetAttributeFromNode(void* self, void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x237E4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x238F0; ?_GetDocument@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMDocument@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetDocument(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x238F0U)));
    return target(self, p0);
}

// RVA 0x23940; ?_GetGenericPropsNode@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetGenericPropsNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23940U)));
    return target(self, p0);
}

// RVA 0x239E8; ?_LoadDOMFromStream@CXMLPropStore@@IEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__LoadDOMFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x239E8U)));
    return target(self, p0);
}

// RVA 0x23C0C; ?_NodeFromXPath@CXMLPropStore@@IEAAJPEBGAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__NodeFromXPath(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x23CF0; ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CAHPEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem___StandardDestroyCB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23CF0U)));
    return target(p0, p1);
}

// RVA 0x23D0C; ?_ValidateRoot@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ValidateRoot(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D0CU)));
    return target(self, p0);
}

// RVA 0x23DC4; ?_WriteProp@CXMLPropStore@@IEAAJPEBGAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__WriteProp(void* self, const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23DC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24000; ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_error(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24148; ?GetEntirePrivateProfileStringAorW@@YAPEAXPEBX00H@Z; PDB internal.
[[nodiscard]] inline void* global_GetEntirePrivateProfileStringAorW(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24148U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x241FC; ?GetPrivateProfileStringMultiW@@YAKPEBG0PEAG1K0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetPrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::uint32_t (*)(const void*, const void*, void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x241FCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x243C4; ?SetUnicode@CStrUTF7@@QEAAXPEBG@Z; PDB internal.
inline void CStrUTF7_SetUnicode(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x243C4U)));
    target(self, p0);
}

// RVA 0x244B8; ?WritePrivateProfileStringMultiW@@YAHPEBG0PEAGAEAVCStrUTF7@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WritePrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x244B8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2474C; ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z; PDB internal.
inline void global_SHTraceSQMCreateStringStreamEntry(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2474CU)));
    target(p0, p1);
}

// RVA 0x2479C; ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z; PDB internal.
inline void global_SHTraceSQMStream(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2479CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x249F4; ?_ZoneComputePaneStringSize@@YAHPEAUHWND__@@PEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ZoneComputePaneStringSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249F4U)));
    return target(p0, p1);
}

// RVA 0x2536C; ?ConfigureDialogButtonsWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogButtonsWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2536CU)));
    return target(p0, p1);
}

// RVA 0x254A8; ?ConfigureDialogWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x254A8U)));
    return target(p0, p1);
}

// RVA 0x25548; ?Dith15to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith15to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25548U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x25658; ?Dith16to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith16to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25658U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x25768; ?Dith24to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@1PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith24to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25768U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x25878; ?Dith8to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@21PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith8to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8, std::uint32_t p9, std::uint32_t p10, std::uint32_t p11, std::int32_t p12) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25878U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x259A0; ?DithScan15to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan15to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x25B88; ?DithScan16to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan16to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25B88U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x25D6C; ?DithScan24to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@1PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan24to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25D6CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x25F20; ?DithScan8to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@21PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan8to8(void* p0, const void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, const void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25F20U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x260D8; ?DitherTo8@@YAJPEAEJ0JAEBU_GUID@@PEAUtagRGBQUAD@@2PEBEJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DitherTo8(void* p0, std::int32_t p1, void* p2, std::int32_t p3, const void* p4, void* p5, void* p6, const void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, const void*, void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x260D8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x26E90; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E90U)));
    return target(self, p0, p1);
}

// RVA 0x26F30; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F30U)));
    target(self);
}

// RVA 0x26F70; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F70U)));
    return target(self, p0);
}

// RVA 0x270E4; ?Trim@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Trim(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x270E4U)));
    target(self);
}

// RVA 0x271E4; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x271E4U)));
    return target(self, p0, p1);
}

// RVA 0x275AC; ?Free@CConvertStr@@IEAAXXZ; PDB internal.
inline void CConvertStr_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x275ACU)));
    target(self);
}

// RVA 0x275E8; ?Free@CConvertStrW@@IEAAXXZ; PDB internal.
inline void CConvertStrW_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x275E8U)));
    target(self);
}

// RVA 0x2761C; ?Init@CStrIn@@IEAAXPEBGH@Z; PDB internal.
inline void CStrIn_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2761CU)));
    target(self, p0, p1);
}

// RVA 0x27778; ?Init@CStrInW@@IEAAXPEBDH@Z; PDB internal.
inline void CStrInW_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27778U)));
    target(self, p0, p1);
}

// RVA 0x27B9C; ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHBoolSystemParametersInfoEx(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27B9CU)));
    return target(p0, p1, p2);
}

// RVA 0x28150; ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalcBitmapSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28150U)));
    return target(p0);
}

// RVA 0x281D4; ?TTBChar64ToByte@@YAEG@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_TTBChar64ToByte(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x281D4U)));
    return target(p0);
}

// RVA 0x288BC; ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DupWideToAnsi(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x288BCU)));
    return target(p0, p1);
}

// RVA 0x28950; ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28950U)));
    return target(p0, p1);
}

// RVA 0x28B70; ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedUI1String(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28B70U)));
    return target(p0, p1);
}

// RVA 0x28F08; ??$_ExecuteForAllSubkeys@V<lambda_390c66c2908903922ef572b807d19e3b>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_390c66c2908903922ef572b807d19e3b>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_390c66c2908903922ef572b807d19e3b(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28F08U)));
    return target(self, p0, p1);
}

// RVA 0x29040; ??$_ExecuteForAllSubkeys@V<lambda_992e90733cd57c24ad3649aaa7ef9657>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_992e90733cd57c24ad3649aaa7ef9657>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_992e90733cd57c24ad3649aaa7ef9657(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29040U)));
    return target(self, p0, p1);
}

// RVA 0x29240; ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISAXContentHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClass_struct_Microsoft__WRL__Details__InterfaceList_struct_ISAXContentHa_ecc4ff74b1529321(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29240U)));
    return target(self, p0, p1);
}

// RVA 0x292C0; ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__SetKeyForOpenMetadata(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292C0U)));
    target(self, p0, p1, p2);
}

// RVA 0x293C8; ?IERegGetValue@@YAJIPEAKPEAX00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValue(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x293C8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x29418; ?IERegGetValueInternal@@YAJIPEAKPEAX00PEBG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValueInternal(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29418U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2987C; ?IERegQueryInfoKey@@YAJPEBGHPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegQueryInfoKey(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2987CU)));
    return target(p0, p1, p2, p3);
}

} // namespace windissect_calls
