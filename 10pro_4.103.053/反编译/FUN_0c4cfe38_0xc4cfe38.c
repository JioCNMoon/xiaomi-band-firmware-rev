// FUN_0c4cfe38 @ 0xc4cfe38  (thumb)

void FUN_0c4cfe38(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4cfe50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xa8))(piVar1,0x2cc1d360);
    return;
  }
  return;
}


