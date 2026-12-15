// FUN_0c640940 @ 0xc640940  (thumb)

void FUN_0c640940(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    *(undefined1 *)(piVar1 + 10) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c64095a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  return;
}


