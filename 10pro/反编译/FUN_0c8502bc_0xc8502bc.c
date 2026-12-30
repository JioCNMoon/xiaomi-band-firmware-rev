// FUN_0c8502bc @ 0xc8502bc  (thumb)

undefined4 FUN_0c8502bc(char *param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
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
    pcVar1 = (char *)0x2;
    pcVar5 = (char *)0x1;
    pcVar6 = (char *)0x2cb9e350;
    goto LAB_0c8502e4;
  }
  iVar2 = func_0x0c4c85b0();
  pcVar6 = param_1 + iVar2 + -1;
  if (param_1 < pcVar6) {
    do {
      pcVar5 = pcVar6 + -1;
      pcVar7 = pcVar6;
      if (*pcVar6 != '/') break;
      pcVar6 = pcVar5;
      pcVar7 = param_1;
    } while (pcVar5 != param_1);
    pcVar6 = pcVar7;
    if (param_1 == pcVar7) {
LAB_0c85035a:
      pcVar1 = (char *)0x2;
      if (*pcVar6 == '/') {
        pcVar6 = (char *)0x2cb47aa8;
      }
      pcVar5 = (char *)0x1;
      goto LAB_0c8502e4;
    }
    pcVar3 = pcVar7;
    if (param_1 < pcVar7) {
      do {
        pcVar6 = pcVar3 + -1;
        if (pcVar3[-1] == '/') {
          pcVar5 = pcVar7 + (1 - (int)pcVar3);
          pcVar1 = pcVar7 + (2 - (int)pcVar3);
          pcVar6 = pcVar3;
          goto LAB_0c8502e4;
        }
        pcVar3 = pcVar6;
      } while (pcVar6 != param_1);
      pcVar5 = pcVar7 + (1 - (int)param_1);
      pcVar1 = pcVar7 + (2 - (int)param_1);
      goto LAB_0c8502e4;
    }
  }
  else {
    pcVar7 = pcVar6;
    if (param_1 == pcVar6) goto LAB_0c85035a;
  }
  pcVar1 = (char *)0x2;
  pcVar5 = (char *)0x1;
  pcVar6 = pcVar7;
LAB_0c8502e4:
  if (pcVar4 < pcVar1) {
    *param_3 = pcVar1;
    return 0xffffffff;
  }
  func_0x0c4c8db0(param_2,pcVar6,pcVar5);
  pcVar5[param_2] = '\0';
  return 0;
}


