// FUN_0c542994 @ 0xc542994  (thumb)

int FUN_0c542994(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 uStack_118;
  char acStack_117 [259];
  
  if (param_1 == (char *)0x0) {
    return -0x16;
  }
  if (*param_1 == '\0') {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0ca53f70(param_1,0);
    if (iVar1 != 0) {
      FUN_0ca4ecfc(&uStack_118,param_1,0x100);
      if (acStack_117[0] != '\0') {
        pcVar3 = acStack_117;
        do {
          while (acStack_117[0] != '/') {
            pcVar3 = pcVar3 + 1;
            acStack_117[0] = *pcVar3;
            if (acStack_117[0] == '\0') goto LAB_0c5429f2;
          }
          *pcVar3 = '\0';
          iVar1 = FUN_0ca27f7c(&uStack_118,0x1fd);
          if (iVar1 < 0) {
            piVar2 = (int *)FUN_0ca40254();
            if (*piVar2 != 0x11) goto LAB_0c542a00;
            *pcVar3 = '/';
          }
          else {
            *pcVar3 = '/';
          }
          pcVar3 = pcVar3 + 1;
          acStack_117[0] = *pcVar3;
        } while (acStack_117[0] != '\0');
      }
LAB_0c5429f2:
      iVar1 = FUN_0ca27f7c(&uStack_118,0x1fd);
      if (iVar1 < 0) {
LAB_0c542a00:
        piVar2 = (int *)FUN_0ca40254();
        return -*piVar2;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


