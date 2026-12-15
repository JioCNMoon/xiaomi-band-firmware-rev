// FUN_0c71c978 @ 0xc71c978  (thumb)

char * FUN_0c71c978(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  char *pcVar6;
  undefined4 unaff_r7;
  char *pcVar7;
  undefined4 in_lr;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((param_2 == (char *)0x0) || (param_3 == (char *)0x0)) {
    return param_1;
  }
  FUN_0ca4ecfc(param_2,param_1);
  cVar2 = *param_2;
  pcVar6 = param_2;
  while (cVar2 != '\0') {
    while (cVar2 == ' ') {
      *pcVar6 = '_';
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar6;
      if (cVar2 == '\0') goto LAB_0c71c9a4;
    }
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar6;
  }
LAB_0c71c9a4:
  pcVar1 = (char *)FUN_0ca4ed4c(param_2,param_3);
  pcVar6 = pcVar1;
  if (((char *)0x3 < pcVar1) &&
     (pcVar6 = (char *)func_0x0c597140(pcVar1 + -4 + (int)param_2,0x2cc7de30), pcVar6 == (char *)0x0
     )) {
    return (char *)0x0;
  }
  if (param_3 <= pcVar1 + 4) {
    return pcVar6;
  }
  if (param_3 == (char *)0x0) {
    iVar5 = 0;
    pcVar6 = (char *)0x0;
LAB_0ca4ecec:
    iVar5 = func_0x0cbbb1f8(0x2cc7de30,0x2cc7de30,iVar5,param_4,unaff_r4,unaff_r5,unaff_r7,in_lr);
    return pcVar6 + iVar5;
  }
  pcVar1 = param_3 + (int)param_2;
  pcVar3 = param_2;
  do {
    param_4 = pcVar3 + 1;
    if (*pcVar3 == '\0') {
      pcVar6 = pcVar3 + -(int)param_2;
      pcVar1 = pcVar3;
      goto joined_r0x0ca4eca6;
    }
    pcVar3 = param_4;
  } while (pcVar1 != param_4);
  pcVar6 = pcVar1 + -(int)param_2;
joined_r0x0ca4eca6:
  iVar5 = (int)param_3 - (int)pcVar6;
  if (iVar5 == 0) goto LAB_0ca4ecec;
  pcVar3 = (char *)0x2cc7de30;
  cVar2 = cRam2cc7de30;
  if (cRam2cc7de30 == '\0') goto LAB_0ca4ecc2;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) goto LAB_0ca4eccc;
    pcVar7 = pcVar1 + 1;
    *pcVar1 = cVar2;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar3;
    pcVar4 = pcVar3;
    pcVar1 = pcVar7;
  } while (cVar2 != '\0');
  goto LAB_0ca4ecbe;
  while (pcVar3 = pcVar3 + 2, pcVar4 = pcVar3, *pcVar3 != '\0') {
LAB_0ca4eccc:
    pcVar4 = pcVar3 + 1;
    if (pcVar3[1] == '\0') break;
  }
LAB_0ca4ecbe:
  pcVar6 = pcVar6 + (int)(pcVar4 + -0x2cc7de30);
LAB_0ca4ecc2:
  *pcVar1 = '\0';
  return pcVar6;
}


