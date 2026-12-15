// FUN_0c4950dc @ 0xc4950dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4950dc(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  int *piVar4;
  int **ppiVar5;
  int iVar6;
  int *piVar7;
  int **ppiVar8;
  int **ppiVar9;
  int **ppiVar10;
  int *piVar11;
  int **ppiVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int **ppiVar16;
  uint uVar17;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  
  ppiVar12 = *(int ***)(param_1 + 0xbc);
  ppiVar8 = *(int ***)(param_1 + 0xc0);
  ppiVar10 = ppiVar12;
  piStack_2c = param_2;
  if (ppiVar8 == ppiVar12) {
    ppiVar10 = *(int ***)(param_1 + 0xc4);
    if (ppiVar10 <= ppiVar12) {
      uVar15 = 1;
LAB_0c495388:
      uVar13 = (int)ppiVar10 - (int)ppiVar12 >> 2;
      if ((uint)((int)ppiVar10 - (int)ppiVar12) < 0x7ffffff9) {
        if (uVar13 * 2 < uVar15) {
          iVar6 = uVar15 << 2;
          goto LAB_0c495482;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar6 = uVar13 << 3;
          goto LAB_0c495482;
        }
        piVar4 = (int *)FUN_0c9c1e5c(4);
        ppiVar8 = (int **)(piVar4 + 1);
        ppiVar10 = ppiVar8;
      }
      else {
        iVar6 = -4;
LAB_0c495482:
        piVar4 = (int *)FUN_0c9c1e5c(iVar6);
        ppiVar10 = (int **)((int)piVar4 + iVar6);
        ppiVar8 = (int **)(piVar4 + 1);
      }
      param_2 = piStack_2c;
      if (piVar4 != (int *)0x0) {
        *piVar4 = (int)piStack_2c;
      }
      ppiVar16 = *(int ***)(param_1 + 0xbc);
      piVar1 = piVar4;
      ppiVar5 = ppiVar12;
      if (ppiVar12 != ppiVar16) {
        do {
          ppiVar5 = ppiVar5 + -1;
          piVar1[-1] = (int)*ppiVar5;
          piVar1 = piVar1 + -1;
        } while (ppiVar5 != ppiVar16);
        piVar4 = (int *)((int)piVar4 + ~((int)ppiVar12 + (-4 - (int)ppiVar16) & 0xfffffffcU ^ 3));
      }
      if (ppiVar12 != *(int ***)(param_1 + 0xc0)) {
        iVar6 = (int)*(int ***)(param_1 + 0xc0) - (int)ppiVar12;
        if ((iVar6 - 4U < 0x19) || (ppiVar8 == ppiVar12 + 1)) {
          ppiVar12 = ppiVar12 + -1;
          ppiVar5 = ppiVar8;
          do {
            ppiVar12 = ppiVar12 + 1;
            ppiVar3 = ppiVar5 + 1;
            *ppiVar5 = *ppiVar12;
            ppiVar5 = ppiVar3;
          } while ((int **)(iVar6 + (int)ppiVar8) != ppiVar3);
        }
        else {
          uVar15 = (iVar6 - 4U >> 2) + 1;
          ppiVar5 = ppiVar8;
          ppiVar3 = ppiVar12;
          do {
            piVar1 = ppiVar3[1];
            *ppiVar5 = *ppiVar3;
            ppiVar5[1] = piVar1;
            ppiVar5 = ppiVar5 + 2;
            ppiVar3 = ppiVar3 + 2;
          } while (ppiVar5 != ppiVar8 + (uVar15 & 0xfffffffe));
          if ((uVar15 & 1) != 0) {
            ppiVar8[uVar15 & 0xfffffffe] = ppiVar12[uVar15 & 0xfffffffe];
          }
        }
        ppiVar8 = (int **)(iVar6 + (int)ppiVar8);
      }
      iVar6 = *(int *)(param_1 + 0xc4);
      *(int **)(param_1 + 0xbc) = piVar4;
      *(int ***)(param_1 + 0xc0) = ppiVar8;
      *(int ***)(param_1 + 0xc4) = ppiVar10;
      if (ppiVar16 != (int **)0x0) {
        FUN_0c9c1eac(ppiVar16,iVar6 - (int)ppiVar16);
      }
      goto LAB_0c49527e;
    }
    if (ppiVar12 != (int **)0x0) goto LAB_0c49557a;
    ppiVar10 = (int **)0x4;
  }
  else {
    do {
      ppiVar16 = ppiVar10 + 1;
      ppiVar5 = ppiVar12;
      if (*ppiVar10 == param_2) {
        if (ppiVar8 != ppiVar10) {
          return 2;
        }
        break;
      }
      ppiVar10 = ppiVar16;
    } while (ppiVar8 != ppiVar16);
    do {
      ppiVar10 = ppiVar5 + 1;
      if (*ppiVar5 == param_3) {
        if (ppiVar8 != ppiVar5) {
          if (ppiVar8 < *(int ***)(param_1 + 0xc4)) {
            if (ppiVar8 != ppiVar10) {
              iVar6 = (int)ppiVar8 - (int)(ppiVar5 + 2);
              ppiVar16 = (int **)((int)ppiVar10 + iVar6);
              ppiVar12 = ppiVar8;
              if (ppiVar16 < ppiVar8) {
                uVar15 = (int)ppiVar8 + (-1 - (int)ppiVar16);
                if ((uVar15 < 0x1c) ||
                   (ppiVar12 = (int **)(iVar6 + 8 + (int)ppiVar5), ppiVar8 == ppiVar12)) {
                  do {
                    ppiVar3 = ppiVar16 + 1;
                    *ppiVar12 = *ppiVar16;
                    ppiVar16 = ppiVar3;
                    ppiVar12 = ppiVar12 + 1;
                  } while (ppiVar3 < ppiVar8);
                }
                else {
                  uVar13 = (uVar15 >> 2) + 1;
                  piVar4 = (int *)(iVar6 + 4 + (int)ppiVar5);
                  piVar1 = piVar4 + (uVar13 & 0xfffffffe);
                  ppiVar12 = ppiVar8;
                  do {
                    piVar7 = (int *)*piVar4;
                    piVar11 = (int *)piVar4[1];
                    piVar4 = piVar4 + 2;
                    *ppiVar12 = piVar7;
                    ppiVar12[1] = piVar11;
                    ppiVar12 = ppiVar12 + 2;
                  } while (piVar4 != piVar1);
                  if ((uVar13 & 1) != 0) {
                    ppiVar8[uVar13 & 0xfffffffe] = ppiVar16[uVar13 & 0xfffffffe];
                  }
                }
                ppiVar12 = ppiVar8 + (uVar15 >> 2) + 1;
              }
              *(int ***)(param_1 + 0xc0) = ppiVar12;
              if (iVar6 != 0) {
                func_0x0c595c58((int)ppiVar8 - iVar6,ppiVar10);
              }
              piVar4 = param_2;
              if ((ppiVar10 <= &piStack_2c) && (&piStack_2c < *(int ***)(param_1 + 0xc0))) {
                piVar4 = piStack_28;
              }
              ppiVar5[1] = piVar4;
              goto LAB_0c49527e;
            }
            ppiVar10 = ppiVar8 + 1;
            *ppiVar8 = param_2;
            goto LAB_0c4952f0;
          }
          uVar15 = ((int)ppiVar8 - (int)ppiVar12 >> 2) + 1;
          if (0x3fffffff < uVar15) goto LAB_0c49558c;
          uVar17 = (int)*(int ***)(param_1 + 0xc4) - (int)ppiVar12;
          piVar4 = (int *)((int)ppiVar10 - (int)ppiVar12);
          uVar13 = (int)uVar17 >> 2;
          if (uVar17 < 0x7ffffff9) {
            if (uVar13 * 2 < uVar15) {
              iVar6 = ((int)ppiVar8 - (int)ppiVar12) + 4;
              goto LAB_0c4951e2;
            }
            if ((uVar13 & 0x7fffffff) != 0) {
              iVar6 = uVar13 << 3;
              goto LAB_0c4951e2;
            }
            if (piVar4 != (int *)0x0) {
              piStack_30 = (int *)0x0;
              goto LAB_0c49530e;
            }
            piVar7 = (int *)FUN_0c9c1e5c(4);
            piStack_30 = piVar7 + 1;
LAB_0c4951fc:
            ppiVar12 = *(int ***)(param_1 + 0xbc);
            uVar17 = *(int *)(param_1 + 0xc4) - (int)ppiVar12;
            ppiVar8 = *(int ***)(param_1 + 0xc0);
            piVar4 = piVar7;
            if (piVar7 != (int *)0x0) goto LAB_0c49530e;
            ppiVar16 = (int **)0x4;
          }
          else {
            iVar6 = -4;
LAB_0c4951e2:
            piVar1 = (int *)FUN_0c9c1e5c(iVar6);
            piVar7 = (int *)((int)piVar1 + (int)piVar4);
            piStack_30 = (int *)((int)piVar1 + iVar6);
            if (piVar7 != piStack_30) goto LAB_0c4951fc;
            if (piVar7 <= piVar1) {
              uVar15 = (iVar6 >> 2) << 1;
              if (uVar15 < 0x40000000) {
                iVar14 = (iVar6 >> 2) * 8;
                iVar2 = FUN_0c9c1e5c(iVar14);
                piVar7 = (int *)((uVar15 & 0xfffffffc) + iVar2);
                piStack_30 = (int *)(iVar2 + iVar14);
                FUN_0c9c1eac(piVar1,iVar6);
                goto LAB_0c4951fc;
              }
              goto LAB_0c49558c;
            }
            ppiVar12 = *(int ***)(param_1 + 0xbc);
            piVar4 = piVar7 + -(((int)piVar4 >> 2) + 1 >> 1);
            uVar17 = *(int *)(param_1 + 0xc4) - (int)ppiVar12;
            ppiVar8 = *(int ***)(param_1 + 0xc0);
LAB_0c49530e:
            ppiVar16 = (int **)(piVar4 + 1);
            *piVar4 = (int)piStack_2c;
          }
          param_2 = piStack_2c;
          piVar1 = piVar4;
          ppiVar3 = ppiVar10;
          if (ppiVar12 != ppiVar10) {
            do {
              ppiVar3 = ppiVar3 + -1;
              piVar1[-1] = (int)*ppiVar3;
              piVar1 = piVar1 + -1;
            } while (ppiVar3 != ppiVar12);
            piVar4 = (int *)((int)piVar4 + ~((int)ppiVar5 - (int)ppiVar12 & 0xfffffffcU ^ 3));
          }
          if (ppiVar8 != ppiVar10) {
            uVar15 = (int)ppiVar8 + (-8 - (int)ppiVar5);
            ppiVar3 = ppiVar16;
            if ((uVar15 < 0x19) || (ppiVar16 == ppiVar5 + 2)) {
              do {
                ppiVar9 = ppiVar10 + 1;
                *ppiVar3 = *ppiVar10;
                ppiVar3 = ppiVar3 + 1;
                ppiVar10 = ppiVar9;
              } while (ppiVar9 != ppiVar8);
            }
            else {
              uVar15 = (uVar15 >> 2) + 1;
              ppiVar9 = ppiVar10;
              do {
                piVar7 = *ppiVar9;
                piVar1 = ppiVar9[1];
                ppiVar9 = ppiVar9 + 2;
                *ppiVar3 = piVar7;
                ppiVar3[1] = piVar1;
                ppiVar3 = ppiVar3 + 2;
              } while (ppiVar5 + (uVar15 & 0xfffffffe) + 1 != ppiVar9);
              if ((int)(uVar15 * -0x80000000) < 0) {
                ppiVar16[uVar15 & 0xfffffffe] = ppiVar10[uVar15 & 0xfffffffe];
              }
            }
            ppiVar16 = (int **)((int)ppiVar16 + (int)ppiVar8 + (-4 - (int)ppiVar5));
          }
          *(int **)(param_1 + 0xbc) = piVar4;
          *(int ***)(param_1 + 0xc0) = ppiVar16;
          *(int **)(param_1 + 0xc4) = piStack_30;
          FUN_0c9c1eac(ppiVar12,uVar17);
          goto LAB_0c49527e;
        }
        break;
      }
      ppiVar5 = ppiVar10;
    } while (ppiVar8 != ppiVar10);
    ppiVar10 = *(int ***)(param_1 + 0xc4);
    if (ppiVar10 <= ppiVar5) {
      uVar15 = ((int)ppiVar5 - (int)ppiVar12 >> 2) + 1;
      if (0x3fffffff < uVar15) {
LAB_0c49558c:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_0c495388;
    }
    if (ppiVar5 != ppiVar12) {
      iVar6 = (int)ppiVar5 - (int)(ppiVar12 + 1);
      ppiVar16 = (int **)((int)ppiVar12 + iVar6);
      ppiVar10 = ppiVar5;
      ppiVar8 = ppiVar16;
      if (ppiVar16 < ppiVar5) {
        do {
          ppiVar3 = ppiVar8 + 1;
          *ppiVar10 = *ppiVar8;
          ppiVar10 = ppiVar10 + 1;
          ppiVar8 = ppiVar3;
        } while (ppiVar3 < ppiVar5);
        ppiVar10 = (int **)(((int)ppiVar5 + (-1 - (int)ppiVar16) & 0xfffffffcU) + 4 + (int)ppiVar5);
      }
      *(int ***)(param_1 + 0xc0) = ppiVar10;
      if (iVar6 != 0) {
        func_0x0c595c58((int)ppiVar5 - iVar6,ppiVar12);
      }
      piVar4 = param_2;
      if ((ppiVar12 <= &piStack_2c) && (&piStack_2c < *(int ***)(param_1 + 0xc0))) {
        piVar4 = piStack_28;
      }
      *ppiVar12 = piVar4;
      goto LAB_0c49527e;
    }
LAB_0c49557a:
    ppiVar10 = ppiVar12 + 1;
    *ppiVar12 = param_2;
  }
LAB_0c4952f0:
  *(int ***)(param_1 + 0xc0) = ppiVar10;
LAB_0c49527e:
  (**(code **)(*param_2 + 0xd4))(param_2,param_1);
  func_0x0c5963f0(param_2[2],*(undefined4 *)(param_1 + 0xac));
  FUN_0c494b0c(param_1);
  FUN_0c494bb0(param_1);
  return 0;
}


