// FUN_0c3c5480 @ 0xc3c5480  (thumb)

void FUN_0c3c5480(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  char cVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *unaff_r4;
  int unaff_r5;
  uint uVar15;
  int unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  char in_ZR;
  bool bVar16;
  float fVar17;
  
  *(bool *)(param_1 + 3) = in_ZR != '\0';
  if (in_ZR == '\0') {
    do {
      piVar8 = (int *)param_1[2];
      if ((char)piVar8[3] != '\0') break;
      piVar13 = (int *)piVar8[2];
      piVar5 = (int *)*piVar13;
      if (piVar8 == piVar5) {
        piVar5 = (int *)piVar13[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar8 != param_1) {
            piVar5 = (int *)piVar8[1];
            iVar3 = *piVar5;
            piVar8[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar8;
              piVar13 = (int *)piVar8[2];
            }
            piVar5[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar8 == piVar4) {
              *piVar13 = (int)piVar5;
            }
            if (piVar8 != piVar4) {
              piVar13[1] = (int)piVar5;
            }
            *piVar5 = (int)piVar8;
            piVar8[2] = (int)piVar5;
            piVar13 = (int *)piVar5[2];
            piVar8 = piVar5;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar14 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar3 = *(int *)(iVar14 + 4);
          *piVar13 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          piVar5 = (int *)piVar13[2];
          *(int **)(iVar14 + 8) = piVar5;
          piVar8 = (int *)*piVar5;
          if (piVar8 == piVar13) {
            *piVar5 = iVar14;
          }
          if (piVar8 != piVar13) {
            piVar5[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar13;
          piVar13[2] = iVar14;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar8 == param_1) {
          iVar3 = param_1[1];
          *piVar8 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar8;
            piVar13 = (int *)piVar8[2];
          }
          param_1[2] = (int)piVar13;
          piVar5 = (int *)*piVar13;
          if (piVar8 == piVar5) {
            *piVar13 = (int)param_1;
          }
          if (piVar8 != piVar5) {
            piVar13[1] = (int)param_1;
          }
          param_1[1] = (int)piVar8;
          piVar8[2] = (int)param_1;
          piVar13 = (int *)param_1[2];
          piVar8 = param_1;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar8 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar3 = *piVar8;
        piVar13[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar13;
        }
        puVar6 = (undefined4 *)piVar13[2];
        piVar8[2] = (int)puVar6;
        piVar5 = (int *)*puVar6;
        if (piVar5 == piVar13) {
          *puVar6 = piVar8;
        }
        if (piVar5 != piVar13) {
          puVar6[1] = piVar8;
        }
        *piVar8 = (int)piVar13;
        piVar13[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar13 + 3) = unaff_r4 == piVar13;
      *(undefined1 *)(piVar5 + 3) = 1;
      param_1 = piVar13;
    } while (unaff_r4 != piVar13);
  }
  uVar15 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  uVar15 = FUN_0c36d918(uVar15,4);
  uVar11 = *unaff_r8;
  if (uVar11 == 0) {
    uVar11 = FUN_0c689664(0x6c);
    if (uVar11 != 0) {
      *(uint *)(unaff_r7 + 4) = uVar11;
      FUN_0c36d428(uVar11,0x2cb71868);
      uVar11 = *(uint *)(unaff_r7 + 4);
    }
    *unaff_r8 = uVar11;
    if (piRam2010a1ec == (int *)0x0) {
      piVar8 = (int *)0x2010a1ec;
      piVar5 = piVar8;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar5 = (int *)0x2010a1ec;
      bVar16 = uVar7 <= uVar11;
      piVar8 = piRam2010a1ec;
      if (bVar16) goto LAB_0c3c532c;
      while (piVar13 = (int *)*piVar8, piVar5 = piVar8, piVar13 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar13[4];
          bVar16 = uVar7 <= uVar11;
          piVar8 = piVar13;
          if (!bVar16) break;
LAB_0c3c532c:
          if (!bVar16 || uVar11 == uVar7) {
            if (*piVar5 != 0) goto LAB_0c3c51ba;
            goto LAB_0c3c535c;
          }
          piVar13 = (int *)piVar8[1];
          piVar5 = piVar8 + 1;
          if (piVar13 == (int *)0x0) {
            piVar5 = piVar8 + 1;
            goto LAB_0c3c535c;
          }
        }
      }
    }
LAB_0c3c535c:
    *(uint *)(unaff_r7 + 4) = uVar11;
    piVar13 = (int *)FUN_0c689664(0x14);
    iVar3 = *(int *)(unaff_r7 + 4);
    *piVar13 = 0;
    piVar13[1] = 0;
    piVar13[4] = iVar3;
    piVar13[2] = (int)piVar8;
    *piVar5 = (int)piVar13;
    piVar8 = piRam2010a1ec;
    piVar4 = (int *)*piRam2010a1e8;
    if (piVar4 != (int *)0x0) {
      piVar13 = (int *)*piVar5;
      piRam2010a1e8 = piVar4;
    }
    bVar16 = piRam2010a1ec == piVar13;
    if (bVar16) {
      piVar4 = (int *)0x1;
    }
    uVar10 = SUB41(piVar4,0);
    if (!bVar16) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar13 + 3) = uVar10;
    if (!bVar16) {
      do {
        piVar5 = (int *)piVar13[2];
        if ((char)piVar5[3] != '\0') break;
        piVar12 = (int *)piVar5[2];
        piVar4 = (int *)*piVar12;
        if (piVar5 == piVar4) {
          piVar4 = (int *)piVar12[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if (piVar13 != (int *)*piVar5) {
              piVar8 = (int *)piVar5[1];
              iVar3 = *piVar8;
              piVar5[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar5;
                piVar12 = (int *)piVar5[2];
              }
              piVar8[2] = (int)piVar12;
              piVar13 = (int *)*piVar12;
              if (piVar5 == piVar13) {
                *piVar12 = (int)piVar8;
              }
              if (piVar5 != piVar13) {
                piVar12[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar5;
              piVar5[2] = (int)piVar8;
              piVar12 = (int *)piVar8[2];
              piVar5 = piVar8;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            iVar14 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *(int *)(iVar14 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar8 = (int *)piVar12[2];
            *(int **)(iVar14 + 8) = piVar8;
            piVar5 = (int *)*piVar8;
            if (piVar5 == piVar12) {
              *piVar8 = iVar14;
            }
            if (piVar5 != piVar12) {
              piVar8[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar12;
            piVar12[2] = iVar14;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar8 = (int *)*piVar5;
          if (piVar13 == piVar8) {
            iVar3 = piVar8[1];
            *piVar5 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar12 = (int *)piVar5[2];
            }
            piVar8[2] = (int)piVar12;
            piVar13 = (int *)*piVar12;
            if (piVar5 == piVar13) {
              *piVar12 = (int)piVar8;
            }
            if (piVar5 != piVar13) {
              piVar12[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar5;
            piVar5[2] = (int)piVar8;
            piVar12 = (int *)piVar8[2];
            piVar5 = piVar8;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          piVar8 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *piVar8;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar6 = (undefined4 *)piVar12[2];
          piVar8[2] = (int)puVar6;
          piVar5 = (int *)*puVar6;
          if (piVar5 == piVar12) {
            *puVar6 = piVar8;
          }
          if (piVar5 != piVar12) {
            puVar6[1] = piVar8;
          }
          *piVar8 = (int)piVar12;
          piVar12[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar8 == piVar12;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar13 = piVar12;
      } while (piVar8 != piVar12);
    }
    uVar11 = *unaff_r8;
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c51ba:
  uVar11 = FUN_0c36d918(uVar11,6);
  uVar1 = uRam2010a138;
  if (uVar11 < 0x1e) {
    uVar11 = 0x3c;
    fVar17 = 60.0;
  }
  else {
    fVar17 = (float)uVar11;
    uVar11 = uVar11 & 0xff;
  }
  cVar9 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar9 = '\x01';
  }
  iVar3 = *(int *)(unaff_r5 + 0x38);
  uVar7 = (uint)bRam2010a140;
  *(char *)(unaff_r7 + 0xc) = cVar9;
  if (iVar3 == 0) {
    uVar2 = func_0x0c4c79e8();
    *(undefined4 *)(unaff_r5 + 0x38) = uVar2;
    FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
    iVar3 = *(int *)(unaff_r5 + 0x38);
  }
  func_0x0c4c8e50(iVar3);
  *(float *)(unaff_r7 + 0x10) = (float)uVar15;
  *(float *)(unaff_r7 + 0x14) = (float)uVar7;
  *(float *)(unaff_r7 + 0x18) = fVar17;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
  func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar11);
  func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - uVar15 & 0xff);
  func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc(fVar17);
  FUN_0c67ddfc((float)uVar7);
  FUN_0c67ddfc((float)uVar15);
  FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
  return;
}


