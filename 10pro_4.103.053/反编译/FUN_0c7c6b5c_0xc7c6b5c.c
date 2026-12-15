// FUN_0c7c6b5c @ 0xc7c6b5c  (thumb)

undefined4 FUN_0c7c6b5c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar1 = FUN_0c795de4(param_1,0,0,param_2);
  uVar2 = FUN_0c7c6138(uVar1,param_2);
  func_0x0c597290(uVar2,2,0,0x2a);
  FUN_0c7ae58c(uVar2);
  func_0x0c5966a0(uVar2,0x11e645,0);
  iVar3 = func_0x0c597170(uVar1);
  func_0x0c597290(iVar3,2,0,0xbf);
  uVar2 = FUN_0c909348(0x20119fd4);
  func_0x0c595d58(iVar3,uVar2,0);
  func_0x0c5966a0(iVar3,0x11e645,0);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar3,0x130,0);
    func_0x0c595b38(iVar3,2,0);
    func_0x0c596ca0(iVar3,3);
  }
  if (*(uint *)(param_2 + 0x18) < 1000) {
    uVar2 = 0x2cc9e2c0;
  }
  else {
    uVar2 = 0x2cc9c808;
  }
  uVar2 = FUN_0ca41974(uVar2);
  func_0x0c595c20(iVar3,uVar2);
  uVar2 = func_0x0c597170(uVar1);
  func_0x0c597290(uVar2,2,0,0x188);
  func_0x0c5964c0(uVar2,0x130);
  uVar4 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(uVar2,uVar4,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c5966a0(uVar2,0xffffff,0);
  func_0x0c596708(uVar2,0x99,0);
  iVar3 = FUN_0c76ba24(8);
  if (iVar3 == 0xd0) {
    iVar3 = FUN_0c79f5b8();
    if (iVar3 == 0) {
      uVar1 = FUN_0ca4ef40(3,0,0x2cc986a0,0x2cca1904,0x2cde60a0);
      return uVar1;
    }
    FUN_0c7a03ac(iVar3,0x43);
    iVar5 = FUN_0c7a0850();
    if (iVar5 == 0) {
      uVar4 = FUN_0ca41974(0x2cc9e2f0);
      func_0x0c595c20(uVar2,uVar4);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cc9e2d8);
      func_0x0c595c20(uVar2,uVar4);
    }
    FUN_0ca57f88(iVar3);
    uVar6 = *(uint *)(param_2 + 0x1c);
    uVar1 = FUN_0c88ee44(uVar1);
    uVar2 = FUN_0c909348(0x20119cec);
    FUN_0c88eedc(uVar1,uVar2,0x2cc8fe48,uVar6 / 0x3c,uVar6 % 0x3c);
  }
  else {
    iVar3 = FUN_0c7785ac();
    if (iVar3 == 0) {
      uVar4 = FUN_0ca41974(0x2cc9e2f0);
      func_0x0c595c20(uVar2,uVar4);
      uVar6 = *(uint *)(param_2 + 0x1c);
      uVar1 = FUN_0c88ee44(uVar1);
      uVar2 = FUN_0c909348(0x20119cec);
      FUN_0c88eedc(uVar1,uVar2,0x2cc8fe48,uVar6 / 0x3c,uVar6 % 0x3c);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cc9e310);
      func_0x0c595c20(uVar2,uVar4);
      uVar4 = *(undefined4 *)(param_2 + 0x20);
      uVar1 = FUN_0c88ee44(uVar1);
      uVar2 = FUN_0c909348(0x20119cec);
      uVar7 = FUN_0ca9d35c(uVar4);
      FUN_0c88eedc(uVar1,uVar2,0x2cd11b18);
      uVar2 = FUN_0c909348(0x20119f8c);
      uVar4 = FUN_0ca41974(0x2cc8fd18);
      FUN_0c88eedc(uVar1,uVar2,uVar4);
      FUN_0c7c60a0(uVar1,0xa0,0,0,uVar7);
    }
  }
  func_0x0c597290(uVar1,2,0,0x131);
  FUN_0c7ae58c(uVar1);
  return uVar1;
}


