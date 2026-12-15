// FUN_0c3ae204 @ 0xc3ae204  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3ae204(int *******param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *******pppppppiVar2;
  int iVar3;
  int *******pppppppiVar4;
  int *******extraout_r1;
  int iVar5;
  int *******pppppppiVar6;
  int ******ppppppiVar7;
  int *******pppppppiVar8;
  int *******pppppppiVar9;
  int ******ppppppiVar10;
  int *******pppppppiVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;
  
  if (((iRam201034a8 == 0) || (iVar3 = FUN_0c21a478(param_3,param_4,iRam201034a8), iVar3 == 0)) ||
     (*(int *)(iVar3 + 0x1c) == 0)) {
    return;
  }
  piVar12 = *(int **)(iVar3 + 0x4c);
  piVar14 = (int *)(iVar3 + 0x50);
  pppppppiStack_30 = (int *******)0x0;
  iStack_2c = 0;
  if (piVar12 != piVar14) {
    piVar15 = piVar12 + 4;
    pppppppiVar11 = (int *******)&pppppppiStack_30;
    pppppppiVar4 = param_1;
    pppppppiStack_34 = (int *******)&pppppppiStack_30;
LAB_0c3ac0d8:
    pppppppiVar9 = (int *******)&pppppppiStack_30;
    pppppppiVar6 = (int *******)&pppppppiStack_30;
    pppppppiVar2 = pppppppiVar11;
    if (pppppppiStack_30 == (int *******)0x0) goto LAB_0c3ac00a;
LAB_0c3ac0de:
    ppppppiVar7 = pppppppiVar2[1];
    pppppppiVar6 = pppppppiVar2 + 1;
LAB_0c3ac0e6:
    pppppppiVar9 = pppppppiVar2;
    if (ppppppiVar7 == (int ******)0x0) goto LAB_0c3ac00a;
    piVar15 = (int *)piVar12[1];
    piVar13 = piVar12;
    if ((int *)piVar12[1] == (int *)0x0) goto LAB_0c3ac0be;
LAB_0c3ac0f2:
    do {
      piVar12 = piVar15;
      piVar15 = (int *)*piVar12;
    } while ((int *)*piVar12 != (int *)0x0);
    if (piVar14 != piVar12) {
      do {
        piVar15 = piVar12 + 4;
        if ((int ********)pppppppiVar11 == &pppppppiStack_30) goto LAB_0c3ac0d8;
        pppppppiVar2 = (int *******)&pppppppiStack_30;
        pppppppiVar9 = pppppppiStack_30;
        if (pppppppiStack_30 == (int *******)0x0) {
          do {
            bVar16 = pppppppiVar2 == (int *******)*pppppppiVar2[2];
            pppppppiVar2 = (int *******)pppppppiVar2[2];
            pppppppiVar9 = (int *******)&pppppppiStack_30;
            pppppppiVar6 = (int *******)&pppppppiStack_30;
          } while (bVar16);
        }
        else {
          do {
            pppppppiVar2 = pppppppiVar9;
            pppppppiVar9 = (int *******)pppppppiVar2[1];
          } while ((int *******)pppppppiVar2[1] != (int *******)0x0);
          iVar5 = *piVar15;
          if ((int)pppppppiVar2[4] < iVar5) goto LAB_0c3ac0de;
          ppppppiVar7 = pppppppiStack_30[4];
          iVar1 = (int)ppppppiVar7 - iVar5;
          pppppppiVar9 = pppppppiStack_30;
          pppppppiVar2 = pppppppiStack_30;
          pppppppiVar6 = (int *******)&pppppppiStack_30;
          if ((int)ppppppiVar7 <= iVar5) goto LAB_0c3abff8;
          while (pppppppiVar8 = (int *******)*pppppppiVar9, pppppppiVar6 = pppppppiVar9,
                pppppppiVar8 != (int *******)0x0) {
            while( true ) {
              ppppppiVar7 = pppppppiVar8[4];
              iVar1 = (int)ppppppiVar7 - iVar5;
              pppppppiVar9 = pppppppiVar8;
              pppppppiVar2 = pppppppiVar8;
              if (iVar5 < (int)ppppppiVar7) break;
LAB_0c3abff8:
              if (iVar1 < 0 == SBORROW4((int)ppppppiVar7,iVar5)) {
                ppppppiVar7 = *pppppppiVar6;
                goto LAB_0c3ac0e6;
              }
              pppppppiVar8 = (int *******)pppppppiVar2[1];
              pppppppiVar6 = pppppppiVar2 + 1;
              if (pppppppiVar8 == (int *******)0x0) {
                pppppppiVar9 = pppppppiVar2;
                pppppppiVar6 = pppppppiVar2 + 1;
                goto LAB_0c3ac00a;
              }
            }
          }
        }
LAB_0c3ac00a:
        pppppppiVar4 = pppppppiStack_34;
        pppppppiVar8 = (int *******)0xc3ac011;
        pppppppiVar2 = (int *******)FUN_0c9c1e5c(0x18);
        if (pppppppiVar2 + 4 != (int *******)0x0) {
          ppppppiVar7 = (int ******)piVar15[1];
          pppppppiVar2[4] = (int ******)*piVar15;
          pppppppiVar2[5] = ppppppiVar7;
        }
        pppppppiVar2[2] = (int ******)pppppppiVar9;
        *pppppppiVar2 = (int ******)0x0;
        pppppppiVar2[1] = (int ******)0x0;
        *pppppppiVar6 = (int ******)pppppppiVar2;
        if ((int *******)*pppppppiStack_34 != (int *******)0x0) {
          pppppppiVar2 = (int *******)*pppppppiVar6;
          pppppppiStack_34 = (int *******)*pppppppiStack_34;
        }
        bVar16 = pppppppiStack_30 != pppppppiVar2;
        if (bVar16) {
          pppppppiVar8 = pppppppiStack_34;
        }
        *(bool *)(pppppppiVar2 + 3) = !bVar16;
        pppppppiVar11 = pppppppiStack_34;
        while ((bVar16 &&
               (pppppppiVar9 = (int *******)pppppppiVar2[2], pppppppiVar11 = pppppppiVar8,
               *(char *)(pppppppiVar9 + 3) == '\0'))) {
          pppppppiVar6 = (int *******)pppppppiVar9[2];
          pppppppiVar4 = (int *******)*pppppppiVar6;
          if (pppppppiVar9 == pppppppiVar4) {
            pppppppiVar4 = (int *******)pppppppiVar6[1];
            if ((pppppppiVar4 == (int *******)0x0) || (*(char *)(pppppppiVar4 + 3) != '\0')) {
              if ((int *******)*pppppppiVar9 != pppppppiVar2) {
                pppppppiVar4 = (int *******)pppppppiVar9[1];
                ppppppiVar7 = *pppppppiVar4;
                pppppppiVar9[1] = ppppppiVar7;
                if (ppppppiVar7 != (int ******)0x0) {
                  ppppppiVar7[2] = (int *****)pppppppiVar9;
                  pppppppiVar6 = (int *******)pppppppiVar9[2];
                }
                pppppppiVar4[2] = (int ******)pppppppiVar6;
                pppppppiVar11 = (int *******)*pppppppiVar6;
                if (pppppppiVar9 == pppppppiVar11) {
                  *pppppppiVar6 = (int ******)pppppppiVar4;
                }
                if (pppppppiVar9 != pppppppiVar11) {
                  pppppppiVar6[1] = (int ******)pppppppiVar4;
                }
                *pppppppiVar4 = (int ******)pppppppiVar9;
                pppppppiVar9[2] = (int ******)pppppppiVar4;
                pppppppiVar6 = (int *******)pppppppiVar4[2];
                pppppppiVar9 = pppppppiVar4;
              }
              *(undefined1 *)(pppppppiVar9 + 3) = 1;
              *(undefined1 *)(pppppppiVar6 + 3) = 0;
              ppppppiVar10 = *pppppppiVar6;
              ppppppiVar7 = (int ******)ppppppiVar10[1];
              *pppppppiVar6 = ppppppiVar7;
              if (ppppppiVar7 != (int ******)0x0) {
                ppppppiVar7[2] = (int *****)pppppppiVar6;
              }
              ppppppiVar7 = pppppppiVar6[2];
              ppppppiVar10[2] = (int *****)ppppppiVar7;
              pppppppiVar4 = (int *******)*ppppppiVar7;
              if (pppppppiVar4 == pppppppiVar6) {
                *ppppppiVar7 = (int *****)ppppppiVar10;
              }
              if (pppppppiVar4 != pppppppiVar6) {
                ppppppiVar7[1] = (int *****)ppppppiVar10;
              }
              ppppppiVar10[1] = (int *****)pppppppiVar6;
              pppppppiVar6[2] = ppppppiVar10;
              iStack_2c = iStack_2c + 1;
              pppppppiVar11 = pppppppiStack_34;
              goto LAB_0c3ac0ba;
            }
            *(undefined1 *)(pppppppiVar9 + 3) = 1;
            *(bool *)(pppppppiVar6 + 3) = pppppppiStack_30 == pppppppiVar6;
            *(undefined1 *)(pppppppiVar4 + 3) = 1;
          }
          else {
            if ((pppppppiVar4 == (int *******)0x0) || (*(char *)(pppppppiVar4 + 3) != '\0')) {
              if ((int *******)*pppppppiVar9 == pppppppiVar2) {
                ppppppiVar7 = pppppppiVar2[1];
                *pppppppiVar9 = ppppppiVar7;
                if (ppppppiVar7 != (int ******)0x0) {
                  ppppppiVar7[2] = (int *****)pppppppiVar9;
                  pppppppiVar6 = (int *******)pppppppiVar9[2];
                }
                pppppppiVar2[2] = (int ******)pppppppiVar6;
                pppppppiVar4 = (int *******)*pppppppiVar6;
                if (pppppppiVar9 == pppppppiVar4) {
                  *pppppppiVar6 = (int ******)pppppppiVar2;
                }
                if (pppppppiVar9 != pppppppiVar4) {
                  pppppppiVar6[1] = (int ******)pppppppiVar2;
                }
                pppppppiVar2[1] = (int ******)pppppppiVar9;
                pppppppiVar9[2] = (int ******)pppppppiVar2;
                pppppppiVar6 = (int *******)pppppppiVar2[2];
                pppppppiVar9 = pppppppiVar2;
              }
              *(undefined1 *)(pppppppiVar9 + 3) = 1;
              *(undefined1 *)(pppppppiVar6 + 3) = 0;
              ppppppiVar10 = pppppppiVar6[1];
              ppppppiVar7 = (int ******)*ppppppiVar10;
              pppppppiVar6[1] = ppppppiVar7;
              if (ppppppiVar7 != (int ******)0x0) {
                ppppppiVar7[2] = (int *****)pppppppiVar6;
              }
              ppppppiVar7 = pppppppiVar6[2];
              ppppppiVar10[2] = (int *****)ppppppiVar7;
              pppppppiVar4 = (int *******)*ppppppiVar7;
              if (pppppppiVar4 == pppppppiVar6) {
                *ppppppiVar7 = (int *****)ppppppiVar10;
              }
              if (pppppppiVar4 != pppppppiVar6) {
                ppppppiVar7[1] = (int *****)ppppppiVar10;
              }
              *ppppppiVar10 = (int *****)pppppppiVar6;
              pppppppiVar6[2] = ppppppiVar10;
              iStack_2c = iStack_2c + 1;
              pppppppiVar11 = pppppppiStack_34;
              goto LAB_0c3ac0ba;
            }
            *(undefined1 *)(pppppppiVar9 + 3) = 1;
            *(bool *)(pppppppiVar6 + 3) = pppppppiStack_30 == pppppppiVar6;
            *(undefined1 *)(pppppppiVar4 + 3) = 1;
          }
          bVar16 = pppppppiStack_30 != pppppppiVar6;
          pppppppiVar2 = pppppppiVar6;
        }
        iStack_2c = iStack_2c + 1;
LAB_0c3ac0ba:
        piVar15 = (int *)piVar12[1];
        piVar13 = piVar12;
        if ((int *)piVar12[1] != (int *)0x0) goto LAB_0c3ac0f2;
LAB_0c3ac0be:
        do {
          piVar12 = (int *)piVar13[2];
          bVar16 = piVar13 != (int *)*piVar12;
          piVar13 = piVar12;
        } while (bVar16);
        if (piVar14 == piVar12) break;
      } while( true );
    }
joined_r0x0c3ac106:
    if ((int ********)pppppppiVar11 != &pppppppiStack_30) {
      FUN_0c2176dc(param_1,pppppppiVar4,*pppppppiVar11[5],pppppppiVar11[5][1],param_5);
      pppppppiVar9 = (int *******)pppppppiVar11[1];
      pppppppiVar4 = extraout_r1;
      if ((int *******)pppppppiVar11[1] == (int *******)0x0) {
        do {
          pppppppiVar9 = (int *******)pppppppiVar11[2];
          bVar16 = pppppppiVar11 == (int *******)*pppppppiVar9;
          pppppppiVar11 = pppppppiVar9;
          if (bVar16) break;
          pppppppiVar11 = (int *******)pppppppiVar9[2];
        } while (pppppppiVar9 != (int *******)*pppppppiVar11);
      }
      else {
        do {
          pppppppiVar11 = pppppppiVar9;
          pppppppiVar9 = (int *******)*pppppppiVar11;
        } while (pppppppiVar9 != (int *******)0x0);
      }
      goto joined_r0x0c3ac106;
    }
  }
  FUN_0c3a7ff4(iVar3 + 0x34,param_1,param_5);
  pppppppiVar4 = pppppppiStack_30;
  if (pppppppiStack_30 != (int *******)0x0) {
    ppppppiVar7 = *pppppppiStack_30;
    if (ppppppiVar7 != (int ******)0x0) {
      if (*ppppppiVar7 != (int *****)0x0) {
        FUN_0c3a9bd8();
      }
      if (ppppppiVar7[1] != (int *****)0x0) {
        FUN_0c3a9bd8();
      }
      FUN_0c9c1eac(ppppppiVar7,0x18);
    }
    ppppppiVar7 = pppppppiVar4[1];
    if (ppppppiVar7 != (int ******)0x0) {
      if (*ppppppiVar7 != (int *****)0x0) {
        FUN_0c3a9bd8();
      }
      if (ppppppiVar7[1] != (int *****)0x0) {
        FUN_0c3a9bd8();
      }
      FUN_0c9c1eac(ppppppiVar7,0x18);
    }
    FUN_0c9c1eac(pppppppiVar4,0x18);
  }
  return;
}


