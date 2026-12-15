// FUN_0c50bf70 @ 0xc50bf70  (thumb)

void FUN_0c50bf70(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar3 = piVar1 + 2;
  if (*piVar3 != 0) {
    iVar2 = *piVar3;
    *piVar3 = iVar2 + -1;
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x10))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))();
  return;
}


