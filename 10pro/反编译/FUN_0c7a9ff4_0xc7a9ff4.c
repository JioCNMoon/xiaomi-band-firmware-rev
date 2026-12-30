// FUN_0c7a9ff4 @ 0xc7a9ff4  (thumb)

undefined4 FUN_0c7a9ff4(int param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int ******ppppppiVar10;
  int *******pppppppiVar11;
  int iVar12;
  int *******pppppppiVar13;
  int ******ppppppiVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  int ******ppppppiStack_38;
  int ******ppppppiStack_34;
  int iStack_30;
  
  if (param_2 == 0) {
    FUN_0c7a64a4(3,0x2cc8ab64,0x2cc8af3c,0x17d);
    return 0;
  }
  uVar17 = FUN_0c1f044c(param_3);
  *param_4 = uVar17;
  piVar15 = (int *)(param_1 + 0x50);
  piVar4 = *(int **)(param_1 + 0x4c);
LAB_0c7aa020:
  ppppppiStack_38 = (int ******)&ppppppiStack_38;
  ppppppiStack_34 = (int ******)&ppppppiStack_38;
  if (piVar4 != piVar15) {
    while( true ) {
      if (param_2 == *(int *)(piVar4[5] + 4)) {
        iVar12 = piVar4[4];
        if (iVar12 < 1) goto LAB_0c7aa03c;
        piVar4 = *(int **)(param_1 + 0x50);
        piVar3 = piVar15;
        if (piVar4 == (int *)0x0) goto LAB_0c7aa0b4;
        iVar5 = piVar4[4];
        iVar7 = iVar5 - iVar12;
        if (iVar5 <= iVar12) goto LAB_0c7aa0a2;
        goto LAB_0c7aa094;
      }
      piVar3 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
      if (piVar4 == piVar15) goto LAB_0c7aa03c;
    }
    do {
      piVar3 = (int *)piVar4[2];
      bVar16 = piVar4 == (int *)*piVar3;
      piVar4 = piVar3;
      if (bVar16) break;
      piVar4 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar4);
    goto LAB_0c7aa020;
  }
LAB_0c7aa03c:
  iStack_30 = 0;
  goto LAB_0c7aa044;
LAB_0c7aa094:
  piVar6 = (int *)*piVar4;
  piVar15 = piVar4;
  piVar3 = piVar4;
  if (piVar6 == (int *)0x0) goto LAB_0c7aa0b4;
  while( true ) {
    iVar5 = piVar6[4];
    iVar7 = iVar5 - iVar12;
    piVar4 = piVar6;
    if (iVar12 < iVar5) break;
LAB_0c7aa0a2:
    piVar15 = piVar4;
    if (iVar7 < 0 == SBORROW4(iVar5,iVar12)) {
      if (*piVar3 == 0) goto LAB_0c7aa0b4;
      piVar4 = (int *)(*piVar3 + 0x10);
      goto LAB_0c7aa1f4;
    }
    piVar6 = (int *)piVar4[1];
    piVar3 = piVar4 + 1;
    if (piVar6 == (int *)0x0) {
      piVar3 = piVar4 + 1;
      goto LAB_0c7aa0b4;
    }
  }
  goto LAB_0c7aa094;
LAB_0c7aa0b4:
  piVar6 = (int *)FUN_0c689664(0x18);
  piVar4 = piVar6 + 4;
  if (piVar4 != (int *)0x0) {
    piVar6[4] = iVar12;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar15;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar3 = (int)piVar6;
  iVar12 = **(int **)(param_1 + 0x4c);
  if (iVar12 != 0) {
    *(int *)(param_1 + 0x4c) = iVar12;
    piVar6 = (int *)*piVar3;
  }
  piVar15 = *(int **)(param_1 + 0x50);
  bVar16 = piVar15 == piVar6;
  if (bVar16) {
    iVar12 = 1;
  }
  uVar8 = (undefined1)iVar12;
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar3 = (int *)piVar6[2];
      if ((char)piVar3[3] != '\0') break;
      piVar9 = (int *)piVar3[2];
      piVar2 = (int *)*piVar9;
      if (piVar3 == piVar2) {
        piVar2 = (int *)piVar9[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if (piVar6 != (int *)*piVar3) {
            piVar15 = (int *)piVar3[1];
            iVar12 = *piVar15;
            piVar3[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar15[2] = (int)piVar9;
            piVar6 = (int *)*piVar9;
            if (piVar3 == piVar6) {
              *piVar9 = (int)piVar15;
            }
            if (piVar3 != piVar6) {
              piVar9[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar3;
            piVar3[2] = (int)piVar15;
            piVar9 = (int *)piVar15[2];
            piVar3 = piVar15;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar12 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar7 = *(int *)(iVar12 + 4);
          *piVar9 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar9;
          }
          piVar15 = (int *)piVar9[2];
          *(int **)(iVar12 + 8) = piVar15;
          piVar3 = (int *)*piVar15;
          if (piVar3 == piVar9) {
            *piVar15 = iVar12;
          }
          if (piVar3 != piVar9) {
            piVar15[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar9;
          piVar9[2] = iVar12;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        piVar15 = (int *)*piVar3;
        if (piVar6 == piVar15) {
          iVar12 = piVar15[1];
          *piVar3 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar3;
            piVar9 = (int *)piVar3[2];
          }
          piVar15[2] = (int)piVar9;
          piVar6 = (int *)*piVar9;
          if (piVar3 == piVar6) {
            *piVar9 = (int)piVar15;
          }
          if (piVar3 != piVar6) {
            piVar9[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar3;
          piVar3[2] = (int)piVar15;
          piVar9 = (int *)piVar15[2];
          piVar3 = piVar15;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar15 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar12 = *piVar15;
        piVar9[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar9;
        }
        puVar1 = (undefined4 *)piVar9[2];
        piVar15[2] = (int)puVar1;
        piVar3 = (int *)*puVar1;
        if (piVar3 == piVar9) {
          *puVar1 = piVar15;
        }
        if (piVar3 != piVar9) {
          puVar1[1] = piVar15;
        }
        *piVar15 = (int)piVar9;
        piVar9[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar15 == piVar9;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar6 = piVar9;
    } while (piVar15 != piVar9);
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c7aa1f4:
  iStack_30 = 0;
  iVar7 = *(int *)(piVar4[1] + 0xc);
  iVar12 = piVar4[1] + 8;
  if (iVar7 != iVar12) {
    do {
      uVar17 = FUN_0c689664(0x10);
      pppppppiVar13 = (int *******)uVar17;
      ppppppiVar10 = *(int *******)(iVar7 + 0xc);
      pppppppiVar13[2] = *(int *******)(iVar7 + 8);
      pppppppiVar13[3] = ppppppiVar10;
      *pppppppiVar13 = ppppppiStack_38;
      pppppppiVar13[1] = (int ******)&ppppppiStack_38;
      ppppppiStack_38[1] = (int *****)pppppppiVar13;
      iStack_30 = iStack_30 + 1;
      iVar7 = *(int *)(iVar7 + 4);
      ppppppiStack_38 = (int ******)pppppppiVar13;
    } while (iVar12 != iVar7);
    if (iStack_30 != 0) {
      if (iStack_30 == 1) {
        ppppppiVar14 = (int ******)ppppppiStack_34[2];
        ppppppiVar10 = (int ******)ppppppiStack_34[3];
        if ((int ******)0xfffffff4 < ppppppiVar10) {
          FUN_0c2147f8(param_3,(int)((ulonglong)uVar17 >> 0x20),ppppppiVar14);
          *ppppppiVar14 = (int *****)((int)*ppppppiVar14 + 1);
        }
        paragraph(param_3,param_4,0,ppppppiVar10,ppppppiVar14,ppppppiVar10);
      }
      else {
        if ((int *******)ppppppiStack_34 == &ppppppiStack_38) {
          *pppppppiVar13[1] = (int *****)pppppppiVar13;
          return 1;
        }
        iVar12 = 0;
        pppppppiVar13 = (int *******)ppppppiStack_34;
        do {
          ppppppiStack_38 = (int ******)uVar17;
          ppppppiVar10 = pppppppiVar13[2];
          if ((int ******)0xfffffff4 < pppppppiVar13[3]) {
            FUN_0c2147f8(param_3,(int)((ulonglong)uVar17 >> 0x20),ppppppiVar10,pppppppiVar13[3]);
            *ppppppiVar10 = (int *****)((int)*ppppppiVar10 + 1);
          }
          paragraph(param_3,param_4,iVar12);
          uVar17 = CONCAT44(extraout_r1,ppppppiStack_38);
          pppppppiVar13 = (int *******)pppppppiVar13[1];
          iVar12 = iVar12 + 1;
        } while (pppppppiVar13 != &ppppppiStack_38);
      }
      goto LAB_0c7aa052;
    }
  }
LAB_0c7aa044:
  FUN_0c7a6564(2,0x2cc8af50,0x2cc8af3c,0x185);
LAB_0c7aa052:
  if (iStack_30 != 0) {
    ppppppiVar10 = (int ******)ppppppiStack_38[1];
    (*ppppppiStack_34)[1] = (int ****)ppppppiVar10;
    *ppppppiVar10 = *ppppppiStack_34;
    iStack_30 = 0;
    pppppppiVar13 = (int *******)ppppppiStack_34;
    while (pppppppiVar13 != &ppppppiStack_38) {
      pppppppiVar11 = (int *******)pppppppiVar13[1];
      FUN_0c688864(pppppppiVar13,0x10);
      pppppppiVar13 = pppppppiVar11;
    }
  }
  return 1;
}


