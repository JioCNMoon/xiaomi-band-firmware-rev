// FUN_0cb25a38 @ 0xcb25a38  (thumb)

void FUN_0cb25a38(int param_1,int param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  for (; param_3 < param_2; param_3 = param_3 + 1) {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar1 ^ (byte)param_4;
    param_4 = param_3 * param_4 & 0xff;
  }
  return;
}


