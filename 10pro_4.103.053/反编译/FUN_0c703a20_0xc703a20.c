// FUN_0c703a20 @ 0xc703a20  (thumb)

void FUN_0c703a20(int param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)(param_1 + 0x114);
  if (((pcVar3 != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) && (*pcVar3 == '\x01')) {
    cVar1 = pcVar3[4];
    cVar2 = cVar1;
    if (cVar1 != '\0') {
      cVar2 = '\x01';
    }
    if (cRam20109cf8 != cVar2) {
      cRam20109cf8 = cVar2;
      if (cVar1 == '\0') {
        if (iRam20109cfc != 0) {
          (*(code *)0x1c064fd9)();
          return;
        }
      }
      else if (iRam20109cfc != 0) {
        func_0x0c596148();
        (*(code *)0x1c065031)(iRam20109cfc);
        return;
      }
    }
  }
  return;
}


