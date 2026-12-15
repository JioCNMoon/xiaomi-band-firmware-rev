// FUN_0c46fc20 @ 0xc46fc20  (thumb)

undefined4 * FUN_0c46fc20(undefined4 *param_1)

{
  FUN_0c439be0();
  *(undefined4 *)((int)param_1 + 0xaa) = 0xf000f0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0x7fff;
  *param_1 = 0x2cdaf144;
  *(undefined2 *)(param_1 + 0x2f) = 0xfff0;
  param_1[0x2d] = 0xb4ff0000;
  *(undefined4 *)((int)param_1 + 0xae) = 0x7fff7fff;
  param_1[0x2e] = 0xf0f0ff33;
  param_1[0x30] = 0;
  param_1[0x31] = 0x30000;
  return param_1;
}


