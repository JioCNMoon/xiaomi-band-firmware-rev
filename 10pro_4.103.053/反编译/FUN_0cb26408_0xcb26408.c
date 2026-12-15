// FUN_0cb26408 @ 0xcb26408  (thumb)

void FUN_0cb26408(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  
  bVar3 = 0xcd;
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    pbVar2 = pbVar2 + 1;
    bVar1 = bVar3 ^ *pbVar2;
    bVar3 = *pbVar2 + 1;
    *pbVar2 = bVar1;
  }
  return;
}


