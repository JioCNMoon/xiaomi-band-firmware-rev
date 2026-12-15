// FUN_0c5d4b60 @ 0xc5d4b60  (thumb)

undefined4 *
FUN_0c5d4b60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdbf164;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  param_1[10] = 0;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8,0x2cdbe0c8,0,param_4);
  }
  FUN_0c9c1eac(param_1,0x38);
  return param_1;
}


