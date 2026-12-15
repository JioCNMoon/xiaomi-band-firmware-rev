// FUN_0c620510 @ 0xc620510  (thumb)

/* WARNING: Possible PIC construction at 0x0c6205e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6205ec) */

void FUN_0c620510(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar1 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar1,0x2cc4cd18);
  func_0x0c597290(uVar1,2,0,0x24);
  uVar1 = func_0x0c597170(uVar3);
  func_0x0c596248(uVar1,0x108,0x200007d1);
  uVar2 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c595b38(uVar1,2,0);
  FUN_0c90948c(uVar1);
  func_0x0c595c20(uVar1,param_1 + 0x18);
  func_0x0c597290(uVar1,2,0,0xa8);
  uVar2 = FUN_0c8753e0(uVar3);
  func_0x0c596248(uVar2,0xf0,0x60);
  func_0x0c597238(uVar2,100,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x270000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x7af7);
  func_0x0c5964d0(uVar2,uStack_28,0);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar2,uVar3,0);
  uVar3 = FUN_0ca41974(0x2cc4d0c0);
  FUN_0c8755f8(uVar2,uVar3);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,0x28);
  (*(code *)0x2c6c0d)(uVar2,&UNK_0c620d0d,7,param_1);
  return;
}


