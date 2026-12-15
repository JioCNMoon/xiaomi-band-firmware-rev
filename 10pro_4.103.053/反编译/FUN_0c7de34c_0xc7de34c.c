// FUN_0c7de34c @ 0xc7de34c  (thumb)

void FUN_0c7de34c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack_4c;
  uint uStack_38;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc946f0,0x2cde7310);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca3610,0x2cc946f0,0x2cde7310);
  if (param_3 == 0) {
    iVar1 = FUN_0c89e6c8(param_2);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cca3628,0x2cc946f0,0x2cde72f8);
      return;
    }
    uVar2 = FUN_0ca41974(0x2cca365c);
    uVar2 = FUN_0c5f98b8(iVar1,uVar2,1,0,0);
    FUN_0c5f9860(uVar2,0xffffff);
    FUN_0c5f9898(uVar2,0);
    uStack_4c = uStack_4c & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_4c,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c595d88(iVar1,0x20,0);
    iVar3 = func_0x0c597170(iVar1);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cca3674,0x2cc946f0,0x2cde72f8);
      return;
    }
    FUN_0c909364(iVar3,0x20119f74,0xff,0);
    func_0x0c5966a0(iVar3,0xf2f2f2,0);
    uVar4 = FUN_0ca41974(0x2cca36a8);
    func_0x0c595c20(iVar3,uVar4);
    func_0x0c5964c0(iVar3,0x144);
    func_0x0c597290(iVar3,2,0,0x50);
    iVar5 = func_0x0c597170(iVar1);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cca36c0,0x2cc946f0,0x2cde72f8);
      return;
    }
    FUN_0c909364(iVar5,0x20119f74,0xff,0);
    func_0x0c5966a0(iVar5,0xf2f2f2,0);
    uVar4 = FUN_0ca41974(0x2cca36f4);
    func_0x0c595c20(iVar5,uVar4);
    func_0x0c5964c0(iVar5,0x144);
    func_0x0c596ac8(iVar5,iVar3,0xe,0,0x1e);
    iVar1 = func_0x0c597170(iVar1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cca370c,0x2cc946f0,0x2cde72f8);
      return;
    }
    FUN_0c909364(iVar1,0x20119f74,0xff,0);
    func_0x0c5966a0(iVar1,0xf2f2f2,0);
    uVar4 = FUN_0ca41974(0x2cca3740);
    func_0x0c595c20(iVar1,uVar4);
    func_0x0c5964c0(iVar1,0x144);
    func_0x0c596ac8(iVar1,iVar5,0xe,0,0x1e);
    iVar1 = func_0x0c597298(uVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c596478();
      goto LAB_0c7de666;
    }
  }
  else {
    if (param_3 != 1) {
      FUN_0ca4ef40(3,0,0x2cca3854,0x2cc946f0,0x2cde7310,param_3);
      return;
    }
    iVar1 = FUN_0c89e6c8(param_2);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cca3758,0x2cc946f0,0x2cde72d4);
      return;
    }
    uVar2 = FUN_0ca41974(0x2cca3780);
    uVar2 = FUN_0c5f98b8(iVar1,uVar2,1,0,0);
    FUN_0c5f9860(uVar2,0xffffff);
    FUN_0c5f9898(uVar2,0);
    uStack_38 = uStack_38 & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_38,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c595d88(iVar1,0x20,0);
    iVar3 = func_0x0c597170(iVar1);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cca3794,0x2cc946f0,0x2cde72d4);
      return;
    }
    FUN_0c909364(iVar3,0x20119ec0,0xff,0);
    func_0x0c5966a0(iVar3,0xffffff,0);
    uVar4 = FUN_0ca41974(0x2cca37c0);
    func_0x0c595c20(iVar3,uVar4);
    func_0x0c5964c0(iVar3,0x144);
    func_0x0c597290(iVar3,2,0,0x50);
    iVar5 = func_0x0c597170(iVar1);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cca37d4,0x2cc946f0,0x2cde72d4);
      return;
    }
    FUN_0c909364(iVar5,0x20119ec0,0xff,0);
    func_0x0c5966a0(iVar5,0xffffff,0);
    uVar4 = FUN_0ca41974(0x2cca3800);
    func_0x0c595c20(iVar5,uVar4);
    func_0x0c5964c0(iVar5,0x144);
    func_0x0c596ac8(iVar5,iVar3,0xe,0,0x1e);
    iVar1 = func_0x0c597170(iVar1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cca3814,0x2cc946f0,0x2cde72d4);
      return;
    }
    FUN_0c909364(iVar1,0x20119ec0,0xff,0);
    func_0x0c5966a0(iVar1,0xffffff,0);
    uVar4 = FUN_0ca41974(0x2cca3840);
    func_0x0c595c20(iVar1,uVar4);
    func_0x0c5964c0(iVar1,0x144);
    func_0x0c596ac8(iVar1,iVar5,0xe,0,0x1e);
    iVar1 = func_0x0c597298(uVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c596478();
LAB_0c7de666:
      (*(code *)0x1c02fabd)(uVar2,iVar1 + -1);
      return;
    }
  }
  func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cde72e0,0x2cbda5e4);
  return;
}


