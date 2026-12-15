// FUN_0c73f518 @ 0xc73f518  (thumb)

void FUN_0c73f518(void)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uStack_11c;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc,0x2cdd91c0);
  FUN_0c73ea90(0x100);
  piVar5 = (int *)*piRam200e02f0;
  if (piRam200e02f0 == (int *)0x200e02f0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    piVar3 = piVar5;
    piVar10 = piRam200e02f0;
    do {
      piVar2 = piVar3;
      if (*(char *)((int)piVar10 + 0x51) != '\0') {
        iVar6 = iVar6 + 1;
      }
      piVar3 = (int *)*piVar2;
      piVar10 = piVar2;
    } while (piVar2 != (int *)0x200e02f0);
  }
  if (piRam200e02f0 == (int *)0x200e02f0) {
    iVar8 = 0;
  }
  else {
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
      iVar9 = 0;
      piVar3 = piRam200e02f0;
      do {
        if (*(char *)((int)piVar3 + 0x51) != '\0') {
          iVar9 = iVar9 + 1;
        }
        bVar11 = piVar5 != (int *)0x200e02f0;
        piVar3 = piVar5;
        piVar5 = (int *)*piVar5;
      } while (bVar11);
      iVar8 = iVar8 - iVar9;
    }
  }
  func_0x0c596e18(auStack_118,0,0xff);
  FUN_0c9081b0(auStack_118);
  uStack_1a = 0;
  if (iRam2010cca4 == 0) {
    iRam2010cca4 = func_0x0c595bb0(uRam2010cc94);
    func_0x0c596f60(iRam2010cca4,0);
    iVar9 = func_0x0c597140(auStack_118,0x2cc5cea8);
    if (iVar9 == 0) {
      func_0x0c596248(iRam2010cca4,0xa0,0x2e);
    }
    else {
      iVar9 = func_0x0c597140(auStack_118,0x2cc5cea0);
      if (iVar9 == 0) {
        func_0x0c596248(iRam2010cca4,0xde,0x40);
      }
      else {
        func_0x0c596248(iRam2010cca4,0x200007d1,0x40);
      }
    }
    func_0x0c597288(iRam2010cca4,0);
    iVar9 = iRam2010cca4;
    func_0x0c5975c0(iRam2010cca4,0);
    func_0x0c595bc8(iVar9,0);
    func_0x0c596568(iVar9,0);
    func_0x0c595d88(iVar9,0);
    if (iRam2010cca8 == 0) goto LAB_0c73f782;
LAB_0c73f776:
    if (iRam2010cca4 == 0) goto LAB_0c73f5c6;
  }
  else if (iRam2010cca8 == 0) {
LAB_0c73f782:
    iRam2010cca8 = FUN_0c5f7db8(iRam2010cca4);
    goto LAB_0c73f776;
  }
  func_0x0c5964b8(iRam2010cca4,1);
LAB_0c73f5c6:
  if (iRam2010ccb0 != 0) {
    func_0x0c596cf0(iRam2010ccb0,1);
  }
  func_0x0c596d80(iRam2010cca8,0x99,0);
  iVar9 = iRam2010cca8;
  if (*(int *)(iRam2010cca8 + 0x44) == 0) {
    iVar4 = 0;
  }
  else {
    func_0x0c597708(iRam2010cca8,0x2400 / *(int *)(iRam2010cca8 + 0x44));
    iVar7 = -*(int *)(iVar9 + 0x44);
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
  iVar8 = *(int *)(iVar9 + 0x44);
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
  uStack_11c = CONCAT13(uStack_11c._3_1_,0xaa0000);
  uStack_11c = CONCAT22(uStack_11c._2_2_,0xaaaa);
  func_0x0c5966a0(iRam2010ccac,uStack_11c,0);
  iVar6 = FUN_0c90820c();
  if (iVar6 == 0) {
    func_0x0c596ac8(iRam2010ccac,iRam2010cca8,0x14,iVar8,0);
    return;
  }
  func_0x0c596ac8(iRam2010cca8,iRam2010ccac,0x14,5,2);
  func_0x0c596f08(iRam2010cca4,7);
  return;
}


