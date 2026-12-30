// FUN_0c443418 @ 0xc443418  (thumb)

void FUN_0c443418(undefined4 param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  
  pbVar2 = (byte *)FUN_0c442c5c();
  iVar3 = func_0x0c4c81d8(param_1);
  if (0 < iVar3) {
    uVar9 = 0;
LAB_0c443474:
    do {
      iVar4 = func_0x0c4c86e0(param_1,uVar9);
      if (iVar4 != 0) {
        FUN_0c130d20(6,0x2cb969fc,0x2cb96674,0x2cd1ee00,uVar9);
        if (uVar9 == 0) {
          uVar8 = (uint)*pbVar2;
          FUN_0c130d20(6,0x2cb96a38,0x2cc853e0,0x2cd1ee00,uVar8);
          bVar1 = *pbVar2;
          if (bVar1 == 0) {
            if (cRam200d04cc == '\0') {
              uVar7 = 0x2cb96a50;
            }
            else {
LAB_0c4434b6:
              cRam200d04cc = '\0';
              uVar7 = 0x2cb96a70;
            }
            FUN_0c130d20(6,uVar7,0x2cb96674,0x2cd1ee00,uVar8);
LAB_0c4434c6:
            func_0x0c4c91b0(iVar4,1);
            uVar9 = 1;
            FUN_0c988bd0(iVar4,*(undefined4 *)(pbVar2 + 8));
            if (iVar3 < 2) break;
            goto LAB_0c443474;
          }
          if (bVar1 == 2) {
            if (cRam200d04cc != '\0') {
              cRam200d04cc = '\0';
              FUN_0c130d20(6,0x2cb96a70,0x2cb96674,0x2cd1ee00,uVar8);
            }
            func_0x0c4c91b0(iVar4,1);
            FUN_0c988bd0(iVar4,*(undefined4 *)(pbVar2 + 4));
          }
          else if (bVar1 == 1) {
            if (cRam200d04cc != '\0') goto LAB_0c4434b6;
            goto LAB_0c4434c6;
          }
        }
        else if (uVar9 == 2) {
          iVar5 = FUN_0c9ae690();
          FUN_0c130d20(6,0x2cb96a18,0x2cb96674,0x2cd1ee00,iVar5);
          if (iVar5 == 0) {
            func_0x0c4c8960(iVar4,1);
          }
          else {
            func_0x0c4c91b0();
          }
        }
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while ((int)uVar9 < iVar3);
  }
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      while (iVar4 != 0) {
        while( true ) {
          iVar5 = func_0x0c4c86e0(param_1,iVar3);
          iVar6 = func_0x0c4c81c0(iVar5,1);
          if (iVar6 == 0) break;
          iVar3 = iVar3 + 1;
          if (iVar3 == 3) goto LAB_0c44351e;
        }
        iVar3 = iVar3 + 1;
        func_0x0c4c8ef0(iVar5,iVar4,0x14,6,0);
        iVar4 = iVar5;
        if (iVar3 == 3) goto LAB_0c44351e;
      }
      while( true ) {
        iVar4 = func_0x0c4c86e0(param_1,iVar3);
        iVar5 = func_0x0c4c81c0(iVar4,1);
        if (iVar5 == 0) break;
        iVar3 = iVar3 + 1;
        if (iVar3 == 3) goto LAB_0c44351e;
      }
      iVar3 = iVar3 + 1;
      func_0x0c4c9188(iVar4,7,0x10,0);
    } while (iVar3 != 3);
LAB_0c44351e:
    if (iRam2010fe54 != 0) {
      func_0x0c4c9188(iRam2010fe54,8,0xfffffff0,0);
      return;
    }
  }
  else {
    iVar4 = 0;
    iVar3 = 0;
    do {
      while (iVar3 != 0) {
        while( true ) {
          iVar5 = func_0x0c4c86e0(param_1,iVar4);
          iVar6 = func_0x0c4c81c0(iVar5,1);
          if (iVar6 == 0) break;
          iVar4 = iVar4 + 1;
          if (iVar4 == 3) goto LAB_0c443594;
        }
        iVar4 = iVar4 + 1;
        func_0x0c4c8ef0(iVar5,iVar3,0x11,0xfffffffa,0);
        iVar3 = iVar5;
        if (iVar4 == 3) goto LAB_0c443594;
      }
      while( true ) {
        iVar3 = func_0x0c4c86e0(param_1,iVar4);
        iVar5 = func_0x0c4c81c0(iVar3,1);
        if (iVar5 == 0) break;
        iVar4 = iVar4 + 1;
        if (iVar4 == 3) goto LAB_0c443594;
      }
      iVar4 = iVar4 + 1;
      func_0x0c4c9188(iVar3,8,0xfffffff0,0);
    } while (iVar4 != 3);
LAB_0c443594:
    if (iRam2010fe54 != 0) {
      func_0x0c4c9188(iRam2010fe54,7,0x14,0);
      return;
    }
  }
  FUN_0c130d20(6,0x2cb96a98,0x2cc853e0,0x2cd1ee00);
  return;
}


