// FUN_0c7acae4 @ 0xc7acae4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7acae4(int param_1,int *******param_2,undefined8 *param_3)

{
  int iVar1;
  int *******pppppppiVar2;
  int *******extraout_r1;
  int *******extraout_r1_00;
  int *******extraout_r1_01;
  int *******extraout_r1_02;
  int *******pppppppiVar3;
  undefined1 uVar4;
  int *******pppppppiVar5;
  int ******ppppppiVar6;
  int iVar7;
  int *******pppppppiVar8;
  int *****pppppiVar9;
  int *******pppppppiVar10;
  int *******pppppppiVar11;
  int ******ppppppiVar12;
  int ******ppppppiVar13;
  int *****pppppiVar14;
  bool bVar15;
  undefined8 uVar16;
  int *******pppppppiStack_38;
  int *******pppppppiStack_34;
  int iStack_30;
  
  if (param_2 == (int *******)0x0) {
    return;
  }
  pppppppiVar11 = (int *******)(param_1 + 8);
  pppppppiVar10 = *(int ********)(param_1 + 4);
  pppppppiVar2 = param_2;
joined_r0x0c7acb00:
  pppppppiVar3 = pppppppiVar10;
  if (pppppppiVar3 == pppppppiVar11) {
    return;
  }
  if (param_2 != (int *******)pppppppiVar3[5][1]) {
    pppppppiVar5 = (int *******)pppppppiVar3[1];
    if ((int *******)pppppppiVar3[1] == (int *******)0x0) {
      do {
        pppppppiVar5 = (int *******)pppppppiVar3[2];
        pppppppiVar10 = pppppppiVar5;
        pppppppiVar2 = pppppppiVar3;
        if (pppppppiVar3 == (int *******)*pppppppiVar5) break;
        pppppppiVar3 = (int *******)pppppppiVar5[2];
        pppppppiVar10 = pppppppiVar3;
        pppppppiVar2 = pppppppiVar5;
      } while (pppppppiVar5 != (int *******)*pppppppiVar3);
    }
    else {
      do {
        pppppppiVar10 = pppppppiVar5;
        pppppppiVar5 = (int *******)*pppppppiVar10;
      } while (pppppppiVar5 != (int *******)0x0);
    }
    goto joined_r0x0c7acb00;
  }
  ppppppiVar12 = pppppppiVar3[4];
  if ((int)ppppppiVar12 < 1) {
    return;
  }
  pppppppiVar10 = *(int ********)(param_1 + 8);
  pppppppiVar3 = pppppppiVar11;
  if (pppppppiVar10 != (int *******)0x0) {
    ppppppiVar6 = pppppppiVar10[4];
    iVar7 = (int)ppppppiVar6 - (int)ppppppiVar12;
    if ((int)ppppppiVar6 <= (int)ppppppiVar12) goto LAB_0c7acb5a;
    while (pppppppiVar5 = (int *******)*pppppppiVar10, pppppppiVar11 = pppppppiVar10,
          pppppppiVar3 = pppppppiVar10, pppppppiVar5 != (int *******)0x0) {
      while( true ) {
        ppppppiVar6 = pppppppiVar5[4];
        iVar7 = (int)ppppppiVar6 - (int)ppppppiVar12;
        pppppppiVar10 = pppppppiVar5;
        if ((int)ppppppiVar12 < (int)ppppppiVar6) break;
LAB_0c7acb5a:
        pppppppiVar11 = pppppppiVar10;
        if (iVar7 < 0 == SBORROW4((int)ppppppiVar6,(int)ppppppiVar12)) {
          if (*pppppppiVar3 == (int ******)0x0) goto LAB_0c7acb6a;
          pppppppiVar10 = (int *******)(*pppppppiVar3 + 4);
          goto LAB_0c7acc4c;
        }
        pppppppiVar5 = (int *******)pppppppiVar10[1];
        pppppppiVar3 = pppppppiVar10 + 1;
        if (pppppppiVar5 == (int *******)0x0) {
          pppppppiVar3 = pppppppiVar10 + 1;
          goto LAB_0c7acb6a;
        }
      }
    }
  }
LAB_0c7acb6a:
  pppppppiVar5 = (int *******)FUN_0c689664(0x18);
  pppppppiVar10 = pppppppiVar5 + 4;
  if (pppppppiVar10 != (int *******)0x0) {
    pppppppiVar5[4] = ppppppiVar12;
    pppppppiVar5[5] = (int ******)0x0;
  }
  pppppppiVar5[2] = (int ******)pppppppiVar11;
  *pppppppiVar5 = (int ******)0x0;
  pppppppiVar5[1] = (int ******)0x0;
  *pppppppiVar3 = (int ******)pppppppiVar5;
  iVar7 = **(int **)(param_1 + 4);
  if (iVar7 != 0) {
    *(int *)(param_1 + 4) = iVar7;
    pppppppiVar5 = (int *******)*pppppppiVar3;
  }
  pppppppiVar2 = *(int ********)(param_1 + 8);
  bVar15 = pppppppiVar2 == pppppppiVar5;
  if (bVar15) {
    iVar7 = 1;
  }
  uVar4 = (undefined1)iVar7;
  if (!bVar15) {
    uVar4 = 0;
  }
  *(undefined1 *)(pppppppiVar5 + 3) = uVar4;
  if (!bVar15) {
    do {
      pppppppiVar11 = (int *******)pppppppiVar5[2];
      if (*(char *)(pppppppiVar11 + 3) != '\0') break;
      pppppppiVar8 = (int *******)pppppppiVar11[2];
      pppppppiVar3 = (int *******)*pppppppiVar8;
      if (pppppppiVar11 != pppppppiVar3) {
        if ((pppppppiVar3 != (int *******)0x0) && (*(char *)(pppppppiVar3 + 3) == '\0'))
        goto LAB_0c7acbba;
        if ((int *******)*pppppppiVar11 == pppppppiVar5) {
          ppppppiVar12 = pppppppiVar5[1];
          *pppppppiVar11 = ppppppiVar12;
          if (ppppppiVar12 != (int ******)0x0) {
            ppppppiVar12[2] = (int *****)pppppppiVar11;
            pppppppiVar8 = (int *******)pppppppiVar11[2];
          }
          pppppppiVar5[2] = (int ******)pppppppiVar8;
          pppppppiVar3 = (int *******)*pppppppiVar8;
          if (pppppppiVar11 == pppppppiVar3) {
            *pppppppiVar8 = (int ******)pppppppiVar5;
          }
          if (pppppppiVar11 != pppppppiVar3) {
            pppppppiVar8[1] = (int ******)pppppppiVar5;
          }
          pppppppiVar5[1] = (int ******)pppppppiVar11;
          pppppppiVar11[2] = (int ******)pppppppiVar5;
          pppppppiVar8 = (int *******)pppppppiVar5[2];
          pppppppiVar11 = pppppppiVar5;
        }
        *(undefined1 *)(pppppppiVar11 + 3) = 1;
        ppppppiVar6 = pppppppiVar8[1];
        *(undefined1 *)(pppppppiVar8 + 3) = 0;
        ppppppiVar12 = (int ******)*ppppppiVar6;
        pppppppiVar8[1] = ppppppiVar12;
        if (ppppppiVar12 != (int ******)0x0) {
          ppppppiVar12[2] = (int *****)pppppppiVar8;
        }
        ppppppiVar12 = pppppppiVar8[2];
        ppppppiVar6[2] = (int *****)ppppppiVar12;
        pppppppiVar11 = (int *******)*ppppppiVar12;
        if (pppppppiVar11 == pppppppiVar8) {
          *ppppppiVar12 = (int *****)ppppppiVar6;
        }
        if (pppppppiVar11 != pppppppiVar8) {
          ppppppiVar12[1] = (int *****)ppppppiVar6;
        }
        *ppppppiVar6 = (int *****)pppppppiVar8;
        pppppppiVar8[2] = ppppppiVar6;
        break;
      }
      pppppppiVar3 = (int *******)pppppppiVar8[1];
      if ((pppppppiVar3 == (int *******)0x0) || (*(char *)(pppppppiVar3 + 3) != '\0')) {
        if ((int *******)*pppppppiVar11 != pppppppiVar5) {
          pppppppiVar3 = (int *******)pppppppiVar11[1];
          ppppppiVar12 = *pppppppiVar3;
          pppppppiVar11[1] = ppppppiVar12;
          if (ppppppiVar12 != (int ******)0x0) {
            ppppppiVar12[2] = (int *****)pppppppiVar11;
            pppppppiVar8 = (int *******)pppppppiVar11[2];
          }
          pppppppiVar3[2] = (int ******)pppppppiVar8;
          pppppppiVar5 = (int *******)*pppppppiVar8;
          if (pppppppiVar11 == pppppppiVar5) {
            *pppppppiVar8 = (int ******)pppppppiVar3;
          }
          if (pppppppiVar11 != pppppppiVar5) {
            pppppppiVar8[1] = (int ******)pppppppiVar3;
          }
          *pppppppiVar3 = (int ******)pppppppiVar11;
          pppppppiVar11[2] = (int ******)pppppppiVar3;
          pppppppiVar8 = (int *******)pppppppiVar3[2];
          pppppppiVar11 = pppppppiVar3;
        }
        *(undefined1 *)(pppppppiVar11 + 3) = 1;
        ppppppiVar6 = *pppppppiVar8;
        *(undefined1 *)(pppppppiVar8 + 3) = 0;
        ppppppiVar12 = (int ******)ppppppiVar6[1];
        *pppppppiVar8 = ppppppiVar12;
        if (ppppppiVar12 != (int ******)0x0) {
          ppppppiVar12[2] = (int *****)pppppppiVar8;
        }
        ppppppiVar12 = pppppppiVar8[2];
        ppppppiVar6[2] = (int *****)ppppppiVar12;
        pppppppiVar11 = (int *******)*ppppppiVar12;
        if (pppppppiVar11 == pppppppiVar8) {
          *ppppppiVar12 = (int *****)ppppppiVar6;
        }
        if (pppppppiVar11 != pppppppiVar8) {
          ppppppiVar12[1] = (int *****)ppppppiVar6;
        }
        ppppppiVar6[1] = (int *****)pppppppiVar8;
        pppppppiVar8[2] = ppppppiVar6;
        break;
      }
LAB_0c7acbba:
      *(undefined1 *)(pppppppiVar11 + 3) = 1;
      *(bool *)(pppppppiVar8 + 3) = pppppppiVar2 == pppppppiVar8;
      *(undefined1 *)(pppppppiVar3 + 3) = 1;
      pppppppiVar5 = pppppppiVar8;
    } while (pppppppiVar2 != pppppppiVar8);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
LAB_0c7acc4c:
  ppppppiVar12 = pppppppiVar10[1];
  pppppppiStack_38 = (int *******)&pppppppiStack_38;
  pppppppiVar11 = (int *******)ppppppiVar12[3];
  pppppppiVar10 = (int *******)(ppppppiVar12 + 2);
  iStack_30 = 0;
  pppppppiStack_34 = pppppppiStack_38;
  if (pppppppiVar11 == pppppppiVar10) {
    return;
  }
  do {
    uVar16 = FUN_0c214074(*ppppppiVar12,pppppppiVar2,pppppppiVar11[2],pppppppiVar11[3],*param_3);
    pppppppiVar2 = (int *******)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 1) {
      ppppppiVar13 = pppppppiVar11[2];
      ppppppiVar6 = pppppppiVar11[3];
      pppppiVar14 = *ppppppiVar12;
      if ((int ******)0xfffffff4 < ppppppiVar6) {
        FUN_0c2147f8(pppppiVar14,pppppppiVar2,ppppppiVar13,ppppppiVar6);
        pppppiVar9 = *ppppppiVar13;
        *ppppppiVar13 = (int *****)((int)pppppiVar9 + -1);
        pppppppiVar2 = extraout_r1_01;
        if ((int)pppppiVar9 + -1 < 1) {
          FUN_0c1bad94(pppppiVar14,extraout_r1_01,ppppppiVar13,ppppppiVar6);
          pppppppiVar2 = extraout_r1_02;
        }
      }
      for (pppppppiVar3 = (int *******)pppppppiVar11[1]; pppppppiVar10 != pppppppiVar3;
          pppppppiVar3 = (int *******)pppppppiVar3[1]) {
        uVar16 = FUN_0c214074(*ppppppiVar12,pppppppiVar2,pppppppiVar3[2],pppppppiVar3[3],
                              *(undefined4 *)param_3);
        pppppppiVar2 = (int *******)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 != 1) {
          if (pppppppiVar3 != pppppppiVar11) goto LAB_0c7accb6;
          goto LAB_0c7accf2;
        }
        ppppppiVar13 = pppppppiVar3[2];
        ppppppiVar6 = pppppppiVar3[3];
        pppppiVar14 = *ppppppiVar12;
        if ((int ******)0xfffffff4 < ppppppiVar6) {
          FUN_0c2147f8(pppppiVar14,pppppppiVar2,ppppppiVar13,ppppppiVar6);
          pppppiVar9 = *ppppppiVar13;
          *ppppppiVar13 = (int *****)((int)pppppiVar9 + -1);
          pppppppiVar2 = extraout_r1;
          if ((int)pppppiVar9 + -1 < 1) {
            FUN_0c1bad94(pppppiVar14,extraout_r1,ppppppiVar13,ppppppiVar6);
            pppppppiVar2 = extraout_r1_00;
          }
        }
      }
      if (pppppppiVar11 == pppppppiVar3) break;
LAB_0c7accb6:
      pppppppiVar2 = (int *******)*pppppppiVar3;
      if (pppppppiVar2 == pppppppiVar11) {
        iVar7 = 1;
      }
      else {
        pppppppiVar5 = pppppppiVar11;
        iVar1 = 0;
        do {
          iVar7 = iVar1;
          pppppppiVar5 = (int *******)pppppppiVar5[1];
          iVar1 = iVar7 + 1;
        } while (pppppppiVar2 != pppppppiVar5);
        iVar7 = iVar7 + 2;
      }
      ppppppiVar12[4] = (int *****)((int)ppppppiVar12[4] - iVar7);
      iStack_30 = iStack_30 + iVar7;
      ppppppiVar6 = pppppppiVar2[1];
      (*pppppppiVar11)[1] = (int *****)ppppppiVar6;
      *ppppppiVar6 = (int *****)*pppppppiVar11;
      pppppppiStack_38[1] = (int ******)pppppppiVar11;
      *pppppppiVar11 = (int ******)pppppppiStack_38;
      pppppppiVar2[1] = (int ******)&pppppppiStack_38;
      pppppppiStack_38 = pppppppiVar2;
LAB_0c7accf2:
      if (pppppppiVar10 == pppppppiVar3) break;
      pppppppiVar11 = (int *******)pppppppiVar3[1];
    }
    else {
      pppppppiVar11 = (int *******)pppppppiVar11[1];
    }
  } while (pppppppiVar10 != pppppppiVar11);
  if (iStack_30 != 0) {
    ppppppiVar12 = pppppppiStack_38[1];
    (*pppppppiStack_34)[1] = (int *****)ppppppiVar12;
    *ppppppiVar12 = (int *****)*pppppppiStack_34;
    iStack_30 = 0;
    pppppppiVar2 = pppppppiStack_34;
    if ((int ********)pppppppiStack_34 != &pppppppiStack_38) {
      do {
        pppppppiVar11 = (int *******)pppppppiVar2[1];
        FUN_0c688864(pppppppiVar2,0x10);
        pppppppiVar2 = pppppppiVar11;
      } while ((int ********)pppppppiVar11 != &pppppppiStack_38);
      return;
    }
  }
  return;
}


