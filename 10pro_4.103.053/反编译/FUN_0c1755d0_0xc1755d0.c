// FUN_0c1755d0 @ 0xc1755d0  (thumb)

int FUN_0c1755d0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_0c17a228();
  if (iVar2 != 0) {
    pcVar3 = (char *)(iVar2 + 1 + param_1);
    do {
      pcVar3 = pcVar3 + -1;
      cVar1 = *pcVar3;
      if (cVar1 == '.') {
        return param_1 + iVar2 + 1;
      }
    } while (((cVar1 != '/') && (cVar1 != '\\')) && (iVar2 = iVar2 + -1, iVar2 != 0));
  }
  return 0x2ccef414;
}


