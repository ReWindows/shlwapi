// Windissect signature-verified virtual-slot helpers. DO NOT EDIT.
#pragma once
#include <cstdint>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed vcalls currently require the Windows x64 ABI"
#endif

namespace windissect_vcalls {

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_3_Read(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_4_Write(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IPropertyBag_vslot_5_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IDataProvider_vslot_3_ReadData(void* self, std::int32_t p0, std::uint32_t p1, const void* p2, const void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2, p3);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IPropertyBag_vslot_5_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_1_IncrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_2_DecrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_3_GetObjectCount(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_4_GetFirstEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_5_GetMidEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_6_GetLastEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__Module_1__class_Microsoft__WRL__Details__DefaultModule_1_vslot_7_GetLock(const void* self) {
    using Fn = void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__Details__DefaultModule_1_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__Details__DefaultModule_1_vslot_1_IncrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__Details__DefaultModule_1_vslot_2_DecrementObjectCount(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__Details__DefaultModule_1_vslot_3_GetObjectCount(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* Microsoft__WRL__Details__DefaultModule_1_vslot_4_GetFirstEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* Microsoft__WRL__Details__DefaultModule_1_vslot_5_GetMidEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline const void* Microsoft__WRL__Details__DefaultModule_1_vslot_6_GetLastEntryPointer(const void* self) {
    using Fn = const void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__Details__DefaultModule_1_vslot_7_GetLock(const void* self) {
    using Fn = void* (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____base_bool___cdecl__void____uint64_t__void____uint64_t__unsigned_int_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_3_destroy(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool_109e50c63b9838ef_vslot_4_operator(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, void*, void*, void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1, p2, p3, p4);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool wil__details__FeatureLogging_vslot_0_NotifyFailure(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
inline void wil__details__FeatureLogging_vslot_1_Initialize(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void wil__details__FeatureLogging_vslot_2_OnErrorReported(void* self, bool p0, const void* p1) {
    using Fn = void (*)(void*, bool, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* wil__details__FeatureLogging_vslot_3_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_vslot_0_evaluate(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_vslot_2_deserialize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_MruLookupTest__struct__tip_MruLookupTest_vslot_3_on_result(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_vslot_0_evaluate(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_vslot_2_deserialize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_PidlNormalizationTest__struct__tip_PidlNormalizationTest_vslot_3_on_result(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_vslot_0_evaluate(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_vslot_2_deserialize(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
inline void tip2__details__merged_data_struct__tip_BagsComparisonTest__struct__tip_BagsComparisonTest_vslot_3_on_result(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_0_QueryInterface_3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_1_AddRef_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_2_Release_3(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_3_Read_2(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_4_Write_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IPropertyBag_vslot_5_abi_equivalent_3(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_0_QueryInterface_4(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_1_AddRef_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_2_Release_4(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_3_Read_3(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_4_Write_3(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IPropertyBag_vslot_5_abi_equivalent_4(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_0_QueryInterface_5(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_1_AddRef_5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IPropertyBag_vslot_2_Release_5(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_3_Read_4(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyBag_vslot_4_Write_4(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IPropertyBag_vslot_5_abi_equivalent_5(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISAXContentHandler_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ISAXContentHandler_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ISAXContentHandler_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ISAXContentHandler_vslot_14_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_964318dc925d13bb_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_964318dc925d13bb_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_964318dc925d13bb_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Microsoft__WRL__RuntimeClass_struct_Microsoft__WRL__RuntimeClassFlags_2___struc_964318dc925d13bb_vslot_14_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyStore_vslot_3_GetCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyStore_vslot_4_GetAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyStore_vslot_5_GetValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyStore_vslot_6_SetValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPropertyStore_vslot_7_Commit(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IObjectWithClassIdentity_vslot_3_GetClassIdentity(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IXMLPropertyStoreInit_vslot_3_Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t INamedPropertyStore_vslot_3_GetNamedValue(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t INamedPropertyStore_vslot_4_SetNamedValue(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0, p1);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t INamedPropertyStore_vslot_5_GetNameCount(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t INamedPropertyStore_vslot_6_GetNameAt(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInitializeWithStream_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IInitializeWithStream_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t IInitializeWithStream_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IInitializeWithStream_vslot_3_Initialize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1);
}

// Slot 4; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* IInitializeWithStream_vslot_4_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistPropertyBag_vslot_3_GetClassID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistPropertyBag_vslot_4_InitNew(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistPropertyBag_vslot_5_Load(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self, p0, p1);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t IPersistPropertyBag_vslot_6_Save(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__CStubSaxParser2_vslot_0_QueryInterface(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CXMLPropStoreSaxParser__CStubSaxParser2_vslot_1_AddRef(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t CXMLPropStoreSaxParser__CStubSaxParser2_vslot_2_Release(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t CXMLPropStoreSaxParser__CStubSaxParser2_vslot_8_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6);
}

// Slot 14; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* CXMLPropStoreSaxParser__CStubSaxParser2_vslot_14_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISAXContentHandler_vslot_0_QueryInterface_2(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0, p1);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ISAXContentHandler_vslot_1_AddRef_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::uint32_t ISAXContentHandler_vslot_2_Release_2(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISAXContentHandler_vslot_4_startDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISAXContentHandler_vslot_5_endDocument(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISAXContentHandler_vslot_8_startElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5, p6);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISAXContentHandler_vslot_9_endElement(void* self, const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self, p0, p1, p2, p3, p4, p5);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t ISAXContentHandler_vslot_10_characters(void* self, const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self, p0, p1);
}

// Slot 14; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* ISAXContentHandler_vslot_14_abi_equivalent_2(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    return function_ptr(self, p0);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Microsoft__WRL__Details__ImplementsHelper_struct_Microsoft__WRL__RuntimeClassFl_ec7804b98e3a689d_vslot_3_error(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self, p0, p1, p2);
}

} // namespace windissect_vcalls
