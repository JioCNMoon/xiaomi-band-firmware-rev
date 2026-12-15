// FUN_0c1b9f5c @ 0xc1b9f5c  (thumb)

void FUN_0c1b9f5c(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cbbdfac);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cbbdfac);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c1b9f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}


