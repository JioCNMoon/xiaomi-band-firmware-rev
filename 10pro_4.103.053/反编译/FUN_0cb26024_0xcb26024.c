// FUN_0cb26024 @ 0xcb26024  (thumb)

void FUN_0cb26024(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)(param_1 + -1);
  for (uVar3 = 0; (int)uVar3 < param_2; uVar3 = uVar3 + 1) {
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4 - 1;
    *pbVar4 = bVar2;
    iVar1 = -(uVar3 & 7);
    *pbVar4 = ((byte)((int)(uint)bVar2 >> (uVar3 & 7)) & *(byte *)(iVar1 + 0x200ef654) |
              bVar2 << (iVar1 + 8U & 0xff)) + 1;
  }
  return;
}


