// FUN_0c3f1380 @ 0xc3f1380  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3f1380(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  
  piVar3 = *(int **)(param_1 + 0xd8);
  piVar9 = *(int **)(param_1 + 0xdc);
  piVar5 = piVar3;
  if (piVar9 == piVar3) {
    if (piVar9 != *(int **)(param_1 + 0xe0)) goto LAB_0c3f13b2;
    uVar6 = 1;
    uVar11 = 0;
LAB_0c3f13fa:
    iVar10 = uVar6 << 2;
  }
  else {
    do {
      piVar13 = piVar5 + 1;
      if (*piVar5 == param_2) {
        return;
      }
      piVar5 = piVar13;
    } while (piVar9 != piVar13);
    piVar5 = *(int **)(param_1 + 0xe0);
    if (piVar9 != piVar5) {
LAB_0c3f13b2:
      if (piVar9 != (int *)0x0) {
        *piVar9 = param_2;
      }
      *(int **)(param_1 + 0xdc) = piVar9 + 1;
      return;
    }
    uVar11 = (int)piVar9 - (int)piVar3;
    uVar1 = (int)uVar11 >> 2;
    uVar6 = uVar1 + 1;
    if (0x3fffffff < uVar6) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar11 < 0x7ffffff9) {
      if (uVar1 * 2 < uVar6) goto LAB_0c3f13fa;
      if ((uVar1 & 0x7fffffff) == 0) {
        iVar4 = 0;
        iVar10 = 0;
        goto LAB_0c3f1414;
      }
      iVar10 = uVar1 << 3;
    }
    else {
      iVar10 = -4;
    }
  }
  iVar4 = FUN_0c9c1e5c(iVar10);
  piVar9 = *(int **)(param_1 + 0xdc);
  piVar3 = *(int **)(param_1 + 0xd8);
  piVar5 = *(int **)(param_1 + 0xe0);
  iVar10 = iVar10 + iVar4;
LAB_0c3f1414:
  piVar13 = (int *)(iVar4 + uVar11);
  if (piVar13 != (int *)0x0) {
    *(int *)(iVar4 + uVar11) = param_2;
  }
  piVar12 = piVar13 + 1;
  piVar7 = piVar13;
  piVar2 = piVar9;
  if (piVar9 != piVar3) {
    do {
      piVar8 = piVar2;
      piVar2 = piVar8 + -1;
      piVar7[-1] = *piVar2;
      piVar7 = piVar7 + -1;
    } while (piVar3 != piVar2);
    piVar13 = (int *)((int)piVar13 + ~((int)piVar9 - (int)piVar8 & 0xfffffffcU ^ 3));
  }
  *(int **)(param_1 + 0xd8) = piVar13;
  *(int **)(param_1 + 0xdc) = piVar12;
  *(int *)(param_1 + 0xe0) = iVar10;
  if (piVar3 == (int *)0x0) {
    return;
  }
  FUN_0c9c1e9c(piVar3,(int)piVar5 - (int)piVar3);
  return;
}


