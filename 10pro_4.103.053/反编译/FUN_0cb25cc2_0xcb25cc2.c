// FUN_0cb25cc2 @ 0xcb25cc2  (thumb)

void FUN_0cb25cc2(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = (byte)(*pbVar1 - 5) >> 4 | (*pbVar1 - 5) * '\x10';
  }
  return;
}


