// on_language_changed @ 0xc13b2fc  (thumb)

void on_language_changed(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + -1);
  iVar2 = 1;
  pcVar3 = pcVar5;
  while( true ) {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\0') break;
    if ((cVar1 == '\"') || (cVar1 == '\\')) {
      iVar2 = iVar2 + 2;
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  pcVar3 = (char *)(*pcRam200a19d0)(iVar2);
  if (pcVar3 != (char *)0x0) {
    while( true ) {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
      if (cVar1 == '\0') break;
      if ((cVar1 == '\"') || (pcVar4 = pcVar3, cVar1 == '\\')) {
        pcVar4 = pcVar3 + 1;
        *pcVar3 = '\\';
      }
      pcVar3 = pcVar4 + 1;
      *pcVar4 = *pcVar5;
    }
    *pcVar3 = '\0';
  }
  return;
}


