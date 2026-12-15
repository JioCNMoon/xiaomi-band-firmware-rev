// FUN_0c7d0d64 @ 0xc7d0d64  (thumb)

void FUN_0c7d0d64(undefined4 param_1)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  longlong lVar13;
  undefined1 uVar14;
  
  FUN_0ca4ef40(6,0,0x2cca0b84,0x2cc91f4c,0x2cde6854);
  if (cRam2011219c == '\0') {
    return;
  }
  if ((piRam201120f8 == (int *)0x0) &&
     (piRam201120f8 = (int *)func_0x0c596910(0x40), piRam201120f8 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cca0b10,0x2cc91f4c,0x2cde681c);
    return;
  }
  piVar3 = piRam201120f8;
  iVar5 = FUN_0c7d5410();
  piVar2 = piRam201120f8;
  *piVar3 = iVar5;
  if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca0b44,0x2cc91f4c,0x2cde681c);
    if (piRam201120f8 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201120f8 = (int *)0x0;
    return;
  }
  iVar5 = FUN_0c7d5428(param_1);
  piVar3 = piRam201120f8;
  piVar2[1] = iVar5;
  *(undefined1 *)(piVar3 + 0xf) = 1;
  (**(code **)(*piVar3 + 0x58))(*piVar3,0xc7d04bd,piVar3[1],0);
  (**(code **)(*piRam201120f8 + 0x54))(*piRam201120f8,0xc7d03f9,piRam201120f8[1],0);
  (**(code **)(*piRam201120f8 + 0x28))(*piRam201120f8,0xc7d0be9,piRam201120f8[1],0);
  FUN_0c7d0414(piRam201120f8[1],0);
  iVar5 = piRam201120f8[9];
  uVar6 = FUN_0ca41974(0x2cca0b6c);
  uVar14 = 0;
  uVar6 = FUN_0c5f96d8(iVar5,uVar6,0,0,0);
  FUN_0c5f9860(uVar6,0xffffff);
  func_0x0c596f60(uVar6,0,0);
  piVar2 = piRam201120f8;
  iVar7 = piRam201120f8[9];
  uVar10 = (uint)*(byte *)(piRam201120f8 + 10);
  iVar5 = FUN_0c89a438();
  piVar2[2] = iVar5;
  piVar2 = piRam201120f8;
  iVar5 = func_0x0c597170(iVar7);
  piVar2[3] = iVar5;
  piVar2 = piRam201120f8;
  iVar5 = FUN_0c88ee44(iVar7);
  piVar2[4] = iVar5;
  piVar2 = piRam201120f8;
  iVar5 = func_0x0c5965a8(iVar7);
  piVar2[8] = iVar5;
  cVar4 = func_0x0c596100(iVar7,0,0x27);
  if (cVar4 == '\x01') {
    func_0x0c597700(piRam201120f8[4],0,0);
    iVar5 = piRam201120f8[4];
    uVar6 = FUN_0c909348(0x20119d10);
    FUN_0c88eedc(iVar5,uVar6,0x2cbe8de4,0x2ccef414);
    iVar5 = piRam201120f8[4];
    uVar6 = FUN_0c909348(0x20119d10);
    FUN_0c88eedc(iVar5,uVar6,0x2cbe8de4,0x2cc5ff28);
    iVar5 = piRam201120f8[4];
    uVar6 = FUN_0c909348(0x20119d10);
    FUN_0c88eedc(iVar5,uVar6,0x2cc8e008,uVar10);
  }
  else {
    iVar5 = piRam201120f8[4];
    uVar6 = FUN_0c909348(0x20119d10);
    FUN_0c88eedc(iVar5,uVar6,0x2cc8e008,uVar10);
    iVar5 = piRam201120f8[4];
    uVar6 = FUN_0c909348(0x20119d10);
    FUN_0c88eedc(iVar5,uVar6,0x2cbef5e8);
  }
  piVar2 = piRam201120f8;
  iVar5 = func_0x0c597170(iVar7);
  piVar2[5] = iVar5;
  piVar2 = piRam201120f8;
  iVar5 = FUN_0c8753e0(iVar7);
  piVar3 = piRam201120f8;
  piVar2[6] = iVar5;
  FUN_0c89ab14(piVar3[2],0);
  FUN_0c89a454(piRam201120f8[2],0x2cc9ab2c);
  FUN_0c7d04e0(0);
  if (((((piRam201120f8[2] != 0) && (piRam201120f8[3] != 0)) && (piRam201120f8[4] != 0)) &&
      ((piRam201120f8[8] != 0 && (piRam201120f8[5] != 0)))) && (piRam201120f8[6] != 0)) {
    uVar9 = piRam201120f8[0xe];
    uVar11 = piRam201120f8[0xc];
    iVar8 = piRam201120f8[0xd];
    lVar1 = *(longlong *)(piRam201120f8 + 0xc);
    lVar13 = FUN_0ca4fa14(0);
    piVar2 = piRam201120f8;
    iVar5 = (int)((ulonglong)lVar13 >> 0x20);
    bVar12 = uVar11 < (uint)lVar13;
    if ((int)((iVar8 - iVar5) - (uint)bVar12) < 0 ==
        (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)bVar12))) {
      lVar13 = 0;
    }
    else {
      lVar13 = lVar13 - lVar1;
    }
    if (((int)(-(int)((ulonglong)lVar13 >> 0x20) - (uint)(uVar9 < (uint)lVar13)) < 0) ||
       ((int)(uVar9 - (uint)lVar13) < 1)) {
      if (piRam201120f8[2] != 0) {
        FUN_0c89ab14(piRam201120f8[2],0);
        FUN_0c89a454(piRam201120f8[2],0x2cc9ab2c);
      }
      if (piRam201120f8[7] != 0) {
        func_0x0c596ec8();
        piRam201120f8[7] = 0;
      }
    }
    else if (piRam201120f8[7] == 0) {
      iVar5 = func_0x0c596ed8(0xc7d04e1,1000);
      piVar2[7] = iVar5;
    }
    cVar4 = func_0x0c596100(iVar7,0,0x27);
    if (cVar4 == '\x01') {
      FUN_0c88ee60(piRam201120f8[4],0,0x2cbe8de4,0x2ccef414);
      FUN_0c88ee60(piRam201120f8[4],1,0x2cbe8de4,0x2cc5ff28);
      FUN_0c88ee60(piRam201120f8[4],2,0x2cc8e008,uVar10);
    }
    else {
      FUN_0c88ee60(piRam201120f8[4],0,0x2cc8e008,uVar10);
      FUN_0c88ee60(piRam201120f8[4],1,0x2cbef5e8);
    }
    iVar5 = piRam201120f8[8];
    if (uVar10 < 0x29) {
      func_0x0c5963e8(iVar5,0x2cca09b8);
      iVar5 = piRam201120f8[3];
      uVar6 = FUN_0ca41974(0x2cca09f0);
      func_0x0c595c20(iVar5,uVar6);
      func_0x0c5966a0(piRam201120f8[3],0xff8b4a,0);
      FUN_0c88eeac(piRam201120f8[4],0,0xff8b4a);
      FUN_0c88eeac(piRam201120f8[4],1,0xff8b4a);
      cVar4 = func_0x0c596100(iVar7,0,0x27);
      if (cVar4 == '\x01') {
        FUN_0c88eeac(piRam201120f8[4],2,0xff8b4a);
      }
    }
    else if (uVar10 - 0x29 < 0x14) {
      func_0x0c5963e8(iVar5,0x2cca0a04);
      iVar5 = piRam201120f8[3];
      uVar6 = FUN_0ca41974(0x2cca0a3c);
      func_0x0c595c20(iVar5,uVar6);
      func_0x0c5966a0(piRam201120f8[3],0xffe61b,0);
      FUN_0c88eeac(piRam201120f8[4],0,0xffe61b);
      FUN_0c88eeac(piRam201120f8[4],1,0xffe61b);
      cVar4 = func_0x0c596100(iVar7,0,0x27);
      if (cVar4 == '\x01') {
        FUN_0c88eeac(piRam201120f8[4],2,0xffe61b);
      }
    }
    else if (uVar10 - 0x3d < 0x19) {
      func_0x0c5963e8(iVar5,0x2cca0a50);
      iVar5 = piRam201120f8[3];
      uVar6 = FUN_0ca41974(0x2cca0a88);
      func_0x0c595c20(iVar5,uVar6);
      func_0x0c5966a0(piRam201120f8[3],0x2fff7b,0);
      FUN_0c88eeac(piRam201120f8[4],0,0x2fff7b);
      FUN_0c88eeac(piRam201120f8[4],1,0x2fff7b);
      cVar4 = func_0x0c596100(iVar7,0,0x27);
      if (cVar4 == '\x01') {
        FUN_0c88eeac(piRam201120f8[4],2,0x2fff7b);
      }
    }
    else {
      func_0x0c5963e8(iVar5,0x2cca0aa0);
      iVar5 = piRam201120f8[3];
      uVar6 = FUN_0ca41974(0x2cca0ad8);
      func_0x0c595c20(iVar5,uVar6);
      func_0x0c5966a0(piRam201120f8[3],0x4cbfff,0);
      FUN_0c88eeac(piRam201120f8[4],0,0x4cbfff);
      FUN_0c88eeac(piRam201120f8[4],1,0x4cbfff);
      cVar4 = func_0x0c596100(iVar7,0,0x27);
      if (cVar4 == '\x01') {
        FUN_0c88eeac(piRam201120f8[4],2,0x4cbfff);
      }
    }
    FUN_0c909364(piRam201120f8[4],0x20119fa4,0xff,0);
    func_0x0c597290(piRam201120f8[4],2,0,0x3c);
    func_0x0c5964c0(piRam201120f8[3],0x140);
    FUN_0c909364(piRam201120f8[3],0x20119fa4,0xff,0);
    func_0x0c596ca0(piRam201120f8[3],3);
    func_0x0c595b38(piRam201120f8[3],2,0);
    func_0x0c596ac8(piRam201120f8[3],piRam201120f8[4],0xe,0,4);
    func_0x0c596248(piRam201120f8[8],0x130,0x3e);
    func_0x0c596ac8(piRam201120f8[8],piRam201120f8[3],0xe,0,0x18);
    iVar5 = piRam201120f8[5];
    uVar6 = FUN_0ca41974(0x2cca0aec);
    func_0x0c595c20(iVar5,uVar6);
    func_0x0c5964c0(piRam201120f8[5],0x130);
    func_0x0c5966a0(piRam201120f8[5],CONCAT13(uVar14,0x999999),0);
    FUN_0c909364(piRam201120f8[5],0x20119ea8,0xff,0);
    func_0x0c595b38(piRam201120f8[5],2,0);
    func_0x0c5974f0(piRam201120f8[5]);
    iVar5 = func_0x0c596fa0(piRam201120f8[5]);
    iVar5 = iVar5 + 0x32;
    if (0x9c < iVar5) {
      iVar5 = 0x9d;
    }
    func_0x0c596ac8(piRam201120f8[5],piRam201120f8[8],0xe,0,0x9d - iVar5 >> 1);
    func_0x0c5966a0(piRam201120f8[2],0xffffff,0);
    FUN_0c909364(piRam201120f8[2],0x20119d28,0xff,0);
    func_0x0c596ac8(piRam201120f8[2],piRam201120f8[5],0xe,0,8);
    func_0x0c596f60(piRam201120f8[6],0);
    func_0x0c596248(piRam201120f8[6],0x30);
    func_0x0c597290(piRam201120f8[6],5,0,0xfffffffc);
    FUN_0c875458(piRam201120f8[6],0x2cca03b8);
    (*(code *)0x2c6c0d)(piRam201120f8[6],0xc7d0499,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c,0x2cde6800);
  return;
}


