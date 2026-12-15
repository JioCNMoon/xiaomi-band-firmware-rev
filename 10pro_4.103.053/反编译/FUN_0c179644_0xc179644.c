// FUN_0c179644 @ 0xc179644  (thumb)

void FUN_0c179644(undefined4 *param_1,undefined4 param_2)

{
  FUN_0c17a1f8(param_1,0,0x20);
  param_1[4] = param_2;
  param_1[5] = param_2;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf0 | 3;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0x14;
  return;
}


