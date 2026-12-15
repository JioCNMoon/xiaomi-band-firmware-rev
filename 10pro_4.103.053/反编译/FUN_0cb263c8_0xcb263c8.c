// FUN_0cb263c8 @ 0xcb263c8  (thumb)

void FUN_0cb263c8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = 0xcd;
  pbVar3 = (byte *)(param_1 + -1);
  while ((int)(pbVar3 + (1 - param_1)) < param_2) {
    pbVar3 = pbVar3 + 1;
    bVar1 = bVar2 ^ *pbVar3;
    bVar2 = *pbVar3 - 1;
    *pbVar3 = bVar1;
  }
  return;
}


