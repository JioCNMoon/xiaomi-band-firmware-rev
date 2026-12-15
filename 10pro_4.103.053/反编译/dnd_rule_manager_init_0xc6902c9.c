// dnd_rule_manager_init @ 0xc6902c9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_manager_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  
  func_0x0c6901c0(*(undefined4 *)(param_1 + 0x30),param_1);
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (*(int *)(param_1 + 0x60) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0x60) = 0;
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x34,uVar1,uVar2,param_4);
  return;
}


