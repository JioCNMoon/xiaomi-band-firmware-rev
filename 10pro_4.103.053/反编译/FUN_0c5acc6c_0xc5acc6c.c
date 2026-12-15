// FUN_0c5acc6c @ 0xc5acc6c  (thumb)

void FUN_0c5acc6c(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  int *piVar11;
  float fVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
  fVar18 = (float)*(uint *)(param_2 + 8);
  if (uRam20104198 == 0) {
    uVar1 = FUN_0c9c1e5c(0x98);
    if (uVar1 != 0) {
      FUN_0c55d7f8(uVar1,0x2cc2f334);
    }
    uRam20104198 = uVar1;
    if (piRam20104224 == (int *)0x0) {
      piVar8 = (int *)0x20104224;
      piVar11 = piVar8;
    }
    else {
      uVar4 = piRam20104224[4];
      piVar11 = (int *)0x20104224;
      bVar13 = uVar4 <= uVar1;
      piVar8 = piRam20104224;
      if (bVar13) goto LAB_0c5acefa;
      while (piVar5 = (int *)*piVar8, piVar11 = piVar8, piVar5 != (int *)0x0) {
        while( true ) {
          uVar4 = piVar5[4];
          bVar13 = uVar4 <= uVar1;
          piVar8 = piVar5;
          if (!bVar13) break;
LAB_0c5acefa:
          if (!bVar13 || uVar1 == uVar4) {
            if (*piVar11 == 0) goto LAB_0c5acf1a;
            goto LAB_0c5acc90;
          }
          piVar5 = (int *)piVar8[1];
          piVar11 = piVar8 + 1;
          if (piVar5 == (int *)0x0) {
            piVar11 = piVar8 + 1;
            goto LAB_0c5acf1a;
          }
        }
      }
    }
LAB_0c5acf1a:
    piVar5 = (int *)FUN_0c9c1e5c(0x14);
    piVar5[4] = uVar1;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = (int)piVar8;
    *piVar11 = (int)piVar5;
    piVar8 = piRam20104224;
    piVar6 = (int *)*piRam20104220;
    if (piVar6 != (int *)0x0) {
      piVar5 = (int *)*piVar11;
      piRam20104220 = piVar6;
    }
    bVar13 = piRam20104224 == piVar5;
    if (bVar13) {
      piVar6 = (int *)0x1;
    }
    uVar3 = SUB41(piVar6,0);
    if (!bVar13) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar5 + 3) = uVar3;
    if (!bVar13) {
      do {
        piVar11 = (int *)piVar5[2];
        if ((char)piVar11[3] != '\0') break;
        piVar6 = (int *)piVar11[2];
        piVar7 = (int *)*piVar6;
        if (piVar11 == piVar7) {
          piVar7 = (int *)piVar6[1];
          if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if (piVar5 != (int *)*piVar11) {
              piVar8 = (int *)piVar11[1];
              iVar20 = *piVar8;
              piVar11[1] = iVar20;
              if (iVar20 != 0) {
                *(int **)(iVar20 + 8) = piVar11;
                piVar6 = (int *)piVar11[2];
              }
              piVar8[2] = (int)piVar6;
              piVar5 = (int *)*piVar6;
              if (piVar11 == piVar5) {
                *piVar6 = (int)piVar8;
              }
              if (piVar11 != piVar5) {
                piVar6[1] = (int)piVar8;
              }
              *piVar8 = (int)piVar11;
              piVar11[2] = (int)piVar8;
              piVar6 = (int *)piVar8[2];
              piVar11 = piVar8;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar9 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar20 = *(int *)(iVar9 + 4);
            *piVar6 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar6;
            }
            piVar11 = (int *)piVar6[2];
            *(int **)(iVar9 + 8) = piVar11;
            piVar8 = (int *)*piVar11;
            if (piVar8 == piVar6) {
              *piVar11 = iVar9;
            }
            if (piVar8 != piVar6) {
              piVar11[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar6;
            piVar6[2] = iVar9;
            break;
          }
        }
        else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          piVar8 = (int *)*piVar11;
          if (piVar5 == piVar8) {
            iVar20 = piVar8[1];
            *piVar11 = iVar20;
            if (iVar20 != 0) {
              *(int **)(iVar20 + 8) = piVar11;
              piVar6 = (int *)piVar11[2];
            }
            piVar8[2] = (int)piVar6;
            piVar5 = (int *)*piVar6;
            if (piVar11 == piVar5) {
              *piVar6 = (int)piVar8;
            }
            if (piVar11 != piVar5) {
              piVar6[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar11;
            piVar11[2] = (int)piVar8;
            piVar6 = (int *)piVar8[2];
            piVar11 = piVar8;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar8 = (int *)piVar6[1];
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar20 = *piVar8;
          piVar6[1] = iVar20;
          if (iVar20 != 0) {
            *(int **)(iVar20 + 8) = piVar6;
          }
          puVar2 = (undefined4 *)piVar6[2];
          piVar8[2] = (int)puVar2;
          piVar11 = (int *)*puVar2;
          if (piVar11 == piVar6) {
            *puVar2 = piVar8;
          }
          if (piVar11 != piVar6) {
            puVar2[1] = piVar8;
          }
          *piVar8 = (int)piVar6;
          piVar6[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar6 + 3) = piVar8 == piVar6;
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar5 = piVar6;
      } while (piVar8 != piVar6);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5acc90:
  uVar1 = FUN_0c55e7d0(uRam20104198,6);
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0) {
    uVar1 = 0x41;
    fVar19 = 45.0;
    fVar22 = 0.0;
    fVar21 = 65.0;
    fVar16 = 130.0;
    fVar14 = 90.0;
  }
  else if (uVar1 < 0x37) {
    fVar19 = 35.0;
    fVar22 = -10.0;
    fVar21 = 55.0;
    fVar16 = 120.0;
    fVar14 = 80.0;
  }
  else {
    uVar4 = uVar1;
    if (0x4a < uVar1) {
      uVar4 = 0x4b;
    }
    fVar21 = (float)(longlong)(int)uVar4;
    fVar19 = fVar21 - 20.0;
    fVar22 = fVar21 - 65.0;
    fVar14 = fVar22 + 90.0;
    fVar16 = fVar22 + 130.0;
  }
  if (((int)((uint)(fVar18 < fVar19) << 0x1f) < 0) ||
     ((int)((uint)(ABS(fVar18 - fVar19) < 1e-06) << 0x1f) < 0)) {
    fVar10 = 0.0;
    uVar4 = 0;
    iVar20 = 0;
    fVar12 = 0.0;
  }
  else if (((int)((uint)(fVar18 < fVar21) << 0x1f) < 0) ||
          (fVar12 = fVar18 - fVar21, (int)((uint)(ABS(fVar12) < 1e-06) << 0x1f) < 0)) {
    fVar10 = (fVar18 - fVar19) / 20.0;
    if ((int)((uint)(fVar10 < 0.0) << 0x1f) < 0) {
      iVar20 = 0;
    }
    else {
      bVar13 = fVar10 < 1.0 == NAN(fVar10);
      iVar20 = (uint)(fVar10 != 1.0 && bVar13) * 0x3f800000 +
               (uint)(fVar10 == 1.0 || !bVar13) * (int)fVar10;
    }
    fVar12 = (float)FUN_0ca9f148(iVar20,0x3fcccccd);
    fVar12 = fVar12 * 13.0;
    fVar10 = 0.0;
    uVar4 = (uint)(0.0 < fVar12) * (int)fVar12 & 0xff;
  }
  else {
    if (((int)((uint)(fVar18 < fVar14) << 0x1f) < 0) ||
       (fVar17 = fVar18 - fVar14, (int)((uint)(ABS(fVar17) < 1e-06) << 0x1f) < 0)) {
      fVar10 = fVar14 - fVar21;
      iVar20 = (uint)(fVar10 < 1.0) << 0x1f;
      fVar17 = 1.0;
      if (-1 < iVar20) {
        fVar12 = fVar12 / fVar10;
        fVar17 = fVar10;
      }
      if (iVar20 < 0) {
        fVar10 = fVar17;
      }
      if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
        iVar20 = 0;
      }
      else {
        bVar13 = fVar12 < 1.0 == NAN(fVar12);
        iVar20 = (uint)(fVar12 != 1.0 && bVar13) * 0x3f800000 +
                 (uint)(fVar12 == 1.0 || !bVar13) * (int)fVar12;
      }
      fVar17 = (float)FUN_0ca9f148(iVar20,0x3f933333);
      fVar15 = 22.0;
      fVar12 = 13.0;
    }
    else if (((int)((uint)(fVar18 < fVar16) << 0x1f) < 0) ||
            (fVar12 = fVar18 - fVar16, (int)((uint)(ABS(fVar12) < 1e-06) << 0x1f) < 0)) {
      fVar10 = fVar16 - fVar14;
      iVar20 = (uint)(fVar10 < 1.0) << 0x1f;
      fVar12 = 1.0;
      if (-1 < iVar20) {
        fVar17 = fVar17 / fVar10;
        fVar12 = fVar10;
      }
      if (iVar20 < 0) {
        fVar10 = fVar12;
      }
      if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
        iVar20 = 0;
      }
      else {
        bVar13 = fVar17 < 1.0 == NAN(fVar17);
        iVar20 = (uint)(fVar17 != 1.0 && bVar13) * 0x3f800000 +
                 (uint)(fVar17 == 1.0 || !bVar13) * (int)fVar17;
      }
      fVar17 = (float)FUN_0ca9f148(iVar20,0x3f400000);
      fVar15 = 50.0;
      fVar12 = 35.0;
    }
    else {
      if ((-1 < (int)((uint)(fVar18 < 180.0) << 0x1f)) &&
         (-1 < (int)((uint)(ABS(fVar18 - 180.0) < 1e-06) << 0x1f))) {
        fVar10 = 0.0;
        uVar4 = 100;
        iVar20 = 0;
        fVar12 = 100.0;
        goto LAB_0c5accf0;
      }
      fVar10 = 180.0 - fVar16;
      iVar20 = (uint)(fVar10 < 1.0) << 0x1f;
      if (-1 < iVar20) {
        fVar12 = fVar12 / fVar10;
      }
      if (iVar20 < 0) {
        fVar10 = 1.0;
      }
      if ((int)((uint)(fVar12 < 0.0) << 0x1f) < 0) {
        iVar20 = 0;
      }
      else {
        bVar13 = fVar12 < 1.0 == NAN(fVar12);
        iVar20 = (uint)(fVar12 != 1.0 && bVar13) * 0x3f800000 +
                 (uint)(fVar12 == 1.0 || !bVar13) * (int)fVar12;
      }
      fVar17 = (float)FUN_0ca9f148(iVar20,0x400ccccd);
      fVar15 = 15.0;
      fVar12 = 85.0;
    }
    fVar12 = fVar12 + fVar17 * fVar15;
    uVar4 = (uint)(0.0 < fVar12) * (int)fVar12 & 0xff;
  }
LAB_0c5accf0:
  FUN_0c5acb88(param_1,uVar4);
  FUN_0ca9d35c(fVar12);
  FUN_0ca9d35c(fVar10);
  FUN_0ca9d35c(iVar20);
  FUN_0ca9d35c(fVar19);
  FUN_0ca9d35c(fVar16);
  FUN_0ca9d35c(fVar14);
  FUN_0ca9d35c(fVar22);
  FUN_0ca9d35c(fVar21);
  uVar23 = FUN_0ca9d35c(fVar18);
  FUN_0ca4ef40(6,0,0x2cc37c5c,0x2cc37010,uVar23,uVar1);
  return;
}


