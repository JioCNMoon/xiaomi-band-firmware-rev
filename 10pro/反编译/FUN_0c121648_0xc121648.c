// FUN_0c121648 @ 0xc121648  (thumb)

int * FUN_0c121648(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  
  if (piRam200c856c == (int *)0x200c856c) {
    return (int *)0x0;
  }
  pcVar8 = (char *)0xffffffff;
  piVar7 = (int *)0x0;
  piVar6 = piRam200c856c;
  while (pcVar1 = (char *)piVar6[-0x2d], (char *)piVar6[-0x2d] == (char *)0x0) {
LAB_0c1216f4:
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x200c856c) {
      return piVar7;
    }
  }
  do {
    pcVar10 = pcVar1;
    cVar4 = *pcVar10;
    pcVar1 = pcVar10 + 1;
  } while (cVar4 == '/');
  cVar5 = *param_1;
  pcVar1 = param_1;
  while (pcVar2 = pcVar1, cVar5 == '/') {
    pcVar2 = pcVar1 + 1;
    cVar5 = *pcVar2;
    if (cVar5 != '/') break;
    pcVar1 = pcVar1 + 2;
    cVar5 = *pcVar1;
  }
  pcVar1 = (char *)0x0;
LAB_0c121680:
  if (cVar4 != '\0') {
    do {
      if (cVar5 == '\0') break;
      iVar9 = (int)pcVar1 - (int)pcVar2;
      while ((pcVar1 = pcVar2 + iVar9, cVar4 != '\0' && (cVar4 != '/'))) {
        if (cVar5 == '\0') goto LAB_0c1216ce;
        if ((cVar5 == '/') || (cVar5 != cVar4)) goto LAB_0c121728;
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar2;
        pcVar10 = pcVar10 + 1;
        cVar4 = *pcVar10;
      }
      if ((cVar5 != '\0') && (cVar5 != '/')) {
LAB_0c121728:
        cVar5 = '\0';
        goto LAB_0c1216ce;
      }
      while (cVar4 == '/') {
        pcVar10 = pcVar10 + 1;
        cVar4 = *pcVar10;
      }
      if (cVar5 != '/') goto code_r0x0c1216bc;
      do {
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar2;
      } while (cVar5 == '/');
      if (cVar4 == '\0') break;
    } while( true );
  }
  cVar5 = '\x01';
LAB_0c1216ce:
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 == '/');
  cVar4 = *pcVar10;
  while ((cVar4 == '/' && (cVar4 = pcVar10[1], cVar4 == '/'))) {
    pcVar10 = pcVar10 + 2;
    cVar4 = *pcVar10;
  }
  if (((cVar4 == '\0') && (cVar5 != '\0')) && ((int)pcVar8 < (int)pcVar1)) {
    *param_2 = pcVar3;
    piVar7 = piVar6 + -0x2d;
    pcVar8 = pcVar1;
  }
  goto LAB_0c1216f4;
code_r0x0c1216bc:
  cVar5 = '\0';
  goto LAB_0c121680;
}


