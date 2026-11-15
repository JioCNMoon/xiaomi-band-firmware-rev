/* Disposition @ 0xc128a3c */

uint Disposition(uint param_1,uint param_2)

{
  param_1 = param_1 | param_2;
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}

