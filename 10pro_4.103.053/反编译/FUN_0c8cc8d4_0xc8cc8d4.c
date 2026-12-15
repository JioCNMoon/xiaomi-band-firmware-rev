// FUN_0c8cc8d4 @ 0xc8cc8d4  (thumb)

undefined4 FUN_0c8cc8d4(int param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar3 = '_';
  pcVar4 = (char *)0x2cdff0f0;
  pcVar2 = pcVar4;
LAB_0c8cc8ec:
  do {
    if (cVar3 != '|') {
      pcVar4 = pcVar4 + 1;
      cVar3 = *pcVar4;
      if (cVar3 != '\0') goto LAB_0c8cc8ec;
    }
    if ((pcVar4 != pcVar2) && (iVar1 = FUN_0ca4eea8(param_1), iVar1 == 0)) {
      return 1;
    }
    cVar3 = *pcVar4;
    if (cVar3 == '|') {
      cVar3 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
    }
    pcVar2 = pcVar4;
    if (cVar3 == '\0') {
      return 0;
    }
  } while( true );
}


