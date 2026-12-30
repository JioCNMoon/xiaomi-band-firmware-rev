// FUN_0c7f8370 @ 0xc7f8370  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7f8370(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
  if (param_2 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc99c9c,0x2cc99c90,0x81);
    return;
  }
  iVar1 = param_2[3];
  if (iVar1 != 0) {
    piVar9 = *(int **)(iVar1 + 0x14);
    piVar4 = *(int **)(iVar1 + 0x10);
    do {
      piVar2 = piVar4;
      if (piVar2 == piVar9) goto LAB_0c7f83bc;
      piVar4 = piVar2 + 1;
    } while (param_2 != (int *)*piVar2);
    if (piVar9 != piVar2) {
      piVar13 = piVar2;
      if (piVar4 != piVar9) {
        do {
          piVar5 = piVar4 + 1;
          piVar2 = piVar13;
          if (param_2 != (int *)*piVar4) {
            piVar2 = piVar13 + 1;
            *piVar13 = *piVar4;
          }
          piVar13 = piVar2;
          piVar4 = piVar5;
        } while (piVar9 != piVar5);
        if (*(int **)(iVar1 + 0x14) == piVar2) goto LAB_0c7f83bc;
      }
      *(int **)(iVar1 + 0x14) = piVar2;
    }
  }
LAB_0c7f83bc:
  param_2[3] = param_1;
  piVar9 = *(int **)(param_1 + 0x14);
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar9 == piVar4) {
    piVar2 = *(int **)(param_1 + 0x10);
    uVar10 = (int)piVar9 - (int)piVar2;
    uVar7 = (int)uVar10 >> 2;
    if (0x3fffffff < uVar7 + 1) {
      heapcheck();
      *(short *)(uVar10 + 6) = (short)uVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar10 < 0x7ffffff9) {
      if (uVar7 * 2 < uVar7 + 1) {
        iVar1 = uVar10 + 4;
        goto LAB_0c7f846e;
      }
      if ((uVar7 & 0x7fffffff) != 0) {
        iVar1 = uVar7 << 3;
        goto LAB_0c7f846e;
      }
      iVar3 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = -4;
LAB_0c7f846e:
      iVar3 = FUN_0c689664(iVar1);
      piVar9 = *(int **)(param_1 + 0x14);
      piVar2 = *(int **)(param_1 + 0x10);
      piVar4 = *(int **)(param_1 + 0x18);
      iVar1 = iVar3 + iVar1;
    }
    piVar13 = (int *)(iVar3 + uVar10);
    if (piVar13 != (int *)0x0) {
      *(int **)(iVar3 + uVar10) = param_2;
    }
    piVar12 = piVar13 + 1;
    piVar5 = piVar9;
    piVar11 = piVar13;
    if (piVar2 != piVar9) {
      do {
        piVar8 = piVar5;
        piVar5 = piVar8 + -1;
        piVar11[-1] = *piVar5;
        piVar11 = piVar11 + -1;
      } while (piVar2 != piVar5);
      piVar13 = (int *)((int)piVar13 + ~((int)piVar9 - (int)piVar8 & 0xfffffffcU ^ 3));
    }
    *(int **)(param_1 + 0x10) = piVar13;
    *(int **)(param_1 + 0x14) = piVar12;
    *(int *)(param_1 + 0x18) = iVar1;
    if (piVar2 != (int *)0x0) {
      FUN_0c688864(piVar2,(int)piVar4 - (int)piVar2);
      pcVar6 = *(code **)(*param_2 + 0x3c);
      goto joined_r0x0c7f8460;
    }
  }
  else {
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)param_2;
    }
    *(int **)(param_1 + 0x14) = piVar9 + 1;
  }
  pcVar6 = *(code **)(*param_2 + 0x3c);
joined_r0x0c7f8460:
  if (pcVar6 != (code *)&UNK_0c8b80ed) {
    (*pcVar6)(param_2);
    return;
  }
  if (1 < *(byte *)(param_2 + 0xc)) {
    return;
  }
  *(undefined1 *)(param_2 + 0xc) = 1;
  return;
}


