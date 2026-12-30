// FUN_0c089bc8 @ 0xc089bc8  (thumb)

int FUN_0c089bc8(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = 0;
  pbVar2 = (byte *)(param_1 + 0x13);
  do {
    pbVar2 = pbVar2 + 1;
    iVar1 = iVar1 + (uint)*pbVar2;
  } while (pbVar2 != (byte *)(param_1 + 0x213));
  pbVar2 = (byte *)(param_1 + 0xa7);
  do {
    pbVar2 = pbVar2 + 1;
    iVar1 = iVar1 + (0x20 - (uint)*pbVar2);
  } while ((byte *)(param_1 + 0xaf) != pbVar2);
  return iVar1;
}


