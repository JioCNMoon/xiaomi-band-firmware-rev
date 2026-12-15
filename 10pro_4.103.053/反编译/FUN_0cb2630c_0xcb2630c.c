// FUN_0cb2630c @ 0xcb2630c  (thumb)

void FUN_0cb2630c(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0xcb;
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    uVar2 = (uVar2 + 1) * 0x1000000 >> 0x1c | (uVar2 ^ uVar2 << 4) & 0xf0;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar1 ^ (byte)uVar2;
  }
  return;
}


