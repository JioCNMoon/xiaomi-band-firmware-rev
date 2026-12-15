// FUN_0cb25ca2 @ 0xcb25ca2  (thumb)

void FUN_0cb25ca2(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = (*pbVar1 >> 4 | *pbVar1 << 4) + 5;
  }
  return;
}


