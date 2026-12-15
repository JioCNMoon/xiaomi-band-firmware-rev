// FUN_0cb1f5c0 @ 0xcb1f5c0  (thumb)

int FUN_0cb1f5c0(char *param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcStack_2c;
  
  if ((((param_1 == (char *)0x0) || (param_3 == (undefined1 *)0x0)) || (param_2 == 0)) ||
     (param_2 == 0xffffffff)) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2c8,0x2cd14684);
  }
  else {
    func_0x0cbbb510(param_3,0,0x52);
    *param_3 = 1;
    cVar2 = *param_1;
    uVar7 = 0;
    do {
      if (cVar2 < '\0') {
        if (param_2 - uVar7 < 3) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2d3,0x2cd146d4);
          return 99;
        }
        bVar1 = param_1[uVar7];
        uVar9 = (uint)bVar1;
        if ((((bVar1 & 0x20) != 0) || (5 < (uVar9 & 7))) || ((uVar7 == 0) != (bool)(bVar1 >> 7))) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2d6,0x2cd146e8);
          return 99;
        }
        iVar5 = uVar7 + 2;
        if ((bVar1 & 0x10) == 0) {
          if (param_2 - iVar5 < 4) {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2de,0x2cd14740);
            return 99;
          }
          uVar10 = (uint)(byte)param_1[uVar7 + 3] << 0x10 | (uint)(byte)param_1[iVar5] << 0x18 |
                   (uint)(byte)param_1[uVar7 + 4] << 8 | (uint)(byte)param_1[uVar7 + 5];
          uVar8 = uVar7 + 6;
        }
        else {
          uVar8 = uVar7 + 3;
          uVar10 = (uint)(byte)param_1[iVar5];
        }
        uVar6 = uVar9 & 8;
        if ((bVar1 & 8) != 0) {
          if (param_2 <= uVar8) {
            FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2e6,0x2cd14754);
            return 99;
          }
          uVar6 = (uint)(byte)param_1[uVar8];
          uVar8 = uVar8 + 1;
        }
        uVar6 = uVar6 + (byte)param_1[uVar7 + 1];
        if (param_2 - uVar8 < uVar6) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2e9,0x2cd14764);
          return 99;
        }
        if ((uVar9 & 7) == 1) {
          if ((byte)param_1[uVar7 + 1] == 1) {
            if (param_1[uVar8] == 'U') {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
          }
          else {
            bVar3 = false;
          }
        }
        else {
          bVar3 = false;
        }
        iVar5 = uVar6 + uVar8;
        if (param_2 - iVar5 < uVar10) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2ec,0x2cd14790);
          return 99;
        }
        uVar7 = uVar10 + iVar5;
        uVar8 = (uVar9 << 0x19) >> 0x1f;
        if ((bVar3) && (1 < uVar10)) {
          pcStack_2c = param_1 + iVar5 + 1;
          uVar9 = uVar10 - 1;
          goto LAB_0cb1f6f6;
        }
        if ((bVar1 & 0x40) != 0) {
          return 99;
        }
      }
      else {
        uVar8 = 1;
        uVar9 = param_2;
        pcStack_2c = param_1;
LAB_0cb1f6f6:
        iVar5 = FUN_0cb2a128(uVar9 + 1);
        if (iVar5 == 0) {
          FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92c64,0x2fa,0x2cd147ac);
          return 99;
        }
        func_0x0cbbb388(iVar5,pcStack_2c,uVar9);
        *(undefined1 *)(iVar5 + uVar9) = 0;
        iVar4 = FUN_0cb1eae4(iVar5,param_3);
        FUN_0cb2a130(iVar5);
        if (iVar4 == 0) {
          return 0;
        }
        if (uVar8 != 0) {
          return iVar4;
        }
      }
    } while (uVar7 < param_2);
  }
  return 99;
}


