// FUN_0c862c34 @ 0xc862c34  (thumb)

void FUN_0c862c34(undefined4 param_1,uint param_2,char *param_3,uint param_4)

{
  char cVar1;
  
  if ((param_3 != (char *)0x0) && (0x47 < param_4)) {
    do {
      while (*param_3 != '\x01') {
        param_2 = param_2 + 1;
        param_3 = param_3 + 0x48;
        if (param_4 / 0x48 <= param_2) {
          return;
        }
      }
      cVar1 = param_3[4];
      if (cVar1 == '\0') {
        if ((cRam201166d0 != '\0') && (pcRam20116820 != (code *)0x0)) {
          (*pcRam20116820)();
          cVar1 = param_3[4];
        }
      }
      else if ((cRam201166d0 == '\0') && (pcRam20116820 != (code *)0x0)) {
        (*pcRam20116820)(1);
        cVar1 = param_3[4];
      }
      cRam201166d0 = cVar1;
      if (cVar1 != '\0') {
        cRam201166d0 = '\x01';
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + 0x48;
    } while (param_2 < param_4 / 0x48);
  }
  return;
}


