// FUN_0c3ba350 @ 0xc3ba350  (thumb)

void FUN_0c3ba350(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r6;
  uint *unaff_r8;
  int *piVar10;
  bool bVar11;
  
  if (param_1 != 0) {
    FUN_0c36d428(param_1,0x2cb71868);
  }
  *unaff_r8 = param_1;
  if (piRam2010a1ec == (int *)0x0) {
    piVar2 = (int *)0x2010a1ec;
    piVar10 = piVar2;
  }
  else {
    uVar6 = piRam2010a1ec[4];
    piVar10 = (int *)0x2010a1ec;
    bVar11 = uVar6 <= param_1;
    piVar2 = piRam2010a1ec;
    if (bVar11) goto LAB_0c3ba384;
    while (piVar7 = (int *)*piVar2, piVar10 = piVar2, piVar7 != (int *)0x0) {
      while( true ) {
        uVar6 = piVar7[4];
        bVar11 = uVar6 <= param_1;
        piVar2 = piVar7;
        if (!bVar11) break;
LAB_0c3ba384:
        if (!bVar11 || param_1 == uVar6) {
          if (*piVar10 == 0) goto LAB_0c3ba396;
          goto LAB_0c3ba1d0;
        }
        piVar7 = (int *)piVar2[1];
        piVar10 = piVar2 + 1;
        if (piVar7 == (int *)0x0) {
          piVar10 = piVar2 + 1;
          goto LAB_0c3ba396;
        }
      }
    }
  }
LAB_0c3ba396:
  piVar7 = (int *)FUN_0c689664(0x14);
  piVar7[4] = param_1;
  *piVar7 = 0;
  piVar7[1] = 0;
  piVar7[2] = (int)piVar2;
  *piVar10 = (int)piVar7;
  piVar2 = piRam2010a1ec;
  piVar8 = (int *)*piRam2010a1e8;
  if (piVar8 != (int *)0x0) {
    piVar7 = (int *)*piVar10;
    piRam2010a1e8 = piVar8;
  }
  bVar11 = piRam2010a1ec == piVar7;
  if (bVar11) {
    piVar8 = (int *)0x1;
  }
  uVar5 = SUB41(piVar8,0);
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar10 = (int *)piVar7[2];
      if ((char)piVar10[3] != '\0') break;
      piVar9 = (int *)piVar10[2];
      piVar8 = (int *)*piVar9;
      if (piVar10 == piVar8) {
        piVar8 = (int *)piVar9[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar2 = (int *)*piVar10;
          if (piVar7 != (int *)*piVar10) {
            piVar2 = (int *)piVar10[1];
            iVar1 = *piVar2;
            piVar10[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar2[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar10 == piVar7) {
              *piVar9 = (int)piVar2;
            }
            if (piVar10 != piVar7) {
              piVar9[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar10;
            piVar10[2] = (int)piVar2;
            piVar2 = piVar10;
          }
          piVar10 = *(int **)(piVar2[2] + 8);
          *(undefined1 *)(piVar2[2] + 0xc) = 1;
          iVar3 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar1 = *(int *)(iVar3 + 4);
          *piVar10 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
          }
          piVar7 = (int *)piVar10[2];
          *(int **)(iVar3 + 8) = piVar7;
          piVar2 = (int *)*piVar7;
          if (piVar10 == piVar2) {
            *piVar7 = iVar3;
          }
          if (piVar10 != piVar2) {
            piVar7[1] = iVar3;
          }
          *(int **)(iVar3 + 4) = piVar10;
          piVar10[2] = iVar3;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        piVar2 = (int *)*piVar10;
        if (piVar7 == piVar2) {
          iVar1 = piVar2[1];
          *piVar10 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar10;
            piVar9 = (int *)piVar10[2];
          }
          piVar2[2] = (int)piVar9;
          piVar7 = (int *)*piVar9;
          if (piVar10 == piVar7) {
            *piVar9 = (int)piVar2;
          }
          if (piVar10 != piVar7) {
            piVar9[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar10;
          piVar10[2] = (int)piVar2;
          piVar9 = (int *)piVar2[2];
          piVar10 = piVar2;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar2 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar1 = *piVar2;
        piVar9[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar9;
        }
        puVar4 = (undefined4 *)piVar9[2];
        piVar2[2] = (int)puVar4;
        piVar10 = (int *)*puVar4;
        if (piVar10 == piVar9) {
          *puVar4 = piVar2;
        }
        if (piVar10 != piVar9) {
          puVar4[1] = piVar2;
        }
        *piVar2 = (int)piVar9;
        piVar9[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar2 == piVar9;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar7 = piVar9;
    } while (piVar2 != piVar9);
  }
  param_1 = *unaff_r8;
  iRam2010a1f0 = iRam2010a1f0 + 1;
LAB_0c3ba1d0:
  iVar1 = FUN_0c36d918(param_1,0x12);
  *(bool *)(unaff_r6 + 0x2c) = iVar1 == 1;
  FUN_0c130d20(6,0x2cb7a514,0x2cb7a3e0);
  return;
}


