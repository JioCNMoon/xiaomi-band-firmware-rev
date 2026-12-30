// FUN_0c09f98c @ 0xc09f98c  (thumb)

uint FUN_0c09f98c(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}


