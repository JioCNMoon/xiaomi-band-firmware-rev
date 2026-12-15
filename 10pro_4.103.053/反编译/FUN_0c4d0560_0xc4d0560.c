// FUN_0c4d0560 @ 0xc4d0560  (thumb)

void FUN_0c4d0560(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4d056e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xa8))(piVar1,0x2cc1d380);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc20614,0x2cbc6670,0x2fe);
  return;
}


