// FUN_0c5170c8 @ 0xc5170c8  (thumb)

undefined4 * FUN_0c5170c8(undefined4 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0ca57fd4(param_2);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(short *)((int)param_1 + 6) = (short)param_2;
  param_1[6] = 0x3f800000;
  *(undefined2 *)(param_1 + 1) = 1;
  *param_1 = puVar1;
  *puVar1 = 0;
  return param_1;
}


