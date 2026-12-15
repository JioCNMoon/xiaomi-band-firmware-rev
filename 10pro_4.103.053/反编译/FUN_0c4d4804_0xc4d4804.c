// FUN_0c4d4804 @ 0xc4d4804  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4d4804(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc211c0,0x2cc211ac,0x94);
    return;
  }
  iVar9 = param_2[5];
  if (iVar9 != 0) {
    piVar1 = *(int **)(iVar9 + 0x1c);
    piVar10 = *(int **)(iVar9 + 0x18);
    do {
      piVar13 = piVar10;
      if (piVar13 == piVar1) goto LAB_0c4d4852;
      piVar10 = piVar13 + 1;
    } while (param_2 != (int *)*piVar13);
    if (piVar1 != piVar13) {
      piVar3 = piVar13;
      if (piVar10 != piVar1) {
        do {
          piVar6 = piVar10 + 1;
          piVar13 = piVar3;
          if (param_2 != (int *)*piVar10) {
            piVar13 = piVar3 + 1;
            *piVar3 = *piVar10;
          }
          piVar3 = piVar13;
          piVar10 = piVar6;
        } while (piVar6 != piVar1);
        if (*(int **)(iVar9 + 0x1c) == piVar13) goto LAB_0c4d4852;
      }
      *(int **)(iVar9 + 0x1c) = piVar13;
    }
  }
LAB_0c4d4852:
  param_2[5] = param_1;
  piVar1 = *(int **)(param_1 + 0x1c);
  piVar10 = *(int **)(param_1 + 0x18);
  if (piVar1 < *(int **)(param_1 + 0x20)) {
    if (piVar1 != piVar10) {
      iVar9 = (int)piVar1 - (int)(piVar10 + 1);
      piVar13 = (int *)((int)piVar10 + iVar9);
      piVar3 = piVar1;
      if (piVar13 < piVar1) {
        uVar11 = (int)piVar1 + (-1 - (int)piVar13);
        if (uVar11 < 0x1c) {
          *piVar1 = *piVar13;
          goto joined_r0x0c4d49f8;
        }
        piVar3 = (int *)(iVar9 + 4 + (int)piVar10);
        if (piVar1 == piVar3) {
          do {
            *piVar3 = *piVar13;
joined_r0x0c4d49f8:
            piVar13 = piVar13 + 1;
            piVar3 = piVar3 + 1;
          } while (piVar13 < piVar1);
        }
        else {
          uVar4 = (uVar11 >> 2) + 1;
          piVar3 = piVar13;
          piVar6 = piVar1;
          do {
            iVar5 = *piVar3;
            iVar7 = piVar3[1];
            piVar3 = piVar3 + 2;
            *piVar6 = iVar5;
            piVar6[1] = iVar7;
            piVar6 = piVar6 + 2;
          } while (piVar3 != piVar13 + (uVar4 & 0xfffffffe));
          if ((int)(uVar4 * -0x80000000) < 0) {
            piVar1[uVar4 & 0xfffffffe] = piVar13[uVar4 & 0xfffffffe];
          }
        }
        piVar3 = piVar1 + (uVar11 >> 2) + 1;
      }
      *(int **)(param_1 + 0x1c) = piVar3;
      if (iVar9 != 0) {
        func_0x0c595c58((int)piVar1 - iVar9,piVar10);
      }
      *piVar10 = (int)param_2;
      UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x3c);
      goto joined_r0x0c4d4988;
    }
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_2;
    }
    *(int **)(param_1 + 0x1c) = piVar1 + 1;
  }
  else {
    uVar11 = ((int)piVar1 - (int)piVar10 >> 2) + 1;
    if (0x3fffffff < uVar11) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = (int)*(int **)(param_1 + 0x20) - (int)piVar10;
    uVar4 = (int)uVar8 >> 2;
    if (uVar8 < 0x7ffffff9) {
      if (uVar4 * 2 < uVar11) {
        iVar9 = ((int)piVar1 - (int)piVar10) + 4;
        goto LAB_0c4d48fc;
      }
      if ((uVar4 & 0x7fffffff) != 0) {
        iVar9 = uVar4 << 3;
        goto LAB_0c4d48fc;
      }
      piVar13 = (int *)FUN_0c9c1e5c(4);
      piVar3 = piVar13 + 1;
      piVar1 = piVar3;
    }
    else {
      iVar9 = -4;
LAB_0c4d48fc:
      piVar13 = (int *)FUN_0c9c1e5c(iVar9);
      piVar3 = (int *)((int)piVar13 + iVar9);
      piVar1 = piVar13 + 1;
    }
    if (piVar13 != (int *)0x0) {
      *piVar13 = (int)param_2;
    }
    piVar2 = *(int **)(param_1 + 0x18);
    piVar6 = piVar10;
    piVar12 = piVar13;
    if (piVar2 != piVar10) {
      do {
        piVar6 = piVar6 + -1;
        piVar12[-1] = *piVar6;
        piVar12 = piVar12 + -1;
      } while (piVar6 != piVar2);
      piVar13 = (int *)((int)piVar13 + ~((int)piVar10 + (-4 - (int)piVar2) & 0xfffffffcU ^ 3));
    }
    if (*(int **)(param_1 + 0x1c) != piVar10) {
      iVar9 = (int)*(int **)(param_1 + 0x1c) - (int)piVar10;
      if ((iVar9 - 4U < 0x19) || (piVar1 == piVar10 + 1)) {
        piVar10 = piVar10 + -1;
        piVar6 = piVar1;
        do {
          piVar10 = piVar10 + 1;
          piVar12 = piVar6 + 1;
          *piVar6 = *piVar10;
          piVar6 = piVar12;
        } while ((int *)(iVar9 + (int)piVar1) != piVar12);
      }
      else {
        uVar11 = (iVar9 - 4U >> 2) + 1;
        piVar6 = piVar10;
        piVar12 = piVar1;
        do {
          iVar5 = *piVar6;
          iVar7 = piVar6[1];
          piVar6 = piVar6 + 2;
          *piVar12 = iVar5;
          piVar12[1] = iVar7;
          piVar12 = piVar12 + 2;
        } while (piVar10 + (uVar11 & 0xfffffffe) != piVar6);
        if ((uVar11 & 1) != 0) {
          piVar1[uVar11 & 0xfffffffe] = piVar10[uVar11 & 0xfffffffe];
        }
      }
      piVar1 = (int *)(iVar9 + (int)piVar1);
    }
    iVar9 = *(int *)(param_1 + 0x20);
    *(int **)(param_1 + 0x18) = piVar13;
    *(int **)(param_1 + 0x1c) = piVar1;
    *(int **)(param_1 + 0x20) = piVar3;
    if (piVar2 != (int *)0x0) {
      FUN_0c9c1eac(piVar2,iVar9 - (int)piVar2);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_2 + 0x3c);
joined_r0x0c4d4988:
  if (UNRECOVERED_JUMPTABLE != (code *)0xc4d42a5) {
                    /* WARNING: Could not recover jumptable at 0x0c4d48ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2);
    return;
  }
  if (1 < *(byte *)(param_2 + 0xe)) {
    return;
  }
  *(undefined1 *)(param_2 + 0xe) = 1;
  return;
}


