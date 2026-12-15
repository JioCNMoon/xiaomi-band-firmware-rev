// FUN_0c7c6468 @ 0xc7c6468  (thumb)

void FUN_0c7c6468(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auStack_60 [64];
  
  func_0x0c596e18(auStack_60,0,0x40);
  iVar1 = FUN_0c7a0e3c(0,param_2,0xc);
  uVar2 = FUN_0c88ee44(param_1);
  func_0x0c597290(uVar2,2,0,0x140);
  FUN_0c909364(uVar2,0x20119cec,0xff,0);
  FUN_0c7c5bd4(param_3,param_2,auStack_60,1);
  if (param_2 == 1) {
    uVar3 = FUN_0c909348(0x20119cec);
    uVar6 = param_3 / 0x3c;
    if (0xe0f < param_3) {
      uVar6 = (param_3 % 0xe10) / 0x3c;
    }
    FUN_0c88eedc(uVar2,uVar3,0x2cc9e188,param_3 / 0xe10,uVar6,param_3 % 0x3c);
    func_0x0c597210(uVar2,0);
    FUN_0c7ae58c();
  }
  else {
    uVar3 = FUN_0c909348(0x20119cec);
    FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,auStack_60);
    if (((param_2 == 0) || (param_2 - 0x36U < 2)) && (param_3 < 1000)) {
      uVar3 = FUN_0c909348(0x20119f8c);
      uVar7 = FUN_0ca41974(0x2cc8ff60);
      FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,uVar7);
      iVar4 = func_0x0c597210(uVar2,1);
    }
    else {
      uVar3 = FUN_0c909348(0x20119f8c);
      FUN_0c88eedc(uVar2,uVar3,0x2cbe8de4,iVar1);
      iVar4 = func_0x0c597210(uVar2,1);
    }
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
    }
    else {
      func_0x0c596288(iVar4,0x4c,0);
      func_0x0c595b38(iVar4,2,0);
      func_0x0c596ca0(iVar4,3);
    }
  }
  iVar4 = func_0x0c597210(uVar2,0);
  if (iVar4 != 0) {
    FUN_0c7ae58c();
    iVar5 = func_0x0c597210(uVar2,1);
    if (iVar5 != 0) {
      func_0x0c596ac8(iVar5,iVar4,0x13,0,0x1d);
    }
  }
  if (iVar1 == 0) {
    iVar1 = 0x2ccef414;
  }
  iVar4 = func_0x0c597170(param_1);
  func_0x0c597290(iVar4,2,0,0x191);
  uVar2 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(iVar4,uVar2,0);
  func_0x0c5966a0(iVar4,0xffffff,0);
  func_0x0c596868(iVar4,0x99,0);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar4,0x10e,0);
    func_0x0c595b38(iVar4,2,0);
    func_0x0c596ca0(iVar4,3);
  }
  if (param_2 == 1) {
    uVar6 = param_4 / 0xe10 & 0xffff;
    uVar8 = (param_4 % 0xe10) / 0x3c;
    if (uVar6 == 0) {
      uVar2 = FUN_0ca41974(0x2cc9dfc0);
      uVar3 = FUN_0ca41974(0x2cc9e1b4);
      func_0x0c5973b8(iVar4,0x2cc9e1e0,uVar2,uVar8,uVar3);
      return;
    }
    if (param_4 % 0xe10 < 0x3c) {
      uVar2 = FUN_0ca41974(0x2cc9dfc0);
      uVar3 = FUN_0ca41974(0x2cc9e19c);
      func_0x0c5973b8(iVar4,0x2cc9e1e0,uVar2,uVar6,uVar3);
      return;
    }
    uVar2 = FUN_0ca41974(0x2cc9dfc0);
    uVar3 = FUN_0ca41974(0x2cc9e19c);
    uVar7 = FUN_0ca41974(0x2cc9e1b4);
    func_0x0c5973b8(iVar4,0x2cc9e1d0,uVar2,uVar6,uVar3,uVar8,uVar7);
    return;
  }
  if (param_2 != 0) {
    uVar2 = FUN_0ca41974(0x2cc9dfc0);
    func_0x0c5973b8(iVar4,0x2cc9dfd4,uVar2,param_4,iVar1);
    return;
  }
  if ((param_4 * 0x26e978d5 >> 3 | param_4 * -0x60000000) < 0x418938) {
    uVar2 = FUN_0ca41974(0x2cc9dfc0);
    func_0x0c5973b8(iVar4,0x2cc9e1e0,uVar2,
                    (uint)((int)((ulonglong)param_4 * 0x10624dd3 >> 0x20) << 10) >> 0x10,iVar1);
    return;
  }
  uVar2 = 0x2cc9dfe0;
  if (0x28f5c28 < (param_4 * -0x3d70a3d7 >> 2 | param_4 * 0x40000000)) {
    uVar2 = 0x2cc9e17c;
  }
  uVar3 = FUN_0ca41974(0x2cc9dfc0);
  FUN_0ca9d35c((float)param_4 / 1000.0);
  func_0x0c5973b8(iVar4,uVar2,uVar3);
  return;
}


