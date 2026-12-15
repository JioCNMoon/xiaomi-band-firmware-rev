// enable_charger @ 0xc8258d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enable_charger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc) + 0x334;
  iVar1 = func_0x0c596428(iVar2);
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59650c)(iVar2,iVar1 + 1,extraout_r2,param_4);
  return;
}


