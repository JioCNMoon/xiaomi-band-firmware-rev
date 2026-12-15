// FUN_0c174cec @ 0xc174cec  (thumb)

uint FUN_0c174cec(uint param_1,int param_2)

{
  return param_1 & 0xff | ((param_1 << 0x10) >> 0x18) << 8 | ((param_1 << 8) >> 0x18) << 0x10 |
         param_2 << 0x18;
}


