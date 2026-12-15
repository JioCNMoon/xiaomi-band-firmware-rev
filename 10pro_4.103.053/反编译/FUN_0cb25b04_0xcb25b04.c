// FUN_0cb25b04 @ 0xcb25b04  (thumb)

void FUN_0cb25b04(int param_1,int param_2,byte param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    pbVar1 = pbVar1 + 1;
    param_3 = param_3 ^ *pbVar1;
    *pbVar1 = param_3;
  }
  return;
}


