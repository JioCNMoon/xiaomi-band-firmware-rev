// FUN_0c3e20e4 @ 0xc3e20e4  (thumb)

void FUN_0c3e20e4(void)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int in_r3;
  undefined4 uVar14;
  int unaff_r5;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  int *piVar15;
  bool bVar16;
  float fVar17;
  
  *(int *)(unaff_r9 + 8) = in_r3 + 1;
  uVar1 = FUN_0c36d918();
  uVar9 = *unaff_r8;
  if (uVar9 == 0) {
    uVar9 = FUN_0c689664(0x6c);
    if (uVar9 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar9;
      FUN_0c36d428(uVar9,0x2cb71868);
      uVar9 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r8 = uVar9;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar15 = piVar3;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar15 = (int *)0x2010a1ec;
      bVar16 = uVar6 <= uVar9;
      piVar3 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3e1ece;
      while (piVar7 = (int *)*piVar3, piVar15 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar16 = uVar6 <= uVar9;
          piVar3 = piVar7;
          if (!bVar16) break;
LAB_0c3e1ece:
          if (!bVar16 || uVar9 == uVar6) {
            if (*piVar15 != 0) goto LAB_0c3e1d2c;
            goto LAB_0c3e1ee8;
          }
          piVar7 = (int *)piVar3[1];
          piVar15 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar15 = piVar3 + 1;
            goto LAB_0c3e1ee8;
          }
        }
      }
    }
LAB_0c3e1ee8:
    *(uint *)(unaff_r7 + 4) = uVar9;
    piVar7 = (int *)FUN_0c689664(0x14);
    iVar10 = *(int *)(unaff_r7 + 4);
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[4] = iVar10;
    piVar7[2] = (int)piVar3;
    *piVar15 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar11 = (int *)*piRam2010a1e8;
    if (piVar11 != (int *)0x0) {
      piVar7 = (int *)*piVar15;
      piRam2010a1e8 = piVar11;
    }
    bVar16 = piRam2010a1ec == piVar7;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar8 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar8;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar7[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if (piVar7 != (int *)*piVar15) {
              piVar3 = (int *)piVar15[1];
              iVar10 = *piVar3;
              piVar15[1] = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar3[2] = (int)piVar12;
              piVar7 = (int *)*piVar12;
              if (piVar15 == piVar7) {
                *piVar12 = (int)piVar3;
              }
              if (piVar15 != piVar7) {
                piVar12[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar15;
              piVar15[2] = (int)piVar3;
              piVar12 = (int *)piVar3[2];
              piVar15 = piVar3;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar10 = *(int *)(iVar13 + 4);
            *piVar12 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar12;
            }
            piVar3 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar3;
            piVar15 = (int *)*piVar3;
            if (piVar15 == piVar12) {
              *piVar3 = iVar13;
            }
            if (piVar15 != piVar12) {
              piVar3[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar3 = (int *)*piVar15;
          if (piVar7 == piVar3) {
            iVar10 = piVar3[1];
            *piVar15 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar3[2] = (int)piVar12;
            piVar7 = (int *)*piVar12;
            if (piVar15 == piVar7) {
              *piVar12 = (int)piVar3;
            }
            if (piVar15 != piVar7) {
              piVar12[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar15;
            piVar15[2] = (int)piVar3;
            piVar12 = (int *)piVar3[2];
            piVar15 = piVar3;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar3 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar10 = *piVar3;
          piVar12[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar12;
          }
          puVar4 = (undefined4 *)piVar12[2];
          piVar3[2] = (int)puVar4;
          piVar15 = (int *)*puVar4;
          if (piVar15 == piVar12) {
            *puVar4 = piVar3;
          }
          if (piVar15 != piVar12) {
            puVar4[1] = piVar3;
          }
          *piVar3 = (int)piVar12;
          piVar12[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar3 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar7 = piVar12;
      } while (piVar3 != piVar12);
    }
    uVar9 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3e1d2c:
  uVar9 = FUN_0c36d918(uVar9,6);
  uVar2 = uRam2010a138;
  if (uVar9 < 0x1e) {
    uVar9 = 0x3c;
    fVar17 = 60.0;
  }
  else {
    fVar17 = (float)uVar9;
  }
  cVar5 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar5 = '\x01';
  }
  iVar10 = *(int *)(unaff_r5 + 0x20);
  uVar6 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar5;
  if (iVar10 == 0) {
    iVar10 = func_0x0c4c79e8();
    *(int *)(unaff_r5 + 0x20) = iVar10;
    if (iVar10 == 0) {
      FUN_0c130d20(3,0x2cb7fc30,0x2cb7fba4);
      return;
    }
  }
  *(float *)(unaff_r7 + 0x10) = (float)uVar1;
  *(float *)(unaff_r7 + 0x14) = (float)uVar6;
  *(float *)(unaff_r7 + 0x18) = fVar17;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  func_0x0c4c8e98(iVar10,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x10),
                  *(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x20),uVar9 & 0xff);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x20),0xdc - uVar1 & 0xff);
  uVar14 = *(undefined4 *)(unaff_r5 + 0x20);
  iVar10 = FUN_0c39d68c();
  func_0x0c4c8728(uVar14,*(undefined2 *)(iVar10 + 4));
  func_0x0c4c8e50(*(undefined4 *)(unaff_r5 + 0x20));
  FUN_0c67ddfc(uVar2);
  FUN_0c67ddfc(fVar17);
  FUN_0c67ddfc((float)uVar6);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c130d20(6,0x2cb7fc40,0x2cb7fba4);
  uVar2 = func_0x0c4c9410();
  FUN_0c130d20(6,0x2cb7fc68,0x2cb7fba4,uVar2);
  return;
}


