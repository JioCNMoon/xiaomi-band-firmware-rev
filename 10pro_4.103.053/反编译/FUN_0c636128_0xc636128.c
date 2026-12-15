// FUN_0c636128 @ 0xc636128  (thumb)

/* WARNING: Possible PIC construction at 0x0c636250: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c636254) */

void FUN_0c636128(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc891c);
  iVar1 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(iVar1,0x2cc50988);
  func_0x0c596f88(iVar1,1);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c597708(iVar1,0x5000 / *(int *)(iVar1 + 0x48));
  }
  func_0x0c596248(iVar1,0x50);
  func_0x0c597290(iVar1,2,0,0x18);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c597290(uVar2,9,0);
  uVar3 = FUN_0ca41974(0x2cc509ac);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0x80);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119e6c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c597290(uVar2,9,0);
  uVar3 = FUN_0ca41974(0x2cc509cc);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0xb8);
  uVar2 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar2,0x144,0x60);
  func_0x0c597238(uVar2,0x7fff,0);
  func_0x0c597290(uVar2,2,0,0x100);
  uVar3 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar3,0x20119f80,0xff,0);
  func_0x0c597290(uVar3,9,0);
  uVar4 = FUN_0ca41974(0x2cc509f0);
  func_0x0c595c20(uVar3,uVar4);
  (*(code *)0x2c6c0d)(uVar2,0xc636315,7,0);
  return;
}


