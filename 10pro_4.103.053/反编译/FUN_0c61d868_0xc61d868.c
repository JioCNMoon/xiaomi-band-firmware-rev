// FUN_0c61d868 @ 0xc61d868  (thumb)

void FUN_0c61d868(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    piVar1[4] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c61d880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x20))();
    return;
  }
  return;
}


