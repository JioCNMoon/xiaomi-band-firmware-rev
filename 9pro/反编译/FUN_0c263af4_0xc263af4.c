// FUN_0c263af4 @ 0xc263af4  (thumb)

char * FUN_0c263af4(char *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  
  if (param_3 == 0) {
    uRam200cd810 = 0;
    pcRam200cd8a8 = param_1;
  }
  while( true ) {
    pcVar1 = pcRam200cd8a8;
    if ((pcRam200cd8a8 == (char *)0x0) || (*pcRam200cd8a8 == '\0')) {
      return (char *)0x0;
    }
    pcRam200cd8a8 = (char *)FUN_0c06683a(pcRam200cd8a8,0x2c77f9e2);
    if (pcRam200cd8a8 != (char *)0x0) {
      *pcRam200cd8a8 = '\0';
    }
    uRam200cd810 = uRam200cd810 + 1;
    if (pcRam200cd8a8 != (char *)0x0) {
      pcRam200cd8a8 = pcRam200cd8a8 + 2;
    }
    if (param_3 <= uRam200cd810) break;
    if (pcRam200cd8a8 == (char *)0x0) {
      return (char *)0x0;
    }
    if (param_2 <= (uint)((int)pcRam200cd8a8 - (int)param_1)) {
      return (char *)0x0;
    }
  }
  return pcVar1;
}


