// FUN_0c31b474 @ 0xc31b474  (thumb)

void FUN_0c31b474(int param_1,uint param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  
  if (((param_3 != (char *)0x0) && (cVar2 = *param_3, cVar2 != '\0')) && (param_2 < 0x3f)) {
    pcVar1 = (char *)((param_2 - 1) + param_1);
    do {
      pcVar1 = pcVar1 + 1;
      *pcVar1 = cVar2;
      param_3 = param_3 + 1;
      cVar2 = *param_3;
      param_2 = param_2 + 1;
      if (cVar2 == '\0') break;
    } while (param_2 != 0x3f);
  }
  *(undefined1 *)(param_1 + param_2) = 0;
  return;
}


