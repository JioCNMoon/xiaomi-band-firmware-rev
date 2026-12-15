// FUN_0c6bf830 @ 0xc6bf830  (thumb)

void FUN_0c6bf830(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam20108e08 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1258);
  }
  else {
    iVar1 = func_0x0c595db0(param_2);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6bf854. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0x28))(*(int *)(iRam20108e08 + 8),iVar1);
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc6b620,0x2cbd1080,0x2cdd1258);
  }
  return;
}


