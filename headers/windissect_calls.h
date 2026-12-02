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
if (live_timestamp != 2931366189U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "da1979c56bff2ef30854f5ceb8c33dd7948be731721dc20078d06e011cd00c9d"; }

// RVA 0x27E0; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3AEC; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AECU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4B7C; ?PrettifyFileDescription@@YAXPEAGPEBG@Z; PDB internal.
inline void global_PrettifyFileDescription(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B7CU)));
    target(p0, p1);
}

// RVA 0x4C5C; ?_AllocValueString@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C5CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4D60; ?_ReadGlobalDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__ReadGlobalDefaultsBag(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4DC8; ?_EnsureGlobalDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureGlobalDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC8U)));
    return target(self, p0, p1);
}

// RVA 0x4E80; ?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E80U)));
    return target(self, p0, p1);
}

// RVA 0x4EEC; ?_EnsureWriteBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureWriteBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EECU)));
    return target(self, p0, p1);
}

// RVA 0x5198; ?s_GetRegKey@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKPEAUHKEY__@@PEAGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetRegKey(const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5198U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5574; ?_LookupKnownTypeByExt@@YAPEBUKNOWNTYPE@@PEBG@Z; PDB internal.
[[nodiscard]] inline const void* global__LookupKnownTypeByExt(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5574U)));
    return target(p0);
}

// RVA 0x5600; ?_LookupKnownTypeByType@@YAPEBUKNOWNTYPE@@PEBG@Z; PDB internal.
[[nodiscard]] inline const void* global__LookupKnownTypeByType(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5600U)));
    return target(p0);
}

// RVA 0x5678; ?_FindNearestInheritBag@CViewStatePropertyBag@@AEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__FindNearestInheritBag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5678U)));
    return target(self, p0, p1);
}

// RVA 0x591C; ?_CreateBag@CViewStatePropertyBag@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CreateBag(void* self, const void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x591CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5FFC; ?s_GetMRUSlots@CViewStatePropertyBag@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHKEY__@@QEAKKPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_GetMRUSlots(const void* p0, std::uint32_t p1, void* p2, const void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FFCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6160; ?s_GetMRUSize@CViewStatePropertyBag@@SAKPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CViewStatePropertyBag_s_GetMRUSize(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6160U)));
    return target(p0);
}

// RVA 0x61D4; ?s_ClearRegKey@CViewStatePropertyBag@@CAJPEAUHKEY__@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_s_ClearRegKey(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61D4U)));
    return target(p0, p1, p2);
}

// RVA 0x6254; ?_ResetTryAgainFlag@CViewStatePropertyBag@@AEAAXXZ; PDB internal.
inline void CViewStatePropertyBag__ResetTryAgainFlag(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6254U)));
    target(self);
}

// RVA 0x6480; ?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x65B0; ?_EnsurePidlBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsurePidlBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65B0U)));
    return target(self, p0, p1);
}

// RVA 0x6650; ?_EnsureInheritBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureInheritBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6650U)));
    return target(self, p0, p1);
}

// RVA 0x66EC; ?_EnsureUserDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUserDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66ECU)));
    return target(self, p0, p1);
}

// RVA 0x6790; ?_ReadUpgradeBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__ReadUpgradeBag(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67F8; ?_ReadFolderDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__ReadFolderDefaultsBag(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6860; ?_EnsureUpgradeBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureUpgradeBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6860U)));
    return target(self, p0, p1);
}

// RVA 0x6940; ?_EnsureFolderDefaultsBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureFolderDefaultsBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6940U)));
    return target(self, p0, p1);
}

// RVA 0x69F0; ?_IsSystemFolder@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSystemFolder(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F0U)));
    return target(self);
}

// RVA 0x6ABC; ?_CanAccessFolderDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessFolderDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ABCU)));
    return target(self);
}

// RVA 0x6AE8; ?_CanAccessUserDefaultsBag@CViewStatePropertyBag@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__CanAccessUserDefaultsBag(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AE8U)));
    return target(self);
}

// RVA 0x6D30; ?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D50; ?_ProcessAttach@@YAXPEAUHINSTANCE__@@@Z; PDB internal.
inline void global__ProcessAttach(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D50U)));
    target(p0);
}

// RVA 0x7FA8; ?_ProcessDetach@@YAXH@Z; PDB internal.
inline void global__ProcessDetach(std::int32_t p0) {
    using Fn = void (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FA8U)));
    target(p0);
}

// RVA 0x8098; ?FreeViewStatePropertyBagCache@@YAXXZ; PDB internal.
inline void global_FreeViewStatePropertyBagCache() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8098U)));
    target();
}

// RVA 0x89B4; ?Init@CViewStatePropertyBag@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag_Init(void* self, const void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8A2C; ?_IsSamePidl@CViewStatePropertyBag@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__IsSamePidl(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A2CU)));
    return target(self, p0);
}

// RVA 0x8EE0; ?Release@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EE0U)));
    return target(self);
}

// RVA 0x9430; ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ; PDB internal.
[[nodiscard]] inline void* Module_1__class_Microsoft__WRL__Details__DefaultModule_1____Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9430U)));
    return target();
}

// RVA 0x9650; ?IsBogusHRESULT@@YAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsBogusHRESULT(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9650U)));
    return target(p0);
}

// RVA 0x9990; ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetFirstEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9990U)));
    return target(self);
}

// RVA 0x99A0; ?AddRef@CBasePropertyBag@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CBasePropertyBag_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A0U)));
    return target(self);
}

// RVA 0x9BB8; ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z; PDB internal.
[[nodiscard]] inline bool Details_TerminateMap(void* self, void* p0, const void* p1, bool p2) {
    using Fn = bool (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BB8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA3B0; ?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3B0U)));
    return target(self, p0, p1);
}

// RVA 0xA5EC; ?_WriteStream@CRegPropertyBag@@AEAAJPEBGPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__WriteStream(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5ECU)));
    return target(self, p0, p1);
}

// RVA 0xA6D8; ?_CopyStreamIntoBuff@CRegPropertyBag@@AEAAJPEAUIStream@@PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__CopyStreamIntoBuff(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6D8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA730; ?_GetStreamSize@CRegPropertyBag@@AEAAJPEAUIStream@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__GetStreamSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA730U)));
    return target(self, p0, p1);
}

// RVA 0xAA94; ?_AssocIsDangerous@@YAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocIsDangerous(const void* p0) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA94U)));
    return target(p0);
}

// RVA 0xB400; ?QueryInterface@CBasePropertyBag@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB400U)));
    return target(self, p0, p1);
}

// RVA 0xBB10; ?<lambda_invoker_cdecl>@<lambda_5f1dd388c03885d19ee806198d2ac5ef>@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t lambda_5f1dd388c03885d19ee806198d2ac5ef___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB10U)));
    return target(p0, p1, p2);
}

// RVA 0xC200; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC200U)));
    target(p0);
}

// RVA 0xC4A4; ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHInvokeCommandOnContextMenu2(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4A4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xCB30; ?_AddCachedViewStatePropertyBag@@YAXPEAVCViewStatePropertyBag@@@Z; PDB internal.
inline void global__AddCachedViewStatePropertyBag(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB30U)));
    target(p0);
}

// RVA 0xCFB4; ?_GetViewStateKey@CViewStatePropertyBag@@AEAAPEAUHKEY__@@KK@Z; PDB internal.
[[nodiscard]] inline void* CViewStatePropertyBag__GetViewStateKey(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFB4U)));
    return target(self, p0, p1);
}

// RVA 0xD004; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD004U)));
    return target();
}

// RVA 0xD2D0; ?WritePrivateProfileStringMultiW@@YAHPEBG0PEAGAEAVCStrUTF7@@00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WritePrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, const void* p4, const void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD2D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xD400; ?Init@CStrInW@@IEAAXPEBDH@Z; PDB internal.
inline void CStrInW_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD400U)));
    target(self, p0, p1);
}

// RVA 0xD9A0; ?IERegQueryInfoKey@@YAJPEBGHPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegQueryInfoKey(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD9A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDD4C; ?_ReadBinary@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadBinary(void* self, const void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD4CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xE030; ?InvokeWithCancelProc@@YAJPEAUIDispatch@@PEAUSHINVOKEPARAMS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InvokeWithCancelProc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE030U)));
    return target(p0, p1);
}

// RVA 0xE460; ?_ValidateMUICache@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global__ValidateMUICache(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE460U)));
    target(p0);
}

// RVA 0xE7A0; ?GetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE7A0U)));
    return target(self, p0, p1);
}

// RVA 0xE848; ?_GetPathAndVarType@CXMLPropStore@@IEAAJAEBU_tagpropertykey@@PEAPEAGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetPathAndVarType(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE848U)));
    return target(self, p0, p1, p2);
}

// RVA 0xEB7C; ?_ReadProp@CXMLPropStore@@IEAAJPEBGGAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ReadProp(void* self, const void* p0, std::uint16_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB7CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xEDF0; ?ParseSimpleXpath@CXmlPropSimpleXPathParser@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXmlPropSimpleXPathParser_ParseSimpleXpath(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEDF0U)));
    return target(self, p0);
}

// RVA 0xF404; ?GetPrivateProfileStringMultiW@@YAKPEBG0PEAG1K0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetPrivateProfileStringMultiW(const void* p0, const void* p1, void* p2, void* p3, std::uint32_t p4, const void* p5) {
    using Fn = std::uint32_t (*)(const void*, const void*, void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF404U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xF600; ?GetEntirePrivateProfileStringAorW@@YAPEAXPEBX00H@Z; PDB internal.
[[nodiscard]] inline void* global_GetEntirePrivateProfileStringAorW(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void* (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF600U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xFB48; ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__LUAIsElevatedToken(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB48U)));
    return target(p0, p1, p2);
}

// RVA 0xFC70; ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ModuleBase_GetObjectCount(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC70U)));
    return target(self);
}

// RVA 0xFC80; ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetLastEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC80U)));
    return target(self);
}

// RVA 0xFCA8; ?ResultFromKnownLastError@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromKnownLastError() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCA8U)));
    return target();
}

// RVA 0x10504; ?ResultFromWin32FromStatus@@YAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromWin32FromStatus(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10504U)));
    return target(p0);
}

// RVA 0x10598; ?SHWindowsPolicyAllocValue@@YAJAEBU_GUID@@PEAPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHWindowsPolicyAllocValue(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10598U)));
    return target(p0, p1, p2);
}

// RVA 0x10764; ?_EnsureXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsureXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10764U)));
    return target(self);
}

// RVA 0x10798; ?Length@CComBSTR@ATL@@QEBAIXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CComBSTR_Length(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10798U)));
    return target(self);
}

// RVA 0x10C58; ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandedEnvironmentStringsCheckForTruncation(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10CC8; ?Free@CConvertStr@@IEAAXXZ; PDB internal.
inline void CConvertStr_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CC8U)));
    target(self);
}

// RVA 0x10D04; ?Free@CConvertStrW@@IEAAXXZ; PDB internal.
inline void CConvertStrW_Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10D04U)));
    target(self);
}

// RVA 0x17F0C; ?IsTrailByte@@YAHPEBD0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsTrailByte(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F0CU)));
    return target(p0, p1);
}

// RVA 0x18054; ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__PathUnExpandEnvStrings_2(const void* p0, void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18054U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x181D0; ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__UnExpandEnvironmentString_2(const void* p0, void* p1, const void* p2, const void* p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x181D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x19980; ?<lambda_invoker_cdecl>@<lambda_120d0c6b51dc644cb63ed5c7fc62f6c3>@@CA@XZ; PDB internal.
inline void lambda_120d0c6b51dc644cb63ed5c7fc62f6c3___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19980U)));
    target();
}

// RVA 0x19A00; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A00U)));
    target(p0);
}

// RVA 0x19A30; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A30U)));
    target(p0);
}

// RVA 0x19A60; ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5035b992506f4af81a770c5842624510___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A60U)));
    target(p0, p1, p2);
}

// RVA 0x19AD0; ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d51448ba32f8ef42e59400edd4566183___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AD0U)));
    target(p0, p1, p2);
}

// RVA 0x19AE0; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AE0U)));
    target(p0);
}

// RVA 0x1B29C; ?PrettifyFileDescription@@YAXPEADPEBD@Z; PDB internal.
inline void global_PrettifyFileDescription_2(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B29CU)));
    target(p0, p1);
}

// RVA 0x1C23C; ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHCreateSkipBindCtx(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C23CU)));
    return target(p0, p1);
}

// RVA 0x1CC94; ?_AllocValueString@@YAJPEAUHKEY__@@PEBD1PEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllocValueString_2(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC94U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CD98; ?_ExpandedEnvironmentStringsCheckForTruncation@@YAKKPEBDPEADK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__ExpandedEnvironmentStringsCheckForTruncation_2(std::uint32_t p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(std::uint32_t, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD98U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x23200; ?Append@ShStrW@@QEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_Append(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23200U)));
    return target(self, p0, p1);
}

// RVA 0x232A8; ?Reg_GetCommand@@YAHPEAUHKEY__@@PEBG1PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Reg_GetCommand(void* p0, const void* p1, const void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x232A8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x234C8; ?Reset@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x234C8U)));
    target(self);
}

// RVA 0x2350C; ?SetSize@ShStrW@@QEAAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW_SetSize(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2350CU)));
    return target(self, p0);
}

// RVA 0x2364C; ?Trim@ShStrW@@QEAAXXZ; PDB internal.
inline void ShStrW_Trim(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2364CU)));
    target(self);
}

// RVA 0x23760; ?_AllowExeVerb@@YAHPEBGPEBUQUERYEXECB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AllowExeVerb(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23760U)));
    return target(p0, p1);
}

// RVA 0x23838; ?_AssocCopyVerb@@YAJPEAUHKEY__@@0PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCopyVerb(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23838U)));
    return target(p0, p1, p2);
}

// RVA 0x23938; ?_AssocCreateAppKey@@YAJPEBGHKPEAPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocCreateAppKey(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23938U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x23A44; ?_AssocMakeCommand@@YAJKPEAUHKEY__@@PEBG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocMakeCommand(std::uint32_t p0, void* p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A44U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x23B38; ?_AssocOpenRegKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__AssocOpenRegKey(void* p0, const void* p1, std::uint32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23B38U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x23BB4; ?_IsMSIPerUserInstall@@YAHPEAUIQueryAssociations@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__IsMSIPerUserInstall(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23BB4U)));
    return target(p0, p1, p2);
}

// RVA 0x23C78; ?_MakeCommandString@@YAJPEAKPEBG1AEAVShStrW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__MakeCommandString(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x23DE8; ?_SetStr@ShStrW@@AEAAJPEBDK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23DE8U)));
    return target(self, p0, p1);
}

// RVA 0x23EA4; ?_SetStr@ShStrW@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShStrW__SetStr_2(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23EA4U)));
    return target(self, p0, p1);
}

// RVA 0x23F30; ?_TrySubst@@YAHAEAVShStrW@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__TrySubst(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F30U)));
    return target(p0, p1);
}

// RVA 0x25810; ?GetBatteryState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetBatteryState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25810U)));
    return target();
}

// RVA 0x25B4C; ?GetDockedState@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDockedState() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25B4CU)));
    return target();
}

// RVA 0x27148; ?GetCipherStrength@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetCipherStrength() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27148U)));
    return target();
}

// RVA 0x272B0; ?SHAboutInfoA@@YAHPEADK@Z; PE export.
[[nodiscard]] inline std::int32_t global_SHAboutInfoA(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x272B0U)));
    return target(p0, p1);
}

// RVA 0x27348; ?SHAboutInfoWorker@@YAHPEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHAboutInfoWorker(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27348U)));
    return target(p0, p1);
}

// RVA 0x279E0; ?ACGetLists@@YAPEAUIUnknown@@KK@Z; PDB internal.
[[nodiscard]] inline void* global_ACGetLists(std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x279E0U)));
    return target(p0, p1);
}

// RVA 0x27BA4; ?GetMsgBoxCheckRegPath@@YAPEBGXZ; PDB internal.
[[nodiscard]] inline const void* global_GetMsgBoxCheckRegPath() {
    using Fn = const void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27BA4U)));
    return target();
}

// RVA 0x27BD0; ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IContextMenu_SetInvokeVerbs(void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27BD0U)));
    return target(p0, p1, p2);
}

// RVA 0x27C74; ?IUnknown_SetOptions@@YAJPEAUIUnknown@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IUnknown_SetOptions(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27C74U)));
    return target(p0, p1);
}

// RVA 0x27CFC; ?InitializeAndAddACLMRU@@YAJPEAUIObjMgr@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeAndAddACLMRU(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27CFCU)));
    return target(p0, p1);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIAutoComplete2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IAutoComplete2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIContextMenuForProgInvoke@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IContextMenuForProgInvoke__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIIdentityPath@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IIdentityPath__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIPersistStreamInit@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPersistStreamInit__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IPropertyDescription__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UISAXXMLReader@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_ISAXXMLReader__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIStream@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IStream__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIXMLDOMDocument2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMDocument2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIXMLDOMElement@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMElement__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection2@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection2__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@UIXMLDOMSchemaCollection@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_struct_IXMLDOMSchemaCollection__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27DF8; ?InternalRelease@?$ComPtr@VCXMLPropStoreSaxParser@@@WRL@Microsoft@@IEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t ComPtr_class_CXMLPropStoreSaxParser__InternalRelease(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DF8U)));
    return target(self);
}

// RVA 0x27E24; ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsBiDiLocalizedSystemEx(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27E24U)));
    return target(p0);
}

// RVA 0x27EC8; ?IsLowMICProcess@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLowMICProcess() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27EC8U)));
    return target();
}

// RVA 0x28134; ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHBoolSystemParametersInfoEx(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28134U)));
    return target(p0, p1, p2);
}

// RVA 0x281F4; ?_UpdateAutoCompleteFlags@@YAKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global__UpdateAutoCompleteFlags(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x281F4U)));
    return target(p0, p1);
}

// RVA 0x29200; ?InitNew@CXMLPropStore@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStore_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self);
}

// RVA 0x29200; ?characters@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1);
}

// RVA 0x29200; ?endDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self);
}

// RVA 0x29200; ?endElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x29200; ?endPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1);
}

// RVA 0x29200; ?endPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endPrefixMapping(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1);
}

// RVA 0x29200; ?fatalError@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_fatalError(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1, p2);
}

// RVA 0x29200; ?ignorableWarning@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWarning(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1, p2);
}

// RVA 0x29200; ?ignorableWhitespace@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1);
}

// RVA 0x29200; ?ignorableWhitespace@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_ignorableWhitespace(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1);
}

// RVA 0x29200; ?processingInstruction@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29200; ?processingInstruction@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_processingInstruction(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29200; ?putDocumentLocator@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0);
}

// RVA 0x29200; ?putDocumentLocator@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_putDocumentLocator(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0);
}

// RVA 0x29200; ?skippedEntity@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1);
}

// RVA 0x29200; ?skippedEntity@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_skippedEntity(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1);
}

// RVA 0x29200; ?startDocument@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJXZ; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self);
}

// RVA 0x29200; ?startPrefixMapping@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29200; ?startPrefixMapping@CXMLPropStoreSaxParser@@UEAAJPEBGH0H@Z; PE export.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startPrefixMapping(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29200U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x29DCC; ?AddDIBSECTION@CThumbnailMaker@@QEAAJPEAUtagBITMAPINFO@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_AddDIBSECTION(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29DCCU)));
    return target(self, p0, p1);
}

// RVA 0x2A44C; ?CalcBitmapSize@@YAKPEBUtagBITMAPINFO@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_CalcBitmapSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A44CU)));
    return target(p0);
}

// RVA 0x2A4D0; ?GetBITMAPINFO@CThumbnailMaker@@QEAAJPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetBITMAPINFO(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A4D0U)));
    return target(self, p0, p1);
}

// RVA 0x2A640; ?GetSharpenedBITMAPINFO@CThumbnailMaker@@QEAAJIPEAPEAUtagBITMAPINFO@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_GetSharpenedBITMAPINFO(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2A884; ?Init@CThumbnailMaker@@QEAAJIIII@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Init(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A884U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2A930; ?Scale@CThumbnailMaker@@QEBAJPEAY02EIHPEAY02$$CBEIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CThumbnailMaker_Scale(const void* self, void* p0, std::uint32_t p1, std::int32_t p2, const void* p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint32_t, std::int32_t, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A930U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2B510; ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetClassObject_1(void* self, void* p0, const void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B510U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2B620; ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____DecrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B620U)));
    return target(self);
}

// RVA 0x2B638; ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_GetCacheEntry(void* self, void* p0, void* p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B638U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2B800; ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ; PDB internal.
[[nodiscard]] inline void* ModuleBase_GetLock(const void* self) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B800U)));
    return target(self);
}

// RVA 0x2B810; ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ; PDB internal.
[[nodiscard]] inline const void* ModuleBase_GetMidEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B810U)));
    return target(self);
}

// RVA 0x2B820; ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____IncrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self);
}

// RVA 0x2B870; ?RegisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_GUID@@PEAPEAUIClassFactory@@PEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterCOMObject(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B870U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2B870; ?RegisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAPEBGPEAPEAU_RO_REGISTRATION_COOKIE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____RegisterWinRTObject(void* self, const void* p0, const void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B870U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2B870; ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterCOMObject(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B870U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2B870; ?UnregisterWinRTObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAU_RO_REGISTRATION_COOKIE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Module_1__class_Microsoft__WRL__Details__DefaultModule_1____UnregisterWinRTObject(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B870U)));
    return target(self, p0, p1);
}

// RVA 0x2CCF0; ?CountProperties@CBasePropertyBag@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_CountProperties(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCF0U)));
    return target(self, p0);
}

// RVA 0x2CCF0; ?GetPropertyInfo@CBasePropertyBag@@UEAAJKKPEAUtagPROPBAG2@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_GetPropertyInfo(void* self, std::uint32_t p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2CCF0; ?LoadObject@CBasePropertyBag@@UEAAJPEBGKPEAUIUnknown@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_LoadObject(void* self, const void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2CCF0; ?Read@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUIErrorLog@@PEAUtagVARIANT@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Read(void* self, std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2CCF0; ?Write@CBasePropertyBag@@UEAAJKPEAUtagPROPBAG2@@PEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_Write(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2CCF0; ?Write@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCF0U)));
    return target(self, p0, p1);
}

// RVA 0x2CD20; ?Read@CDesktopUpgradePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2CE20; ?ViewState_ReleaseBag@@YAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ViewState_ReleaseBag(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE20U)));
    return target(p0, p1);
}

// RVA 0x2CE48; ?_EnsureReadBag@CViewStatePropertyBag@@AEAAHKAEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CViewStatePropertyBag__EnsureReadBag(void* self, std::uint32_t p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE48U)));
    return target(self, p0, p1);
}

// RVA 0x2CEE4; ?_GetOldDesktopViewStream@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@XZ; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__GetOldDesktopViewStream(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CEE4U)));
    return target(self);
}

// RVA 0x2D048; ?_NewStreamFromOld@CDesktopUpgradePropertyBag@@AEAAPEAUIStream@@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* CDesktopUpgradePropertyBag__NewStreamFromOld(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D048U)));
    return target(self, p0);
}

// RVA 0x2D16C; ?_PruneMRUTree@CViewStatePropertyBag@@AEAAXXZ; PDB internal.
inline void CViewStatePropertyBag__PruneMRUTree(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D16CU)));
    target(self);
}

// RVA 0x2D28C; ?_ReadFlags@CDesktopUpgradePropertyBag@@AEAAJPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDesktopUpgradePropertyBag__ReadFlags(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D28CU)));
    return target(self, p0);
}

// RVA 0x2D730; ?Read@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D730U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2D910; ?Write@CIniPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D910U)));
    return target(self, p0, p1);
}

// RVA 0x2DA00; ?_GetSectionAndName@CIniPropertyBag@@AEAAJPEBGPEAGI1I@Z; PDB internal.
[[nodiscard]] inline std::int32_t CIniPropertyBag__GetSectionAndName(void* self, const void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DA00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2DC50; ?ReadData@CBasePropertyBag@@UEAAJHIQEBQEBGQEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CBasePropertyBag_ReadData(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DC50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2DD14; ?_ReadULONGLONG@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CRegPropertyBag__ReadULONGLONG(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD14U)));
    return target(self, p0, p1);
}

// RVA 0x2E1D4; ??$MakeAndInitialize@VCXMLPropStoreSaxParser@@V1@AEAPEAUHKEY__@@W4SAXPARSER_READ_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCXMLPropStoreSaxParser@@AEAPEAUHKEY__@@$$QEAW4SAXPARSER_READ_MODE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t Details_MakeAndInitialize_class_CXMLPropStoreSaxParser__class_CXMLPropStoreSaxP_b212451ee3272f8c(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E1D4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E474; ??$_ExecuteForAllSubkeys@V<lambda_1c34188375db90f340125b75aaaf55b8>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_1c34188375db90f340125b75aaaf55b8>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_1c34188375db90f340125b75aaaf55b8(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E474U)));
    return target(self, p0, p1);
}

// RVA 0x2E5C8; ??$_ExecuteForAllSubkeys@V<lambda_7231eddedfda81c4fc45d67c49edc006>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_7231eddedfda81c4fc45d67c49edc006>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_7231eddedfda81c4fc45d67c49edc006(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E5C8U)));
    return target(self, p0, p1);
}

// RVA 0x2E714; ??$_ExecuteForAllSubkeys@V<lambda_7f34dda4c3a21f63818194a7724a5899>@@@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@AEBV<lambda_7f34dda4c3a21f63818194a7724a5899>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__ExecuteForAllSubkeys_class__lambda_7f34dda4c3a21f63818194a7724a5899(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E714U)));
    return target(self, p0, p1);
}

// RVA 0x2E878; ??$_InitializeHelper@V<lambda_fe718337787c493ce2d833414db25eba>@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV<lambda_fe718337787c493ce2d833414db25eba>@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Initia_be5da2bd9e985e87(void* self, const void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E878U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2EE3C; ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z; PDB internal.
[[nodiscard]] inline void* CComBSTR_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EE3CU)));
    return target(self, p0);
}

// RVA 0x2EE84; ??8@YAHAEBU_tagpropertykey@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_operator(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EE84U)));
    return target(p0, p1);
}

// RVA 0x2EEB4; ??R<lambda_1c34188375db90f340125b75aaaf55b8>@@QEBAJPEAUHKEY__@@PEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t lambda_1c34188375db90f340125b75aaaf55b8__operator(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EEB4U)));
    return target(self, p0, p1);
}

// RVA 0x2EEF4; ??R<lambda_7231eddedfda81c4fc45d67c49edc006>@@QEBAJPEAUHKEY__@@PEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t lambda_7231eddedfda81c4fc45d67c49edc006__operator(const void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EEF4U)));
    return target(self, p0, p1);
}

// RVA 0x2F070; ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_a70ea4efc72bf8b9(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F070U)));
    return target(self);
}

// RVA 0x2F080; ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_c051db30f7eded9c(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F080U)));
    return target(self);
}

// RVA 0x2F0A0; ?AddRef@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F0A0U)));
    return target(self);
}

// RVA 0x2F110; ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CComBSTR_Append(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F110U)));
    return target(self, p0, p1);
}

// RVA 0x2F1C8; ?AppendItem@?$CDSA_Base@UTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@@@QEAAJPEBUTOKENVALUEPAIR@CXmlPropSimpleXPathParser@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct_CXmlPropSimpleXPathParser__TOKENVALUEPAIR__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F1C8U)));
    return target(self, p0, p1);
}

// RVA 0x2F1C8; ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDSA_Base_struct__tagpropertykey__AppendItem(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F1C8U)));
    return target(self, p0, p1);
}

// RVA 0x2F1F4; ?AppendPtr@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@QEAAJPEAUPROPVALUERESULT@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_e52e0a067778109b(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F1F4U)));
    return target(self, p0, p1);
}

// RVA 0x2F230; ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z; PDB internal.
[[nodiscard]] inline void* ATL_AtlComPtrAssign(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F230U)));
    return target(self, p0, p1);
}

// RVA 0x2F2D0; ?Commit@CXMLPropStore@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Commit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F2D0U)));
    return target(self);
}

// RVA 0x2F430; ?GetAt@CXMLPropStore@@UEAAJKPEAU_tagpropertykey@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F430U)));
    return target(self, p0, p1);
}

// RVA 0x2F4C0; ?GetClassID@CXMLPropStore@@UEAAJPEAU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4C0U)));
    return target(self, p0);
}

// RVA 0x2F4E0; ?GetClassIdentity@CXMLPropStore@@UEAAJPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetClassIdentity(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4E0U)));
    return target(self, p0);
}

// RVA 0x2F510; ?GetCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F510U)));
    return target(self, p0);
}

// RVA 0x2F560; ?GetNameAt@CXMLPropStore@@UEAAJKPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F560U)));
    return target(self, p0, p1);
}

// RVA 0x2F6B0; ?GetNameCount@CXMLPropStore@@UEAAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNameCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6B0U)));
    return target(self, p0);
}

// RVA 0x2F770; ?GetNamedValue@CXMLPropStore@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_GetNamedValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F770U)));
    return target(self, p0, p1);
}

// RVA 0x2F82C; ?HrRegEnumKeyEx@@YAJPEAUHKEY__@@KPEAGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HrRegEnumKeyEx(void* p0, std::uint32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F82CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2F880; ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitPropVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F880U)));
    return target(p0, p1);
}

// RVA 0x2F924; ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitVariantFromString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F924U)));
    return target(p0, p1);
}

// RVA 0x2F98C; ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short____Initialize(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F98CU)));
    return target(self, p0);
}

// RVA 0x2F9D0; ?Initialize@CXMLPropStore@@UEAAJPEAUIStream@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F9D0U)));
    return target(self, p0, p1);
}

// RVA 0x2FA70; ?Initialize@CXMLPropStore@@UEAAJPEAUIXMLDOMNode@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Initialize_2(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA70U)));
    return target(self, p0, p1);
}

// RVA 0x2FAE4; ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InlineIsEqualGUID(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FAE4U)));
    return target(p0, p1);
}

// RVA 0x2FB20; ?Load@CXMLPropStore@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FB20U)));
    return target(self, p0, p1);
}

// RVA 0x2FC2C; ?LoadStreamFromResourceHandle@@YAJPEAUHINSTANCE__@@PEAUHRSRC__@@PEAPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadStreamFromResourceHandle(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC2CU)));
    return target(p0, p1, p2);
}

// RVA 0x2FDF4; ?Parse@CXMLPropStoreSaxParser@@QEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_Parse(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FDF4U)));
    return target(self, p0);
}

// RVA 0x301A0; ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_bdfd538f16e29f42(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301A0U)));
    return target(self, p0, p1);
}

// RVA 0x30210; ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_5ba3f0abb6685c77(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30210U)));
    return target(self, p0, p1);
}

// RVA 0x302B0; ?QueryInterface@CXMLPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302B0U)));
    return target(self, p0, p1);
}

// RVA 0x30320; ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_b9a073654fbf308e(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30320U)));
    return target(self);
}

// RVA 0x30380; ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISAXContentHandler@@UISAXErrorHandler@@@Details@WRL@Microsoft@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t RuntimeClassImpl_struct_Microsoft__WRL__RuntimeClassFlags_2___1__0__0__struct_I_7df71d311ee720bd(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30380U)));
    return target(self);
}

// RVA 0x303F0; ?Release@CXMLPropStore@@UEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CXMLPropStore_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303F0U)));
    return target(self);
}

// RVA 0x30480; ?ResultFromWin32Bool@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ResultFromWin32Bool(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30480U)));
    return target(p0);
}

// RVA 0x3049C; ?RetrieveRootNodeAndNamespace@CStubSaxParser2@CXMLPropStoreSaxParser@@QEAAJPEAPEAG0@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser2_RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3049CU)));
    return target(self, p0, p1);
}

// RVA 0x30670; ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHRegValueExists(void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30670U)));
    return target(p0, p1, p2);
}

// RVA 0x306A8; ?SHSysAllocString@@YAJPEBGPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHSysAllocString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306A8U)));
    return target(p0, p1);
}

// RVA 0x306E8; ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownDecrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x306E8U)));
    return target(self, p0);
}

// RVA 0x30714; ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t Details_SafeUnknownIncrementReference(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30714U)));
    return target(self, p0);
}

// RVA 0x30750; ?Save@CXMLPropStore@@UEAAJPEAUIPropertyBag@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30750U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30760; ?SetNamedValue@CXMLPropStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetNamedValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30760U)));
    return target(self, p0, p1);
}

// RVA 0x30CD0; ?SetValue@CXMLPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore_SetValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30CD0U)));
    return target(self, p0, p1);
}

// RVA 0x30D9C; ?SkipLeadingSpaces@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_SkipLeadingSpaces(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30D9CU)));
    return target(p0);
}

// RVA 0x3105C; ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TextToBlob2(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3105CU)));
    return target(p0, p1, p2);
}

// RVA 0x31114; ?VarTypeFromStringCch@@YAJPEBGHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VarTypeFromStringCch(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31114U)));
    return target(p0, p1, p2);
}

// RVA 0x311C0; ?VarTypeToString@@YAJGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_VarTypeToString(std::uint16_t p0, const void* p1) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x311C0U)));
    return target(p0, p1);
}

// RVA 0x31208; ?_AddEntryAndRetrieveReference@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEAPEAUPROPVALUERESULT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryAndRetrieveReference(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31208U)));
    return target(self, p0, p1);
}

// RVA 0x312D4; ?_AddEntryForContent@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForContent(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x312D4U)));
    return target(self, p0, p1);
}

// RVA 0x31374; ?_AddEntryForOpenMetadata@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddEntryForOpenMetadata(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31374U)));
    return target(self, p0);
}

// RVA 0x31414; ?_AddPropKeysToDSA@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@AEBU_GUID@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__AddPropKeysToDSA(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31414U)));
    return target(self, p0, p1);
}

// RVA 0x31608; ?_AddSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIXMLDOMDocument2@@PEBGPEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddSchemaToCollection(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31608U)));
    return target(self, p0, p1, p2);
}

// RVA 0x316F8; ?_AddUniversalSchemaToCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAUIXMLDOMSchemaCollection2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__AddUniversalSchemaToCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x316F8U)));
    return target(self, p0, p1);
}

// RVA 0x3192C; ?_CreateAttribute@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEBGPEAPEAUIXMLDOMAttribute@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttribute(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3192CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x31A18; ?_CreateAttributes@CXMLPropStore@@IEAAJPEAUIXMLDOMElement@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateAttributes(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31A18U)));
    return target(self, p0, p1);
}

// RVA 0x31BC4; ?_CreateNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateNode(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31BC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31DC0; ?_CreateRelativeXPath@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGPEAPEAU2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateRelativeXPath(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31F30; ?_CreateSchemaCollection@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMSchemaCollection@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__CreateSchemaCollection(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31F30U)));
    return target(self, p0, p1);
}

// RVA 0x320CC; ?_CreateXPath@CXMLPropStore@@IEAAJPEBGPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__CreateXPath(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x320CCU)));
    return target(self, p0, p1);
}

// RVA 0x3229C; ?_DeleteProp@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__DeleteProp(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3229CU)));
    return target(self, p0);
}

// RVA 0x3234C; ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DupWideToAnsi(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3234CU)));
    return target(p0, p1);
}

// RVA 0x32524; ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____EnsureCount(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32524U)));
    target(self);
}

// RVA 0x32554; ?_EnsurePropDSA@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__EnsurePropDSA(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32554U)));
    return target(self);
}

// RVA 0x328E0; ?_EnsureTypeFromAttributes@CXMLPropStoreSaxParser@@AEAAXPEAUISAXAttributes@@PEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__EnsureTypeFromAttributes(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x328E0U)));
    target(self, p0, p1);
}

// RVA 0x32990; ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ; PDB internal.
inline void NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____Free(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32990U)));
    target(self);
}

// RVA 0x329C8; ?_GetAttributeFromNode@CXMLPropStore@@IEAAJPEAUIXMLDOMNode@@PEAGGPEAUtagVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetAttributeFromNode(void* self, void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x329C8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x32AB8; ?_GetDocument@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMDocument@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetDocument(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32AB8U)));
    return target(self, p0);
}

// RVA 0x32AD8; ?_GetGenericPropsNode@CXMLPropStore@@IEAAJPEAPEAUIXMLDOMNode@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__GetGenericPropsNode(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32AD8U)));
    return target(self, p0);
}

// RVA 0x32B98; ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedString(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B98U)));
    return target(p0, p1);
}

// RVA 0x32E24; ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__InitPropVariantFromParsedUI1String(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E24U)));
    return target(p0, p1);
}

// RVA 0x32FD0; ?_InitVariantStringProperty@CXMLPropStoreSaxParser@@AEAAJPEBGGAEBU_tagpropertykey@@0PEAUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitVariantStringProperty(void* self, const void* p0, std::uint16_t p1, const void* p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32FD0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x332BC; ?_InitXPathProps@CXMLPropStore@@IEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__InitXPathProps(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x332BCU)));
    return target(self);
}

// RVA 0x3364C; ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t NativeString_class_Windows__Internal__CoTaskMemPolicy_unsigned_short_____InitializeFromRegistry(void* self, void* p0, const void* p1, bool p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3364CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x33844; ?_InitializeResultDPA@CXMLPropStoreSaxParser@@AEAAJPEAUHKEY__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__InitializeResultDPA(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33844U)));
    return target(self, p0);
}

// RVA 0x33AF8; ?_LoadDOMFromResource@CXMLPropStoreSaxParser@@AEAAJPEAUHINSTANCE__@@HPEBGPEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromResource(void* self, void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33AF8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x33BD0; ?_LoadDOMFromStream@CXMLPropStore@@IEAAJPEAUIStream@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__LoadDOMFromStream(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33BD0U)));
    return target(self, p0);
}

// RVA 0x33DD4; ?_LoadDOMFromStream@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMDocument2@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__LoadDOMFromStream(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33DD4U)));
    return target(self, p0, p1);
}

// RVA 0x33FD8; ?_NodeFromXPath@CXMLPropStore@@IEAAJPEBGAEBU_GUID@@PEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__NodeFromXPath(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33FD8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x340A0; ?_ReportEvent@CXMLPropStoreSaxParser@@AEAAXPEBGHH@Z; PDB internal.
inline void CXMLPropStoreSaxParser__ReportEvent(void* self, const void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x340A0U)));
    target(self, p0, p1, p2);
}

// RVA 0x340FC; ?_RetrieveRootNodeAndNamespace@CXMLPropStoreSaxParser@@AEAAJPEAUIStream@@PEAPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__RetrieveRootNodeAndNamespace(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x340FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x342B8; ?_SetKeyForOpenMetadata@CXMLPropStoreSaxParser@@AEAAXPEBGHPEAUPROPVALUERESULT@@@Z; PDB internal.
inline void CXMLPropStoreSaxParser__SetKeyForOpenMetadata(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x342B8U)));
    target(self, p0, p1, p2);
}

// RVA 0x343D0; ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CAHPEAGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_unsigned_short__class_CTContainer_PolicyCoTaskMem___StandardDestroyCB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x343D0U)));
    return target(p0, p1);
}

// RVA 0x34400; ?_StandardDestroyCB@?$CDPA_Base@UPROPVALUERESULT@@V?$CTContainer_PolicyUnOwned@UPROPVALUERESULT@@@@@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CDPA_Base_struct_PROPVALUERESULT__class_CTContainer_PolicyUnOwned_struct_PROPVA_b72da3be1e3e30a8(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34400U)));
    return target(p0, p1);
}

// RVA 0x34410; ?_TerminateParsing@CXMLPropStoreSaxParser@@AEAAXXZ; PDB internal.
inline void CXMLPropStoreSaxParser__TerminateParsing(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34410U)));
    target(self);
}

// RVA 0x34444; ?_ValidateRoot@CXMLPropStore@@IEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__ValidateRoot(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34444U)));
    return target(self, p0);
}

// RVA 0x344F8; ?_WriteProp@CXMLPropStore@@IEAAJPEBGAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStore__WriteProp(void* self, const void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x344F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x34770; ?characters@CXMLPropStoreSaxParser@@UEAAJPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34770U)));
    return target(self, p0, p1);
}

// RVA 0x34980; ?endDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34980U)));
    return target(self);
}

// RVA 0x349A0; ?endElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x349A0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x350A0; ?error@CXMLPropStoreSaxParser@@UEAAJPEAUISAXLocator@@PEBGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_error(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x350A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x35130; ?s_PropVariantResultClear@CXMLPropStoreSaxParser@@CAHPEAUPROPVALUERESULT@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_s_PropVariantResultClear(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35130U)));
    return target(p0, p1);
}

// RVA 0x35170; ?startDocument@CXMLPropStoreSaxParser@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35170U)));
    return target(self);
}

// RVA 0x351F0; ?startElement@CStubSaxParser2@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStubSaxParser2_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x351F0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x35290; ?startElement@CXMLPropStoreSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35290U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x35E5C; ?Init@CStrIn@@IEAAXPEBGH@Z; PDB internal.
inline void CStrIn_Init(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35E5CU)));
    target(self, p0, p1);
}

// RVA 0x35FD4; ?SetUnicode@CStrUTF7@@QEAAXPEBG@Z; PDB internal.
inline void CStrUTF7_SetUnicode(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35FD4U)));
    target(self, p0);
}

// RVA 0x36198; ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z; PDB internal.
inline void global_SHTraceSQMCreateStringStreamEntry(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36198U)));
    target(p0, p1);
}

// RVA 0x361EC; ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z; PDB internal.
inline void global_SHTraceSQMStream(const void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x361ECU)));
    target(p0, p1, p2, p3);
}

// RVA 0x36448; ?_ZoneComputePaneStringSize@@YAHPEAUHWND__@@PEAUHFONT__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ZoneComputePaneStringSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36448U)));
    return target(p0, p1);
}

// RVA 0x36F20; ?ConfigureDialogButtonsWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogButtonsWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F20U)));
    return target(p0, p1);
}

// RVA 0x37034; ?ConfigureDialogWithMessageBoxFlags@@YAJKPEAU_TASKDIALOGCONFIG@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConfigureDialogWithMessageBoxFlags(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37034U)));
    return target(p0, p1);
}

// RVA 0x370DC; ?AllocDitherBuffers@@YAJJPEAPEAUERRBUF@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocDitherBuffers(std::int32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x370DCU)));
    return target(p0, p1, p2);
}

// RVA 0x3716C; ?Dith15to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith15to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3716CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x37274; ?Dith16to8@@YAXPEAEPEBGHHPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4IIIH@Z; PDB internal.
inline void global_Dith16to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37274U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x3737C; ?Dith24to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@1PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith24to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, std::uint32_t p8, std::uint32_t p9, std::uint32_t p10, std::int32_t p11) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3737CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x37484; ?Dith8to8@@YAXPEAEPEBEHHPEBUtagRGBQUAD@@21PEAUERRBUF@@3IIIH@Z; PDB internal.
inline void global_Dith8to8(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, void* p7, void* p8, std::uint32_t p9, std::uint32_t p10, std::uint32_t p11, std::int32_t p12) {
    using Fn = void (*)(void*, const void*, std::int32_t, std::int32_t, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37484U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x375AC; ?DithScan15to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan15to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x375ACU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x3779C; ?DithScan16to8@@YAXPEAEPEBGPEBUtagRGBQUAD@@PEBEPEAUERRBUF@@4III@Z; PDB internal.
inline void global_DithScan16to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3779CU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x37988; ?DithScan24to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@1PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan24to8(void* p0, const void* p1, const void* p2, const void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8) {
    using Fn = void (*)(void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37988U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x37B40; ?DithScan8to8@@YAXPEAEPEBEPEBUtagRGBQUAD@@21PEAUERRBUF@@3III@Z; PDB internal.
inline void global_DithScan8to8(void* p0, const void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9) {
    using Fn = void (*)(void*, const void*, const void*, const void*, const void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37B40U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x37D00; ?DitherTo8@@YAJPEAEJ0JAEBU_GUID@@PEAUtagRGBQUAD@@2PEBEJJJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DitherTo8(void* p0, std::int32_t p1, void* p2, std::int32_t p3, const void* p4, void* p5, void* p6, const void* p7, std::int32_t p8, std::int32_t p9, std::int32_t p10, std::int32_t p11, std::int32_t p12, std::int32_t p13) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, std::int32_t, const void*, void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37D00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x38098; ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SHOpenEffectiveToken(std::uint32_t p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38098U)));
    return target(p0, p1, p2);
}

// RVA 0x3875C; ?IERegGetValue@@YAJIPEAKPEAX00@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValue(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3875CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x387AC; ?IERegGetValueInternal@@YAJIPEAKPEAX00PEBG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IERegGetValueInternal(std::uint32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, const void* p6) {
    using Fn = std::int32_t (*)(std::uint32_t, void*, void*, void*, void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x387ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

} // namespace windissect_calls
