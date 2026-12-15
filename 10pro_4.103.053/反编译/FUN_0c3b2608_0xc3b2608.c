// FUN_0c3b2608 @ 0xc3b2608  (thumb)

undefined4 FUN_0c3b2608(int param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  int ******ppppppiVar9;
  int *******pppppppiVar10;
  int iVar11;
  int *******pppppppiVar12;
  int ******ppppppiVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  int ******ppppppiStack_38;
  int ******ppppppiStack_34;
  int iStack_30;
  
  if (param_2 == 0) {
    FUN_0c3ae2a8(3,0x2cc0e380,0x2cc0e774,0x18a);
    return 0;
  }
  uVar17 = FUN_0c247540(param_3);
  *param_4 = uVar17;
  piVar14 = (int *)(param_1 + 0x60);
  piVar4 = *(int **)(param_1 + 0x5c);
LAB_0c3b2634:
  ppppppiStack_38 = (int ******)&ppppppiStack_38;
  ppppppiStack_34 = (int ******)&ppppppiStack_38;
  if (piVar4 != piVar14) {
    while( true ) {
      if (param_2 == *(int *)(piVar4[5] + 4)) {
        iVar11 = piVar4[4];
        func_0x0c597140(*(undefined4 *)(param_2 + 8));
        if (iVar11 < 1) goto LAB_0c3b2650;
        piVar4 = *(int **)(param_1 + 0x60);
        piVar3 = piVar14;
        if (piVar4 == (int *)0x0) goto LAB_0c3b26d2;
        iVar5 = piVar4[4];
        iVar15 = iVar5 - iVar11;
        if (iVar5 <= iVar11) goto LAB_0c3b26c0;
        goto LAB_0c3b26b2;
      }
      piVar3 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
      if (piVar4 == piVar14) goto LAB_0c3b2650;
    }
    do {
      piVar3 = (int *)piVar4[2];
      bVar16 = piVar4 == (int *)*piVar3;
      piVar4 = piVar3;
      if (bVar16) break;
      piVar4 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar4);
    goto LAB_0c3b2634;
  }
LAB_0c3b2650:
  iStack_30 = 0;
  goto LAB_0c3b2658;
LAB_0c3b26b2:
  piVar6 = (int *)*piVar4;
  piVar14 = piVar4;
  piVar3 = piVar4;
  if (piVar6 == (int *)0x0) goto LAB_0c3b26d2;
  while( true ) {
    iVar5 = piVar6[4];
    iVar15 = iVar5 - iVar11;
    piVar4 = piVar6;
    if (iVar11 < iVar5) break;
LAB_0c3b26c0:
    piVar14 = piVar4;
    if (iVar15 < 0 == SBORROW4(iVar5,iVar11)) {
      if (*piVar3 == 0) goto LAB_0c3b26d2;
      piVar4 = (int *)(*piVar3 + 0x10);
      goto LAB_0c3b2838;
    }
    piVar6 = (int *)piVar4[1];
    piVar3 = piVar4 + 1;
    if (piVar6 == (int *)0x0) {
      piVar3 = piVar4 + 1;
      goto LAB_0c3b26d2;
    }
  }
  goto LAB_0c3b26b2;
LAB_0c3b26d2:
  piVar6 = (int *)FUN_0c9c1e5c(0x18);
  piVar4 = piVar6 + 4;
  if (piVar4 != (int *)0x0) {
    piVar6[4] = iVar11;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar14;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar3 = (int)piVar6;
  iVar11 = **(int **)(param_1 + 0x5c);
  if (iVar11 != 0) {
    *(int *)(param_1 + 0x5c) = iVar11;
    piVar6 = (int *)*piVar3;
  }
  piVar14 = *(int **)(param_1 + 0x60);
  bVar16 = piVar14 == piVar6;
  if (bVar16) {
    iVar11 = 1;
  }
  uVar7 = (undefined1)iVar11;
  if (!bVar16) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar7;
  if (!bVar16) {
    do {
      piVar3 = (int *)piVar6[2];
      if ((char)piVar3[3] != '\0') break;
      piVar8 = (int *)piVar3[2];
      piVar1 = (int *)*piVar8;
      if (piVar3 == piVar1) {
        piVar1 = (int *)piVar8[1];
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          if ((int *)*piVar3 != piVar6) {
            piVar14 = (int *)piVar3[1];
            iVar11 = *piVar14;
            piVar3[1] = iVar11;
            if (iVar11 != 0) {
              *(int **)(iVar11 + 8) = piVar3;
              piVar8 = (int *)piVar3[2];
            }
            piVar14[2] = (int)piVar8;
            piVar6 = (int *)*piVar8;
            if (piVar3 == piVar6) {
              *piVar8 = (int)piVar14;
            }
            if (piVar3 != piVar6) {
              piVar8[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar3;
            piVar3[2] = (int)piVar14;
            piVar8 = (int *)piVar14[2];
            piVar3 = piVar14;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar15 = *piVar8;
          *(undefined1 *)(piVar8 + 3) = 0;
          iVar11 = *(int *)(iVar15 + 4);
          *piVar8 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar8;
          }
          piVar3 = (int *)piVar8[2];
          *(int **)(iVar15 + 8) = piVar3;
          piVar14 = (int *)*piVar3;
          if (piVar14 == piVar8) {
            *piVar3 = iVar15;
          }
          if (piVar14 != piVar8) {
            piVar3[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar8;
          piVar8[2] = iVar15;
          break;
        }
      }
      else if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
        if ((int *)*piVar3 == piVar6) {
          iVar11 = piVar6[1];
          *piVar3 = iVar11;
          if (iVar11 != 0) {
            *(int **)(iVar11 + 8) = piVar3;
            piVar8 = (int *)piVar3[2];
          }
          piVar6[2] = (int)piVar8;
          piVar14 = (int *)*piVar8;
          if (piVar3 == piVar14) {
            *piVar8 = (int)piVar6;
          }
          if (piVar3 != piVar14) {
            piVar8[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar3;
          piVar3[2] = (int)piVar6;
          piVar8 = (int *)piVar6[2];
          piVar3 = piVar6;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar14 = (int *)piVar8[1];
        *(undefined1 *)(piVar8 + 3) = 0;
        iVar11 = *piVar14;
        piVar8[1] = iVar11;
        if (iVar11 != 0) {
          *(int **)(iVar11 + 8) = piVar8;
        }
        puVar2 = (undefined4 *)piVar8[2];
        piVar14[2] = (int)puVar2;
        piVar3 = (int *)*puVar2;
        if (piVar3 == piVar8) {
          *puVar2 = piVar14;
        }
        if (piVar3 != piVar8) {
          puVar2[1] = piVar14;
        }
        *piVar14 = (int)piVar8;
        piVar8[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar8 + 3) = piVar14 == piVar8;
      *(undefined1 *)(piVar1 + 3) = 1;
      piVar6 = piVar8;
    } while (piVar14 != piVar8);
  }
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
LAB_0c3b2838:
  iStack_30 = 0;
  iVar15 = *(int *)(piVar4[1] + 0xc);
  iVar11 = piVar4[1] + 8;
  if (iVar15 != iVar11) {
    do {
      uVar17 = FUN_0c9c1e5c(0x10);
      pppppppiVar12 = (int *******)uVar17;
      ppppppiVar9 = *(int *******)(iVar15 + 0xc);
      pppppppiVar12[2] = *(int *******)(iVar15 + 8);
      pppppppiVar12[3] = ppppppiVar9;
      *pppppppiVar12 = ppppppiStack_38;
      pppppppiVar12[1] = (int ******)&ppppppiStack_38;
      ppppppiStack_38[1] = (int *****)pppppppiVar12;
      iStack_30 = iStack_30 + 1;
      iVar15 = *(int *)(iVar15 + 4);
      ppppppiStack_38 = (int ******)pppppppiVar12;
    } while (iVar11 != iVar15);
    if (iStack_30 != 0) {
      if (iStack_30 == 1) {
        ppppppiVar13 = (int ******)ppppppiStack_34[2];
        ppppppiVar9 = (int ******)ppppppiStack_34[3];
        if ((int ******)0xfffffff4 < ppppppiVar9) {
          FUN_0c271450(param_3,(int)((ulonglong)uVar17 >> 0x20),ppppppiVar13);
          *ppppppiVar13 = (int *****)((int)*ppppppiVar13 + 1);
        }
        FUN_0c3b6794(param_3,param_4,0,ppppppiVar9,ppppppiVar13,ppppppiVar9);
      }
      else {
        if ((int *******)ppppppiStack_34 == &ppppppiStack_38) {
          *pppppppiVar12[1] = (int *****)pppppppiVar12;
          return 1;
        }
        iVar11 = 0;
        pppppppiVar12 = (int *******)ppppppiStack_34;
        do {
          ppppppiStack_38 = (int ******)uVar17;
          ppppppiVar9 = pppppppiVar12[2];
          if ((int ******)0xfffffff4 < pppppppiVar12[3]) {
            FUN_0c271450(param_3,(int)((ulonglong)uVar17 >> 0x20),ppppppiVar9,pppppppiVar12[3]);
            *ppppppiVar9 = (int *****)((int)*ppppppiVar9 + 1);
          }
          FUN_0c3b6794(param_3,param_4,iVar11);
          uVar17 = CONCAT44(extraout_r1,ppppppiStack_38);
          pppppppiVar12 = (int *******)pppppppiVar12[1];
          iVar11 = iVar11 + 1;
        } while (pppppppiVar12 != &ppppppiStack_38);
      }
      goto LAB_0c3b2666;
    }
  }
LAB_0c3b2658:
  FUN_0c3ae368(2,0x2cc0e788,0x2cc0e774,0x192);
LAB_0c3b2666:
  if (iStack_30 != 0) {
    ppppppiVar9 = (int ******)ppppppiStack_38[1];
    (*ppppppiStack_34)[1] = (int ****)ppppppiVar9;
    *ppppppiVar9 = *ppppppiStack_34;
    iStack_30 = 0;
    pppppppiVar12 = (int *******)ppppppiStack_34;
    while (pppppppiVar12 != &ppppppiStack_38) {
      pppppppiVar10 = (int *******)pppppppiVar12[1];
      FUN_0c9c1eac(pppppppiVar12,0x10);
      pppppppiVar12 = pppppppiVar10;
    }
  }
  return 1;
}


