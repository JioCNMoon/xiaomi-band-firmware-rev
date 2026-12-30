// FUN_0c7f84c0 @ 0xc7f84c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7f84c0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  
  if (param_2 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc99ce8,0x2cc99cd4,0x8d);
    return;
  }
  iVar10 = param_2[3];
  if (iVar10 != 0) {
    piVar1 = *(int **)(iVar10 + 0x14);
    piVar11 = *(int **)(iVar10 + 0x10);
    do {
      piVar14 = piVar11;
      if (piVar14 == piVar1) goto LAB_0c7f850e;
      piVar11 = piVar14 + 1;
    } while (param_2 != (int *)*piVar14);
    if (piVar1 != piVar14) {
      piVar3 = piVar14;
      if (piVar11 != piVar1) {
        do {
          piVar6 = piVar11 + 1;
          piVar14 = piVar3;
          if (param_2 != (int *)*piVar11) {
            piVar14 = piVar3 + 1;
            *piVar3 = *piVar11;
          }
          piVar3 = piVar14;
          piVar11 = piVar6;
        } while (piVar6 != piVar1);
        if (*(int **)(iVar10 + 0x14) == piVar14) goto LAB_0c7f850e;
      }
      *(int **)(iVar10 + 0x14) = piVar14;
    }
  }
LAB_0c7f850e:
  param_2[3] = param_1;
  piVar1 = *(int **)(param_1 + 0x14);
  piVar11 = *(int **)(param_1 + 0x10);
  if (piVar1 < *(int **)(param_1 + 0x18)) {
    if (piVar1 != piVar11) {
      iVar10 = (int)piVar1 - (int)(piVar11 + 1);
      piVar14 = (int *)((int)piVar11 + iVar10);
      piVar3 = piVar1;
      if (piVar14 < piVar1) {
        uVar12 = (int)piVar1 + (-1 - (int)piVar14);
        if (uVar12 < 0x1c) {
          *piVar1 = *piVar14;
          goto joined_r0x0c7f86b4;
        }
        piVar3 = (int *)(iVar10 + 4 + (int)piVar11);
        if (piVar1 == piVar3) {
          do {
            *piVar3 = *piVar14;
joined_r0x0c7f86b4:
            piVar14 = piVar14 + 1;
            piVar3 = piVar3 + 1;
          } while (piVar14 < piVar1);
        }
        else {
          uVar4 = (uVar12 >> 2) + 1;
          piVar3 = piVar14;
          piVar6 = piVar1;
          do {
            iVar5 = *piVar3;
            iVar7 = piVar3[1];
            piVar3 = piVar3 + 2;
            *piVar6 = iVar5;
            piVar6[1] = iVar7;
            piVar6 = piVar6 + 2;
          } while (piVar3 != piVar14 + (uVar4 & 0xfffffffe));
          if ((int)(uVar4 * -0x80000000) < 0) {
            piVar1[uVar4 & 0xfffffffe] = piVar14[uVar4 & 0xfffffffe];
          }
        }
        piVar3 = piVar1 + (uVar12 >> 2) + 1;
      }
      *(int **)(param_1 + 0x14) = piVar3;
      if (iVar10 != 0) {
        func_0x0c4c7d80((int)piVar1 - iVar10,piVar11);
      }
      *piVar11 = (int)param_2;
      pcVar8 = *(code **)(*param_2 + 0x3c);
      goto joined_r0x0c7f8644;
    }
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_2;
    }
    *(int **)(param_1 + 0x14) = piVar1 + 1;
  }
  else {
    uVar12 = ((int)piVar1 - (int)piVar11 >> 2) + 1;
    if (0x3fffffff < uVar12) {
      heapcheck();
      *(short *)((int)piVar11 + 6) = (short)piVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar9 = (int)*(int **)(param_1 + 0x18) - (int)piVar11;
    uVar4 = (int)uVar9 >> 2;
    if (uVar9 < 0x7ffffff9) {
      if (uVar4 * 2 < uVar12) {
        iVar10 = ((int)piVar1 - (int)piVar11) + 4;
        goto LAB_0c7f85b8;
      }
      if ((uVar4 & 0x7fffffff) != 0) {
        iVar10 = uVar4 << 3;
        goto LAB_0c7f85b8;
      }
      piVar14 = (int *)FUN_0c689664(4);
      piVar3 = piVar14 + 1;
      piVar1 = piVar3;
    }
    else {
      iVar10 = -4;
LAB_0c7f85b8:
      piVar14 = (int *)FUN_0c689664(iVar10);
      piVar3 = (int *)((int)piVar14 + iVar10);
      piVar1 = piVar14 + 1;
    }
    if (piVar14 != (int *)0x0) {
      *piVar14 = (int)param_2;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    piVar6 = piVar11;
    piVar13 = piVar14;
    if (piVar2 != piVar11) {
      do {
        piVar6 = piVar6 + -1;
        piVar13[-1] = *piVar6;
        piVar13 = piVar13 + -1;
      } while (piVar6 != piVar2);
      piVar14 = (int *)((int)piVar14 + ~((int)piVar11 + (-4 - (int)piVar2) & 0xfffffffcU ^ 3));
    }
    if (*(int **)(param_1 + 0x14) != piVar11) {
      iVar10 = (int)*(int **)(param_1 + 0x14) - (int)piVar11;
      if ((iVar10 - 4U < 0x19) || (piVar1 == piVar11 + 1)) {
        piVar11 = piVar11 + -1;
        piVar6 = piVar1;
        do {
          piVar11 = piVar11 + 1;
          piVar13 = piVar6 + 1;
          *piVar6 = *piVar11;
          piVar6 = piVar13;
        } while ((int *)(iVar10 + (int)piVar1) != piVar13);
      }
      else {
        uVar12 = (iVar10 - 4U >> 2) + 1;
        piVar6 = piVar11;
        piVar13 = piVar1;
        do {
          iVar5 = *piVar6;
          iVar7 = piVar6[1];
          piVar6 = piVar6 + 2;
          *piVar13 = iVar5;
          piVar13[1] = iVar7;
          piVar13 = piVar13 + 2;
        } while (piVar11 + (uVar12 & 0xfffffffe) != piVar6);
        if ((uVar12 & 1) != 0) {
          piVar1[uVar12 & 0xfffffffe] = piVar11[uVar12 & 0xfffffffe];
        }
      }
      piVar1 = (int *)(iVar10 + (int)piVar1);
    }
    iVar10 = *(int *)(param_1 + 0x18);
    *(int **)(param_1 + 0x10) = piVar14;
    *(int **)(param_1 + 0x14) = piVar1;
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar2 != (int *)0x0) {
      FUN_0c688864(piVar2,iVar10 - (int)piVar2);
    }
  }
  pcVar8 = *(code **)(*param_2 + 0x3c);
joined_r0x0c7f8644:
  if (pcVar8 != (code *)&UNK_0c8b80ed) {
    (*pcVar8)(param_2);
    return;
  }
  if (1 < *(byte *)(param_2 + 0xc)) {
    return;
  }
  *(undefined1 *)(param_2 + 0xc) = 1;
  return;
}


