// FUN_0ca07976 @ 0xca07976  (thumb)

undefined4 FUN_0ca07976(undefined4 param_1,uint *param_2,uint param_3)

{
  *param_2 = param_3 >> 0x12 & 0xff | ((param_3 << 0xe) >> 0x1a) << 8 |
             ((param_3 << 0x14) >> 0x1a) << 0x10 | (param_3 & 0x3f) << 0x18 | 0x808080f0;
  return 4;
}


