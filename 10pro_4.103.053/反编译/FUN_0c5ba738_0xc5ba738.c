// FUN_0c5ba738 @ 0xc5ba738  (thumb)

undefined4 * FUN_0c5ba738(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0c5b4c84();
  *param_1 = 0x2cdbed68;
  uVar1 = FUN_0c54f0e0(param_2);
  param_1[5] = uVar1;
  param_1[6] = param_2;
  param_1[2] = 0xffffffff;
  param_1[7] = 0xc5ba60d;
  param_1[8] = param_1;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar1 = FUN_0c560fb0(param_1 + 5);
  param_1[4] = uVar1;
  param_1[10] = 0xc5ba42d;
  param_1[0xb] = 0xc5ba4d9;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[0xc] = param_1;
  *(undefined1 *)(param_1 + 0xd) = 0;
  return param_1;
}


