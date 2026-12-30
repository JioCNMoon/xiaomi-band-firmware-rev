// FUN_0c3c5c78 @ 0xc3c5c78  (thumb)

void FUN_0c3c5c78(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  char cVar12;
  uint *unaff_r9;
  int unaff_r10;
  int iVar13;
  char in_ZR;
  bool bVar14;
  
  if (in_ZR != '\0') {
    *param_4 = param_1;
  }
  if (in_ZR == '\0') {
    param_4[1] = param_1;
  }
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  iVar13 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar11 = *(int **)(iVar13 + 4);
  *(undefined1 *)(iVar13 + 0xc) = 0;
  iVar7 = *piVar11;
  *(int *)(iVar13 + 4) = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 8) = iVar13;
  }
  piVar4 = *(int **)(iVar13 + 8);
  piVar11[2] = (int)piVar4;
  iVar7 = *piVar4;
  if (iVar7 == iVar13) {
    *piVar4 = (int)piVar11;
  }
  if (iVar7 != iVar13) {
    piVar4[1] = (int)piVar11;
  }
  *piVar11 = iVar13;
  *(int **)(iVar13 + 8) = piVar11;
  uVar6 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  FUN_0c36d918(uVar6,6);
  uVar6 = *unaff_r9;
  if (uVar6 == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar6;
      FUN_0c36d428(uVar6,0x2cb71868);
      uVar6 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r9 = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar11 = (int *)0x2010a1ec;
      piVar4 = piVar11;
    }
    else {
      uVar2 = piRam2010a1ec[4];
      piVar4 = (int *)0x2010a1ec;
      bVar14 = uVar2 <= uVar6;
      piVar11 = piRam2010a1ec;
      if (bVar14) goto LAB_0c3c5882;
      while (piVar5 = (int *)*piVar11, piVar4 = piVar11, piVar5 != (int *)0x0) {
        while( true ) {
          uVar2 = piVar5[4];
          bVar14 = uVar2 <= uVar6;
          piVar11 = piVar5;
          if (!bVar14) break;
LAB_0c3c5882:
          if (!bVar14 || uVar6 == uVar2) {
            if (*piVar4 != 0) goto LAB_0c3c56b6;
            goto LAB_0c3c589c;
          }
          piVar5 = (int *)piVar11[1];
          piVar4 = piVar11 + 1;
          if (piVar5 == (int *)0x0) {
            piVar4 = piVar11 + 1;
            goto LAB_0c3c589c;
          }
        }
      }
    }
LAB_0c3c589c:
    *(uint *)(unaff_r7 + 4) = uVar6;
    piVar5 = (int *)FUN_0c689664(0x14);
    iVar7 = *(int *)(unaff_r7 + 4);
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[4] = iVar7;
    piVar5[2] = (int)piVar11;
    *piVar4 = (int)piVar5;
    piVar11 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar5 = (int *)*piVar4;
      piRam2010a1e8 = piVar9;
    }
    bVar14 = piRam2010a1ec == piVar5;
    if (bVar14) {
      piVar9 = (int *)0x1;
    }
    uVar8 = SUB41(piVar9,0);
    if (!bVar14) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar8;
    if (!bVar14) {
      do {
        piVar4 = (int *)piVar5[2];
        if ((char)piVar4[3] != '\0') break;
        piVar10 = (int *)piVar4[2];
        piVar9 = (int *)*piVar10;
        if (piVar4 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar5 != (int *)*piVar4) {
              piVar11 = (int *)piVar4[1];
              iVar7 = *piVar11;
              piVar4[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar4;
                piVar10 = (int *)piVar4[2];
              }
              piVar11[2] = (int)piVar10;
              piVar5 = (int *)*piVar10;
              if (piVar4 == piVar5) {
                *piVar10 = (int)piVar11;
              }
              if (piVar4 != piVar5) {
                piVar10[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar4;
              piVar4[2] = (int)piVar11;
              piVar10 = (int *)piVar11[2];
              piVar4 = piVar11;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar13 = *piVar10;
            iVar7 = *(int *)(iVar13 + 4);
            *piVar10 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar13 + 8) = piVar11;
            piVar4 = (int *)*piVar11;
            if (piVar4 == piVar10) {
              *piVar11 = iVar13;
            }
            if (piVar4 != piVar10) {
              piVar11[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar10;
            piVar10[2] = iVar13;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar11 = (int *)*piVar4;
          if (piVar5 == piVar11) {
            iVar7 = piVar11[1];
            *piVar4 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar4;
              piVar10 = (int *)piVar4[2];
            }
            piVar11[2] = (int)piVar10;
            piVar5 = (int *)*piVar10;
            if (piVar4 == piVar5) {
              *piVar10 = (int)piVar11;
            }
            if (piVar4 != piVar5) {
              piVar10[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar4;
            piVar4[2] = (int)piVar11;
            piVar10 = (int *)piVar11[2];
            piVar4 = piVar11;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          piVar11 = (int *)piVar10[1];
          iVar7 = *piVar11;
          piVar10[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar10;
          }
          puVar3 = (undefined4 *)piVar10[2];
          piVar11[2] = (int)puVar3;
          piVar4 = (int *)*puVar3;
          if (piVar4 == piVar10) {
            *puVar3 = piVar11;
          }
          if (piVar4 != piVar10) {
            puVar3[1] = piVar11;
          }
          *piVar11 = (int)piVar10;
          piVar10[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar11 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar5 = piVar10;
      } while (piVar11 != piVar10);
    }
    uVar6 = *unaff_r9;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c56b6:
  uVar2 = FUN_0c36d918(uVar6,5);
  uVar6 = (uint)bRam2010a140;
  cVar12 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar12 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar2;
  *(float *)(unaff_r7 + 0x10) = (float)uVar6;
  uVar1 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar12;
  *(undefined1 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc((float)uVar6);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,unaff_r6);
  return;
}


