// FUN_0c4a7090 @ 0xc4a7090  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4a7090(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int **ppiVar2;
  int iVar3;
  int **ppiVar4;
  uint uVar5;
  int **ppiVar6;
  int *piVar7;
  int **ppiVar8;
  int *piVar9;
  int **ppiVar10;
  int **ppiVar11;
  int *piVar12;
  int iVar13;
  int **ppiVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_28;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x31) {
    return 1;
  }
  ppiVar14 = (int **)param_1[0x2f];
  ppiVar10 = (int **)param_1[0x30];
  ppiVar6 = ppiVar14;
  ppiVar8 = ppiVar14;
  piStack_2c = param_2;
  if (ppiVar14 == ppiVar10) {
    ppiVar4 = (int **)param_1[0x31];
    if (ppiVar4 <= ppiVar14) {
      uVar17 = 1;
LAB_0c4a7276:
      uVar15 = (int)ppiVar4 - (int)ppiVar14 >> 2;
      if ((uint)((int)ppiVar4 - (int)ppiVar14) < 0x7ffffff9) {
        if (uVar15 * 2 < uVar17) {
          iVar1 = uVar17 << 2;
          goto LAB_0c4a7294;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          iVar1 = uVar15 << 3;
          goto LAB_0c4a7294;
        }
        piVar7 = (int *)FUN_0c9c1e5c(4);
        ppiVar8 = (int **)(piVar7 + 1);
        ppiVar6 = ppiVar8;
      }
      else {
        iVar1 = -4;
LAB_0c4a7294:
        piVar7 = (int *)FUN_0c9c1e5c(iVar1);
        ppiVar8 = (int **)(piVar7 + 1);
        ppiVar6 = (int **)((int)piVar7 + iVar1);
      }
      if (piVar7 != (int *)0x0) {
        *piVar7 = (int)param_2;
      }
      ppiVar4 = (int **)param_1[0x2f];
      piVar16 = piVar7;
      ppiVar10 = ppiVar14;
      if (ppiVar14 != ppiVar4) {
        do {
          ppiVar10 = ppiVar10 + -1;
          piVar16[-1] = (int)*ppiVar10;
          piVar16 = piVar16 + -1;
        } while (ppiVar10 != ppiVar4);
        piVar7 = (int *)((int)piVar7 + ~((int)ppiVar14 + (-4 - (int)ppiVar4) & 0xfffffffcU ^ 3));
      }
      if (ppiVar14 != (int **)param_1[0x30]) {
        iVar1 = param_1[0x30] - (int)ppiVar14;
        if ((iVar1 - 4U < 0x19) || (ppiVar8 == ppiVar14 + 1)) {
          ppiVar14 = ppiVar14 + -1;
          ppiVar10 = ppiVar8;
          do {
            ppiVar14 = ppiVar14 + 1;
            ppiVar2 = ppiVar10 + 1;
            *ppiVar10 = *ppiVar14;
            ppiVar10 = ppiVar2;
          } while ((int **)(iVar1 + (int)ppiVar8) != ppiVar2);
        }
        else {
          uVar17 = (iVar1 - 4U >> 2) + 1;
          ppiVar10 = ppiVar14;
          ppiVar2 = ppiVar8;
          do {
            piVar16 = *ppiVar10;
            piVar9 = ppiVar10[1];
            ppiVar10 = ppiVar10 + 2;
            *ppiVar2 = piVar16;
            ppiVar2[1] = piVar9;
            ppiVar2 = ppiVar2 + 2;
          } while (ppiVar10 != ppiVar14 + (uVar17 & 0xfffffffe));
          if ((uVar17 & 1) != 0) {
            ppiVar8[uVar17 & 0xfffffffe] = ppiVar14[uVar17 & 0xfffffffe];
          }
        }
        ppiVar8 = (int **)(iVar1 + (int)ppiVar8);
      }
      iVar1 = param_1[0x31];
      param_1[0x2f] = (int)piVar7;
      param_1[0x30] = (int)ppiVar8;
      param_1[0x31] = (int)ppiVar6;
      if (ppiVar4 != (int **)0x0) {
        FUN_0c9c1eac(ppiVar4,iVar1 - (int)ppiVar4);
      }
      goto LAB_0c4a722c;
    }
    if (ppiVar14 != (int **)0x0) goto LAB_0c4a753a;
    ppiVar14 = (int **)0x4;
  }
  else {
    do {
      ppiVar4 = ppiVar6 + 1;
      if (param_2 == *ppiVar6) {
        if (ppiVar10 != ppiVar6) {
          return 2;
        }
        break;
      }
      ppiVar6 = ppiVar4;
    } while (ppiVar10 != ppiVar4);
    do {
      ppiVar6 = ppiVar8 + 1;
      if (param_3 == *ppiVar8) {
        ppiVar4 = (int **)param_1[0x31];
        if (ppiVar10 == ppiVar8) goto LAB_0c4a7260;
        if (ppiVar10 < ppiVar4) {
          if (ppiVar10 != ppiVar6) {
            iVar1 = (int)ppiVar10 - (int)(ppiVar8 + 2);
            ppiVar4 = (int **)((int)ppiVar6 + iVar1);
            ppiVar14 = ppiVar10;
            if (ppiVar4 < ppiVar10) {
              uVar17 = (int)ppiVar10 + (-1 - (int)ppiVar4);
              if ((uVar17 < 0x1c) ||
                 (ppiVar14 = (int **)(iVar1 + 8 + (int)ppiVar8), ppiVar10 == ppiVar14)) {
                do {
                  ppiVar2 = ppiVar4 + 1;
                  *ppiVar14 = *ppiVar4;
                  ppiVar4 = ppiVar2;
                  ppiVar14 = ppiVar14 + 1;
                } while (ppiVar2 < ppiVar10);
              }
              else {
                uVar15 = (uVar17 >> 2) + 1;
                piVar7 = (int *)(iVar1 + 4 + (int)ppiVar8);
                piVar16 = piVar7 + (uVar15 & 0xfffffffe);
                ppiVar14 = ppiVar10;
                do {
                  piVar9 = (int *)*piVar7;
                  piVar12 = (int *)piVar7[1];
                  piVar7 = piVar7 + 2;
                  *ppiVar14 = piVar9;
                  ppiVar14[1] = piVar12;
                  ppiVar14 = ppiVar14 + 2;
                } while (piVar7 != piVar16);
                if ((uVar15 & 1) != 0) {
                  ppiVar10[uVar15 & 0xfffffffe] = ppiVar4[uVar15 & 0xfffffffe];
                }
              }
              ppiVar14 = ppiVar10 + (uVar17 >> 2) + 1;
            }
            param_1[0x30] = (int)ppiVar14;
            if (iVar1 != 0) {
              func_0x0c595c58((int)ppiVar10 - iVar1,ppiVar6);
            }
            piVar7 = param_2;
            if ((ppiVar6 <= &piStack_2c) && (&piStack_2c < (int **)param_1[0x30])) {
              piVar7 = piStack_28;
            }
            ppiVar8[1] = piVar7;
            goto LAB_0c4a722c;
          }
          ppiVar14 = ppiVar10 + 1;
          *ppiVar10 = param_2;
          goto LAB_0c4a744a;
        }
        uVar17 = ((int)ppiVar10 - (int)ppiVar14 >> 2) + 1;
        if (0x3fffffff < uVar17) goto LAB_0c4a754e;
        uVar5 = (int)ppiVar4 - (int)ppiVar14;
        piVar7 = (int *)((int)ppiVar6 - (int)ppiVar14);
        uVar15 = (int)uVar5 >> 2;
        if (uVar5 < 0x7ffffff9) {
          if (uVar15 * 2 < uVar17) {
            iVar1 = ((int)ppiVar10 - (int)ppiVar14) + 4;
            goto LAB_0c4a735e;
          }
          if ((uVar15 & 0x7fffffff) != 0) {
            iVar1 = uVar15 << 3;
            goto LAB_0c4a735e;
          }
          if (piVar7 != (int *)0x0) {
            piStack_34 = (int *)0x0;
            piVar16 = piVar7;
            goto LAB_0c4a71c0;
          }
          piVar16 = (int *)FUN_0c9c1e5c(4);
          piStack_34 = piVar16 + 1;
LAB_0c4a737a:
          ppiVar14 = (int **)param_1[0x2f];
          ppiVar10 = (int **)param_1[0x30];
          uVar5 = param_1[0x31] - (int)ppiVar14;
          if (piVar16 != (int *)0x0) goto LAB_0c4a71c0;
          ppiVar4 = (int **)0x4;
        }
        else {
          iVar1 = -4;
LAB_0c4a735e:
          piVar9 = (int *)FUN_0c9c1e5c(iVar1);
          piStack_34 = (int *)((int)piVar9 + iVar1);
          piVar16 = (int *)((int)piVar9 + (int)piVar7);
          if (piVar16 != piStack_34) goto LAB_0c4a737a;
          if (piVar16 <= piVar9) {
            uVar17 = (iVar1 >> 2) << 1;
            if (uVar17 < 0x40000000) {
              iVar13 = (iVar1 >> 2) * 8;
              iVar3 = FUN_0c9c1e5c(iVar13);
              piStack_34 = (int *)(iVar3 + iVar13);
              piVar16 = (int *)((uVar17 & 0xfffffffc) + iVar3);
              FUN_0c9c1eac(piVar9,iVar1);
              goto LAB_0c4a737a;
            }
            goto LAB_0c4a754e;
          }
          ppiVar14 = (int **)param_1[0x2f];
          piVar16 = piVar16 + -(((int)piVar7 >> 2) + 1 >> 1);
          uVar5 = param_1[0x31] - (int)ppiVar14;
          ppiVar10 = (int **)param_1[0x30];
LAB_0c4a71c0:
          ppiVar4 = (int **)(piVar16 + 1);
          *piVar16 = (int)param_2;
        }
        piVar7 = piVar16;
        ppiVar2 = ppiVar6;
        if (ppiVar6 != ppiVar14) {
          do {
            ppiVar2 = ppiVar2 + -1;
            piVar7[-1] = (int)*ppiVar2;
            piVar7 = piVar7 + -1;
          } while (ppiVar2 != ppiVar14);
          piVar16 = (int *)((int)piVar16 + ~((int)ppiVar8 - (int)ppiVar14 & 0xfffffffcU ^ 3));
        }
        if (ppiVar6 != ppiVar10) {
          uVar17 = (int)ppiVar10 + (-8 - (int)ppiVar8);
          ppiVar2 = ppiVar4;
          if ((uVar17 < 0x19) || (ppiVar4 == ppiVar8 + 2)) {
            do {
              ppiVar11 = ppiVar6 + 1;
              *ppiVar2 = *ppiVar6;
              ppiVar2 = ppiVar2 + 1;
              ppiVar6 = ppiVar11;
            } while (ppiVar11 != ppiVar10);
          }
          else {
            uVar17 = (uVar17 >> 2) + 1;
            ppiVar11 = ppiVar6;
            do {
              piVar7 = *ppiVar11;
              piVar9 = ppiVar11[1];
              ppiVar11 = ppiVar11 + 2;
              *ppiVar2 = piVar7;
              ppiVar2[1] = piVar9;
              ppiVar2 = ppiVar2 + 2;
            } while (ppiVar8 + (uVar17 & 0xfffffffe) + 1 != ppiVar11);
            if ((int)(uVar17 * -0x80000000) < 0) {
              ppiVar4[uVar17 & 0xfffffffe] = ppiVar6[uVar17 & 0xfffffffe];
            }
          }
          ppiVar4 = (int **)((int)ppiVar4 + (int)ppiVar10 + (-4 - (int)ppiVar8));
        }
        param_1[0x2f] = (int)piVar16;
        param_1[0x30] = (int)ppiVar4;
        param_1[0x31] = (int)piStack_34;
        FUN_0c9c1eac(ppiVar14,uVar5);
        goto LAB_0c4a722c;
      }
      ppiVar8 = ppiVar6;
    } while (ppiVar10 != ppiVar6);
    ppiVar4 = (int **)param_1[0x31];
LAB_0c4a7260:
    if (ppiVar4 <= ppiVar8) {
      uVar17 = ((int)ppiVar8 - (int)ppiVar14 >> 2) + 1;
      if (0x3fffffff < uVar17) {
LAB_0c4a754e:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto LAB_0c4a7276;
    }
    if (ppiVar14 != ppiVar8) {
      iVar1 = (int)ppiVar8 - (int)(ppiVar14 + 1);
      ppiVar4 = (int **)((int)ppiVar14 + iVar1);
      ppiVar6 = ppiVar8;
      ppiVar10 = ppiVar4;
      if (ppiVar4 < ppiVar8) {
        do {
          ppiVar2 = ppiVar10 + 1;
          *ppiVar6 = *ppiVar10;
          ppiVar6 = ppiVar6 + 1;
          ppiVar10 = ppiVar2;
        } while (ppiVar2 < ppiVar8);
        ppiVar6 = (int **)(((int)ppiVar8 + (-1 - (int)ppiVar4) & 0xfffffffcU) + 4 + (int)ppiVar8);
      }
      param_1[0x30] = (int)ppiVar6;
      if (iVar1 != 0) {
        func_0x0c595c58((int)ppiVar8 - iVar1,ppiVar14);
      }
      piVar7 = param_2;
      if ((ppiVar14 <= &piStack_2c) && (&piStack_2c < (int **)param_1[0x30])) {
        piVar7 = piStack_28;
      }
      *ppiVar14 = piVar7;
      goto LAB_0c4a722c;
    }
LAB_0c4a753a:
    ppiVar14 = ppiVar8 + 1;
    *ppiVar8 = param_2;
  }
LAB_0c4a744a:
  param_1[0x30] = (int)ppiVar14;
LAB_0c4a722c:
  (**(code **)(*param_2 + 0xd4))(param_2,param_1);
  func_0x0c5963f0(param_2[2],param_1[2]);
  (**(code **)(*param_1 + 0xe4))(param_1,0x10);
  return 0;
}


