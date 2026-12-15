// FUN_0c3a18b8 @ 0xc3a18b8  (thumb)

undefined4 * FUN_0c3a18b8(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c3a3c70();
  param_1[5] = param_3;
  if (param_3 != 0) {
    param_3 = 1;
  }
  *param_1 = 0x2cda460c;
  puVar1 = param_1 + 2;
  param_1[6] = 0;
  param_1[7] = param_2;
  param_1[9] = param_4;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[2] = puVar1;
  param_1[3] = puVar1;
  param_1[4] = param_3 << 0x1d | 0x1fffffff;
  if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 0xc), iVar2 != 0)) {
    param_1[2] = *(undefined4 *)(iVar2 + 0x24);
    param_1[3] = (undefined4 *)(iVar2 + 0x24);
    *(undefined4 **)(*(int *)(iVar2 + 0x24) + 4) = puVar1;
    *(undefined4 **)(iVar2 + 0x24) = puVar1;
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1 + 1;
    puVar1[2] = puVar1 + 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = 0;
  }
  param_1[8] = puVar1;
  return param_1;
}


