// FUN_0ca4ec80 @ 0xca4ec80  (thumb)

char * FUN_0ca4ec80(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (param_3 == 0) {
    pcVar3 = (char *)0x0;
LAB_0ca4ecec:
    iVar1 = func_0x0cbbb1f8(param_2);
    return pcVar3 + iVar1;
  }
  pcVar7 = param_1 + param_3;
  pcVar5 = param_1;
  do {
    pcVar3 = pcVar5 + 1;
    if (*pcVar5 == '\0') {
      pcVar3 = pcVar5 + -(int)param_1;
      pcVar7 = pcVar5;
      goto joined_r0x0ca4eca6;
    }
    pcVar5 = pcVar3;
  } while (pcVar7 != pcVar3);
  pcVar3 = pcVar7 + -(int)param_1;
joined_r0x0ca4eca6:
  param_3 = param_3 - (int)pcVar3;
  if (param_3 == 0) goto LAB_0ca4ecec;
  cVar2 = *param_2;
  pcVar5 = param_2;
  if (cVar2 == '\0') goto LAB_0ca4ecc2;
  do {
    param_3 = param_3 + -1;
    if (param_3 == 0) goto LAB_0ca4eccc;
    pcVar6 = pcVar7 + 1;
    *pcVar7 = cVar2;
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
    pcVar4 = pcVar5;
    pcVar7 = pcVar6;
  } while (cVar2 != '\0');
  goto LAB_0ca4ecbe;
  while (pcVar5 = pcVar5 + 2, pcVar4 = pcVar5, *pcVar5 != '\0') {
LAB_0ca4eccc:
    pcVar4 = pcVar5 + 1;
    if (pcVar5[1] == '\0') break;
  }
LAB_0ca4ecbe:
  pcVar3 = pcVar4 + ((int)pcVar3 - (int)param_2);
LAB_0ca4ecc2:
  *pcVar7 = '\0';
  return pcVar3;
}


