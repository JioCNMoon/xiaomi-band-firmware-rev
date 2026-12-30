// FUN_0c7f8f2c @ 0xc7f8f2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7f8f2c(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int **ppiVar8;
  int **ppiVar9;
  int *piVar10;
  code *pcVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int **ppiVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int **ppiVar19;
  int *piStack_2c;
  int *piStack_28;
  
  piVar14 = (int *)param_1[3];
  if (piVar14 == (int *)0x0) {
    return;
  }
  piStack_2c = param_2;
  iVar1 = (**(code **)(*piVar14 + 8))(piVar14);
  if (iVar1 == 9) {
    return;
  }
  if (*(code **)(*piVar14 + 0x24) == (code *)&UNK_0c8a1331) {
    piVar4 = piVar14 + 4;
    pcVar11 = (code *)&UNK_0c8a1331;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar14 + 0x24))(piVar14);
    pcVar11 = *(code **)(*piVar14 + 0x24);
  }
  ppiVar15 = (int **)*piVar4;
  ppiVar3 = (int **)*piVar4;
  while( true ) {
    if (pcVar11 == (code *)&UNK_0c8a1331) {
      ppiVar9 = (int **)piVar14[5];
      piVar4 = piStack_2c;
    }
    else {
      iVar1 = (*pcVar11)(piVar14);
      ppiVar9 = *(int ***)(iVar1 + 4);
      piVar4 = piStack_2c;
    }
    piStack_2c = piVar4;
    if ((ppiVar9 == ppiVar3) || (*ppiVar3 == param_1)) break;
    pcVar11 = *(code **)(*piVar14 + 0x24);
    ppiVar15 = ppiVar3;
    ppiVar3 = ppiVar3 + 1;
  }
  iVar1 = piVar4[3];
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x14);
    piVar7 = *(int **)(iVar1 + 0x10);
    do {
      piVar17 = piVar7;
      if (piVar17 == piVar2) goto LAB_0c7f8fda;
      piVar7 = piVar17 + 1;
    } while (piVar4 != (int *)*piVar17);
    if (piVar17 != piVar2) {
      piVar13 = piVar17;
      if (piVar2 != piVar7) {
        do {
          piVar10 = piVar7 + 1;
          piVar17 = piVar13;
          if (piVar4 != (int *)*piVar7) {
            piVar17 = piVar13 + 1;
            *piVar13 = *piVar7;
          }
          piVar13 = piVar17;
          piVar7 = piVar10;
        } while (piVar10 != piVar2);
        if (*(int **)(iVar1 + 0x14) == piVar17) goto LAB_0c7f8fda;
      }
      *(int **)(iVar1 + 0x14) = piVar17;
    }
  }
LAB_0c7f8fda:
  piVar4[3] = (int)piVar14;
  if (*(code **)(*piVar14 + 0x24) == (code *)&UNK_0c8a1331) {
    piVar14 = piVar14 + 4;
  }
  else {
    piVar14 = (int *)(**(code **)(*piVar14 + 0x24))(piVar14);
  }
  ppiVar3 = (int **)piVar14[1];
  iVar1 = *piVar14;
  if (ppiVar3 < (int **)piVar14[2]) {
    if (ppiVar3 != ppiVar15) {
      iVar1 = (int)ppiVar3 - (int)(ppiVar15 + 1);
      ppiVar8 = (int **)((int)ppiVar15 + iVar1);
      ppiVar9 = ppiVar3;
      if (ppiVar8 < ppiVar3) {
        uVar16 = (int)ppiVar3 + (-1 - (int)ppiVar8);
        if ((uVar16 < 0x1c) || (ppiVar9 = (int **)(iVar1 + 4 + (int)ppiVar15), ppiVar3 == ppiVar9))
        {
          do {
            ppiVar19 = ppiVar8 + 1;
            *ppiVar9 = *ppiVar8;
            ppiVar9 = ppiVar9 + 1;
            ppiVar8 = ppiVar19;
          } while (ppiVar19 < ppiVar3);
        }
        else {
          uVar6 = (uVar16 >> 2) + 1;
          ppiVar9 = ppiVar8;
          ppiVar19 = ppiVar3;
          do {
            piVar7 = *ppiVar9;
            piVar2 = ppiVar9[1];
            ppiVar9 = ppiVar9 + 2;
            *ppiVar19 = piVar7;
            ppiVar19[1] = piVar2;
            ppiVar19 = ppiVar19 + 2;
          } while (ppiVar8 + (uVar6 & 0xfffffffe) != ppiVar9);
          if ((int)(uVar6 * -0x80000000) < 0) {
            ppiVar3[uVar6 & 0xfffffffe] = ppiVar8[uVar6 & 0xfffffffe];
          }
        }
        ppiVar9 = ppiVar3 + (uVar16 >> 2) + 1;
      }
      piVar14[1] = (int)ppiVar9;
      if (iVar1 != 0) {
        func_0x0c4c7d80((int)ppiVar3 - iVar1,ppiVar15);
      }
      piVar7 = piVar4;
      if ((ppiVar15 <= &piStack_2c) && (&piStack_2c < (int **)piVar14[1])) {
        piVar7 = piStack_28;
      }
      *ppiVar15 = piVar7;
      pcVar11 = *(code **)(*piVar4 + 0x3c);
      goto joined_r0x0c7f912c;
    }
    if (ppiVar15 != (int **)0x0) {
      *ppiVar15 = piVar4;
    }
    piVar14[1] = (int)(ppiVar15 + 1);
  }
  else {
    uVar16 = ((int)ppiVar3 - iVar1 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c7f927c;
    uVar12 = piVar14[2] - iVar1;
    piVar7 = (int *)((int)ppiVar15 - iVar1);
    uVar6 = (int)uVar12 >> 2;
    if (uVar12 < 0x7ffffff9) {
      if (uVar6 * 2 < uVar16) {
        iVar1 = ((int)ppiVar3 - iVar1) + 4;
        goto LAB_0c7f9152;
      }
      if ((uVar6 & 0x7fffffff) != 0) {
        iVar1 = uVar6 << 3;
        goto LAB_0c7f9152;
      }
      if (piVar7 != (int *)0x0) {
        piVar2 = (int *)0x0;
        piVar17 = piVar7;
        goto LAB_0c7f90b4;
      }
      piVar17 = (int *)FUN_0c689664(4);
      piVar2 = piVar17 + 1;
LAB_0c7f9164:
      if (piVar17 != (int *)0x0) goto LAB_0c7f90b4;
      ppiVar3 = (int **)0x4;
    }
    else {
      iVar1 = -4;
LAB_0c7f9152:
      piVar13 = (int *)FUN_0c689664(iVar1);
      piVar17 = (int *)((int)piVar13 + (int)piVar7);
      piVar2 = (int *)((int)piVar13 + iVar1);
      if (piVar17 != piVar2) goto LAB_0c7f9164;
      if (piVar17 <= piVar13) {
        uVar16 = (iVar1 >> 2) << 1;
        if (0x3fffffff < uVar16) {
LAB_0c7f927c:
          heapcheck();
          *(short *)((int)ppiVar15 + 6) = (short)ppiVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar18 = (iVar1 >> 2) * 8;
        iVar5 = FUN_0c689664(iVar18);
        piVar17 = (int *)((uVar16 & 0xfffffffc) + iVar5);
        piVar2 = (int *)(iVar5 + iVar18);
        FUN_0c688864(piVar13,iVar1);
        goto LAB_0c7f9164;
      }
      piVar17 = piVar17 + -(((int)piVar7 >> 2) + 1 >> 1);
LAB_0c7f90b4:
      ppiVar3 = (int **)(piVar17 + 1);
      *piVar17 = (int)piVar4;
    }
    ppiVar8 = (int **)*piVar14;
    piVar7 = piVar17;
    ppiVar9 = ppiVar15;
    if (ppiVar8 != ppiVar15) {
      do {
        ppiVar19 = ppiVar9;
        ppiVar9 = ppiVar19 + -1;
        piVar7[-1] = (int)*ppiVar9;
        piVar7 = piVar7 + -1;
      } while (ppiVar8 != ppiVar9);
      piVar17 = (int *)((int)piVar17 + ~((int)ppiVar15 - (int)ppiVar19 & 0xfffffffcU ^ 3));
    }
    if ((int **)piVar14[1] != ppiVar15) {
      iVar1 = piVar14[1] - (int)ppiVar15;
      if ((iVar1 - 4U < 0x19) || (ppiVar3 == ppiVar15 + 1)) {
        ppiVar15 = ppiVar15 + -1;
        ppiVar9 = ppiVar3;
        do {
          ppiVar15 = ppiVar15 + 1;
          ppiVar19 = ppiVar9 + 1;
          *ppiVar9 = *ppiVar15;
          ppiVar9 = ppiVar19;
        } while ((int **)(iVar1 + (int)ppiVar3) != ppiVar19);
      }
      else {
        uVar16 = (iVar1 - 4U >> 2) + 1;
        ppiVar9 = ppiVar3;
        ppiVar19 = ppiVar15;
        do {
          piVar7 = *ppiVar19;
          piVar13 = ppiVar19[1];
          ppiVar19 = ppiVar19 + 2;
          *ppiVar9 = piVar7;
          ppiVar9[1] = piVar13;
          ppiVar9 = ppiVar9 + 2;
        } while (ppiVar19 != ppiVar15 + (uVar16 & 0xfffffffe));
        if ((uVar16 & 1) != 0) {
          ppiVar3[uVar16 & 0xfffffffe] = ppiVar15[uVar16 & 0xfffffffe];
        }
      }
      ppiVar3 = (int **)(iVar1 + (int)ppiVar3);
    }
    iVar1 = piVar14[2];
    *piVar14 = (int)piVar17;
    piVar14[1] = (int)ppiVar3;
    piVar14[2] = (int)piVar2;
    if (ppiVar8 != (int **)0x0) {
      FUN_0c688864(ppiVar8,iVar1 - (int)ppiVar8);
    }
  }
  pcVar11 = *(code **)(*piVar4 + 0x3c);
joined_r0x0c7f912c:
  if (pcVar11 == (code *)&UNK_0c8b80ed) {
    if (*(byte *)(piVar4 + 0xc) < 2) {
      *(undefined1 *)(piVar4 + 0xc) = 1;
      return;
    }
  }
  else {
    (*pcVar11)(piVar4);
  }
  return;
}


