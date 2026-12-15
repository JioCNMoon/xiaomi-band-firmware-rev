// FUN_0ca4ec54 @ 0xca4ec54  (thumb)

char * FUN_0ca4ec54(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  undefined8 uVar10;
  
  uVar1 = FUN_0ca4e8c0();
  if (param_2 != 0) {
    FUN_0ca4ecfc(param_2,uVar1,param_3);
    return (char *)0x0;
  }
  cVar9 = '\0';
  uVar10 = FUN_0ca3dfe4(0x2ccfd574);
  pcVar3 = (char *)((ulonglong)uVar10 >> 0x20);
  pcVar6 = (char *)uVar10;
  if (cVar9 == '\0') {
    return (char *)(param_2 - (int)pcVar6);
  }
  if (param_2 == 0) {
    pcVar6 = (char *)0x0;
LAB_0ca4ecec:
    iVar2 = func_0x0cbbb1f8(pcVar3);
    return pcVar6 + iVar2;
  }
  pcVar8 = pcVar6 + param_2;
  pcVar5 = pcVar6;
  do {
    pcVar4 = pcVar5 + 1;
    if (*pcVar5 == '\0') {
      pcVar6 = pcVar5 + -(int)pcVar6;
      pcVar8 = pcVar5;
      goto joined_r0x0ca4eca6;
    }
    pcVar5 = pcVar4;
  } while (pcVar8 != pcVar4);
  pcVar6 = pcVar8 + -(int)pcVar6;
joined_r0x0ca4eca6:
  param_2 = param_2 - (int)pcVar6;
  if (param_2 == 0) goto LAB_0ca4ecec;
  cVar9 = *pcVar3;
  pcVar5 = pcVar3;
  if (cVar9 == '\0') goto LAB_0ca4ecc2;
  do {
    param_2 = param_2 + -1;
    if (param_2 == 0) goto LAB_0ca4eccc;
    pcVar7 = pcVar8 + 1;
    *pcVar8 = cVar9;
    pcVar5 = pcVar5 + 1;
    cVar9 = *pcVar5;
    pcVar4 = pcVar5;
    pcVar8 = pcVar7;
  } while (cVar9 != '\0');
  goto LAB_0ca4ecbe;
  while (pcVar5 = pcVar5 + 2, pcVar4 = pcVar5, *pcVar5 != '\0') {
LAB_0ca4eccc:
    pcVar4 = pcVar5 + 1;
    if (pcVar5[1] == '\0') break;
  }
LAB_0ca4ecbe:
  pcVar6 = pcVar4 + ((int)pcVar6 - (int)pcVar3);
LAB_0ca4ecc2:
  *pcVar8 = '\0';
  return pcVar6;
}


