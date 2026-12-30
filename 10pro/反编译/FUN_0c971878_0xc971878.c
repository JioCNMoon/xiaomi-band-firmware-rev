// FUN_0c971878 @ 0xc971878  (thumb)

uint FUN_0c971878(uint param_1)

{
  return param_1 & 0xff | ((param_1 << 0x10) >> 0x18) << 8 | ((param_1 << 8) >> 0x18) << 0x10;
}


