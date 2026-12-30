// FUN_0c0c7170 @ 0xc0c7170  (thumb)

undefined4 FUN_0c0c7170(undefined4 param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  *param_2 = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
             param_4 >> 0x18;
  return 0;
}


