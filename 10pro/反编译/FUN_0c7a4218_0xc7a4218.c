// FUN_0c7a4218 @ 0xc7a4218  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7a4218(int param_1,int *******param_2,undefined4 param_3)

{
  int iVar1;
  int *******pppppppiVar2;
  int *******pppppppiVar3;
  int *******extraout_r1;
  int iVar4;
  int *******pppppppiVar5;
  int ******ppppppiVar6;
  int *******pppppppiVar7;
  int *******pppppppiVar8;
  int ******ppppppiVar9;
  int *******pppppppiVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;
  
  piVar11 = *(int **)(param_1 + 0x3c);
  piVar13 = (int *)(param_1 + 0x40);
  pppppppiStack_30 = (int *******)0x0;
  iStack_2c = 0;
  if (piVar11 != piVar13) {
    piVar14 = piVar11 + 4;
    pppppppiVar10 = (int *******)&pppppppiStack_30;
    pppppppiVar3 = param_2;
    pppppppiStack_34 = (int *******)&pppppppiStack_30;
LAB_0c7a4364:
    pppppppiVar8 = (int *******)&pppppppiStack_30;
    pppppppiVar5 = (int *******)&pppppppiStack_30;
    pppppppiVar2 = pppppppiVar10;
    if (pppppppiStack_30 == (int *******)0x0) goto LAB_0c7a4296;
LAB_0c7a436a:
    ppppppiVar6 = pppppppiVar2[1];
    pppppppiVar5 = pppppppiVar2 + 1;
LAB_0c7a4372:
    pppppppiVar8 = pppppppiVar2;
    if (ppppppiVar6 == (int ******)0x0) goto LAB_0c7a4296;
    piVar14 = (int *)piVar11[1];
    piVar12 = piVar11;
    if ((int *)piVar11[1] == (int *)0x0) goto LAB_0c7a434a;
LAB_0c7a437e:
    do {
      piVar11 = piVar14;
      piVar14 = (int *)*piVar11;
    } while ((int *)*piVar11 != (int *)0x0);
    if (piVar13 != piVar11) {
      do {
        piVar14 = piVar11 + 4;
        if ((int ********)pppppppiVar10 == &pppppppiStack_30) goto LAB_0c7a4364;
        pppppppiVar2 = (int *******)&pppppppiStack_30;
        pppppppiVar8 = pppppppiStack_30;
        if (pppppppiStack_30 == (int *******)0x0) {
          do {
            bVar15 = pppppppiVar2 == (int *******)*pppppppiVar2[2];
            pppppppiVar2 = (int *******)pppppppiVar2[2];
            pppppppiVar8 = (int *******)&pppppppiStack_30;
            pppppppiVar5 = (int *******)&pppppppiStack_30;
          } while (bVar15);
        }
        else {
          do {
            pppppppiVar2 = pppppppiVar8;
            pppppppiVar8 = (int *******)pppppppiVar2[1];
          } while ((int *******)pppppppiVar2[1] != (int *******)0x0);
          iVar4 = *piVar14;
          if ((int)pppppppiVar2[4] < iVar4) goto LAB_0c7a436a;
          ppppppiVar6 = pppppppiStack_30[4];
          iVar1 = (int)ppppppiVar6 - iVar4;
          pppppppiVar8 = pppppppiStack_30;
          pppppppiVar2 = pppppppiStack_30;
          pppppppiVar5 = (int *******)&pppppppiStack_30;
          if ((int)ppppppiVar6 <= iVar4) goto LAB_0c7a4284;
          while (pppppppiVar7 = (int *******)*pppppppiVar8, pppppppiVar5 = pppppppiVar8,
                pppppppiVar7 != (int *******)0x0) {
            while( true ) {
              ppppppiVar6 = pppppppiVar7[4];
              iVar1 = (int)ppppppiVar6 - iVar4;
              pppppppiVar8 = pppppppiVar7;
              pppppppiVar2 = pppppppiVar7;
              if (iVar4 < (int)ppppppiVar6) break;
LAB_0c7a4284:
              if (iVar1 < 0 == SBORROW4((int)ppppppiVar6,iVar4)) {
                ppppppiVar6 = *pppppppiVar5;
                goto LAB_0c7a4372;
              }
              pppppppiVar7 = (int *******)pppppppiVar2[1];
              pppppppiVar5 = pppppppiVar2 + 1;
              if (pppppppiVar7 == (int *******)0x0) {
                pppppppiVar8 = pppppppiVar2;
                pppppppiVar5 = pppppppiVar2 + 1;
                goto LAB_0c7a4296;
              }
            }
          }
        }
LAB_0c7a4296:
        pppppppiVar3 = pppppppiStack_34;
        pppppppiVar7 = (int *******)0xc7a429d;
        pppppppiVar2 = (int *******)FUN_0c689664(0x18);
        if (pppppppiVar2 + 4 != (int *******)0x0) {
          ppppppiVar6 = (int ******)piVar14[1];
          pppppppiVar2[4] = (int ******)*piVar14;
          pppppppiVar2[5] = ppppppiVar6;
        }
        pppppppiVar2[2] = (int ******)pppppppiVar8;
        *pppppppiVar2 = (int ******)0x0;
        pppppppiVar2[1] = (int ******)0x0;
        *pppppppiVar5 = (int ******)pppppppiVar2;
        if ((int *******)*pppppppiStack_34 != (int *******)0x0) {
          pppppppiVar2 = (int *******)*pppppppiVar5;
          pppppppiStack_34 = (int *******)*pppppppiStack_34;
        }
        bVar15 = pppppppiStack_30 != pppppppiVar2;
        if (bVar15) {
          pppppppiVar7 = pppppppiStack_34;
        }
        *(bool *)(pppppppiVar2 + 3) = !bVar15;
        pppppppiVar10 = pppppppiStack_34;
        while ((bVar15 &&
               (pppppppiVar8 = (int *******)pppppppiVar2[2], pppppppiVar10 = pppppppiVar7,
               *(char *)(pppppppiVar8 + 3) == '\0'))) {
          pppppppiVar5 = (int *******)pppppppiVar8[2];
          pppppppiVar3 = (int *******)*pppppppiVar5;
          if (pppppppiVar8 == pppppppiVar3) {
            pppppppiVar3 = (int *******)pppppppiVar5[1];
            if ((pppppppiVar3 == (int *******)0x0) || (*(char *)(pppppppiVar3 + 3) != '\0')) {
              if ((int *******)*pppppppiVar8 != pppppppiVar2) {
                pppppppiVar3 = (int *******)pppppppiVar8[1];
                ppppppiVar6 = *pppppppiVar3;
                pppppppiVar8[1] = ppppppiVar6;
                if (ppppppiVar6 != (int ******)0x0) {
                  ppppppiVar6[2] = (int *****)pppppppiVar8;
                  pppppppiVar5 = (int *******)pppppppiVar8[2];
                }
                pppppppiVar3[2] = (int ******)pppppppiVar5;
                pppppppiVar10 = (int *******)*pppppppiVar5;
                if (pppppppiVar8 == pppppppiVar10) {
                  *pppppppiVar5 = (int ******)pppppppiVar3;
                }
                if (pppppppiVar8 != pppppppiVar10) {
                  pppppppiVar5[1] = (int ******)pppppppiVar3;
                }
                *pppppppiVar3 = (int ******)pppppppiVar8;
                pppppppiVar8[2] = (int ******)pppppppiVar3;
                pppppppiVar5 = (int *******)pppppppiVar3[2];
                pppppppiVar8 = pppppppiVar3;
              }
              *(undefined1 *)(pppppppiVar8 + 3) = 1;
              *(undefined1 *)(pppppppiVar5 + 3) = 0;
              ppppppiVar9 = *pppppppiVar5;
              ppppppiVar6 = (int ******)ppppppiVar9[1];
              *pppppppiVar5 = ppppppiVar6;
              if (ppppppiVar6 != (int ******)0x0) {
                ppppppiVar6[2] = (int *****)pppppppiVar5;
              }
              ppppppiVar6 = pppppppiVar5[2];
              ppppppiVar9[2] = (int *****)ppppppiVar6;
              pppppppiVar3 = (int *******)*ppppppiVar6;
              if (pppppppiVar3 == pppppppiVar5) {
                *ppppppiVar6 = (int *****)ppppppiVar9;
              }
              if (pppppppiVar3 != pppppppiVar5) {
                ppppppiVar6[1] = (int *****)ppppppiVar9;
              }
              ppppppiVar9[1] = (int *****)pppppppiVar5;
              pppppppiVar5[2] = ppppppiVar9;
              iStack_2c = iStack_2c + 1;
              pppppppiVar10 = pppppppiStack_34;
              goto LAB_0c7a4346;
            }
            *(undefined1 *)(pppppppiVar8 + 3) = 1;
            *(bool *)(pppppppiVar5 + 3) = pppppppiStack_30 == pppppppiVar5;
            *(undefined1 *)(pppppppiVar3 + 3) = 1;
          }
          else {
            if ((pppppppiVar3 == (int *******)0x0) || (*(char *)(pppppppiVar3 + 3) != '\0')) {
              if ((int *******)*pppppppiVar8 == pppppppiVar2) {
                ppppppiVar6 = pppppppiVar2[1];
                *pppppppiVar8 = ppppppiVar6;
                if (ppppppiVar6 != (int ******)0x0) {
                  ppppppiVar6[2] = (int *****)pppppppiVar8;
                  pppppppiVar5 = (int *******)pppppppiVar8[2];
                }
                pppppppiVar2[2] = (int ******)pppppppiVar5;
                pppppppiVar3 = (int *******)*pppppppiVar5;
                if (pppppppiVar8 == pppppppiVar3) {
                  *pppppppiVar5 = (int ******)pppppppiVar2;
                }
                if (pppppppiVar8 != pppppppiVar3) {
                  pppppppiVar5[1] = (int ******)pppppppiVar2;
                }
                pppppppiVar2[1] = (int ******)pppppppiVar8;
                pppppppiVar8[2] = (int ******)pppppppiVar2;
                pppppppiVar5 = (int *******)pppppppiVar2[2];
                pppppppiVar8 = pppppppiVar2;
              }
              *(undefined1 *)(pppppppiVar8 + 3) = 1;
              *(undefined1 *)(pppppppiVar5 + 3) = 0;
              ppppppiVar9 = pppppppiVar5[1];
              ppppppiVar6 = (int ******)*ppppppiVar9;
              pppppppiVar5[1] = ppppppiVar6;
              if (ppppppiVar6 != (int ******)0x0) {
                ppppppiVar6[2] = (int *****)pppppppiVar5;
              }
              ppppppiVar6 = pppppppiVar5[2];
              ppppppiVar9[2] = (int *****)ppppppiVar6;
              pppppppiVar3 = (int *******)*ppppppiVar6;
              if (pppppppiVar3 == pppppppiVar5) {
                *ppppppiVar6 = (int *****)ppppppiVar9;
              }
              if (pppppppiVar3 != pppppppiVar5) {
                ppppppiVar6[1] = (int *****)ppppppiVar9;
              }
              *ppppppiVar9 = (int *****)pppppppiVar5;
              pppppppiVar5[2] = ppppppiVar9;
              iStack_2c = iStack_2c + 1;
              pppppppiVar10 = pppppppiStack_34;
              goto LAB_0c7a4346;
            }
            *(undefined1 *)(pppppppiVar8 + 3) = 1;
            *(bool *)(pppppppiVar5 + 3) = pppppppiStack_30 == pppppppiVar5;
            *(undefined1 *)(pppppppiVar3 + 3) = 1;
          }
          bVar15 = pppppppiStack_30 != pppppppiVar5;
          pppppppiVar2 = pppppppiVar5;
        }
        iStack_2c = iStack_2c + 1;
LAB_0c7a4346:
        piVar14 = (int *)piVar11[1];
        piVar12 = piVar11;
        if ((int *)piVar11[1] != (int *)0x0) goto LAB_0c7a437e;
LAB_0c7a434a:
        do {
          piVar11 = (int *)piVar12[2];
          bVar15 = piVar12 != (int *)*piVar11;
          piVar12 = piVar11;
        } while (bVar15);
        if (piVar13 == piVar11) break;
      } while( true );
    }
joined_r0x0c7a4392:
    if ((int ********)pppppppiVar10 != &pppppppiStack_30) {
      FUN_0c1bae48(param_2,pppppppiVar3,*pppppppiVar10[5],pppppppiVar10[5][1],param_3);
      pppppppiVar8 = (int *******)pppppppiVar10[1];
      pppppppiVar3 = extraout_r1;
      if ((int *******)pppppppiVar10[1] == (int *******)0x0) {
        do {
          pppppppiVar8 = (int *******)pppppppiVar10[2];
          bVar15 = pppppppiVar10 == (int *******)*pppppppiVar8;
          pppppppiVar10 = pppppppiVar8;
          if (bVar15) break;
          pppppppiVar10 = (int *******)pppppppiVar8[2];
        } while (pppppppiVar8 != (int *******)*pppppppiVar10);
      }
      else {
        do {
          pppppppiVar10 = pppppppiVar8;
          pppppppiVar8 = (int *******)*pppppppiVar10;
        } while (pppppppiVar8 != (int *******)0x0);
      }
      goto joined_r0x0c7a4392;
    }
  }
  FUN_0c7b0adc(param_1 + 0x24,param_2,param_3);
  pppppppiVar3 = pppppppiStack_30;
  if (pppppppiStack_30 != (int *******)0x0) {
    ppppppiVar6 = *pppppppiStack_30;
    if (ppppppiVar6 != (int ******)0x0) {
      if (*ppppppiVar6 != (int *****)0x0) {
        FUN_0c7a3738();
      }
      if (ppppppiVar6[1] != (int *****)0x0) {
        FUN_0c7a3738();
      }
      FUN_0c688864(ppppppiVar6,0x18);
    }
    ppppppiVar6 = pppppppiVar3[1];
    if (ppppppiVar6 != (int ******)0x0) {
      if (*ppppppiVar6 != (int *****)0x0) {
        FUN_0c7a3738();
      }
      if (ppppppiVar6[1] != (int *****)0x0) {
        FUN_0c7a3738();
      }
      FUN_0c688864(ppppppiVar6,0x18);
    }
    FUN_0c688864(pppppppiVar3,0x18);
  }
  return;
}


