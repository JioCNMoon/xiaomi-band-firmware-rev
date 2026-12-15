// FUN_0c494dcc @ 0xc494dcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c494dcc(int param_1,int *param_2,int *param_3)

{
  int **ppiVar1;
  int *piVar2;
  int **ppiVar3;
  int iVar4;
  int **ppiVar5;
  int *piVar6;
  int **ppiVar7;
  int *piVar8;
  int *piVar9;
  int **ppiVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int **ppiVar15;
  int **ppiVar16;
  int *piStack_2c;
  int *piStack_28;
  
  ppiVar1 = *(int ***)(param_1 + 0xbc);
  ppiVar7 = *(int ***)(param_1 + 0xc0);
  ppiVar10 = ppiVar1;
  piStack_2c = param_2;
  if (ppiVar7 == ppiVar1) {
    ppiVar3 = *(int ***)(param_1 + 0xc4);
    ppiVar10 = ppiVar7;
    if (ppiVar7 < ppiVar3) {
      if (ppiVar7 != (int **)0x0) goto LAB_0c495052;
      ppiVar1 = (int **)0x4;
      goto LAB_0c495054;
    }
    piVar2 = (int *)0x0;
    uVar14 = 1;
    iVar4 = 0;
  }
  else {
    do {
      ppiVar3 = ppiVar10 + 1;
      if (*ppiVar10 == param_2) {
        if (ppiVar7 != ppiVar10) {
          return 2;
        }
        break;
      }
      ppiVar10 = ppiVar3;
    } while (ppiVar7 != ppiVar3);
    ppiVar3 = *(int ***)(param_1 + 0xc4);
    ppiVar10 = ppiVar1;
    do {
      ppiVar5 = ppiVar10 + 1;
      if (*ppiVar10 == param_3) break;
      ppiVar10 = ppiVar5;
    } while (ppiVar7 != ppiVar5);
    if (ppiVar7 < ppiVar3) {
      if (ppiVar7 != ppiVar10) {
        iVar4 = (int)ppiVar7 - (int)(ppiVar10 + 1);
        ppiVar3 = (int **)((int)ppiVar10 + iVar4);
        ppiVar1 = ppiVar7;
        if (ppiVar3 < ppiVar7) {
          uVar14 = (int)ppiVar7 + (-1 - (int)ppiVar3);
          if ((uVar14 < 0x1c) || (ppiVar1 = (int **)(iVar4 + 4 + (int)ppiVar10), ppiVar7 == ppiVar1)
             ) {
            do {
              ppiVar5 = ppiVar3 + 1;
              *ppiVar1 = *ppiVar3;
              ppiVar1 = ppiVar1 + 1;
              ppiVar3 = ppiVar5;
            } while (ppiVar5 < ppiVar7);
          }
          else {
            uVar12 = (uVar14 >> 2) + 1;
            ppiVar1 = ppiVar3;
            ppiVar5 = ppiVar7;
            do {
              piVar9 = *ppiVar1;
              piVar2 = ppiVar1[1];
              ppiVar1 = ppiVar1 + 2;
              *ppiVar5 = piVar9;
              ppiVar5[1] = piVar2;
              ppiVar5 = ppiVar5 + 2;
            } while (ppiVar1 != ppiVar3 + (uVar12 & 0xfffffffe));
            if ((uVar12 & 1) != 0) {
              ppiVar7[uVar12 & 0xfffffffe] = ppiVar3[uVar12 & 0xfffffffe];
            }
          }
          ppiVar1 = ppiVar7 + (uVar14 >> 2) + 1;
        }
        *(int ***)(param_1 + 0xc0) = ppiVar1;
        if (iVar4 != 0) {
          func_0x0c595c58((int)ppiVar7 - iVar4,ppiVar10);
        }
        piVar2 = piStack_2c;
        if ((ppiVar10 <= &piStack_2c) && (&piStack_2c < *(int ***)(param_1 + 0xc0))) {
          piVar2 = piStack_28;
        }
        *ppiVar10 = piVar2;
        param_2 = piStack_2c;
        goto LAB_0c494f56;
      }
LAB_0c495052:
      ppiVar1 = ppiVar10 + 1;
      *ppiVar10 = param_2;
LAB_0c495054:
      *(int ***)(param_1 + 0xc0) = ppiVar1;
      goto LAB_0c494f56;
    }
    uVar14 = ((int)ppiVar7 - (int)ppiVar1 >> 2) + 1;
    piVar2 = (int *)((int)ppiVar10 - (int)ppiVar1);
    iVar4 = (int)piVar2 >> 2;
    if (0x3fffffff < uVar14) goto LAB_0c4950d4;
  }
  uVar12 = (int)ppiVar3 - (int)ppiVar1 >> 2;
  if ((uint)((int)ppiVar3 - (int)ppiVar1) < 0x7ffffff9) {
    if (uVar12 * 2 < uVar14) {
      iVar13 = uVar14 << 2;
      goto LAB_0c494f86;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      iVar13 = uVar12 << 3;
      goto LAB_0c494f86;
    }
    piVar9 = (int *)0x0;
    if (piVar2 != (int *)0x0) goto LAB_0c494ee2;
    piVar2 = (int *)FUN_0c9c1e5c(4);
    piVar9 = piVar2 + 1;
LAB_0c494f98:
    ppiVar7 = *(int ***)(param_1 + 0xc0);
    ppiVar3 = *(int ***)(param_1 + 0xc4);
    ppiVar1 = *(int ***)(param_1 + 0xbc);
    if (piVar2 != (int *)0x0) goto LAB_0c494ee2;
    ppiVar5 = (int **)0x4;
  }
  else {
    iVar13 = -4;
LAB_0c494f86:
    piVar6 = (int *)FUN_0c9c1e5c(iVar13);
    piVar2 = (int *)((int)piVar2 + (int)piVar6);
    piVar9 = (int *)((int)piVar6 + iVar13);
    if (piVar2 != piVar9) goto LAB_0c494f98;
    if (piVar2 <= piVar6) {
      if (0x3fffffff < (uint)(iVar13 >> 1)) {
LAB_0c4950d4:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar11 = (iVar13 >> 2) * 8;
      iVar4 = FUN_0c9c1e5c(iVar11);
      piVar2 = (int *)((iVar13 >> 1 & 0xfffffffcU) + iVar4);
      piVar9 = (int *)(iVar4 + iVar11);
      FUN_0c9c1eac(piVar6,iVar13);
      goto LAB_0c494f98;
    }
    piVar2 = piVar2 + -(iVar4 + 1 >> 1);
    ppiVar1 = *(int ***)(param_1 + 0xbc);
    ppiVar7 = *(int ***)(param_1 + 0xc0);
    ppiVar3 = *(int ***)(param_1 + 0xc4);
LAB_0c494ee2:
    ppiVar5 = (int **)(piVar2 + 1);
    *piVar2 = (int)piStack_2c;
  }
  param_2 = piStack_2c;
  ppiVar16 = ppiVar10;
  piVar6 = piVar2;
  if (ppiVar1 != ppiVar10) {
    do {
      ppiVar15 = ppiVar16;
      ppiVar16 = ppiVar15 + -1;
      piVar6[-1] = (int)*ppiVar16;
      piVar6 = piVar6 + -1;
    } while (ppiVar1 != ppiVar16);
    piVar2 = (int *)((int)piVar2 + ~((int)ppiVar10 - (int)ppiVar15 & 0xfffffffcU ^ 3));
  }
  if (ppiVar10 != ppiVar7) {
    iVar4 = (int)ppiVar7 - (int)ppiVar10;
    if ((iVar4 - 4U < 0x19) || (ppiVar5 == ppiVar10 + 1)) {
      ppiVar10 = ppiVar10 + -1;
      ppiVar7 = ppiVar5;
      do {
        ppiVar10 = ppiVar10 + 1;
        ppiVar16 = ppiVar7 + 1;
        *ppiVar7 = *ppiVar10;
        ppiVar7 = ppiVar16;
      } while ((int **)(iVar4 + (int)ppiVar5) != ppiVar16);
    }
    else {
      uVar14 = (iVar4 - 4U >> 2) + 1;
      ppiVar7 = ppiVar10;
      ppiVar16 = ppiVar5;
      do {
        piVar6 = *ppiVar7;
        piVar8 = ppiVar7[1];
        ppiVar7 = ppiVar7 + 2;
        *ppiVar16 = piVar6;
        ppiVar16[1] = piVar8;
        ppiVar16 = ppiVar16 + 2;
      } while (ppiVar7 != ppiVar10 + (uVar14 & 0xfffffffe));
      if ((uVar14 & 1) != 0) {
        ppiVar5[uVar14 & 0xfffffffe] = ppiVar10[uVar14 & 0xfffffffe];
      }
    }
    ppiVar5 = (int **)(iVar4 + (int)ppiVar5);
  }
  *(int **)(param_1 + 0xbc) = piVar2;
  *(int ***)(param_1 + 0xc0) = ppiVar5;
  *(int **)(param_1 + 0xc4) = piVar9;
  if (ppiVar1 != (int **)0x0) {
    FUN_0c9c1eac(ppiVar1,(int)ppiVar3 - (int)ppiVar1);
  }
LAB_0c494f56:
  (**(code **)(*param_2 + 0xd4))(param_2,param_1);
  func_0x0c5963f0(param_2[2],*(undefined4 *)(param_1 + 0xac));
  FUN_0c494b0c(param_1);
  FUN_0c494bb0(param_1);
  return 0;
}


