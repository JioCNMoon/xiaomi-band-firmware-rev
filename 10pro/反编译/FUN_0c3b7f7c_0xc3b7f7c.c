// FUN_0c3b7f7c @ 0xc3b7f7c  (thumb)

undefined4 FUN_0c3b7f7c(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uVar2 = FUN_0c22965c(0x2cd4648c,0,&uStack_24,1,0);
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_0c3b749c(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  uVar3 = uRam2010a12c;
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (uVar3 == 0) {
    uVar3 = FUN_0c689664(0x6c);
    if (uVar3 != 0) {
      FUN_0c36d428(uVar3,0x2cb71868);
    }
    uRam2010a12c = uVar3;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar12 = piVar5;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar3;
      piVar5 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3b7ffe;
      while (piVar8 = (int *)*piVar5, piVar12 = piVar5, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar3;
          piVar5 = piVar8;
          if (!bVar13) break;
LAB_0c3b7ffe:
          if (!bVar13 || uVar3 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3b8016;
            goto LAB_0c3b7fb2;
          }
          piVar8 = (int *)piVar5[1];
          piVar12 = piVar5 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar5 + 1;
            goto LAB_0c3b8016;
          }
        }
      }
    }
LAB_0c3b8016:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar3;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar5;
    *piVar12 = (int)piVar8;
    piVar5 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar1 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar1 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar1;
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
              piVar5 = (int *)piVar12[1];
              iVar4 = *piVar5;
              piVar12[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar5[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar5;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar12;
              piVar12[2] = (int)piVar5;
              piVar10 = (int *)piVar5[2];
              piVar12 = piVar5;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar4 = *(int *)(iVar11 + 4);
            *piVar10 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar5 = (int *)*piVar12;
            if (piVar5 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar5 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar5 = (int *)*piVar12;
          if (piVar8 == piVar5) {
            iVar4 = piVar5[1];
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar5[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar5;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar12;
            piVar12[2] = (int)piVar5;
            piVar10 = (int *)piVar5[2];
            piVar12 = piVar5;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar5 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar4 = *piVar5;
          piVar10[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar10;
          }
          puVar6 = (undefined4 *)piVar10[2];
          piVar5[2] = (int)puVar6;
          piVar12 = (int *)*puVar6;
          if (piVar12 == piVar10) {
            *puVar6 = piVar5;
          }
          if (piVar12 != piVar10) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar10;
          piVar10[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar5 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar5 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar3 = uRam2010a12c;
  }
LAB_0c3b7fb2:
  uVar1 = FUN_0c36d918(uVar3,7);
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  return 0;
}


