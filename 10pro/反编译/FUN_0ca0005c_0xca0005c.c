// FUN_0ca0005c @ 0xca0005c  (thumb)

uint FUN_0ca0005c(uint param_1)

{
  param_1 = param_1 ^ param_1 >> 0x10;
  param_1 = param_1 ^ param_1 >> 8;
  return 0x6996 >> ((param_1 ^ param_1 >> 4) & 0xf) & 1;
}


