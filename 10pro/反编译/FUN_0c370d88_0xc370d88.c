// FUN_0c370d88 @ 0xc370d88  (thumb)

void FUN_0c370d88(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined1 auStack_1a8 [192];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [176];
  undefined1 uStack_28;
  
  FUN_0c31ae44(0x2cb71cd4,1);
  func_0x0c4c8980(auStack_e8,0,200);
  func_0x0c4c8980(auStack_1a8,0,0xc0);
  func_0x0c4c8db0(0x2010a138,param_2 + 0x10,0xb0);
  if (uRam2010a12c == 0) {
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
      uVar6 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar6 <= uVar1;
      piVar3 = piRam2010a1ec;
      if (bVar13) goto LAB_0c370e8e;
      while (piVar7 = (int *)*piVar3, piVar12 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar13 = uVar6 <= uVar1;
          piVar3 = piVar7;
          if (!bVar13) break;
LAB_0c370e8e:
          if (!bVar13 || uVar1 == uVar6) {
            if (*piVar12 == 0) goto LAB_0c370ea6;
            goto LAB_0c370dca;
          }
          piVar7 = (int *)piVar3[1];
          piVar12 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar12 = piVar3 + 1;
            goto LAB_0c370ea6;
          }
        }
      }
    }
LAB_0c370ea6:
    piVar7 = (int *)FUN_0c689664(0x14);
    piVar7[4] = uVar1;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = (int)piVar3;
    *piVar12 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar8 = (int *)*piRam2010a1e8;
    if (piVar8 != (int *)0x0) {
      piVar7 = (int *)*piVar12;
      piRam2010a1e8 = piVar8;
    }
    bVar13 = piRam2010a1ec == piVar7;
    if (bVar13) {
      piVar8 = (int *)0x1;
    }
    uVar5 = SUB41(piVar8,0);
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar7[2];
        if ((char)piVar12[3] != '\0') break;
        piVar9 = (int *)piVar12[2];
        piVar8 = (int *)*piVar9;
        if (piVar12 == piVar8) {
          piVar8 = (int *)piVar9[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar12 != piVar7) {
              piVar3 = (int *)piVar12[1];
              iVar2 = *piVar3;
              piVar12[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar12;
                piVar9 = (int *)piVar12[2];
              }
              piVar3[2] = (int)piVar9;
              piVar7 = (int *)*piVar9;
              if (piVar12 == piVar7) {
                *piVar9 = (int)piVar3;
              }
              if (piVar12 != piVar7) {
                piVar9[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar12;
              piVar12[2] = (int)piVar3;
              piVar9 = (int *)piVar3[2];
              piVar12 = piVar3;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar10 = *piVar9;
            iVar2 = *(int *)(iVar10 + 4);
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
            }
            piVar12 = (int *)piVar9[2];
            *(int **)(iVar10 + 8) = piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar3 == piVar9) {
              *piVar12 = iVar10;
            }
            if (piVar3 != piVar9) {
              piVar12[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar9;
            piVar9[2] = iVar10;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar3 = (int *)*piVar12;
          if (piVar7 == piVar3) {
            iVar2 = piVar3[1];
            *piVar12 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
              piVar9 = (int *)piVar12[2];
            }
            piVar3[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar12 == piVar7) {
              *piVar9 = (int)piVar3;
            }
            if (piVar12 != piVar7) {
              piVar9[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar12;
            piVar12[2] = (int)piVar3;
            piVar9 = (int *)piVar3[2];
            piVar12 = piVar3;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 0;
          piVar3 = (int *)piVar9[1];
          iVar2 = *piVar3;
          piVar9[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          puVar4 = (undefined4 *)piVar9[2];
          piVar3[2] = (int)puVar4;
          piVar12 = (int *)*puVar4;
          if (piVar12 == piVar9) {
            *puVar4 = piVar3;
          }
          if (piVar12 != piVar9) {
            puVar4[1] = piVar3;
          }
          *piVar3 = (int)piVar9;
          piVar9[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar3 == piVar9;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar9;
      } while (piVar3 != piVar9);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c370dca:
  FUN_0c36d9f0(uRam2010a12c,uRam2010a13c);
  uVar11 = *(undefined4 *)(param_1 + 8);
  FUN_0c67ddfc(uRam2010a148);
  FUN_0c67ddfc(uRam2010a138);
  FUN_0c130d20(6,0x2cb71cf8,0x2cb71b50,uVar11,uRam2010a140);
  uStack_28 = 0x37;
  auStack_e8[0] = 6;
  func_0x0c4c8db0(auStack_d8,0x2010a138,0xb0);
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x10),auStack_e8,uRam2cd11308);
  auStack_1a8[0] = 6;
  FUN_0c370c40(*(undefined4 *)(param_1 + 4),auStack_1a8);
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


