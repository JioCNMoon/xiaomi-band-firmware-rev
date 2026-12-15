// FUN_0cb263e8 @ 0xcb263e8  (thumb)

void FUN_0cb263e8(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  
  bVar3 = 0xcd;
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
    *pbVar2 = bVar3 ^ bVar1;
    bVar3 = (bVar3 ^ bVar1) + 1;
  }
  return;
}


