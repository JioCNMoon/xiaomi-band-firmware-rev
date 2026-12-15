// FUN_0c275880 @ 0xc275880  (thumb)

uint FUN_0c275880(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uStack_14;
  
  iVar6 = 0x168;
  uVar3 = 0x168;
  iVar7 = 0;
  uVar2 = 0xe482b30;
  do {
    if (param_1 < uVar2 >> 0xf) {
      iVar6 = (uVar3 >> 1) - 1;
      uVar3 = iVar6 + iVar7;
      if (iVar6 < iVar7) {
FUN_0c2749ec:
        pbVar4 = (byte *)0x2cd9342c;
        if (param_1 < ((bRam2cd9341a & 0x1f) << 0x10 | (uint)bRam2cd93419 << 8 | (uint)bRam2cd93418)
           ) {
          uStack_14 = 0;
        }
        else {
          iVar6 = FUN_0c27495c(&uStack_14,param_1,0x2cd93418,6);
          if (iVar6 < 0) {
            return 0;
          }
          pbVar4 = (byte *)(iVar6 + 0x2cd9342c);
        }
        uVar2 = 0;
        while( true ) {
          pbVar5 = pbVar4 + 1;
          uVar3 = (uint)*pbVar4;
          uVar1 = uStack_14 + 1 + (uint)(*pbVar4 >> 3);
          if (uVar3 < 0x40) {
            if (param_1 < uVar1) {
              return uVar2;
            }
            uVar2 = uVar2 ^ 1;
            uStack_14 = (uVar3 & 7) + 1 + uVar1;
          }
          else if (uVar3 < 0x80) {
            if (uVar3 < 0x60) {
              pbVar5 = pbVar4 + 2;
              uStack_14 = ((uint)pbVar4[1] | (uVar3 - 0x40) * 0x100) + uStack_14 + 1;
            }
            else {
              uStack_14 = ((*(ushort *)(pbVar4 + 1) & 0xff) << 8 |
                           (uint)(*(ushort *)(pbVar4 + 1) >> 8) | (uVar3 - 0x60) * 0x10000) +
                          uStack_14 + 1;
              pbVar5 = pbVar4 + 3;
            }
          }
          else {
            uStack_14 = (uStack_14 - 0x7f) + uVar3;
          }
          if (param_1 < uStack_14) break;
          uVar2 = uVar2 ^ 1;
          pbVar4 = pbVar5;
        }
        return uVar2;
      }
    }
    else {
      if (param_1 < ((uVar2 << 0x11) >> 0x19) + (uVar2 >> 0xf)) {
        return 1;
      }
      iVar7 = (uVar3 >> 1) + 1;
      uVar3 = iVar6 + iVar7;
      if (iVar6 < iVar7) goto FUN_0c2749ec;
    }
    uVar2 = *(uint *)((uVar3 >> 1) * 4 + 0x2cd936b8);
  } while( true );
}


