// FUN_0c3b563c @ 0xc3b563c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3b563c(int param_1,int ****param_2,undefined4 *param_3)

{
  int iVar1;
  int *******pppppppiVar2;
  int *******extraout_r1;
  int *******pppppppiVar3;
  int *******extraout_r1_00;
  int *******extraout_r1_01;
  int *******extraout_r1_02;
  int *******extraout_r1_03;
  int ******ppppppiVar4;
  int *******pppppppiVar5;
  undefined1 uVar6;
  int ******ppppppiVar7;
  int *****pppppiVar8;
  int ******ppppppiVar9;
  int iVar10;
  int *******pppppppiVar11;
  int *****pppppiVar12;
  int ******ppppppiVar13;
  int ******ppppppiVar14;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  bool bVar17;
  undefined8 uVar18;
  int *******pppppppiStack_38;
  int *******pppppppiStack_34;
  int iStack_30;
  
  if (param_2 == (int ****)0x0) {
    return;
  }
  ppppppiVar13 = (int ******)(param_1 + 8);
  ppppppiVar4 = *(int *******)(param_1 + 4);
joined_r0x0c3b5656:
  if (ppppppiVar4 == ppppppiVar13) {
    return;
  }
  if (param_2 != ppppppiVar4[5][1]) {
    ppppppiVar7 = (int ******)ppppppiVar4[1];
    if ((int ******)ppppppiVar4[1] == (int ******)0x0) {
      do {
        ppppppiVar7 = (int ******)ppppppiVar4[2];
        bVar17 = ppppppiVar4 == (int ******)*ppppppiVar7;
        ppppppiVar4 = ppppppiVar7;
        if (bVar17) break;
        ppppppiVar4 = (int ******)ppppppiVar7[2];
      } while (ppppppiVar7 != (int ******)*ppppppiVar4);
    }
    else {
      do {
        ppppppiVar4 = ppppppiVar7;
        ppppppiVar7 = (int ******)*ppppppiVar4;
      } while (ppppppiVar7 != (int ******)0x0);
    }
    goto joined_r0x0c3b5656;
  }
  ppppppiVar4 = (int ******)ppppppiVar4[4];
  func_0x0c597140(param_2[2]);
  if ((int)ppppppiVar4 < 1) {
    return;
  }
  ppppppiVar7 = *(int *******)(param_1 + 8);
  ppppppiVar14 = ppppppiVar13;
  if (ppppppiVar7 != (int ******)0x0) {
    pppppiVar8 = ppppppiVar7[4];
    iVar10 = (int)pppppiVar8 - (int)ppppppiVar4;
    if ((int)pppppiVar8 <= (int)ppppppiVar4) goto LAB_0c3b56b8;
    while (ppppppiVar9 = (int ******)*ppppppiVar7, ppppppiVar13 = ppppppiVar7,
          ppppppiVar14 = ppppppiVar7, ppppppiVar9 != (int ******)0x0) {
      while( true ) {
        pppppiVar8 = ppppppiVar9[4];
        iVar10 = (int)pppppiVar8 - (int)ppppppiVar4;
        ppppppiVar7 = ppppppiVar9;
        if ((int)ppppppiVar4 < (int)pppppiVar8) break;
LAB_0c3b56b8:
        ppppppiVar13 = ppppppiVar7;
        if (iVar10 < 0 == SBORROW4((int)pppppiVar8,(int)ppppppiVar4)) {
          if (*ppppppiVar14 == (int *****)0x0) goto LAB_0c3b56c8;
          pppppppiVar16 = (int *******)(*ppppppiVar14 + 4);
          pppppppiVar3 = extraout_r1;
          goto LAB_0c3b57a6;
        }
        ppppppiVar9 = (int ******)ppppppiVar7[1];
        ppppppiVar14 = ppppppiVar7 + 1;
        if (ppppppiVar9 == (int ******)0x0) {
          ppppppiVar14 = ppppppiVar7 + 1;
          goto LAB_0c3b56c8;
        }
      }
    }
  }
LAB_0c3b56c8:
  uVar18 = FUN_0c9c1e5c(0x18);
  pppppppiVar3 = (int *******)((ulonglong)uVar18 >> 0x20);
  pppppppiVar2 = (int *******)uVar18;
  pppppppiVar16 = pppppppiVar2 + 4;
  if (pppppppiVar16 != (int *******)0x0) {
    pppppppiVar2[4] = ppppppiVar4;
    pppppppiVar2[5] = (int ******)0x0;
  }
  pppppppiVar2[2] = ppppppiVar13;
  *pppppppiVar2 = (int ******)0x0;
  pppppppiVar2[1] = (int ******)0x0;
  *ppppppiVar14 = (int *****)pppppppiVar2;
  iVar10 = **(int **)(param_1 + 4);
  if (iVar10 != 0) {
    *(int *)(param_1 + 4) = iVar10;
    pppppppiVar2 = (int *******)*ppppppiVar14;
  }
  pppppppiVar15 = *(int ********)(param_1 + 8);
  bVar17 = pppppppiVar15 == pppppppiVar2;
  if (bVar17) {
    iVar10 = 1;
  }
  uVar6 = (undefined1)iVar10;
  if (!bVar17) {
    uVar6 = 0;
  }
  *(undefined1 *)(pppppppiVar2 + 3) = uVar6;
  if (!bVar17) {
    do {
      pppppppiVar5 = (int *******)pppppppiVar2[2];
      if (*(char *)(pppppppiVar5 + 3) != '\0') break;
      pppppppiVar11 = (int *******)pppppppiVar5[2];
      pppppppiVar3 = (int *******)*pppppppiVar11;
      if (pppppppiVar5 != pppppppiVar3) {
        if ((pppppppiVar3 != (int *******)0x0) && (*(char *)(pppppppiVar3 + 3) == '\0'))
        goto LAB_0c3b5714;
        if ((int *******)*pppppppiVar5 == pppppppiVar2) {
          ppppppiVar4 = pppppppiVar2[1];
          *pppppppiVar5 = ppppppiVar4;
          if (ppppppiVar4 != (int ******)0x0) {
            ppppppiVar4[2] = (int *****)pppppppiVar5;
            pppppppiVar11 = (int *******)pppppppiVar5[2];
          }
          pppppppiVar2[2] = (int ******)pppppppiVar11;
          pppppppiVar3 = (int *******)*pppppppiVar11;
          if (pppppppiVar5 == pppppppiVar3) {
            *pppppppiVar11 = (int ******)pppppppiVar2;
          }
          if (pppppppiVar5 != pppppppiVar3) {
            pppppppiVar11[1] = (int ******)pppppppiVar2;
          }
          pppppppiVar2[1] = (int ******)pppppppiVar5;
          pppppppiVar5[2] = (int ******)pppppppiVar2;
          pppppppiVar11 = (int *******)pppppppiVar2[2];
          pppppppiVar5 = pppppppiVar2;
        }
        *(undefined1 *)(pppppppiVar5 + 3) = 1;
        ppppppiVar13 = pppppppiVar11[1];
        *(undefined1 *)(pppppppiVar11 + 3) = 0;
        ppppppiVar4 = (int ******)*ppppppiVar13;
        pppppppiVar11[1] = ppppppiVar4;
        if (ppppppiVar4 != (int ******)0x0) {
          ppppppiVar4[2] = (int *****)pppppppiVar11;
        }
        pppppppiVar3 = (int *******)pppppppiVar11[2];
        ppppppiVar13[2] = (int *****)pppppppiVar3;
        pppppppiVar2 = (int *******)*pppppppiVar3;
        if (pppppppiVar2 == pppppppiVar11) {
          *pppppppiVar3 = ppppppiVar13;
        }
        if (pppppppiVar2 != pppppppiVar11) {
          pppppppiVar3[1] = ppppppiVar13;
        }
        *ppppppiVar13 = (int *****)pppppppiVar11;
        pppppppiVar11[2] = ppppppiVar13;
        break;
      }
      pppppppiVar3 = (int *******)pppppppiVar11[1];
      if ((pppppppiVar3 == (int *******)0x0) || (*(char *)(pppppppiVar3 + 3) != '\0')) {
        if ((int *******)*pppppppiVar5 != pppppppiVar2) {
          pppppppiVar3 = (int *******)pppppppiVar5[1];
          ppppppiVar4 = *pppppppiVar3;
          pppppppiVar5[1] = ppppppiVar4;
          if (ppppppiVar4 != (int ******)0x0) {
            ppppppiVar4[2] = (int *****)pppppppiVar5;
            pppppppiVar11 = (int *******)pppppppiVar5[2];
          }
          pppppppiVar3[2] = (int ******)pppppppiVar11;
          pppppppiVar2 = (int *******)*pppppppiVar11;
          if (pppppppiVar5 == pppppppiVar2) {
            *pppppppiVar11 = (int ******)pppppppiVar3;
          }
          if (pppppppiVar5 != pppppppiVar2) {
            pppppppiVar11[1] = (int ******)pppppppiVar3;
          }
          *pppppppiVar3 = (int ******)pppppppiVar5;
          pppppppiVar5[2] = (int ******)pppppppiVar3;
          pppppppiVar11 = (int *******)pppppppiVar3[2];
          pppppppiVar5 = pppppppiVar3;
        }
        *(undefined1 *)(pppppppiVar5 + 3) = 1;
        ppppppiVar13 = *pppppppiVar11;
        *(undefined1 *)(pppppppiVar11 + 3) = 0;
        ppppppiVar4 = (int ******)ppppppiVar13[1];
        *pppppppiVar11 = ppppppiVar4;
        if (ppppppiVar4 != (int ******)0x0) {
          ppppppiVar4[2] = (int *****)pppppppiVar11;
        }
        pppppppiVar3 = (int *******)pppppppiVar11[2];
        ppppppiVar13[2] = (int *****)pppppppiVar3;
        pppppppiVar2 = (int *******)*pppppppiVar3;
        if (pppppppiVar2 == pppppppiVar11) {
          *pppppppiVar3 = ppppppiVar13;
        }
        if (pppppppiVar2 != pppppppiVar11) {
          pppppppiVar3[1] = ppppppiVar13;
        }
        ppppppiVar13[1] = (int *****)pppppppiVar11;
        pppppppiVar11[2] = ppppppiVar13;
        break;
      }
LAB_0c3b5714:
      *(undefined1 *)(pppppppiVar5 + 3) = 1;
      *(bool *)(pppppppiVar11 + 3) = pppppppiVar15 == pppppppiVar11;
      *(undefined1 *)(pppppppiVar3 + 3) = 1;
      pppppppiVar2 = pppppppiVar11;
    } while (pppppppiVar15 != pppppppiVar11);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c3b57a6:
  ppppppiVar4 = pppppppiVar16[1];
  pppppppiStack_38 = (int *******)&pppppppiStack_38;
  pppppppiVar16 = (int *******)ppppppiVar4[3];
  pppppppiVar2 = (int *******)(ppppppiVar4 + 2);
  iStack_30 = 0;
  pppppppiStack_34 = pppppppiStack_38;
  if (pppppppiVar16 == pppppppiVar2) {
    return;
  }
  do {
    uVar18 = FUN_0c270cb8(*ppppppiVar4,pppppppiVar3,pppppppiVar16[2],pppppppiVar16[3],*param_3,
                          param_3[1]);
    pppppppiVar3 = (int *******)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 1) {
      ppppppiVar7 = pppppppiVar16[2];
      ppppppiVar13 = pppppppiVar16[3];
      pppppiVar8 = *ppppppiVar4;
      if ((int ******)0xfffffff4 < ppppppiVar13) {
        FUN_0c271450(pppppiVar8,pppppppiVar3,ppppppiVar7,ppppppiVar13);
        pppppiVar12 = *ppppppiVar7;
        *ppppppiVar7 = (int *****)((int)pppppiVar12 + -1);
        pppppppiVar3 = extraout_r1_02;
        if ((int)pppppiVar12 + -1 < 1) {
          FUN_0c217620(pppppiVar8,extraout_r1_02,ppppppiVar7,ppppppiVar13);
          pppppppiVar3 = extraout_r1_03;
        }
      }
      for (pppppppiVar15 = (int *******)pppppppiVar16[1]; pppppppiVar2 != pppppppiVar15;
          pppppppiVar15 = (int *******)pppppppiVar15[1]) {
        uVar18 = FUN_0c270cb8(*ppppppiVar4,pppppppiVar3,pppppppiVar15[2],pppppppiVar15[3],*param_3,
                              param_3[1]);
        pppppppiVar3 = (int *******)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 1) {
          if (pppppppiVar15 == pppppppiVar16) goto LAB_0c3b5848;
          goto LAB_0c3b580c;
        }
        ppppppiVar7 = pppppppiVar15[2];
        ppppppiVar13 = pppppppiVar15[3];
        pppppiVar8 = *ppppppiVar4;
        if ((int ******)0xfffffff4 < ppppppiVar13) {
          FUN_0c271450(pppppiVar8,pppppppiVar3,ppppppiVar7,ppppppiVar13);
          pppppiVar12 = *ppppppiVar7;
          *ppppppiVar7 = (int *****)((int)pppppiVar12 + -1);
          pppppppiVar3 = extraout_r1_00;
          if ((int)pppppiVar12 + -1 < 1) {
            FUN_0c217620(pppppiVar8,extraout_r1_00,ppppppiVar7,ppppppiVar13);
            pppppppiVar3 = extraout_r1_01;
          }
        }
      }
      if (pppppppiVar16 == pppppppiVar15) break;
LAB_0c3b580c:
      pppppppiVar3 = (int *******)*pppppppiVar15;
      if (pppppppiVar3 == pppppppiVar16) {
        iVar10 = 1;
      }
      else {
        pppppppiVar5 = pppppppiVar16;
        iVar1 = 0;
        do {
          iVar10 = iVar1;
          pppppppiVar5 = (int *******)pppppppiVar5[1];
          iVar1 = iVar10 + 1;
        } while (pppppppiVar3 != pppppppiVar5);
        iVar10 = iVar10 + 2;
      }
      ppppppiVar4[4] = (int *****)((int)ppppppiVar4[4] - iVar10);
      iStack_30 = iStack_30 + iVar10;
      ppppppiVar13 = pppppppiVar3[1];
      (*pppppppiVar16)[1] = (int *****)ppppppiVar13;
      *ppppppiVar13 = (int *****)*pppppppiVar16;
      pppppppiStack_38[1] = (int ******)pppppppiVar16;
      *pppppppiVar16 = (int ******)pppppppiStack_38;
      pppppppiVar3[1] = (int ******)&pppppppiStack_38;
      pppppppiStack_38 = pppppppiVar3;
LAB_0c3b5848:
      if (pppppppiVar2 == pppppppiVar15) break;
      pppppppiVar16 = (int *******)pppppppiVar15[1];
    }
    else {
      pppppppiVar16 = (int *******)pppppppiVar16[1];
    }
  } while (pppppppiVar2 != pppppppiVar16);
  if (iStack_30 != 0) {
    ppppppiVar4 = pppppppiStack_38[1];
    (*pppppppiStack_34)[1] = (int *****)ppppppiVar4;
    *ppppppiVar4 = (int *****)*pppppppiStack_34;
    iStack_30 = 0;
    pppppppiVar3 = pppppppiStack_34;
    if ((int ********)pppppppiStack_34 != &pppppppiStack_38) {
      do {
        pppppppiVar16 = (int *******)pppppppiVar3[1];
        FUN_0c9c1eac(pppppppiVar3,0x10);
        pppppppiVar3 = pppppppiVar16;
      } while ((int ********)pppppppiVar16 != &pppppppiStack_38);
      return;
    }
  }
  return;
}


