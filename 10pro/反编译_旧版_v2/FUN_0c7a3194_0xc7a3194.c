// FUN_0c7a3194 @ 0xc7a3194  (FUN_0c3a2658)

undefined4 * FUN_0c7a3194(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c7ae1d4();
  param_1[4] = 0x1fffffff;
  param_1[5] = 0;
  *param_1 = 0x2cda2c1c;
  puVar2 = param_1 + 2;
  param_1[2] = puVar2;
  param_1[3] = puVar2;
  param_1[7] = param_2;
  param_1[6] = 0;
  param_1[8] = param_3;
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0xc), iVar1 != 0)) {
    param_1[2] = *(undefined4 *)(iVar1 + 0x18);
    param_1[3] = (undefined4 *)(iVar1 + 0x18);
    *(undefined4 **)(*(int *)(iVar1 + 0x18) + 4) = puVar2;
    *(undefined4 **)(iVar1 + 0x18) = puVar2;
  }
  return param_1;
}


