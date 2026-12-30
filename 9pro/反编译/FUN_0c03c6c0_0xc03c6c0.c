// FUN_0c03c6c0 @ 0xc03c6c0  (thumb)

undefined4 FUN_0c03c6c0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  int iVar16;
  char *pcVar15;
  
  pcVar10 = (char *)0x2c5da52c;
  if (param_2 != (char *)0x0) {
    pcVar10 = param_2;
  }
  pcVar11 = (char *)(param_1 + 0x90);
  pcVar15 = pcVar10;
  do {
    pcVar14 = pcVar15 + 1;
    cVar7 = *pcVar15;
    pcVar12 = pcVar11;
    if (cVar7 == '\0') break;
    iVar1 = SeApi_WiredEnable_lower_layer(cVar7);
    if (iVar1 != 0) {
      cVar7 = '_';
    }
    pcVar12 = pcVar11 + 1;
    *pcVar11 = cVar7;
    pcVar11 = pcVar12;
    pcVar15 = pcVar14;
  } while (pcVar14 != pcVar10 + 0x1f);
  piVar8 = (int *)0x0;
  *pcVar12 = '\0';
  iVar1 = func_0x0c434888(pcVar10);
  uVar13 = iVar1 + 1;
  if (param_3 == 0) {
    piVar8 = (int *)0x0;
LAB_0c03c70c:
    iVar1 = ((int)piVar8 + 2) * 4;
    piVar2 = (int *)FUN_0c06ec44(param_1,uVar13 + ((int)piVar8 + 2) * 4);
    piVar8 = piVar2;
    if (piVar2 == (int *)0x0) {
      uVar5 = 0x250;
LAB_0c03c756:
      piVar2 = (int *)FUN_0c064b8a(0x2c5d8fc3,uVar5,0);
    }
    iVar16 = (int)piVar2 + iVar1;
    *piVar2 = iVar16;
    iVar3 = func_0x0c434888(pcVar10);
    FUN_0c0669c8(iVar16,pcVar10,uVar13);
    iVar6 = uVar13 - (iVar3 + 1);
    iVar3 = iVar16 + iVar3 + 1;
    puVar9 = (undefined4 *)(param_3 + -4);
    piVar2 = piVar8;
    while ((int *)(iVar1 + -8 + (int)piVar8) != piVar2) {
      piVar2 = piVar2 + 1;
      *piVar2 = iVar3;
      puVar9 = puVar9 + 1;
      iVar4 = func_0x0c434888(*puVar9);
      FUN_0c0669c8(iVar3,*puVar9,iVar6);
      iVar3 = iVar3 + iVar4 + 1;
      iVar6 = iVar6 - (iVar4 + 1);
    }
    uVar5 = 0;
    *(undefined4 *)(iVar16 + -4) = 0;
    *(int **)(*(int *)(*(int *)(param_1 + 8) + 0x34) + 0x10) = piVar8;
  }
  else {
    iVar1 = 0x101;
    do {
      if (*(int *)(param_3 + (int)piVar8 * 4) == 0) goto LAB_0c03c70c;
      iVar3 = func_0x0c434888();
      uVar13 = uVar13 + iVar3 + 1;
      if (*(uint *)(param_1 + 0x40) <= uVar13) {
        uVar5 = 0x234;
        goto LAB_0c03c756;
      }
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar8 != (int *)0x101);
    uVar5 = 0xfffffff9;
  }
  return uVar5;
}


