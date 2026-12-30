// FUN_0c9d5f28 @ 0xc9d5f28  (thumb)

int FUN_0c9d5f28(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c9b8978();
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 != iVar1) {
    iVar2 = 0;
    do {
      if ((*(char *)(iVar3 + 0x91) == '\0') && (*(byte *)(iVar3 + 0x88) == param_1)) {
        iVar2 = iVar2 + 1;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar1 != iVar3);
    return iVar2;
  }
  return 0;
}


