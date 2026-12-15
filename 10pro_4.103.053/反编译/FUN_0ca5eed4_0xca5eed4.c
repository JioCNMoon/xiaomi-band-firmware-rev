// FUN_0ca5eed4 @ 0xca5eed4  (thumb)

void FUN_0ca5eed4(uint *param_1,uint param_2)

{
  *param_1 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  return;
}


