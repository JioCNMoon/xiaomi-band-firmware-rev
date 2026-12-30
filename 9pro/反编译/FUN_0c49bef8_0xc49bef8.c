// FUN_0c49bef8 @ 0xc49bef8  (thumb)

uint FUN_0c49bef8(uint param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  param_1 = ~param_1;
  pbVar1 = param_2 + param_3;
  for (; param_2 != pbVar1; param_2 = param_2 + 1) {
    param_1 = *(uint *)(((*param_2 ^ param_1) & 0xff) * 4 + 0x2c7a2878) ^ param_1 >> 8;
  }
  return ~param_1;
}


