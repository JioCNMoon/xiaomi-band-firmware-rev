// FUN_0cb25c80 @ 0xcb25c80  (thumb)

void FUN_0cb25c80(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = (byte)(*pbVar1 - 4) >> 4 | (*pbVar1 - 4) * '\x10';
  }
  return;
}


