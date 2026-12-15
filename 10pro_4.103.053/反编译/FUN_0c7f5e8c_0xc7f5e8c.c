// FUN_0c7f5e8c @ 0xc7f5e8c  (thumb)

void FUN_0c7f5e8c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0c8a6348();
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  iVar1 = FUN_0c7f49d4();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7f5eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x38))(iVar1,0x2cca78c8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc85440,0x2cde98b4,0x2ccdabbc);
  return;
}


