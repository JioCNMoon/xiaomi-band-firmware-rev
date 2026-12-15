// bes_struct_combin_restore_table_patch @ 0xc1cef20  (thumb)

undefined4 bes_struct_combin_restore_table_patch(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_38 [8];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar9 = (uint)uRam2cd80e84;
  uVar3 = FUN_0c28759c(param_1,auStack_38,uVar9);
  if (uVar3 != uVar9) {
    FUN_0ca4ef40(3,0,0x2cbc6978,0x2cd775f0);
    return 0xffffffff;
  }
  uVar3 = uStack_30;
  uVar9 = uStack_2c;
  uVar4 = uStack_28;
  FUN_0ca4ef40(6,0,0x2cbc6938,0x2cd775f0,uStack_30,uStack_2c,uStack_28);
  if ((iStack_24 != 0) && (iStack_24 != iRam200ce9e0)) {
    iRam200ce9e0 = iStack_24;
    if (iStack_24 == 1) {
      if (((char)uRam200ce909 == '\x01') && (iRam200ce9bc != -1)) {
        iVar12 = *(int *)(iRam200ce9bc * 0x2c + 0x200ce91c);
        if ((iVar12 != 0) && (pcVar7 = *(code **)(iVar12 + 8), pcVar7 != (code *)0x0)) {
          (*pcVar7)(iRam200ce9bc * 0x2c + 0x200ce91c);
        }
        iRam200ce9bc = -1;
        uRam200ce9c0 = 0xffffffff;
        uRam200ce981 = 0;
      }
      if (-1 < iRam200ce910) {
        FUN_0c1d152c(0x200ce648,0);
      }
      FUN_0c1d1114(0x200ce984);
      uRam200ce909 = 0;
      FUN_0c1d10b8();
      FUN_0ca4ef40(6,0,0x2cbc69a8,0x2cd775d4);
    }
    else {
      if (cRam200ce90b != '\0') {
        uVar6 = extraout_r1;
        if (-1 < iRam200ce910) {
          FUN_0c1d152c(0x200ce648,1);
          uVar6 = extraout_r1_00;
        }
        FUN_0c1d1170(0x200ce984,uVar6,uRam200ce72c,0);
        uRam200ce909 = 0;
        FUN_0c1d107c();
      }
      FUN_0ca4ef40(6,0,0x2cbc69d4,0x2cd775d4,uVar3,uVar9,uVar4);
    }
  }
  uVar2 = uStack_28;
  uVar13 = uRam200ce734;
  uVar1 = uRam200ce730;
  uVar10 = uStack_2c;
  if (uStack_2c == 0xffffffff) {
    if (uStack_28 == 0xffffffff) goto LAB_0c1cf01a;
    if (100 < uStack_28) {
      FUN_0ca4ef40(3,0,0x2cbc6be0,0x2cd775b8,uStack_28,uVar9,uVar4);
      return 0xffffffff;
    }
    iVar12 = 0;
    uVar13 = uStack_28;
LAB_0c1cefde:
    if ((uVar1 != 0) && (uStack_2c = uVar1, uVar13 <= uVar1)) {
LAB_0c1cf1a6:
      FUN_0ca4ef40(3,0,0x2cbc6a38,0x2cd775b8,uStack_2c,uVar13,uVar4);
      return 0xffffffff;
    }
LAB_0c1cefee:
    uStack_2c = uRam200ce730;
    uRam200ce734 = uVar13;
    if (uRam200ce738 == uRam200ce730) goto LAB_0c1cef98;
LAB_0c1ceffa:
    uVar4 = 1;
    uVar3 = uRam200ce730;
  }
  else {
    if (100 < uStack_2c) {
      FUN_0ca4ef40(3,0,0x2cbc6a00,0x2cd775b8,uStack_2c,uVar9,uVar4);
      if (uVar2 == 0xffffffff) {
        return 0xffffffff;
      }
      if (100 < uStack_28) {
        FUN_0ca4ef40(3,0,0x2cbc6be0,0x2cd775b8,uStack_28,uVar9,uVar4);
        return 0xffffffff;
      }
      iVar12 = -1;
      uVar13 = uStack_28;
      goto LAB_0c1cefde;
    }
    if (uStack_28 != 0xffffffff) {
      if (100 < uStack_28) {
        FUN_0ca4ef40(3,0,0x2cbc6be0,0x2cd775b8,uStack_28,uVar9,uVar4);
        if (uStack_2c != 0) {
          iVar12 = -1;
          goto LAB_0c1cef82;
        }
        iVar12 = -1;
        uRam200ce730 = uStack_2c;
        uStack_2c = uRam200ce738;
        if (uRam200ce738 != 0) {
          uRam200ce9dc = 1;
          FUN_0ca4ef40(6,0,0x2cbc6a7c,0x2cd775b8,0,uRam200ce734,1);
          return 0xffffffff;
        }
        goto LAB_0c1cef98;
      }
      if ((uStack_2c != 0) && (uVar13 = uStack_28, uStack_28 <= uStack_2c)) goto LAB_0c1cf1a6;
      iVar12 = 0;
      uVar13 = uStack_28;
      uRam200ce730 = uVar10;
      goto LAB_0c1cefee;
    }
    if (uStack_2c != 0) {
      iVar12 = 0;
LAB_0c1cef82:
      if (uVar13 <= uStack_2c) goto LAB_0c1cf1a6;
      uRam200ce730 = uStack_2c;
      if (uRam200ce738 == uStack_2c) goto LAB_0c1cef98;
      goto LAB_0c1ceffa;
    }
    uRam200ce730 = uStack_2c;
    if (uRam200ce738 != 0) {
      uVar4 = 1;
      uRam200ce9dc = 1;
      uVar9 = uRam200ce734;
      FUN_0ca4ef40(6,0,0x2cbc6a7c,0x2cd775b8,0,uRam200ce734,1);
      uVar3 = uStack_2c;
      goto LAB_0c1cf01a;
    }
    iVar12 = 0;
    uStack_2c = uRam200ce738;
    uRam200ce730 = uVar10;
LAB_0c1cef98:
    uVar4 = iRam200ce73c - uRam200ce734;
    uVar3 = uStack_2c;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
  }
  uRam200ce9dc = (undefined1)uVar4;
  uVar9 = uRam200ce734;
  FUN_0ca4ef40(6,0,0x2cbc6a7c,0x2cd775b8,uVar3,uRam200ce734,uVar4);
  if (iVar12 != 0) {
    return 0xffffffff;
  }
LAB_0c1cf01a:
  iVar12 = iRam200ce9bc;
  if (4 < (int)uStack_30) {
    FUN_0ca4ef40(3,0,0x2cbc6acc,0x2cd775f0,uVar3,uVar9,uVar4);
    return 0xffffffff;
  }
  if (uStack_30 != uRam200ce9c0) {
    uRam200ce9c0 = uStack_30;
    if ((cRam200ce90b == '\0') || (iRam200ce9bc == -1)) {
      FUN_0ca4ef40(4,0,0x2cbc6b24,0x2cd775f0,uVar3,uVar9,uVar4);
    }
    else {
      iVar5 = *(int *)(iRam200ce9bc * 0x2c + 0x200ce938);
      iVar11 = *(int *)(iRam200ce9bc * 0x2c + 0x200ce93c);
      if (iVar5 == -1) {
        uVar6 = 0xffffffff;
        iVar11 = -1;
      }
      else {
        if ((-1 < (int)uStack_30) && (iVar8 = *(int *)(uStack_30 * 4 + 0x200ce744), iVar8 <= iVar11)
           ) {
          iVar11 = iVar8;
        }
        iVar8 = iRam200ce9bc * 0x2c;
        iVar5 = FUN_0c1d191c(*(undefined4 *)(iVar8 + 0x200ce920),iVar5,iVar11);
        if (iVar5 < 0) {
          FUN_0ca4ef40(3,0,0x2cbc6b74,0x2cd775f0,iVar5,uVar9,uVar4);
          return 0xffffffff;
        }
        uVar6 = *(undefined4 *)(iVar8 + 0x200ce938);
      }
      FUN_0ca4ef40(6,0,0x2cbc6ba4,0x2cd775f0,iVar11,*(undefined4 *)(iVar12 * 0x2c + 0x200ce93c),
                   uVar6);
    }
  }
  return 0;
}


