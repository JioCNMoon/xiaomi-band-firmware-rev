// FUN_0c138078 @ 0xc138078  (thumb)

void FUN_0c138078(int *param_1,uint *param_2,int param_3,short *param_4,uint param_5,int param_6,
                 int param_7,uint param_8,undefined4 param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  ushort uVar6;
  short *psVar7;
  short *psVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  short *psVar20;
  int iVar21;
  int *piVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  short *psVar26;
  uint uVar27;
  uint *puVar28;
  uint uVar29;
  bool bVar30;
  undefined8 uVar31;
  short *psStack_2f0;
  short *psStack_2ec;
  uint *puStack_2e8;
  uint *puStack_2e4;
  uint *puStack_2e0;
  int iStack_2dc;
  uint *puStack_2d4;
  uint *puStack_2d0;
  uint *puStack_2c4;
  uint *puStack_2c0;
  uint uStack_2bc;
  int iStack_2b4;
  int iStack_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  uint *puStack_2a4;
  uint *puStack_2a0;
  uint uStack_290;
  int iStack_27c;
  uint auStack_278 [24];
  uint auStack_218 [24];
  uint auStack_1b8 [24];
  int aiStack_158 [24];
  uint auStack_f8 [25];
  uint auStack_94 [26];
  
  uVar31 = FUN_0c137590(param_4,param_4,param_7 * param_6);
  iVar14 = (int)((ulonglong)uVar31 >> 0x20);
  uStack_290 = (uint)uVar31;
  if (iVar14 == 0) {
    iVar12 = LZCOUNT(uStack_290) + 0x20;
  }
  else {
    iVar12 = LZCOUNT(iVar14);
  }
  uStack_2ac = -iVar12 + 0x24;
  if ((int)uStack_2ac < 8) {
    if (-iVar12 + 0x34 < 0 == SCARRY4(uStack_2ac,0x10)) {
      uStack_2bc = iVar12 - 0x24;
      if (0 < (int)uStack_2ac) goto LAB_0c138196;
    }
    else {
      uStack_2bc = 0x10;
      uStack_2ac = 0xfffffff0;
    }
    uStack_290 = uStack_290 << (uStack_2bc & 0xff);
    lVar5 = (longlong)(int)uStack_290 * 0xa7c6;
    iStack_27c = (int)((ulonglong)lVar5 >> 0x20);
    uVar17 = (int)((ulonglong)((longlong)(int)uStack_290 * 0x10000a7c6) >> 0x20) + 1;
    auStack_f8[0] = uVar17;
    auStack_94[0] = uVar17;
    func_0x0c196144(auStack_278,0,0x60,(int)lVar5);
    if (0 < param_7) {
      psStack_2ec = (short *)0x0;
      psVar20 = param_4 + (param_6 - param_8);
      psStack_2f0 = param_4;
      do {
        FUN_0c128368(psStack_2f0,psStack_2f0 + 1,aiStack_158,param_6 - param_8,param_8,param_9);
        if (0 < (int)param_8) {
          iVar14 = (param_6 + 1) - param_8;
          piVar22 = aiStack_158;
          psVar26 = psVar20;
          do {
            if (iVar14 < param_6) {
              iVar12 = 0;
              psVar7 = psVar20;
              psVar8 = psVar26;
              iVar13 = iVar14;
              do {
                iVar13 = iVar13 + 1;
                psVar8 = psVar8 + 1;
                iVar12 = (int)*psVar8 * (int)*psVar7 + iVar12;
                psVar7 = psVar7 + 1;
              } while (param_6 != iVar13);
            }
            else {
              iVar12 = 0;
            }
            bVar30 = param_6 != iVar14;
            *piVar22 = *piVar22 + iVar12;
            psVar26 = psVar26 + 1;
            iVar14 = iVar14 + 1;
            piVar22 = piVar22 + 1;
          } while (bVar30);
          iVar14 = 1;
          puVar9 = auStack_278;
          piVar22 = aiStack_158;
          do {
            iVar14 = iVar14 + 1;
            *puVar9 = (*piVar22 << (uStack_2bc & 0xff)) + *puVar9;
            puVar9 = puVar9 + 1;
            piVar22 = piVar22 + 1;
          } while (iVar14 != param_8 + 1);
        }
        psStack_2f0 = psStack_2f0 + param_6;
        psVar20 = psVar20 + param_6;
        psStack_2ec = (short *)((int)psStack_2ec + 1);
      } while ((short *)param_7 != psStack_2ec);
    }
  }
  else {
    uStack_2bc = 0xfffffff9;
    uStack_2ac = 7;
LAB_0c138196:
    uStack_290 = uStack_290 >> (uStack_2ac & 0xff) | iVar14 << (0x20 - uStack_2ac & 0xff);
    if (-1 < (int)(uStack_2ac - 0x20)) {
      uStack_290 = uStack_290 | iVar14 >> (uStack_2ac - 0x20 & 0xff);
    }
    lVar5 = (longlong)(int)uStack_290 * 0xa7c6;
    iStack_27c = (int)((ulonglong)lVar5 >> 0x20);
    uVar17 = (int)((ulonglong)((longlong)(int)uStack_290 * 0x10000a7c6) >> 0x20) + 1;
    auStack_f8[0] = uVar17;
    auStack_94[0] = uVar17;
    func_0x0c196144(auStack_278,0,0x60,(int)lVar5);
    if (0 < param_7) {
      if (0 < (int)param_8) {
        iVar14 = 0;
        psVar20 = param_4;
        do {
          iVar12 = 1;
          puVar9 = auStack_278;
          do {
            uVar31 = FUN_0c137590(psVar20,psVar20 + iVar12,param_6 - iVar12);
            iVar13 = (int)((ulonglong)uVar31 >> 0x20);
            uVar24 = (uint)uVar31 >> (uStack_2ac & 0xff) | iVar13 << (0x20 - uStack_2ac & 0xff);
            if (-1 < (int)(uStack_2ac - 0x20)) {
              uVar24 = uVar24 | iVar13 >> (uStack_2ac - 0x20 & 0xff);
            }
            iVar12 = iVar12 + 1;
            *puVar9 = uVar24 + *puVar9;
            puVar9 = puVar9 + 1;
          } while (iVar12 <= (int)param_8);
          iVar14 = iVar14 + 1;
          psVar20 = psVar20 + param_6;
        } while (param_7 != iVar14);
        func_0x0c196304(auStack_218,auStack_278,0x60);
        goto LAB_0c138258;
      }
      goto LAB_0c1387c2;
    }
  }
  puStack_2d4 = auStack_278;
  func_0x0c196304(auStack_218,puStack_2d4,0x60);
  if (0 < (int)param_8) {
LAB_0c138258:
    puStack_2d0 = auStack_218;
    puStack_2d4 = auStack_278;
    puStack_2a4 = puStack_2d0;
    iStack_2b4 = (param_6 + -2) * 2;
    puStack_2a0 = puStack_2d4;
    puStack_2c0 = auStack_1b8;
    iStack_2b0 = 2;
    uStack_2a8 = 0x40000000;
    psStack_2f0 = (short *)0x0;
    iVar14 = LZCOUNT((param_5 ^ (int)param_5 >> 0x1f) - ((int)param_5 >> 0x1f));
    iVar12 = param_5 << (iVar14 - 1U & 0xff);
    puStack_2c4 = auStack_94 + 1;
    iStack_2dc = iStack_2b4 + 2;
    uVar24 = uVar17;
    if ((int)(uStack_2ac + 1) < 0 != SCARRY4(uStack_2ac,1)) goto LAB_0c138664;
    do {
      if (0 < param_7) {
        puStack_2e8 = (uint *)0x0;
        psStack_2ec = (short *)((int)param_4 + iStack_2b0);
        psVar26 = (short *)((int)param_4 + iStack_2b4);
        psVar20 = param_4;
        do {
          sVar1 = psVar20[(int)psStack_2f0];
          sVar2 = *(short *)((int)psVar20 + iStack_2dc);
          iVar13 = (int)sVar1 << 9;
          iVar10 = (int)sVar2 << 9;
          if (psStack_2f0 != (short *)0x0) {
            psVar8 = psStack_2ec + -1;
            psVar7 = psVar26 + 1;
            puVar9 = puStack_2d4;
            puVar19 = puStack_2d0;
            puVar25 = auStack_1b8;
            do {
              psVar8 = psVar8 + -1;
              sVar3 = *psVar8;
              psVar7 = psVar7 + 1;
              sVar4 = *psVar7;
              *puVar9 = (uint)((uint6)((int6)-((int)sVar1 << (0x10 - uStack_2ac & 0xff)) *
                                       (int6)sVar3 + (int6)(int)*puVar9 * 0x10000) >> 0x10);
              *puVar19 = (uint)((uint6)((int6)-((int)sVar2 << (0x10 - uStack_2ac & 0xff)) *
                                        (int6)sVar4 + (int6)(int)*puVar19 * 0x10000) >> 0x10);
              iVar13 = (int)((uint6)((int6)(int)*puVar25 * (int6)sVar3 + (int6)iVar13 * 0x10000) >>
                            0x10);
              iVar10 = (int)((uint6)((int6)(int)*puVar25 * (int6)sVar4 + (int6)iVar10 * 0x10000) >>
                            0x10);
              puVar9 = puVar9 + 1;
              puVar19 = puVar19 + 1;
              puVar25 = puVar25 + 1;
            } while (psVar20 != psVar8);
          }
          psVar8 = psStack_2ec;
          puVar9 = auStack_94;
          puVar19 = auStack_f8;
          psVar7 = psVar26;
          do {
            psVar8 = psVar8 + -1;
            uVar17 = *puVar9;
            *puVar19 = (uint)((uint6)((int6)(-iVar13 << (7 - uStack_2ac & 0xff)) * (int6)*psVar8 +
                                     (int6)(int)*puVar19 * 0x10000) >> 0x10);
            psVar7 = psVar7 + 1;
            *puVar9 = (uint)((uint6)((int6)(-iVar10 << (7 - uStack_2ac & 0xff)) * (int6)*psVar7 +
                                    (int6)(int)uVar17 * 0x10000) >> 0x10);
            puVar9 = puVar9 + 1;
            puVar19 = puVar19 + 1;
          } while (psVar20 != psVar8);
          psStack_2ec = psStack_2ec + param_6;
          psVar26 = psVar26 + param_6;
          psVar20 = psVar20 + param_6;
          puStack_2e8 = (uint *)((int)puStack_2e8 + 1);
          uVar17 = auStack_f8[0];
          uVar24 = auStack_94[0];
        } while ((uint *)param_7 != puStack_2e8);
      }
LAB_0c138390:
      puVar19 = puStack_2a0 + 1;
      uVar29 = *puStack_2a0;
      puVar9 = puStack_2a4 + 1;
      uVar27 = *puStack_2a4;
      uVar24 = uVar24 + uVar17;
      uVar17 = uVar27;
      if (psStack_2f0 != (short *)0x0) {
        uVar27 = 0;
        puStack_2e4 = puStack_2c4;
        puStack_2e8 = auStack_94;
        psStack_2ec = (short *)0x0;
        puStack_2e0 = auStack_1b8;
        do {
          puStack_2a4 = puStack_2a4 + -1;
          puStack_2a0 = puStack_2a0 + -1;
          uVar27 = uVar27 + 1;
          uVar15 = *puStack_2e0;
          puStack_2e8 = puStack_2e8 + 1;
          uVar11 = LZCOUNT((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) - 1;
          if (6 < (int)uVar11) {
            uVar11 = 7;
          }
          puStack_2e4 = puStack_2e4 + -1;
          iVar13 = uVar15 << (uVar11 & 0xff);
          uVar11 = 7 - uVar11;
          uVar24 = uVar24 + ((int)((ulonglong)
                                   ((longlong)(int)(auStack_f8[uVar27] + *puStack_2e8) *
                                   (longlong)iVar13) >> 0x20) << (uVar11 & 0xff));
          psStack_2ec = (short *)((int)psStack_2ec +
                                 ((int)((ulonglong)((longlong)iVar13 * (longlong)(int)*puStack_2e4)
                                       >> 0x20) << (uVar11 & 0xff)));
          uVar29 = uVar29 + ((int)((ulonglong)((longlong)(int)*puStack_2a4 * (longlong)iVar13) >>
                                  0x20) << (uVar11 & 0xff));
          uVar17 = uVar17 + ((int)((ulonglong)((longlong)iVar13 * (longlong)(int)*puStack_2a0) >>
                                  0x20) << (uVar11 & 0xff));
          puStack_2e0 = puStack_2e0 + 1;
        } while ((short *)uVar27 != psStack_2f0);
        uVar27 = (int)psStack_2ec + uVar17;
      }
      uVar27 = uVar27 * -2;
      *puStack_2c4 = uVar17;
      iVar13 = (uVar27 ^ (int)uVar27 >> 0x1f) - ((int)uVar27 >> 0x1f);
      uVar11 = (int)psStack_2f0 + 1;
      auStack_f8[uVar11] = uVar29;
      uVar17 = (int)uStack_2a8 >> 0x1f;
      if (iVar13 < (int)uVar24) {
        iVar13 = LZCOUNT(iVar13);
        uVar29 = LZCOUNT((uVar24 ^ (int)uVar24 >> 0x1f) - ((int)uVar24 >> 0x1f)) - 1;
        iVar21 = uVar24 << (uVar29 & 0xff);
        iVar10 = uVar27 << (iVar13 - 1U & 0xff);
        iVar13 = (iVar13 + 0x1c) - uVar29;
        sVar1 = (short)(0x1fffffff / (iVar21 >> 0x10));
        iVar18 = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar1) >> 0x10);
        iVar10 = (int)((uint6)((int6)(iVar10 + (int)((ulonglong)
                                                     ((longlong)iVar21 * (longlong)iVar18) >> 0x20)
                                               * -8) * (int6)sVar1 + (int6)iVar18 * 0x10000) >> 0x10
                      );
        uVar24 = iVar13 - 0x1f;
        if ((int)uVar24 < 0) {
          uVar24 = 0x1f - iVar13;
          iVar18 = -0x80000000 >> (uVar24 & 0xff);
          iVar13 = 0x7fffffff >> (uVar24 & 0xff);
          if (iVar13 < iVar18) {
            iVar21 = iVar18;
            if ((iVar10 <= iVar18) && (iVar21 = iVar10, iVar10 < iVar13)) {
              iVar21 = iVar13;
            }
          }
          else {
            iVar21 = iVar13;
            if ((iVar10 <= iVar13) && (iVar21 = iVar10, iVar10 < iVar18)) {
              iVar21 = iVar18;
            }
          }
          uVar29 = iVar21 << (uVar24 & 0xff);
        }
        else {
          if (0x1f < (int)uVar24) {
            uVar24 = 0;
            uVar29 = 0;
            uVar15 = uStack_2a8 & 0xfffffffc;
            goto LAB_0c1384ba;
          }
          uVar29 = iVar10 >> (uVar24 & 0xff);
        }
        uVar24 = (int)uVar29 >> 0x1f;
        uVar15 = (int)((ulonglong)
                       ((longlong)
                        (0x40000000 -
                        (int)((ulonglong)((longlong)(int)uVar29 * (longlong)(int)uVar29) >> 0x20)) *
                       (longlong)(int)uStack_2a8) >> 0x20) << 2;
      }
      else if ((int)uVar27 < 1) {
        uVar15 = 0;
        uVar24 = 0xffffffff;
        uVar29 = 0x80000000;
      }
      else {
        uVar29 = 0x7fffffff;
        uVar24 = 0;
        uVar15 = uVar17 << 2;
      }
LAB_0c1384ba:
      iVar13 = (int)uVar11 >> 1;
      if ((int)uVar15 <= (int)param_5) {
        uVar17 = LZCOUNT((uStack_2a8 ^ uVar17) - uVar17) - 1;
        iVar18 = uStack_2a8 << (uVar17 & 0xff);
        sVar1 = (short)(0x1fffffff / (iVar18 >> 0x10));
        iVar10 = (iVar14 + 0x1c) - uVar17;
        iVar21 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10);
        iVar18 = (int)((uint6)((int6)(iVar12 + (int)((ulonglong)
                                                     ((longlong)iVar18 * (longlong)iVar21) >> 0x20)
                                               * -8) * (int6)sVar1 + (int6)iVar21 * 0x10000) >> 0x10
                      );
        uVar17 = iVar10 - 0x1e;
        if ((int)uVar17 < 0) {
          uVar17 = 0x1e - iVar10;
          iVar10 = -0x80000000 >> (uVar17 & 0xff);
          iVar21 = 0x7fffffff >> (uVar17 & 0xff);
          if (iVar21 < iVar10) {
            iVar16 = iVar10;
            if ((iVar18 <= iVar10) && (iVar16 = iVar18, iVar18 < iVar21)) {
              iVar16 = iVar21;
            }
          }
          else {
            iVar16 = iVar21;
            if ((iVar18 <= iVar21) && (iVar16 = iVar18, iVar18 < iVar10)) {
              iVar16 = iVar10;
            }
          }
          uVar17 = 0x40000000 - (iVar16 << (uVar17 & 0xff));
          if (0 < (int)uVar17) goto LAB_0c138514;
LAB_0c138864:
          if (iVar13 != 0) {
            uVar29 = 0;
            bVar30 = true;
            uVar24 = uVar29;
            uVar17 = uVar29;
            uStack_2a8 = param_5;
            goto LAB_0c13857a;
          }
          uVar17 = 1;
          auStack_1b8[(int)psStack_2f0] = 0;
        }
        else {
          if ((int)uVar17 < 0x20) {
            uVar17 = 0x40000000 - (iVar18 >> (uVar17 & 0xff));
            if ((int)uVar17 < 1) goto LAB_0c138864;
          }
          else {
            uVar17 = 0x40000000;
          }
LAB_0c138514:
          uVar24 = LZCOUNT(uVar17);
          uVar29 = 0x18 - uVar24;
          if (uVar29 == 0) {
            iVar10 = 0xb486;
            uVar6 = (ushort)uVar17;
          }
          else {
            if ((int)uVar29 < 0) {
              uVar29 = 0x38 - uVar24;
            }
            uVar6 = (ushort)(uVar17 >> (uVar29 & 0x1f)) | (ushort)(uVar17 << 0x20 - (uVar29 & 0x1f))
            ;
            iVar10 = 0xb486;
            if ((uVar24 & 1) != 0) {
              iVar10 = 0x8000;
            }
          }
          iVar10 = iVar10 >> ((int)uVar24 >> 1);
          uVar29 = (uint)((uint6)((int6)iVar10 * (int6)(short)((uVar6 & 0x7f) * 0xd5) +
                                 (int6)iVar10 * 0x10000) >> 0x10);
          if ((int)uVar29 < 1) {
            if (iVar13 != 0) goto LAB_0c13856c;
            uVar17 = 1;
            auStack_1b8[(int)psStack_2f0] = (int)uVar29 >> 6;
          }
          else {
            iVar10 = (int)((int)uVar17 / (int)uVar29 + uVar29) >> 1;
            uVar29 = iVar10 * 0x10000;
            if ((int)uVar27 < 0) {
              uVar29 = iVar10 * -0x10000;
            }
            if (iVar13 != 0) {
LAB_0c13856c:
              uStack_2a8 = param_5;
              bVar30 = true;
              uVar24 = (int)uVar29 >> 0x1f;
              uVar17 = (int)uVar29 >> 6;
              goto LAB_0c13857a;
            }
            uVar17 = 1;
            auStack_1b8[(int)psStack_2f0] = (int)uVar29 >> 6;
          }
        }
LAB_0c13894c:
        if ((int)param_8 <= (int)uVar17) goto LAB_0c1389f6;
        uVar24 = uVar11 & 1;
        if ((param_8 - 1) - uVar11 < 6) goto LAB_0c13899e;
        if (uVar24 != 0) {
          auStack_1b8[uVar17] = 0;
          uVar17 = uVar17 + 1;
        }
        uVar27 = (param_8 - uVar11) - uVar24;
        uVar29 = 0;
        puVar9 = auStack_1b8 + uVar11 + uVar24;
        do {
          uVar29 = uVar29 + 1;
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9 = puVar9 + 2;
        } while (uVar29 != uVar27 >> 1);
        uVar17 = uVar17 + (uVar27 & 0xfffffffe);
        if ((uVar27 & 0xfffffffe) != uVar27) {
LAB_0c13899e:
          auStack_1b8[uVar17] = 0;
          if ((int)(uVar17 + 1) < (int)param_8) {
            auStack_1b8[uVar17 + 1] = 0;
            if ((int)(uVar17 + 2) < (int)param_8) {
              auStack_1b8[uVar17 + 2] = 0;
              if ((int)(uVar17 + 3) < (int)param_8) {
                auStack_1b8[uVar17 + 3] = 0;
                if ((int)(uVar17 + 4) < (int)param_8) {
                  auStack_1b8[uVar17 + 4] = 0;
                  if ((int)(uVar17 + 5) < (int)param_8) {
                    auStack_1b8[uVar17 + 5] = 0;
                  }
                }
              }
            }
          }
        }
LAB_0c1389f6:
        uVar17 = 0;
        piVar22 = (int *)(param_3 + -4);
        puVar9 = auStack_1b8;
        do {
          uVar17 = uVar17 + 1;
          piVar22 = piVar22 + 1;
          *piVar22 = -(((int)*puVar9 >> 8) + 1 >> 1);
          puVar9 = puVar9 + 1;
        } while (param_8 != uVar17);
        if ((int)uStack_2ac < 1) {
          if (0 < param_7) {
            iVar14 = 0;
            do {
              iVar12 = FUN_0c137560(param_4,param_4,uVar17,param_9);
              iVar14 = iVar14 + 1;
              param_4 = param_4 + param_6;
              uStack_290 = uStack_290 - (iVar12 << (uStack_2bc & 0xff));
            } while (param_7 != iVar14);
          }
        }
        else if (0 < param_7) {
          iVar14 = 0;
          do {
            uVar31 = FUN_0c137590(param_4,param_4,uVar17);
            iVar12 = (int)((ulonglong)uVar31 >> 0x20);
            uVar24 = (uint)uVar31 >> (uStack_2ac & 0xff) | iVar12 << (0x20 - uStack_2ac & 0xff);
            iVar14 = iVar14 + 1;
            if (-1 < (int)(uStack_2ac - 0x20)) {
              uVar24 = uVar24 | iVar12 >> (uStack_2ac - 0x20 & 0xff);
            }
            param_4 = param_4 + param_6;
            uStack_290 = uStack_290 - uVar24;
          } while (param_7 != iVar14);
        }
        iVar14 = (int)((ulonglong)((longlong)(int)param_5 * (longlong)(int)uStack_290) >> 0x20) << 2
        ;
        goto LAB_0c138906;
      }
      uVar17 = (int)uVar29 >> 6;
      uStack_2a8 = uVar15;
      if (iVar13 == 0) {
        *puStack_2c0 = uVar17;
      }
      else {
        bVar30 = false;
LAB_0c13857a:
        iVar10 = 0;
        puVar23 = auStack_1b8;
        puVar25 = puStack_2c0;
        do {
          puVar25 = puVar25 + -1;
          uVar15 = *puVar25;
          uVar27 = *puVar23;
          *puVar23 = uVar27 + (uVar29 * ((int)uVar15 >> 0x1f) + uVar15 * uVar24 +
                              (int)((ulonglong)uVar15 * (ulonglong)uVar29 >> 0x20)) * 2;
          iVar10 = iVar10 + 1;
          *puVar25 = uVar15 + (uVar29 * ((int)uVar27 >> 0x1f) + uVar27 * uVar24 +
                              (int)((ulonglong)uVar27 * (ulonglong)uVar29 >> 0x20)) * 2;
          puVar23 = puVar23 + 1;
        } while (iVar10 < iVar13);
        *puStack_2c0 = uVar17;
        if (bVar30) {
          param_5 = uStack_2a8;
          uVar17 = uVar11;
          goto LAB_0c13894c;
        }
      }
      puVar25 = auStack_f8;
      iVar13 = 0;
      puVar23 = puVar25;
      puVar28 = puStack_2c4;
      do {
        uVar27 = *puVar28;
        uVar17 = *puVar23;
        *puVar23 = uVar17 + (uVar29 * ((int)uVar27 >> 0x1f) + uVar27 * uVar24 +
                            (int)((ulonglong)uVar27 * (ulonglong)uVar29 >> 0x20)) * 2;
        iVar13 = iVar13 + 1;
        *puVar28 = uVar27 + (uVar29 * ((int)uVar17 >> 0x1f) + uVar17 * uVar24 +
                            (int)((ulonglong)uVar17 * (ulonglong)uVar29 >> 0x20)) * 2;
        puVar23 = puVar23 + 1;
        puVar28 = puVar28 + -1;
      } while (iVar13 != (int)psStack_2f0 + 2U);
      puStack_2c4 = puStack_2c4 + 1;
      puStack_2c0 = puStack_2c0 + 1;
      iStack_2b0 = iStack_2b0 + 2;
      iStack_2b4 = iStack_2b4 + -2;
      iStack_2dc = iStack_2dc + -2;
      if (uVar11 == param_8) {
        iVar14 = 0x10000;
        uVar17 = 0;
        piVar22 = (int *)(param_3 + -4);
        puVar9 = auStack_1b8;
        do {
          puVar25 = puVar25 + 1;
          uVar24 = *puVar25;
          iVar12 = ((int)*puVar9 >> 8) + 1 >> 1;
          uVar17 = uVar17 + 1;
          piVar22 = piVar22 + 1;
          *piVar22 = -iVar12;
          auStack_f8[0] =
               auStack_f8[0] +
               (int)((ulonglong)((longlong)(int)uVar24 * (longlong)iVar12) >> 0x20) * 0x10000 +
               ((uint)((longlong)(int)uVar24 * (longlong)iVar12) >> 0x10);
          iVar14 = iVar14 + (int)((ulonglong)((longlong)iVar12 * (longlong)iVar12) >> 0x20) *
                            0x10000 + ((uint)((longlong)iVar12 * (longlong)iVar12) >> 0x10);
          puVar9 = puVar9 + 1;
        } while (uVar17 != param_8);
        iVar14 = -iVar14;
        goto LAB_0c1388f6;
      }
      uVar17 = auStack_f8[0];
      uVar24 = auStack_94[0];
      psStack_2f0 = (short *)uVar11;
      puStack_2a4 = puVar9;
      puStack_2a0 = puVar19;
      if ((int)(uStack_2ac + 1) < 0 != SCARRY4(uStack_2ac,1)) goto LAB_0c138664;
    } while( true );
  }
LAB_0c1387c2:
  auStack_f8[0] = uVar17;
  iVar14 = -0x10000;
LAB_0c1388f6:
  iVar14 = auStack_f8[0] +
           (int)((ulonglong)((longlong)iStack_27c * (longlong)iVar14) >> 0x20) * 0x10000 +
           ((uint)((longlong)iStack_27c * (longlong)iVar14) >> 0x10);
LAB_0c138906:
  *param_1 = iVar14;
  *param_2 = uStack_2bc;
  return;
LAB_0c138664:
  if (0 < param_7) {
    puStack_2e0 = (uint *)0x0;
    puStack_2e8 = (uint *)((int)param_4 + iStack_2b0);
    psStack_2ec = (short *)((int)param_4 + iStack_2b4);
    psVar20 = param_4;
    do {
      puStack_2e4 = auStack_94;
      sVar1 = psVar20[(int)psStack_2f0];
      sVar2 = *(short *)((int)psVar20 + iStack_2dc);
      iVar13 = (int)sVar1 << 0x11;
      iVar10 = (int)sVar2 << 0x11;
      if (psStack_2f0 != (short *)0x0) {
        psVar26 = (short *)((int)puStack_2e8 + -2);
        psVar8 = psStack_2ec + 1;
        puVar9 = puStack_2d4;
        puVar19 = puStack_2d0;
        puVar25 = auStack_1b8;
        do {
          psVar26 = psVar26 + -1;
          psVar8 = psVar8 + 1;
          sVar3 = *psVar8;
          iVar18 = ((int)*puVar25 >> 7) + 1 >> 1;
          iVar13 = iVar18 * *psVar26 + iVar13;
          iVar10 = iVar18 * sVar3 + iVar10;
          uVar17 = *puVar19;
          *puVar9 = -((int)sVar1 << (uStack_2bc & 0xff)) * (int)*psVar26 + *puVar9;
          *puVar19 = -((int)sVar2 << (uStack_2bc & 0xff)) * (int)sVar3 + uVar17;
          puVar9 = puVar9 + 1;
          puVar19 = puVar19 + 1;
          puVar25 = puVar25 + 1;
        } while (psVar20 != psVar26);
      }
      puVar9 = puStack_2e8;
      psVar26 = psStack_2ec;
      puVar19 = auStack_f8;
      do {
        puVar9 = (uint *)((int)puVar9 + -2);
        uVar17 = *puStack_2e4;
        psVar26 = psVar26 + 1;
        sVar1 = *psVar26;
        lVar5 = (longlong)-iVar13 * (longlong)((int)*(short *)puVar9 << (~uStack_2ac & 0xff));
        *puVar19 = *puVar19 + (int)((ulonglong)lVar5 >> 0x20) * 0x10000 + ((uint)lVar5 >> 0x10);
        lVar5 = (longlong)-iVar10 * (longlong)((int)sVar1 << (~uStack_2ac & 0xff));
        *puStack_2e4 = uVar17 + (int)((ulonglong)lVar5 >> 0x20) * 0x10000 + ((uint)lVar5 >> 0x10);
        puStack_2e4 = puStack_2e4 + 1;
        puVar19 = puVar19 + 1;
      } while ((uint *)psVar20 != puVar9);
      puStack_2e8 = (uint *)((int)puStack_2e8 + param_6 * 2);
      psStack_2ec = psStack_2ec + param_6;
      psVar20 = psVar20 + param_6;
      puStack_2e0 = (uint *)((int)puStack_2e0 + 1);
      uVar17 = auStack_f8[0];
      uVar24 = auStack_94[0];
    } while ((uint *)param_7 != puStack_2e0);
  }
  goto LAB_0c138390;
}


