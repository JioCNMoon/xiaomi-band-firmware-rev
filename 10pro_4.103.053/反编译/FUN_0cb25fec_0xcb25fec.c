// FUN_0cb25fec @ 0xcb25fec  (thumb)

void FUN_0cb25fec(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + -1);
  for (uVar1 = 0; (int)uVar1 < param_2; uVar1 = uVar1 + 1) {
    uVar2 = uVar1 & 7;
    pbVar3 = pbVar3 + 1;
    *pbVar3 = ((byte)((int)(uint)*pbVar3 >> (7 - uVar2 & 0xff)) & *(byte *)(uVar2 + 0x200ef64d) |
              *pbVar3 << uVar2 + 1) + 1;
  }
  return;
}


