// FUN_0c07b3e8 @ 0xc07b3e8  (thumb)

undefined4 * FUN_0c07b3e8(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[10];
  *param_1 = 0x2c5e7b70;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    (**(code **)(param_1[8] + iVar1 * 4))(0,param_1,*(undefined4 *)(param_1[9] + iVar1 * 4));
  }
  FUN_0c06f082(param_1 + 7);
  FUN_0c070790(param_1[8]);
  FUN_0c070790(param_1[9]);
  FUN_0c070790(param_1[0xc]);
  FUN_0c070790(param_1[0xf]);
  return param_1;
}


