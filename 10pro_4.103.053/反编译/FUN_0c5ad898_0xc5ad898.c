// FUN_0c5ad898 @ 0xc5ad898  (thumb)

void FUN_0c5ad898(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  byte bVar14;
  int *piVar15;
  float fVar16;
  int iVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  char cVar28;
  
  piVar4 = (int *)FUN_0c5a2048();
  if (*piVar4 != 0) {
    return;
  }
  *(char *)(*(int *)(param_1 + 0x10) + 8) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(*(int *)(param_1 + 8) + 0x29) = (char)*(undefined4 *)(param_2 + 8);
  FUN_0ca4ef40(6,0,0x2cc37ce0,0x2cc37010,*(undefined4 *)(param_2 + 8));
  if (*(int *)(param_2 + 8) != 0) {
    uVar11 = *(int *)(param_2 + 8) + *(int *)(param_1 + 0x28);
    uVar6 = *(int *)(param_1 + 0x2c) + 1;
    *(uint *)(param_1 + 0x28) = uVar11;
    *(uint *)(param_1 + 0x2c) = uVar6;
    *(short *)(*(int *)(param_1 + 0x10) + 0xb4) = (short)(uVar11 / uVar6);
    *(short *)(*(int *)(param_1 + 0x14) + 0xb4) =
         (short)(*(uint *)(param_1 + 0x28) / *(uint *)(param_1 + 0x2c));
  }
  uVar2 = uRam201041ae;
  uVar6 = (uint)uRam201041ae;
  if (uVar6 - 1 < 0xfe) {
    bVar14 = (byte)uRam201041ae;
    if (*(char *)(param_1 + 0x39) == '\0') {
      iVar17 = *(int *)(param_1 + 0x10);
      uVar3 = FUN_0c917d8c(*(undefined1 *)(param_2 + 8),(uint)bVar14);
      fVar23 = (float)uVar6 * 0.5 + 0.99999;
      cVar28 = (0.0 < fVar23) * (char)(int)fVar23;
      *(undefined1 *)(iVar17 + 9) = uVar3;
    }
    else {
      if (uRam20104198 == 0) {
        uVar6 = FUN_0c9c1e5c(0x98);
        if (uVar6 != 0) {
          FUN_0c55d7f8(uVar6,0x2cc2f334);
        }
        uRam20104198 = uVar6;
        if (piRam20104224 == (int *)0x0) {
          piVar4 = (int *)0x20104224;
          piVar15 = piVar4;
        }
        else {
          uVar11 = piRam20104224[4];
          piVar15 = (int *)0x20104224;
          bVar18 = uVar11 <= uVar6;
          piVar4 = piRam20104224;
          if (bVar18) goto LAB_0c5ada7a;
          while (piVar8 = (int *)*piVar4, piVar15 = piVar4, piVar8 != (int *)0x0) {
            while( true ) {
              uVar11 = piVar8[4];
              bVar18 = uVar11 <= uVar6;
              piVar4 = piVar8;
              if (!bVar18) break;
LAB_0c5ada7a:
              if (!bVar18 || uVar6 == uVar11) {
                if (*piVar15 != 0) goto LAB_0c5ad91e;
                goto LAB_0c5ada8c;
              }
              piVar8 = (int *)piVar4[1];
              piVar15 = piVar4 + 1;
              if (piVar8 == (int *)0x0) {
                piVar15 = piVar4 + 1;
                goto LAB_0c5ada8c;
              }
            }
          }
        }
LAB_0c5ada8c:
        piVar8 = (int *)FUN_0c9c1e5c(0x14);
        piVar8[4] = uVar6;
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8[2] = (int)piVar4;
        *piVar15 = (int)piVar8;
        piVar4 = piRam20104224;
        piVar9 = (int *)*piRam20104220;
        if (piVar9 != (int *)0x0) {
          piVar8 = (int *)*piVar15;
          piRam20104220 = piVar9;
        }
        bVar18 = piRam20104224 == piVar8;
        if (bVar18) {
          piVar9 = (int *)0x1;
        }
        uVar3 = SUB41(piVar9,0);
        if (!bVar18) {
          uVar3 = 0;
        }
        *(undefined1 *)(piVar8 + 3) = uVar3;
        if (!bVar18) {
          do {
            piVar15 = (int *)piVar8[2];
            if ((char)piVar15[3] != '\0') break;
            piVar10 = (int *)piVar15[2];
            piVar9 = (int *)*piVar10;
            if (piVar15 == piVar9) {
              piVar9 = (int *)piVar10[1];
              if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if ((int *)*piVar15 != piVar8) {
                  piVar4 = (int *)piVar15[1];
                  iVar17 = *piVar4;
                  piVar15[1] = iVar17;
                  if (iVar17 != 0) {
                    *(int **)(iVar17 + 8) = piVar15;
                    piVar10 = (int *)piVar15[2];
                  }
                  piVar4[2] = (int)piVar10;
                  piVar8 = (int *)*piVar10;
                  if (piVar15 == piVar8) {
                    *piVar10 = (int)piVar4;
                  }
                  if (piVar15 != piVar8) {
                    piVar10[1] = (int)piVar4;
                  }
                  *piVar4 = (int)piVar15;
                  piVar15[2] = (int)piVar4;
                  piVar8 = piVar15;
                }
                iVar17 = piVar8[2];
                *(undefined1 *)(iVar17 + 0xc) = 1;
                piVar4 = *(int **)(iVar17 + 8);
                iVar17 = *piVar4;
                *(undefined1 *)(piVar4 + 3) = 0;
                iVar7 = *(int *)(iVar17 + 4);
                *piVar4 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar4;
                }
                piVar15 = (int *)piVar4[2];
                *(int **)(iVar17 + 8) = piVar15;
                piVar8 = (int *)*piVar15;
                if (piVar4 == piVar8) {
                  *piVar15 = iVar17;
                }
                if (piVar4 != piVar8) {
                  piVar15[1] = iVar17;
                }
                *(int **)(iVar17 + 4) = piVar4;
                piVar4[2] = iVar17;
                break;
              }
            }
            else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar15 == piVar8) {
                iVar17 = piVar8[1];
                *piVar15 = iVar17;
                if (iVar17 != 0) {
                  *(int **)(iVar17 + 8) = piVar15;
                  piVar10 = (int *)piVar15[2];
                }
                piVar8[2] = (int)piVar10;
                piVar4 = (int *)*piVar10;
                if (piVar15 == piVar4) {
                  *piVar10 = (int)piVar8;
                }
                if (piVar15 != piVar4) {
                  piVar10[1] = (int)piVar8;
                }
                piVar8[1] = (int)piVar15;
                piVar15[2] = (int)piVar8;
                piVar10 = (int *)piVar8[2];
                piVar15 = piVar8;
              }
              *(undefined1 *)(piVar15 + 3) = 1;
              piVar4 = (int *)piVar10[1];
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar17 = *piVar4;
              piVar10[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar10;
              }
              puVar5 = (undefined4 *)piVar10[2];
              piVar4[2] = (int)puVar5;
              piVar15 = (int *)*puVar5;
              if (piVar15 == piVar10) {
                *puVar5 = piVar4;
              }
              if (piVar15 != piVar10) {
                puVar5[1] = piVar4;
              }
              *piVar4 = (int)piVar10;
              piVar10[2] = (int)piVar4;
              break;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            *(bool *)(piVar10 + 3) = piVar4 == piVar10;
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar8 = piVar10;
          } while (piVar4 != piVar10);
        }
        iRam20104228 = iRam20104228 + 1;
      }
LAB_0c5ad91e:
      uVar11 = (uint)uVar2;
      uVar6 = FUN_0c55e7d0(uRam20104198,6);
      uVar6 = uVar6 & 0xff;
      if (uVar6 == 0) {
        uVar6 = 0x3c;
      }
      iVar17 = *(int *)(param_1 + 0x10);
      if (uVar6 < bVar14) {
        iVar12 = (*(byte *)(param_2 + 8) - uVar6) * 100;
        iVar7 = uVar11 - uVar6;
        if (iVar12 + iVar7 * -0x3b < 0 != SBORROW4(iVar12,iVar7 * 0x3b)) goto LAB_0c5ad952;
        iVar1 = iVar12 + iVar7 * -0x4a;
        if (iVar1 == 0 || iVar1 < 0 != SBORROW4(iVar12,iVar7 * 0x4a)) {
          uVar3 = 1;
        }
        else {
          iVar1 = iVar12 + iVar7 * -0x54;
          if (iVar1 == 0 || iVar1 < 0 != SBORROW4(iVar12,iVar7 * 0x54)) {
            uVar3 = 2;
          }
          else {
            iVar1 = iVar12 + iVar7 * -0x58;
            if (iVar1 == 0 || iVar1 < 0 != SBORROW4(iVar12,iVar7 * 0x58)) {
              uVar3 = 3;
            }
            else {
              bVar18 = SBORROW4(iVar12,iVar7 * 0x5f);
              iVar1 = iVar12 + iVar7 * -0x5f;
              if (iVar1 != 0 && iVar7 * 0x5f <= iVar12) {
                iVar12 = 5;
              }
              uVar3 = (undefined1)iVar12;
              if (iVar1 == 0 || iVar1 < 0 != bVar18) {
                uVar3 = 4;
              }
            }
          }
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc37d00,0x2cc37010,(uint)*(byte *)(param_2 + 8),uVar11,uVar6);
LAB_0c5ad952:
        uVar3 = 0;
      }
      fVar23 = (float)uVar11 * 0.5 + 0.99999;
      cVar28 = (0.0 < fVar23) * (char)(int)fVar23;
      *(undefined1 *)(iVar17 + 9) = uVar3;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc37cf0,0x2cc37010,uVar6);
    bVar14 = 0xb4;
    cVar28 = 'Z';
  }
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(*(int *)(param_1 + 0x10) + 9);
  *(byte *)(*(int *)(param_1 + 0x10) + 10) = bVar14;
  *(char *)(*(int *)(param_1 + 0x10) + 0xb) = cVar28;
  if (*(short *)(*(int *)(param_1 + 0xc) + 8) != 0x32b) {
    return;
  }
  FUN_0c5ad20c(param_1,param_2);
  fVar23 = (float)*(uint *)(param_2 + 8);
  if (uRam20104198 == 0) {
    uVar6 = FUN_0c9c1e5c(0x98);
    if (uVar6 != 0) {
      FUN_0c55d7f8(uVar6,0x2cc2f334);
    }
    uRam20104198 = uVar6;
    if (piRam20104224 == (int *)0x0) {
      piVar4 = (int *)0x20104224;
      piVar15 = piVar4;
    }
    else {
      uVar11 = piRam20104224[4];
      piVar15 = (int *)0x20104224;
      bVar18 = uVar11 <= uVar6;
      piVar4 = piRam20104224;
      if (bVar18) goto LAB_0c5acefa;
      while (piVar8 = (int *)*piVar4, piVar15 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar11 = piVar8[4];
          bVar18 = uVar11 <= uVar6;
          piVar4 = piVar8;
          if (!bVar18) break;
LAB_0c5acefa:
          if (!bVar18 || uVar6 == uVar11) {
            if (*piVar15 != 0) goto LAB_0c5acc90;
            goto LAB_0c5acf1a;
          }
          piVar8 = (int *)piVar4[1];
          piVar15 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar15 = piVar4 + 1;
            goto LAB_0c5acf1a;
          }
        }
      }
    }
LAB_0c5acf1a:
    piVar8 = (int *)FUN_0c9c1e5c(0x14);
    piVar8[4] = uVar6;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar15 = (int)piVar8;
    piVar4 = piRam20104224;
    piVar9 = (int *)*piRam20104220;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar15;
      piRam20104220 = piVar9;
    }
    bVar18 = piRam20104224 == piVar8;
    if (bVar18) {
      piVar9 = (int *)0x1;
    }
    uVar3 = SUB41(piVar9,0);
    if (!bVar18) {
      uVar3 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar3;
    if (!bVar18) {
      do {
        piVar15 = (int *)piVar8[2];
        if ((char)piVar15[3] != '\0') break;
        piVar9 = (int *)piVar15[2];
        piVar10 = (int *)*piVar9;
        if (piVar15 == piVar10) {
          piVar10 = (int *)piVar9[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar8 != (int *)*piVar15) {
              piVar4 = (int *)piVar15[1];
              iVar17 = *piVar4;
              piVar15[1] = iVar17;
              if (iVar17 != 0) {
                *(int **)(iVar17 + 8) = piVar15;
                piVar9 = (int *)piVar15[2];
              }
              piVar4[2] = (int)piVar9;
              piVar8 = (int *)*piVar9;
              if (piVar15 == piVar8) {
                *piVar9 = (int)piVar4;
              }
              if (piVar15 != piVar8) {
                piVar9[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar15;
              piVar15[2] = (int)piVar4;
              piVar9 = (int *)piVar4[2];
              piVar15 = piVar4;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar7 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar17 = *(int *)(iVar7 + 4);
            *piVar9 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar9;
            }
            piVar15 = (int *)piVar9[2];
            *(int **)(iVar7 + 8) = piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar4 == piVar9) {
              *piVar15 = iVar7;
            }
            if (piVar4 != piVar9) {
              piVar15[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar9;
            piVar9[2] = iVar7;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar4 = (int *)*piVar15;
          if (piVar8 == piVar4) {
            iVar17 = piVar4[1];
            *piVar15 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar15;
              piVar9 = (int *)piVar15[2];
            }
            piVar4[2] = (int)piVar9;
            piVar8 = (int *)*piVar9;
            if (piVar15 == piVar8) {
              *piVar9 = (int)piVar4;
            }
            if (piVar15 != piVar8) {
              piVar9[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar15;
            piVar15[2] = (int)piVar4;
            piVar9 = (int *)piVar4[2];
            piVar15 = piVar4;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar4 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar17 = *piVar4;
          piVar9[1] = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar9;
          }
          puVar5 = (undefined4 *)piVar9[2];
          piVar4[2] = (int)puVar5;
          piVar15 = (int *)*puVar5;
          if (piVar15 == piVar9) {
            *puVar5 = piVar4;
          }
          if (piVar15 != piVar9) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar9;
          piVar9[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar4 == piVar9;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar8 = piVar9;
      } while (piVar4 != piVar9);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5acc90:
  uVar6 = FUN_0c55e7d0(uRam20104198,6);
  uVar6 = uVar6 & 0xff;
  if (uVar6 == 0) {
    uVar6 = 0x41;
    fVar24 = 45.0;
    fVar26 = 0.0;
    fVar25 = 65.0;
    fVar21 = 130.0;
    fVar19 = 90.0;
  }
  else if (uVar6 < 0x37) {
    fVar24 = 35.0;
    fVar26 = -10.0;
    fVar25 = 55.0;
    fVar21 = 120.0;
    fVar19 = 80.0;
  }
  else {
    uVar11 = uVar6;
    if (0x4a < uVar6) {
      uVar11 = 0x4b;
    }
    fVar25 = (float)(longlong)(int)uVar11;
    fVar24 = fVar25 - 20.0;
    fVar26 = fVar25 - 65.0;
    fVar19 = fVar26 + 90.0;
    fVar21 = fVar26 + 130.0;
  }
  if (((int)((uint)(fVar23 < fVar24) << 0x1f) < 0) ||
     ((int)((uint)(ABS(fVar23 - fVar24) < 1e-06) << 0x1f) < 0)) {
    fVar13 = 0.0;
    uVar11 = 0;
    iVar17 = 0;
    fVar16 = 0.0;
  }
  else if (((int)((uint)(fVar23 < fVar25) << 0x1f) < 0) ||
          (fVar16 = fVar23 - fVar25, (int)((uint)(ABS(fVar16) < 1e-06) << 0x1f) < 0)) {
    fVar13 = (fVar23 - fVar24) / 20.0;
    if ((int)((uint)(fVar13 < 0.0) << 0x1f) < 0) {
      iVar17 = 0;
    }
    else {
      bVar18 = fVar13 < 1.0 == NAN(fVar13);
      iVar17 = (uint)(fVar13 != 1.0 && bVar18) * 0x3f800000 +
               (uint)(fVar13 == 1.0 || !bVar18) * (int)fVar13;
    }
    fVar16 = (float)FUN_0ca9f148(iVar17,0x3fcccccd);
    fVar16 = fVar16 * 13.0;
    fVar13 = 0.0;
    uVar11 = (uint)(0.0 < fVar16) * (int)fVar16 & 0xff;
  }
  else {
    if (((int)((uint)(fVar23 < fVar19) << 0x1f) < 0) ||
       (fVar22 = fVar23 - fVar19, (int)((uint)(ABS(fVar22) < 1e-06) << 0x1f) < 0)) {
      fVar13 = fVar19 - fVar25;
      iVar17 = (uint)(fVar13 < 1.0) << 0x1f;
      fVar22 = 1.0;
      if (-1 < iVar17) {
        fVar16 = fVar16 / fVar13;
        fVar22 = fVar13;
      }
      if (iVar17 < 0) {
        fVar13 = fVar22;
      }
      if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
        iVar17 = 0;
      }
      else {
        bVar18 = fVar16 < 1.0 == NAN(fVar16);
        iVar17 = (uint)(fVar16 != 1.0 && bVar18) * 0x3f800000 +
                 (uint)(fVar16 == 1.0 || !bVar18) * (int)fVar16;
      }
      fVar22 = (float)FUN_0ca9f148(iVar17,0x3f933333);
      fVar20 = 22.0;
      fVar16 = 13.0;
    }
    else if (((int)((uint)(fVar23 < fVar21) << 0x1f) < 0) ||
            (fVar16 = fVar23 - fVar21, (int)((uint)(ABS(fVar16) < 1e-06) << 0x1f) < 0)) {
      fVar13 = fVar21 - fVar19;
      iVar17 = (uint)(fVar13 < 1.0) << 0x1f;
      fVar16 = 1.0;
      if (-1 < iVar17) {
        fVar22 = fVar22 / fVar13;
        fVar16 = fVar13;
      }
      if (iVar17 < 0) {
        fVar13 = fVar16;
      }
      if ((int)((uint)(fVar22 < 0.0) << 0x1f) < 0) {
        iVar17 = 0;
      }
      else {
        bVar18 = fVar22 < 1.0 == NAN(fVar22);
        iVar17 = (uint)(fVar22 != 1.0 && bVar18) * 0x3f800000 +
                 (uint)(fVar22 == 1.0 || !bVar18) * (int)fVar22;
      }
      fVar22 = (float)FUN_0ca9f148(iVar17,0x3f400000);
      fVar20 = 50.0;
      fVar16 = 35.0;
    }
    else {
      if ((-1 < (int)((uint)(fVar23 < 180.0) << 0x1f)) &&
         (-1 < (int)((uint)(ABS(fVar23 - 180.0) < 1e-06) << 0x1f))) {
        fVar13 = 0.0;
        uVar11 = 100;
        iVar17 = 0;
        fVar16 = 100.0;
        goto LAB_0c5accf0;
      }
      fVar13 = 180.0 - fVar21;
      iVar17 = (uint)(fVar13 < 1.0) << 0x1f;
      if (-1 < iVar17) {
        fVar16 = fVar16 / fVar13;
      }
      if (iVar17 < 0) {
        fVar13 = 1.0;
      }
      if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
        iVar17 = 0;
      }
      else {
        bVar18 = fVar16 < 1.0 == NAN(fVar16);
        iVar17 = (uint)(fVar16 != 1.0 && bVar18) * 0x3f800000 +
                 (uint)(fVar16 == 1.0 || !bVar18) * (int)fVar16;
      }
      fVar22 = (float)FUN_0ca9f148(iVar17,0x400ccccd);
      fVar20 = 15.0;
      fVar16 = 85.0;
    }
    fVar16 = fVar16 + fVar22 * fVar20;
    uVar11 = (uint)(0.0 < fVar16) * (int)fVar16 & 0xff;
  }
LAB_0c5accf0:
  FUN_0c5acb88(param_1,uVar11);
  FUN_0ca9d35c(fVar16);
  FUN_0ca9d35c(fVar13);
  FUN_0ca9d35c(iVar17);
  FUN_0ca9d35c(fVar24);
  FUN_0ca9d35c(fVar21);
  FUN_0ca9d35c(fVar19);
  FUN_0ca9d35c(fVar26);
  FUN_0ca9d35c(fVar25);
  uVar27 = FUN_0ca9d35c(fVar23);
  FUN_0ca4ef40(6,0,0x2cc37c5c,0x2cc37010,uVar27,uVar6);
  return;
}


