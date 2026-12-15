// dnd_rule_set_sync_phone_ignore @ 0xc67eaa1  (thumb)

/* WARNING: Possible PIC construction at 0x0c67ec58: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67ed44: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67ec5c) */
/* WARNING: Removing unreachable block (ram,0x0c67edca) */
/* WARNING: Removing unreachable block (ram,0x0c67ecf4) */
/* WARNING: Removing unreachable block (ram,0x0c67ed48) */
/* WARNING: Removing unreachable block (ram,0x0c67edf4) */
/* WARNING: Removing unreachable block (ram,0x0c67ed54) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_set_sync_phone_ignore(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_2c;
  
  uVar2 = _DAT_0c67ee4c;
  func_0x0ca4ef40(6,0,_DAT_0c67ee0c,_DAT_0c67ee08,_DAT_0c67ee4c);
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c67ee3c,_DAT_0c67ee08,uVar2);
    return;
  }
  iVar1 = func_0x0c68120c(param_1,_DAT_0c67ee10);
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c67ee44,_DAT_0c67ee08,uVar2);
    return;
  }
  func_0x0c596f60(param_2,0xff,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0x130000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x1345);
  func_0x0c5964d0(param_2,uStack_44,0);
  uVar2 = func_0x0c5965a8(param_2);
  func_0x0c597290(uVar2,2,0,8);
  func_0x0c5963e8(uVar2,_DAT_0c67ee14);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = func_0x0c909348(_DAT_0c67ee18);
  func_0x0c595d58(uVar2,uVar3,0);
  uStack_40 = CONCAT13(uStack_40._3_1_,0x6a0000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x5dff);
  func_0x0c5966a0(uVar2,uStack_40,0);
  func_0x0c596868(uVar2,0xff,0);
  func_0x0c596288(uVar2,0x148,0);
  func_0x0c596ca0(uVar2,3);
  uVar3 = func_0x0ca41974(_DAT_0c67ee1c);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0x4c);
  uVar2 = func_0x0c5f6560(param_2);
  uVar3 = func_0x0c909348(_DAT_0c67ee20);
  func_0x0c5f657c(uVar2,uVar3,0xffffff,_DAT_0c67ee24);
  uVar3 = func_0x0c909348(_DAT_0c67ee18);
  uVar4 = func_0x0ca41974(_DAT_0c67ee28);
  func_0x0c5f657c(uVar2,uVar3,0xffffff,_DAT_0c67ee2c,uVar4);
  uVar3 = func_0x0c909348(_DAT_0c67ee20);
  func_0x0c5f657c(uVar2,uVar3,0xffffff,_DAT_0c67ee24);
  uVar3 = func_0x0c909348(_DAT_0c67ee18);
  uVar4 = func_0x0ca41974(_DAT_0c67ee30);
  func_0x0c5f657c(uVar2,uVar3,0xffffff,_DAT_0c67ee2c,uVar4);
  func_0x0c596288(uVar2,0x148,0);
  func_0x0c5f675c(uVar2,1);
  func_0x0c597290(uVar2,2,0,0xad);
  uVar2 = func_0x0c595bb0(param_2);
  func_0x0c597238(uVar2,0x20,0);
  func_0x0c597288(uVar2,0);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x820000);
  uStack_2c = CONCAT22(uStack_2c._2_2_,0x77e5);
  func_0x0c5964d0(uVar2,uStack_2c,0);
  func_0x0c596f60(uVar2,0x19,0);
  func_0x0c596248(uVar2,0x130,0x84);
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)(uVar2,0x4000);
  return;
}


