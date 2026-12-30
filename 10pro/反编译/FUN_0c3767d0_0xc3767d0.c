// FUN_0c3767d0 @ 0xc3767d0  (thumb)

void FUN_0c3767d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  
  FUN_0c130d20(7,0x2cb72d54,0x2cb72c78);
  *(undefined4 *)(param_1 + 0xd) = 0;
  uRam2010a740 = 0;
  uRam2010a744 = 0;
  uRam2010a748 = 0;
  func_0x0c4c8980(0x2010a708,0,0x29);
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  uVar1 = uRam2010a12c;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0x3c;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0x3c;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (uVar1 == 0) {
    uVar1 = FUN_0c689664(0x6c);
    if (uVar1 != 0) {
      FUN_0c36d428(uVar1,0x2cb71868);
    }
    uRam2010a12c = uVar1;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar12 = piVar3;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar1;
      piVar3 = piRam2010a1ec;
      if (bVar13) goto LAB_0c37687a;
      while (piVar8 = (int *)*piVar3, piVar12 = piVar3, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar1;
          piVar3 = piVar8;
          if (!bVar13) break;
LAB_0c37687a:
          if (!bVar13 || uVar1 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c376892;
            uVar4 = *(undefined4 *)(param_1 + 0x2c);
            goto LAB_0c376822;
          }
          piVar8 = (int *)piVar3[1];
          piVar12 = piVar3 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar3 + 1;
            goto LAB_0c376892;
          }
        }
      }
    }
LAB_0c376892:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar1;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar3;
    *piVar12 = (int)piVar8;
    piVar3 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar3 = (int *)piVar12[1];
              iVar2 = *piVar3;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar3;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar10 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar2 = *(int *)(iVar11 + 4);
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar3 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar3 = (int *)*piVar12;
          if (piVar8 == piVar3) {
            iVar2 = piVar3[1];
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar3[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar3;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar12;
            piVar12[2] = (int)piVar3;
            piVar10 = (int *)piVar3[2];
            piVar12 = piVar3;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar3 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *piVar3;
          piVar10[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar3[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar3;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar3;
          }
          *piVar3 = (int)piVar10;
          piVar10[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar3 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar3 != piVar10);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar1 = uRam2010a12c;
  }
  else {
    uVar4 = 0;
  }
LAB_0c376822:
  FUN_0c36d984(uVar1,0x1d,uVar4);
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0x58;
  *(undefined1 *)(param_1 + 0x22) = 2;
  return;
}


