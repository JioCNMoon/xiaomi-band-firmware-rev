// FUN_0c44f1de @ 0xc44f1de  (thumb)

int FUN_0c44f1de(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = iRam200a2ff8;
  while (iVar2 != 0) {
    pbVar1 = (byte *)(iVar2 + 0x26);
    iVar2 = *(int *)(iVar2 + iRam200a2ff4 + 4);
    if (-1 < (int)((uint)*pbVar1 << 0x1e)) {
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}


