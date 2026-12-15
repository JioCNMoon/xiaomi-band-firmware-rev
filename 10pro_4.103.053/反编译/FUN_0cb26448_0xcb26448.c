// FUN_0cb26448 @ 0xcb26448  (thumb)

void FUN_0cb26448(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = 0xcb;
  pbVar3 = (byte *)(param_1 + -1);
  while ((int)(pbVar3 + (1 - param_1)) < param_2) {
    pbVar3 = pbVar3 + 1;
    bVar1 = bVar2 ^ *pbVar3;
    bVar2 = *pbVar3 - 3;
    *pbVar3 = bVar1;
  }
  return;
}


