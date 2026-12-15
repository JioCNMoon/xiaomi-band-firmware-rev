// FUN_0cb26c00 @ 0xcb26c00  (thumb)

uint FUN_0cb26c00(int param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  
  if ((param_1 != 0) && (param_3 < param_2)) {
    if (param_4 != 0) {
      pcVar1 = (char *)(param_4 + -1);
      while( true ) {
        pcVar1 = pcVar1 + 1;
        if ((*pcVar1 == '\0') || (param_2 - 1 <= param_3)) break;
        *(char *)(param_1 + param_3) = *pcVar1;
        param_3 = param_3 + 1;
      }
    }
    *(undefined1 *)(param_1 + param_3) = 0;
  }
  return param_3;
}


