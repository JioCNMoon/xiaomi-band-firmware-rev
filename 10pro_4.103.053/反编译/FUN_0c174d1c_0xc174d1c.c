// FUN_0c174d1c @ 0xc174d1c  (thumb)

uint FUN_0c174d1c(uint param_1)

{
  return ((param_1 << 0x18) >> 0x1b) + (param_1 >> 8 & 0xf800 | param_1 >> 5 & 0x7e0) & 0xffff;
}


