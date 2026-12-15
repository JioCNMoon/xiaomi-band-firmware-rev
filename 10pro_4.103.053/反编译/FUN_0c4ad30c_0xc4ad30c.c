// FUN_0c4ad30c @ 0xc4ad30c  (thumb)

uint FUN_0c4ad30c(uint param_1)

{
  return param_1 & 0xff | ((param_1 << 0x10) >> 0x18) << 8 | ((param_1 << 8) >> 0x18) << 0x10;
}


