// FUN_0c6e9eb2 @ 0xc6e9eb2  (thumb)

int FUN_0c6e9eb2(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcStack_10;
  char *pcStack_c;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    iVar2 = 1;
  }
  else {
    pcStack_10 = param_2;
    pcStack_c = param_1;
    if (param_1 == param_2) {
      iVar2 = 0;
    }
    else {
      while( true ) {
        iVar2 = FUN_0c12432c(*pcStack_c);
        iVar1 = FUN_0c12432c(*pcStack_10);
        if (iVar2 != iVar1) break;
        if (*pcStack_c == '\0') {
          return 0;
        }
        pcStack_c = pcStack_c + 1;
        pcStack_10 = pcStack_10 + 1;
      }
      iVar2 = FUN_0c12432c(*pcStack_c);
      iVar1 = FUN_0c12432c(*pcStack_10);
      iVar2 = iVar2 - iVar1;
    }
  }
  return iVar2;
}


