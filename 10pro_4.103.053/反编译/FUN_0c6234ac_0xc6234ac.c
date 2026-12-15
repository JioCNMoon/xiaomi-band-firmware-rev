// FUN_0c6234ac @ 0xc6234ac  (thumb)

void FUN_0c6234ac(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2cc4d350);
  func_0x0c597290(uVar1,2,0,0x10);
  uVar2 = func_0x0c597170(param_1);
  func_0x0c596248(uVar2,0x148,0x200007d1);
  func_0x0c596ca0(uVar2,0);
  func_0x0c596f60(uVar2,0);
  func_0x0c5966a0(uVar2,0xffffff,0);
  uVar3 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c595b38(uVar2,2,0);
  uVar3 = FUN_0ca41974(0x2cc4a2c4);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,4);
  uVar1 = func_0x0c597170(param_1);
  func_0x0c596248(uVar1,0x148,0x200007d1);
  func_0x0c596ca0(uVar1,0);
  func_0x0c596f60(uVar1,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  uVar3 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar1,uVar3,0);
  func_0x0c595b38(uVar1,2,0);
  uVar3 = FUN_0ca41974(0x2cc4d328);
  func_0x0c595c20(uVar1,uVar3);
  func_0x0c596ac8(uVar1,uVar2,0xe,0,0x53);
  uVar3 = FUN_0c8753e0(param_1);
  func_0x0c596248(uVar3,0x148,0x58);
  func_0x0c597238(uVar3,100,0);
  func_0x0c5964d0(uVar3,0x1f1f1f,0);
  func_0x0c595b38(uVar3,2,0);
  FUN_0c875540(uVar3,0xffffff);
  uVar4 = FUN_0c909348(0x2011a0d0);
  FUN_0c87559c(uVar3,uVar4);
  uVar4 = FUN_0ca41974(0x2cc4d33c);
  FUN_0c8755f8(uVar3,0x2cbe8de4,uVar4);
  func_0x0c595e50(uVar3,0xc6231d1,7,0);
  func_0x0c597290(uVar3,2,0,0x170);
  if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 0x18), iVar5 != 0)) {
    *(undefined4 *)(iVar5 + 0x1c) = uVar2;
    *(undefined4 *)(iVar5 + 0x20) = uVar1;
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  return;
}


