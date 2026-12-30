// FUN_0c1970a0 @ 0xc1970a0  (thumb)

undefined4 FUN_0c1970a0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return 0xffffc180;
  }
  if (*param_1 == 0) {
    iVar1 = (**(code **)(param_2 + 0x24))();
    param_1[1] = iVar1;
    if (iVar1 != 0) {
      *param_1 = param_2;
      return 0;
    }
    return 0xffffc080;
  }
  return 0xffffc180;
}


