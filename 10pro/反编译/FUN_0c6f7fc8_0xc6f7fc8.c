// FUN_0c6f7fc8 @ 0xc6f7fc8  (thumb)

uint FUN_0c6f7fc8(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}


