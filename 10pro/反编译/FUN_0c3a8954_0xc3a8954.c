// FUN_0c3a8954 @ 0xc3a8954  (thumb)

void FUN_0c3a8954(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  float fVar11;
  int *piVar12;
  float fVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  
  fVar19 = (float)*(uint *)(param_2 + 8);
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar9 = (int *)0x2010a1ec;
      piVar12 = piVar9;
    }
    else {
      uVar5 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar14 = uVar5 <= uVar2;
      piVar9 = piRam2010a1ec;
      if (bVar14) goto LAB_0c3a8be0;
      while (piVar6 = (int *)*piVar9, piVar12 = piVar9, piVar6 != (int *)0x0) {
        while( true ) {
          uVar5 = piVar6[4];
          bVar14 = uVar5 <= uVar2;
          piVar9 = piVar6;
          if (!bVar14) break;
LAB_0c3a8be0:
          if (!bVar14 || uVar2 == uVar5) {
            if (*piVar12 == 0) goto LAB_0c3a8c00;
            goto LAB_0c3a8978;
          }
          piVar6 = (int *)piVar9[1];
          piVar12 = piVar9 + 1;
          if (piVar6 == (int *)0x0) {
            piVar12 = piVar9 + 1;
            goto LAB_0c3a8c00;
          }
        }
      }
    }
LAB_0c3a8c00:
    piVar6 = (int *)FUN_0c689664(0x14);
    piVar6[4] = uVar2;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[2] = (int)piVar9;
    *piVar12 = (int)piVar6;
    piVar9 = piRam2010a1ec;
    piVar7 = (int *)*piRam2010a1e8;
    if (piVar7 != (int *)0x0) {
      piVar6 = (int *)*piVar12;
      piRam2010a1e8 = piVar7;
    }
    bVar14 = piRam2010a1ec == piVar6;
    if (bVar14) {
      piVar7 = (int *)0x1;
    }
    uVar4 = SUB41(piVar7,0);
    if (!bVar14) {
      uVar4 = 0;
    }
    *(undefined1 *)(piVar6 + 3) = uVar4;
    if (!bVar14) {
      do {
        piVar12 = (int *)piVar6[2];
        if ((char)piVar12[3] != '\0') break;
        piVar7 = (int *)piVar12[2];
        piVar8 = (int *)*piVar7;
        if (piVar12 == piVar8) {
          piVar8 = (int *)piVar7[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar6 != (int *)*piVar12) {
              piVar9 = (int *)piVar12[1];
              iVar21 = *piVar9;
              piVar12[1] = iVar21;
              if (iVar21 != 0) {
                *(int **)(iVar21 + 8) = piVar12;
                piVar7 = (int *)piVar12[2];
              }
              piVar9[2] = (int)piVar7;
              piVar6 = (int *)*piVar7;
              if (piVar12 == piVar6) {
                *piVar7 = (int)piVar9;
              }
              if (piVar12 != piVar6) {
                piVar7[1] = (int)piVar9;
              }
              *piVar9 = (int)piVar12;
              piVar12[2] = (int)piVar9;
              piVar7 = (int *)piVar9[2];
              piVar12 = piVar9;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar10 = *piVar7;
            *(undefined1 *)(piVar7 + 3) = 0;
            iVar21 = *(int *)(iVar10 + 4);
            *piVar7 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar7;
            }
            piVar12 = (int *)piVar7[2];
            *(int **)(iVar10 + 8) = piVar12;
            piVar9 = (int *)*piVar12;
            if (piVar9 == piVar7) {
              *piVar12 = iVar10;
            }
            if (piVar9 != piVar7) {
              piVar12[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar7;
            piVar7[2] = iVar10;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar9 = (int *)*piVar12;
          if (piVar6 == piVar9) {
            iVar21 = piVar9[1];
            *piVar12 = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar12;
              piVar7 = (int *)piVar12[2];
            }
            piVar9[2] = (int)piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar12 == piVar6) {
              *piVar7 = (int)piVar9;
            }
            if (piVar12 != piVar6) {
              piVar7[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar12;
            piVar12[2] = (int)piVar9;
            piVar7 = (int *)piVar9[2];
            piVar12 = piVar9;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar9 = (int *)piVar7[1];
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar21 = *piVar9;
          piVar7[1] = iVar21;
          if (iVar21 != 0) {
            *(int **)(iVar21 + 8) = piVar7;
          }
          puVar3 = (undefined4 *)piVar7[2];
          piVar9[2] = (int)puVar3;
          piVar12 = (int *)*puVar3;
          if (piVar12 == piVar7) {
            *puVar3 = piVar9;
          }
          if (piVar12 != piVar7) {
            puVar3[1] = piVar9;
          }
          *piVar9 = (int)piVar7;
          piVar7[2] = (int)piVar9;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar7 + 3) = piVar9 == piVar7;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar6 = piVar7;
      } while (piVar9 != piVar7);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3a8978:
  bVar1 = FUN_0c36d918(uRam2010a12c,6);
  if (bVar1 == 0) {
    fVar20 = 45.0;
    fVar23 = 0.0;
    fVar22 = 65.0;
    fVar17 = 130.0;
    fVar15 = 90.0;
  }
  else if (bVar1 < 0x37) {
    fVar20 = 35.0;
    fVar23 = -10.0;
    fVar22 = 55.0;
    fVar17 = 120.0;
    fVar15 = 80.0;
  }
  else {
    if (0x4a < bVar1) {
      bVar1 = 0x4b;
    }
    fVar22 = (float)bVar1;
    fVar20 = fVar22 - 20.0;
    fVar23 = fVar22 - 65.0;
    fVar15 = fVar23 + 90.0;
    fVar17 = fVar23 + 130.0;
  }
  if (((int)((uint)(fVar19 < fVar20) << 0x1f) < 0) ||
     ((int)((uint)(ABS(fVar19 - fVar20) < 1e-06) << 0x1f) < 0)) {
    fVar11 = 0.0;
    uVar2 = 0;
    iVar21 = 0;
    fVar13 = 0.0;
  }
  else if (((int)((uint)(fVar19 < fVar22) << 0x1f) < 0) ||
          (fVar13 = fVar19 - fVar22, (int)((uint)(ABS(fVar13) < 1e-06) << 0x1f) < 0)) {
    fVar11 = (fVar19 - fVar20) / 20.0;
    if ((int)((uint)(fVar11 < 0.0) << 0x1f) < 0) {
      iVar21 = 0;
    }
    else {
      bVar14 = fVar11 < 1.0 == NAN(fVar11);
      iVar21 = (uint)(fVar11 != 1.0 && bVar14) * 0x3f800000 +
               (uint)(fVar11 == 1.0 || !bVar14) * (int)fVar11;
    }
    fVar13 = (float)fusion_pb_send(iVar21,0x3fcccccd);
    fVar13 = fVar13 * 13.0;
    fVar11 = 0.0;
    uVar2 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xff;
  }
  else {
    if (((int)((uint)(fVar19 < fVar15) << 0x1f) < 0) ||
       (fVar18 = fVar19 - fVar15, (int)((uint)(ABS(fVar18) < 1e-06) << 0x1f) < 0)) {
      fVar11 = fVar15 - fVar22;
      iVar21 = (uint)(fVar11 < 1.0) << 0x1f;
      fVar18 = 1.0;
      if (-1 < iVar21) {
        fVar13 = fVar13 / fVar11;
        fVar18 = fVar11;
      }
      if (iVar21 < 0) {
        fVar11 = fVar18;
      }
      if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
        iVar21 = 0;
      }
      else {
        bVar14 = fVar13 < 1.0 == NAN(fVar13);
        iVar21 = (uint)(fVar13 != 1.0 && bVar14) * 0x3f800000 +
                 (uint)(fVar13 == 1.0 || !bVar14) * (int)fVar13;
      }
      fVar18 = (float)fusion_pb_send(iVar21,0x3f933333);
      fVar16 = 22.0;
      fVar13 = 13.0;
    }
    else if (((int)((uint)(fVar19 < fVar17) << 0x1f) < 0) ||
            (fVar13 = fVar19 - fVar17, (int)((uint)(ABS(fVar13) < 1e-06) << 0x1f) < 0)) {
      fVar11 = fVar17 - fVar15;
      iVar21 = (uint)(fVar11 < 1.0) << 0x1f;
      fVar13 = 1.0;
      if (-1 < iVar21) {
        fVar18 = fVar18 / fVar11;
        fVar13 = fVar11;
      }
      if (iVar21 < 0) {
        fVar11 = fVar13;
      }
      if ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0) {
        iVar21 = 0;
      }
      else {
        bVar14 = fVar18 < 1.0 == NAN(fVar18);
        iVar21 = (uint)(fVar18 != 1.0 && bVar14) * 0x3f800000 +
                 (uint)(fVar18 == 1.0 || !bVar14) * (int)fVar18;
      }
      fVar18 = (float)fusion_pb_send(iVar21,0x3f400000);
      fVar16 = 50.0;
      fVar13 = 35.0;
    }
    else {
      if ((-1 < (int)((uint)(fVar19 < 180.0) << 0x1f)) &&
         (-1 < (int)((uint)(ABS(fVar19 - 180.0) < 1e-06) << 0x1f))) {
        fVar11 = 0.0;
        uVar2 = 100;
        iVar21 = 0;
        fVar13 = 100.0;
        goto LAB_0c3a89d8;
      }
      fVar11 = 180.0 - fVar17;
      iVar21 = (uint)(fVar11 < 1.0) << 0x1f;
      if (-1 < iVar21) {
        fVar13 = fVar13 / fVar11;
      }
      if (iVar21 < 0) {
        fVar11 = 1.0;
      }
      if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
        iVar21 = 0;
      }
      else {
        bVar14 = fVar13 < 1.0 == NAN(fVar13);
        iVar21 = (uint)(fVar13 != 1.0 && bVar14) * 0x3f800000 +
                 (uint)(fVar13 == 1.0 || !bVar14) * (int)fVar13;
      }
      fVar18 = (float)fusion_pb_send(iVar21,0x400ccccd);
      fVar16 = 15.0;
      fVar13 = 85.0;
    }
    fVar13 = fVar13 + fVar18 * fVar16;
    uVar2 = (uint)(0.0 < fVar13) * (int)fVar13 & 0xff;
  }
LAB_0c3a89d8:
  FUN_0c3a8770(param_1,uVar2);
  FUN_0c67ddfc(fVar13);
  FUN_0c67ddfc(fVar11);
  FUN_0c67ddfc(iVar21);
  FUN_0c67ddfc(fVar20);
  FUN_0c67ddfc(fVar17);
  FUN_0c67ddfc(fVar15);
  FUN_0c67ddfc(fVar23);
  FUN_0c67ddfc(fVar22);
  FUN_0c67ddfc(fVar19);
  FUN_0c130d20(6,0x2cb7913c,0x2cb78308);
  return;
}


