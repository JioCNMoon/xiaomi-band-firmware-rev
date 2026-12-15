// FUN_0c9b20d4 @ 0xc9b20d4  (thumb)

undefined4 * FUN_0c9b20d4(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[10];
  *param_1 = 0x2ce12b6c;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    (**(code **)(param_1[8] + iVar1 * 4))(0,param_1,*(undefined4 *)(param_1[9] + iVar1 * 4));
  }
  FUN_0c9b60ec(param_1 + 7);
  FUN_0ca57f88(param_1[8]);
  FUN_0ca57f88(param_1[9]);
  FUN_0ca57f88(param_1[0xc]);
  FUN_0ca57f88(param_1[0xf]);
  FUN_0c9c1eac(param_1,0x48);
  return param_1;
}


