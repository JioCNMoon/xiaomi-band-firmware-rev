// FUN_0c13ed94 @ 0xc13ed94  (thumb)

void FUN_0c13ed94(uint *param_1,uint param_2)

{
  *param_1 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  return;
}


