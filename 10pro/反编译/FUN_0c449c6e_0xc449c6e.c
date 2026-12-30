// FUN_0c449c6e @ 0xc449c6e  (thumb)

void FUN_0c449c6e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  uint *puVar15;
  uint uVar16;
  int iStack_84;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint auStack_68 [7];
  uint uStack_4c;
  uint auStack_48 [9];
  
  uVar2 = FUN_0c9a5590(param_1,0);
  func_0x0c4c9160(uVar2,0);
  FUN_0c9a55ac(uVar2,0x2cb8bb7c);
  func_0x0c4c8830(uVar2,1,0);
  uVar3 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar2,uVar3,0);
  iVar4 = FUN_0c3fb834();
  if (iVar4 == 0) {
    func_0x0c4c9188(uVar2,1,0x14,4);
  }
  else {
    func_0x0c4c9160(uVar2,0);
    func_0x0c4c9188(uVar2,3,0xffffffec,4);
  }
  iVar4 = func_0x0c4c8f30(param_1);
  if ((iVar4 == 0) || (iVar5 = func_0x0c4c8fb0(), iVar5 == 0)) {
    FUN_0c130d20(3,0x2cb98028,0x2cb98d18,0x2cd1f42c);
  }
  else {
    FUN_0c449654(iVar4);
  }
  uVar2 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(iVar4,uVar2,0);
  iVar5 = FUN_0c3fb834();
  if (iVar5 == 0) {
    func_0x0c4c9188(iVar4,3,0xffffffec,4);
  }
  else {
    func_0x0c4c9188(iVar4,1,0x14,4);
  }
  func_0x0c4c83f0(iVar4,&UNK_0c50925d,0x24,0);
  if (iRam20110064 == 0) {
    FUN_0c130d20(6,0x2cb98130,0x2cbcd0f4,0x2cd1f4e8);
    iRam20110064 = FUN_0c9e5048(0x2cdc3088,&UNK_0c509735,iVar4);
  }
  if (iRam20110060 == 0) {
    FUN_0c130d20(6,0x2cb9814c,0x2cbcd0f4,0x2cd1f4e8);
    iRam20110060 = FUN_0c9e5048(0x2cd464bc,&UNK_0c50a40d,iVar4);
  }
  func_0x0c4c8980(auStack_68,0,0x20);
  func_0x0c4c8980(auStack_48,0,0x20);
  iVar5 = FUN_0c44c8f8();
  iVar4 = iVar5;
  FUN_0c130d20(6,0x2cb98168,0x2cbcd0f4,0x2cd1f4e8,iVar5);
  if (iVar5 < 1) {
    iVar7 = iVar5;
    iStack_84 = iVar5;
    if (param_4 != 2) {
LAB_0c44a0cc:
      iVar7 = iRam20110078;
      iStack_84 = iVar5;
    }
  }
  else {
    iStack_84 = 0;
    puVar15 = &uStack_6c;
    puVar13 = &uStack_4c;
    do {
      puVar6 = (uint *)FUN_0c44c90c(iStack_84);
      uStack_70 = *puVar6;
      uStack_6c = puVar6[1];
      iStack_84 = iStack_84 + 1;
      puVar15 = puVar15 + 1;
      *puVar15 = uStack_70;
      puVar13 = puVar13 + 1;
      *puVar13 = uStack_6c;
      if (iVar5 == iStack_84) {
        if (param_4 != 2) goto LAB_0c44a0cc;
        iVar5 = iStack_84;
        if (1 < iStack_84) {
          iVar5 = 2;
        }
        goto LAB_0c449fb0;
      }
    } while (iStack_84 != 8);
    iVar5 = iStack_84;
    iVar7 = iRam20110078;
    if (param_4 == 2) {
      iVar5 = 2;
LAB_0c449fb0:
      iRam20110078 = iStack_84;
      func_0x0c4c8db0(0x2011009c,auStack_68,iStack_84 * 4);
      func_0x0c4c8db0(0x2011007c,auStack_48,iStack_84 * 4);
      iVar7 = iRam20110078;
    }
  }
  iRam20110078 = iVar7;
  iVar7 = FUN_0c99b504(param_1);
  FUN_0c99c714(iVar7,1);
  func_0x0c4c89c0(iVar7,0);
  func_0x0c4c7c60(iVar7,0);
  func_0x0c4c80a0(iVar7,0);
  func_0x0c4c93c0(iVar7,0);
  func_0x0c4c8960(iVar7,0x4000);
  uStack_70 = uStack_70 & 0xff000000;
  func_0x0c4c8cb8(iVar7,uStack_70,0);
  func_0x0c4c8770(iVar7,0,0);
  func_0x0c4c7fe8(iVar7,0,0);
  func_0x0c4c8500(iVar7,0,0);
  func_0x0c4c8628(iVar7,0x150,0x1b5);
  func_0x0c4c8960(iVar7,0x10);
  func_0x0c4c84c8(iVar7,0xc);
  if (iVar5 == 0) {
    uVar2 = FUN_0c4497b0(iVar7);
    uVar3 = func_0x0c4c8d58(iVar7,0);
    func_0x0c4c7fa0(uVar3,0x2cb9817c);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c8960(uVar3,2);
    func_0x0c4c8960(uVar3,0x4000);
    func_0x0c4c83f0(uVar3,&UNK_0c509291,7,0);
    uVar8 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar8,0x2cb981a4);
    func_0x0c4c9188(uVar8,2,0,0x3d);
    uVar9 = func_0x0c4c8f30(uVar3);
    func_0x0c4c8420(uVar9,0x150);
    FUN_0c3ff898(uVar9,0x2010cf10,0xff,0);
    func_0x0c4c8830(uVar9,2,0);
    uStack_74 = CONCAT13(uStack_74._3_1_,0x999999);
    func_0x0c4c8a70(uVar9,uStack_74,0);
    uVar10 = FUN_0c125c38(0x2cb981c4);
    func_0x0c4c9490(uVar9,uVar10);
    func_0x0c4c8bf8(uVar9,0);
    func_0x0c4c8ef0(uVar9,uVar8,0xe,0,0x14);
    iVar4 = FUN_0c44ccb0();
    if (iVar4 == 0) {
      func_0x0c4c8960(uVar2,1);
      iVar4 = 0x5c;
      func_0x0c4c8ef0(uVar3,iVar7,2,0,0x5c);
    }
    else {
      iVar4 = 0xc;
      func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0xc);
      func_0x0c4c8960(uVar3,1);
    }
  }
  else {
    func_0x0c4c93c0(iVar7,8,0);
    func_0x0c4c7b20(iVar7,1);
    func_0x0c4c93b0(iVar7,0,2);
    uVar2 = FUN_0c4497b0(iVar7);
    iVar11 = FUN_0c44ccb0();
    if (iVar11 == 0) {
      func_0x0c4c8960(uVar2,1);
    }
    if (0 < iVar5) {
      puVar15 = &uStack_6c;
      if (param_4 == 0) {
        puVar13 = &uStack_4c;
        iVar11 = 0;
        do {
          puVar15 = puVar15 + 1;
          uVar16 = *puVar15;
          uStack_74 = uStack_74 & 0xffffff00;
          puVar13 = puVar13 + 1;
          iVar12 = FUN_0c4498cc(iVar7,uVar16,*puVar13,&uStack_74);
          if (iVar12 == 0) {
            iVar4 = iVar11;
            FUN_0c130d20(4,0x2cb981dc,0x2cbcd0f4,0x2cd1f418,iVar11);
          }
          else {
            *(char *)(iVar11 + 0x20110069) = (char)uStack_74;
            if ((uVar16 == 0x3821) && (iVar12 = FUN_0c44ccb0(), iVar12 != 0)) {
              func_0x0c4c8960(uVar2,1);
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar5 != iVar11);
      }
      else {
        iVar11 = 0;
        pcVar14 = (char *)0x20110069;
        puVar13 = &uStack_4c;
        do {
          while( true ) {
            puVar15 = puVar15 + 1;
            uVar16 = *puVar15;
            uStack_74 = uStack_74 & 0xffffff00;
            puVar13 = puVar13 + 1;
            iVar12 = FUN_0c4498cc(iVar7,uVar16,*puVar13,&uStack_74);
            if (iVar12 != 0) break;
            iVar4 = iVar11;
            FUN_0c130d20(4,0x2cb981dc,0x2cbcd0f4,0x2cd1f418,iVar11);
LAB_0c44a148:
            iVar11 = iVar11 + 1;
            pcVar14 = pcVar14 + 1;
            if (iVar5 == iVar11) goto joined_r0x0c44a110;
          }
          cVar1 = *pcVar14;
          if ((cVar1 == '\0') || (iVar12 = func_0x0c4c86e0(iVar12,0), iVar12 == 0)) {
            *pcVar14 = (char)uStack_74;
          }
          else {
            FUN_0c9dce68(iVar12,1);
            FUN_0c9dce74(iVar12);
            FUN_0c9dce68(iVar12,0);
            *pcVar14 = cVar1;
            uStack_74 = CONCAT31(uStack_74._1_3_,1);
          }
          if ((uVar16 != 0x3821) || (iVar12 = FUN_0c44ccb0(), iVar12 == 0)) goto LAB_0c44a148;
          iVar11 = iVar11 + 1;
          func_0x0c4c8960(uVar2,1);
          pcVar14 = pcVar14 + 1;
        } while (iVar5 != iVar11);
      }
    }
  }
joined_r0x0c44a110:
  if (iVar7 == 0) {
    FUN_0c130d20(4,0x2cb98208,0x2cbcd0f4,0x2cd1f4e8,iVar4);
    return;
  }
  iRam201100dc = iVar7;
  func_0x0c4c9188(iVar7,2,0,0x2b);
  func_0x0c4c83f0(iVar7,&UNK_0c50a519,0);
  iVar4 = iRam201100dc;
  if (iRam201100dc != 0) {
    func_0x0c4c7f58(iRam201100dc,0x100,0);
    func_0x0c4c9380(iVar4,0x100,0);
    func_0x0c4c8e30(iRam201100dc,0xff,0);
  }
  uRam20110054 = 0;
  uRam2011005a = 0;
  uRam20110058 = 0;
  FUN_0c4490c0(1);
  if ((param_4 == 2) && (iVar5 < iStack_84)) {
    if (iRam20110074 != 0) {
      func_0x0c4c8c08();
    }
    iRam20110074 = func_0x0c4c7ed0(&UNK_0c509a09,200,0);
    return;
  }
  return;
}


