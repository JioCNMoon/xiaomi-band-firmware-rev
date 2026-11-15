// CURL_SSLVERSION_TLSv1_1 @ 0xc0666e8  (thumb)

char * CURL_SSLVERSION_TLSv1_1
                 (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = func_0x0c434888();
    pcVar2 = param_1 + iVar1;
    while( true ) {
      pcVar3 = pcVar2 + -1;
      if (pcVar2[-1] != '/') break;
      if ((int)pcVar2 - (int)param_1 < 2) {
        return (char *)0x2c65f041;
      }
      *pcVar3 = '\0';
      pcVar2 = pcVar3;
    }
    pcVar2 = (char *)FUN_0c066682(param_1,0x2f,pcVar2[-1],pcVar3,param_4);
    if (pcVar2 != (char *)0x0) {
      do {
        if (param_1 == pcVar2) {
          return (char *)0x2c65f041;
        }
        pcVar3 = pcVar2 + -1;
        *pcVar2 = '\0';
        pcVar2 = pcVar3;
      } while (*pcVar3 == '/');
      return param_1;
    }
  }
  return (char *)0x2c62b00f;
}


