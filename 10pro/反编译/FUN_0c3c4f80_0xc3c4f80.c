// FUN_0c3c4f80 @ 0xc3c4f80  (thumb)

void FUN_0c3c4f80(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char cVar7;
  int *piVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int unaff_r5;
  int unaff_r7;
  uint *unaff_r8;
  int *piVar14;
  bool bVar15;
  
  uVar2 = FUN_0c36d918();
  uVar10 = *unaff_r8;
  if (uVar10 == 0) {
    uVar10 = FUN_0c689664(0x6c);
    if (uVar10 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar10;
      FUN_0c36d428(uVar10,0x2cb71868);
      uVar10 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r8 = uVar10;
    if (piRam2010a1ec == (int *)0x0) {
      piVar5 = (int *)0x2010a1ec;
      piVar14 = piVar5;
    }
    else {
      uVar3 = piRam2010a1ec[4];
      piVar14 = (int *)0x2010a1ec;
      bVar15 = uVar3 <= uVar10;
      piVar5 = piRam2010a1ec;
      if (bVar15) goto LAB_0c3c4d32;
      while (piVar8 = (int *)*piVar5, piVar14 = piVar5, piVar8 != (int *)0x0) {
        while( true ) {
          uVar3 = piVar8[4];
          bVar15 = uVar3 <= uVar10;
          piVar5 = piVar8;
          if (!bVar15) break;
LAB_0c3c4d32:
          if (!bVar15 || uVar10 == uVar3) {
            if (*piVar14 == 0) goto LAB_0c3c4da2;
            goto LAB_0c3c4a7e;
          }
          piVar8 = (int *)piVar5[1];
          piVar14 = piVar5 + 1;
          if (piVar8 == (int *)0x0) {
            piVar14 = piVar5 + 1;
            goto LAB_0c3c4da2;
          }
        }
      }
    }
LAB_0c3c4da2:
    *(uint *)(unaff_r7 + 4) = uVar10;
    piVar8 = (int *)FUN_0c689664(0x14);
    iVar4 = *(int *)(unaff_r7 + 4);
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = iVar4;
    piVar8[2] = (int)piVar5;
    *piVar14 = (int)piVar8;
    piVar5 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar8 = (int *)*piVar14;
      piRam2010a1e8 = piVar11;
    }
    bVar15 = piRam2010a1ec == piVar8;
    if (bVar15) {
      piVar11 = (int *)0x1;
    }
    uVar9 = SUB41(piVar11,0);
    if (!bVar15) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar9;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar8[2];
        if ((char)piVar14[3] != '\0') break;
        piVar12 = (int *)piVar14[2];
        piVar11 = (int *)*piVar12;
        if (piVar14 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar8 != (int *)*piVar14) {
              piVar5 = (int *)piVar14[1];
              iVar4 = *piVar5;
              piVar14[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar12 = (int *)piVar14[2];
              }
              piVar5[2] = (int)piVar12;
              piVar8 = (int *)*piVar12;
              if (piVar14 == piVar8) {
                *piVar12 = (int)piVar5;
              }
              if (piVar14 != piVar8) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar14;
              piVar14[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar14 = piVar5;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar4 = *(int *)(iVar13 + 4);
            *piVar12 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar12;
            }
            piVar5 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar5;
            piVar14 = (int *)*piVar5;
            if (piVar14 == piVar12) {
              *piVar5 = iVar13;
            }
            if (piVar14 != piVar12) {
              piVar5[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar5 = (int *)*piVar14;
          if (piVar8 == piVar5) {
            iVar4 = piVar5[1];
            *piVar14 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar14;
              piVar12 = (int *)piVar14[2];
            }
            piVar5[2] = (int)piVar12;
            piVar8 = (int *)*piVar12;
            if (piVar14 == piVar8) {
              *piVar12 = (int)piVar5;
            }
            if (piVar14 != piVar8) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar14;
            piVar14[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar14 = piVar5;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar4 = *piVar5;
          piVar12[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar12;
          }
          puVar6 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar6;
          piVar14 = (int *)*puVar6;
          if (piVar14 == piVar12) {
            *puVar6 = piVar5;
          }
          if (piVar14 != piVar12) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar8 = piVar12;
      } while (piVar5 != piVar12);
    }
    uVar10 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c4a7e:
  uVar3 = FUN_0c36d918(uVar10,5);
  uVar1 = uRam2010a138;
  uVar10 = (uint)bRam2010a140;
  cVar7 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar7 = '\x01';
  }
  *(char *)(unaff_r7 + 0x24) = (char)uVar2;
  *(char *)(unaff_r7 + 0x34) = cVar7;
  *(float *)(unaff_r7 + 0x28) = (float)uVar10;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  *(float *)(unaff_r7 + 0x30) = (float)uVar3;
  FUN_0c67ddfc();
  FUN_0c67ddfc((float)uVar10);
  FUN_0c130d20(6,0x2cb7bec4,0x2cb7bbbc,uVar2);
  iVar4 = list_update(unaff_r7 + 0x24);
  *(int *)(unaff_r5 + 0x20) = iVar4;
  if (iVar4 != 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    FUN_0c6a952c(unaff_r7 + 8);
    FUN_0c130d20(6,0x2cb7bf00,0x2cb7bbbc,*(undefined2 *)(unaff_r7 + 8));
    uVar2 = *(undefined4 *)(unaff_r5 + 0x20);
    iVar4 = FUN_0c39d68c();
    FUN_0c6a9610(uVar2,*(undefined2 *)(iVar4 + 4),1);
    iVar4 = FUN_0c39d68c();
    if (*(short *)(iVar4 + 4) == 3) {
      FUN_0c130d20(3,0x2cb7bf1c,0x2cb7bbbc);
      iVar4 = FUN_0c6aa9ac(*(undefined4 *)(unaff_r5 + 0x20),&UNK_0c4843f9);
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cb7bf30,0x2cb7bbbc,iVar4);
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


