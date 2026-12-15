// FUN_0c407bdc @ 0xc407bdc  (thumb)

void FUN_0c407bdc(int *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c407bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)*param_1 + 0x10))();
    return;
  }
  return;
}


