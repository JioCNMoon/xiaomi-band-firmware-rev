// FUN_0c4d5198 @ 0xc4d5198  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4d5198(int *param_1,int *param_2)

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
  
  piVar14 = (int *)param_1[5];
  if (piVar14 == (int *)0x0) {
    return;
  }
  piStack_2c = param_2;
  iVar1 = (**(code **)(*piVar14 + 8))(piVar14);
  if (iVar1 == 9) {
    return;
  }
  if (*(code **)(*piVar14 + 0x24) == (code *)&UNK_0c4c7c49) {
    piVar4 = piVar14 + 6;
    pcVar11 = (code *)&UNK_0c4c7c49;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar14 + 0x24))(piVar14);
    pcVar11 = *(code **)(*piVar14 + 0x24);
  }
  ppiVar15 = (int **)*piVar4;
  ppiVar3 = (int **)*piVar4;
  while( true ) {
    if (pcVar11 == (code *)&UNK_0c4c7c49) {
      ppiVar9 = (int **)piVar14[7];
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
  iVar1 = piVar4[5];
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x1c);
    piVar7 = *(int **)(iVar1 + 0x18);
    do {
      piVar17 = piVar7;
      if (piVar17 == piVar2) goto LAB_0c4d5246;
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
        if (*(int **)(iVar1 + 0x1c) == piVar17) goto LAB_0c4d5246;
      }
      *(int **)(iVar1 + 0x1c) = piVar17;
    }
  }
LAB_0c4d5246:
  piVar4[5] = (int)piVar14;
  if (*(code **)(*piVar14 + 0x24) == (code *)&UNK_0c4c7c49) {
    piVar14 = piVar14 + 6;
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
        func_0x0c595c58((int)ppiVar3 - iVar1,ppiVar15);
      }
      piVar7 = piVar4;
      if ((ppiVar15 <= &piStack_2c) && (&piStack_2c < (int **)piVar14[1])) {
        piVar7 = piStack_28;
      }
      *ppiVar15 = piVar7;
      pcVar11 = *(code **)(*piVar4 + 0x3c);
      goto joined_r0x0c4d5398;
    }
    if (ppiVar15 != (int **)0x0) {
      *ppiVar15 = piVar4;
    }
    piVar14[1] = (int)(ppiVar15 + 1);
  }
  else {
    uVar16 = ((int)ppiVar3 - iVar1 >> 2) + 1;
    if (0x3fffffff < uVar16) goto LAB_0c4d54e8;
    uVar12 = piVar14[2] - iVar1;
    piVar7 = (int *)((int)ppiVar15 - iVar1);
    uVar6 = (int)uVar12 >> 2;
    if (uVar12 < 0x7ffffff9) {
      if (uVar6 * 2 < uVar16) {
        iVar1 = ((int)ppiVar3 - iVar1) + 4;
        goto LAB_0c4d53be;
      }
      if ((uVar6 & 0x7fffffff) != 0) {
        iVar1 = uVar6 << 3;
        goto LAB_0c4d53be;
      }
      if (piVar7 != (int *)0x0) {
        piVar2 = (int *)0x0;
        piVar17 = piVar7;
        goto LAB_0c4d5320;
      }
      piVar17 = (int *)FUN_0c9c1e5c(4);
      piVar2 = piVar17 + 1;
LAB_0c4d53d0:
      if (piVar17 != (int *)0x0) goto LAB_0c4d5320;
      ppiVar3 = (int **)0x4;
    }
    else {
      iVar1 = -4;
LAB_0c4d53be:
      piVar13 = (int *)FUN_0c9c1e5c(iVar1);
      piVar17 = (int *)((int)piVar13 + (int)piVar7);
      piVar2 = (int *)((int)piVar13 + iVar1);
      if (piVar17 != piVar2) goto LAB_0c4d53d0;
      if (piVar17 <= piVar13) {
        uVar16 = (iVar1 >> 2) << 1;
        if (0x3fffffff < uVar16) {
LAB_0c4d54e8:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar18 = (iVar1 >> 2) * 8;
        iVar5 = FUN_0c9c1e5c(iVar18);
        piVar17 = (int *)((uVar16 & 0xfffffffc) + iVar5);
        piVar2 = (int *)(iVar5 + iVar18);
        FUN_0c9c1eac(piVar13,iVar1);
        goto LAB_0c4d53d0;
      }
      piVar17 = piVar17 + -(((int)piVar7 >> 2) + 1 >> 1);
LAB_0c4d5320:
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
      FUN_0c9c1eac(ppiVar8,iVar1 - (int)ppiVar8);
    }
  }
  pcVar11 = *(code **)(*piVar4 + 0x3c);
joined_r0x0c4d5398:
  if (pcVar11 == (code *)0xc4d42a5) {
    if (*(byte *)(piVar4 + 0xe) < 2) {
      *(undefined1 *)(piVar4 + 0xe) = 1;
      return;
    }
  }
  else {
    (*pcVar11)(piVar4);
  }
  return;
}


