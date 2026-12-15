// FUN_0cb17aa0 @ 0xcb17aa0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0cb17aa0(int *param_1,float *param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  float fVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  byte bVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  undefined4 *puVar23;
  int iVar24;
  float *pfVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int iVar37;
  uint uStack_78;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_5c;
  ushort *puStack_54;
  uint uStack_50;
  ushort *puStack_4c;
  int iStack_48;
  
  puVar23 = (undefined4 *)*param_1;
  if (*(byte *)((int)puVar23 + 0x3a) <= param_3) {
    return 0;
  }
  bVar17 = *(byte *)(param_1[10] + param_3);
  if ((bVar17 & 1) != 0) {
    param_2[0xc] = 0.0;
    *(ushort *)(param_2 + 0xd) = *(ushort *)(param_2 + 0xd) & 0xbf00;
    puVar23 = (undefined4 *)*param_1;
    if (param_3 < *(byte *)((int)puVar23 + 0x3a)) goto LAB_0cb17b46;
    uVar18 = (uint)*(byte *)((int)param_2 + 0x35);
    if ((int)(uVar18 << 0x1f) < 0) goto LAB_0cb17eca;
    if ((*(byte *)((int)param_2 + 0x35) & 0x1e) != 0) goto LAB_0cb180b8;
LAB_0cb17f66:
    uVar13 = 0;
LAB_0cb17f68:
    if ((uVar18 & 0x60) != 0x60) {
      return uVar13;
    }
    fVar3 = param_2[10];
    *(ushort *)(param_2 + 0xd) = *(ushort *)(param_2 + 0xd) & 0xbf00;
    param_2[0xc] = *(float *)(*param_1 + 0x24);
    if (0 < (int)fVar3) {
      if (*(int *)(*param_1 + 0x24) < (int)fVar3) {
        param_2[0xc] = fVar3;
        param_2[10] = 0.0;
        return uVar13;
      }
      return uVar13;
    }
    return uVar13;
  }
  if (((int)((uint)param_2[0xc] & puVar23[9]) < 0) || (0 < (int)param_2[0xc])) {
    return 0;
  }
  if (*(byte *)((int)puVar23 + 0x39) <= *(byte *)(param_2 + 0xd)) {
    if (-1 < (int)((uint)*(byte *)((int)param_2 + 0x35) << 0x19)) {
      return 0;
    }
    *(ushort *)(param_2 + 0xd) = *(ushort *)(param_2 + 0xd) & 0xbf00;
    fVar3 = param_2[10];
    param_2[0xc] = *(float *)(*param_1 + 0x24);
    if ((int)fVar3 < 1) {
      return 0;
    }
    if ((int)fVar3 <= *(int *)(*param_1 + 0x24)) {
      return 0;
    }
    param_2[0xc] = fVar3;
    param_2[10] = (float)(bVar17 & 1);
    return 0;
  }
LAB_0cb17b46:
  piVar19 = (int *)*puVar23;
  if ((int)((uint)*(byte *)(puVar23 + 0xe) << 0x1d) < 0) {
    if (((uint)param_2[0xd] & 0x14000) == 0) goto LAB_0cb17b60;
LAB_0cb17fb8:
    fVar3 = (float)puVar23[7];
  }
  else {
    piVar19 = piVar19 + param_3 * 7;
    if (((uint)param_2[0xd] & 0x14000) != 0) goto LAB_0cb17fb8;
LAB_0cb17b60:
    if (*(char *)((int)param_2 + 0x35) < '\0') {
      fVar3 = (float)puVar23[6];
    }
    else {
      fVar3 = (float)puVar23[5];
    }
  }
  fVar12 = param_2[2];
  if ((uint)puVar23[4] < (uint)param_2[8]) {
    *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 1;
    if ((uint)fVar3 <= (uint)fVar12) goto LAB_0cb17bae;
  }
  else if ((uint)fVar3 <= (uint)fVar12) {
    fVar34 = (float)(uint)param_2[9];
    fVar36 = (float)(uint)fVar12 * (float)puVar23[3];
    if (fVar34 != fVar36 && fVar34 < fVar36 == (NAN(fVar34) || NAN(fVar36))) {
      *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 1;
    }
LAB_0cb17bae:
    fVar34 = *param_2;
    if (fVar34 < (float)(longlong)*piVar19 == (NAN(fVar34) || NAN((float)(longlong)*piVar19))) {
      *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 2;
    }
    else if ((float)(longlong)piVar19[1] < fVar34) {
      if ((int)((uint)(param_2[1] < 0.0) << 0x1f) < 0) {
        fVar34 = (float)FUN_0ca9f204();
      }
      else {
        fVar34 = SQRT(param_2[1]);
      }
      if ((((int)((uint)(fVar34 * 3.0 < (float)(longlong)piVar19[5]) << 0x1f) < 0) &&
          ((*(byte *)(*param_1 + 0x38) & 3) == 3)) && (*(byte *)(*param_1 + 0x3b) == param_3)) {
        *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 8;
      }
    }
    else {
      *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 4;
    }
  }
  if (((float)puVar23[8] != 0.0) && ((uint)puVar23[8] < (uint)param_2[6])) {
    if ((int)((uint)(param_2[5] < 0.0) << 0x1f) < 0) {
      fVar34 = (float)FUN_0ca9f204();
    }
    else {
      fVar34 = SQRT(param_2[5]);
    }
    fVar36 = (float)(longlong)(*piVar19 - piVar19[1] >> 3);
    if (fVar36 != fVar34 && fVar36 < fVar34 == (NAN(fVar36) || NAN(fVar34))) {
      fVar34 = param_2[4] - (float)(longlong)piVar19[2];
      fVar36 = (float)(longlong)(piVar19[3] << 1);
      if (fVar34 == fVar36 || fVar34 < fVar36 != (NAN(fVar34) || NAN(fVar36))) {
        if ((int)((uint)(fVar36 < (float)(longlong)piVar19[2] - param_2[4]) << 0x1f) < 0) {
          *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 4;
        }
      }
      else {
        *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 2;
      }
    }
  }
  if ((int)((uint)*(byte *)(param_1[10] + param_3) << 0x1f) < 0) {
    *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 0x10;
  }
  bVar17 = *(byte *)((int)param_2 + 0x35);
  uVar18 = (uint)bVar17;
  if (((int)(uVar18 << 0x19) < 0) && ((uint)fVar3 <= (uint)fVar12)) {
    fVar3 = *param_2 - (float)(longlong)piVar19[2];
    fVar12 = (float)(longlong)piVar19[3];
    if (fVar3 == fVar12 || fVar3 < fVar12 != (NAN(fVar3) || NAN(fVar12))) {
      iVar21 = (uint)(fVar12 < (float)(longlong)piVar19[2] - *param_2) << 0x1f;
      if (iVar21 < 0) {
        bVar17 = bVar17 | 4;
      }
      if (-1 < iVar21) {
        bVar17 = bVar17 | 0x20;
      }
      *(byte *)((int)param_2 + 0x35) = bVar17;
      uVar18 = (uint)bVar17;
    }
    else {
      uVar18 = uVar18 | 2;
      *(char *)((int)param_2 + 0x35) = (char)uVar18;
    }
  }
  if ((int)(uVar18 << 0x1f) < 0) {
    iVar21 = *param_1;
    if (param_3 < *(byte *)(iVar21 + 0x3a)) {
      bVar17 = *(byte *)(iVar21 + 0x38);
      bVar1 = *(byte *)(*(int *)(iVar21 + 0x34) + param_3);
      if ((bVar17 & 1) != 0 || (bVar1 & 3) != 0) {
        iVar8 = *(int *)(iVar21 + 4);
        if (-1 < (int)((uint)bVar17 << 0x1c)) {
          iVar8 = iVar8 + param_3 * 6;
        }
        puVar22 = *(ushort **)(iVar21 + 8);
        if (-1 < (int)((uint)bVar17 << 0x1b)) {
          puVar22 = puVar22 + param_3 * 3;
        }
        if (((bVar1 & 1) == 0) ||
           ((ushort)*(byte *)(param_1[4] + param_3) <= *(ushort *)(iVar8 + 2))) {
          if ((*(byte *)(iVar21 + 0x3b) != param_3) ||
             (((bVar17 & 1) == 0 || ((uint)param_1[3] <= *(uint *)(iVar21 + 0x2c))))) {
            if (((bVar1 & 2) != 0) && ((param_1[5] != 0 && (param_1[8] != 0)))) {
              if (*(ushort *)(param_1[5] + param_3 * 2) < *puVar22) {
                *(ushort *)(param_1[8] + (short)param_3 * 2) = *puVar22;
                bVar17 = *(byte *)((int)param_2 + 0x35);
                uVar13 = 4;
                goto joined_r0x0cb18036;
              }
            }
            goto LAB_0cb17eca;
          }
          param_1[6] = *(uint *)(iVar21 + 0x2c);
          bVar17 = *(byte *)((int)param_2 + 0x35);
          uVar13 = 1;
        }
        else {
          uVar13 = 2;
          *(char *)(param_1[7] + param_3) = (char)*(ushort *)(iVar8 + 2);
          bVar17 = *(byte *)((int)param_2 + 0x35);
        }
joined_r0x0cb18036:
        uVar18 = (uint)bVar17;
        if ((bVar17 & 0x1f) == 0) goto LAB_0cb17f68;
LAB_0cb18038:
        if ((int)(uVar18 << 0x19) < 0) {
          cVar11 = *(char *)(param_2 + 0xd) + '\x01';
        }
        else {
          cVar11 = '\x01';
          *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 0x40;
        }
        *(char *)(param_2 + 0xd) = cVar11;
        goto LAB_0cb17f00;
      }
    }
LAB_0cb17eca:
    uVar13 = uVar18 & 0x1f;
    if (uVar13 == 0) goto LAB_0cb17f68;
  }
  else {
    if ((uVar18 & 0x1e) == 0) goto LAB_0cb17f66;
    puVar23 = (undefined4 *)*param_1;
    if (param_3 < *(byte *)((int)puVar23 + 0x3a)) {
      bVar17 = *(byte *)(puVar23 + 0xe);
      uVar13 = (uint)bVar17;
      iVar21 = puVar23[0xd];
      if (((bVar17 & 1) != 0) || ((*(byte *)(iVar21 + param_3) & 3) != 0)) {
        piVar19 = (int *)*puVar23;
        if (-1 < (int)(uVar13 << 0x1d)) {
          piVar19 = piVar19 + param_3 * 7;
        }
        iStack_48 = (int)(short)param_3;
        puStack_54 = (ushort *)puVar23[1];
        if (-1 < (int)(uVar13 << 0x1c)) {
          puStack_54 = puStack_54 + iStack_48 * 3;
        }
        puStack_4c = (ushort *)puVar23[2];
        if (-1 < (int)(uVar13 << 0x1b)) {
          puStack_4c = puStack_4c + iStack_48 * 3;
        }
        piVar14 = (int *)param_1[1];
        uVar15 = (uint)*(byte *)(param_1[4] + param_3);
        uVar7 = param_1[3];
        fVar3 = *(float *)(piVar14[3] + iStack_48 * 4);
        iVar24 = *piVar14;
        fVar34 = *(float *)(piVar14[4] + iStack_48 * 4);
        iVar8 = piVar14[2];
        pfVar25 = (float *)(*(int *)(param_1[2] + 8) + iStack_48 * 0x38);
        uVar4 = (uint)*(ushort *)(iVar24 + uVar15 * 2);
        fVar12 = *pfVar25;
        iStack_64 = piVar19[2];
        if (param_1[5] == 0) {
          uVar2 = puStack_4c[2];
        }
        else {
          uVar2 = *(ushort *)(param_1[5] + iStack_48 * 2);
        }
        uStack_50 = (uint)uVar2;
        fVar36 = pfVar25[1];
        if ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0) {
          fVar36 = (float)FUN_0ca9f204();
        }
        else {
          fVar36 = SQRT(fVar36);
        }
        iVar37 = (int)(fVar36 * 3.0);
        if ((((((iVar37 != 0) && (fVar3 != 0.0)) && (fVar34 != 0.0)) &&
             ((uVar4 != 0 && (uVar7 != 0)))) && (iVar9 = (int)fVar12 - iVar8, iVar9 != 0)) &&
           (iVar37 / iVar9 != -1)) {
          iStack_64 = iStack_64 - iVar8;
          iVar16 = *piVar19;
          iVar5 = iVar16 - iVar8;
          if (iVar5 < (iVar37 * iStack_64) / iVar9 + iStack_64) {
            iStack_64 = iVar5 / (iVar37 / iVar9 + 1);
          }
          bVar1 = *(byte *)(iVar21 + param_3);
          uVar13 = bVar1 & 1;
          if ((*(byte *)((int)puVar23 + 0x3b) != param_3) || ((bVar17 & 1) == 0)) {
            if ((bVar1 & 2) == 0) {
              if ((bVar1 & 1) == 0) goto LAB_0cb180b8;
              uVar18 = uVar15;
              if (iStack_64 < iVar9) {
                iVar21 = 0x7fffffff;
                uVar13 = uVar15;
                do {
                  bVar17 = (char)uVar13 - 1;
                  if (uVar13 <= puStack_54[1]) break;
                  iVar16 = (int)(((float)*(ushort *)(iVar24 + (uint)bVar17 * 2) / (float)uVar4) *
                                (float)(longlong)iVar9);
                  iVar37 = iVar16 - iStack_64;
                  if (iVar37 < 0) {
                    iVar37 = -iVar37;
                  }
                  uVar13 = (uint)bVar17;
                  if (((iVar37 < iVar21) && ((piVar19[1] - iVar8) + piVar19[6] <= iVar16)) &&
                     (iVar16 <= iVar5 - piVar19[6])) {
                    uVar18 = uVar13;
                    iVar21 = iVar37;
                  }
                } while (uVar13 != (uVar15 - 0x7f & 0xff));
              }
              else {
                if (iStack_64 <= iVar9) goto LAB_0cb17ec4;
                iVar21 = 0x7fffffff;
                uVar13 = uVar15;
                do {
                  bVar17 = (char)uVar13 + 1;
                  if (*puStack_54 <= uVar13) break;
                  iVar16 = (int)(((float)*(ushort *)(iVar24 + (uint)bVar17 * 2) / (float)uVar4) *
                                (float)(longlong)iVar9);
                  iVar37 = iVar16 - iStack_64;
                  if (iVar37 < 0) {
                    iVar37 = -iVar37;
                  }
                  uVar13 = (uint)bVar17;
                  if (((iVar37 < iVar21) && ((piVar19[1] - iVar8) + piVar19[6] <= iVar16)) &&
                     (iVar16 <= iVar5 - piVar19[6])) {
                    uVar18 = uVar13;
                    iVar21 = iVar37;
                  }
                } while (uVar13 != (uVar15 + 0x7f & 0xff));
              }
              if (((iVar21 == 0x7fffffff) || (uVar15 == uVar18)) || (param_1[7] == 0))
              goto LAB_0cb17ec4;
              uVar13 = 2;
              *(char *)(param_1[7] + param_3) = (char)uVar18;
LAB_0cb18518:
              bVar17 = *(byte *)((int)param_2 + 0x35);
              goto joined_r0x0cb18036;
            }
            uStack_5c = uVar15;
            if ((bVar1 & 1) != 0) {
              iVar21 = 0x7fffffff;
              uStack_68 = uStack_50;
              cVar11 = '\x7f';
              uVar18 = (uint)(byte)puStack_54[2];
              uVar13 = (uint)*puStack_4c;
              do {
                uVar27 = (uint)*(ushort *)(iVar24 + (short)uVar18 * 2);
                fVar3 = (float)(longlong)(int)(uVar4 * uVar27) * fVar34;
                fVar3 = ((float)(longlong)(int)(uVar27 * iVar9 - uVar4 * iStack_64) +
                        fVar3 * (float)(longlong)(int)uStack_50) / fVar3;
                uVar20 = (uint)(0.0 < fVar3) * (int)fVar3 & 0xffff;
                uVar7 = uVar13;
                if ((uVar20 <= uVar13) && (uVar7 = (uint)puStack_4c[1], puStack_4c[1] <= uVar20)) {
                  uVar13 = 0;
                  uStack_68 = uVar20;
                  goto LAB_0cb18674;
                }
                iVar16 = (int)(((float)uVar27 * (float)(longlong)iVar9) /
                               (float)(longlong)(int)uVar4 +
                              fVar34 * (float)(longlong)(int)uVar4 *
                              (float)(longlong)(int)(uStack_50 - uVar7));
                iVar37 = iVar16 - iStack_64;
                if (iVar37 < 0) {
                  iVar37 = -iVar37;
                }
                if (((iVar37 < iVar21) && ((piVar19[1] - iVar8) + piVar19[6] <= iVar16)) &&
                   (iVar16 <= iVar5 - piVar19[6])) {
                  iVar21 = iVar37;
                  uStack_68 = uVar7;
                  uStack_5c = uVar18;
                }
                if (uVar7 == uVar13) {
                  if (*puStack_54 <= uVar18) break;
                  uVar18 = uVar18 + 1;
                }
                else {
                  if (uVar18 <= puStack_54[1]) break;
                  uVar18 = uVar18 - 1;
                }
                uVar18 = uVar18 & 0xff;
                cVar11 = cVar11 + -1;
              } while (cVar11 != '\0');
              goto LAB_0cb18666;
            }
            fVar3 = (float)(longlong)(int)(uVar4 * uVar4) * fVar34;
            fVar3 = ((float)(longlong)(int)(uVar4 * (iVar9 - iStack_64)) +
                    fVar3 * (float)(longlong)(int)uStack_50) / fVar3;
            uVar18 = (uint)(0.0 < fVar3) * (int)fVar3;
            uVar27 = (uint)*puStack_4c;
            uVar7 = uVar18 & 0xffff;
            uStack_68._0_2_ = (undefined2)uVar18;
            uVar18 = uVar27;
            if ((uVar27 < uVar7) || (uVar18 = (uint)puStack_4c[1], uVar7 < puStack_4c[1])) {
              iVar24 = (int)(((float)(longlong)iVar9 * (float)uVar4) / (float)(longlong)(int)uVar4 +
                            (float)(longlong)(int)(uStack_50 - uVar18) *
                            fVar34 * (float)(longlong)(int)uVar4);
              uVar13 = iVar24 - iStack_64 >> 0x1f;
              iVar21 = (iVar24 - iStack_64 ^ uVar13) - uVar13;
              if (iVar21 == 0x7fffffff) {
LAB_0cb18760:
                uStack_68 = uStack_50;
              }
              else {
                if (iVar24 < (piVar19[1] - iVar8) + piVar19[6]) {
                  iVar21 = 0x7fffffff;
                  goto LAB_0cb18760;
                }
                uStack_68 = uVar18;
                if (iVar5 - piVar19[6] < iVar24) {
                  uStack_68 = uStack_50;
                  iVar21 = 0x7fffffff;
                }
              }
              if (uVar18 == uVar27) {
                if (*puStack_54 <= uVar15) goto LAB_0cb18666;
              }
              else if (uVar15 <= puStack_54[1]) {
LAB_0cb18666:
                uVar18 = uStack_5c;
                if (iVar21 != 0x7fffffff) goto LAB_0cb18672;
                goto LAB_0cb17ec4;
              }
              if ((iVar21 == 0x7fffffff) || (uStack_50 == uStack_68)) goto LAB_0cb17ec4;
              uVar13 = 0;
            }
            else if (uStack_50 == uVar7) {
              uVar18 = (uint)*(byte *)((int)param_2 + 0x35);
              goto LAB_0cb180b8;
            }
            goto LAB_0cb18694;
          }
          uVar18 = uVar15;
          if ((bVar1 & 1) == 0) {
            if ((bVar1 & 2) == 0) goto LAB_0cb18772;
            fVar12 = (float)(longlong)(int)uVar4;
            fVar36 = (float)uVar7;
            fVar33 = ((float)(longlong)iVar9 + fVar34 * fVar12 * (float)(longlong)(int)uStack_50) /
                     (fVar3 * fVar12 * fVar36);
            uVar13 = uVar15;
            if (0.0 < fVar33) goto LAB_0cb1888e;
            fVar3 = fVar3 * 0.0001;
LAB_0cb1889a:
            uVar2 = *(ushort *)(iVar24 + (short)uVar18 * 2);
            if (uVar2 != 0) {
              fVar32 = (float)(longlong)iStack_64;
              fVar35 = (float)uVar2;
              uVar4 = (uint)*puStack_4c;
              fVar29 = fVar34 * fVar35;
              fVar30 = (float)(longlong)(int)uVar4;
              fVar28 = fVar3 * fVar35;
              fVar33 = (float)(longlong)(int)(uint)puStack_4c[1];
              fVar31 = (fVar32 + fVar30 * fVar29) / fVar28;
              uVar13 = (uint)(0.0 < fVar31) * (int)fVar31;
              fVar31 = ((float)(longlong)piVar19[4] * fVar12 * fVar36) /
                       (fVar35 * (float)(longlong)iVar37);
              uVar27 = (uint)(0.0 < fVar31) * (int)fVar31;
              if ((uVar27 <= uVar13) &&
                 (fVar31 = (fVar32 + fVar33 * fVar29) / fVar28,
                 uVar13 = (uint)(0.0 < fVar31) * (int)fVar31, uVar13 < uVar27)) {
                uVar13 = uVar27;
              }
              uStack_6c = puVar23[10];
              if ((uVar13 <= (uint)puVar23[10]) && (uStack_6c = uVar13, uVar13 < (uint)puVar23[0xb])
                 ) {
                uStack_6c = puVar23[0xb];
              }
              fVar31 = (float)uStack_6c;
              fVar29 = (-fVar32 + fVar31 * fVar28) / fVar29;
              uStack_68 = (uint)puStack_4c[1];
              if ((-1 < (int)((uint)(fVar29 < fVar33) << 0x1f)) &&
                 (fVar33 = fVar30, uStack_68 = uVar4,
                 fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30)))) {
                uStack_68 = (uint)(0.0 < fVar29) * (int)fVar29 & 0xffff;
                fVar33 = (float)(longlong)(int)uStack_68;
              }
              iVar21 = (int)((-(fVar33 * fVar34) + fVar3 * fVar31) * fVar35);
              iVar24 = (int)(((fVar31 * fVar35) / (fVar36 * fVar12)) * (float)(longlong)iVar37);
              iVar8 = iVar8 + iVar21;
              if ((iVar8 < piVar19[1]) || (iVar16 < iVar8)) {
                if (piVar14[1] < iVar8 + iVar24) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = (uint)(iVar24 <= iVar21) << 0x1e;
                }
              }
              else {
                uVar13 = 0x80000000;
              }
              uVar20 = (uint)puStack_54[2];
              uVar27 = uVar18 - uVar20;
              if ((int)uVar27 < 0) {
                uVar27 = -uVar27;
              }
              uVar27 = uVar27 & 0xff;
              if (uVar20 < uVar18) {
                uVar27 = uVar27 + 1;
              }
              if (uVar20 < uVar18) {
                uVar27 = uVar27 & 0xff;
              }
              uStack_70 = uStack_6c >> 0x10 | (int)(uVar4 - uStack_68) >> 0x1f | uVar13 |
                          (0xff - uVar27) * 0x10000;
              if (uStack_70 != 0 || (uVar4 - uStack_68 != 0 || (uStack_6c & 0xffff) != 0))
              goto LAB_0cb189fe;
            }
LAB_0cb17ec4:
            uVar18 = (uint)*(byte *)((int)param_2 + 0x35);
            goto LAB_0cb17eca;
          }
          if ((bVar1 & 2) == 0) {
            uVar18 = (uint)(byte)puStack_54[2];
LAB_0cb18772:
            fVar3 = (float)(longlong)iVar9 +
                    (float)(longlong)(int)uStack_50 * fVar34 * (float)(longlong)(int)uVar4;
            cVar11 = '\x7f';
            if (fVar3 <= 1.0) {
              fVar3 = 1.0;
            }
            uVar13 = puVar23[10];
            do {
              uVar27 = (uint)*(ushort *)(iVar24 + (short)uVar18 * 2);
              fVar12 = ((float)(longlong)(int)uVar4 *
                        ((float)(longlong)iStack_64 +
                        fVar34 * (float)(longlong)(int)(uStack_50 * uVar27)) * (float)uVar7) /
                       ((float)(longlong)(int)uVar27 * fVar3);
              uVar27 = (uint)(0.0 < fVar12) * (int)fVar12;
              if (uVar27 < uVar13 || uVar27 - uVar13 == 0) {
                uStack_6c = puVar23[0xb];
                if (uStack_6c <= uVar27) break;
                if ((uVar18 <= puStack_54[1]) || ((bVar1 & 1) == 0)) goto LAB_0cb1880c;
                uVar18 = uVar18 - 1;
              }
              else {
                uStack_6c = uVar13;
                if ((*puStack_54 <= uVar18) || ((bVar1 & 1) == 0)) {
LAB_0cb1880c:
                  uStack_68 = uStack_50;
                  goto LAB_0cb18810;
                }
                uVar18 = uVar18 + 1;
              }
              uVar18 = uVar18 & 0xff;
              cVar11 = cVar11 + -1;
            } while (cVar11 != '\0');
            uStack_68 = uStack_50;
            uStack_6c = uVar27;
          }
          else {
            fVar12 = (float)(longlong)(int)uVar4;
            fVar36 = (float)uVar7;
            fVar33 = ((float)(longlong)iVar9 + fVar34 * fVar12 * (float)(longlong)(int)uStack_50) /
                     (fVar3 * fVar12 * fVar36);
            uVar13 = (uint)(byte)puStack_54[1];
            if (0.0 < fVar33) {
LAB_0cb1888e:
              fVar3 = fVar3 * fVar33;
              uVar18 = uVar13;
              if ((bVar1 & 1) == 0) goto LAB_0cb1889a;
            }
            else {
              fVar3 = fVar3 * 0.0001;
            }
            uStack_68 = uStack_50;
            uStack_78 = 0;
            uStack_70 = 0;
            uVar18 = uVar15;
            uStack_6c = uVar7;
            do {
              uVar2 = *(ushort *)(iVar24 + (short)uVar13 * 2);
              if (uVar2 == 0) goto LAB_0cb17ec4;
              fVar32 = (float)(longlong)iStack_64;
              fVar35 = (float)uVar2;
              uVar27 = (uint)*puStack_4c;
              fVar30 = fVar34 * fVar35;
              fVar28 = (float)(longlong)(int)uVar27;
              fVar29 = fVar35 * fVar3;
              fVar33 = (fVar32 + fVar30 * fVar28) / fVar29;
              fVar31 = ((float)(longlong)piVar19[4] * fVar12 * fVar36) /
                       ((float)(longlong)iVar37 * fVar35);
              uVar4 = (uint)(0.0 < fVar33) * (int)fVar33;
              uVar20 = (uint)(0.0 < fVar31) * (int)fVar31;
              fVar33 = (float)(longlong)(int)(uint)puStack_4c[1];
              if ((uVar20 < uVar4 || uVar20 - uVar4 == 0) &&
                 (fVar31 = (fVar32 + fVar30 * fVar33) / fVar29,
                 uVar4 = (uint)(0.0 < fVar31) * (int)fVar31, uVar4 < uVar20)) {
                uVar4 = uVar20;
              }
              uVar20 = puVar23[10];
              if ((uVar4 <= (uint)puVar23[10]) && (uVar20 = uVar4, uVar4 < (uint)puVar23[0xb])) {
                uVar20 = puVar23[0xb];
              }
              fVar31 = (float)uVar20;
              fVar30 = (-fVar32 + fVar29 * fVar31) / fVar30;
              uVar4 = (uint)puStack_4c[1];
              if ((fVar33 == fVar30 || fVar33 < fVar30 != (NAN(fVar33) || NAN(fVar30))) &&
                 (uVar4 = uVar27, fVar33 = fVar28, -1 < (int)((uint)(fVar28 < fVar30) << 0x1f))) {
                uVar4 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xffff;
                fVar33 = (float)(longlong)(int)uVar4;
              }
              iVar9 = (int)(fVar35 * (-(fVar33 * fVar34) + fVar31 * fVar3));
              iVar5 = (int)(((fVar35 * fVar31) / (fVar36 * fVar12)) * (float)(longlong)iVar37);
              iVar21 = iVar8 + iVar9;
              if ((iVar21 < piVar19[1]) || (iVar16 < iVar21)) {
                if (piVar14[1] < iVar21 + iVar5) {
                  uVar26 = 0;
                }
                else {
                  uVar26 = (uint)(iVar5 <= iVar9) << 0x1e;
                }
              }
              else {
                uVar26 = 0x80000000;
              }
              uVar10 = uVar13 - puStack_54[2];
              if ((int)uVar10 < 0) {
                uVar10 = -uVar10;
              }
              uVar10 = uVar10 & 0xff;
              if (puStack_54[2] < uVar13) {
                uVar10 = uVar10 + 1 & 0xff;
              }
              uVar6 = uVar27 - uVar4 | uVar20 << 0x10;
              uVar27 = (int)(uVar27 - uVar4) >> 0x1f | uVar20 >> 0x10 | uVar26 |
                       (0xff - uVar10) * 0x10000;
              if (uStack_70 <= uVar27 && (uint)(uVar6 <= uStack_78) <= uStack_70 - uVar27) {
                uVar18 = uVar13;
                uStack_78 = uVar6;
                uStack_70 = uVar27;
                uStack_6c = uVar20;
                uStack_68 = uVar4;
              }
              uVar13 = uVar13 + 1 & 0xff;
            } while (uVar13 <= *puStack_54);
LAB_0cb189fe:
            if (uStack_70 < 0x40000000) goto LAB_0cb17ec4;
          }
LAB_0cb18810:
          if (uVar7 == uStack_6c) {
LAB_0cb18672:
            uVar13 = 0;
          }
          else {
            uVar13 = 1;
            param_1[6] = uStack_6c;
          }
LAB_0cb18674:
          if ((uVar15 == uVar18) || (param_1[7] == 0)) {
            if (uStack_50 != uStack_68) goto LAB_0cb18694;
          }
          else {
            uVar13 = uVar13 | 2;
            *(char *)(param_1[7] + param_3) = (char)uVar18;
            if (uStack_50 == uStack_68) goto LAB_0cb18518;
LAB_0cb18694:
            if (param_1[8] != 0) {
              uVar13 = uVar13 | 4;
              *(undefined2 *)(param_1[8] + iStack_48 * 2) = (undefined2)uStack_68;
              bVar17 = *(byte *)((int)param_2 + 0x35);
              goto joined_r0x0cb18036;
            }
          }
          uVar18 = (uint)*(byte *)((int)param_2 + 0x35);
          if ((*(byte *)((int)param_2 + 0x35) & 0x1f) == 0) goto LAB_0cb17f68;
          if (uVar13 != 0) goto LAB_0cb18038;
          goto LAB_0cb17ed0;
        }
      }
    }
LAB_0cb180b8:
    if ((uVar18 & 0x1f) == 0) goto LAB_0cb17f66;
  }
LAB_0cb17ed0:
  if ((int)(uVar18 << 0x19) < 0) {
    fVar3 = param_2[10];
    *(ushort *)(param_2 + 0xd) = *(ushort *)(param_2 + 0xd) & 0xbf00;
    param_2[0xc] = *(float *)(*param_1 + 0x24);
    if ((0 < (int)fVar3) && (*(int *)(*param_1 + 0x24) < (int)fVar3)) {
      param_2[0xc] = fVar3;
      param_2[10] = 0.0;
    }
  }
  uVar13 = 0;
LAB_0cb17f00:
  bVar17 = *(byte *)(param_1[10] + param_3);
  if ((int)((uint)bVar17 << 0x1f) < 0) {
    *(byte *)(param_1[10] + param_3) = bVar17 & 0xfe;
    *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) & 0xef;
  }
  if (*(char *)((int)param_2 + 0x35) < '\0') {
    *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) & 0x7f;
  }
  if ((int)((uint)*(byte *)((int)param_2 + 0x36) << 0x1f) < 0) {
    *(byte *)((int)param_2 + 0x36) = *(byte *)((int)param_2 + 0x36) & 0xfe;
    return uVar13;
  }
  return uVar13;
}


