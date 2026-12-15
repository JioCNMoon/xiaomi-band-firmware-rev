// FUN_0c296d58 @ 0xc296d58  (thumb)

void FUN_0c296d58(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c296d74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
    return;
  }
  return;
}


