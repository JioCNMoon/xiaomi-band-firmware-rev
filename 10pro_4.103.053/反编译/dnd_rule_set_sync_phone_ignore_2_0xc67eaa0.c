// dnd_rule_set_sync_phone_ignore_2 @ 0xc67eaa0  (thumb)

/* WARNING: Possible PIC construction at 0x0c67ec58: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67ed44: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67ec5c) */
/* WARNING: Removing unreachable block (ram,0x0c67edca) */
/* WARNING: Removing unreachable block (ram,0x0c67ecf4) */
/* WARNING: Removing unreachable block (ram,0x0c67ed48) */
/* WARNING: Removing unreachable block (ram,0x0c67edf4) */
/* WARNING: Removing unreachable block (ram,0x0c67ed54) */

void dnd_rule_set_sync_phone_ignore_2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc5f8e0,0x2cc5eb3c,0x2cdcd594);
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c68120c(param_1,0x2cdcd5cc);
    if (iVar1 != 0) {
      func_0x0c596f60(param_2,0xff,0);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x130000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0x1345);
      func_0x0c5964d0(param_2,uStack_44,0);
      uVar2 = func_0x0c5965a8(param_2);
      func_0x0c597290(uVar2,2,0,8);
      func_0x0c5963e8(uVar2,0x2cc5f704);
      uVar2 = func_0x0c597170(param_2);
      uVar3 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar2,uVar3,0);
      uStack_40 = CONCAT13(uStack_40._3_1_,0x6a0000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0x5dff);
      func_0x0c5966a0(uVar2,uStack_40,0);
      func_0x0c596868(uVar2,0xff,0);
      func_0x0c596288(uVar2,0x148,0);
      func_0x0c596ca0(uVar2,3);
      uVar3 = FUN_0ca41974(0x2cc5da74);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c597290(uVar2,2,0,0x4c);
      uVar2 = FUN_0c5f6560(param_2);
      uVar3 = FUN_0c909348(0x2011a148);
      FUN_0c5f657c(uVar2,uVar3,0xffffff,0x2cbd9654);
      uVar3 = FUN_0c909348(0x20119f5c);
      uVar4 = FUN_0ca41974(0x2cc582a4);
      FUN_0c5f657c(uVar2,uVar3,0xffffff,0x2cbe8de4,uVar4);
      uVar3 = FUN_0c909348(0x2011a148);
      FUN_0c5f657c(uVar2,uVar3,0xffffff,0x2cbd9654);
      uVar3 = FUN_0c909348(0x20119f5c);
      uVar4 = FUN_0ca41974(0x2cc5ce94);
      FUN_0c5f657c(uVar2,uVar3,0xffffff,0x2cbe8de4,uVar4);
      func_0x0c596288(uVar2,0x148,0);
      FUN_0c5f675c(uVar2,1);
      func_0x0c597290(uVar2,2,0,0xad);
      uVar2 = func_0x0c595bb0(param_2);
      func_0x0c597238(uVar2,0x20,0);
      func_0x0c597288(uVar2,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x820000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x77e5);
      func_0x0c5964d0(uVar2,uStack_2c,0);
      func_0x0c596f60(uVar2,0x19,0);
      func_0x0c596248(uVar2,0x130,0x84);
      (*(code *)0x1c029299)(uVar2,0x4000);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc5f934,0x2cc5eb3c,0x2cdcd594);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5f904,0x2cc5eb3c,0x2cdcd594);
  return;
}


