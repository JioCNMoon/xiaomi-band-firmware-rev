// FUN_0c81859c @ 0xc81859c  (thumb)

void FUN_0c81859c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_2 = param_2 - param_3;
  if (param_2 != 0) {
    param_2 = 1;
  }
  uRam20115165 = (undefined1)param_3;
  uRam20115166 = uRam20115165;
  FUN_0c81bf58(1,param_2);
  iVar1 = FUN_0c81e0f4();
  if (*(int *)(iVar1 + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c8185c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 4) + 0x2c))();
    return;
  }
  return;
}


