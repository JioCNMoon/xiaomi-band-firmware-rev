// set_charger_current @ 0xc826825  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_charger_current(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  if (param_1 == 1) {
    if (*(int *)(param_3 + 0x1f0) != 0) {
      iVar1 = (**(code **)(*(int *)(param_3 + 0x1f0) + 0x38))();
      if (iVar1 == 0) {
        iVar1 = _DAT_0c82686c;
      }
                    /* WARNING: Could not recover jumptable at 0x0c595ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595cec)(param_3 + 0x2d4,iVar1);
      return;
    }
  }
  else if (param_1 == 2) {
    uVar2 = 0;
    if (param_2 != (undefined1 *)0x0) {
      uVar2 = *param_2;
    }
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c59650c)(param_3 + 0x2f4,uVar2,param_3,param_4);
    return;
  }
  return;
}


