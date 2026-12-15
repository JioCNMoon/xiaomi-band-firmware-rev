// FUN_0ca43e90 @ 0xca43e90  (thumb)

uint FUN_0ca43e90(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}


