// FUN_0c3b7384 @ 0xc3b7384  (thumb)

undefined4 FUN_0c3b7384(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  int unaff_r8;
  bool bVar13;
  
  if (param_2 == param_1) {
    iVar4 = param_1[1];
    *param_3 = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = param_3;
      param_4 = (int *)param_3[2];
    }
    param_1[2] = (int)param_4;
    piVar6 = (int *)*param_4;
    if (param_3 == piVar6) {
      *param_4 = (int)param_1;
    }
    if (param_3 != piVar6) {
      param_4[1] = (int)param_1;
    }
    param_1[1] = (int)param_3;
    param_3[2] = (int)param_1;
    param_1 = param_3;
  }
  iVar11 = *(int *)(param_1[2] + 8);
  *(undefined1 *)(param_1[2] + 0xc) = 1;
  piVar6 = *(int **)(iVar11 + 4);
  *(undefined1 *)(iVar11 + 0xc) = 0;
  iVar4 = *piVar6;
  *(int *)(iVar11 + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = iVar11;
  }
  piVar5 = *(int **)(iVar11 + 8);
  piVar6[2] = (int)piVar5;
  iVar4 = *piVar5;
  if (iVar11 == iVar4) {
    *piVar5 = (int)piVar6;
  }
  if (iVar11 != iVar4) {
    piVar5[1] = (int)piVar6;
  }
  *piVar6 = iVar11;
  *(int **)(iVar11 + 8) = piVar6;
  uVar12 = *unaff_r6;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  FUN_0c36d984(uVar12,10,0);
  uVar12 = *unaff_r6;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      FUN_0c36d428(uVar12,0x2cb71868);
    }
    *unaff_r6 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar6 = piVar9;
    }
    else {
      piVar5 = piRam2010a1ec;
      piVar6 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar9 = piVar5;
          uVar8 = piVar9[4];
          if (uVar8 <= uVar12) break;
          piVar5 = (int *)*piVar9;
          piVar6 = piVar9;
          if ((int *)*piVar9 == (int *)0x0) goto LAB_0c3b7136;
        }
        if (uVar8 > uVar12 || uVar12 == uVar8) {
          if (*piVar6 == 0) goto LAB_0c3b7136;
          goto LAB_0c3b6f60;
        }
        piVar6 = piVar9 + 1;
        piVar5 = (int *)piVar9[1];
      } while ((int *)piVar9[1] != (int *)0x0);
      piVar6 = piVar9 + 1;
    }
LAB_0c3b7136:
    puVar2 = (undefined4 *)FUN_0c689664(0x14);
    puVar2[2] = piVar9;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = uVar12;
    *piVar6 = (int)puVar2;
    piVar5 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piRam2010a1e8 = piVar9;
    }
    piVar6 = (int *)*piVar6;
    bVar13 = piRam2010a1ec == piVar6;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar7 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar9 = (int *)piVar6[2];
        if ((char)piVar9[3] != '\0') break;
        piVar10 = (int *)piVar9[2];
        piVar3 = (int *)*piVar10;
        if (piVar9 == piVar3) {
          piVar3 = (int *)piVar10[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar5 = (int *)*piVar9;
            if (piVar6 != (int *)*piVar9) {
              piVar6 = (int *)piVar9[1];
              iVar4 = *piVar6;
              piVar9[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar9;
                piVar10 = (int *)piVar9[2];
              }
              piVar6[2] = (int)piVar10;
              piVar5 = (int *)*piVar10;
              if (piVar9 == piVar5) {
                *piVar10 = (int)piVar6;
              }
              if (piVar9 != piVar5) {
                piVar10[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar9;
              piVar9[2] = (int)piVar6;
              piVar5 = piVar9;
            }
            piVar6 = *(int **)(piVar5[2] + 8);
            *(undefined1 *)(piVar5[2] + 0xc) = 1;
            iVar11 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar9 = (int *)piVar6[2];
            *(int **)(iVar11 + 8) = piVar9;
            piVar5 = (int *)*piVar9;
            if (piVar6 == piVar5) {
              *piVar9 = iVar11;
            }
            if (piVar6 != piVar5) {
              piVar9[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar6;
            piVar6[2] = iVar11;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar5 = (int *)*piVar9;
          if (piVar6 == piVar5) {
            iVar4 = piVar5[1];
            *piVar9 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
              piVar10 = (int *)piVar9[2];
            }
            piVar5[2] = (int)piVar10;
            piVar6 = (int *)*piVar10;
            if (piVar9 == piVar6) {
              *piVar10 = (int)piVar5;
            }
            if (piVar9 != piVar6) {
              piVar10[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar9;
            piVar9[2] = (int)piVar5;
            piVar6 = piVar9;
          }
          iVar11 = *(int *)(piVar6[2] + 8);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          piVar6 = *(int **)(iVar11 + 4);
          *(undefined1 *)(iVar11 + 0xc) = 0;
          iVar4 = *piVar6;
          *(int *)(iVar11 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar11;
          }
          piVar5 = *(int **)(iVar11 + 8);
          piVar6[2] = (int)piVar5;
          iVar4 = *piVar5;
          if (iVar11 == iVar4) {
            *piVar5 = (int)piVar6;
          }
          if (iVar11 != iVar4) {
            piVar5[1] = (int)piVar6;
          }
          *piVar6 = iVar11;
          *(int **)(iVar11 + 8) = piVar6;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar5 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar6 = piVar10;
      } while (piVar5 != piVar10);
    }
    uVar12 = *unaff_r6;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b6f60:
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar12,0xb,uVar1);
  return 0;
}


