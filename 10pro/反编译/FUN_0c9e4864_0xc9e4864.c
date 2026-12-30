// FUN_0c9e4864 @ 0xc9e4864  (thumb)

int FUN_0c9e4864(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (cRam20140a49 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(iRam20140a44 + 4);
  iVar3 = iRam20140a44;
  if (iRam20140a44 != 0x20140a40) {
    do {
      iVar2 = iVar1;
      if ((*(byte *)(iVar3 + 8) == param_1) && (*(int *)(iVar3 + 0xc) == param_2)) {
        return iVar3 + 0x10;
      }
      iVar1 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    } while (iVar2 != 0x20140a40);
  }
  return 0;
}


