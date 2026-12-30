// FUN_0c3b7304 @ 0xc3b7304  (thumb)

undefined4 FUN_0c3b7304(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint *unaff_r6;
  int unaff_r8;
  bool bVar13;
  
  piVar6 = *(int **)(param_3 + 4);
  iVar3 = *piVar6;
  *(int *)(param_3 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = param_3;
    param_4 = *(int **)(param_3 + 8);
  }
  piVar6[2] = (int)param_4;
  iVar3 = *param_4;
  if (param_3 == iVar3) {
    *param_4 = (int)piVar6;
  }
  if (param_3 != iVar3) {
    param_4[1] = (int)piVar6;
  }
  *piVar6 = param_3;
  *(int **)(param_3 + 8) = piVar6;
  piVar6 = *(int **)(*(int *)(param_3 + 8) + 8);
  *(undefined1 *)(*(int *)(param_3 + 8) + 0xc) = 1;
  iVar8 = *piVar6;
  *(undefined1 *)(piVar6 + 3) = 0;
  iVar3 = *(int *)(iVar8 + 4);
  *piVar6 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar6;
  }
  piVar7 = (int *)piVar6[2];
  *(int **)(iVar8 + 8) = piVar7;
  piVar4 = (int *)*piVar7;
  if (piVar6 == piVar4) {
    *piVar7 = iVar8;
  }
  if (piVar6 != piVar4) {
    piVar7[1] = iVar8;
  }
  *(int **)(iVar8 + 4) = piVar6;
  piVar6[2] = iVar8;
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
      piVar7 = (int *)0x2010a1ec;
      piVar6 = piVar7;
    }
    else {
      piVar4 = piRam2010a1ec;
      piVar6 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar7 = piVar4;
          uVar10 = piVar7[4];
          if (uVar10 <= uVar12) break;
          piVar4 = (int *)*piVar7;
          piVar6 = piVar7;
          if ((int *)*piVar7 == (int *)0x0) goto LAB_0c3b7136;
        }
        if (uVar10 > uVar12 || uVar12 == uVar10) {
          if (*piVar6 == 0) goto LAB_0c3b7136;
          goto LAB_0c3b6f60;
        }
        piVar6 = piVar7 + 1;
        piVar4 = (int *)piVar7[1];
      } while ((int *)piVar7[1] != (int *)0x0);
      piVar6 = piVar7 + 1;
    }
LAB_0c3b7136:
    puVar2 = (undefined4 *)FUN_0c689664(0x14);
    puVar2[2] = piVar7;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = uVar12;
    *piVar6 = (int)puVar2;
    piVar4 = piRam2010a1ec;
    piVar7 = (int *)*piRam2010a1e8;
    if (piVar7 != (int *)0x0) {
      piRam2010a1e8 = piVar7;
    }
    piVar6 = (int *)*piVar6;
    bVar13 = piRam2010a1ec == piVar6;
    if (bVar13) {
      piVar7 = (int *)0x1;
    }
    uVar9 = SUB41(piVar7,0);
    if (!bVar13) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar9;
    if (!bVar13) {
      do {
        piVar7 = (int *)piVar6[2];
        if ((char)piVar7[3] != '\0') break;
        piVar11 = (int *)piVar7[2];
        piVar5 = (int *)*piVar11;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            piVar4 = (int *)*piVar7;
            if (piVar6 != (int *)*piVar7) {
              piVar6 = (int *)piVar7[1];
              iVar3 = *piVar6;
              piVar7[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar6[2] = (int)piVar11;
              piVar4 = (int *)*piVar11;
              if (piVar7 == piVar4) {
                *piVar11 = (int)piVar6;
              }
              if (piVar7 != piVar4) {
                piVar11[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar7;
              piVar7[2] = (int)piVar6;
              piVar4 = piVar7;
            }
            piVar6 = *(int **)(piVar4[2] + 8);
            *(undefined1 *)(piVar4[2] + 0xc) = 1;
            iVar8 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar3 = *(int *)(iVar8 + 4);
            *piVar6 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar6;
            }
            piVar7 = (int *)piVar6[2];
            *(int **)(iVar8 + 8) = piVar7;
            piVar4 = (int *)*piVar7;
            if (piVar6 == piVar4) {
              *piVar7 = iVar8;
            }
            if (piVar6 != piVar4) {
              piVar7[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar6;
            piVar6[2] = iVar8;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar4 = (int *)*piVar7;
          if (piVar6 == piVar4) {
            iVar3 = piVar4[1];
            *piVar7 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar4[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar7 == piVar6) {
              *piVar11 = (int)piVar4;
            }
            if (piVar7 != piVar6) {
              piVar11[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar7;
            piVar7[2] = (int)piVar4;
            piVar6 = piVar7;
          }
          iVar8 = *(int *)(piVar6[2] + 8);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          piVar6 = *(int **)(iVar8 + 4);
          *(undefined1 *)(iVar8 + 0xc) = 0;
          iVar3 = *piVar6;
          *(int *)(iVar8 + 4) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 8) = iVar8;
          }
          piVar4 = *(int **)(iVar8 + 8);
          piVar6[2] = (int)piVar4;
          iVar3 = *piVar4;
          if (iVar8 == iVar3) {
            *piVar4 = (int)piVar6;
          }
          if (iVar8 != iVar3) {
            piVar4[1] = (int)piVar6;
          }
          *piVar6 = iVar8;
          *(int **)(iVar8 + 8) = piVar6;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar4 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar6 = piVar11;
      } while (piVar4 != piVar11);
    }
    uVar12 = *unaff_r6;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b6f60:
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar12,0xb,uVar1);
  return 0;
}


