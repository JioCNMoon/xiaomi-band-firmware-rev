// FUN_0c9a4e70 @ 0xc9a4e70  (thumb)

void FUN_0c9a4e70(uint param_1,uint *param_2)

{
  *param_2 = param_1 & 0xff | (param_1 + 1 & 0xff) << 8 | (param_1 + 3 & 0xff) << 0x10 |
             (param_1 + 6) * 0x1000000;
  param_2[1] = param_1 + 10 & 0xff | (param_1 + 0xf & 0xff) << 8 | (param_1 + 0x15 & 0xff) << 0x10 |
               (param_1 + 0x1c) * 0x1000000;
  return;
}


