// FUN_0cb262d2 @ 0xcb262d2  (thumb)

void FUN_0cb262d2(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = 0xc9;
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    uVar1 = (uVar1 + 1 ^ uVar1 << 4) & 0xf0 | uVar1 >> 4;
    pbVar2 = pbVar2 + 1;
    *pbVar2 = *pbVar2 ^ (byte)uVar1;
  }
  return;
}


