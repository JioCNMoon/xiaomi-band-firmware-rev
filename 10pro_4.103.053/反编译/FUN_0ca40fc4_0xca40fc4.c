// FUN_0ca40fc4 @ 0xca40fc4  (thumb)

char * FUN_0ca40fc4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x2cc774f8;
  }
  if (*param_1 == '\0') {
    return (char *)0x2cc774f8;
  }
  iVar1 = func_0x0cbbb1f8();
  pcVar2 = (char *)(uint)(byte)param_1[iVar1 + -1];
  pcVar3 = param_1 + iVar1 + -1;
  if (pcVar2 == (char *)0x2f) {
    if (1 < iVar1) {
      iVar1 = (iVar1 + -2) - (int)pcVar3;
      pcVar2 = pcVar3;
      do {
        *pcVar3 = '\0';
        pcVar2 = pcVar2 + -1;
        pcVar3 = pcVar3 + (int)(param_1 + iVar1);
        if (*pcVar2 != '/') goto LAB_0ca41006;
      } while (pcVar3 != param_1);
    }
  }
  else {
LAB_0ca41006:
    pcVar2 = (char *)FUN_0ca4eed4(param_1,0x2f,pcVar2,pcVar3,param_4);
    if (pcVar2 == (char *)0x0) {
      return (char *)0x2cc774f8;
    }
    while (pcVar2 != param_1) {
      pcVar3 = pcVar2 + -1;
      *pcVar2 = '\0';
      pcVar2 = pcVar3;
      if (*pcVar3 != '/') {
        return param_1;
      }
    }
  }
  return (char *)0x2cbef188;
}


