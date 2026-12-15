// FUN_0cb25c3e @ 0xcb25c3e  (thumb)

void FUN_0cb25c3e(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = (byte)(*pbVar1 - 3) >> 4 | (*pbVar1 - 3) * '\x10';
  }
  return;
}


