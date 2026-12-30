// FUN_0c3b7334 @ 0xc3b7334  (thumb)

undefined4 FUN_0c3b7334(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint *unaff_r6;
  int unaff_r8;
  bool bVar13;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 8) = param_4;
  }
  piVar6 = *(int **)(param_4 + 8);
  *(int **)(param_3 + 8) = piVar6;
  iVar4 = *piVar6;
  if (param_4 == iVar4) {
    *piVar6 = param_3;
  }
  if (param_4 != iVar4) {
    piVar6[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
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
      piVar10 = (int *)0x2010a1ec;
      piVar6 = piVar10;
    }
    else {
      piVar3 = piRam2010a1ec;
      piVar6 = (int *)0x2010a1ec;
      do {
        while( true ) {
          piVar10 = piVar3;
          uVar9 = piVar10[4];
          if (uVar9 <= uVar12) break;
          piVar3 = (int *)*piVar10;
          piVar6 = piVar10;
          if ((int *)*piVar10 == (int *)0x0) goto LAB_0c3b7136;
        }
        if (uVar9 > uVar12 || uVar12 == uVar9) {
          if (*piVar6 == 0) goto LAB_0c3b7136;
          goto LAB_0c3b6f60;
        }
        piVar6 = piVar10 + 1;
        piVar3 = (int *)piVar10[1];
      } while ((int *)piVar10[1] != (int *)0x0);
      piVar6 = piVar10 + 1;
    }
LAB_0c3b7136:
    puVar2 = (undefined4 *)FUN_0c689664(0x14);
    puVar2[2] = piVar10;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[4] = uVar12;
    *piVar6 = (int)puVar2;
    piVar3 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piRam2010a1e8 = piVar10;
    }
    piVar6 = (int *)*piVar6;
    bVar13 = piRam2010a1ec == piVar6;
    if (bVar13) {
      piVar10 = (int *)0x1;
    }
    uVar8 = SUB41(piVar10,0);
    if (!bVar13) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar8;
    if (!bVar13) {
      do {
        piVar10 = (int *)piVar6[2];
        if ((char)piVar10[3] != '\0') break;
        piVar11 = (int *)piVar10[2];
        piVar5 = (int *)*piVar11;
        if (piVar10 == piVar5) {
          piVar5 = (int *)piVar11[1];
          if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
            piVar3 = (int *)*piVar10;
            if (piVar6 != (int *)*piVar10) {
              piVar6 = (int *)piVar10[1];
              iVar4 = *piVar6;
              piVar10[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar10;
                piVar11 = (int *)piVar10[2];
              }
              piVar6[2] = (int)piVar11;
              piVar3 = (int *)*piVar11;
              if (piVar10 == piVar3) {
                *piVar11 = (int)piVar6;
              }
              if (piVar10 != piVar3) {
                piVar11[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar10;
              piVar10[2] = (int)piVar6;
              piVar3 = piVar10;
            }
            piVar6 = *(int **)(piVar3[2] + 8);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            iVar7 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar4 = *(int *)(iVar7 + 4);
            *piVar6 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar6;
            }
            piVar10 = (int *)piVar6[2];
            *(int **)(iVar7 + 8) = piVar10;
            piVar3 = (int *)*piVar10;
            if (piVar6 == piVar3) {
              *piVar10 = iVar7;
            }
            if (piVar6 != piVar3) {
              piVar10[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar6;
            piVar6[2] = iVar7;
            break;
          }
        }
        else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          piVar3 = (int *)*piVar10;
          if (piVar6 == piVar3) {
            iVar4 = piVar3[1];
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
              piVar11 = (int *)piVar10[2];
            }
            piVar3[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar10 == piVar6) {
              *piVar11 = (int)piVar3;
            }
            if (piVar10 != piVar6) {
              piVar11[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar10;
            piVar10[2] = (int)piVar3;
            piVar6 = piVar10;
          }
          iVar7 = *(int *)(piVar6[2] + 8);
          *(undefined1 *)(piVar6[2] + 0xc) = 1;
          piVar6 = *(int **)(iVar7 + 4);
          *(undefined1 *)(iVar7 + 0xc) = 0;
          iVar4 = *piVar6;
          *(int *)(iVar7 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar7;
          }
          piVar3 = *(int **)(iVar7 + 8);
          piVar6[2] = (int)piVar3;
          iVar4 = *piVar3;
          if (iVar7 == iVar4) {
            *piVar3 = (int)piVar6;
          }
          if (iVar7 != iVar4) {
            piVar3[1] = (int)piVar6;
          }
          *piVar6 = iVar7;
          *(int **)(iVar7 + 8) = piVar6;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar3 == piVar11;
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar6 = piVar11;
      } while (piVar3 != piVar11);
    }
    uVar12 = *unaff_r6;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b6f60:
  uVar1 = FUN_0c131664(0);
  FUN_0c36d984(uVar12,0xb,uVar1);
  return 0;
}


