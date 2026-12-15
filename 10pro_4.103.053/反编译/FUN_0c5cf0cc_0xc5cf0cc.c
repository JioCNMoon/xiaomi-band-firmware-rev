// FUN_0c5cf0cc @ 0xc5cf0cc  (thumb)

undefined4 *
FUN_0c5cf0cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdbf064;
  if ((param_1[0x19] != 0) && (param_1[0x1a] != 0)) {
    FUN_0c54f3e8();
  }
  if ((param_1[0x16] != 0) && (param_1[0x17] != 0)) {
    FUN_0c54f3e8();
  }
  if ((param_1[0x13] != 0) && (param_1[0x14] != 0)) {
    FUN_0c54f3e8();
  }
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8,param_3,0x2cdbe0c8,param_4);
  }
  FUN_0c9c1eac(param_1,0xf0);
  return param_1;
}


