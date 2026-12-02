#pragma once
#include "../windissect_forwards.h"

// Reconstructed from shlwapi.dll by Windissect. 7 member(s).
class CRegPropertyBag {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Read@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
    virtual long Read(unsigned short const *, tagVARIANT *, IErrorLog *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@CRegPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
    virtual long Write(unsigned short const *, tagVARIANT *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?_ReadBinary@CRegPropertyBag@@AEAAJPEBGPEAUtagVARIANT@@GK@Z
    long _ReadBinary(unsigned short const *, tagVARIANT *, unsigned short, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?_WriteStream@CRegPropertyBag@@AEAAJPEBGPEAUIStream@@@Z
    long _WriteStream(unsigned short const *, IStream *);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CRegPropertyBag@@EEAA@XZ
    virtual ~CRegPropertyBag();
};
