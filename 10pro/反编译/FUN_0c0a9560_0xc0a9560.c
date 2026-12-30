// FUN_0c0a9560 @ 0xc0a9560  (thumb)

uint FUN_0c0a9560(uint param_1,int param_2)

{
  return param_1 & 0xff | ((param_1 << 0x10) >> 0x18) << 8 | ((param_1 << 8) >> 0x18) << 0x10 |
         param_2 << 0x18;
}


