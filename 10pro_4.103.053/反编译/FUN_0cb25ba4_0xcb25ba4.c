// FUN_0cb25ba4 @ 0xcb25ba4  (thumb)

void FUN_0cb25ba4(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + -1);
  while ((int)(pbVar3 + (1 - param_1)) < param_2) {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    uVar2 = (byte)(bVar1 ^ bVar1 >> 4) & 0xf | bVar1 & 0xfffffff0;
    *pbVar3 = (byte)(uVar2 << 1) & 0xaa | (byte)(uVar2 >> 1) & 0x55;
  }
  return;
}


