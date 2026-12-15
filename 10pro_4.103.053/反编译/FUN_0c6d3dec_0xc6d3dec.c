// FUN_0c6d3dec @ 0xc6d3dec  (thumb)

void FUN_0c6d3dec(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc6e30c,0x2cc6dd74,0x2cdd2860);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))();
                    /* WARNING: Could not recover jumptable at 0x0c6d3e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x40))();
    return;
  }
  return;
}


