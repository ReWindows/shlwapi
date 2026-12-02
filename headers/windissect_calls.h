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
if (live_timestamp != 1812323148U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "51f2ff86a0ddc3fada422a18d4168bc0240ad8341937fd2df0f0457a912de823"; }

// RVA 0x1F5C; ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalcBitmapSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5CU)));
    return target(p0);
}

// RVA 0x205C; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x205CU)));
    return target();
}

// RVA 0x2154; ?_OpenKey@@YAPEAUHKEY__@@PEAU1@PEBGHK@Z; PDB internal.
[[nodiscard]] inline void* global__OpenKey(void* p0, const void* p1, std::int32_t p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, const void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2154U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2688; ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__LUAIsElevatedToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2688U)));
    return target(p0, p1, p2);
}

// RVA 0x2C60; ?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C60U)));
    return target(self, p0, p1);
}

// RVA 0x2CCC; ?_EnsureWriteBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureWriteBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCCU)));
    return target(self, p0, p1);
}

// RVA 0x2D8C; ?_FindNearestInheritBag@CViewStatePropertyBag@@AEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__FindNearestInheritBag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D8CU)));
    return target(self, p0, p1);
}

// RVA 0x2E48; ?s_GetMRUSlots@CViewStatePropertyBag@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHKEY__@@QEAKKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetMRUSlots(const void* p0, std::uint32_t p1, void* p2, const void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E48U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2F94; ?s_GetMRUSize@CViewStatePropertyBag@@SAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CViewStatePropertyBag_s_GetMRUSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F94U)));
    return target(p0);
}

// RVA 0x308C; ?_CanAccessFolderDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessFolderDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x308CU)));
    return target(self);
}

// RVA 0x30B4; ?_CanAccessUserDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessUserDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B4U)));
    return target(self);
}

// RVA 0x30E0; ?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x33E8; ?_EnsureFolderDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureFolderDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33E8U)));
    return target(self, p0, p1);
}

// RVA 0x3490; ?_CreateBag@CViewStatePropertyBag@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CreateBag(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3490U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3644; ?s_GetRegKey@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKPEAUHKEY__@@PEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetRegKey(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3644U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3728; ?_GetViewStateKey@CViewStatePropertyBag@@AEAAPEAUHKEY__@@KK@Z; PDB internal.
[[nodiscard]] inline void* CViewStatePropertyBag__GetViewStateKey(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3728U)));
    return target(self, p0, p1);
}

// RVA 0x3FB8; ?_IsSystemFolder@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSystemFolder(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FB8U)));
    return target(self);
}

// RVA 0x42F0; ?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45F0; ?_ProcessAttach@@YAXPEAUHINSTANCE__@@@Z; PDB internal.
inline void global__ProcessAttach(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45F0U)));
    target(p0);
}

// RVA 0x4A88; ?IsValidDataBlock@@YAHPEAUtagDATABLOCKHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsValidDataBlock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A88U)));
    return target(p0);
}

// RVA 0x4F60; ?Release@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F60U)));
    return target(self);
}

// RVA 0x4FA0; ?_ProcessDetach@@YAXH@Z; PDB internal.
inline void global__ProcessDetach(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FA0U)));
    target(p0);
}

// RVA 0x5134; ?FreeViewStatePropertyBagCache@@YAXXZ; PDB internal.
inline void global_FreeViewStatePropertyBagCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5134U)));
    target();
}

// RVA 0x5A50; ?_GetCachedViewStatePropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__GetCachedViewStatePropertyBag(const void* p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A50U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5C3C; ?_IsSamePidl@CViewStatePropertyBag@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSamePidl(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C3CU)));
    return target(self, p0);
}

// RVA 0x5CAC; ?_AddCachedViewStatePropertyBag@@YAXPEAVCViewStatePropertyBag@@@Z; PDB internal.
inline void global__AddCachedViewStatePropertyBag(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CACU)));
    target(p0);
}

// RVA 0x5DC4; ?Init@CViewStatePropertyBag@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Init(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6198; ?StaticInitialize@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@CA_NXZ; PDB internal.
[[nodiscard]] inline bool Module_1__class_Microsoft__WRL__Details__DefaultModule_1____StaticInitialize() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6198U)));
    return target();
}

// RVA 0x61C0; ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ; PDB internal.
[[nodiscard]] inline void* Module_1__class_Microsoft__WRL__Details__DefaultModule_1____Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61C0U)));
    return target();
}

// RVA 0x6630; ?CalcAspectScaledRect@@YAXPEBUtagSIZE@@HPEAUtagRECT@@@Z; PDB internal.
inline void global_CalcAspectScaledRect(const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6630U)));
    target(p0, p1, p2);
}

// RVA 0x6C50; ?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C50U)));
    return target(self, p0, p1);
}

// RVA 0x6E9C; ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandedEnvironmentStringsCheckForTruncation(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E9CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x71F0; ?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71F0U)));
    return target(self, p0, p1);
}

// RVA 0x73C4; ?_WriteStream@CRegPropertyBag@@AEAAJPEBGPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__WriteStream(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C4U)));
    return target(self, p0, p1);
}

// RVA 0x7AA0; ?_ValidateMUICache@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global__ValidateMUICache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AA0U)));
    target(p0);
}

// RVA 0x7E00; ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____DecrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E00U)));
    return target(self);
}

// RVA 0x7E20; ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetFirstEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E20U)));
    return target(self);
}

// RVA 0x7E30; ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetLastEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E30U)));
    return target(self);
}

// RVA 0x7E40; ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ; PDB internal.
[[nodiscard]] inline void* ModuleBase_GetLock(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E40U)));
    return target(self);
}

// RVA 0x7E50; ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetMidEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E50U)));
    return target(self);
}

// RVA 0x7E60; ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ModuleBase_GetObjectCount(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E60U)));
    return target(self);
}

// RVA 0x7E70; ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____IncrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E70U)));
    return target(self);
}

// RVA 0x7E90; ?AddRef@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E90U)));
    return target(self);
}

// RVA 0x7EB0; ?CountProperties@CBasePropertyBag@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_CountProperties(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB0U)));
    return target(self, p0);
}

// RVA 0x7EB0; ?GetPropertyInfo@CBasePropertyBag@@UEAAJKKPEAUtagPROPBAG2@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_GetPropertyInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7EB0; ?LoadObject@CBasePropertyBag@@UEAAJPEBGKPEAUIUnknown@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_LoadObject(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7EB0; ?Read@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUIErrorLog@@PEAUtagVARIANT@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Read(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x7EB0; ?Write@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Write(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EB0; ?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB0U)));
    return target(self, p0, p1);
}

// RVA 0x7EC0; ?AddRef@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EC0U)));
    return target(self);
}

// RVA 0x7EE0; ?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE0U)));
    return target(self, p0);
}

// RVA 0x7F00; ?InitNew@CXMLPropStore@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStore_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self);
}

// RVA 0x7F00; ?characters@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1);
}

// RVA 0x7F00; ?endDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self);
}

// RVA 0x7F00; ?endElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7F00; ?endPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1);
}

// RVA 0x7F00; ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1);
}

// RVA 0x7F00; ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_fatalError(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F00; ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWarning(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F00; ?ignorableWhitespace@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1);
}

// RVA 0x7F00; ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1);
}

// RVA 0x7F00; ?processingInstruction@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7F00; ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7F00; ?putDocumentLocator@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0);
}

// RVA 0x7F00; ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0);
}

// RVA 0x7F00; ?skippedEntity@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1);
}

// RVA 0x7F00; ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1);
}

// RVA 0x7F00; ?startDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self);
}

// RVA 0x7F00; ?startPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7F00; ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F00U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7F10; ?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F20; ?_StandardDestroyCB@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_b72da3be1e3e30a8(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F20U)));
    return target(p0, p1);
}

// RVA 0x8BE0; ?InvokeWithCancelProc@@YAJPEAUIDispatch@@PEAUSHINVOKEPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InvokeWithCancelProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE0U)));
    return target(p0, p1);
}

// RVA 0x90E0; ?_ReadBinary@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadBinary(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x92C0; ?SHGetDesktopUpgradePropertyBag@@YAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHGetDesktopUpgradePropertyBag(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92C0U)));
    return target(p0, p1);
}

// RVA 0x93F0; ?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE4A0; ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtQueryWnfStateData(const void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4A0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xE520; ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtUpdateWnfStateData(const void* p0, const void* p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE520U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xE658; ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfig_FireNotification(void* p0, std::uint32_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE658U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE804; ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z; PDB internal.
inline void global_wil_details_StagingConfig_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE804U)));
    target(p0);
}

// RVA 0xED1C; ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EvaluateCurrentState(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xED1CU)));
    return target(p0);
}

// RVA 0xEDC8; ?QueryFeatureOverride@@YAHIPEAW4reg_FeatureEnabledState@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_QueryFeatureOverride(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEDC8U)));
    return target(p0, p1);
}

// RVA 0xEF00; ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownDecrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF00U)));
    return target(self, p0);
}

// RVA 0xEF28; ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownIncrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF28U)));
    return target(self, p0);
}

// RVA 0xF550; ??__FmoduleSingleton@?1??Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ@YAXXZ; PDB internal.
inline void moduleSingleton__dynamic_atexit_destructor(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF550U)));
    target(self);
}

// RVA 0x139A8; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x139A8U)));
    return target();
}

// RVA 0x14188; ?IsTrailByte@@YAHPEBD0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTrailByte(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14188U)));
    return target(p0, p1);
}

// RVA 0x142C4; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x142C4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14444; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14444U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x15964; ?PrettifyFileDescription@@YAXPEADPEBD@Z; PDB internal.
inline void global_PrettifyFileDescription(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15964U)));
    target(p0, p1);
}

// RVA 0x15A14; ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHAddSkipBindCtx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A14U)));
    return target(p0, p1);
}

// RVA 0x15A8C; ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHCreateSkipBindCtx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A8CU)));
    return target(p0, p1);
}

// RVA 0x15B34; ?_AllocValueString@@YAJPEAUHKEY__@@PEBD1PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B34U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16530; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16530U)));
    return target(self, p0, p1);
}

// RVA 0x165D0; ?Reg_GetCommand@@YAHPEAUHKEY__@@PEBG1PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Reg_GetCommand(void* p0, const void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165D0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x167DC; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x167DCU)));
    target(self);
}

// RVA 0x1681C; ?SHWindowsPolicyAllocValue@@YAJAEBU_GUID@@PEAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHWindowsPolicyAllocValue(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1681CU)));
    return target(p0, p1, p2);
}

// RVA 0x168F8; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168F8U)));
    return target(self, p0);
}

// RVA 0x16AE4; ?Trim@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Trim(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16AE4U)));
    target(self);
}

// RVA 0x16BE0; ?_AllowExeVerb@@YAHPEBGPEBUQUERYEXECB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllowExeVerb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16BE0U)));
    return target(p0, p1);
}

// RVA 0x16CAC; ?_AssocCopyVerb@@YAJPEAUHKEY__@@0PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCopyVerb(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16CACU)));
    return target(p0, p1, p2);
}

// RVA 0x16D94; ?_AssocCreateAppKey@@YAJPEBGHKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCreateAppKey(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D94U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16EF8; ?_AssocIsDangerous@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocIsDangerous(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EF8U)));
    return target(p0);
}

// RVA 0x17040; ?_AssocMakeCommand@@YAJKPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocMakeCommand(std::uint32_t p0, void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17040U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1712C; ?_AssocOpenRegKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocOpenRegKey(void* p0, const void* p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1712CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1719C; ?_IsMSIPerUserInstall@@YAHPEAUIQueryAssociations@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__IsMSIPerUserInstall(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1719CU)));
    return target(p0, p1, p2);
}

// RVA 0x17250; ?_MakeCommandString@@YAJPEAKPEBG1AEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__MakeCommandString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17250U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x173CC; ?_OpenClasses@@YAJKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__OpenClasses(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x173CCU)));
    return target(p0, p1);
}

// RVA 0x17424; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17424U)));
    return target(self, p0, p1);
}

// RVA 0x174D0; ?_TryEnvSubst@@YAHAEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TryEnvSubst(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x174D0U)));
    return target(p0);
}

// RVA 0x1751C; ?_TrySubst@@YAHAEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TrySubst(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1751CU)));
    return target(p0, p1);
}

// RVA 0x18A10; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18A10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x18BA4; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18BA4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x19708; ?PrettifyFileDescription@@YAXPEAGPEBG@Z; PDB internal.
inline void global_PrettifyFileDescription_2(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19708U)));
    target(p0, p1);
}

// RVA 0x197CC; ?_AllocValueString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString_2(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x197CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19DF0; ?GetBatteryState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBatteryState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19DF0U)));
    return target();
}

// RVA 0x1A0D8; ?GetDockedState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDockedState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A0D8U)));
    return target();
}

// RVA 0x1A2C4; ?Free@CConvertStrW@@IEAAXXZ; PDB internal.
inline void CConvertStrW_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2C4U)));
    target(self);
}

// RVA 0x1A2F8; ?Init@CStrInW@@IEAAXPEBDH@Z; PDB internal.
inline void CStrInW_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2F8U)));
    target(self, p0, p1);
}

// RVA 0x1BB54; ?GetCipherStrength@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCipherStrength() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB54U)));
    return target();
}

// RVA 0x1BC90; ?SHAboutInfoA@@YAHPEADK@Z; PE export.
[[nodiscard]] inline std::int32_t global_SHAboutInfoA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BC90U)));
    return target(p0, p1);
}

// RVA 0x1BD18; ?SHAboutInfoWorker@@YAHPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHAboutInfoWorker(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BD18U)));
    return target(p0, p1);
}

// RVA 0x1C32C; ?ACGetLists@@YAPEAUIUnknown@@KK@Z; PDB internal.
[[nodiscard]] inline void* global_ACGetLists(std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C32CU)));
    return target(p0, p1);
}

// RVA 0x1C4D4; ?GetMsgBoxCheckRegPath@@YAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* global_GetMsgBoxCheckRegPath() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C4D4U)));
    return target();
}

// RVA 0x1C560; ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IContextMenu_SetInvokeVerbs(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C560U)));
    return target(p0, p1, p2);
}

// RVA 0x1C5F8; ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IUnknown_SetOptions(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C5F8U)));
    return target(p0, p1);
}

// RVA 0x1C67C; ?InitializeAndAddACLMRU@@YAJPEAUIObjMgr@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndAddACLMRU(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C67CU)));
    return target(p0, p1);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIContextMenuForProgInvoke@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IContextMenuForProgInvoke__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIIdentityPath@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IIdentityPath__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIPersistStreamInit@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPersistStreamInit__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPropertyDescription__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UISAXXMLReader@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ISAXXMLReader__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIXMLDOMDocument2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMDocument2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMElement__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C76C; ?InternalRelease@?$ComPtr@VCXMLPropStoreSaxParser@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_CXMLPropStoreSaxParser__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C76CU)));
    return target(self);
}

// RVA 0x1C948; ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHBoolSystemParametersInfoEx(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C948U)));
    return target(p0, p1, p2);
}

// RVA 0x1CA04; ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHInvokeCommandOnContextMenu2(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA04U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1CC2C; ?_UpdateAutoCompleteFlags@@YAKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__UpdateAutoCompleteFlags(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC2CU)));
    return target(p0, p1);
}

// RVA 0x1E91C; ?AddDIBSECTION@CThumbnailMaker@@QEAAJPEAUtagBITMAPINFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_AddDIBSECTION(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E91CU)));
    return target(self, p0, p1);
}

// RVA 0x1EF4C; ?GetBITMAPINFO@CThumbnailMaker@@QEAAJPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetBITMAPINFO(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF4CU)));
    return target(self, p0, p1);
}

// RVA 0x1F0F0; ?GetSharpenedBITMAPINFO@CThumbnailMaker@@QEAAJIPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetSharpenedBITMAPINFO(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F0F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1F320; ?Init@CThumbnailMaker@@QEAAJIIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Init(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F320U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1F3CC; ?Scale@CThumbnailMaker@@QEBAJPEAY02EIHPEAY02$$CBEIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Scale(const void* self, void* p0, std::uint32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, std::int32_t, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F3CCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1FC10; ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetClassObject_1(void* self, void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FC10U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1FD48; ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetCacheEntry(void* self, void* p0, void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FD48U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1FEE0; ?RegisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_GUID@@PEAPEAUIClassFactory@@PEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterCOMObject(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FEE0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1FEE0; ?RegisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterWinRTObject(void* self, const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FEE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1FEE0; ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterCOMObject(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FEE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1FEE0; ?UnregisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU<unnamed-type-RO_REGISTRATION_COOKIE>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterWinRTObject(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FEE0U)));
    return target(self, p0, p1);
}

// RVA 0x20998; ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z; PDB internal.
[[nodiscard]] inline bool Details_TerminateMap(void* self, void* p0, const void* p1, bool p2) {
    using Fn = bool (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20998U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20E24; ?IsBogusHRESULT@@YAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsBogusHRESULT(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20E24U)));
    return target(p0);
}

// RVA 0x21440; ?ViewState_ReleaseBag@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ViewState_ReleaseBag(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21440U)));
    return target(p0, p1);
}

// RVA 0x21468; ?_AlreadyUpgraded@CDesktopUpgradePropertyBag@@AEAAHPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__AlreadyUpgraded(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21468U)));
    return target(self, p0);
}

// RVA 0x214D0; ?_EnsureReadBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureReadBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x214D0U)));
    return target(self, p0, p1);
}

// RVA 0x21560; ?_GetOldDesktopViewStream@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@XZ; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__GetOldDesktopViewStream(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21560U)));
    return target(self);
}

// RVA 0x21670; ?_NewStreamFromOld@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__NewStreamFromOld(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21670U)));
    return target(self, p0);
}

// RVA 0x2176C; ?_PruneMRUTree@CViewStatePropertyBag@@AEAAXXZ; PDB internal.
inline void CViewStatePropertyBag__PruneMRUTree(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2176CU)));
    target(self);
}

// RVA 0x2186C; ?_ReadFlags@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2186CU)));
    return target(self, p0);
}

// RVA 0x21904; ?_ReadItemPositions@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadItemPositions(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21904U)));
    return target(self, p0);
}

// RVA 0x2196C; ?s_ClearRegKey@CViewStatePropertyBag@@CAJPEAUHKEY__@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_ClearRegKey(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2196CU)));
    return target(p0, p1, p2);
}

// RVA 0x21E98; ?Init@CIniPropertyBag@@QEAAJPEAUICachedPrivateProfile@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Init(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21E98U)));
    return target(self, p0, p1);
}

// RVA 0x21EF0; ?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21EF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x220D0; ?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220D0U)));
    return target(self, p0, p1);
}

// RVA 0x221C8; ?_GetSectionAndName@CIniPropertyBag@@AEAAJPEBGPEAGI1I@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag__GetSectionAndName(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x221C8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x22460; ?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_ReadData(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22460U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x22528; ?_ReadULONGLONG@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadULONGLONG(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22528U)));
    return target(self, p0, p1);
}

// RVA 0x227D0; ??$MakeAndInitialize@VCXMLPropStoreSaxParser@@V1@AEAPEAUHKEY__@@W4SAXPARSER_READ_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCXMLPropStoreSaxParser@@AEAPEAUHKEY__@@$$QEAW4SAXPARSER_READ_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_CXMLPropStoreSaxParser__class_CXMLPropStoreSaxP_b212451ee3272f8c(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x227D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23264; ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z; PDB internal.
[[nodiscard]] inline void* CComBSTR_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23264U)));
    return target(self, p0);
}

// RVA 0x232A0; ??8@YAHAEBU_tagpropertykey@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_operator(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x232A0U)));
    return target(p0, p1);
}

// RVA 0x234E0; ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_a70ea4efc72bf8b9(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x234E0U)));
    return target(self);
}

// RVA 0x234F0; ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_c051db30f7eded9c(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x234F0U)));
    return target(self);
}

// RVA 0x234FC; ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComBSTR_Append(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x234FCU)));
    return target(self, p0, p1);
}

// RVA 0x235B8; ?AppendItem@?$CDSA_Base@UTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@@@QEAAJPEBUTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x235B8U)));
    return target(self, p0, p1);
}

// RVA 0x235B8; ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct__tagpropertykey__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x235B8U)));
    return target(self, p0, p1);
}

// RVA 0x235E4; ?AppendPtr@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@QEAAJPEAUPROPVALUERESULT@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_e52e0a067778109b(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x235E4U)));
    return target(self, p0, p1);
}

// RVA 0x23620; ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* ATL_AtlComPtrAssign(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23620U)));
    return target(self, p0, p1);
}

// RVA 0x236C0; ?Commit@CXMLPropStore@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Commit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x236C0U)));
    return target(self);
}

// RVA 0x23830; ?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23830U)));
    return target(self, p0, p1);
}

// RVA 0x238C0; ?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassIdentity(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x238C0U)));
    return target(self, p0);
}

// RVA 0x238F0; ?GetCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x238F0U)));
    return target(self, p0);
}

// RVA 0x23930; ?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23930U)));
    return target(self, p0, p1);
}

// RVA 0x23A60; ?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A60U)));
    return target(self, p0);
}

// RVA 0x23B30; ?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNamedValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B30U)));
    return target(self, p0, p1);
}

// RVA 0x23BF0; ?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23BF0U)));
    return target(self, p0, p1);
}

// RVA 0x23C8C; ?HrRegEnumKeyEx@@YAJPEAUHKEY__@@KPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegEnumKeyEx(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C8CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x23CD8; ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitPropVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23CD8U)));
    return target(p0, p1);
}

// RVA 0x23D94; ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23D94U)));
    return target(p0, p1);
}

// RVA 0x23DF4; ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Initialize(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23DF4U)));
    return target(self, p0);
}

// RVA 0x23E30; ?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23E30U)));
    return target(self, p0, p1);
}

// RVA 0x23ED0; ?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize_2(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23ED0U)));
    return target(self, p0, p1);
}

// RVA 0x23F28; ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InlineIsEqualGUID(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F28U)));
    return target(p0, p1);
}

// RVA 0x23F58; ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_c5ab55d6182b220c(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F58U)));
    return target(self);
}

// RVA 0x23F68; ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_87561b91d48a0765(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F68U)));
    return target(self);
}

// RVA 0x23F80; ?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F80U)));
    return target(self, p0, p1);
}

// RVA 0x24080; ?LoadStreamFromResourceHandle@@YAJPEAUHINSTANCE__@@PEAUHRSRC__@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadStreamFromResourceHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24080U)));
    return target(p0, p1, p2);
}

// RVA 0x241E8; ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_Parse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x241E8U)));
    return target(self, p0);
}

// RVA 0x2453C; ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXmlPropSimpleXPathParser_ParseSimpleXpath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2453CU)));
    return target(self, p0);
}

// RVA 0x248F0; ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_bdfd538f16e29f42(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x248F0U)));
    return target(self, p0, p1);
}

// RVA 0x24960; ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_5ba3f0abb6685c77(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24960U)));
    return target(self, p0, p1);
}

// RVA 0x24A00; ?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A00U)));
    return target(self, p0, p1);
}

// RVA 0x24A20; ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_b9a073654fbf308e(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A20U)));
    return target(self);
}

// RVA 0x24A80; ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_7df71d311ee720bd(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A80U)));
    return target(self);
}

// RVA 0x24AE0; ?Release@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24AE0U)));
    return target(self);
}

// RVA 0x24C18; ?RetrieveRootNodeAndNamespace@CStubSaxParser2@CXMLPropStoreSaxParser@@QEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser2_RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C18U)));
    return target(self, p0, p1);
}

// RVA 0x24DF8; ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHRegValueExists(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24DF8U)));
    return target(p0, p1, p2);
}

// RVA 0x24E2C; ?SHSysAllocString@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHSysAllocString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24E2CU)));
    return target(p0, p1);
}

// RVA 0x24E70; ?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetNamedValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24E70U)));
    return target(self, p0, p1);
}

// RVA 0x25350; ?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25350U)));
    return target(self, p0, p1);
}

// RVA 0x2570C; ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TextToBlob2(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2570CU)));
    return target(p0, p1, p2);
}

// RVA 0x257C4; ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VarTypeFromStringCch(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x257C4U)));
    return target(p0, p1, p2);
}

// RVA 0x25860; ?VarTypeToString@@YAJGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VarTypeToString(std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25860U)));
    return target(p0, p1);
}

// RVA 0x258A4; ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryAndRetrieveReference(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x258A4U)));
    return target(self, p0, p1);
}

// RVA 0x2597C; ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForContent(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2597CU)));
    return target(self, p0, p1);
}

// RVA 0x25A0C; ?_AddEntryForOpenMetadata@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForOpenMetadata(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25A0CU)));
    return target(self, p0);
}

// RVA 0x25AA0; ?_AddPropKeysToDSA@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__AddPropKeysToDSA(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25AA0U)));
    return target(self, p0, p1);
}

// RVA 0x25C74; ?_AddResourceSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBG1PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddResourceSchemaToCollection(void* self, void* p0, std::int32_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25C74U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x25D10; ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddSchemaToCollection(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25D10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25DE8; ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddUniversalSchemaToCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25DE8U)));
    return target(self, p0, p1);
}

// RVA 0x2601C; ?_CreateAttribute@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEBGPEAPEAUIXMLDOMAttribute@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttribute(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2601CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x26110; ?_CreateAttributes@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttributes(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26110U)));
    return target(self, p0, p1);
}

// RVA 0x26290; ?_CreateNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateNode(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2649C; ?_CreateRelativeXPath@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateRelativeXPath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2649CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x2660C; ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__CreateSchemaCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2660CU)));
    return target(self, p0, p1);
}

// RVA 0x26750; ?_CreateXPath@CXMLPropStore@@IEAAJPEBGPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateXPath(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26750U)));
    return target(self, p0, p1);
}

// RVA 0x268F0; ?_DeleteProp@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__DeleteProp(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x268F0U)));
    return target(self, p0);
}

// RVA 0x269A8; ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DupWideToAnsi(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x269A8U)));
    return target(p0, p1);
}

// RVA 0x26B40; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26B40U)));
    target(self);
}

// RVA 0x26B70; ?_EnsurePropDSA@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsurePropDSA(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26B70U)));
    return target(self);
}

// RVA 0x26EB4; ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__EnsureTypeFromAttributes(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26EB4U)));
    target(self, p0, p1);
}

// RVA 0x26F64; ?_EnsureXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsureXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F64U)));
    return target(self);
}

// RVA 0x26FA4; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26FA4U)));
    target(self);
}

// RVA 0x26FD8; ?_GetAttributeFromNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetAttributeFromNode(void* self, void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26FD8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x270BC; ?_GetGenericPropsNode@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetGenericPropsNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x270BCU)));
    return target(self, p0);
}

// RVA 0x2715C; ?_GetPathAndVarType@CXMLPropStore@@IEAAJAEBU_tagpropertykey@@PEAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetPathAndVarType(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2715CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x27480; ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27480U)));
    return target(p0, p1);
}

// RVA 0x276A0; ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedUI1String(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x276A0U)));
    return target(p0, p1);
}

// RVA 0x27844; ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitVariantStringProperty(void* self, const void* p0, std::uint16_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27844U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x27B28; ?_InitXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__InitXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27B28U)));
    return target(self);
}

// RVA 0x27E8C; ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____InitializeFromRegistry(void* self, void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27E8CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x2805C; ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitializeResultDPA(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2805CU)));
    return target(self, p0);
}

// RVA 0x282E8; ?_LoadDOMFromResource@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBGPEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromResource(void* self, void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x282E8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x283B4; ?_LoadDOMFromStream@CXMLPropStore@@IEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__LoadDOMFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x283B4U)));
    return target(self, p0);
}

// RVA 0x285B8; ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromStream(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x285B8U)));
    return target(self, p0, p1);
}

// RVA 0x287A0; ?_NodeFromXPath@CXMLPropStore@@IEAAJPEBGAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__NodeFromXPath(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x287A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x28860; ?_ReadProp@CXMLPropStore@@IEAAJPEBGGAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ReadProp(void* self, const void* p0, std::uint16_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x28AAC; ?_RetrieveRootNodeAndNamespace@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28AACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x28C00; ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__SetKeyForOpenMetadata(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28C00U)));
    target(self, p0, p1, p2);
}

// RVA 0x28D10; ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CAHPEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem___StandardDestroyCB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28D10U)));
    return target(p0, p1);
}

// RVA 0x28D2C; ?_TerminateParsing@CXMLPropStoreSaxParser@@AEAAXXZ; PDB internal.
inline void CXMLPropStoreSaxParser__TerminateParsing(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28D2CU)));
    target(self);
}

// RVA 0x28D58; ?_ValidateRoot@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ValidateRoot(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28D58U)));
    return target(self, p0);
}

// RVA 0x28E10; ?_WriteProp@CXMLPropStore@@IEAAJPEBGAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__WriteProp(void* self, const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28E10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x29030; ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29030U)));
    return target(self, p0, p1);
}

// RVA 0x29250; ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29250U)));
    return target(self);
}

// RVA 0x29270; ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29270U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x29940; ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_error(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29940U)));
    return target(self, p0, p1, p2);
}

// RVA 0x29A10; ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_s_PropVariantResultClear(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29A10U)));
    return target(p0, p1);
}

// RVA 0x29A50; ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29A50U)));
    return target(self);
}

// RVA 0x29AC0; ?startElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29AC0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x29B60; ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B60U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2A7FC; ?Free@CConvertStr@@IEAAXXZ; PDB internal.
inline void CConvertStr_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A7FCU)));
    target(self);
}

// RVA 0x2A838; ?GetEntirePrivateProfileStringAorW@@YAPEAXPEBX00H@Z; PDB internal.
[[nodiscard]] inline void* global_GetEntirePrivateProfileStringAorW(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A838U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2A8EC; ?GetPrivateProfileStringMultiW@@YAKPEBG0PEAG1K0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetPrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::uint32_t (*)(const void*, const void*, void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A8ECU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2AAB8; ?Init@CStrIn@@IEAAXPEBGH@Z; PDB internal.
inline void CStrIn_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AAB8U)));
    target(self, p0, p1);
}

// RVA 0x2AC18; ?SetUnicode@CStrUTF7@@QEAAXPEBG@Z; PDB internal.
inline void CStrUTF7_SetUnicode(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AC18U)));
    target(self, p0);
}

// RVA 0x2AD0C; ?WritePrivateProfileStringMultiW@@YAHPEBG0PEAGAEAVCStrUTF7@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WritePrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AD0CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2AF9C; ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z; PDB internal.
inline void global_SHTraceSQMCreateStringStreamEntry(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AF9CU)));
    target(p0, p1);
}

// RVA 0x2AFEC; ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z; PDB internal.
inline void global_SHTraceSQMStream(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AFECU)));
    target(p0, p1, p2, p3);
}

// RVA 0x2B244; ?_ZoneComputePaneStringSize@@YAHPEAUHWND__@@PEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ZoneComputePaneStringSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B244U)));
    return target(p0, p1);
}

// RVA 0x2BBA8; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBA8U)));
    target(p0);
}

// RVA 0x2BBD8; ?ConfigureDialogButtonsWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogButtonsWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBD8U)));
    return target(p0, p1);
}

// RVA 0x2BD0C; ?ConfigureDialogWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BD0CU)));
    return target(p0, p1);
}

// RVA 0x2BDA8; ?AllocDitherBuffers@@YAJJPEAPEAUERRBUF@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocDitherBuffers(std::int32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BDA8U)));
    return target(p0, p1, p2);
}

// RVA 0x2BE50; ?Dith15to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith15to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE50U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x2BF58; ?Dith16to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith16to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF58U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x2C060; ?Dith24to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@1PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith24to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C060U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x2C168; ?Dith8to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@21PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith8to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8, std::uint32_t p9, std::uint32_t p10, std::uint32_t p11, std::int32_t p12) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C168U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x2C290; ?DithScan15to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan15to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C290U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x2C480; ?DithScan16to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan16to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C480U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x2C66C; ?DithScan24to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@1PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan24to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C66CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x2C820; ?DithScan8to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@21PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan8to8(void* p0, const void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, const void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C820U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x2C9E0; ?DitherTo8@@YAJPEAEJ0JAEBU_GUID@@PEAUtagRGBQUAD@@2PEBEJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DitherTo8(void* p0, std::int32_t p1, void* p2, std::int32_t p3, const void* p4, void* p5, void* p6, const void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, const void*, void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C9E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x2CD34; ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHOpenEffectiveToken(std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD34U)));
    return target(p0, p1, p2);
}

// RVA 0x2D0B0; ?IERegGetValue@@YAJIPEAKPEAX00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValue(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D0B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2D100; ?IERegGetValueInternal@@YAJIPEAKPEAX00PEBG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValueInternal(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D100U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2D564; ?IERegQueryInfoKey@@YAJPEBGHPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegQueryInfoKey(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D564U)));
    return target(p0, p1, p2, p3);
}

} // namespace windissect_calls
