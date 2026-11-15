// FUN_0c1252e8 @ 0xc1252e8  (FUN_0c3a2658)

char * FUN_0c1252e8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x2cb9e350;
  }
  if (*param_1 == '\0') {
    return (char *)0x2cb9e350;
  }
  uVar1 = func_0x0c4c85b0();
  pcVar3 = (char *)(uint)(byte)param_1[uVar1 - 1];
  pcVar4 = param_1 + (uVar1 - 1);
  if (pcVar3 == (char *)0x2f) {
    if (1 < uVar1) {
      iVar2 = (uVar1 - 2) - (int)pcVar4;
      pcVar3 = pcVar4;
      do {
        *pcVar4 = '\0';
        pcVar3 = pcVar3 + -1;
        pcVar4 = pcVar4 + (int)(param_1 + iVar2);
        if (*pcVar3 != '/') goto LAB_0c125326;
      } while (pcVar4 != param_1);
    }
  }
  else {
LAB_0c125326:
    iVar2 = func_0x0c130c74(param_1,0x2f,pcVar3,pcVar4,param_4);
    if (iVar2 != 0) {
      return (char *)(iVar2 + 1);
    }
  }
  return param_1;
}


