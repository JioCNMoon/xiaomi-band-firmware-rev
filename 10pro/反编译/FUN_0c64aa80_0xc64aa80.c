// FUN_0c64aa80 @ 0xc64aa80  (thumb)

char FUN_0c64aa80(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_28 [6];
  char cStack_22;
  
  cStack_22 = '\x01';
  FUN_0c2e9048(auStack_28,param_1);
  if (iRam200df400 != 0x200df3fc) {
    iVar3 = 0;
    iVar2 = iRam200df400;
    do {
      iVar1 = FUN_0c2e8f5c(iVar2 + 8,auStack_28);
      if ((iVar1 == 0) && (*(char *)(iVar2 + 0x5a) == cStack_22)) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if (iVar3 != 0) {
      cVar4 = *(char *)(iVar3 + 0x5b);
      goto LAB_0c64aac4;
    }
  }
  cVar4 = '\0';
LAB_0c64aac4:
  iVar3 = 0;
  cStack_22 = '\0';
  FUN_0c2e9048(auStack_28,param_1);
  iVar2 = iRam200df400;
  if (iRam200df400 != 0x200df3fc) {
    do {
      iVar1 = FUN_0c2e8f5c(iVar2 + 8,auStack_28);
      if ((iVar1 == 0) && (*(char *)(iVar2 + 0x5a) == cStack_22)) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200df3fc);
    if ((iVar3 != 0) && (cVar4 == '\0')) {
      return *(char *)(iVar3 + 0x5b);
    }
  }
  return cVar4;
}


