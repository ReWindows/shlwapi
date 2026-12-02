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
if (live_timestamp != 2142510382U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "e271f298cc77af59a7d7e6857a181556911cc95c2d231ce6e6869cd6155bbda9"; }

// RVA 0x2420; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2420U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x372C; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x372CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x47BC; ?PrettifyFileDescription@@YAXPEAGPEBG@Z; PDB internal.
inline void global_PrettifyFileDescription(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47BCU)));
    target(p0, p1);
}

// RVA 0x489C; ?_AllocValueString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x489CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x49A0; ?_ReadGlobalDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__ReadGlobalDefaultsBag(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A08; ?_EnsureGlobalDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureGlobalDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A08U)));
    return target(self, p0, p1);
}

// RVA 0x4AC0; ?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AC0U)));
    return target(self, p0, p1);
}

// RVA 0x4B2C; ?_EnsureWriteBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureWriteBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B2CU)));
    return target(self, p0, p1);
}

// RVA 0x4DD8; ?s_GetRegKey@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKPEAUHKEY__@@PEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetRegKey(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DD8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x50E4; ?_LookupKnownTypeByExt@@YAPEBUKNOWNTYPE@@PEBG@Z; PDB internal.
[[nodiscard]] inline const void* global__LookupKnownTypeByExt(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50E4U)));
    return target(p0);
}

// RVA 0x5170; ?_LookupKnownTypeByType@@YAPEBUKNOWNTYPE@@PEBG@Z; PDB internal.
[[nodiscard]] inline const void* global__LookupKnownTypeByType(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5170U)));
    return target(p0);
}

// RVA 0x51E8; ?_FindNearestInheritBag@CViewStatePropertyBag@@AEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__FindNearestInheritBag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51E8U)));
    return target(self, p0, p1);
}

// RVA 0x53B8; ?_CreateBag@CViewStatePropertyBag@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CreateBag(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x53B8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5A9C; ?s_GetMRUSlots@CViewStatePropertyBag@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHKEY__@@QEAKKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetMRUSlots(const void* p0, std::uint32_t p1, void* p2, const void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A9CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5DAC; ?s_ClearRegKey@CViewStatePropertyBag@@CAJPEAUHKEY__@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_ClearRegKey(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5DACU)));
    return target(p0, p1, p2);
}

// RVA 0x5E2C; ?_ResetTryAgainFlag@CViewStatePropertyBag@@AEAAXXZ; PDB internal.
inline void CViewStatePropertyBag__ResetTryAgainFlag(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E2CU)));
    target(self);
}

// RVA 0x6060; ?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6190; ?_EnsurePidlBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsurePidlBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6190U)));
    return target(self, p0, p1);
}

// RVA 0x6230; ?_EnsureInheritBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureInheritBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6230U)));
    return target(self, p0, p1);
}

// RVA 0x62CC; ?_EnsureUserDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUserDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62CCU)));
    return target(self, p0, p1);
}

// RVA 0x6370; ?_ReadUpgradeBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__ReadUpgradeBag(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x63D8; ?_ReadFolderDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__ReadFolderDefaultsBag(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6440; ?_EnsureUpgradeBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUpgradeBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6440U)));
    return target(self, p0, p1);
}

// RVA 0x6520; ?_EnsureFolderDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureFolderDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6520U)));
    return target(self, p0, p1);
}

// RVA 0x65D0; ?_IsSystemFolder@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSystemFolder(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65D0U)));
    return target(self);
}

// RVA 0x669C; ?_CanAccessFolderDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessFolderDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669CU)));
    return target(self);
}

// RVA 0x66C8; ?_CanAccessUserDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessUserDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C8U)));
    return target(self);
}

// RVA 0x6910; ?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6910U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7930; ?_ProcessAttach@@YAXPEAUHINSTANCE__@@@Z; PDB internal.
inline void global__ProcessAttach(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7930U)));
    target(p0);
}

// RVA 0x7B88; ?_ProcessDetach@@YAXH@Z; PDB internal.
inline void global__ProcessDetach(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B88U)));
    target(p0);
}

// RVA 0x7C78; ?FreeViewStatePropertyBagCache@@YAXXZ; PDB internal.
inline void global_FreeViewStatePropertyBagCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C78U)));
    target();
}

// RVA 0x8380; ?Release@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8380U)));
    return target(self);
}

// RVA 0x8850; ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ; PDB internal.
[[nodiscard]] inline void* Module_1__class_Microsoft__WRL__Details__DefaultModule_1____Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8850U)));
    return target();
}

// RVA 0x8A70; ?IsBogusHRESULT@@YAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsBogusHRESULT(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A70U)));
    return target(p0);
}

// RVA 0x8DB0; ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetFirstEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB0U)));
    return target(self);
}

// RVA 0x8DC0; ?AddRef@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DC0U)));
    return target(self);
}

// RVA 0x8E60; ?_GetCachedViewStatePropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__GetCachedViewStatePropertyBag(const void* p0, const void* p1, std::uint32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E60U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9040; ?IsSameBag@CViewStatePropertyBag@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_IsSameBag(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9040U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97D8; ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z; PDB internal.
[[nodiscard]] inline bool Details_TerminateMap(void* self, void* p0, const void* p1, bool p2) {
    using Fn = bool (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97D8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9F80; ?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F80U)));
    return target(self, p0, p1);
}

// RVA 0xA1BC; ?_WriteStream@CRegPropertyBag@@AEAAJPEBGPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__WriteStream(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1BCU)));
    return target(self, p0, p1);
}

// RVA 0xA2A8; ?_CopyStreamIntoBuff@CRegPropertyBag@@AEAAJPEAUIStream@@PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__CopyStreamIntoBuff(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA300; ?_GetStreamSize@CRegPropertyBag@@AEAAJPEAUIStream@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__GetStreamSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA300U)));
    return target(self, p0, p1);
}

// RVA 0xAF80; ?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF80U)));
    return target(self, p0, p1);
}

// RVA 0xB1C8; ?_IsSamePidl@CViewStatePropertyBag@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSamePidl(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1C8U)));
    return target(self, p0);
}

// RVA 0xB890; ?<lambda_invoker_cdecl>@<lambda_5f1dd388c03885d19ee806198d2ac5ef>@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t lambda_5f1dd388c03885d19ee806198d2ac5ef___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB890U)));
    return target(p0, p1, p2);
}

// RVA 0xBF80; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF80U)));
    target(p0);
}

// RVA 0xC224; ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHInvokeCommandOnContextMenu2(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC224U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xC8B0; ?_AddCachedViewStatePropertyBag@@YAXPEAVCViewStatePropertyBag@@@Z; PDB internal.
inline void global__AddCachedViewStatePropertyBag(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC8B0U)));
    target(p0);
}

// RVA 0xCD34; ?_GetViewStateKey@CViewStatePropertyBag@@AEAAPEAUHKEY__@@KK@Z; PDB internal.
[[nodiscard]] inline void* CViewStatePropertyBag__GetViewStateKey(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD34U)));
    return target(self, p0, p1);
}

// RVA 0xCD84; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD84U)));
    return target();
}

// RVA 0xD050; ?WritePrivateProfileStringMultiW@@YAHPEBG0PEAGAEAVCStrUTF7@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WritePrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD050U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xD180; ?Init@CStrInW@@IEAAXPEBDH@Z; PDB internal.
inline void CStrInW_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD180U)));
    target(self, p0, p1);
}

// RVA 0xD720; ?IERegQueryInfoKey@@YAJPEBGHPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegQueryInfoKey(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD720U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDACC; ?_ReadBinary@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadBinary(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDACCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xDDB0; ?InvokeWithCancelProc@@YAJPEAUIDispatch@@PEAUSHINVOKEPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InvokeWithCancelProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDDB0U)));
    return target(p0, p1);
}

// RVA 0xE1B8; ?s_GetMRUSize@CViewStatePropertyBag@@SAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CViewStatePropertyBag_s_GetMRUSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1B8U)));
    return target(p0);
}

// RVA 0xE250; ?_ValidateMUICache@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global__ValidateMUICache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE250U)));
    target(p0);
}

// RVA 0xE590; ?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE590U)));
    return target(self, p0, p1);
}

// RVA 0xE638; ?_GetPathAndVarType@CXMLPropStore@@IEAAJAEBU_tagpropertykey@@PEAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetPathAndVarType(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE638U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE96C; ?_ReadProp@CXMLPropStore@@IEAAJPEBGGAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ReadProp(void* self, const void* p0, std::uint16_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE96CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xEBE0; ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXmlPropSimpleXPathParser_ParseSimpleXpath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBE0U)));
    return target(self, p0);
}

// RVA 0xF1F4; ?GetPrivateProfileStringMultiW@@YAKPEBG0PEAG1K0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetPrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::uint32_t (*)(const void*, const void*, void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF1F4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xF3F0; ?GetEntirePrivateProfileStringAorW@@YAPEAXPEBX00H@Z; PDB internal.
[[nodiscard]] inline void* global_GetEntirePrivateProfileStringAorW(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF3F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF640; ?Init@CViewStatePropertyBag@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Init(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF640U)));
    return target(self, p0, p1, p2);
}

// RVA 0xF9B8; ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__LUAIsElevatedToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9B8U)));
    return target(p0, p1, p2);
}

// RVA 0xFAE0; ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ModuleBase_GetObjectCount(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFAE0U)));
    return target(self);
}

// RVA 0xFAF0; ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetLastEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFAF0U)));
    return target(self);
}

// RVA 0xFB18; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB18U)));
    return target();
}

// RVA 0xFE94; ?_AssocIsDangerous@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocIsDangerous(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE94U)));
    return target(p0);
}

// RVA 0x10B98; ?ResultFromWin32FromStatus@@YAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromWin32FromStatus(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B98U)));
    return target(p0);
}

// RVA 0x10C2C; ?SHWindowsPolicyAllocValue@@YAJAEBU_GUID@@PEAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHWindowsPolicyAllocValue(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C2CU)));
    return target(p0, p1, p2);
}

// RVA 0x10E04; ?_EnsureXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsureXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E04U)));
    return target(self);
}

// RVA 0x10E38; ?Length@CComBSTR@ATL@@QEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComBSTR_Length(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E38U)));
    return target(self);
}

// RVA 0x112F8; ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandedEnvironmentStringsCheckForTruncation(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112F8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x11368; ?Free@CConvertStr@@IEAAXXZ; PDB internal.
inline void CConvertStr_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11368U)));
    target(self);
}

// RVA 0x113A4; ?Free@CConvertStrW@@IEAAXXZ; PDB internal.
inline void CConvertStrW_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113A4U)));
    target(self);
}

// RVA 0x187D0; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x187D0U)));
    target(p0);
}

// RVA 0x18800; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18800U)));
    target(p0);
}

// RVA 0x18830; ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5035b992506f4af81a770c5842624510___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18830U)));
    target(p0, p1, p2);
}

// RVA 0x188A0; ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d51448ba32f8ef42e59400edd4566183___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x188A0U)));
    target(p0, p1, p2);
}

// RVA 0x188B0; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x188B0U)));
    target(p0);
}

// RVA 0x199BC; ?IsTrailByte@@YAHPEBD0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTrailByte(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x199BCU)));
    return target(p0, p1);
}

// RVA 0x1B5F4; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B5F4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1B770; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B770U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1B8A0; ?on_result@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest__on_result(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B8A0U)));
    target(self, p0);
}

// RVA 0x1B8A0; ?on_result@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest__on_result(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B8A0U)));
    target(self, p0);
}

// RVA 0x1B8A0; ?on_result@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z; PDB internal.
inline void merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest__on_result(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B8A0U)));
    target(self, p0);
}

// RVA 0x1D7C0; ?<lambda_invoker_cdecl>@<lambda_120d0c6b51dc644cb63ed5c7fc62f6c3>@@CA@XZ; PDB internal.
inline void lambda_120d0c6b51dc644cb63ed5c7fc62f6c3___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D7C0U)));
    target();
}

// RVA 0x1DDEC; ?PrettifyFileDescription@@YAXPEADPEBD@Z; PDB internal.
inline void global_PrettifyFileDescription_2(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DDECU)));
    target(p0, p1);
}

// RVA 0x1E1AC; ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHCreateSkipBindCtx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1ACU)));
    return target(p0, p1);
}

// RVA 0x1E2CC; ?_AllocValueString@@YAJPEAUHKEY__@@PEBD1PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString_2(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E2CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E3D0; ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBDPEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandedEnvironmentStringsCheckForTruncation_2(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E3D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1EA60; ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_0374aa0a5d1201b2358c6bce99369c58___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA60U)));
    target(p0, p1, p2);
}

// RVA 0x1EA70; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA70U)));
    target(p0);
}

// RVA 0x20C6C; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20C6CU)));
    return target(self, p0, p1);
}

// RVA 0x20ED8; ?Reg_GetCommand@@YAHPEAUHKEY__@@PEBG1PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Reg_GetCommand(void* p0, const void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20ED8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x21198; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21198U)));
    target(self);
}

// RVA 0x211DC; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x211DCU)));
    return target(self, p0);
}

// RVA 0x2131C; ?Trim@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Trim(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2131CU)));
    target(self);
}

// RVA 0x21430; ?_AllowExeVerb@@YAHPEBGPEBUQUERYEXECB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllowExeVerb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21430U)));
    return target(p0, p1);
}

// RVA 0x21508; ?_AssocCopyVerb@@YAJPEAUHKEY__@@0PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCopyVerb(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21508U)));
    return target(p0, p1, p2);
}

// RVA 0x21608; ?_AssocCreateAppKey@@YAJPEBGHKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCreateAppKey(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21608U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21714; ?_AssocMakeCommand@@YAJKPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocMakeCommand(std::uint32_t p0, void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21714U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21808; ?_AssocOpenRegKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocOpenRegKey(void* p0, const void* p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21808U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x21884; ?_IsMSIPerUserInstall@@YAHPEAUIQueryAssociations@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__IsMSIPerUserInstall(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21884U)));
    return target(p0, p1, p2);
}

// RVA 0x21948; ?_MakeCommandString@@YAJPEAKPEBG1AEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__MakeCommandString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21948U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21AB8; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21AB8U)));
    return target(self, p0, p1);
}

// RVA 0x21B74; ?_SetStr@ShStrW@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr_2(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21B74U)));
    return target(self, p0, p1);
}

// RVA 0x21C00; ?_TrySubst@@YAHAEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TrySubst(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21C00U)));
    return target(p0, p1);
}

// RVA 0x237F0; ?GetBatteryState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBatteryState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x237F0U)));
    return target();
}

// RVA 0x23B2C; ?GetDockedState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDockedState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B2CU)));
    return target();
}

// RVA 0x25128; ?GetCipherStrength@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCipherStrength() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25128U)));
    return target();
}

// RVA 0x25290; ?SHAboutInfoA@@YAHPEADK@Z; PE export.
[[nodiscard]] inline std::int32_t global_SHAboutInfoA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25290U)));
    return target(p0, p1);
}

// RVA 0x25328; ?SHAboutInfoWorker@@YAHPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHAboutInfoWorker(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25328U)));
    return target(p0, p1);
}

// RVA 0x25A04; ?ACGetLists@@YAPEAUIUnknown@@KK@Z; PDB internal.
[[nodiscard]] inline void* global_ACGetLists(std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25A04U)));
    return target(p0, p1);
}

// RVA 0x26330; ?GetMsgBoxCheckRegPath@@YAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* global_GetMsgBoxCheckRegPath() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26330U)));
    return target();
}

// RVA 0x263F8; ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IContextMenu_SetInvokeVerbs(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x263F8U)));
    return target(p0, p1, p2);
}

// RVA 0x2649C; ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IUnknown_SetOptions(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2649CU)));
    return target(p0, p1);
}

// RVA 0x26524; ?InitializeAndAddACLMRU@@YAJPEAUIObjMgr@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndAddACLMRU(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26524U)));
    return target(p0, p1);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIAutoComplete2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IAutoComplete2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIContextMenuForProgInvoke@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IContextMenuForProgInvoke__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIIdentityPath@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IIdentityPath__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIPersistStreamInit@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPersistStreamInit__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPropertyDescription__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UISAXXMLReader@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ISAXXMLReader__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIXMLDOMDocument2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMDocument2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMElement__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x26620; ?InternalRelease@?$ComPtr@VCXMLPropStoreSaxParser@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_CXMLPropStoreSaxParser__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26620U)));
    return target(self);
}

// RVA 0x2664C; ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsBiDiLocalizedSystemEx(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2664CU)));
    return target(p0);
}

// RVA 0x266F0; ?IsLowMICProcess@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLowMICProcess() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x266F0U)));
    return target();
}

// RVA 0x26B24; ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHBoolSystemParametersInfoEx(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26B24U)));
    return target(p0, p1, p2);
}

// RVA 0x26D10; ?UnlockAndFreeResource@@YAXPEAX@Z; PDB internal.
inline void global_UnlockAndFreeResource(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D10U)));
    target(p0);
}

// RVA 0x26D34; ?_UpdateAutoCompleteFlags@@YAKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__UpdateAutoCompleteFlags(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26D34U)));
    return target(p0, p1);
}

// RVA 0x27DC0; ?InitNew@CXMLPropStore@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStore_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self);
}

// RVA 0x27DC0; ?characters@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1);
}

// RVA 0x27DC0; ?endDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self);
}

// RVA 0x27DC0; ?endElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x27DC0; ?endPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1);
}

// RVA 0x27DC0; ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1);
}

// RVA 0x27DC0; ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_fatalError(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x27DC0; ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWarning(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x27DC0; ?ignorableWhitespace@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1);
}

// RVA 0x27DC0; ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1);
}

// RVA 0x27DC0; ?processingInstruction@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x27DC0; ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x27DC0; ?putDocumentLocator@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0);
}

// RVA 0x27DC0; ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0);
}

// RVA 0x27DC0; ?skippedEntity@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1);
}

// RVA 0x27DC0; ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1);
}

// RVA 0x27DC0; ?startDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self);
}

// RVA 0x27DC0; ?startPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x27DC0; ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x28A1C; ?AddDIBSECTION@CThumbnailMaker@@QEAAJPEAUtagBITMAPINFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_AddDIBSECTION(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28A1CU)));
    return target(self, p0, p1);
}

// RVA 0x2909C; ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalcBitmapSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2909CU)));
    return target(p0);
}

// RVA 0x29120; ?GetBITMAPINFO@CThumbnailMaker@@QEAAJPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetBITMAPINFO(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29120U)));
    return target(self, p0, p1);
}

// RVA 0x29290; ?GetSharpenedBITMAPINFO@CThumbnailMaker@@QEAAJIPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetSharpenedBITMAPINFO(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x294D4; ?Init@CThumbnailMaker@@QEAAJIIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Init(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x294D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29580; ?Scale@CThumbnailMaker@@QEBAJPEAY02EIHPEAY02$$CBEIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Scale(const void* self, void* p0, std::uint32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, std::int32_t, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29580U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2A160; ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetClassObject_1(void* self, void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A160U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2A270; ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____DecrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A270U)));
    return target(self);
}

// RVA 0x2A288; ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetCacheEntry(void* self, void* p0, void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A288U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2A450; ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ; PDB internal.
[[nodiscard]] inline void* ModuleBase_GetLock(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A450U)));
    return target(self);
}

// RVA 0x2A460; ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetMidEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A460U)));
    return target(self);
}

// RVA 0x2A470; ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____IncrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A470U)));
    return target(self);
}

// RVA 0x2A4C0; ?RegisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_GUID@@PEAPEAUIClassFactory@@PEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterCOMObject(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A4C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2A4C0; ?RegisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU_RO_REGISTRATION_COOKIE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterWinRTObject(void* self, const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A4C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2A4C0; ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterCOMObject(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A4C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2A4C0; ?UnregisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterWinRTObject(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A4C0U)));
    return target(self, p0, p1);
}

// RVA 0x2B80C; ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___struct_tson__ansistring_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B80CU)));
    return target(self, p0);
}

// RVA 0x2B86C; ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___struct_tson__string_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B86CU)));
    return target(self, p0);
}

// RVA 0x2B8CC; ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___bool(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B8CCU)));
    return target(self, p0);
}

// RVA 0x2B948; ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___struct_tson__size_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B948U)));
    return target(self, p0);
}

// RVA 0x2B994; ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_char(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B994U)));
    return target(self, p0);
}

// RVA 0x2BA24; ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_unsigned_char(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BA24U)));
    return target(self, p0);
}

// RVA 0x2BA94; ??$?RV?$nvp@AEAF@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAF@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_short(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BA94U)));
    return target(self, p0);
}

// RVA 0x2BB10; ??$?RV?$nvp@AEAK@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAK@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_unsigned_long(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB10U)));
    return target(self, p0);
}

// RVA 0x2BB88; ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_double(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB88U)));
    return target(self, p0);
}

// RVA 0x2BC10; ??$?RV?$nvp@AEAU_tip_MruLookupTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_MruLookupTest@@@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_struct__tip_MruLookupTest(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BC10U)));
    return target(self, p0);
}

// RVA 0x2BC98; ??$?RV?$nvp@AEAU_tip_PidlNormalizationTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_PidlNormalizationTest@@@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_struct__tip_PidlNormalizationTest(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BC98U)));
    return target(self, p0);
}

// RVA 0x2BD94; ??$?RV?$nvp@AEA_J@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_int64_t(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BD94U)));
    return target(self, p0);
}

// RVA 0x2BE10; ??$?RV?$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_uint64_t(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE10U)));
    return target(self, p0);
}

// RVA 0x2BE8C; ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z; PDB internal.
[[nodiscard]] inline void* output_archive_operator___class_tson__nvp_struct_tson__ansistring_tag(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE8CU)));
    return target(self, p0);
}

// RVA 0x2BEBC; ??$process@AEAU_tip_BagsComparisonTest@@@input_archive@tson@@AEAAXAEAU_tip_BagsComparisonTest@@@Z; PDB internal.
inline void input_archive_process_struct__tip_BagsComparisonTest(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BEBCU)));
    target(self, p0);
}

// RVA 0x2BF5C; ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_unsigned_short(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF5CU)));
    target(self, p0);
}

// RVA 0x2BFD4; ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEAUstring_tag@tson@@@2@V?$nvp@AEAUansistring_tag@tson@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_unsigned_int_____class_tson__nvp_struct__63b66b08edac4918(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BFD4U)));
    target(self, p0, p1, p2);
}

// RVA 0x2C088; ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_long(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C088U)));
    target(self, p0);
}

// RVA 0x2C0FC; ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_long(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C0FCU)));
    target(self, p0);
}

// RVA 0x2C170; ??$process@V?$nvp@AEAJ@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@0@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_long_____class_tson__nvp_long(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C170U)));
    target(self, p0, p1);
}

// RVA 0x2C1A0; ??$process@V?$nvp@AEAJ@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@0@Z; PDB internal.
inline void output_archive_process_class_tson__nvp_long_____class_tson__nvp_long(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C1A0U)));
    target(self, p0, p1);
}

// RVA 0x2C2D4; ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z; PDB internal.
inline void input_archive_process_class_tson__nvp_bool(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C2D4U)));
    target(self, p0);
}

// RVA 0x2C348; ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_unsigned_char(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C348U)));
    return target(self, p0);
}

// RVA 0x2C348; ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z; PDB internal.
[[nodiscard]] inline bool write_buffer_push_back_enum_tson__details__archive_marker(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C348U)));
    return target(self, p0);
}

// RVA 0x2C39C; ??$save_nothrow@AEAU_tip_BagsComparisonTest@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_BagsComparisonTest@@@0@@Z; PDB internal.
inline void tson_save_nothrow_struct__tip_BagsComparisonTest(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C39CU)));
    target(self, p0, p1);
}

// RVA 0x2CBF0; ?CountProperties@CBasePropertyBag@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_CountProperties(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CBF0U)));
    return target(self, p0);
}

// RVA 0x2CBF0; ?GetPropertyInfo@CBasePropertyBag@@UEAAJKKPEAUtagPROPBAG2@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_GetPropertyInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CBF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2CBF0; ?LoadObject@CBasePropertyBag@@UEAAJPEBGKPEAUIUnknown@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_LoadObject(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CBF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2CBF0; ?Read@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUIErrorLog@@PEAUtagVARIANT@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Read(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CBF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2CBF0; ?Write@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Write(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CBF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2CBF0; ?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CBF0U)));
    return target(self, p0, p1);
}

// RVA 0x2CDB8; ?NormalizePidlForViewState@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NormalizePidlForViewState(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CDB8U)));
    return target(p0, p1);
}

// RVA 0x2CE60; ?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2CF3C; ?Release@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF3CU)));
    return target(self);
}

// RVA 0x2CF84; ?Release@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF84U)));
    return target(self);
}

// RVA 0x2CFCC; ?Release@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@AEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest__Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CFCCU)));
    return target(self);
}

// RVA 0x2D0E0; ?ViewState_ReleaseBag@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ViewState_ReleaseBag(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D0E0U)));
    return target(p0, p1);
}

// RVA 0x2D108; ?_EnsureReadBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureReadBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D108U)));
    return target(self, p0, p1);
}

// RVA 0x2D1A4; ?_GetOldDesktopViewStream@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@XZ; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__GetOldDesktopViewStream(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D1A4U)));
    return target(self);
}

// RVA 0x2D308; ?_NewStreamFromOld@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__NewStreamFromOld(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D308U)));
    return target(self, p0);
}

// RVA 0x2D42C; ?_PruneMRUTree@CViewStatePropertyBag@@AEAAXXZ; PDB internal.
inline void CViewStatePropertyBag__PruneMRUTree(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D42CU)));
    target(self);
}

// RVA 0x2D54C; ?_ReadFlags@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D54CU)));
    return target(self, p0);
}

// RVA 0x2D628; ?advance@read_buffer@tson@@QEAAPEAEXZ; PDB internal.
[[nodiscard]] inline void* read_buffer_advance(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D628U)));
    return target(self);
}

// RVA 0x2D64C; ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool shared_data_0__0__0__begin_update(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D64CU)));
    return target(self);
}

// RVA 0x2D680; ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ; PDB internal.
inline void vector_nothrow_struct_tip2__test_flag__clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D680U)));
    target(self);
}

// RVA 0x2D800; ?complete@?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAAXXZ; PDB internal.
inline void shared_data_0__0__0__complete(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D800U)));
    target(self);
}

// RVA 0x2D970; ?deserialize@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z; PDB internal.
inline void merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest__deserialize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D970U)));
    target(self, p0);
}

// RVA 0x2D9B0; ?deserialize@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z; PDB internal.
inline void merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest__deserialize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D9B0U)));
    target(self, p0);
}

// RVA 0x2DA50; ?deserialize@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z; PDB internal.
inline void merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest__deserialize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DA50U)));
    target(self, p0);
}

// RVA 0x2DAF8; ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ; PDB internal.
inline void shared_data_0__0__0__end_update(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DAF8U)));
    target(self);
}

// RVA 0x2DD00; ?evaluate@?$merged_data@U_tip_BagsComparisonTest@@U1@@details@tip2@@EEAAXXZ; PDB internal.
inline void merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest__evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD00U)));
    target(self);
}

// RVA 0x2DD20; ?evaluate@?$merged_data@U_tip_MruLookupTest@@U1@@details@tip2@@EEAAXXZ; PDB internal.
inline void merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest__evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD20U)));
    target(self);
}

// RVA 0x2DD40; ?evaluate@?$merged_data@U_tip_PidlNormalizationTest@@U1@@details@tip2@@EEAAXXZ; PDB internal.
inline void merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest__evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD40U)));
    target(self);
}

// RVA 0x2DD54; ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ; PDB internal.
inline void shared_data_0__0__0__evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD54U)));
    target(self);
}

// RVA 0x2DDC4; ?evaluate@_tip_BagsComparisonTest@@QEAAXXZ; PDB internal.
inline void tip_BagsComparisonTest_evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DDC4U)));
    target(self);
}

// RVA 0x2DE90; ?evaluate@_tip_MruLookupTest@@QEAAXXZ; PDB internal.
inline void tip_MruLookupTest_evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DE90U)));
    target(self);
}

// RVA 0x2DF7C; ?evaluate@_tip_PidlNormalizationTest@@QEAAXXZ; PDB internal.
inline void tip_PidlNormalizationTest_evaluate(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DF7CU)));
    target(self);
}

// RVA 0x2E298; ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z; PDB internal.
[[nodiscard]] inline bool details_evaluate_flags(void* self, const void* p0, const void* p1, const void* p2, const void* p3) {
    using Fn = bool (*)(void*, const void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E298U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2E360; ?find_flags_match@details@tip2@@YAPEBUtest_requirement@2@AEBVtest_state@2@PEBU32@_N@Z; PDB internal.
[[nodiscard]] inline const void* details_find_flags_match(void* self, const void* p0, const void* p1, bool p2) {
    using Fn = const void* (*)(void*, const void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E360U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E3B4; ?finish@output_archive@tson@@QEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t output_archive_finish(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E3B4U)));
    return target(self);
}

// RVA 0x2E428; ?finishNode@input_archive@tson@@QEAAXXZ; PDB internal.
inline void input_archive_finishNode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E428U)));
    target(self);
}

// RVA 0x2E478; ?finishNode@output_archive@tson@@QEAAXXZ; PDB internal.
inline void output_archive_finishNode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E478U)));
    target(self);
}

// RVA 0x2E5F8; ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ; PDB internal.
inline void shared_data_0__0__0__on_destroy(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E5F8U)));
    target(self);
}

// RVA 0x2E624; ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z; PDB internal.
inline void shared_data_0__0__0__on_result(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E624U)));
    target(self, p0);
}

// RVA 0x2E6F8; ?push_node@input_archive@tson@@AEAAXXZ; PDB internal.
inline void input_archive_push_node(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E6F8U)));
    target(self);
}

// RVA 0x2E770; ?reason_string@details@tip2@@YAPEBDPEBD@Z; PDB internal.
[[nodiscard]] inline const void* details_reason_string(void* self, const void* p0) {
    using Fn = const void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E770U)));
    return target(self, p0);
}

// RVA 0x2E8E0; ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z; PDB internal.
inline void tson_save_nothrow(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E8E0U)));
    target(self, p0, p1);
}

// RVA 0x2EDE4; ?search@input_archive@tson@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool input_archive_search(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EDE4U)));
    return target(self);
}

// RVA 0x2F48C; ?startNode@input_archive@tson@@QEAAXXZ; PDB internal.
inline void input_archive_startNode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F48CU)));
    target(self);
}

// RVA 0x2F4B8; ?startNode@output_archive@tson@@QEAAXXZ; PDB internal.
inline void output_archive_startNode(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4B8U)));
    target(self);
}

// RVA 0x2F4F4; ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ; PDB internal.
[[nodiscard]] inline void* stack_enum_tson__output_archive__node_type__top(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4F4U)));
    return target(self);
}

// RVA 0x2F56C; ?write_name@output_archive@tson@@AEAA_N_N@Z; PDB internal.
[[nodiscard]] inline bool output_archive_write_name(void* self, bool p0) {
    using Fn = bool (*)(void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F56CU)));
    return target(self, p0);
}

// RVA 0x2FD00; ?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FEE0; ?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FEE0U)));
    return target(self, p0, p1);
}

// RVA 0x2FFD0; ?_GetSectionAndName@CIniPropertyBag@@AEAAJPEBGPEAGI1I@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag__GetSectionAndName(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FFD0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x30220; ?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_ReadData(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30220U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x302E4; ?_ReadULONGLONG@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadULONGLONG(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302E4U)));
    return target(self, p0, p1);
}

// RVA 0x307A4; ??$MakeAndInitialize@VCXMLPropStoreSaxParser@@V1@AEAPEAUHKEY__@@W4SAXPARSER_READ_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCXMLPropStoreSaxParser@@AEAPEAUHKEY__@@$$QEAW4SAXPARSER_READ_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_CXMLPropStoreSaxParser__class_CXMLPropStoreSaxP_b212451ee3272f8c(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307A4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30A44; ??$_ExecuteForAllSubkeys@V<lambda_1c34188375db90f340125b75aaaf55b8>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_1c34188375db90f340125b75aaaf55b8>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_1c34188375db90f340125b75aaaf55b8(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30A44U)));
    return target(self, p0, p1);
}

// RVA 0x30B98; ??$_ExecuteForAllSubkeys@V<lambda_7231eddedfda81c4fc45d67c49edc006>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_7231eddedfda81c4fc45d67c49edc006>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_7231eddedfda81c4fc45d67c49edc006(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B98U)));
    return target(self, p0, p1);
}

// RVA 0x30CE4; ??$_ExecuteForAllSubkeys@V<lambda_7f34dda4c3a21f63818194a7724a5899>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_7f34dda4c3a21f63818194a7724a5899>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_7f34dda4c3a21f63818194a7724a5899(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30CE4U)));
    return target(self, p0, p1);
}

// RVA 0x30E48; ??$_InitializeHelper@V<lambda_fe718337787c493ce2d833414db25eba>@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV<lambda_fe718337787c493ce2d833414db25eba>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Initia_be5da2bd9e985e87(void* self, const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30E48U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31400; ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z; PDB internal.
[[nodiscard]] inline void* CComBSTR_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31400U)));
    return target(self, p0);
}

// RVA 0x31448; ??8@YAHAEBU_tagpropertykey@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_operator(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31448U)));
    return target(p0, p1);
}

// RVA 0x31478; ??R<lambda_1c34188375db90f340125b75aaaf55b8>@@QEBAJPEAUHKEY__@@PEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t lambda_1c34188375db90f340125b75aaaf55b8__operator(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31478U)));
    return target(self, p0, p1);
}

// RVA 0x314B8; ??R<lambda_7231eddedfda81c4fc45d67c49edc006>@@QEBAJPEAUHKEY__@@PEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t lambda_7231eddedfda81c4fc45d67c49edc006__operator(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x314B8U)));
    return target(self, p0, p1);
}

// RVA 0x31640; ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_a70ea4efc72bf8b9(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31640U)));
    return target(self);
}

// RVA 0x31650; ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_c051db30f7eded9c(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31650U)));
    return target(self);
}

// RVA 0x31670; ?AddRef@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31670U)));
    return target(self);
}

// RVA 0x316E0; ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComBSTR_Append(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x316E0U)));
    return target(self, p0, p1);
}

// RVA 0x31798; ?AppendItem@?$CDSA_Base@UTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@@@QEAAJPEBUTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31798U)));
    return target(self, p0, p1);
}

// RVA 0x31798; ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct__tagpropertykey__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31798U)));
    return target(self, p0, p1);
}

// RVA 0x317C4; ?AppendPtr@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@QEAAJPEAUPROPVALUERESULT@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_e52e0a067778109b(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x317C4U)));
    return target(self, p0, p1);
}

// RVA 0x31800; ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* ATL_AtlComPtrAssign(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31800U)));
    return target(self, p0, p1);
}

// RVA 0x318A0; ?Commit@CXMLPropStore@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Commit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x318A0U)));
    return target(self);
}

// RVA 0x31A00; ?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31A00U)));
    return target(self, p0, p1);
}

// RVA 0x31A90; ?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31A90U)));
    return target(self, p0);
}

// RVA 0x31AB0; ?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassIdentity(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31AB0U)));
    return target(self, p0);
}

// RVA 0x31AE0; ?GetCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31AE0U)));
    return target(self, p0);
}

// RVA 0x31B30; ?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31B30U)));
    return target(self, p0, p1);
}

// RVA 0x31C80; ?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31C80U)));
    return target(self, p0);
}

// RVA 0x31D40; ?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNamedValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31D40U)));
    return target(self, p0, p1);
}

// RVA 0x31DFC; ?HrRegEnumKeyEx@@YAJPEAUHKEY__@@KPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegEnumKeyEx(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31DFCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x31E50; ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitPropVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31E50U)));
    return target(p0, p1);
}

// RVA 0x31EEC; ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31EECU)));
    return target(p0, p1);
}

// RVA 0x31F54; ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Initialize(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31F54U)));
    return target(self, p0);
}

// RVA 0x31F90; ?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31F90U)));
    return target(self, p0, p1);
}

// RVA 0x32030; ?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize_2(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32030U)));
    return target(self, p0, p1);
}

// RVA 0x320A4; ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InlineIsEqualGUID(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320A4U)));
    return target(p0, p1);
}

// RVA 0x320E0; ?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320E0U)));
    return target(self, p0, p1);
}

// RVA 0x321EC; ?LoadStreamFromResourceHandle@@YAJPEAUHINSTANCE__@@PEAUHRSRC__@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadStreamFromResourceHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321ECU)));
    return target(p0, p1, p2);
}

// RVA 0x323B4; ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_Parse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x323B4U)));
    return target(self, p0);
}

// RVA 0x32760; ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_bdfd538f16e29f42(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32760U)));
    return target(self, p0, p1);
}

// RVA 0x327D0; ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_5ba3f0abb6685c77(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327D0U)));
    return target(self, p0, p1);
}

// RVA 0x32870; ?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32870U)));
    return target(self, p0, p1);
}

// RVA 0x328E0; ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_b9a073654fbf308e(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328E0U)));
    return target(self);
}

// RVA 0x32940; ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_7df71d311ee720bd(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32940U)));
    return target(self);
}

// RVA 0x329B0; ?Release@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329B0U)));
    return target(self);
}

// RVA 0x32A40; ?ResultFromWin32Bool@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromWin32Bool(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A40U)));
    return target(p0);
}

// RVA 0x32A5C; ?RetrieveRootNodeAndNamespace@CStubSaxParser2@CXMLPropStoreSaxParser@@QEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser2_RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A5CU)));
    return target(self, p0, p1);
}

// RVA 0x32C30; ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHRegValueExists(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C30U)));
    return target(p0, p1, p2);
}

// RVA 0x32C68; ?SHSysAllocString@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHSysAllocString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32C68U)));
    return target(p0, p1);
}

// RVA 0x32CA8; ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownDecrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CA8U)));
    return target(self, p0);
}

// RVA 0x32CD4; ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownIncrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CD4U)));
    return target(self, p0);
}

// RVA 0x32D10; ?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32D20; ?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetNamedValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32D20U)));
    return target(self, p0, p1);
}

// RVA 0x33290; ?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33290U)));
    return target(self, p0, p1);
}

// RVA 0x3335C; ?SkipLeadingSpaces@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_SkipLeadingSpaces(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3335CU)));
    return target(p0);
}

// RVA 0x3361C; ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TextToBlob2(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3361CU)));
    return target(p0, p1, p2);
}

// RVA 0x336D4; ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VarTypeFromStringCch(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x336D4U)));
    return target(p0, p1, p2);
}

// RVA 0x33780; ?VarTypeToString@@YAJGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VarTypeToString(std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33780U)));
    return target(p0, p1);
}

// RVA 0x337C8; ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryAndRetrieveReference(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x337C8U)));
    return target(self, p0, p1);
}

// RVA 0x33894; ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForContent(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33894U)));
    return target(self, p0, p1);
}

// RVA 0x33934; ?_AddEntryForOpenMetadata@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForOpenMetadata(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33934U)));
    return target(self, p0);
}

// RVA 0x339D4; ?_AddPropKeysToDSA@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__AddPropKeysToDSA(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x339D4U)));
    return target(self, p0, p1);
}

// RVA 0x33BC8; ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddSchemaToCollection(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33BC8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x33CB8; ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddUniversalSchemaToCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33CB8U)));
    return target(self, p0, p1);
}

// RVA 0x33EEC; ?_CreateAttribute@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEBGPEAPEAUIXMLDOMAttribute@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttribute(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33EECU)));
    return target(self, p0, p1, p2);
}

// RVA 0x33FD8; ?_CreateAttributes@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttributes(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33FD8U)));
    return target(self, p0, p1);
}

// RVA 0x34184; ?_CreateNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateNode(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34184U)));
    return target(self, p0, p1, p2);
}

// RVA 0x34380; ?_CreateRelativeXPath@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateRelativeXPath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x344F0; ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__CreateSchemaCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x344F0U)));
    return target(self, p0, p1);
}

// RVA 0x3468C; ?_CreateXPath@CXMLPropStore@@IEAAJPEBGPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateXPath(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3468CU)));
    return target(self, p0, p1);
}

// RVA 0x3485C; ?_DeleteProp@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__DeleteProp(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3485CU)));
    return target(self, p0);
}

// RVA 0x3490C; ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DupWideToAnsi(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3490CU)));
    return target(p0, p1);
}

// RVA 0x34AE4; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34AE4U)));
    target(self);
}

// RVA 0x34B14; ?_EnsurePropDSA@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsurePropDSA(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34B14U)));
    return target(self);
}

// RVA 0x34EA0; ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__EnsureTypeFromAttributes(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34EA0U)));
    target(self, p0, p1);
}

// RVA 0x34F50; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34F50U)));
    target(self);
}

// RVA 0x34F88; ?_GetAttributeFromNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetAttributeFromNode(void* self, void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34F88U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x35078; ?_GetDocument@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMDocument@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetDocument(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35078U)));
    return target(self, p0);
}

// RVA 0x35098; ?_GetGenericPropsNode@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetGenericPropsNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35098U)));
    return target(self, p0);
}

// RVA 0x35158; ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35158U)));
    return target(p0, p1);
}

// RVA 0x353E4; ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedUI1String(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x353E4U)));
    return target(p0, p1);
}

// RVA 0x35590; ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitVariantStringProperty(void* self, const void* p0, std::uint16_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35590U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3587C; ?_InitXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__InitXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3587CU)));
    return target(self);
}

// RVA 0x35C0C; ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____InitializeFromRegistry(void* self, void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35C0CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x35E04; ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitializeResultDPA(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35E04U)));
    return target(self, p0);
}

// RVA 0x360B8; ?_LoadDOMFromResource@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBGPEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromResource(void* self, void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x360B8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36190; ?_LoadDOMFromStream@CXMLPropStore@@IEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__LoadDOMFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36190U)));
    return target(self, p0);
}

// RVA 0x36394; ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromStream(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36394U)));
    return target(self, p0, p1);
}

// RVA 0x36598; ?_NodeFromXPath@CXMLPropStore@@IEAAJPEBGAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__NodeFromXPath(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36598U)));
    return target(self, p0, p1, p2);
}

// RVA 0x36660; ?_ReportEvent@CXMLPropStoreSaxParser@@AEAAXPEBGHH@Z; PDB internal.
inline void CXMLPropStoreSaxParser__ReportEvent(void* self, const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36660U)));
    target(self, p0, p1, p2);
}

// RVA 0x366BC; ?_RetrieveRootNodeAndNamespace@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x366BCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x36878; ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__SetKeyForOpenMetadata(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36878U)));
    target(self, p0, p1, p2);
}

// RVA 0x36990; ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CAHPEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem___StandardDestroyCB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36990U)));
    return target(p0, p1);
}

// RVA 0x369C0; ?_StandardDestroyCB@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_b72da3be1e3e30a8(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x369C0U)));
    return target(p0, p1);
}

// RVA 0x369D0; ?_TerminateParsing@CXMLPropStoreSaxParser@@AEAAXXZ; PDB internal.
inline void CXMLPropStoreSaxParser__TerminateParsing(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x369D0U)));
    target(self);
}

// RVA 0x36A04; ?_ValidateRoot@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ValidateRoot(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36A04U)));
    return target(self, p0);
}

// RVA 0x36AB8; ?_WriteProp@CXMLPropStore@@IEAAJPEBGAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__WriteProp(void* self, const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36AB8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x36D30; ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36D30U)));
    return target(self, p0, p1);
}

// RVA 0x36F40; ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F40U)));
    return target(self);
}

// RVA 0x36F60; ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F60U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x37660; ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_error(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37660U)));
    return target(self, p0, p1, p2);
}

// RVA 0x376F0; ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_s_PropVariantResultClear(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x376F0U)));
    return target(p0, p1);
}

// RVA 0x37730; ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37730U)));
    return target(self);
}

// RVA 0x377B0; ?startElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x377B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x37850; ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37850U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3841C; ?Init@CStrIn@@IEAAXPEBGH@Z; PDB internal.
inline void CStrIn_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3841CU)));
    target(self, p0, p1);
}

// RVA 0x38594; ?SetUnicode@CStrUTF7@@QEAAXPEBG@Z; PDB internal.
inline void CStrUTF7_SetUnicode(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38594U)));
    target(self, p0);
}

// RVA 0x38758; ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z; PDB internal.
inline void global_SHTraceSQMCreateStringStreamEntry(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38758U)));
    target(p0, p1);
}

// RVA 0x387AC; ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z; PDB internal.
inline void global_SHTraceSQMStream(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x387ACU)));
    target(p0, p1, p2, p3);
}

// RVA 0x38A08; ?_ZoneComputePaneStringSize@@YAHPEAUHWND__@@PEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ZoneComputePaneStringSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38A08U)));
    return target(p0, p1);
}

// RVA 0x394D0; ?ConfigureDialogButtonsWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogButtonsWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x394D0U)));
    return target(p0, p1);
}

// RVA 0x395E4; ?ConfigureDialogWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x395E4U)));
    return target(p0, p1);
}

// RVA 0x3968C; ?AllocDitherBuffers@@YAJJPEAPEAUERRBUF@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocDitherBuffers(std::int32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3968CU)));
    return target(p0, p1, p2);
}

// RVA 0x3971C; ?Dith15to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith15to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3971CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x39824; ?Dith16to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith16to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39824U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x3992C; ?Dith24to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@1PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith24to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3992CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x39A34; ?Dith8to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@21PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith8to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8, std::uint32_t p9, std::uint32_t p10, std::uint32_t p11, std::int32_t p12) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39A34U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x39B5C; ?DithScan15to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan15to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39B5CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x39D4C; ?DithScan16to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan16to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39D4CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x39F38; ?DithScan24to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@1PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan24to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39F38U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x3A0F0; ?DithScan8to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@21PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan8to8(void* p0, const void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, const void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A0F0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3A2B0; ?DitherTo8@@YAJPEAEJ0JAEBU_GUID@@PEAUtagRGBQUAD@@2PEBEJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DitherTo8(void* p0, std::int32_t p1, void* p2, std::int32_t p3, const void* p4, void* p5, void* p6, const void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, const void*, void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A2B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x3A648; ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHOpenEffectiveToken(std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A648U)));
    return target(p0, p1, p2);
}

// RVA 0x3AD0C; ?IERegGetValue@@YAJIPEAKPEAX00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValue(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AD0CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3AD5C; ?IERegGetValueInternal@@YAJIPEAKPEAX00PEBG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValueInternal(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AD5CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

} // namespace windissect_calls
