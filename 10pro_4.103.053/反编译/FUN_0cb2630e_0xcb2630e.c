// FUN_0cb2630e @ 0xcb2630e  (thumb)

void FUN_0cb2630e(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    param_4 = (param_4 + 1) * 0x1000000 >> 0x1c | (param_4 ^ param_4 << 4) & 0xf0;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar1 ^ (byte)param_4;
  }
  return;
}


