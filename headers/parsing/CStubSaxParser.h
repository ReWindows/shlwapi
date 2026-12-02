#pragma once
#include "../windissect_forwards.h"

// Reconstructed from shlwapi.dll by Windissect. 16 member(s).
class CStubSaxParser {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CStubSaxParser@@QEAA@XZ
    CStubSaxParser();
    // Category: Method | Source: PDB Internal
    // Symbol: ?RetrieveRootNodeAndNamespace@CStubSaxParser@@QEAAJPEAPEAG0@Z
    long RetrieveRootNodeAndNamespace(unsigned short * *, unsigned short * *);
    // Category: Method | Source: PE Export
    // Symbol: ?characters@CStubSaxParser@@UEAAJPEBGH@Z
    virtual long characters(unsigned short const *, int);
    // Category: Method | Source: PE Export
    // Symbol: ?endDocument@CStubSaxParser@@UEAAJXZ
    virtual long endDocument();
    // Category: Method | Source: PE Export
    // Symbol: ?endElement@CStubSaxParser@@UEAAJPEBGH0H0H@Z
    virtual long endElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int);
    // Category: Method | Source: PE Export
    // Symbol: ?endPrefixMapping@CStubSaxParser@@UEAAJPEBGH@Z
    virtual long endPrefixMapping(unsigned short const *, int);
    // Category: Method | Source: PE Export
    // Symbol: ?ignorableWhitespace@CStubSaxParser@@UEAAJPEBGH@Z
    virtual long ignorableWhitespace(unsigned short const *, int);
    // Category: Method | Source: PE Export
    // Symbol: ?processingInstruction@CStubSaxParser@@UEAAJPEBGH0H@Z
    virtual long processingInstruction(unsigned short const *, int, unsigned short const *, int);
    // Category: Method | Source: PE Export
    // Symbol: ?putDocumentLocator@CStubSaxParser@@UEAAJPEAUISAXLocator@@@Z
    virtual long putDocumentLocator(ISAXLocator *);
    // Category: Method | Source: PE Export
    // Symbol: ?skippedEntity@CStubSaxParser@@UEAAJPEBGH@Z
    virtual long skippedEntity(unsigned short const *, int);
    // Category: Method | Source: PE Export
    // Symbol: ?startDocument@CStubSaxParser@@UEAAJXZ
    virtual long startDocument();
    // Category: Method | Source: PDB Internal
    // Symbol: ?startElement@CStubSaxParser@@UEAAJPEBGH0H0HPEAUISAXAttributes@@@Z
    virtual long startElement(unsigned short const *, int, unsigned short const *, int, unsigned short const *, int, ISAXAttributes *);
    // Category: Method | Source: PE Export
    // Symbol: ?startPrefixMapping@CStubSaxParser@@UEAAJPEBGH0H@Z
    virtual long startPrefixMapping(unsigned short const *, int, unsigned short const *, int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CStubSaxParser@@UEAA@XZ
    virtual ~CStubSaxParser();
};
