// FUN_0c5a8af0 @ 0xc5a8af0  (thumb)

void FUN_0c5a8af0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(byte *)(param_2 + 0x18) < 2) &&
     (piVar1 = *(int **)(param_1 + (*(byte *)(param_2 + 0x18) + 0x14) * 4), piVar1 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5a8b16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x28))();
    return;
  }
  return;
}


