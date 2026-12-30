// FUN_0c130a14 @ 0xc130a14  (thumb)

char * FUN_0c130a14(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  
  uVar1 = FUN_0c1306fc();
  if (param_2 != 0) {
    FUN_0c130ab8(param_2,uVar1,param_3);
    return (char *)0x0;
  }
  uVar10 = FUN_0c124180(0x2cb2a354,0x3a);
  pcVar3 = (char *)((ulonglong)uVar10 >> 0x20);
  pcVar6 = (char *)uVar10;
  if (param_2 == 0) {
    pcVar6 = (char *)0x0;
LAB_0c130aa8:
    iVar2 = func_0x0c4c85b0(pcVar3);
    return pcVar6 + iVar2;
  }
  pcVar9 = pcVar6 + param_2;
  pcVar4 = pcVar6;
  do {
    pcVar5 = pcVar4 + 1;
    if (*pcVar4 == '\0') {
      pcVar6 = pcVar4 + -(int)pcVar6;
      pcVar9 = pcVar4;
      goto joined_r0x0c130a64;
    }
    pcVar4 = pcVar5;
  } while (pcVar9 != pcVar5);
  pcVar6 = pcVar9 + -(int)pcVar6;
joined_r0x0c130a64:
  param_2 = param_2 - (int)pcVar6;
  if (param_2 == 0) goto LAB_0c130aa8;
  cVar7 = *pcVar3;
  pcVar4 = pcVar3;
  if (cVar7 == '\0') goto LAB_0c130a82;
  do {
    param_2 = param_2 + -1;
    if (param_2 == 0) goto LAB_0c130a8c;
    pcVar8 = pcVar9 + 1;
    *pcVar9 = cVar7;
    pcVar5 = pcVar4 + 1;
    cVar7 = *pcVar5;
    pcVar4 = pcVar5;
    pcVar9 = pcVar8;
  } while (cVar7 != '\0');
  goto LAB_0c130a7e;
  while (pcVar4 = pcVar4 + 2, pcVar5 = pcVar4, *pcVar4 != '\0') {
LAB_0c130a8c:
    pcVar5 = pcVar4 + 1;
    if (pcVar4[1] == '\0') break;
  }
LAB_0c130a7e:
  pcVar6 = pcVar5 + ((int)pcVar6 - (int)pcVar3);
LAB_0c130a82:
  *pcVar9 = '\0';
  return pcVar6;
}


