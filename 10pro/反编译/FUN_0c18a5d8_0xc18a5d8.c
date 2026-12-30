// FUN_0c18a5d8 @ 0xc18a5d8  (thumb)

int FUN_0c18a5d8(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2ccdc4e4;
  if (iRam2ccdc4e4 != 0) {
    iVar2 = 0x2ccdc4e8;
    do {
      if (*(byte *)(iVar2 + -8) == param_1) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar2 + 4);
      iVar2 = iVar2 + 8;
    } while (iVar1 != 0);
  }
  return iVar1;
}


