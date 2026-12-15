// FUN_0c862c30 @ 0xc862c30  (thumb)

void FUN_0c862c30(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    return;
  }
  if ((param_3 != (char *)0x0) && (0x47 < param_4)) {
    uVar2 = 0;
    do {
      while (*param_3 == '\x01') {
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
        uVar2 = uVar2 + 1;
        param_3 = param_3 + 0x48;
        if (param_4 / 0x48 <= uVar2) {
          return;
        }
      }
      uVar2 = uVar2 + 1;
      param_3 = param_3 + 0x48;
    } while (uVar2 < param_4 / 0x48);
  }
  return;
}


