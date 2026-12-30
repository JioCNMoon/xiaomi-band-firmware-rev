// FUN_0c3c5044 @ 0xc3c5044  (thumb)

void FUN_0c3c5044(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int unaff_r5;
  uint uVar13;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  int iVar14;
  char in_ZR;
  bool bVar15;
  
  if (in_ZR != '\0') {
    *param_4 = param_1;
  }
  if (in_ZR == '\0') {
    param_4[1] = param_1;
  }
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  iVar14 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar12 = *(int **)(iVar14 + 4);
  *(undefined1 *)(iVar14 + 0xc) = 0;
  iVar7 = *piVar12;
  *(int *)(iVar14 + 4) = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 8) = iVar14;
  }
  piVar8 = *(int **)(iVar14 + 8);
  piVar12[2] = (int)piVar8;
  iVar7 = *piVar8;
  if (iVar7 == iVar14) {
    *piVar8 = (int)piVar12;
  }
  if (iVar7 != iVar14) {
    piVar8[1] = (int)piVar12;
  }
  *piVar12 = iVar14;
  *(int **)(iVar14 + 8) = piVar12;
  uVar13 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar13,4);
  uVar13 = *unaff_r8;
  if (uVar13 == 0) {
    uVar13 = FUN_0c689664(0x6c);
    if (uVar13 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar13;
      FUN_0c36d428(uVar13,0x2cb71868);
      uVar13 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r8 = uVar13;
    if (piRam2010a1ec == (int *)0x0) {
      piVar12 = (int *)0x2010a1ec;
      piVar8 = piVar12;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar8 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar13;
      piVar12 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c4d32;
      while (piVar6 = (int *)*piVar12, piVar8 = piVar12, piVar6 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar6[4];
          bVar15 = uVar3 <= uVar13;
          piVar12 = piVar6;
          if (!bVar15) break;
LAB_0c3c4d32:
          if (!bVar15 || uVar13 == uVar3) {
            if (*piVar8 == 0) goto LAB_0c3c4da2;
            goto LAB_0c3c4a7e;
          }
          piVar6 = (int *)piVar12[1];
          piVar8 = piVar12 + 1;
          if (piVar6 == (int *)0x0) {
            piVar8 = piVar12 + 1;
            goto LAB_0c3c4da2;
          }
        }
      }
    }
LAB_0c3c4da2:
    *(uint *)(unaff_r7 + 4) = uVar13;
    piVar6 = (int *)FUN_0c689664(0x14);
    iVar7 = *(int *)(unaff_r7 + 4);
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[4] = iVar7;
    piVar6[2] = (int)piVar12;
    *piVar8 = (int)piVar6;
    piVar12 = piRam2010a1ec;
    piVar10 = (int *)*piRam2010a1e8;
    if (piVar10 != (int *)0x0) {
      piVar6 = (int *)*piVar8;
      piRam2010a1e8 = piVar10;
    }
    bVar15 = piRam2010a1ec == piVar6;
    if (bVar15) {
      piVar10 = (int *)0x1;
    }
    uVar9 = SUB41(piVar10,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar8 = (int *)piVar6[2];
        if ((char)piVar8[3] != '\0') break;
        piVar11 = (int *)piVar8[2];
        piVar10 = (int *)*piVar11;
        if (piVar8 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar6 != (int *)*piVar8) {
              piVar12 = (int *)piVar8[1];
              iVar7 = *piVar12;
              piVar8[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar8;
                piVar11 = (int *)piVar8[2];
              }
              piVar12[2] = (int)piVar11;
              piVar6 = (int *)*piVar11;
              if (piVar8 == piVar6) {
                *piVar11 = (int)piVar12;
              }
              if (piVar8 != piVar6) {
                piVar11[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar8;
              piVar8[2] = (int)piVar12;
              piVar11 = (int *)piVar12[2];
              piVar8 = piVar12;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            iVar14 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar7 = *(int *)(iVar14 + 4);
            *piVar11 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar11;
            }
            piVar12 = (int *)piVar11[2];
            *(int **)(iVar14 + 8) = piVar12;
            piVar8 = (int *)*piVar12;
            if (piVar8 == piVar11) {
              *piVar12 = iVar14;
            }
            if (piVar8 != piVar11) {
              piVar12[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar11;
            piVar11[2] = iVar14;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar12 = (int *)*piVar8;
          if (piVar6 == piVar12) {
            iVar7 = piVar12[1];
            *piVar8 = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar8;
              piVar11 = (int *)piVar8[2];
            }
            piVar12[2] = (int)piVar11;
            piVar6 = (int *)*piVar11;
            if (piVar8 == piVar6) {
              *piVar11 = (int)piVar12;
            }
            if (piVar8 != piVar6) {
              piVar11[1] = (int)piVar12;
            }
            piVar12[1] = (int)piVar8;
            piVar8[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar8 = piVar12;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar12 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar7 = *piVar12;
          piVar11[1] = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar11;
          }
          puVar4 = (undefined4 *)piVar11[2];
          piVar12[2] = (int)puVar4;
          piVar8 = (int *)*puVar4;
          if (piVar8 == piVar11) {
            *puVar4 = piVar12;
          }
          if (piVar8 != piVar11) {
            puVar4[1] = piVar12;
          }
          *piVar12 = (int)piVar11;
          piVar11[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar12 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar6 = piVar11;
      } while (piVar12 != piVar11);
    }
    uVar13 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c4a7e:
  uVar3 = FUN_0c36d918(uVar13,5);
  uVar1 = uRam2010a138;
  uVar13 = (uint)bRam2010a140;
  cVar5 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar5 = '\x01';
  }
  *(char *)(unaff_r7 + 0x24) = (char)uVar2;
  *(char *)(unaff_r7 + 0x34) = cVar5;
  *(float *)(unaff_r7 + 0x28) = (float)uVar13;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  *(float *)(unaff_r7 + 0x30) = (float)uVar3;
  FUN_0c67ddfc();
  FUN_0c67ddfc((float)uVar13);
  FUN_0c130d20(6,0x2cb7bec4,0x2cb7bbbc,uVar2);
  iVar7 = list_update(unaff_r7 + 0x24);
  *(int *)(unaff_r5 + 0x20) = iVar7;
  if (iVar7 != 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    FUN_0c6a952c(unaff_r7 + 8);
    FUN_0c130d20(6,0x2cb7bf00,0x2cb7bbbc,*(undefined2 *)(unaff_r7 + 8));
    uVar2 = *(undefined4 *)(unaff_r5 + 0x20);
    iVar7 = FUN_0c39d68c();
    FUN_0c6a9610(uVar2,*(undefined2 *)(iVar7 + 4),1);
    iVar7 = FUN_0c39d68c();
    if (*(short *)(iVar7 + 4) == 3) {
      FUN_0c130d20(3,0x2cb7bf1c,0x2cb7bbbc);
      iVar7 = FUN_0c6aa9ac(*(undefined4 *)(unaff_r5 + 0x20),&UNK_0c4843f9);
      if (iVar7 != 0) {
        FUN_0c130d20(3,0x2cb7bf30,0x2cb7bbbc,iVar7);
      }
    }
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    FUN_0c141fe0(0,unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    FUN_0c141fe0(1,unaff_r7 + 0x10);
    FUN_0c39d68c();
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x30));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x2c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x28));
    LE_Set_Resolvable_Private_Address_Timeout();
  }
  return;
}


