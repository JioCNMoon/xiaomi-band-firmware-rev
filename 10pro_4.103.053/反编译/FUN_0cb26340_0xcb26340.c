// FUN_0cb26340 @ 0xcb26340  (thumb)

void FUN_0cb26340(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar1 ^ *pbVar1 >> 4 ^ 0xe;
  }
  return;
}


