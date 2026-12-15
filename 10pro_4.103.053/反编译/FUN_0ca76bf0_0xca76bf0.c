// FUN_0ca76bf0 @ 0xca76bf0  (thumb)

int FUN_0ca76bf0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((int)(param_1[0x1e] << 0x1b) < 0) {
    iVar1 = -0x6e;
  }
  else if (((param_1[0x1a] == 0) || ((int)(param_1[0x1e] << 0x1c) < 0)) &&
          ((param_1[0x19] == 0 || (param_1[0x19] == param_1[0x1c])))) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      func_0x0cbbb510((0x1f - (uint)(byte)(*(char *)(param_1 + 0x1d) - 1)) + (int)param_1,0);
    }
    iVar1 = FUN_0ca75e1c(param_1,0,0x10,param_1,param_1);
    if (iVar1 == 0) {
      if (param_2 != 0) {
        func_0x0cbbb388(param_2,param_1,param_3);
      }
      param_1[0x1e] = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
    }
  }
  else {
    iVar1 = -0xd;
  }
  return iVar1;
}


