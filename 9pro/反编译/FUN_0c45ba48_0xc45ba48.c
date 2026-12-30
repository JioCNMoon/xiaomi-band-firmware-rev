// FUN_0c45ba48 @ 0xc45ba48  (thumb)

void FUN_0c45ba48(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = param_1;
  do {
    pcVar3 = pcVar4;
    if (*pcVar3 == '\0') break;
    pcVar4 = pcVar3 + 1;
  } while (*pcVar3 != '/');
  iVar2 = FUN_0c071140(pcVar3 + (0x24 - (int)param_1));
  if (iVar2 != 0) {
    param_1 = param_1 + -1;
    *(short *)(iVar2 + 0x14) = sRam200e1cd0;
    pcVar4 = (char *)(iVar2 + 0x20);
    sRam200e1cd0 = sRam200e1cd0 + 1;
    while( true ) {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      if ((cVar1 == '\0') || (cVar1 == '/')) break;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    }
    *pcVar4 = '\0';
  }
  return;
}


