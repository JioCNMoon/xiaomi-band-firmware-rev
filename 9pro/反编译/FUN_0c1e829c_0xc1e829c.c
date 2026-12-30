// FUN_0c1e829c @ 0xc1e829c  (thumb)

uint FUN_0c1e829c(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    param_3 = *(uint *)(((*param_1 ^ param_3) & 0xff) * 4 + 0x2c5e4b7c) ^ param_3 >> 8;
  }
  return ~param_3;
}


