// FUN_0c4d05d8 @ 0xc4d05d8  (thumb)

void FUN_0c4d05d8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4d05e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xa8))(piVar1,0x2cbe7f20);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc20614,0x2cbc6670,0x24c);
  return;
}


