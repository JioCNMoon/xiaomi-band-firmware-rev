// FUN_0cb2591a @ 0xcb2591a  (thumb)

void FUN_0cb2591a(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar1 >> 4 | *pbVar1 << 4;
  }
  return;
}


