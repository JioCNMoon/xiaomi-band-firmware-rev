// FUN_0cb25b58 @ 0xcb25b58  (thumb)

void FUN_0cb25b58(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = 0xd4;
  pbVar3 = (byte *)(param_1 + -1);
  while ((int)(pbVar3 + (1 - param_1)) < param_2) {
    uVar2 = 0;
    uVar1 = 0;
    do {
      uVar1 = uVar1 | 1 << (uVar2 & 0xff) & uVar4;
      uVar2 = uVar2 + 1;
      uVar4 = ((int)(char)uVar4 << 5 ^ (int)(char)uVar4 << 2) & 0x80U | uVar4 >> 1;
    } while (uVar2 != 8);
    pbVar3 = pbVar3 + 1;
    *pbVar3 = (byte)uVar1 ^ *pbVar3;
  }
  return;
}


