#pragma once

#include <cstddef>
#include <cstdint>
#include <exception>
#include <new>
#include <typeinfo>

// Forward declarations (automatically generated)
class WindissectOpaque;
class CBasePropertyBag; class CConvertStr; class CConvertStrW; class CDesktopUpgradePropertyBag; class CIniPropertyBag; class CRegPropertyBag; class CStrIn; class CStrInW; class CStrOutW; class CStrSectionX; class CStrUTF7; class CTCoAllocPolicy; class CTLocalAllocPolicy; class CThumbnailMaker; class CViewStatePropertyBag; class CXMLPropStore; class CXMLPropStoreSaxParser; class CXmlPropSimpleXPathParser; class Destroy; class ERRBUF; class FEATURE_LOGGED_TRAITS; class FEATURE_STATE_CHANGE_SUBSCRIPTION__; class HFONT__; class HINSTANCE__; class HKEY__; class HRSRC__; class HWND__; class IBindCtx; class ICachedPrivateProfile; class IClassFactory; class IConnectionPoint; class IContextMenu; class IDispatch; class IErrorLog; class IObjMgr; class IPropertyBag; class IQueryAssociations; class ISAXAttributes; class ISAXLocator; class IStream; class IUnknown; class IXMLDOMAttribute; class IXMLDOMDocument2; class IXMLDOMElement; class IXMLDOMNode; class IXMLDOMSchemaCollection; class IXMLDOMSchemaCollection2; class KNOWNTYPE; class PROPVALUERESULT; class QUERYEXECB; class RO_REGISTRATION_COOKIE; class SHINVOKEPARAMS; class ShStrW; class _CONTEXT; class _EVENT_DESCRIPTOR; class _EXCEPTION_RECORD; class _GUID; class _ITEMIDLIST_ABSOLUTE; class _PSP; class _RTL_RUN_ONCE; class _RTL_SRWLOCK; class _RTL_VERSION_RESOURCE; class _SHSQM_STREAM_ENTRY; class _TASKDIALOGCONFIG; class _TOKEN_MANDATORY_LABEL; class _TP_TIMER; class __WIL__WNF_STATE_NAME; class __WIL__WNF_TYPE_ID; class __WIL__WNF_USER_SUBSCRIPTION; class _tagpropertykey; class lambda_3c597c234693fb915e2b87e16ce091e3; class lambda_72f7f8dfba68a50f6bfa0de8aa5b9ff6; class lambda_c7de25ca03c6ef4abbadffd08df9d502; class lambda_fe718337787c493ce2d833414db25eba; class tagBITMAPINFO; class tagBLOB; class tagDATABLOCKHEADER; class tagPOINT; class tagPROPBAG2; class tagPROPVARIANT; class tagRECT; class tagRGBQUAD; class tagSIZE; class tagVARIANT; class thunk; class type; class unnamed; class wil_FeatureState; class wil_details_FeatureReportingCache; class wil_details_FeatureStateCache; class wil_details_FeatureUsageSRUM; 
namespace ATL { class CComBSTR; class CComVariant; } 
namespace Microsoft { namespace WRL { namespace Details { class CreatorMap; class DefaultModule; class ModuleBase; } } } 
namespace Windows { namespace Internal { class CoTaskMemPolicy; class NativeString; } } 
namespace wil { class FailureInfo; class err_returncode_policy; class mutex_t; class process_heap_deleter; class srwlock; class unique_any_t; } 
namespace wil { namespace details { class CloseHandle; class DestroyThreadPoolTimer; class EnabledStateManager; class FeatureStateManager; class ReleaseMutex; class SystemThreadPoolMethods; class ThreadFailureCallbackHolder; class UnsubscribeWilWnf; class resource_policy; class unique_storage; } } 
namespace wil { namespace details_abi { class FeatureStateData; class ProcessLocalData; class ProcessLocalStorageData; class RawUsageIndex; class SemaphoreValue; class ThreadLocalData; class UsageIndexProperty; class UsageIndexes; class heap_buffer; class heap_vector; } } 
namespace wistd { class function; class integral_constant; class unique_ptr; } 
namespace wistd { namespace __function { class __base; } } 

