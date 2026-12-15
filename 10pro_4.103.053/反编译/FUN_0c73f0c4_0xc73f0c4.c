// FUN_0c73f0c4 @ 0xc73f0c4  (thumb)

void FUN_0c73f0c4(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  char acStack_138 [12];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [254];
  undefined1 uStack_22;
  
  (**(code **)(*(int *)(iRam2010cc90 + 0x20) + 0x24))
            (acStack_138,*(int *)(iRam2010cc90 + 0x20),0x16,0);
  FUN_0ca4ef40(6,0,0x2cc86654,0x2cc87ddc,0x2cdd93bc,acStack_138[0]);
  piVar5 = (int *)*piRam200e02f0;
  if (piRam200e02f0 == (int *)0x200e02f0) {
    iVar6 = 0;
LAB_0c73f4d6:
    iVar8 = 0;
  }
  else {
    iVar6 = 0;
    piVar3 = piVar5;
    piVar9 = piRam200e02f0;
    do {
      piVar2 = piVar3;
      if (*(char *)((int)piVar9 + 0x51) != '\0') {
        iVar6 = iVar6 + 1;
      }
      piVar3 = (int *)*piVar2;
      piVar9 = piVar2;
    } while (piVar2 != (int *)0x200e02f0);
    if (piRam200e02f0 == (int *)0x200e02f0) goto LAB_0c73f4d6;
    if (piVar5 == (int *)0x200e02f0) {
      iVar8 = 1;
    }
    else {
      iVar8 = 1;
      piVar3 = piVar5;
      do {
        piVar3 = (int *)*piVar3;
        iVar8 = iVar8 + 1;
      } while (piVar3 != (int *)0x200e02f0);
    }
    if (piRam200e02f0 != (int *)0x200e02f0) {
      iVar10 = 0;
      piVar3 = piRam200e02f0;
      do {
        if (*(char *)((int)piVar3 + 0x51) != '\0') {
          iVar10 = iVar10 + 1;
        }
        bVar11 = piVar5 != (int *)0x200e02f0;
        piVar3 = piVar5;
        piVar5 = (int *)*piVar5;
      } while (bVar11);
      iVar8 = iVar8 - iVar10;
    }
  }
  func_0x0c596e18(auStack_120,0,0xff);
  FUN_0c9081b0(auStack_120);
  uStack_22 = 0;
  if (acStack_138[0] == '\0') {
    if (iRam2010ccb0 == 0) {
      iRam2010ccb0 = FUN_0c8753e0(uRam2010cc94);
      func_0x0c595e50(iRam2010ccb0,&UNK_0c7405d1,7,0);
      if (iRam2010cca4 != 0) goto LAB_0c73f2a0;
LAB_0c73f2a6:
      if (iRam2010ccb0 == 0) goto LAB_0c73f2b0;
    }
    else if (iRam2010cca4 != 0) {
LAB_0c73f2a0:
      func_0x0c596cf0(iRam2010cca4,1);
      goto LAB_0c73f2a6;
    }
    func_0x0c5964b8(iRam2010ccb0,1);
LAB_0c73f2b0:
    iVar10 = iRam2010ccb0;
    uVar1 = FUN_0ca41974(uRam2cdc3d8c);
    FUN_0c8755f8(iVar10,0x2cbe8de4,uVar1);
    func_0x0c596248(iRam2010ccb0,0xf0,0x5a);
    uStack_128 = CONCAT13(uStack_128._3_1_,0x222222);
    FUN_0c87552c(iRam2010ccb0,uStack_128);
    if (iVar6 < 1) {
      if (iVar8 < 1) {
        func_0x0c597290(iRam2010ccb0,2,0,0xf5);
      }
      else {
        func_0x0c597290(iRam2010ccb0,2,0,iVar8 * 0x80 + 0x13a);
      }
    }
    else {
      iVar10 = (iVar6 + -1) * 8;
      if (iVar8 < 1) {
        func_0x0c597290(iRam2010ccb0,2,0,iVar6 * 0x78 + 0x142 + iVar10);
      }
      else {
        func_0x0c597290(iRam2010ccb0,2,0,iVar6 * 0x78 + iVar10 + iVar8 * 0x80 + 0x18a);
      }
    }
    uStack_124 = CONCAT13(uStack_124._3_1_,0xffffff);
    FUN_0c875540(iRam2010ccb0,uStack_124);
    iVar6 = iRam2010ccb0;
    uVar1 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(iVar6,uVar1);
    return;
  }
  if (iRam2010cca4 == 0) {
    iRam2010cca4 = func_0x0c595bb0(uRam2010cc94);
    func_0x0c596f60(iRam2010cca4,0,0);
    iVar10 = func_0x0c597140(auStack_120,0x2cc5cea8);
    if (iVar10 == 0) {
      func_0x0c596248(iRam2010cca4,0xa0,0x2e);
    }
    else {
      iVar10 = func_0x0c597140(auStack_120,0x2cc5cea0);
      if (iVar10 == 0) {
        func_0x0c596248(iRam2010cca4,0xde,0x40);
      }
      else {
        func_0x0c596248(iRam2010cca4,0x200007d1,0x40);
      }
    }
    func_0x0c597288(iRam2010cca4,0);
    iVar10 = iRam2010cca4;
    func_0x0c5975c0(iRam2010cca4,0);
    func_0x0c595bc8(iVar10,0);
    func_0x0c596568(iVar10,0);
    func_0x0c595d88(iVar10,0);
    if (iRam2010cca8 == 0) goto LAB_0c73f446;
LAB_0c73f450:
    if (iRam2010cca4 == 0) goto LAB_0c73f190;
  }
  else if (iRam2010cca8 == 0) {
LAB_0c73f446:
    iRam2010cca8 = FUN_0c5f7db8(iRam2010cca4);
    goto LAB_0c73f450;
  }
  func_0x0c5964b8(iRam2010cca4,1);
LAB_0c73f190:
  if (iRam2010ccb0 != 0) {
    func_0x0c596cf0(iRam2010ccb0,1);
  }
  func_0x0c596d80(iRam2010cca8,0x99,0);
  iVar10 = iRam2010cca8;
  if (*(int *)(iRam2010cca8 + 0x44) == 0) {
    iVar4 = 0;
  }
  else {
    func_0x0c597708(iRam2010cca8,0x2400 / *(int *)(iRam2010cca8 + 0x44));
    iVar7 = -*(int *)(iVar10 + 0x44);
    iVar4 = iVar7 + 0x24;
    if (iVar4 < 0) {
      iVar4 = iVar7 + 0x27;
    }
    iVar4 = iVar4 >> 2;
  }
  if (iVar6 < 1) {
    func_0x0c597290(iRam2010cca4,2,iVar4,iVar8 * 0x80 + 0x132);
  }
  else {
    iVar7 = (iVar6 + -1) * 8;
    if (iVar8 < 1) {
      func_0x0c597290(iRam2010cca4,2,iVar4,iVar6 * 0x78 + iVar7 + 0x176);
    }
    else {
      func_0x0c597290(iRam2010cca4,2,iVar4,iVar7 + iVar6 * 0x78 + 0x182 + iVar8 * 0x80);
    }
  }
  if (iRam2010ccac == 0) {
    iRam2010ccac = func_0x0c597170(iRam2010cca4);
  }
  iVar6 = iRam2010ccac;
  iVar8 = *(int *)(iVar10 + 0x44);
  if (iVar8 != 0) {
    iVar8 = (0x24 - iVar8) / 2 + 10;
  }
  uVar1 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(iVar6,uVar1,0);
  FUN_0c909364(iRam2010ccac,0x2011a0e8,0xff,0);
  func_0x0c596248(iRam2010ccac,0x200007d1);
  func_0x0c595b38(iRam2010ccac,2,0);
  iVar6 = iRam2010ccac;
  uVar1 = FUN_0ca41974(uRam2cdc3d9c);
  func_0x0c595c20(iVar6,uVar1);
  uStack_12c = CONCAT13(uStack_12c._3_1_,0xaa0000);
  uStack_12c = CONCAT22(uStack_12c._2_2_,0xaaaa);
  func_0x0c5966a0(iRam2010ccac,uStack_12c,0);
  iVar6 = FUN_0c90820c();
  if (iVar6 != 0) {
    func_0x0c596ac8(iRam2010cca8,iRam2010ccac,0x14,5,2);
    func_0x0c596f08(iRam2010cca4,7);
    return;
  }
  func_0x0c596ac8(iRam2010ccac,iRam2010cca8,0x14,iVar8,0);
  return;
}


