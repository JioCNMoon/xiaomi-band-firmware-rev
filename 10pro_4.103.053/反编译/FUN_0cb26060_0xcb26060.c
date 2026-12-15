// FUN_0cb26060 @ 0xcb26060  (thumb)

void FUN_0cb26060(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar3 = (byte *)(param_1 + -1);
  for (uVar2 = 0; (int)uVar2 < param_2; uVar2 = uVar2 + 1) {
    pbVar3 = pbVar3 + 1;
    uVar4 = uVar2 & 7;
    bVar1 = *pbVar3 - 1;
    *pbVar3 = bVar1;
    *pbVar3 = ((byte)((int)(uint)bVar1 >> (8 - uVar4 & 0xff)) & *(byte *)(uVar4 + 0x200ef64c) |
              bVar1 << uVar4) + 1;
  }
  return;
}


