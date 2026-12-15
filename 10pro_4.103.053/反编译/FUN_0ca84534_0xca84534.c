// FUN_0ca84534 @ 0xca84534  (thumb)

int FUN_0ca84534(int *param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  
  iVar1 = FUN_0ca77d98(param_2,param_4,1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) != 0x10)) {
    iVar1 = -0x6100;
  }
  else if (param_2 == 2) {
    FUN_0ca77de4(param_1);
    iVar1 = FUN_0ca77e18(param_1,iVar1);
    if (iVar1 == 0) {
      if (param_5 != 0) {
        param_5 = 1;
      }
      if ((((param_5 & 0xff) < 2) && (iVar1 = *param_1, iVar1 != 0)) &&
         ((*(int *)(iVar1 + 0x10) << 0x1e < 0 || (*(int *)(iVar1 + 4) == param_4)))) {
        param_1[1] = param_4;
        *(char *)(param_1 + 2) = (char)param_5;
        if ((param_5 != 1) && (2 < *(byte *)(iVar1 + 1) - 3)) {
                    /* WARNING: Could not recover jumptable at 0x0ca77e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar1 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x24))();
          return iVar1;
        }
                    /* WARNING: Could not recover jumptable at 0x0ca77e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x20))(param_1[0xf],param_3);
        return iVar1;
      }
      return -0x6100;
    }
  }
  else {
    iVar1 = -0x6080;
  }
  return iVar1;
}


