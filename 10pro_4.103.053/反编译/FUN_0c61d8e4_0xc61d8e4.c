// FUN_0c61d8e4 @ 0xc61d8e4  (thumb)

void FUN_0c61d8e4(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    if (piVar1[5] != 0) {
      func_0x0c596ec8();
      piVar1[5] = 0;
    }
    if (*piVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c61d904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x20))();
      return;
    }
  }
  return;
}


