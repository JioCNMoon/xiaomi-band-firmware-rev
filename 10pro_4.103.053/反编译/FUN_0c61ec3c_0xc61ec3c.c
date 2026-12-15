// FUN_0c61ec3c @ 0xc61ec3c  (thumb)

void FUN_0c61ec3c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    (**(code **)(*piVar1 + 0x3c))();
                    /* WARNING: Could not recover jumptable at 0x0c61ec56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x1c))();
    return;
  }
  return;
}


