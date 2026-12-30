// FUN_0c190474 @ 0xc190474  (thumb)

undefined4 FUN_0c190474(char *param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (2 < param_3) {
    pcVar2 = (char *)*param_2;
    *param_2 = pcVar2 + 1;
    if (*pcVar2 == '\x03') {
      *param_2 = pcVar2 + 2;
      cVar1 = pcVar2[1];
      *param_2 = pcVar2 + 3;
      pcVar3 = (char *)0x2ccddcc8;
      do {
        if (*(short *)(pcVar3 + 2) == CONCAT11(cVar1,pcVar2[2])) {
          *param_1 = *pcVar3;
          return 0;
        }
        pcVar3 = pcVar3 + 0xc;
      } while (*pcVar3 != '\0');
      return 0xffffb180;
    }
  }
  return 0xffffb080;
}


