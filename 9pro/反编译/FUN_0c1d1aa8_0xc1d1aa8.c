// FUN_0c1d1aa8 @ 0xc1d1aa8  (thumb)

uint FUN_0c1d1aa8(uint param_1)

{
  return (((param_1 << 8) >> 0x18) * 3 + ((param_1 << 0x10) >> 0x18) * 4 + (param_1 & 0xff)) *
         0x200000 >> 0x18;
}


