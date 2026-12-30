// FUN_0c0729b8 @ 0xc0729b8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c0729b8(int param_1,uint *param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  longlong lVar1;
  short sVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 uVar16;
  undefined2 uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  uint *puStack_1a4;
  short sStack_1a0;
  uint *puStack_19c;
  int iStack_190;
  int iStack_184;
  int iStack_168;
  uint uStack_15c;
  uint uStack_158;
  undefined1 auStack_154 [96];
  uint auStack_f4 [24];
  int aiStack_94 [26];
  
  uStack_15c = 0;
  iVar25 = *(int *)(param_1 + 0x1268);
  param_4 = param_4 + *(int *)(param_1 + 0x11f4) * -2;
  param_2[0x60] = *(int *)(param_1 + 0x1254) + *(int *)(param_1 + 0x1258) >> 2;
  iVar5 = FUN_0c065b14((iVar25 + -0xa00 >> 3) + 1 >> 1);
  param_2[0x61] = iVar5 >> 1;
  if (*(int *)(param_1 + 0x1240) == 0) {
    iVar12 = 0x100 - *(int *)(param_1 + 0x11b0);
    iVar25 = (int)((uint6)((int6)((short)((ulonglong)
                                          ((longlong)(iVar12 * 0x100) * (longlong)(short)iVar12) >>
                                         0x10) * -8) *
                           (int6)(short)((ulonglong)
                                         ((longlong)(int)(param_2[0x60] + 0x4000) *
                                         (longlong)(short)(iVar5 >> 1)) >> 0x10) +
                          (int6)iVar25 * 0x10000) >> 0x10);
  }
  if (*(char *)(param_1 + 0x1299) == '\x02') {
    *(undefined1 *)(param_1 + 0x129a) = 0;
    iStack_168 = (int)((uint6)((int6)(short)*(undefined4 *)(param_1 + 0x21ac) * 0x200 +
                              (int6)iVar25 * 0x10000) >> 0x10);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x11dc);
    iVar12 = (short)*(undefined4 *)(param_1 + 0x11e0) * 5;
    iVar28 = iVar5 << 1;
    iStack_168 = (int)((uint6)((int6)(int)((uint6)((int6)(short)*(undefined4 *)(param_1 + 0x1268) *
                                                   -0x1999a + 0xc000000) >> 0x10) *
                               (int6)(short)(0x4000 - (short)param_2[0x60]) + (int6)iVar25 * 0x10000
                              ) >> 0x10);
    if (iVar12 < 2) {
LAB_0c07357e:
      iVar29 = 0;
    }
    else {
      iVar22 = param_3 + iVar5 * 4;
      FUN_0c06ea2c(&uStack_158,&uStack_15c,param_3,iVar28);
      uStack_158 = uStack_158 + (iVar28 >> (uStack_15c & 0xff));
      iVar25 = FUN_0c06b0f8();
      if (iVar12 < 4) goto LAB_0c07357e;
      iVar26 = 1;
      iVar29 = 0;
      do {
        FUN_0c06ea2c(&uStack_158,&uStack_15c,iVar22,iVar28);
        uStack_158 = (iVar28 >> (uStack_15c & 0xff)) + uStack_158;
        iVar6 = FUN_0c06b0f8();
        iVar25 = iVar6 - iVar25;
        iVar26 = iVar26 + 1;
        if (iVar25 < 0) {
          iVar25 = -iVar25;
        }
        iVar22 = iVar22 + iVar5 * 4;
        iVar29 = iVar29 + iVar25;
        iVar25 = iVar6;
      } while (iVar12 / 2 != iVar26);
    }
    iVar25 = (iVar12 / 2 + -1) * 0x4d;
    iVar5 = iVar25;
    if (iVar25 < iVar29) {
      iVar5 = 0;
    }
    uVar16 = (undefined1)iVar5;
    if (iVar29 <= iVar25) {
      uVar16 = 1;
    }
    *(undefined1 *)(param_1 + 0x129a) = uVar16;
  }
  iVar5 = (int)((ulonglong)((longlong)(int)param_2[0x62] * 0x42) >> 0x10);
  lVar1 = (longlong)iVar5 * (longlong)iVar5;
  uVar18 = (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + 0x10000 + ((uint)lVar1 >> 0x10);
  uVar21 = LZCOUNT((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f)) - 1;
  iVar25 = uVar18 << (uVar21 & 0xff);
  iVar5 = -uVar21;
  sVar11 = (short)(0x1fffffff / (iVar25 >> 0x10));
  iVar12 = (int)((ulonglong)((longlong)sVar11 * 0x78520000) >> 0x10);
  uVar18 = iVar5 + 0x1c;
  iVar25 = (int)((uint6)((int6)((int)((ulonglong)((longlong)iVar25 * (longlong)iVar12) >> 0x20) * -8
                               + 0x78520000) * (int6)sVar11 + (int6)iVar12 * 0x10000) >> 0x10);
  if ((int)uVar18 < 0) {
    uVar18 = 0x10 - (iVar5 + 0x2c);
    iVar12 = -0x80000000 >> (uVar18 & 0xff);
    iVar5 = 0x7fffffff >> (uVar18 & 0xff);
    if (iVar5 < iVar12) {
      iVar28 = iVar12;
      if ((iVar25 <= iVar12) && (iVar28 = iVar25, iVar25 < iVar5)) {
        iVar28 = iVar5;
      }
    }
    else {
      iVar28 = iVar5;
      if ((iVar25 <= iVar5) && (iVar28 = iVar25, iVar25 < iVar12)) {
        iVar28 = iVar12;
      }
    }
    iVar25 = iVar28 << (uVar18 & 0xff);
  }
  else {
    if (0x1f < (int)uVar18) {
      iVar25 = 0;
    }
    if (uVar18 == 0x1f || iVar5 + -3 < 0 != SBORROW4(uVar18,0x1f)) {
      iVar25 = iVar25 >> (uVar18 & 0xff);
    }
  }
  if (*(int *)(param_1 + 0x123c) < 1) {
    iStack_184 = 0;
  }
  else {
    iStack_184 = (int)((uint6)((int6)(int)param_2[0x61] * 0xa3d +
                              (int6)*(int *)(param_1 + 0x123c) * 0x10000) >> 0x10);
  }
  iVar28 = *(int *)(param_1 + 0x11f8);
  iVar5 = iVar28 * 2;
  iVar12 = param_6 + (param_6 & 1);
  if (0 < *(int *)(param_1 + 0x11e0)) {
    iStack_190 = 0;
    puStack_19c = param_2 + 0x23;
    iVar22 = -iStack_184;
    sVar11 = (short)iStack_184;
    uVar18 = (uint)((uint6)((int6)iVar22 * (int6)sVar11 + 0x100000000) >> 0x10);
    iVar29 = LZCOUNT((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f));
    puStack_1a4 = param_2;
    do {
      iVar26 = *(int *)(param_1 + 0x11dc);
      iVar6 = iVar28 + iVar26 * -3 >> 1;
      weatherCurrentVisibility(iVar12,param_4,1,iVar6);
      func_0x0c0c79b0(iVar12 + iVar6 * 2,param_4 + iVar6 * 2,iVar26 * 6);
      iVar28 = iVar26 * 3 + iVar6;
      weatherCurrentVisibility(iVar12 + iVar28 * 2,param_4 + iVar28 * 2,2,iVar6);
      param_4 = param_4 + *(int *)(param_1 + 0x11e8) * 2;
      if (*(int *)(param_1 + 0x123c) < 1) {
        FUN_0c070744(aiStack_94,&uStack_15c,iVar12,*(undefined4 *)(param_1 + 0x11f8),
              *(int *)(param_1 + 0x1218) + 1,param_5,param_6 + (param_6 & 1) + iVar5);
      }
      else {
        FUN_0c072298(aiStack_94,&uStack_15c,iVar12,iStack_184,*(undefined4 *)(param_1 + 0x11f8),
                     *(undefined4 *)(param_1 + 0x1218));
      }
      iVar28 = (int)((ulonglong)((longlong)(aiStack_94[0] >> 4) * 0x1f) >> 0x10);
      if (iVar28 < 1) {
        aiStack_94[0] = aiStack_94[0] + 1;
      }
      else {
        aiStack_94[0] = aiStack_94[0] + iVar28;
      }
      uStack_158 = FUN_0c0704b4(auStack_154,aiStack_94,*(undefined4 *)(param_1 + 0x1218));
      FUN_0c071c5c(auStack_f4,auStack_154,*(undefined4 *)(param_1 + 0x1218));
      uVar21 = -uStack_15c;
      if ((int)(uStack_15c << 0x1f) < 0) {
        uVar21 = ~uStack_15c;
        uStack_158 = (int)uStack_158 >> 1;
        if (0 < (int)uStack_158) goto LAB_0c072c92;
LAB_0c072dec:
        iVar28 = 0;
      }
      else {
        if ((int)uStack_158 < 1) goto LAB_0c072dec;
LAB_0c072c92:
        uVar7 = LZCOUNT(uStack_158);
        uVar13 = 0x18 - uVar7;
        if (uVar13 == 0) {
          iVar28 = 0xb486;
          uVar4 = (ushort)uStack_158;
        }
        else {
          if ((int)uVar13 < 0) {
            uVar13 = 0x38 - uVar7;
          }
          uVar4 = (ushort)(uStack_158 >> (uVar13 & 0x1f)) |
                  (ushort)(uStack_158 << 0x20 - (uVar13 & 0x1f));
          iVar28 = 0xb486;
          if ((uVar7 & 1) != 0) {
            iVar28 = 0x8000;
          }
        }
        iVar28 = iVar28 >> ((int)uVar7 >> 1);
        iVar28 = (int)((uint6)((int6)iVar28 * (int6)(short)((uVar4 & 0x7f) * 0xd5) +
                              (int6)iVar28 * 0x10000) >> 0x10);
      }
      uVar21 = 0x10 - ((int)uVar21 >> 1);
      iVar6 = -0x80000000 >> (uVar21 & 0xff);
      iVar26 = 0x7fffffff >> (uVar21 & 0xff);
      if (iVar26 < iVar6) {
        iVar23 = iVar6;
        if ((iVar28 <= iVar6) && (iVar23 = iVar28, iVar28 < iVar26)) {
          iVar23 = iVar26;
        }
      }
      else {
        iVar23 = iVar26;
        if ((iVar28 <= iVar26) && (iVar23 = iVar28, iVar28 < iVar6)) {
          iVar23 = iVar6;
        }
      }
      uVar21 = iVar23 << (uVar21 & 0xff);
      *puStack_1a4 = uVar21;
      sStack_1a0 = (short)iVar22;
      if (0 < *(int *)(param_1 + 0x123c)) {
        iVar26 = *(int *)(param_1 + 0x1218);
        iVar28 = iVar26 + -2;
        uVar7 = auStack_f4[iVar26 + -1];
        if (-1 < iVar28) {
          puVar9 = auStack_f4 + iVar26 + -1;
          do {
            iVar28 = iVar28 + -1;
            puVar9 = puVar9 + -1;
            uVar7 = (uint)((uint6)((int6)(int)uVar7 * (int6)sStack_1a0 +
                                  (int6)(int)*puVar9 * 0x10000) >> 0x10);
          } while (iVar28 != -1);
        }
        uVar7 = (uint)((uint6)((int6)(int)uVar7 * (int6)sVar11 + 0x10000000000) >> 0x10);
        iVar23 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f));
        uVar13 = iVar23 - 1;
        iVar6 = uVar7 << (uVar13 & 0xff);
        iVar26 = 0x1fffffff / (iVar6 >> 0x10);
        iVar28 = -uVar13;
        uVar7 = iVar28 + 0x15;
        lVar1 = (longlong)
                ((int)((ulonglong)((longlong)iVar6 * (longlong)(short)iVar26) >> 0x10) * -8) *
                (longlong)iVar26;
        iVar26 = (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + iVar26 * 0x10000 +
                 ((uint)lVar1 >> 0x10);
        if ((int)uVar7 < 1) {
          uVar7 = iVar23 - 0x16;
          iVar6 = -0x80000000 >> (uVar7 & 0xff);
          iVar28 = 0x7fffffff >> (uVar7 & 0xff);
          if (iVar28 < iVar6) {
            iVar23 = iVar6;
            if (iVar6 < iVar26) {
LAB_0c0731fc:
              uVar7 = iVar23 << (uVar7 & 0xff);
            }
            else {
              if (iVar28 < iVar26) {
                iVar28 = iVar26;
              }
              uVar7 = iVar28 << (uVar7 & 0xff);
            }
          }
          else {
            iVar23 = iVar28;
            if (iVar28 < iVar26) goto LAB_0c0731fc;
            if (iVar26 < iVar6) {
              iVar26 = iVar6;
            }
            uVar7 = iVar26 << (uVar7 & 0xff);
          }
        }
        else {
          bVar33 = SBORROW4(uVar7,0x1f);
          bVar32 = uVar7 == 0x1f;
          if (0x1f < (int)uVar7) {
            uVar7 = 0;
          }
          if (bVar32 || iVar28 + -10 < 0 != bVar33) {
            uVar7 = iVar26 >> (uVar7 & 0xff);
          }
        }
        if ((int)uVar21 < 0x4000) {
          *puStack_1a4 = (int)((ulonglong)((longlong)(int)uVar21 * (longlong)(int)uVar7) >> 0x20) *
                         0x10000 + ((uint)((longlong)(int)uVar21 * (longlong)(int)uVar7) >> 0x10);
        }
        else {
          lVar1 = (longlong)(int)((uVar21 & 1) + ((int)uVar21 >> 1)) * (longlong)(int)uVar7;
          iVar28 = ((uint)lVar1 >> 0x10) + (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          if (iVar28 < 0x3fffffff) {
            uVar21 = iVar28 * 2;
          }
          else {
            uVar21 = 0x7fffffff;
          }
          *puStack_1a4 = uVar21;
        }
      }
      FUN_0c065510(auStack_f4,*(undefined4 *)(param_1 + 0x1218),iVar25);
      if (*(int *)(param_1 + 0x123c) < 1) {
        FUN_0c066e64(puStack_19c,auStack_f4,0xd,0x18,*(undefined4 *)(param_1 + 0x1218));
      }
      else {
        iVar26 = *(int *)(param_1 + 0x1218);
        iVar28 = iVar26 + -1;
        if (0 < iVar28) {
          iVar6 = iVar28;
          puVar9 = auStack_f4 + iVar26 + 0x3fffffff;
          do {
            puVar10 = puVar9 + -1;
            iVar6 = iVar6 + -1;
            *puVar10 = (uint)((uint6)((int6)(int)*puVar9 * (int6)sStack_1a0 +
                                     (int6)(int)*puVar10 * 0x10000) >> 0x10);
            puVar9 = puVar10;
          } while (iVar6 != 0);
        }
        uVar7 = (uint)((uint6)((int6)(int)auStack_f4[0] * (int6)sVar11 + 0x10000000000) >> 0x10);
        uVar21 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) - 1;
        iVar27 = uVar7 << (uVar21 & 0xff);
        iVar23 = uVar18 << (iVar29 - 1U & 0xff);
        iVar6 = (iVar29 + 0x1c) - uVar21;
        sVar2 = (short)(0x1fffffff / (iVar27 >> 0x10));
        iVar24 = (int)((ulonglong)((longlong)iVar23 * (longlong)sVar2) >> 0x10);
        uVar21 = iVar6 - 0x18;
        uVar7 = (uint)((uint6)((int6)(iVar23 + (int)((ulonglong)
                                                     ((longlong)iVar27 * (longlong)iVar24) >> 0x20)
                                               * -8) * (int6)sVar2 + (int6)iVar24 * 0x10000) >> 0x10
                      );
        if ((int)uVar21 < 0) {
          uVar21 = 0x18 - iVar6;
          uVar15 = -0x80000000 >> (uVar21 & 0xff);
          uVar13 = 0x7fffffff >> (uVar21 & 0xff);
          if ((int)uVar13 < (int)uVar15) {
            uVar20 = uVar15;
            if (((int)uVar7 <= (int)uVar15) && (uVar20 = uVar7, (int)uVar7 < (int)uVar13)) {
              uVar20 = uVar13;
            }
          }
          else {
            uVar20 = uVar13;
            if (((int)uVar7 <= (int)uVar13) && (uVar20 = uVar7, (int)uVar7 < (int)uVar15)) {
              uVar20 = uVar15;
            }
          }
          uVar7 = uVar20 << (uVar21 & 0xff);
        }
        else {
          if (0x1f < (int)uVar21) {
            uVar7 = 0;
          }
          if (uVar21 == 0x1f || iVar6 + -0x37 < 0 != SBORROW4(uVar21,0x1f)) {
            uVar7 = (int)uVar7 >> (uVar21 & 0xff);
          }
        }
        if (0 < iVar26) {
          iVar6 = 0;
          puVar9 = auStack_f4;
          do {
            iVar6 = iVar6 + 1;
            *puVar9 = ((uint)((longlong)(int)uVar7 * (longlong)(int)*puVar9) >> 0x10) +
                      (int)((ulonglong)((longlong)(int)uVar7 * (longlong)(int)*puVar9) >> 0x20) *
                      0x10000;
            puVar9 = puVar9 + 1;
          } while (iVar26 != iVar6);
        }
        iVar6 = 0;
        uVar21 = (uint)((uint6)((int6)iVar22 * (int6)sVar11 + 0x100000000) >> 0x10);
        iVar23 = LZCOUNT((uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f));
        iVar24 = uVar21 << (iVar23 - 1U & 0xff);
        iVar27 = 0;
        do {
          if (iVar26 < 1) break;
          iVar31 = -1;
          iVar8 = 0;
          puVar9 = auStack_f4;
          do {
            uVar21 = (int)*puVar9 >> 0x1f;
            iVar14 = (*puVar9 ^ uVar21) - uVar21;
            if (iVar31 < iVar14) {
              iVar6 = iVar8;
            }
            iVar8 = iVar8 + 1;
            if (iVar31 < iVar14) {
              iVar31 = iVar14;
            }
            puVar9 = puVar9 + 1;
          } while (iVar26 != iVar8);
          iVar31 = iVar31 >> 4;
          if (iVar31 < 0x3ffbe8) break;
          if (iVar26 != 1) {
            iVar8 = 1;
            uVar21 = auStack_f4[0];
            puVar9 = auStack_f4;
            do {
              iVar8 = iVar8 + 1;
              *puVar9 = (uint)((uint6)((int6)(int)puVar9[1] * (int6)sVar11 +
                                      (int6)(int)uVar21 * 0x10000) >> 0x10);
              uVar21 = puVar9[1];
              puVar9 = puVar9 + 1;
            } while (iVar26 != iVar8);
          }
          iVar30 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f));
          uVar21 = iVar30 - 1;
          iVar19 = uVar7 << (uVar21 & 0xff);
          iVar8 = -uVar21;
          uVar21 = iVar8 + 0x1d;
          iVar14 = 0x1fffffff / (iVar19 >> 0x10);
          lVar1 = (longlong)
                  ((int)((ulonglong)((longlong)iVar19 * (longlong)(short)iVar14) >> 0x10) * -8) *
                  (longlong)iVar14;
          uVar7 = (uint)lVar1;
          iVar14 = (int)((ulonglong)lVar1 >> 0x20) * 0x10000 + iVar14 * 0x10000 + (uVar7 >> 0x10);
          if ((int)uVar21 < 1) {
            uVar21 = iVar30 - 0x1e;
            iVar19 = -0x80000000 >> (uVar21 & 0xff);
            iVar8 = 0x7fffffff >> (uVar21 & 0xff);
            if (iVar8 < iVar19) {
              iVar30 = iVar19;
              if ((iVar14 <= iVar19) && (iVar30 = iVar14, iVar14 < iVar8)) {
                iVar30 = iVar8;
              }
            }
            else {
              iVar30 = iVar8;
              if ((iVar14 <= iVar8) && (iVar30 = iVar19, iVar19 < iVar14)) {
                iVar30 = iVar14;
              }
            }
            uVar7 = iVar30 << (uVar21 & 0xff);
          }
          else {
            if (0x1f < (int)uVar21) {
              uVar7 = 0;
            }
            if (uVar21 == 0x1f || iVar8 + -2 < 0 != SBORROW4(uVar21,0x1f)) {
              uVar7 = iVar14 >> (uVar21 & 0xff);
            }
          }
          iVar8 = 0;
          puVar9 = auStack_f4;
          do {
            iVar8 = iVar8 + 1;
            *puVar9 = ((uint)((longlong)(int)uVar7 * (longlong)(int)*puVar9) >> 0x10) +
                      (int)((ulonglong)((longlong)(int)uVar7 * (longlong)(int)*puVar9) >> 0x20) *
                      0x10000;
            puVar9 = puVar9 + 1;
          } while (iVar26 != iVar8);
          iVar8 = iVar6 * iVar31 + iVar31;
          uVar7 = LZCOUNT(iVar8) - 1;
          iVar8 = iVar8 << (uVar7 & 0xff);
          uVar21 = (uint)((ulonglong)
                          ((longlong)(iVar31 + -0x3ffbe7) *
                          (longlong)(short)((short)iVar27 * 0x66 + 0x333)) >> 0x10);
          iVar31 = LZCOUNT((uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f));
          iVar19 = uVar21 << (iVar31 - 1U & 0xff);
          iVar14 = (iVar31 + 0x1c) - uVar7;
          sVar2 = (short)(0x1fffffff / (iVar8 >> 0x10));
          iVar31 = (int)((ulonglong)((longlong)iVar19 * (longlong)sVar2) >> 0x10);
          iVar31 = (int)((uint6)((int6)(iVar19 + (int)((ulonglong)
                                                       ((longlong)iVar8 * (longlong)iVar31) >> 0x20)
                                                 * -8) * (int6)sVar2 + (int6)iVar31 * 0x10000) >>
                        0x10);
          uVar21 = iVar14 - 0x16;
          if ((int)uVar21 < 0) {
            uVar21 = 0x16 - iVar14;
            iVar14 = -0x80000000 >> (uVar21 & 0xff);
            iVar8 = 0x7fffffff >> (uVar21 & 0xff);
            if (iVar8 < iVar14) {
              iVar19 = iVar14;
              if ((iVar31 <= iVar14) && (iVar19 = iVar31, iVar31 < iVar8)) {
                iVar19 = iVar8;
              }
            }
            else {
              iVar19 = iVar8;
              if ((iVar31 <= iVar8) && (iVar19 = iVar31, iVar31 < iVar14)) {
                iVar19 = iVar14;
              }
            }
            iVar14 = 0xfd71 - (iVar19 << (uVar21 & 0xff));
          }
          else {
            iVar8 = iVar14 + -0x35;
            if (0x1f < (int)uVar21) {
              iVar14 = 0xfd71;
            }
            if (uVar21 == 0x1f || iVar8 < 0 != SBORROW4(uVar21,0x1f)) {
              iVar14 = 0xfd71 - (iVar31 >> (uVar21 & 0xff));
            }
          }
          FUN_0c065510(auStack_f4,iVar26,iVar14);
          iVar31 = iVar28;
          puVar9 = auStack_f4 + iVar26 + 0x3fffffff;
          if (0 < iVar28) {
            do {
              puVar10 = puVar9 + -1;
              iVar31 = iVar31 + -1;
              *puVar10 = (uint)((uint6)((int6)(int)*puVar9 * (int6)sStack_1a0 +
                                       (int6)(int)*puVar10 * 0x10000) >> 0x10);
              puVar9 = puVar10;
            } while (iVar31 != 0);
          }
          uVar7 = (uint)((uint6)((int6)(int)auStack_f4[0] * (int6)sVar11 + 0x10000000000) >> 0x10);
          uVar21 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) - 1;
          iVar8 = uVar7 << (uVar21 & 0xff);
          sVar2 = (short)(0x1fffffff / (iVar8 >> 0x10));
          iVar31 = (iVar23 + 0x1c) - uVar21;
          iVar14 = (int)((ulonglong)((longlong)iVar24 * (longlong)sVar2) >> 0x10);
          uVar7 = iVar31 - 0x18;
          iVar8 = (int)((uint6)((int6)(iVar24 + (int)((ulonglong)
                                                      ((longlong)iVar8 * (longlong)iVar14) >> 0x20)
                                                * -8) * (int6)sVar2 + (int6)iVar14 * 0x10000) >>
                       0x10);
          if ((int)uVar7 < 0) {
            uVar21 = 0x18 - iVar31;
            iVar14 = -0x80000000 >> (uVar21 & 0xff);
            iVar31 = 0x7fffffff >> (uVar21 & 0xff);
            if (iVar31 < iVar14) {
              iVar19 = iVar14;
              if ((iVar8 <= iVar14) && (iVar19 = iVar8, iVar8 < iVar31)) {
                iVar19 = iVar31;
              }
            }
            else {
              iVar19 = iVar31;
              if ((iVar8 <= iVar31) && (iVar19 = iVar14, iVar14 < iVar8)) {
                iVar19 = iVar8;
              }
            }
            uVar7 = iVar19 << (uVar21 & 0xff);
          }
          else {
            bVar33 = SBORROW4(uVar7,0x1f);
            bVar32 = uVar7 == 0x1f;
            if (0x1f < (int)uVar7) {
              uVar7 = 0;
            }
            if (bVar32 || iVar31 + -0x37 < 0 != bVar33) {
              uVar7 = iVar8 >> (uVar7 & 0xff);
            }
          }
          iVar31 = 0;
          puVar9 = auStack_f4;
          do {
            iVar31 = iVar31 + 1;
            *puVar9 = ((uint)((longlong)(int)uVar7 * (longlong)(int)*puVar9) >> 0x10) +
                      (int)((ulonglong)((longlong)(int)uVar7 * (longlong)(int)*puVar9) >> 0x20) *
                      0x10000;
            puVar9 = puVar9 + 1;
          } while (iVar26 != iVar31);
          iVar27 = iVar27 + 1;
        } while (iVar27 != 10);
        if (0 < *(int *)(param_1 + 0x1218)) {
          iVar28 = 0;
          puVar9 = auStack_f4;
          puVar10 = puStack_19c;
          do {
            iVar6 = ((int)*puVar9 >> 10) + 1;
            iVar26 = iVar6 >> 1;
            if (iVar6 < 0x10000) {
              if (iVar26 + 0x8000 < 0 == SCARRY4(iVar26,0x8000)) {
                uVar17 = (undefined2)iVar26;
              }
              else {
                uVar17 = 0x8000;
              }
            }
            else {
              uVar17 = 0x7fff;
            }
            *(undefined2 *)puVar10 = uVar17;
            iVar28 = iVar28 + 1;
            puVar9 = puVar9 + 1;
            puVar10 = (uint *)((int)puVar10 + 2);
          } while (iVar28 < *(int *)(param_1 + 0x1218));
        }
      }
      puStack_19c = puStack_19c + 0xc;
      iStack_190 = iStack_190 + 1;
      puStack_1a4 = puStack_1a4 + 1;
      if (*(int *)(param_1 + 0x11e0) <= iStack_190) break;
      iVar28 = *(int *)(param_1 + 0x11f8);
    } while( true );
  }
  iVar5 = FUN_0c06a714(-(int)((uint6)((int6)iStack_168 * 0x28f6 + -0x8000000) >> 0x10));
  iVar25 = FUN_0c06a714(0x828);
  if (*(int *)(param_1 + 0x11e0) < 1) {
    cVar3 = *(char *)(param_1 + 0x1299);
    iVar5 = *(int *)(param_1 + 0x11b0);
    if (cVar3 == '\x02') goto LAB_0c07352c;
    iVar25 = iVar5 * (int)((uint6)((int6)(short)((short)*(undefined4 *)(param_1 + 0x1254) + -0x8000)
                                   * 0x1000 + 0x10000000) >> 0x10) * 0x40 >> 8;
  }
  else {
    iVar12 = 0;
    puVar9 = param_2 + -1;
    do {
      while( true ) {
        puVar9 = puVar9 + 1;
        uVar18 = ((uint)((longlong)(int)*puVar9 * (longlong)iVar5) >> 0x10) +
                 (int)((ulonglong)((longlong)(int)*puVar9 * (longlong)iVar5) >> 0x20) * 0x10000 +
                 iVar25;
        if ((int)uVar18 < 0) break;
        *puVar9 = uVar18;
        iVar28 = *(int *)(param_1 + 0x11e0);
        iVar12 = iVar12 + 1;
        if (iVar28 <= iVar12) goto LAB_0c073278;
      }
      *puVar9 = 0x7fffffff;
      iVar28 = *(int *)(param_1 + 0x11e0);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar28);
LAB_0c073278:
    iVar5 = *(int *)(param_1 + 0x11b0);
    iVar25 = iVar5 * (int)((uint6)((int6)(short)((short)*(undefined4 *)(param_1 + 0x1254) + -0x8000)
                                   * 0x1000 + 0x10000000) >> 0x10) * 0x40 >> 8;
    if (*(char *)(param_1 + 0x1299) == '\x02') {
      iVar12 = *(int *)(param_1 + 0x11dc);
      cVar3 = '\x02';
      if (0 < iVar28) {
        iVar5 = 0;
        puVar9 = param_2 + 0x1e;
        do {
          iVar5 = iVar5 + 1;
          iVar28 = 0xc000 / (int)puVar9[1] + 0xccd / iVar12;
          puVar9[0x35] = iVar28 - 0x4000U & 0xffff |
                         ((0x4000 - iVar28) -
                         (int)((ulonglong)((longlong)iVar25 * (longlong)(short)iVar28) >> 0x10)) *
                         0x10000;
          puVar9 = puVar9 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x11e0));
        iVar5 = *(int *)(param_1 + 0x11b0);
        cVar3 = *(char *)(param_1 + 0x1299);
      }
LAB_0c07352c:
      iVar5 = -0x4000 - (int)((ulonglong)
                              ((longlong)
                               (short)((ulonglong)((longlong)(short)iVar5 * 0x59999a) >> 0x10) *
                              0xc000) >> 0x10);
      goto LAB_0c0732ee;
    }
  }
  iVar5 = 0x5333 / *(int *)(param_1 + 0x11dc);
  uVar18 = iVar5 - 0x4000U & 0xffff |
           ((0x4000 - iVar5) -
           (int)((ulonglong)
                 ((longlong)iVar25 *
                 (longlong)(short)((ulonglong)((longlong)(short)iVar5 * 0x999a) >> 0x10)) >> 0x10))
           * 0x10000;
  param_2[0x53] = uVar18;
  if (1 < *(int *)(param_1 + 0x11e0)) {
    iVar5 = 1;
    puVar9 = param_2 + 0x53;
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = uVar18;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x11e0));
  }
  cVar3 = *(char *)(param_1 + 0x1299);
  iVar5 = -0x4000;
LAB_0c0732ee:
  if (cVar3 == '\x02') {
    uVar18 = *(int *)(param_1 + 0x21ac) * 0x8000;
    if ((int)uVar18 < 1) {
      sVar11 = 0;
    }
    else {
      uVar7 = LZCOUNT(uVar18);
      uVar21 = 0x18 - uVar7;
      if (uVar21 == 0) {
        iVar25 = 0xb486;
        uVar4 = 0;
      }
      else {
        if ((int)uVar21 < 0) {
          uVar21 = 0x38 - uVar7;
        }
        uVar4 = ((ushort)(uVar18 >> (uVar21 & 0x1f)) | (ushort)(uVar18 << 0x20 - (uVar21 & 0x1f))) &
                0x7f;
        iVar25 = 0xb486;
        if ((uVar7 & 1) != 0) {
          iVar25 = 0x8000;
        }
      }
      iVar25 = iVar25 >> ((int)uVar7 >> 1);
      sVar11 = (short)((uint6)((int6)iVar25 * (int6)(short)(uVar4 * 0xd5) + (int6)iVar25 * 0x10000)
                      >> 0x10);
    }
    iVar25 = (int)((ulonglong)
                   ((longlong)
                    ((int)((uint6)((int6)(0x10000 -
                                         (int)((ulonglong)
                                               ((longlong)(int)(param_2[0x61] * -0x10 + 0x40000) *
                                               (longlong)(short)param_2[0x60]) >> 0x10)) * 0x3333 +
                                  0x4ccd0000) >> 0x10) << 1) * (longlong)sVar11) >> 0x10);
  }
  else {
    iVar25 = 0;
  }
  iVar12 = (int)((uint6)((int6)(iVar25 - *(int *)(param_1 + 0x1c04)) * 0x6666 +
                        (int6)*(int *)(param_1 + 0x1c04) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x1c04) = iVar12;
  *(int *)(param_1 + 0x1c08) =
       (int)((uint6)((int6)(iVar5 - *(int *)(param_1 + 0x1c08)) * 0x6666 +
                    (int6)*(int *)(param_1 + 0x1c08) * 0x10000) >> 0x10);
  param_2[0x5b] = (iVar12 >> 1) + 1 >> 1;
  param_2[0x57] = (*(int *)(param_1 + 0x1c08) >> 1) + 1 >> 1;
  iVar12 = (int)((uint6)((int6)(iVar25 - *(int *)(param_1 + 0x1c04)) * 0x6666 +
                        (int6)*(int *)(param_1 + 0x1c04) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x1c04) = iVar12;
  *(int *)(param_1 + 0x1c08) =
       (int)((uint6)((int6)(iVar5 - *(int *)(param_1 + 0x1c08)) * 0x6666 +
                    (int6)*(int *)(param_1 + 0x1c08) * 0x10000) >> 0x10);
  param_2[0x5c] = (iVar12 >> 1) + 1 >> 1;
  param_2[0x58] = (*(int *)(param_1 + 0x1c08) >> 1) + 1 >> 1;
  iVar12 = (int)((uint6)((int6)(iVar25 - *(int *)(param_1 + 0x1c04)) * 0x6666 +
                        (int6)*(int *)(param_1 + 0x1c04) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x1c04) = iVar12;
  *(int *)(param_1 + 0x1c08) =
       (int)((uint6)((int6)(iVar5 - *(int *)(param_1 + 0x1c08)) * 0x6666 +
                    (int6)*(int *)(param_1 + 0x1c08) * 0x10000) >> 0x10);
  param_2[0x5d] = (iVar12 >> 1) + 1 >> 1;
  param_2[0x59] = (*(int *)(param_1 + 0x1c08) >> 1) + 1 >> 1;
  iVar25 = (int)((uint6)((int6)(iVar25 - *(int *)(param_1 + 0x1c04)) * 0x6666 +
                        (int6)*(int *)(param_1 + 0x1c04) * 0x10000) >> 0x10);
  *(int *)(param_1 + 0x1c04) = iVar25;
  *(int *)(param_1 + 0x1c08) =
       (int)((uint6)((int6)(iVar5 - *(int *)(param_1 + 0x1c08)) * 0x6666 +
                    (int6)*(int *)(param_1 + 0x1c08) * 0x10000) >> 0x10);
  param_2[0x5e] = (iVar25 >> 1) + 1 >> 1;
  param_2[0x5a] = (*(int *)(param_1 + 0x1c08) >> 1) + 1 >> 1;
  return;
}


