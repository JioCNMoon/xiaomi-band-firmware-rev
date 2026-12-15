// FUN_0cb259fc @ 0xcb259fc  (thumb)

void FUN_0cb259fc(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  
  pbVar2 = (byte *)(param_1 + -1);
  for (uVar1 = 0; (int)uVar1 < param_2; uVar1 = uVar1 + 1) {
    uVar3 = uVar1 & 7;
    pbVar2 = pbVar2 + 1;
    *pbVar2 = ((byte)((int)(uint)*pbVar2 >> (8 - uVar3 & 0xff)) & *(byte *)(uVar3 + 0x200ef64c) |
              *pbVar2 << uVar3) + 1;
  }
  return;
}


