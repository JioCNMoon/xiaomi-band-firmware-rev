// StartKernPairs0_3 @ 0xc47a344  (thumb)

void StartKernPairs0_3(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xbc);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c47a35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x50))(piVar1,0xb4,0x2cbf9550);
    return;
  }
  return;
}


