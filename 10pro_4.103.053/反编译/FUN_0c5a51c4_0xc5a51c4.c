// FUN_0c5a51c4 @ 0xc5a51c4  (thumb)

void FUN_0c5a51c4(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(byte *)(param_2 + 0x18) < 2) &&
     (piVar1 = *(int **)(param_1 + (uint)*(byte *)(param_2 + 0x18) * 4 + 4), piVar1 != (int *)0x0))
  {
                    /* WARNING: Could not recover jumptable at 0x0c5a51ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


