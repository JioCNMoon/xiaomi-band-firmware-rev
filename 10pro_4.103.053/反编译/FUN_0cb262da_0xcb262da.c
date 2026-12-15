// FUN_0cb262da @ 0xcb262da  (thumb)

void FUN_0cb262da(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = 0xc9;
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    pbVar2 = pbVar2 + 1;
    uVar1 = ((int)(char)uVar1 ^ (int)(char)uVar1 << 4) & 0xf0U | uVar1 >> 4;
    *pbVar2 = *pbVar2 ^ (byte)uVar1;
  }
  return;
}


