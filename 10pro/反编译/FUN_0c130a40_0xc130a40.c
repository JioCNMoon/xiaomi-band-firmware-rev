// FUN_0c130a40 @ 0xc130a40  (thumb)

char * FUN_0c130a40(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (param_3 == 0) {
    pcVar3 = (char *)0x0;
LAB_0c130aa8:
    iVar1 = func_0x0c4c85b0(param_2);
    return pcVar3 + iVar1;
  }
  pcVar7 = param_1 + param_3;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      pcVar3 = pcVar2 + -(int)param_1;
      pcVar7 = pcVar2;
      goto joined_r0x0c130a64;
    }
    pcVar2 = pcVar3;
  } while (pcVar7 != pcVar3);
  pcVar3 = pcVar7 + -(int)param_1;
joined_r0x0c130a64:
  param_3 = param_3 - (int)pcVar3;
  if (param_3 == 0) goto LAB_0c130aa8;
  cVar5 = *param_2;
  pcVar2 = param_2;
  if (cVar5 == '\0') goto LAB_0c130a82;
  do {
    param_3 = param_3 + -1;
    if (param_3 == 0) goto LAB_0c130a8c;
    pcVar6 = pcVar7 + 1;
    *pcVar7 = cVar5;
    pcVar4 = pcVar2 + 1;
    cVar5 = *pcVar4;
    pcVar2 = pcVar4;
    pcVar7 = pcVar6;
  } while (cVar5 != '\0');
  goto LAB_0c130a7e;
  while (pcVar2 = pcVar2 + 2, pcVar4 = pcVar2, *pcVar2 != '\0') {
LAB_0c130a8c:
    pcVar4 = pcVar2 + 1;
    if (pcVar2[1] == '\0') break;
  }
LAB_0c130a7e:
  pcVar3 = pcVar4 + ((int)pcVar3 - (int)param_2);
LAB_0c130a82:
  *pcVar7 = '\0';
  return pcVar3;
}


