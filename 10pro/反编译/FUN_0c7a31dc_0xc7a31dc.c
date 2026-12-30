// FUN_0c7a31dc @ 0xc7a31dc  (thumb)

undefined4 * FUN_0c7a31dc(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c7ae1d4();
  param_1[5] = param_3;
  if (param_3 != 0) {
    param_3 = 1;
  }
  *param_1 = 0x2cda2c1c;
  puVar2 = param_1 + 2;
  param_1[6] = 0;
  param_1[7] = param_2;
  param_1[2] = puVar2;
  param_1[3] = puVar2;
  param_1[8] = param_4;
  param_1[4] = param_3 << 0x1d | 0x1fffffff;
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0xc), iVar1 != 0)) {
    param_1[2] = *(undefined4 *)(iVar1 + 0x18);
    param_1[3] = (undefined4 *)(iVar1 + 0x18);
    *(undefined4 **)(*(int *)(iVar1 + 0x18) + 4) = puVar2;
    *(undefined4 **)(iVar1 + 0x18) = puVar2;
  }
  return param_1;
}


