// FUN_0c124034 @ 0xc124034  (thumb)

char * FUN_0c124034(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  char *pcStack_14;
  
  pcVar1 = (char *)(*pcRam200a1a04)();
  if (pcVar1 != (char *)0x0) {
    pcStack_14 = pcVar1;
    iVar2 = func_0x0c434888();
    if (*pcVar1 == '\"') {
      func_0x0c434b28(pcVar1,pcVar1 + 1,iVar2);
      iVar2 = iVar2 + -1;
    }
    if (iVar2 != 0) {
      iVar4 = iVar2 + -1;
      cVar3 = pcVar1[iVar4];
      bVar5 = cVar3 == '\"';
      if (bVar5) {
        cVar3 = '\0';
        iVar2 = iVar4;
      }
      if (bVar5) {
        pcVar1[iVar4] = cVar3;
      }
    }
    if (*pcVar1 == '/') {
      if (iVar2 != 0) {
        cVar3 = pcVar1[iVar2 + -1];
        bVar5 = cVar3 == '/';
        if (bVar5) {
          cVar3 = '\0';
        }
        if (bVar5) {
          pcVar1[iVar2 + -1] = cVar3;
        }
      }
    }
    else {
      FUN_0c124010(&pcStack_14,0x2c65f041);
      pcVar1 = pcStack_14;
    }
  }
  return pcVar1;
}


