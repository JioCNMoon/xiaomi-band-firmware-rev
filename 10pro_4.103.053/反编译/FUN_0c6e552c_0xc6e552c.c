// FUN_0c6e552c @ 0xc6e552c  (thumb)

void FUN_0c6e552c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined *puStack_70;
  undefined1 auStack_6c [28];
  int iStack_50;
  
  if (((iRam201098e0 == 0) || (*(char *)(iRam201098e0 + 0x39) == '\0')) ||
     (*(int *)(iRam201098e0 + 4) == 0)) {
    return;
  }
  if (*(int *)(iRam201098e0 + 8) != 0) {
    func_0x0c597748();
    *(undefined4 *)(iRam201098e0 + 8) = 0;
  }
  iVar3 = iRam201098e0;
  if (*(int *)(iRam201098e0 + 0xc) != 0) {
    func_0x0c597748();
    iVar3 = iRam201098e0;
    *(undefined4 *)(iRam201098e0 + 0xc) = 0;
  }
  if (*(int *)(iVar3 + 0x18) != 0) {
    func_0x0c596ec8();
    iVar3 = iRam201098e0;
    *(undefined4 *)(iRam201098e0 + 0x18) = 0;
  }
  iVar3 = func_0x0c596428(**(undefined4 **)(iVar3 + 0x24));
  if ((iVar3 < 1) || (iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201098e0 + 0x20)), iVar4 == 0))
  {
    uVar6 = func_0x0c595bb0(*(undefined4 *)(iRam201098e0 + 4));
    func_0x0c596248(uVar6,0x150,0x1e0);
    func_0x0c597288(uVar6,0);
    func_0x0c596f60(uVar6,0);
    func_0x0c597290(uVar6,9,0);
    func_0x0c5964b8(uVar6,0x10);
    uVar1 = FUN_0ca41974(0x2cc6f43c);
    FUN_0c5f96d8(uVar6,uVar1,0,0);
    uVar1 = func_0x0c5965a8(uVar6);
    func_0x0c5963e8(uVar1,0x2cc73c5c);
    func_0x0c597290(uVar1,2,0,0xb0);
    uVar1 = func_0x0c597170(uVar6);
    func_0x0c596248(uVar1,0x144,0x60);
    FUN_0c909364(uVar1,0x20119f8c,0xff,0);
    func_0x0c596868(uVar1,0x99,0);
    uVar2 = FUN_0ca41974(0x2cc73c84);
    func_0x0c595c20(uVar1,uVar2);
    func_0x0c595b38(uVar1,2,0);
    func_0x0c596ca0(uVar1,0);
    func_0x0c597290(uVar1,2,0,0x108);
    if (iRam201098e0 != 0) {
      *(undefined4 *)(iRam201098e0 + 0xc) = uVar6;
    }
    return;
  }
  pcVar5 = (char *)func_0x0c595db0(**(undefined4 **)(iRam201098e0 + 0x28));
  if (pcVar5 == (char *)0x0) {
    pcVar5 = (char *)0x2cbbd4ec;
    iVar8 = 0;
  }
  else {
    if (*pcVar5 != '\0') {
      iVar8 = 0;
      iVar9 = iVar4;
      do {
        iVar7 = func_0x0c597140(iVar9,pcVar5);
        iVar9 = iVar9 + 0x210;
        if (iVar7 == 0) goto LAB_0c6e5318;
        iVar8 = iVar8 + 1;
      } while (iVar3 != iVar8);
    }
    iVar8 = 0;
  }
LAB_0c6e5318:
  iVar10 = iVar8;
  iVar11 = iVar3;
  FUN_0ca4ef40(6,0,0x2cc73cc0,0x2cc6f468,0x2cdd3d68,pcVar5,iVar8,iVar3);
  iVar9 = iRam201098e0;
  uVar6 = FUN_0c89472c(*(undefined4 *)(iRam201098e0 + 4));
  iVar7 = iRam201098e0;
  *(undefined4 *)(iVar9 + 8) = uVar6;
  if (*(int *)(iVar7 + 8) == 0) {
    FUN_0ca4ef40(3,0,0x2cc73ce4,0x2cc6f468,0x2cdd3d68,pcVar5,iVar10,iVar11);
    return;
  }
  FUN_0c895e70(*(int *)(iVar7 + 8),2);
  FUN_0c895e30(*(undefined4 *)(iRam201098e0 + 8),1);
  func_0x0c596f60(*(undefined4 *)(iRam201098e0 + 8),0);
  func_0x0c596078(*(undefined4 *)(iRam201098e0 + 8),0xc);
  iVar9 = iVar8 + iVar3;
  do {
    func_0x0c596e18(auStack_6c,0,0x44);
    iStack_50 = iVar4 + (iVar8 - iVar3 * (iVar8 / iVar3)) * 0x210;
    puStack_70 = &UNK_0c6e5b3d;
    iVar8 = iVar8 + 1;
    puStack_78 = &UNK_0c6e5a09;
    uStack_74 = 0xc6e4a41;
    FUN_0c894748(*(undefined4 *)(iRam201098e0 + 8),&puStack_78);
  } while (iVar8 != iVar9);
  if (*(char *)(iRam201098e0 + 0x3a) == '\0') {
    FUN_0c894cf0(*(undefined4 *)(iRam201098e0 + 8));
  }
  else {
    FUN_0c894ce0();
  }
  if (iVar3 != 1) {
    uVar6 = *(undefined4 *)(iRam201098e0 + 8);
    iVar4 = FUN_0c895424(uVar6);
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc73d08,0x2cc6f468,0x2cdd3d54);
    }
    else {
      FUN_0c899f04(uVar6,1);
      FUN_0c885c28(iVar4,iVar3);
      FUN_0c885e8c(iVar4,1);
      FUN_0c88626c(iVar4,6);
      FUN_0c886028(iVar4,0);
      func_0x0c597290(iVar4,8,0xfffffffc,0);
      FUN_0c886488(iVar4,1);
    }
  }
  uVar6 = *(undefined4 *)(iRam201098e0 + 8);
  iVar3 = func_0x0c597298(uVar6);
  if (iVar3 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdd3d3c,0x2cbda5e4);
  }
  else {
    iVar3 = func_0x0c596478();
    func_0x0c5973a8(uVar6,iVar3 + -1);
  }
  if (iRam201098e0 == 0) {
    return;
  }
  if (*(int *)(iRam201098e0 + 4) == 0) {
    return;
  }
  iVar3 = iRam201098e0;
  if (*(int *)(iRam201098e0 + 0x18) != 0) {
    func_0x0c596ec8();
    iVar3 = iRam201098e0;
    *(undefined4 *)(iRam201098e0 + 0x18) = 0;
  }
  iVar4 = *(int *)(iVar3 + 0x10);
  if ((iVar4 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
    iVar4 = func_0x0c595bb0(*(undefined4 *)(iVar3 + 4));
    if (iVar4 != 0) {
      func_0x0c5973a8(iVar4,0);
      uVar6 = func_0x0c596c88(5);
      func_0x0c5964d0(iVar4,CONCAT22(CONCAT11((char)((uint)unaff_r6 >> 0x18),
                                              (char)((uint)uVar6 >> 0x10)),(short)uVar6),0);
      func_0x0c597238(iVar4,0x7fff,0);
      func_0x0c597208(iVar4,0);
      func_0x0c597290(iVar4,9,0);
      func_0x0c596248(iVar4,0);
    }
    iVar8 = iRam201098e0;
    *(int *)(iVar3 + 0x10) = iVar4;
    iVar3 = func_0x0c595bb0(*(undefined4 *)(iVar8 + 4));
    if (iVar3 != 0) {
      func_0x0c5973a8(iVar3,0);
      uVar6 = func_0x0c596c88(5);
      func_0x0c5964d0(iVar3,CONCAT22(CONCAT11((char)((uint)unaff_r5 >> 0x18),
                                              (char)((uint)uVar6 >> 0x10)),(short)uVar6),0);
      func_0x0c597238(iVar3,0x7fff,0);
      func_0x0c597208(iVar3,0);
      func_0x0c597290(iVar3,9,0);
      func_0x0c596248(iVar3,0);
    }
    iVar9 = iRam201098e0;
    *(int *)(iVar8 + 0x14) = iVar3;
    iVar4 = *(int *)(iVar9 + 0x10);
    if (iVar4 == 0) goto LAB_0c6e5176;
  }
  iVar3 = func_0x0c596490(iVar4,1);
  iVar9 = iRam201098e0;
  if (iVar3 != 0) {
    func_0x0c5964b8(*(undefined4 *)(iRam201098e0 + 0x10),1);
    iVar9 = iRam201098e0;
  }
LAB_0c6e5176:
  if (*(int *)(iVar9 + 0x14) != 0) {
    iVar3 = func_0x0c596490(*(int *)(iVar9 + 0x14),1);
    if (iVar3 != 0) {
      func_0x0c5964b8(*(undefined4 *)(iRam201098e0 + 0x14),1);
    }
    iVar9 = iRam201098e0;
    if ((*(int *)(iRam201098e0 + 0x10) != 0) && (*(int *)(iRam201098e0 + 0x14) != 0)) {
      FUN_0c6e4e54();
      iVar9 = iRam201098e0;
    }
  }
  uVar6 = func_0x0c596ed8(0xc6e4f1d,0x9c4,0);
  iVar3 = iRam201098e0;
  *(undefined4 *)(iVar9 + 0x18) = uVar6;
  if (*(int *)(iVar3 + 0x18) == 0) {
    return;
  }
  (*(code *)0x1c065045)(*(int *)(iVar3 + 0x18),0xffffffff);
  return;
}


