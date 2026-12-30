// FUN_0c125344 @ 0xc125344  (thumb)

char * FUN_0c125344(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x2cb9e350;
  }
  if (*param_1 == '\0') {
    return (char *)0x2cb9e350;
  }
  uVar2 = func_0x0c4c85b0();
  pcVar3 = (char *)(uint)(byte)param_1[uVar2 - 1];
  pcVar4 = param_1 + (uVar2 - 1);
  if (pcVar3 == (char *)0x2f) {
    if (1 < uVar2) {
      iVar1 = (uVar2 - 2) - (int)pcVar4;
      pcVar3 = pcVar4;
      do {
        *pcVar4 = '\0';
        pcVar3 = pcVar3 + -1;
        pcVar4 = pcVar4 + (int)(param_1 + iVar1);
        if (*pcVar3 != '/') goto LAB_0c125382;
      } while (pcVar4 != param_1);
    }
  }
  else {
LAB_0c125382:
    pcVar3 = (char *)FUN_0c130c74(param_1,0x2f,pcVar3,pcVar4,param_4);
    if (pcVar3 == (char *)0x0) {
      return (char *)0x2cb9e350;
    }
    while (pcVar3 != param_1) {
      pcVar4 = pcVar3 + -1;
      *pcVar3 = '\0';
      pcVar3 = pcVar4;
      if (*pcVar4 != '/') {
        return param_1;
      }
    }
  }
  return (char *)0x2cb47aa8;
}


