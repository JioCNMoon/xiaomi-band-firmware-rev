// FUN_0c491bc4 @ 0xc491bc4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c491bc4(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int **ppiVar2;
  int iVar3;
  int **ppiVar4;
  uint uVar5;
  int **ppiVar6;
  int *piVar7;
  int **ppiVar8;
  int iVar9;
  int *piVar10;
  int **ppiVar11;
  int **ppiVar12;
  int *piVar13;
  int iVar14;
  int **ppiVar15;
  uint uVar16;
  uint uVar17;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_28;
  
  ppiVar15 = (int **)param_1[0x2b];
  ppiVar11 = (int **)param_1[0x2c];
  ppiVar6 = ppiVar15;
  piStack_2c = param_2;
  if (ppiVar11 == ppiVar15) {
    ppiVar4 = (int **)param_1[0x2d];
    if (ppiVar4 <= ppiVar15) {
      uVar17 = 1;
LAB_0c491e68:
      uVar16 = (int)ppiVar4 - (int)ppiVar15 >> 2;
      if ((uint)((int)ppiVar4 - (int)ppiVar15) < 0x7ffffff9) {
        if (uVar16 * 2 < uVar17) {
          iVar9 = uVar17 << 2;
          goto LAB_0c491e84;
        }
        if ((uVar16 & 0x7fffffff) != 0) {
          iVar9 = uVar16 << 3;
          goto LAB_0c491e84;
        }
        piVar7 = (int *)FUN_0c9c1e5c(4);
        ppiVar11 = (int **)(piVar7 + 1);
        ppiVar6 = ppiVar11;
      }
      else {
        iVar9 = -4;
LAB_0c491e84:
        piVar7 = (int *)FUN_0c9c1e5c(iVar9);
        ppiVar11 = (int **)(piVar7 + 1);
        ppiVar6 = (int **)((int)piVar7 + iVar9);
      }
      if (piVar7 != (int *)0x0) {
        *piVar7 = (int)param_2;
      }
      ppiVar4 = (int **)param_1[0x2b];
      piVar1 = piVar7;
      ppiVar8 = ppiVar15;
      if (ppiVar15 != ppiVar4) {
        do {
          ppiVar8 = ppiVar8 + -1;
          piVar1[-1] = (int)*ppiVar8;
          piVar1 = piVar1 + -1;
        } while (ppiVar8 != ppiVar4);
        piVar7 = (int *)((int)piVar7 + ~((int)ppiVar15 + (-4 - (int)ppiVar4) & 0xfffffffcU ^ 3));
      }
      if (ppiVar15 != (int **)param_1[0x2c]) {
        iVar9 = param_1[0x2c] - (int)ppiVar15;
        if ((iVar9 - 4U < 0x19) || (ppiVar11 == ppiVar15 + 1)) {
          ppiVar15 = ppiVar15 + -1;
          ppiVar8 = ppiVar11;
          do {
            ppiVar15 = ppiVar15 + 1;
            ppiVar2 = ppiVar8 + 1;
            *ppiVar8 = *ppiVar15;
            ppiVar8 = ppiVar2;
          } while ((int **)(iVar9 + (int)ppiVar11) != ppiVar2);
        }
        else {
          uVar17 = (iVar9 - 4U >> 2) + 1;
          ppiVar8 = ppiVar15;
          ppiVar2 = ppiVar11;
          do {
            piVar1 = *ppiVar8;
            piVar10 = ppiVar8[1];
            ppiVar8 = ppiVar8 + 2;
            *ppiVar2 = piVar1;
            ppiVar2[1] = piVar10;
            ppiVar2 = ppiVar2 + 2;
          } while (ppiVar15 + (uVar17 & 0xfffffffe) != ppiVar8);
          if ((uVar17 & 1) != 0) {
            ppiVar11[uVar17 & 0xfffffffe] = ppiVar15[uVar17 & 0xfffffffe];
          }
        }
        ppiVar11 = (int **)(iVar9 + (int)ppiVar11);
      }
      iVar9 = param_1[0x2d];
      param_1[0x2b] = (int)piVar7;
      param_1[0x2c] = (int)ppiVar11;
      param_1[0x2d] = (int)ppiVar6;
      if (ppiVar4 != (int **)0x0) {
        FUN_0c9c1eac(ppiVar4,iVar9 - (int)ppiVar4);
      }
      goto LAB_0c491d68;
    }
    if (ppiVar11 != (int **)0x0) goto LAB_0c49204e;
    ppiVar15 = (int **)0x4;
  }
  else {
    do {
      ppiVar4 = ppiVar6 + 1;
      ppiVar8 = ppiVar15;
      if (*ppiVar6 == param_2) {
        if (ppiVar11 != ppiVar6) {
          return 2;
        }
        break;
      }
      ppiVar6 = ppiVar4;
    } while (ppiVar11 != ppiVar4);
    do {
      ppiVar6 = ppiVar8 + 1;
      if (*ppiVar8 == param_3) {
        ppiVar4 = (int **)param_1[0x2d];
        if (ppiVar11 == ppiVar8) goto LAB_0c491de4;
        if (ppiVar11 < ppiVar4) {
          if (ppiVar11 != ppiVar6) {
            iVar9 = (int)ppiVar11 - (int)(ppiVar8 + 2);
            ppiVar4 = (int **)((int)ppiVar6 + iVar9);
            ppiVar15 = ppiVar11;
            if (ppiVar4 < ppiVar11) {
              uVar17 = (int)ppiVar11 + (-1 - (int)ppiVar4);
              if ((uVar17 < 0x1c) ||
                 (ppiVar15 = (int **)(iVar9 + 8 + (int)ppiVar8), ppiVar11 == ppiVar15)) {
                do {
                  ppiVar2 = ppiVar4 + 1;
                  *ppiVar15 = *ppiVar4;
                  ppiVar4 = ppiVar2;
                  ppiVar15 = ppiVar15 + 1;
                } while (ppiVar2 < ppiVar11);
              }
              else {
                uVar16 = (uVar17 >> 2) + 1;
                piVar7 = (int *)(iVar9 + 4 + (int)ppiVar8);
                piVar1 = piVar7 + (uVar16 & 0xfffffffe);
                ppiVar15 = ppiVar11;
                do {
                  piVar10 = (int *)*piVar7;
                  piVar13 = (int *)piVar7[1];
                  piVar7 = piVar7 + 2;
                  *ppiVar15 = piVar10;
                  ppiVar15[1] = piVar13;
                  ppiVar15 = ppiVar15 + 2;
                } while (piVar7 != piVar1);
                if ((uVar16 & 1) != 0) {
                  ppiVar11[uVar16 & 0xfffffffe] = ppiVar4[uVar16 & 0xfffffffe];
                }
              }
              ppiVar15 = ppiVar11 + (uVar17 >> 2) + 1;
            }
            param_1[0x2c] = (int)ppiVar15;
            if (iVar9 != 0) {
              func_0x0c595c58((int)ppiVar11 - iVar9,ppiVar6);
            }
            piVar7 = param_2;
            if ((ppiVar6 <= &piStack_2c) && (&piStack_2c < (int **)param_1[0x2c])) {
              piVar7 = piStack_28;
            }
            ppiVar8[1] = piVar7;
            goto LAB_0c491d68;
          }
          ppiVar15 = ppiVar11 + 1;
          *ppiVar11 = param_2;
          goto LAB_0c491dd8;
        }
        uVar17 = ((int)ppiVar11 - (int)ppiVar15 >> 2) + 1;
        if (0x3fffffff < uVar17) goto LAB_0c492060;
        uVar5 = (int)ppiVar4 - (int)ppiVar15;
        piVar7 = (int *)((int)ppiVar6 - (int)ppiVar15);
        uVar16 = (int)uVar5 >> 2;
        if (uVar5 < 0x7ffffff9) {
          if (uVar16 * 2 < uVar17) {
            iVar9 = ((int)ppiVar11 - (int)ppiVar15) + 4;
            goto LAB_0c491cca;
          }
          if ((uVar16 & 0x7fffffff) != 0) {
            iVar9 = uVar16 << 3;
            goto LAB_0c491cca;
          }
          if (piVar7 != (int *)0x0) {
            piStack_34 = (int *)0x0;
            goto LAB_0c491e50;
          }
          piVar10 = (int *)FUN_0c9c1e5c(4);
          piStack_34 = piVar10 + 1;
LAB_0c491ce8:
          ppiVar15 = (int **)param_1[0x2b];
          ppiVar11 = (int **)param_1[0x2c];
          uVar5 = param_1[0x2d] - (int)ppiVar15;
          piVar7 = piVar10;
          if (piVar10 != (int *)0x0) goto LAB_0c491e50;
          ppiVar4 = (int **)0x4;
        }
        else {
          iVar9 = -4;
LAB_0c491cca:
          piVar1 = (int *)FUN_0c9c1e5c(iVar9);
          piStack_34 = (int *)((int)piVar1 + iVar9);
          piVar10 = (int *)((int)piVar1 + (int)piVar7);
          if (piVar10 != piStack_34) goto LAB_0c491ce8;
          if (piVar10 <= piVar1) {
            uVar17 = (iVar9 >> 2) << 1;
            if (uVar17 < 0x40000000) {
              iVar14 = (iVar9 >> 2) * 8;
              iVar3 = FUN_0c9c1e5c(iVar14);
              piStack_34 = (int *)(iVar3 + iVar14);
              piVar10 = (int *)((uVar17 & 0xfffffffc) + iVar3);
              FUN_0c9c1eac(piVar1,iVar9);
              goto LAB_0c491ce8;
            }
            goto LAB_0c492060;
          }
          ppiVar15 = (int **)param_1[0x2b];
          piVar7 = piVar10 + -(((int)piVar7 >> 2) + 1 >> 1);
          uVar5 = param_1[0x2d] - (int)ppiVar15;
          ppiVar11 = (int **)param_1[0x2c];
LAB_0c491e50:
          ppiVar4 = (int **)(piVar7 + 1);
          *piVar7 = (int)param_2;
        }
        piVar1 = piVar7;
        ppiVar2 = ppiVar6;
        if (ppiVar15 != ppiVar6) {
          do {
            ppiVar2 = ppiVar2 + -1;
            piVar1[-1] = (int)*ppiVar2;
            piVar1 = piVar1 + -1;
          } while (ppiVar2 != ppiVar15);
          piVar7 = (int *)((int)piVar7 + ~((int)ppiVar8 - (int)ppiVar15 & 0xfffffffcU ^ 3));
        }
        if (ppiVar11 != ppiVar6) {
          uVar17 = (int)ppiVar11 + (-8 - (int)ppiVar8);
          ppiVar2 = ppiVar4;
          if ((uVar17 < 0x19) || (ppiVar4 == ppiVar8 + 2)) {
            do {
              ppiVar12 = ppiVar6 + 1;
              *ppiVar2 = *ppiVar6;
              ppiVar2 = ppiVar2 + 1;
              ppiVar6 = ppiVar12;
            } while (ppiVar12 != ppiVar11);
          }
          else {
            uVar17 = (uVar17 >> 2) + 1;
            ppiVar12 = ppiVar6;
            do {
              piVar1 = *ppiVar12;
              piVar10 = ppiVar12[1];
              ppiVar12 = ppiVar12 + 2;
              *ppiVar2 = piVar1;
              ppiVar2[1] = piVar10;
              ppiVar2 = ppiVar2 + 2;
            } while (ppiVar8 + (uVar17 & 0xfffffffe) + 1 != ppiVar12);
            if ((int)(uVar17 * -0x80000000) < 0) {
              ppiVar4[uVar17 & 0xfffffffe] = ppiVar6[uVar17 & 0xfffffffe];
            }
          }
          ppiVar4 = (int **)((int)ppiVar4 + (int)ppiVar11 + (-4 - (int)ppiVar8));
        }
        param_1[0x2b] = (int)piVar7;
        param_1[0x2c] = (int)ppiVar4;
        param_1[0x2d] = (int)piStack_34;
        FUN_0c9c1eac(ppiVar15,uVar5);
        goto LAB_0c491d68;
      }
      ppiVar8 = ppiVar6;
    } while (ppiVar11 != ppiVar6);
    ppiVar4 = (int **)param_1[0x2d];
LAB_0c491de4:
    if (ppiVar4 <= ppiVar8) {
      uVar17 = ((int)ppiVar8 - (int)ppiVar15 >> 2) + 1;
      if (0x3fffffff < uVar17) {
LAB_0c492060:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_0c491e68;
    }
    ppiVar11 = ppiVar8;
    if (ppiVar15 != ppiVar8) {
      iVar9 = (int)ppiVar8 - (int)(ppiVar15 + 1);
      ppiVar4 = (int **)((int)ppiVar15 + iVar9);
      ppiVar6 = ppiVar8;
      ppiVar11 = ppiVar4;
      if (ppiVar4 < ppiVar8) {
        do {
          ppiVar2 = ppiVar11 + 1;
          *ppiVar6 = *ppiVar11;
          ppiVar6 = ppiVar6 + 1;
          ppiVar11 = ppiVar2;
        } while (ppiVar2 < ppiVar8);
        ppiVar6 = (int **)(((int)ppiVar8 + (-1 - (int)ppiVar4) & 0xfffffffcU) + 4 + (int)ppiVar8);
      }
      param_1[0x2c] = (int)ppiVar6;
      if (iVar9 != 0) {
        func_0x0c595c58((int)ppiVar8 - iVar9,ppiVar15);
      }
      piVar7 = param_2;
      if ((ppiVar15 <= &piStack_2c) && (&piStack_2c < (int **)param_1[0x2c])) {
        piVar7 = piStack_28;
      }
      *ppiVar15 = piVar7;
      goto LAB_0c491d68;
    }
LAB_0c49204e:
    ppiVar15 = ppiVar11 + 1;
    *ppiVar11 = param_2;
  }
LAB_0c491dd8:
  param_1[0x2c] = (int)ppiVar15;
LAB_0c491d68:
  (**(code **)(*param_2 + 0xd4))(param_2,param_1);
  func_0x0c5963f0(param_2[2],param_1[2]);
  (**(code **)(*param_1 + 0xe4))(param_1,0x10);
  return 0;
}


