// FUN_0c7c6a90 @ 0xc7c6a90  (thumb)

void FUN_0c7c6a90(undefined4 param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_60 [64];
  undefined4 uStack_20;
  uint uStack_1c;
  
  uVar13 = *(uint *)(param_2 + 0x10);
  uVar14 = *(uint *)(param_2 + 0x18);
  uVar9 = FUN_0c7c55e8();
  FUN_0c7c5fc0(uVar9,uVar14);
  uStack_20 = 0x2cde60e8;
  uStack_1c = uVar13;
  FUN_0ca4ef40(6,0,0x2cc9e2a0,0x2cca1904);
  uVar10 = *(uint *)(param_2 + 4);
  uVar12 = *(uint *)(param_2 + 0x50);
  if (uVar10 < 6) {
    if (uVar10 - 1 < 3) goto FUN_0c7c6468;
  }
  else if (1 < uVar10 - 0x36) goto FUN_0c7c6468;
  if (uVar12 != 0) {
    lVar1 = (ulonglong)uVar12 * (ulonglong)uVar14;
    uVar13 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar11 = (((uint)(lVar1 * 0x1000) >> 0xc) +
              ((uint)((ulonglong)(lVar1 * 0x1000) >> 0x20) & 0xfffff) + ((uVar13 << 4) >> 0xc) +
             (uVar13 >> 0x1c)) % 0x19;
    uVar14 = (uint)lVar1 - uVar11;
    lVar2 = (ulonglong)uVar14 * 0xc28f5c29;
    uVar13 = (uint)lVar2 >> 2 |
             ((uVar13 - ((uint)lVar1 < uVar11)) * -0x3d70a3d7 + uVar14 * -0x70a3d70b +
             (int)((ulonglong)lVar2 >> 0x20)) * 0x40000000;
  }
FUN_0c7c6468:
  func_0x0c596e18(auStack_60,0,0x40);
  iVar3 = FUN_0c7a0e3c(0,uVar10,0xc);
  uVar4 = FUN_0c88ee44(uVar9);
  func_0x0c597290(uVar4,2,0,0x140);
  FUN_0c909364(uVar4,0x20119cec,0xff,0);
  FUN_0c7c5bd4(uVar13,uVar10,auStack_60,1);
  if (uVar10 == 1) {
    uVar5 = FUN_0c909348(0x20119cec);
    uVar11 = uVar13 / 0xe10;
    uVar14 = uVar13 % 0x3c;
    if (0xe0f < uVar13) {
      uVar13 = uVar13 % 0xe10;
    }
    FUN_0c88eedc(uVar4,uVar5,0x2cc9e188,uVar11,uVar13 / 0x3c,uVar14);
    func_0x0c597210(uVar4,0);
    FUN_0c7ae58c();
  }
  else {
    uVar5 = FUN_0c909348(0x20119cec);
    FUN_0c88eedc(uVar4,uVar5,0x2cbe8de4,auStack_60);
    if (((uVar10 == 0) || (uVar10 - 0x36 < 2)) && (uVar13 < 1000)) {
      uVar5 = FUN_0c909348(0x20119f8c);
      uVar8 = FUN_0ca41974(0x2cc8ff60);
      FUN_0c88eedc(uVar4,uVar5,0x2cbe8de4,uVar8);
      iVar6 = func_0x0c597210(uVar4,1);
    }
    else {
      uVar5 = FUN_0c909348(0x20119f8c);
      FUN_0c88eedc(uVar4,uVar5,0x2cbe8de4,iVar3);
      iVar6 = func_0x0c597210(uVar4,1);
    }
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
    }
    else {
      func_0x0c596288(iVar6,0x4c,0);
      func_0x0c595b38(iVar6,2,0);
      func_0x0c596ca0(iVar6,3);
    }
  }
  iVar6 = func_0x0c597210(uVar4,0);
  if (iVar6 != 0) {
    FUN_0c7ae58c();
    iVar7 = func_0x0c597210(uVar4,1);
    if (iVar7 != 0) {
      func_0x0c596ac8(iVar7,iVar6,0x13,0,0x1d);
    }
  }
  if (iVar3 == 0) {
    iVar3 = 0x2ccef414;
  }
  iVar6 = func_0x0c597170(uVar9);
  func_0x0c597290(iVar6,2,0,0x191);
  uVar9 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(iVar6,uVar9,0);
  func_0x0c5966a0(iVar6,0xffffff,0);
  func_0x0c596868(iVar6,0x99,0);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar6,0x10e,0);
    func_0x0c595b38(iVar6,2,0);
    func_0x0c596ca0(iVar6,3);
  }
  if (uVar10 == 1) {
    uVar13 = uVar12 / 0xe10 & 0xffff;
    uVar10 = (uVar12 % 0xe10) / 0x3c;
    if (uVar13 == 0) {
      uVar9 = FUN_0ca41974(0x2cc9dfc0);
      uVar4 = FUN_0ca41974(0x2cc9e1b4);
      func_0x0c5973b8(iVar6,0x2cc9e1e0,uVar9,uVar10,uVar4);
      return;
    }
    if (uVar12 % 0xe10 < 0x3c) {
      uVar9 = FUN_0ca41974(0x2cc9dfc0);
      uVar4 = FUN_0ca41974(0x2cc9e19c);
      func_0x0c5973b8(iVar6,0x2cc9e1e0,uVar9,uVar13,uVar4);
      return;
    }
    uVar9 = FUN_0ca41974(0x2cc9dfc0);
    uVar4 = FUN_0ca41974(0x2cc9e19c);
    uVar5 = FUN_0ca41974(0x2cc9e1b4);
    func_0x0c5973b8(iVar6,0x2cc9e1d0,uVar9,uVar13,uVar4,uVar10,uVar5);
    return;
  }
  if (uVar10 != 0) {
    uVar9 = FUN_0ca41974(0x2cc9dfc0);
    func_0x0c5973b8(iVar6,0x2cc9dfd4,uVar9,uVar12,iVar3);
    return;
  }
  if ((uVar12 * 0x26e978d5 >> 3 | uVar12 * -0x60000000) < 0x418938) {
    uVar9 = FUN_0ca41974(0x2cc9dfc0);
    func_0x0c5973b8(iVar6,0x2cc9e1e0,uVar9,
                    (uint)((int)((ulonglong)uVar12 * 0x10624dd3 >> 0x20) << 10) >> 0x10,iVar3);
    return;
  }
  uVar9 = 0x2cc9dfe0;
  if (0x28f5c28 < (uVar12 * -0x3d70a3d7 >> 2 | uVar12 * 0x40000000)) {
    uVar9 = 0x2cc9e17c;
  }
  uVar4 = FUN_0ca41974(0x2cc9dfc0);
  FUN_0ca9d35c((float)uVar12 / 1000.0);
  func_0x0c5973b8(iVar6,uVar9,uVar4);
  return;
}


