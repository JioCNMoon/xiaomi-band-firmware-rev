// FUN_0c1970a2 @ 0xc1970a2  (FUN_0c3a2658)

undefined4 FUN_0c1970a2(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    return 0xffffc180;
  }
  iVar1 = (**(code **)(param_2 + 0x24))();
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *param_1 = param_2;
    return 0;
  }
  return 0xffffc080;
}


