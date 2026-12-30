// FUN_0c3bcab8 @ 0xc3bcab8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bcab8(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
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
  
  if (uRam2010a12c == 0) {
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
      if (bVar13) goto LAB_0c3bcb7e;
      while (piVar8 = (int *)*piVar5, piVar12 = piVar5, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar3;
          piVar5 = piVar8;
          if (!bVar13) break;
LAB_0c3bcb7e:
          if (!bVar13 || uVar3 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3bcb96;
            goto LAB_0c3bcace;
          }
          piVar8 = (int *)piVar5[1];
          piVar12 = piVar5 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar5 + 1;
            goto LAB_0c3bcb96;
          }
        }
      }
    }
LAB_0c3bcb96:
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
    uVar2 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar2 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar2;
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
  }
LAB_0c3bcace:
  uVar2 = FUN_0c36d918(uRam2010a12c,0x19);
  iVar4 = _FUN_0c3bccf8;
  *(undefined1 *)(param_1 + 0x43) = uVar2;
  uVar1 = *(ushort *)(iVar4 + 4);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x120) + -0x3c;
  uVar3 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0xac),(int *)(param_1 + 0x38),(uint)uVar1);
  if (uVar3 != uVar1) {
    FUN_0c130d20(3,0x2cb7ac5c,0x2cb79628,0xffffffff);
  }
  FUN_0c130d20(7,0x2cb7ac74,0x2cb79628,*(undefined1 *)(param_1 + 0x6b),
               *(undefined1 *)(param_1 + 0x6c),*(undefined1 *)(param_1 + 0x6d),
               *(undefined2 *)(param_1 + 0x6e),*(undefined1 *)(param_1 + 0x70),
               *(undefined1 *)(param_1 + 0x71),*(undefined1 *)(param_1 + 0x72),
               *(undefined1 *)(param_1 + 0x73),*(undefined1 *)(param_1 + 0x74));
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  return;
}


