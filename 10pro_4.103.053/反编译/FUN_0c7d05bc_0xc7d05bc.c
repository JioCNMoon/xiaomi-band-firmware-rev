// FUN_0c7d05bc @ 0xc7d05bc  (thumb)

void FUN_0c7d05bc(undefined4 param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  longlong lVar12;
  
  iVar4 = iRam201120f8;
  uVar9 = (uint)*(byte *)(iRam201120f8 + 0x28);
  if (param_2 == 0) {
    uVar3 = FUN_0c89a438();
    *(undefined4 *)(iVar4 + 8) = uVar3;
    iVar4 = iRam201120f8;
    uVar3 = func_0x0c597170(param_1);
    *(undefined4 *)(iVar4 + 0xc) = uVar3;
    iVar4 = iRam201120f8;
    uVar3 = FUN_0c88ee44(param_1);
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    iVar4 = iRam201120f8;
    uVar3 = func_0x0c5965a8(param_1);
    *(undefined4 *)(iVar4 + 0x20) = uVar3;
    cVar2 = func_0x0c596100(param_1,0,0x27);
    if (cVar2 == '\x01') {
      func_0x0c597700(*(undefined4 *)(iRam201120f8 + 0x10),0,0);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar3 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar3,0x2cbe8de4,0x2ccef414);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar3 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar3,0x2cbe8de4,0x2cc5ff28);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar3 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar3,0x2cc8e008,uVar9);
    }
    else {
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar3 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar3,0x2cc8e008,uVar9);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0x10);
      uVar3 = FUN_0c909348(0x20119d10);
      FUN_0c88eedc(uVar7,uVar3,0x2cbef5e8);
    }
    iVar4 = iRam201120f8;
    uVar3 = func_0x0c597170(param_1);
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    iVar4 = iRam201120f8;
    uVar3 = FUN_0c8753e0(param_1);
    iVar5 = iRam201120f8;
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    FUN_0c89ab14(*(undefined4 *)(iVar5 + 8),0);
    FUN_0c89a454(*(undefined4 *)(iRam201120f8 + 8),0x2cc9ab2c);
    FUN_0c7d04e0(0);
  }
  if (((((*(int *)(iRam201120f8 + 8) != 0) && (*(int *)(iRam201120f8 + 0xc) != 0)) &&
       (*(int *)(iRam201120f8 + 0x10) != 0)) &&
      ((*(int *)(iRam201120f8 + 0x20) != 0 && (*(int *)(iRam201120f8 + 0x14) != 0)))) &&
     (*(int *)(iRam201120f8 + 0x18) != 0)) {
    uVar8 = *(uint *)(iRam201120f8 + 0x38);
    uVar10 = *(uint *)(iRam201120f8 + 0x30);
    iVar6 = *(int *)(iRam201120f8 + 0x34);
    lVar1 = *(longlong *)(iRam201120f8 + 0x30);
    lVar12 = FUN_0ca4fa14(0);
    iVar4 = iRam201120f8;
    iVar5 = (int)((ulonglong)lVar12 >> 0x20);
    bVar11 = uVar10 < (uint)lVar12;
    if ((int)((iVar6 - iVar5) - (uint)bVar11) < 0 ==
        (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar11))) {
      lVar12 = 0;
    }
    else {
      lVar12 = lVar12 - lVar1;
    }
    if (((int)(-(int)((ulonglong)lVar12 >> 0x20) - (uint)(uVar8 < (uint)lVar12)) < 0) ||
       ((int)(uVar8 - (uint)lVar12) < 1)) {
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
      uVar3 = func_0x0c596ed8(0xc7d04e1,1000);
      *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    }
    cVar2 = func_0x0c596100(param_1,0,0x27);
    if (cVar2 == '\x01') {
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2cbe8de4,0x2ccef414);
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2cbe8de4,0x2cc5ff28);
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),2,0x2cc8e008,uVar9);
    }
    else {
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2cc8e008,uVar9);
      FUN_0c88ee60(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2cbef5e8);
    }
    uVar3 = *(undefined4 *)(iRam201120f8 + 0x20);
    if (uVar9 < 0x29) {
      func_0x0c5963e8(uVar3,0x2cca09b8);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar3 = FUN_0ca41974(0x2cca09f0);
      func_0x0c595c20(uVar7,uVar3);
      func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0xff8b4a,0);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0xff8b4a);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0xff8b4a);
      cVar2 = func_0x0c596100(param_1,0,0x27);
      if (cVar2 == '\x01') {
        FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0xff8b4a);
      }
    }
    else if (uVar9 - 0x29 < 0x14) {
      func_0x0c5963e8(uVar3,0x2cca0a04);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar3 = FUN_0ca41974(0x2cca0a3c);
      func_0x0c595c20(uVar7,uVar3);
      func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0xffe61b,0);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0xffe61b);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0xffe61b);
      cVar2 = func_0x0c596100(param_1,0,0x27);
      if (cVar2 == '\x01') {
        FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0xffe61b);
      }
    }
    else if (uVar9 - 0x3d < 0x19) {
      func_0x0c5963e8(uVar3,0x2cca0a50);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar3 = FUN_0ca41974(0x2cca0a88);
      func_0x0c595c20(uVar7,uVar3);
      func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0x2fff7b,0);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0x2fff7b);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0x2fff7b);
      cVar2 = func_0x0c596100(param_1,0,0x27);
      if (cVar2 == '\x01') {
        FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0x2fff7b);
      }
    }
    else {
      func_0x0c5963e8(uVar3,0x2cca0aa0);
      uVar7 = *(undefined4 *)(iRam201120f8 + 0xc);
      uVar3 = FUN_0ca41974(0x2cca0ad8);
      func_0x0c595c20(uVar7,uVar3);
      func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0xc),0x4cbfff,0);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),0,0x4cbfff);
      FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),1,0x4cbfff);
      cVar2 = func_0x0c596100(param_1,0,0x27);
      if (cVar2 == '\x01') {
        FUN_0c88eeac(*(undefined4 *)(iRam201120f8 + 0x10),2,0x4cbfff);
      }
    }
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0x10),0x20119fa4,0xff,0);
    func_0x0c597290(*(undefined4 *)(iRam201120f8 + 0x10),2,0,0x3c);
    func_0x0c5964c0(*(undefined4 *)(iRam201120f8 + 0xc),0x140);
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0xc),0x20119fa4,0xff,0);
    func_0x0c596ca0(*(undefined4 *)(iRam201120f8 + 0xc),3);
    func_0x0c595b38(*(undefined4 *)(iRam201120f8 + 0xc),2,0);
    func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 0xc),*(undefined4 *)(iRam201120f8 + 0x10),0xe,0,4
                   );
    func_0x0c596248(*(undefined4 *)(iRam201120f8 + 0x20),0x130,0x3e);
    func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 0x20),*(undefined4 *)(iRam201120f8 + 0xc),0xe,0,
                    0x18);
    uVar7 = *(undefined4 *)(iRam201120f8 + 0x14);
    uVar3 = FUN_0ca41974(0x2cca0aec);
    func_0x0c595c20(uVar7,uVar3);
    func_0x0c5964c0(*(undefined4 *)(iRam201120f8 + 0x14),0x130);
    func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 0x14),0x999999,0);
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 0x14),0x20119ea8,0xff,0);
    func_0x0c595b38(*(undefined4 *)(iRam201120f8 + 0x14),2,0);
    func_0x0c5974f0(*(undefined4 *)(iRam201120f8 + 0x14));
    iVar4 = func_0x0c596fa0(*(undefined4 *)(iRam201120f8 + 0x14));
    iVar4 = iVar4 + 0x32;
    if (0x9c < iVar4) {
      iVar4 = 0x9d;
    }
    func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 0x14),*(undefined4 *)(iRam201120f8 + 0x20),0xe,0,
                    0x9d - iVar4 >> 1);
    func_0x0c5966a0(*(undefined4 *)(iRam201120f8 + 8),0xffffff,0);
    FUN_0c909364(*(undefined4 *)(iRam201120f8 + 8),0x20119d28,0xff,0);
    func_0x0c596ac8(*(undefined4 *)(iRam201120f8 + 8),*(undefined4 *)(iRam201120f8 + 0x14),0xe,0,8);
    func_0x0c596f60(*(undefined4 *)(iRam201120f8 + 0x18),0);
    func_0x0c596248(*(undefined4 *)(iRam201120f8 + 0x18),0x30);
    func_0x0c597290(*(undefined4 *)(iRam201120f8 + 0x18),5,0,0xfffffffc);
    FUN_0c875458(*(undefined4 *)(iRam201120f8 + 0x18),0x2cca03b8);
    (*(code *)0x2c6c0d)(*(undefined4 *)(iRam201120f8 + 0x18),0xc7d0499,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c,0x2cde6800);
  return;
}


