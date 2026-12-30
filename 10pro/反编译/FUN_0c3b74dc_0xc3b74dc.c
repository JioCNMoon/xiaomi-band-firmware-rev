// FUN_0c3b74dc @ 0xc3b74dc  (thumb)

void FUN_0c3b74dc(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  bool bVar13;
  
  FUN_0c36d984(param_1,7,0);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      FUN_0c36d428(uVar12,0x2cb71868);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar2 = piVar5;
    }
    else {
      uVar8 = piRam2010a1ec[4];
      piVar5 = (int *)0x2010a1ec;
      bVar13 = uVar8 <= uVar12;
      piVar9 = piRam2010a1ec;
      piVar2 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3b76d6;
      while (piVar5 = piVar9, piVar9 = (int *)*piVar5, piVar2 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar13 = uVar8 <= uVar12;
          piVar2 = piVar9;
          if (!bVar13) break;
LAB_0c3b76d6:
          if (!bVar13 || uVar12 == uVar8) {
            if (*piVar5 == 0) goto LAB_0c3b76e4;
            goto LAB_0c3b74ee;
          }
          piVar9 = (int *)piVar2[1];
          piVar5 = piVar2 + 1;
          if (piVar9 == (int *)0x0) {
            piVar5 = piVar2 + 1;
            goto LAB_0c3b76e4;
          }
        }
      }
    }
LAB_0c3b76e4:
    *(int **)(unaff_r7 + 4) = piVar5;
    piVar5 = (int *)FUN_0c689664(0x14);
    puVar6 = *(undefined4 **)(unaff_r7 + 4);
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[4] = uVar12;
    piVar5[2] = (int)piVar2;
    *puVar6 = piVar5;
    piVar2 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar5 = (int *)*puVar6;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar5;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar7 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar9 = (int *)piVar5[2];
        if ((char)piVar9[3] != '\0') break;
        piVar10 = (int *)piVar9[2];
        piVar3 = (int *)*piVar10;
        if (piVar9 == piVar3) {
          piVar3 = (int *)piVar10[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar5 != (int *)*piVar9) {
              piVar2 = (int *)piVar9[1];
              iVar4 = *piVar2;
              piVar9[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar9;
                piVar10 = (int *)piVar9[2];
              }
              piVar2[2] = (int)piVar10;
              piVar5 = (int *)*piVar10;
              if (piVar9 == piVar5) {
                *piVar10 = (int)piVar2;
              }
              if (piVar9 != piVar5) {
                piVar10[1] = (int)piVar2;
              }
              *piVar2 = (int)piVar9;
              piVar9[2] = (int)piVar2;
              piVar10 = (int *)piVar2[2];
              piVar9 = piVar2;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar11 = *piVar10;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar2 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar2;
            piVar5 = (int *)*piVar2;
            if (piVar5 == piVar10) {
              *piVar2 = iVar11;
            }
            if (piVar5 != piVar10) {
              piVar2[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar2 = (int *)*piVar9;
          if (piVar5 == piVar2) {
            iVar4 = piVar2[1];
            *piVar9 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar9;
              piVar10 = (int *)piVar9[2];
            }
            piVar2[2] = (int)piVar10;
            piVar5 = (int *)*piVar10;
            if (piVar9 == piVar5) {
              *piVar10 = (int)piVar2;
            }
            if (piVar9 != piVar5) {
              piVar10[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar9;
            piVar9[2] = (int)piVar2;
            piVar10 = (int *)piVar2[2];
            piVar9 = piVar2;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          piVar2 = (int *)piVar10[1];
          iVar4 = *piVar2;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar6 = (undefined4 *)piVar10[2];
          piVar2[2] = (int)puVar6;
          piVar5 = (int *)*puVar6;
          if (piVar5 == piVar10) {
            *puVar6 = piVar2;
          }
          if (piVar5 != piVar10) {
            puVar6[1] = piVar2;
          }
          *piVar2 = (int)piVar10;
          piVar10[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar2 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar5 = piVar10;
      } while (piVar2 != piVar10);
    }
    uVar12 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3b74ee:
  FUN_0c36d984(uVar12,0x16);
  *(undefined1 *)(unaff_r8 + 0x19) = 0;
  FUN_0c36f560();
  uVar1 = FUN_0c36f580();
  *(undefined4 *)(unaff_r8 + 0x30) = uVar1;
  FUN_0c130d20(6,0x2cb7a358,0x2cb79628);
  return;
}


