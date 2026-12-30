// FUN_0c23c8a4 @ 0xc23c8a4  (thumb)

char * FUN_0c23c8a4(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  pcVar1 = (char *)(*pcRam200c9ae4)();
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar2 = func_0x0c4c85b0();
  if (*pcVar1 == '\"') {
    func_0x0c4c7d80(pcVar1,pcVar1 + 1,iVar2);
    iVar2 = iVar2 + -1;
  }
  if (iVar2 == 0) {
    if (*pcVar1 == '/') {
      return pcVar1;
    }
  }
  else {
    iVar4 = iVar2 + -1;
    cVar3 = pcVar1[iVar4];
    if (cVar3 == '\"') {
      pcVar1[iVar4] = '\0';
      if (*pcVar1 == '/') {
        if (iVar4 == 0) {
          return pcVar1;
        }
        iVar4 = iVar2 + -2;
        cVar3 = pcVar1[iVar4];
        goto LAB_0c23c8d0;
      }
    }
    else if (*pcVar1 == '/') {
LAB_0c23c8d0:
      if (cVar3 != '/') {
        return pcVar1;
      }
      pcVar1[iVar4] = '\0';
      return pcVar1;
    }
  }
  (*pcRam200c9aec)(pcVar1);
  pcVar1 = (char *)FUN_0c261344(0x2cb47aa8,2);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar1[1] = '\0';
  return pcVar1;
}


