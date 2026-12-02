# shlwapi

What `shlwapi` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

48 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1436498394-7B5449E070174AABAFE14F2D841F47D9-1` | Windows 10.0.10240.0 | 3 |
| `1551855877-D6F3608EDF10485B8F9079C57B9C2F8E-1` | Windows 10.0.10240.18158 | 3 |
| `1610069075-D56FA43C9E8C44368C74FF755E6696C1-1` | Windows 10.0.10240.18818 | 3 |
| `1651537563-808FE70365524C129AB142C73BE4AA4C-1` | Windows 10.0.10240.19297 | 3 |
| `1664807405-4A51AA2EF57C4736A3CCCDBA59D2C32E-1` | Windows 10.0.10240.19507 | 3 |
| `1719471484-66EAC400B84547739069D208EC6CB9A1-1` | Windows 10.0.10240.20710 | 3 |
| `1722583757-EF3890A175E04D0ABBACBCFBEE568A59-1` | Windows 10.0.10240.20751 | 3 |
| `1723702378-2A19E7495ABE4406AC68ACAECF0426ED-1` | Windows 10.0.10240.20766 | 3 |
| `1726722640-C7563E77EC8C472FB7729EE27F0F17BC-1` | Windows 10.0.10240.20796 | 3 |
| `1446172118-4968BAA0CD434430A4F204BAE13E0BAC-1` | Windows 10.0.10586.0 | 3 |
| `1468635277-FB0E36D3E9774E3082EEF8F877CAE872-1` | Windows 10.0.14393.0 | 3 |
| `1468636011-CA48F70562794DCAB4567BA13291BD4E-1` | Windows 10.0.14393.2007 | 3 |
| `1651288734-8E42DBFAA9C440D3B01A80F81EA0F0D5-1` | Windows 10.0.14393.5125 | 3 |
| `1664518904-B071C44812094D60895065B71F817AAD-1` | Windows 10.0.14393.5427 | 3 |
| `1664518475-F120B0C97CF5475DA95E24C24D36308F-1` | Windows 10.0.14393.7070 | 3 |
| `1756876713-CE0DBC15380E4110826C97BF91288532-1` | Windows 10.0.14393.8422 | 3 |
| `1756876215-A365A9628EFA4D868EFF835AE5FCC948-1` | Windows 10.0.14393.8594 | 3 |
| `1770343298-3257A9D440684067BEEB4CAF4BFEC64E-1` | Windows 10.0.14393.8868 | 3 |
| `1772275343-97D7088788004C43AADA3FA20B32152F-1` | Windows 10.0.14393.8957 | 3 |
| `1772274383-69FB9950C8564E40BEF65046AFCFEB79-1` | Windows 10.0.14393.9060 | 3 |
| `1788319973-02E47D3EEA9C4A2391C35829FD8DE409-1` | Windows 10.0.14393.9514 | 3 |
| `1791547717-19F86BEFC1314984A72149B53F714A48-1` | Windows 10.0.14393.9612 | 3 |
| `1791546699-B776A9AC6B31477EB021603699D56F6A-1` | Windows 10.0.14393.9688 | 3 |
| `376209709-10871874D378A1D9632D6D9698C88CA9-1` | Windows 10.0.15063.0 | 3 |
| `1164288745-DB65A576EA164F0BDB5F3C97F0AB8868-1` | Windows 10.0.15063.994 | 3 |
| `396553118-007463D3FA59E43F461B63F5E469408B-1` | Windows 10.0.15063.2614 | 3 |
| `587463526-ACE0801733325E081AD73DF47C09DCD1-1` | Windows 10.0.16299.0 | 3 |
| `486511838-8DCFB8E32E1C577B484892D296A51E43-1` | Windows 10.0.16299.64 | 3 |
| `766279475-6AC7B1773D3A883E0BF5F5BA00D785F3-1` | Windows 10.0.17134.0 | 3 |
| `2993382643-3C1B5547F847C80F9FAD862741D4EEE6-1` | Windows 10.0.17134.137 | 3 |
| `1133693234-BDDECBDA84263ED4FE95524D1D885FB2-1` | Windows 10.0.17763.0 | 3 |
| `4108175963-1C62671C25E8288DD06F03BF5E3B304F-1` | Windows 10.0.17763.134 | 3 |
| `3917949139-2A6712BAFD689E1B4EB5A7B1FFFE8647-1` | Windows 10.0.17763.1911 | 3 |
| `3731091640-85CF980346F46A4486935829BC6142ED-1` | Windows 10.0.17763.2928 | 3 |
| `988511115-63C70B343A282B92A7D27F84FF4DFFA8-1` | Windows 10.0.17763.4737 | 3 |
| `1812323148-AF1E46502B7513768ADD774F85FBD798-1` | Windows 10.0.17763.7558 | 3 |
| `2458733842-705EC405047459F7CD2EEF165DD1C009-1` | Windows 10.0.17763.8027 | 3 |
| `2838543481-74F69608CD7F47883424A30FE40AD86D-1` | Windows 10.0.17763.8389 | 3 |
| `1222095046-24A1421B3E7241461BBBD91C8F44D692-1` | Windows 10.0.17763.8644 | 3 |
| `28640368-5721C5F640C11E6EBB1A490984CC6D13-1` | Windows 10.0.17763.9121 | 3 |
| `3233078198-239ED4A697192FD13F98698C705ECEE6-1` | Windows 10.0.17763.9487 | 3 |
| `4169169825-8B7DB15A0B8993DF43A76023DF895ED0-1` | Windows 10.0.18362.0 | 3 |
| `947907060-7F57A7A74982AEF799F8645ACDA8EA7B-1` | Windows 10.0.18362.175 | 3 |
| `2621234776-94C3593E33ADC2F8D7AF572B2E2F4116-1` | Windows 10.0.18363.1350 | 3 |
| `1156230074-464D2ACA1468E1AD757E0357A90C1AE2-1` | Windows 10.0.18363.2274 | 3 |
| `1519991341-E4B47174091CC978A77671EEEEBFA07D-1` | Windows 10.0.19041.0 | 3 |
| `1678177663-FD83BB4383631079772B84A1D1E8A1FD-1` | Windows 10.0.19041.329 | 3 |
| `2650795201-486A4EF452791841033793649C2399A2-1` | Windows 10.0.19041.546 | 3 |
