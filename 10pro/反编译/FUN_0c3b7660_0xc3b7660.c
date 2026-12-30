// FUN_0c3b7660 @ 0xc3b7660  (thumb)

void FUN_0c3b7660(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  int unaff_r11;
  char in_ZR;
  bool bVar13;
  
  if (in_ZR == '\0') {
    *(int **)(param_4 + 4) = param_1;
  }
  *param_1 = param_2;
  *(int **)(param_2 + 8) = param_1;
  piVar11 = (int *)param_1[2];
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)(piVar11 + 3) = 0;
  iVar8 = *piVar11;
  iVar4 = *(int *)(iVar8 + 4);
  *piVar11 = iVar4;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 8) = piVar11;
  }
  piVar2 = (int *)piVar11[2];
  *(int **)(iVar8 + 8) = piVar2;
  piVar5 = (int *)*piVar2;
  if (piVar5 == piVar11) {
    *piVar2 = iVar8;
  }
  if (piVar5 != piVar11) {
    piVar2[1] = iVar8;
  }
  *(int **)(iVar8 + 4) = piVar11;
  piVar11[2] = iVar8;
  uVar12 = *unaff_r9;
  *(int *)(unaff_r11 + 8) = *(int *)(unaff_r11 + 8) + 1;
  FUN_0c36d984(uVar12,7,0);
  uVar12 = *unaff_r9;
  if (uVar12 == 0) {
    uVar12 = FUN_0c689664(0x6c);
    if (uVar12 != 0) {
      FUN_0c36d428(uVar12,0x2cb71868);
    }
    *unaff_r9 = uVar12;
    if (piRam2010a1ec == (int *)0x0) {
      piVar2 = (int *)0x2010a1ec;
      piVar11 = piVar2;
    }
    else {
      uVar9 = piRam2010a1ec[4];
      piVar2 = (int *)0x2010a1ec;
      bVar13 = uVar9 <= uVar12;
      piVar5 = piRam2010a1ec;
      piVar11 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3b76d6;
      while (piVar2 = piVar5, piVar5 = (int *)*piVar2, piVar11 = piVar2, piVar5 != (int *)0x0) {
        while( true ) {
          uVar9 = piVar5[4];
          bVar13 = uVar9 <= uVar12;
          piVar11 = piVar5;
          if (!bVar13) break;
LAB_0c3b76d6:
          if (!bVar13 || uVar12 == uVar9) {
            if (*piVar2 == 0) goto LAB_0c3b76e4;
            goto LAB_0c3b74ee;
          }
          piVar5 = (int *)piVar11[1];
          piVar2 = piVar11 + 1;
          if (piVar5 == (int *)0x0) {
            piVar2 = piVar11 + 1;
            goto LAB_0c3b76e4;
          }
        }
      }
    }
LAB_0c3b76e4:
    *(int **)(unaff_r7 + 4) = piVar2;
    piVar2 = (int *)FUN_0c689664(0x14);
    puVar6 = *(undefined4 **)(unaff_r7 + 4);
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[4] = uVar12;
    piVar2[2] = (int)piVar11;
    *puVar6 = piVar2;
    piVar11 = piRam2010a1ec;
    piVar5 = (int *)*piRam2010a1e8;
    if (piVar5 != (int *)0x0) {
      piVar2 = (int *)*puVar6;
      piRam2010a1e8 = piVar5;
    }
    bVar13 = piRam2010a1ec == piVar2;
    if (bVar13) {
      piVar5 = (int *)0x1;
    }
    uVar7 = SUB41(piVar5,0);
    if (!bVar13) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar2 + 3) = uVar7;
    if (!bVar13) {
      do {
        piVar5 = (int *)piVar2[2];
        if ((char)piVar5[3] != '\0') break;
        piVar10 = (int *)piVar5[2];
        piVar3 = (int *)*piVar10;
        if (piVar5 == piVar3) {
          piVar3 = (int *)piVar10[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar2 != (int *)*piVar5) {
              piVar11 = (int *)piVar5[1];
              iVar4 = *piVar11;
              piVar5[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
                piVar10 = (int *)piVar5[2];
              }
              piVar11[2] = (int)piVar10;
              piVar2 = (int *)*piVar10;
              if (piVar5 == piVar2) {
                *piVar10 = (int)piVar11;
              }
              if (piVar5 != piVar2) {
                piVar10[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar5;
              piVar5[2] = (int)piVar11;
              piVar10 = (int *)piVar11[2];
              piVar5 = piVar11;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar8 = *piVar10;
            iVar4 = *(int *)(iVar8 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar8 + 8) = piVar11;
            piVar2 = (int *)*piVar11;
            if (piVar2 == piVar10) {
              *piVar11 = iVar8;
            }
            if (piVar2 != piVar10) {
              piVar11[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar10;
            piVar10[2] = iVar8;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar11 = (int *)*piVar5;
          if (piVar2 == piVar11) {
            iVar4 = piVar11[1];
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar5;
              piVar10 = (int *)piVar5[2];
            }
            piVar11[2] = (int)piVar10;
            piVar2 = (int *)*piVar10;
            if (piVar5 == piVar2) {
              *piVar10 = (int)piVar11;
            }
            if (piVar5 != piVar2) {
              piVar10[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar5;
            piVar5[2] = (int)piVar11;
            piVar10 = (int *)piVar11[2];
            piVar5 = piVar11;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          piVar11 = (int *)piVar10[1];
          iVar4 = *piVar11;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar6 = (undefined4 *)piVar10[2];
          piVar11[2] = (int)puVar6;
          piVar2 = (int *)*puVar6;
          if (piVar2 == piVar10) {
            *puVar6 = piVar11;
          }
          if (piVar2 != piVar10) {
            puVar6[1] = piVar11;
          }
          *piVar11 = (int)piVar10;
          piVar10[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar11 == piVar10;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar2 = piVar10;
      } while (piVar11 != piVar10);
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


