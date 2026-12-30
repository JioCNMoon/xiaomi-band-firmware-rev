// FUN_0c44f1dc @ 0xc44f1dc  (thumb)

int FUN_0c44f1dc(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = iRam200a2ff8;
  while (iVar3 != 0) {
    pbVar1 = (byte *)(iVar3 + 0x26);
    iVar3 = *(int *)(iVar3 + iRam200a2ff4 + 4);
    if (-1 < (int)((uint)*pbVar1 << 0x1e)) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}


