// FUN_0c3d5158 @ 0xc3d5158  (thumb)

void FUN_0c3d5158(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int aiStack_30 [4];
  
  if (uRam2010a12c == 0) {
    uVar4 = FUN_0c689664(0x6c);
    if (uVar4 != 0) {
      FUN_0c36d428(uVar4,0x2cb71868);
    }
    uRam2010a12c = uVar4;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar14 = piVar5;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar7 <= uVar4;
      piVar5 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3d5300;
      while (piVar8 = (int *)*piVar5, piVar14 = piVar5, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar15 = uVar7 <= uVar4;
          piVar5 = piVar8;
          if (!bVar15) break;
LAB_0c3d5300:
          if (!bVar15 || uVar4 == uVar7) {
            if (*piVar14 == 0) goto LAB_0c3d5318;
            goto LAB_0c3d5170;
          }
          piVar8 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar8 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c3d5318;
          }
        }
      }
    }
LAB_0c3d5318:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar4;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar5;
    *piVar14 = (int)piVar8;
    piVar5 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar14;
      piRam2010a1e8 = piVar9;
    }
    bVar15 = piRam2010a1ec == piVar8;
    if (bVar15) {
      piVar9 = (int *)0x1;
    }
    uVar3 = SUB41(piVar9,0);
    if (!bVar15) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar3;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar8[2];
        if ((char)piVar14[3] != '\0') break;
        piVar9 = (int *)piVar14[2];
        piVar11 = (int *)*piVar9;
        if (piVar14 == piVar11) {
          piVar11 = (int *)piVar9[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar8 != (int *)*piVar14) {
              piVar5 = (int *)piVar14[1];
              iVar13 = *piVar5;
              piVar14[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar14;
                piVar9 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar9;
              piVar8 = (int *)*piVar9;
              if (piVar14 == piVar8) {
                *piVar9 = (int)piVar5;
              }
              if (piVar14 != piVar8) {
                piVar9[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar9 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar10 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar13 = *(int *)(iVar10 + 4);
            *piVar9 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar9;
            }
            piVar14 = (int *)piVar9[2];
            *(int **)(iVar10 + 8) = piVar14;
            piVar5 = (int *)*piVar14;
            if (piVar5 == piVar9) {
              *piVar14 = iVar10;
            }
            if (piVar5 != piVar9) {
              piVar14[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar9;
            piVar9[2] = iVar10;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar5 = (int *)*piVar14;
          if (piVar8 == piVar5) {
            iVar13 = piVar5[1];
            *piVar14 = iVar13;
            if (iVar13 != 0) {
              *(int **)(iVar13 + 8) = piVar14;
              piVar9 = (int *)piVar14[2];
            }
            piVar5[2] = (int)piVar9;
            piVar8 = (int *)*piVar9;
            if (piVar14 == piVar8) {
              *piVar9 = (int)piVar5;
            }
            if (piVar14 != piVar8) {
              piVar9[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar14;
            piVar14[2] = (int)piVar5;
            piVar9 = (int *)piVar5[2];
            piVar14 = piVar5;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar13 = *piVar5;
          piVar9[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar9;
          }
          puVar6 = (undefined4 *)piVar9[2];
          piVar5[2] = (int)puVar6;
          piVar14 = (int *)*puVar6;
          if (piVar14 == piVar9) {
            *puVar6 = piVar5;
          }
          if (piVar14 != piVar9) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar9;
          piVar9[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar5 == piVar9;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar9;
      } while (piVar5 != piVar9);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3d5170:
  uVar4 = FUN_0c36d918(uRam2010a12c,0x1c);
  iVar12 = 0;
  uVar3 = FUN_0c6c9c44((uint)((int)((ulonglong)uVar4 * 0x88888889 >> 0x20) << 0xb) >> 0x10);
  *(undefined1 *)(param_1 + 0x4d) = uVar3;
  *(undefined4 *)(param_1 + 0x86) = 0;
  *(undefined2 *)(param_1 + 0x8a) = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0;
  *(undefined4 *)(param_1 + 0x72) = 0;
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0c141fe0(0,aiStack_30);
  iVar10 = aiStack_30[0] + -0x7e900;
  iVar13 = param_1 + 0xa2;
  while( true ) {
    while (FUN_0c6c9c68(param_1 + 0x8c,iVar13,*(undefined4 *)(param_1 + 0x130),iVar10),
          *(char *)(param_1 + 0x91) == '\0') {
      if (iVar12 == 6) goto LAB_0c3d5284;
      iVar12 = iVar12 + 1;
      iVar13 = iVar13 + 2;
      iVar10 = iVar10 + 0x15180;
    }
    *(undefined2 *)(iVar13 + -0x38) = *(undefined2 *)(param_1 + 0x8c);
    *(undefined2 *)(iVar13 + -0x2a) = *(undefined2 *)(param_1 + 0x8e);
    if (iVar12 == 6) break;
    iVar12 = iVar12 + 1;
    iVar10 = iVar10 + 0x15180;
    iVar13 = iVar13 + 2;
  }
  *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_1 + 0x90);
  FUN_0c130d20(6,0x2cb7e70c,0x2cb7e4f0,*(undefined2 *)(param_1 + 0x6a),
               *(undefined2 *)(param_1 + 0x6c),*(undefined2 *)(param_1 + 0x6e),
               *(undefined2 *)(param_1 + 0x70),*(undefined2 *)(param_1 + 0x72),
               *(undefined2 *)(param_1 + 0x74),*(undefined2 *)(param_1 + 0x76),
               *(undefined2 *)(param_1 + 0x78),*(undefined2 *)(param_1 + 0x7a),
               *(undefined2 *)(param_1 + 0x7c),*(undefined2 *)(param_1 + 0x7e),
               *(undefined2 *)(param_1 + 0x80),*(undefined2 *)(param_1 + 0x82),
               *(undefined2 *)(param_1 + 0x84),*(undefined1 *)(param_1 + 0x90));
LAB_0c3d5284:
  *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(param_1 + 0x92);
  if (*(char *)(param_1 + 0x98) == '\0') {
    uVar1 = *(undefined2 *)(param_1 + 0x88);
    uVar2 = *(undefined2 *)(param_1 + 0x8a);
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x94);
    uVar2 = *(undefined2 *)(param_1 + 0x96);
    *(undefined2 *)(param_1 + 0x88) = uVar1;
    *(undefined2 *)(param_1 + 0x8a) = uVar2;
  }
  FUN_0c130d20(6,0x2cb7e750,0x2cb7e4f0,*(undefined2 *)(param_1 + 0x92),uVar1,uVar2);
  FUN_0c3d4ad8(param_1,1);
  return;
}


