#pragma once
#include "../windissect_forwards.h"

// Reconstructed from shlwapi.dll by Windissect. 20 member(s).
class CViewStatePropertyBag {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Read@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    virtual long Read(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@CViewStatePropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
    virtual long Write(unsigned short const *, tagVARIANT *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?s_GetMRUSize@CViewStatePropertyBag@@SAKPEAUHKEY__@@@Z
    static unsigned long s_GetMRUSize(HKEY__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?s_GetRegKey@CViewStatePropertyBag@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKPEAUHKEY__@@PEAGI@Z
    static long s_GetRegKey(_ITEMIDLIST_ABSOLUTE const *, unsigned short const *, unsigned long, unsigned long, HKEY__*, unsigned short *, unsigned int);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_CreateBag@CViewStatePropertyBag@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKKAEBU_GUID@@PEAPEAX@Z
    long _CreateBag(_ITEMIDLIST_ABSOLUTE const *, unsigned short const *, unsigned long, unsigned long, _GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_FindNearestInheritBag@CViewStatePropertyBag@@AEAAJAEBU_GUID@@PEAPEAX@Z
    long _FindNearestInheritBag(_GUID const &, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_GetViewStateKey@CViewStatePropertyBag@@AEAAPEAUHKEY__@@KK@Z
    HKEY__* _GetViewStateKey(unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_IsSystemFolder@CViewStatePropertyBag@@AEAAHXZ
    int _IsSystemFolder();
    // Category: Method | Source: PDB Internal
    // Symbol: ?_PruneMRUTree@CViewStatePropertyBag@@AEAAXXZ
    void _PruneMRUTree();
    // Category: Method | Source: PDB Internal
    // Symbol: ?_ReadFolderDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    long _ReadFolderDefaultsBag(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_ReadGlobalDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    long _ReadGlobalDefaultsBag(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_ReadInheritBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    long _ReadInheritBag(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_ReadPidlBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    long _ReadPidlBag(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_ReadUpgradeBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    long _ReadUpgradeBag(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_ReadUserDefaultsBag@CViewStatePropertyBag@@AEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    long _ReadUserDefaultsBag(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?s_ClearRegKey@CViewStatePropertyBag@@CAJPEAUHKEY__@@KPEBG@Z
    static long s_ClearRegKey(HKEY__*, unsigned long, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?s_GetMRUSlots@CViewStatePropertyBag@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHKEY__@@QEAKKPEAKPEAH@Z
    static long s_GetMRUSlots(_ITEMIDLIST_ABSOLUTE const *, unsigned long, HKEY__*, unsigned long * const, unsigned long, unsigned long *, int *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CViewStatePropertyBag@@EEAA@XZ
    virtual ~CViewStatePropertyBag();
};
