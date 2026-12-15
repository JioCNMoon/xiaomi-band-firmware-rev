// FUN_0ca10a48 @ 0xca10a48  (thumb)

void FUN_0ca10a48(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  while( true ) {
    cVar2 = *param_1;
    if (cVar2 == '\0') {
      return;
    }
    while (cVar2 != '/') {
      param_1 = param_1 + 1;
      cVar2 = *param_1;
      if (cVar2 == '\0') {
        return;
      }
    }
    do {
      pcVar1 = param_1;
      param_1 = pcVar1 + 1;
    } while (*param_1 == '/');
    if (*param_1 != '.') break;
    cVar2 = pcVar1[2];
    if ((cVar2 != '\0') && (cVar2 != '/')) {
      return;
    }
  }
  return;
}


