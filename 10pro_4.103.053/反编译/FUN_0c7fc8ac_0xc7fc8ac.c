// FUN_0c7fc8ac @ 0xc7fc8ac  (thumb)

void FUN_0c7fc8ac(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  
  if (param_3 != '\x01') {
    return;
  }
  cRam20113f09 = param_3;
  uVar1 = func_0x0c595bb0(param_2);
  func_0x0c596248(uVar1,0x144,0x200007d1);
  uStack_38 = uStack_38 & 0xff000000;
  func_0x0c5964d0(uVar1,uStack_38,0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  func_0x0c596568(uVar1,0x1a,0);
  func_0x0c595d88(uVar1,0x1a,0);
  func_0x0c597290(uVar1,2,0,0x18);
  func_0x0c5964b8(uVar1,8);
  func_0x0c5964b8(uVar1,0x10);
  uVar2 = FUN_0c87f110(uVar1);
  FUN_0c87f144(uVar2,0x70);
  func_0x0c597290(uVar2,2,0,0);
  FUN_0c87f12c(uVar2,0x2cc49d10);
  uVar3 = func_0x0c597170(uVar1);
  func_0x0c596248(uVar3,0x144,0x200007d1);
  FUN_0c909364(uVar3,0x20119f8c,0xff,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
  uVar2 = FUN_0ca41974(0x2cca8ee0);
  func_0x0c595c20(uVar3,uVar2);
  uVar2 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar2,0x144,0x50);
  FUN_0c87552c(uVar2,0x1f1f1f);
  func_0x0c597238(uVar2,100,0);
  func_0x0c5975c0(uVar2,0x16,0);
  func_0x0c595bc8(uVar2,0x16,0);
  func_0x0c596568(uVar2,0x16,0);
  func_0x0c595d88(uVar2,0x16,0);
  uVar3 = FUN_0ca41974(0x2cca8ef4);
  FUN_0c8755f8(uVar2,uVar3);
  uVar3 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar2,uVar3);
  FUN_0c875540(uVar2,0xffffff);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,0x18);
  (*(code *)0x2c6c0d)(uVar2,0xc7fc745,7,0);
  return;
}


