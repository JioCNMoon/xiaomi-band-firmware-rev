// FUN_0ca3aeb4 @ 0xca3aeb4  (thumb)

int * FUN_0ca3aeb4(char *param_1,undefined4 *param_2)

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
  
  if (piRam200ee690 == (int *)0x200ee690) {
    return (int *)0x0;
  }
  pcVar8 = (char *)0xffffffff;
  piVar7 = (int *)0x0;
  piVar6 = piRam200ee690;
  while (pcVar1 = (char *)piVar6[-0x2f], (char *)piVar6[-0x2f] == (char *)0x0) {
LAB_0ca3af60:
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x200ee690) {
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
LAB_0ca3aeec:
  if (cVar4 != '\0') {
    do {
      if (cVar5 == '\0') break;
      iVar9 = (int)pcVar1 - (int)pcVar2;
      while ((pcVar1 = pcVar2 + iVar9, cVar4 != '\0' && (cVar4 != '/'))) {
        if (cVar5 == '\0') goto LAB_0ca3af3a;
        if ((cVar5 == '/') || (cVar5 != cVar4)) goto LAB_0ca3af94;
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar2;
        pcVar10 = pcVar10 + 1;
        cVar4 = *pcVar10;
      }
      if ((cVar5 != '\0') && (cVar5 != '/')) {
LAB_0ca3af94:
        cVar5 = '\0';
        goto LAB_0ca3af3a;
      }
      while (cVar4 == '/') {
        pcVar10 = pcVar10 + 1;
        cVar4 = *pcVar10;
      }
      if (cVar5 != '/') goto code_r0x0ca3af28;
      do {
        pcVar2 = pcVar2 + 1;
        cVar5 = *pcVar2;
      } while (cVar5 == '/');
      if (cVar4 == '\0') break;
    } while( true );
  }
  cVar5 = '\x01';
LAB_0ca3af3a:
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
    piVar7 = piVar6 + -0x2f;
    pcVar8 = pcVar1;
  }
  goto LAB_0ca3af60;
code_r0x0ca3af28:
  cVar5 = '\0';
  goto LAB_0ca3aeec;
}


