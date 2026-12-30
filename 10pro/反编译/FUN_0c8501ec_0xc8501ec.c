// FUN_0c8501ec @ 0xc8501ec  (thumb)

undefined4 FUN_0c8501ec(char *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  pcVar4 = (char *)*param_3;
  if (pcVar4 == (char *)0x0) {
    return 0xffffffff;
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    pcVar3 = (char *)0x2;
    pcVar5 = (char *)0x1;
    param_1 = (char *)0x2cb9e350;
    goto LAB_0c850218;
  }
  iVar2 = func_0x0c4c85b0();
  pcVar3 = param_1 + iVar2 + -1;
  pcVar5 = pcVar3;
  if (param_1 < pcVar3) {
    do {
      pcVar6 = pcVar5 + -1;
      pcVar3 = pcVar5;
      if (*pcVar5 != '/') break;
      pcVar3 = param_1;
      pcVar5 = pcVar6;
    } while (pcVar6 != param_1);
    if (pcVar3 <= param_1) goto LAB_0c850266;
    do {
      pcVar5 = pcVar3 + -1;
      if (*pcVar3 == '/') goto LAB_0c850266;
      pcVar3 = pcVar5;
    } while (pcVar5 != param_1);
  }
  else {
LAB_0c850266:
    if (param_1 != pcVar3) {
      do {
        pcVar3 = pcVar3 + -1;
        if (pcVar3 <= param_1) break;
      } while (*pcVar3 == '/');
      pcVar5 = pcVar3 + (1 - (int)param_1);
      pcVar3 = pcVar3 + (2 - (int)param_1);
      goto LAB_0c850218;
    }
  }
  cVar1 = *param_1;
  param_1 = (char *)0x2cb47aa8;
  pcVar3 = (char *)0x2;
  pcVar5 = (char *)0x1;
  if (cVar1 != '/') {
    param_1 = (char *)0x2cb9e350;
  }
LAB_0c850218:
  if (pcVar4 < pcVar3) {
    *param_3 = pcVar3;
    return 0xffffffff;
  }
  func_0x0c4c8db0(param_2,param_1,pcVar5,pcVar3,param_4);
  pcVar5[param_2] = '\0';
  return 0;
}


