// FUN_0c622350 @ 0xc622350  (thumb)

void FUN_0c622350(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_2c;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  func_0x0c5972e8(*(undefined4 *)(param_1 + 4));
  FUN_0c8abb98(1);
  uVar1 = FUN_0c89e6c8(*(undefined4 *)(param_1 + 4));
  func_0x0c5974a8();
  uVar2 = func_0x0c596590();
  func_0x0c5974a8();
  uVar3 = func_0x0c5964c8();
  func_0x0c596248(uVar1,uVar2,uVar3);
  func_0x0c596f60(uVar1,0xff,0);
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c5964d0(uVar1,uStack_2c,0);
  func_0x0c595fa8(uVar1,0,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  func_0x0c595b40(uVar1,3);
  uVar2 = func_0x0c5965a8(uVar1);
  func_0x0c5963e8(uVar2,0x2cc4cf84);
  func_0x0c597290(uVar2,2,0,0x25);
  uVar3 = func_0x0c597170(uVar1);
  func_0x0c596248(uVar3,0x144,0x200007d1);
  uVar4 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595b38(uVar3,2,0);
  uVar4 = FUN_0ca41974(0x2cc4cee8);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
  uVar2 = func_0x0c597170(uVar1);
  func_0x0c596248(uVar2,0x144,0x200007d1);
  uVar4 = FUN_0c909348(0x20119ecc);
  func_0x0c595d58(uVar2,uVar4,0);
  func_0x0c595b38(uVar2,2,0);
  uVar4 = FUN_0ca41974(0x2cc4cfa8);
  func_0x0c595c20(uVar2,uVar4);
  func_0x0c5966a0(uVar2,0xcccccc,0);
  func_0x0c596ac8(uVar2,uVar3,0xe,0,8);
  uVar1 = FUN_0c8753e0(uVar1);
  func_0x0c596248(uVar1,0x148,0x58);
  func_0x0c597238(uVar1,100,0);
  func_0x0c5964d0(uVar1,0x277af7,0);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar3,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c596ac8(uVar1,uVar2,0xe,0,0x18);
  *(undefined1 *)(param_1 + 0x20) = 3;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar2 = FUN_0ca41990(0x2cc4cf14,0x2cc4cf00);
  FUN_0c8755f8(uVar1,uVar2,*(undefined1 *)(param_1 + 0x20));
  func_0x0c595e50(uVar1,0xc622211,7,param_1);
  uVar2 = func_0x0c596ed8(&UNK_0c622585,1000,param_1);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  (*(code *)0x2c570d)(uVar1,4,0);
  return;
}


