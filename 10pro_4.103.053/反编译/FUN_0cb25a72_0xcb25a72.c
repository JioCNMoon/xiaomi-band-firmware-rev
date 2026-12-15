// FUN_0cb25a72 @ 0xcb25a72  (thumb)

void FUN_0cb25a72(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + -1);
  bVar2 = 0x66;
  while ((int)(pbVar3 + (1 - param_1)) < param_2) {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    *pbVar3 = bVar2 ^ bVar1;
    bVar2 = bVar1;
  }
  return;
}


