// FUN_0c0ac492 @ 0xc0ac492  (thumb)

undefined8 FUN_0c0ac492(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  return CONCAT44(param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
                  param_4 >> 0x18,
                  param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
                  param_2 >> 0x18);
}


