// FUN_0c54dc38 @ 0xc54dc38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54dc38(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4c8100();
    if (iVar1 < param_2) {
      if (((param_4 != 0) && (param_3 != 0)) && (*(int *)(param_3 + 0x1c) != 0)) {
        FUN_0c988270();
      }
    }
    else {
      if ((param_4 != 0) && (param_4 = func_0x0c4c9578(param_1), param_4 != 0)) {
        FUN_0c988290();
      }
      func_0x0c4c8930(0x2011a2c4);
      uRam2011a2d4 = _FUN_0c54dcbc;
      uRam2011a308 = 1;
      iRam2011a2c4 = param_1;
      iRam2011a2e0 = param_4;
      func_0x0c4c8bf8(param_1,3);
      func_0x0c4c8420(param_1,param_2);
      func_0x0c4c7b98(param_1,0x2011a2c4,0);
    }
    return;
  }
  return;
}


