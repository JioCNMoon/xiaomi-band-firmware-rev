// FUN_0c7d0c98 @ 0xc7d0c98  (thumb)

void FUN_0c7d0c98(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r7;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 unaff_r9;
  uint uVar13;
  undefined4 unaff_r10;
  bool bVar14;
  longlong lVar15;
  
  FUN_0ca41974();
  uVar3 = FUN_0c5f96d8();
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  FUN_0c5f9860(uVar3,unaff_r7[1]);
  func_0x0c596f60(uVar3);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x24);
  uVar5 = unaff_r7[2];
  uVar7 = unaff_r7[3];
  uVar8 = unaff_r7[4];
  uVar9 = unaff_r7[5];
  uVar11 = unaff_r7[6];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r10;
  unaff_r7[5] = unaff_r9;
  unaff_r7[4] = uVar11;
  unaff_r7[3] = uVar9;
  unaff_r7[2] = uVar8;
  unaff_r7[1] = uVar7;
  *unaff_r7 = uVar5;
  iVar2 = iRam201120f8;
  uVar12 = (uint)*(byte *)(iRam201120f8 + 0x28);
  if (unaff_r5 == 0) {
    uVar5 = FUN_0c89a438();
    *(undefined4 *)(iVar2 + 8) = uVar5;
    iVar2 = iRam201120f8;
    uVar5 = func_0x0c597170(uVar3);
    *(undefined4 *)(iVar2 + 0xc) = uVar5;
    iVar2 = iRam201120f8;
    uVar5 = FUN_0c88ee44(uVar3);
    *(undefined4 *)(iVar2 + 0x10) = uVar5;
    iVar2 = iRam201120f8;
    uVar5 = func_0x0c5965a8(uVar3);
    *(undefined4 *)(iVar2 + 0x20) = uVar5;
    uVar10 = func_0x0c596100(uVar3);
    unaff_r7[-1] = uVar10;
    if ((uVar10 & 0xff) == 1) {
      func_0x0c597700(*(undefined4 *)(iRam201120f8 + 0x10));
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar5 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar5,0x2cbe8de4,0x2ccef414);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar5 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar5,0x2cbe8de4,0x2cc5ff28);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar5 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar5,0x2cc8e008,uVar12);
    }
    else {
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar5 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar5,0x2cc8e008,uVar12);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar5 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar5,0x2cbef5e8);
    }
    iVar2 = iRam201120f8;
    uVar5 = func_0x0c597170(uVar3);
    *(undefined4 *)(iVar2 + 0x14) = uVar5;
    iVar2 = iRam201120f8;
    uVar5 = FUN_0c8753e0(uVar3);
    iVar4 = iRam201120f8;
    *(undefined4 *)(iVar2 + 0x18) = uVar5;
    FUN_0c89ab14(*(undefined4 *)(iVar4 + 8),0);
    FUN_0c89a454(*(undefined4 *)(iRam201120f8 + 8),0x2cc9ab2c);
    FUN_0c7d04e0(0);
  }
  if (((((*(int *)(iRam201120f8 + 8) != 0) && (*(int *)(iRam201120f8 + 0xc) != 0)) &&
       (*(int *)(iRam201120f8 + 0x10) != 0)) &&
      ((*(int *)(iRam201120f8 + 0x20) != 0 && (*(int *)(iRam201120f8 + 0x14) != 0)))) &&
     (*(int *)(iRam201120f8 + 0x18) != 0)) {
    uVar10 = *(uint *)(iRam201120f8 + 0x38);
    uVar13 = *(uint *)(iRam201120f8 + 0x30);
    iVar6 = *(int *)(iRam201120f8 + 0x34);
    lVar1 = *(longlong *)(iRam201120f8 + 0x30);
    lVar15 = FUN_0ca4fa14(0);
    iVar2 = iRam201120f8;
    iVar4 = (int)((ulonglong)lVar15 >> 0x20);
    bVar14 = uVar13 < (uint)lVar15;
    if ((int)((iVar6 - iVar4) - (uint)bVar14) < 0 ==
        (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar14))) {
      lVar15 = 0;
    }
    else {
      lVar15 = lVar15 - lVar1;
    }
    if (((int)(-(int)((ulonglong)lVar15 >> 0x20) - (uint)(uVar10 < (uint)lVar15)) < 0) ||
       ((int)(uVar10 - (uint)lVar15) < 1)) {
      if (*(int *)(iRam201120f8 + 8) != 0) {
        FUN_0c89ab14(*(int *)(iRam201120f8 + 8),0);
        FUN_0c89a454(*(undefined4 *)(iRam201120f8 + 8),0x2cc9ab2c);
      }
      if (*(int *)(iRam201120f8 + 0x1c) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iRam201120f8 + 0x1c) = 0;
      }
    }
    else if (*(int *)(iRam201120f8 + 0x1c) == 0) {
      uVar5 = func_0x0c596ed8(0xc7d04e1,1000);
      *(undefined4 *)(iVar2 + 0x1c) = uVar5;
    }
    uVar10 = func_0x0c596100(uVar3,0,0x27);
    unaff_r7[-1] = uVar10;
    if ((uVar10 & 0xff) == 1) {
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2cbe8de4,0x2ccef414);
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2cbe8de4,0x2cc5ff28);
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),2,0x2cc8e008,uVar12);
    }
    else {
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2cc8e008,uVar12);
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2cbef5e8);
    }
    uVar5 = *(undefined4 *)(iRam201120f8 + 0x20);
    if (uVar12 < 0x29) {
      func_0x0c5963e8(uVar5,0x2cca09b8);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar5 = FUN_0ca41974(0x2cca09f0);
      func_0x0c595c20(uVar7,uVar5);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -0x12) = 0x8b4a;
      *(undefined1 *)((int)unaff_r7 + -0x46) = 0xff;
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0xc),unaff_r7[-0x12],0);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -0x11) = 0x8b4a;
      *(undefined1 *)((int)unaff_r7 + -0x42) = 0xff;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),0,unaff_r7[-0x11]);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -0x10) = 0x8b4a;
      *(undefined1 *)((int)unaff_r7 + -0x3e) = 0xff;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),1,unaff_r7[-0x10]);
      uVar12 = func_0x0c596100(uVar3,0,0x27);
      unaff_r7[-1] = uVar12;
      iVar2 = iRam201120f8;
      if ((uVar12 & 0xff) == 1) {
        *(undefined2 *)(unaff_r7 + -0xf) = 0x8b4a;
        *(undefined1 *)((int)unaff_r7 + -0x3a) = 0xff;
        FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),2,unaff_r7[-0xf]);
      }
    }
    else if (uVar12 - 0x29 < 0x14) {
      func_0x0c5963e8(uVar5,0x2cca0a04);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar5 = FUN_0ca41974(0x2cca0a3c);
      func_0x0c595c20(uVar7,uVar5);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -0xe) = 0xe61b;
      *(undefined1 *)((int)unaff_r7 + -0x36) = 0xff;
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0xc),unaff_r7[-0xe],0);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -0xd) = 0xe61b;
      *(undefined1 *)((int)unaff_r7 + -0x32) = 0xff;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),0,unaff_r7[-0xd]);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -0xc) = 0xe61b;
      *(undefined1 *)((int)unaff_r7 + -0x2e) = 0xff;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),1,unaff_r7[-0xc]);
      uVar12 = func_0x0c596100(uVar3,0,0x27);
      unaff_r7[-1] = uVar12;
      iVar2 = iRam201120f8;
      if ((uVar12 & 0xff) == 1) {
        *(undefined2 *)(unaff_r7 + -0xb) = 0xe61b;
        *(undefined1 *)((int)unaff_r7 + -0x2a) = 0xff;
        FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),2,unaff_r7[-0xb]);
      }
    }
    else if (uVar12 - 0x3d < 0x19) {
      func_0x0c5963e8(uVar5,0x2cca0a50);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar5 = FUN_0ca41974(0x2cca0a88);
      func_0x0c595c20(uVar7,uVar5);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -10) = 0xff7b;
      *(undefined1 *)((int)unaff_r7 + -0x26) = 0x2f;
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0xc),unaff_r7[-10],0);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -9) = 0xff7b;
      *(undefined1 *)((int)unaff_r7 + -0x22) = 0x2f;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),0,unaff_r7[-9]);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -8) = 0xff7b;
      *(undefined1 *)((int)unaff_r7 + -0x1e) = 0x2f;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),1,unaff_r7[-8]);
      uVar12 = func_0x0c596100(uVar3,0,0x27);
      unaff_r7[-1] = uVar12;
      iVar2 = iRam201120f8;
      if ((uVar12 & 0xff) == 1) {
        *(undefined2 *)(unaff_r7 + -7) = 0xff7b;
        *(undefined1 *)((int)unaff_r7 + -0x1a) = 0x2f;
        FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),2,unaff_r7[-7]);
      }
    }
    else {
      func_0x0c5963e8(uVar5,0x2cca0aa0);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar5 = FUN_0ca41974(0x2cca0ad8);
      func_0x0c595c20(uVar7,uVar5);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -6) = 0xbfff;
      *(undefined1 *)((int)unaff_r7 + -0x16) = 0x4c;
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0xc),unaff_r7[-6],0);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -5) = 0xbfff;
      *(undefined1 *)((int)unaff_r7 + -0x12) = 0x4c;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),0,unaff_r7[-5]);
      iVar2 = iRam201120f8;
      *(undefined2 *)(unaff_r7 + -4) = 0xbfff;
      *(undefined1 *)((int)unaff_r7 + -0xe) = 0x4c;
      FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),1,unaff_r7[-4]);
      uVar12 = func_0x0c596100(uVar3,0,0x27);
      unaff_r7[-1] = uVar12;
      iVar2 = iRam201120f8;
      if ((uVar12 & 0xff) == 1) {
        *(undefined2 *)(unaff_r7 + -3) = 0xbfff;
        *(undefined1 *)((int)unaff_r7 + -10) = 0x4c;
        FUN_0c88eeac(*(undefined4 *)(iVar2 + 0x10),2,unaff_r7[-3]);
      }
    }
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0x10),0x20119fa4,0xff,0);
    func_0x0c597290(*(undefined4 *)(iRam201120f8 + 0x10),2,0,0x3c);
    func_0x0c5964c0(*(undefined4 *)(iRam201120f8 + 0xc),0x140);
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0xc),0x20119fa4,0xff,0);
    func_0x0c596ca0(*(undefined4 *)(iRam201120f8 + 0xc),3);
    func_0x0c595b38(*(undefined4 *)(iRam201120f8 + 0xc),2,0);
    uVar3 = *(undefined4 *)(iRam201120f8 + 0xc);
    uVar5 = *(undefined4 *)(iRam201120f8 + 0x10);
    unaff_r7[-0x14] = 4;
    func_0x0c596ac8(uVar3,uVar5,0xe,0);
    func_0x0c596248(*(undefined4 *)(iRam201120f8 + 0x20),0x130,0x3e);
    uVar5 = *(undefined4 *)(iRam201120f8 + 0xc);
    uVar3 = *(undefined4 *)(iRam201120f8 + 0x20);
    unaff_r7[-0x14] = 0x18;
    func_0x0c596ac8(uVar3,uVar5,0xe,0);
    uVar5 = *(undefined4 *)(iRam201120f8 + 0x14);
    uVar3 = FUN_0ca41974(0x2cca0aec);
    func_0x0c595c20(uVar5,uVar3);
    func_0x0c5964c0(*(undefined4 *)(iRam201120f8 + 0x14),0x130);
    iVar2 = iRam201120f8;
    *(undefined2 *)(unaff_r7 + -2) = 0x9999;
    *(undefined1 *)((int)unaff_r7 + -6) = 0x99;
    func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x14),unaff_r7[-2],0);
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0x14),0x20119ea8,0xff,0);
    func_0x0c595b38(*(undefined4 *)(iRam201120f8 + 0x14),2,0);
    func_0x0c5974f0(*(undefined4 *)(iRam201120f8 + 0x14));
    iVar2 = func_0x0c596fa0(*(undefined4 *)(iRam201120f8 + 0x14));
    iVar2 = iVar2 + 0x32;
    if (0x9c < iVar2) {
      iVar2 = 0x9d;
    }
    uVar5 = *(undefined4 *)(iRam201120f8 + 0x20);
    uVar3 = *(undefined4 *)(iRam201120f8 + 0x14);
    unaff_r7[-0x14] = 0x9d - iVar2 >> 1;
    func_0x0c596ac8(uVar3,uVar5,0xe,0);
    iVar2 = iRam201120f8;
    *(undefined2 *)(unaff_r7 + -1) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + -2) = 0xff;
    func_0x0c5966a0(*(undefined4 *)(iVar2 + 8),unaff_r7[-1],0);
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 8),0x20119d28,0xff,0);
    uVar5 = *(undefined4 *)(iRam201120f8 + 0x14);
    uVar3 = *(undefined4 *)(iRam201120f8 + 8);
    unaff_r7[-0x14] = 8;
    func_0x0c596ac8(uVar3,uVar5,0xe,0);
    func_0x0c596f60(*(undefined4 *)(iRam201120f8 + 0x18),0);
    func_0x0c596248(*(undefined4 *)(iRam201120f8 + 0x18),0x30);
    func_0x0c597290(*(undefined4 *)(iRam201120f8 + 0x18),5,0,0xfffffffc);
    FUN_0c875458(*(undefined4 *)(iRam201120f8 + 0x18),0x2cca03b8);
    (*(code *)0x2c6c0d)(*(undefined4 *)(iRam201120f8 + 0x18),0xc7d0499,7,0);
    return;
  }
  unaff_r7[-0x14] = 0x2cde6800;
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c);
  return;
}


