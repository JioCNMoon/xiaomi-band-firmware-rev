// FUN_0c12fb74 @ 0xc12fb74  (thumb)

void FUN_0c12fb74(uint *param_1,uint *param_2,int param_3,int param_4,undefined4 param_5,
                 uint param_6)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  longlong lVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  short *psVar15;
  uint *puVar16;
  int *piVar17;
  undefined2 uVar18;
  int iVar19;
  uint uVar20;
  short *psVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  undefined2 *puVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  uint *puStack_a0;
  int iStack_84;
  uint *puStack_80;
  int iStack_7c;
  uint *puStack_78;
  uint uStack_68;
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  iVar6 = (param_6 & 1) + param_1[0x248] * 2 + param_6;
  iVar26 = param_6 + (param_6 & 1);
  uVar20 = param_1[0x246];
  iVar8 = (-iVar6 & 3U) + (param_1[0x248] + uVar20) * 4 + iVar6;
  iVar6 = iVar6 + (-iVar6 & 3U);
  iVar14 = (-iVar8 & 3U) + param_1[0x247] * 4 + iVar8;
  puVar9 = (uint *)(iVar8 + (-iVar8 & 3U));
  sVar4 = *(short *)((((int)*(char *)((int)param_1 + 0xacd) & 0xfffffffeU) +
                     (int)*(char *)((int)param_1 + 0xace)) * 2 + 0x3c086010);
  puVar28 = (uint *)(iVar14 + (-iVar14 & 3U));
  cVar1 = *(char *)((int)param_1 + 0xacf);
  iVar8 = (int)*(char *)((int)param_1 + 0xad2);
  if (0 < (int)uVar20) {
    puVar10 = param_1 + 1;
    psVar15 = (short *)(param_4 + -2);
    psVar21 = psVar15 + uVar20;
LAB_0c12fc00:
    psVar15 = psVar15 + 1;
    iVar8 = iVar8 * 0xbb38435 + 0x3619636b;
    uVar20 = *psVar15 * 0x4000;
    if ((int)uVar20 < 1) goto LAB_0c1300c0;
    do {
      uVar20 = uVar20 - 0x500;
      *puVar10 = uVar20;
      puVar11 = puVar10;
      while( true ) {
        uVar20 = uVar20 + sVar4 * 0x10;
        if (-1 < iVar8) {
          puVar10 = puVar11 + 1;
          *puVar11 = uVar20;
          iVar8 = iVar8 + *psVar15;
          if (psVar21 != psVar15) goto LAB_0c12fc00;
          goto LAB_0c12fc30;
        }
        puVar10 = puVar11 + 1;
        *puVar11 = -uVar20;
        sVar3 = *psVar15;
        if (psVar21 == psVar15) goto LAB_0c12fc30;
        psVar15 = psVar15 + 1;
        iVar8 = (iVar8 + sVar3) * 0xbb38435 + 0x3619636b;
        uVar20 = *psVar15 * 0x4000;
        if (0 < (int)uVar20) break;
LAB_0c1300c0:
        if (uVar20 != 0) {
          uVar20 = uVar20 + 0x500;
        }
        *puVar10 = uVar20;
        puVar11 = puVar10;
      }
    } while( true );
  }
LAB_0c12fc30:
  puStack_80 = param_1 + 1;
  puVar16 = param_1 + 0x141;
  puVar10 = puVar28;
  puVar11 = puVar16;
  do {
    uVar24 = *puVar11;
    uVar22 = puVar11[1];
    uVar20 = puVar11[2];
    uVar12 = puVar11[3];
    puVar11 = puVar11 + 4;
    *puVar10 = uVar24;
    puVar10[1] = uVar22;
    puVar10[2] = uVar20;
    puVar10[3] = uVar12;
    puVar10 = puVar10 + 4;
  } while (puVar11 != param_1 + 0x151);
  uStack_68 = param_1[0x248];
  if (0 < (int)param_1[0x245]) {
    iStack_84 = 0;
    puStack_78 = param_2 + 0x18;
    puStack_a0 = param_2;
    iStack_7c = param_3;
    do {
      puVar10 = param_2 + ((iStack_84 >> 1) + 1) * 8;
      func_0x0c196304(&sStack_48,puVar10,param_1[0x249] << 1);
      uVar20 = puStack_a0[4];
      cVar2 = *(char *)((int)param_1 + 0xacd);
      iVar25 = (uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f);
      iVar30 = LZCOUNT(iVar25);
      uVar22 = iVar30 - 1;
      iVar19 = uVar20 << (uVar22 & 0xff);
      iVar14 = 0x1fffffff / (iVar19 >> 0x10);
      iVar8 = -uVar22;
      uVar12 = iVar8 + 0xe;
      lVar5 = (longlong)
              ((int)((ulonglong)((longlong)iVar19 * (longlong)(short)iVar14) >> 0x10) * -8) *
              (longlong)iVar14;
      iVar19 = (int)uVar20 >> 6;
      iVar14 = (int)((ulonglong)lVar5 >> 0x20) * 0x10000 + iVar14 * 0x10000 + ((uint)lVar5 >> 0x10);
      if ((int)uVar12 < 1) {
        uVar12 = iVar30 - 0xf;
        iVar30 = -0x80000000 >> (uVar12 & 0xff);
        iVar8 = 0x7fffffff >> (uVar12 & 0xff);
        if (iVar8 < iVar30) {
          iVar27 = iVar30;
          if ((iVar14 <= iVar30) && (iVar27 = iVar14, iVar14 < iVar8)) {
            iVar27 = iVar8;
          }
        }
        else {
          iVar27 = iVar8;
          if ((iVar14 <= iVar8) && (iVar27 = iVar30, iVar30 < iVar14)) {
            iVar27 = iVar14;
          }
        }
        uVar22 = iVar27 << (uVar12 & 0xff);
      }
      else {
        if (0x1f < (int)uVar12) {
          uVar22 = 0;
        }
        if (uVar12 == 0x1f || iVar8 + -0x11 < 0 != SBORROW4(uVar12,0x1f)) {
          uVar22 = iVar14 >> (uVar12 & 0xff);
        }
      }
      uVar12 = *param_1;
      if (uVar20 == uVar12) {
        uVar20 = 0x10000;
      }
      else {
        uVar24 = LZCOUNT(iVar25) - 1;
        iVar8 = uVar20 << (uVar24 & 0xff);
        iVar25 = LZCOUNT((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f));
        iVar14 = uVar12 << (iVar25 - 1U & 0xff);
        iVar25 = (iVar25 + 0x1c) - uVar24;
        sVar4 = (short)(0x1fffffff / (iVar8 >> 0x10));
        iVar30 = (int)((ulonglong)((longlong)iVar14 * (longlong)sVar4) >> 0x10);
        uVar20 = iVar25 - 0x10;
        iVar8 = (int)((uint6)((int6)(iVar14 + (int)((ulonglong)((longlong)iVar8 * (longlong)iVar30)
                                                   >> 0x20) * -8) * (int6)sVar4 +
                             (int6)iVar30 * 0x10000) >> 0x10);
        if ((int)uVar20 < 0) {
          uVar20 = 0x10 - iVar25;
          iVar25 = -0x80000000 >> (uVar20 & 0xff);
          iVar14 = 0x7fffffff >> (uVar20 & 0xff);
          if (iVar14 < iVar25) {
            iVar30 = iVar25;
            if ((iVar8 <= iVar25) && (iVar30 = iVar8, iVar8 < iVar14)) {
              iVar30 = iVar14;
            }
          }
          else {
            iVar30 = iVar14;
            if ((iVar8 <= iVar14) && (iVar30 = iVar25, iVar25 < iVar8)) {
              iVar30 = iVar8;
            }
          }
          uVar20 = iVar30 << (uVar20 & 0xff);
        }
        else {
          bVar32 = SBORROW4(uVar20,0x1f);
          bVar31 = uVar20 == 0x1f;
          if (0x1f < (int)uVar20) {
            uVar20 = 0;
          }
          if (bVar31 || iVar25 + -0x2f < 0 != bVar32) {
            uVar20 = iVar8 >> (uVar20 & 0xff);
          }
        }
        *puVar28 = ((uint)((longlong)(int)uVar20 * (longlong)(int)*puVar28) >> 0x10) +
                   (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)*puVar28) >> 0x20) *
                   0x10000;
        puVar28[1] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[1]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[1]) >> 0x20) *
                     0x10000;
        puVar28[2] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[2]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[2]) >> 0x20) *
                     0x10000;
        puVar28[3] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[3]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[3]) >> 0x20) *
                     0x10000;
        puVar28[5] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[5]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[5]) >> 0x20) *
                     0x10000;
        puVar28[6] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[6]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[6]) >> 0x20) *
                     0x10000;
        puVar28[7] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[7]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[7]) >> 0x20) *
                     0x10000;
        puVar28[8] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[8]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[8]) >> 0x20) *
                     0x10000;
        puVar28[9] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[9]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[9]) >> 0x20) *
                     0x10000;
        puVar28[4] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[4]) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[4]) >> 0x20) *
                     0x10000;
        puVar28[10] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[10]) >> 0x10) +
                      (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[10]) >> 0x20)
                      * 0x10000;
        puVar28[0xb] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xb]) >> 0x10) +
                       (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xb]) >>
                            0x20) * 0x10000;
        puVar28[0xc] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xc]) >> 0x10) +
                       (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xc]) >>
                            0x20) * 0x10000;
        puVar28[0xd] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xd]) >> 0x10) +
                       (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xd]) >>
                            0x20) * 0x10000;
        puVar28[0xe] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xe]) >> 0x10) +
                       (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xe]) >>
                            0x20) * 0x10000;
        puVar28[0xf] = ((uint)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xf]) >> 0x10) +
                       (int)((ulonglong)((longlong)(int)uVar20 * (longlong)(int)puVar28[0xf]) >>
                            0x20) * 0x10000;
        uVar12 = puStack_a0[4];
      }
      *param_1 = uVar12;
      if ((((param_1[0x410] == 0) || (param_1[0x411] != 2)) ||
          (*(char *)((int)param_1 + 0xacd) == '\x02')) || (1 < iStack_84)) {
        if (cVar2 == '\x02') {
          uVar12 = *puStack_a0;
          if (iStack_84 == 0) goto LAB_0c1301ec;
          if ((iStack_84 != 2) || ('\x03' < cVar1)) goto LAB_0c1300e6;
          uVar24 = param_1[0x248];
          uVar20 = param_1[0x249];
          func_0x0c196304((int)param_1 + (uVar24 + 0x2a2) * 2,param_3,param_1[0x247] << 2);
          iVar8 = ((uVar24 - uVar12) - uVar20) + -2;
          FUN_0c129f3c(iVar26 + iVar8 * 2,(int)param_1 + (iVar8 + param_1[0x247] * 2 + 0x2a2) * 2,
                       puVar10,param_1[0x248] - iVar8,param_1[0x249],param_5);
          goto LAB_0c130224;
        }
        uVar20 = param_1[0x247];
        puVar10 = puStack_80;
LAB_0c12fd2c:
        if (0 < (int)uVar20) {
          iVar8 = 0;
          puVar10 = puVar10 + -1;
          puVar29 = (undefined2 *)(iStack_7c + -2);
          puVar11 = puVar28;
          do {
            iVar14 = (int)((uint6)((int6)(int)puVar11[6] * (int6)sStack_36 +
                                  (int6)(int)((uint6)((int6)(int)puVar11[7] * (int6)sStack_38 +
                                                     (int6)(int)((uint6)((int6)(int)puVar11[8] *
                                                                         (int6)sStack_3a +
                                                                        (int6)(int)((uint6)((int6)(
                                                  int)puVar11[9] * (int6)sStack_3c +
                                                  (int6)(int)((uint6)((int6)(int)puVar11[10] *
                                                                      (int6)sStack_3e +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar11[0xb] * (int6)sStack_40 +
                                                  (int6)(int)((uint6)((int6)(int)puVar11[0xc] *
                                                                      (int6)sStack_42 +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar11[0xd] * (int6)sStack_44 +
                                                  (int6)(int)((uint6)((int6)(int)puVar11[0xe] *
                                                                      (int6)sStack_46 +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar11[0xf] * (int6)sStack_48 +
                                                  (int6)((int)param_1[0x249] >> 1) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
            if (param_1[0x249] == 0x10) {
              iVar14 = (int)((uint6)((int6)(int)*puVar11 * (int6)sStack_2a +
                                    (int6)(int)((uint6)((int6)(int)puVar11[1] * (int6)sStack_2c +
                                                       (int6)(int)((uint6)((int6)(int)puVar11[2] *
                                                                           (int6)sStack_2e +
                                                                          (int6)(int)((uint6)((int6)
                                                  (int)puVar11[3] * (int6)sStack_30 +
                                                  (int6)(int)((uint6)((int6)(int)puVar11[4] *
                                                                      (int6)sStack_32 +
                                                                     (int6)(int)((uint6)((int6)(int)
                                                  puVar11[5] * (int6)sStack_34 +
                                                  (int6)iVar14 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
            }
            puVar10 = puVar10 + 1;
            if (iVar14 < 0x8000000) {
              if (iVar14 < -0x8000000) {
                iVar14 = -0x80000000;
              }
              else {
                iVar14 = iVar14 << 4;
              }
            }
            else {
              iVar14 = 0x7ffffff0;
            }
            uVar20 = SignedSaturate(*puVar10 + iVar14,0x20);
            SignedDoesSaturate(uVar20,0x20);
            puVar11[0x10] = uVar20;
            if (((int)(((uint)((longlong)(int)uVar20 * (longlong)iVar19) >> 0x10) +
                      (int)((ulonglong)((longlong)(int)uVar20 * (longlong)iVar19) >> 0x20) * 0x10000
                      ) >> 7) + 1 < 0x10000) {
              iVar14 = (int)(((uint)((longlong)(int)uVar20 * (longlong)iVar19) >> 0x10) +
                            (int)((ulonglong)((longlong)(int)uVar20 * (longlong)iVar19) >> 0x20) *
                            0x10000) >> 7;
              if (iVar14 + 0x10001 < 0 == SCARRY4(iVar14 + 1,0x10000)) {
                uVar18 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)(int)uVar20 * (longlong)iVar19) >> 0x10)
                                        + (int)((ulonglong)
                                                ((longlong)(int)uVar20 * (longlong)iVar19) >> 0x20)
                                          * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar18 = 0x8000;
              }
            }
            else {
              uVar18 = 0x7fff;
            }
            puVar29 = puVar29 + 1;
            *puVar29 = uVar18;
            uVar20 = param_1[0x247];
            iVar8 = iVar8 + 1;
            puVar11 = puVar11 + 1;
          } while (iVar8 < (int)uVar20);
        }
      }
      else {
        puStack_78[1] = 0;
        *puStack_78 = 0;
        *(short *)(puStack_78 + 2) = 0;
        *(short *)(puStack_78 + 1) = 0x1000;
        uVar12 = param_1[0x241];
        *puStack_a0 = uVar12;
        if (iStack_84 == 0) {
LAB_0c1301ec:
          iVar14 = (param_1[0x248] - uVar12) - param_1[0x249];
          iVar8 = iVar14 + -2;
          FUN_0c129f3c(iVar26 + iVar8 * 2,(int)param_1 + (iVar14 + 0x2a0) * 2,puVar10,
                       param_1[0x248] - iVar8,param_1[0x249],param_5);
          uVar22 = (int)((ulonglong)((longlong)(int)uVar22 * (longlong)(short)param_2[0x22]) >> 0x10
                        ) << 2;
LAB_0c130224:
          if ((int)(uVar12 + 1) < 0 == SCARRY4(uVar12,1)) {
            iVar8 = 0;
            puVar13 = (undefined4 *)(iVar6 + uStack_68 * 4);
            do {
              iVar14 = param_1[0x248] - iVar8;
              iVar8 = iVar8 + 1;
              puVar13 = puVar13 + -1;
              *puVar13 = (int)((ulonglong)
                               ((longlong)(int)uVar22 *
                               (longlong)*(short *)(iVar26 + (iVar14 + 0x7fffffff) * 2)) >> 0x10);
            } while (iVar8 != uVar12 + 2);
          }
        }
        else {
LAB_0c1300e6:
          if ((uVar20 != 0x10000) && ((int)(uVar12 + 1) < 0 == SCARRY4(uVar12,1))) {
            iVar8 = 0;
            piVar7 = (int *)(iVar6 + uStack_68 * 4);
            do {
              piVar7 = piVar7 + -1;
              iVar8 = iVar8 + 1;
              *piVar7 = (int)((ulonglong)((longlong)(int)uVar20 * (longlong)*piVar7) >> 0x20) *
                        0x10000 + ((uint)((longlong)(int)uVar20 * (longlong)*piVar7) >> 0x10);
            } while (iVar8 != uVar12 + 2);
          }
        }
        uVar20 = param_1[0x247];
        if (0 < (int)uVar20) {
          iVar8 = 0;
          piVar7 = (int *)(iVar6 + (uStack_68 + 0x3fffffff) * 4);
          puVar11 = puStack_80 + -1;
          iVar14 = uStack_68 + 1;
          puVar23 = puVar9 + -1;
          piVar17 = (int *)(iVar6 + ((uStack_68 - uVar12) + 2) * 4 + -4);
          do {
            puVar11 = puVar11 + 1;
            uVar20 = *puVar11 +
                     (int)((uint6)((int6)piVar17[-3] * (int6)(short)puStack_78[2] +
                                  (int6)(int)((uint6)((int6)piVar17[-2] *
                                                      (int6)*(short *)((int)puStack_78 + 6) +
                                                     (int6)(int)((uint6)((int6)piVar17[-1] *
                                                                         (int6)(short)puStack_78[1]
                                                                        + (int6)(int)((uint6)((int6)
                                                  *piVar17 * (int6)*(short *)((int)puStack_78 + 2) +
                                                  (int6)(int)((uint6)((int6)piVar17[1] *
                                                                      (int6)(short)*puStack_78 +
                                                                     0x20000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                  0x10000) >> 0x10) * 2;
            puVar23 = puVar23 + 1;
            *puVar23 = uVar20;
            piVar7 = piVar7 + 1;
            *piVar7 = uVar20 * 2;
            uVar20 = param_1[0x247];
            uStack_68 = iVar14 + iVar8;
            iVar8 = iVar8 + 1;
            piVar17 = piVar17 + 1;
            puVar10 = puVar9;
          } while (iVar8 < (int)uVar20);
          goto LAB_0c12fd2c;
        }
      }
      puVar11 = puVar28 + uVar20;
      puVar23 = puVar11 + 0x10;
      puVar10 = puVar28;
      do {
        uVar24 = *puVar11;
        uVar22 = puVar11[1];
        uVar20 = puVar11[2];
        uVar12 = puVar11[3];
        puVar11 = puVar11 + 4;
        *puVar10 = uVar24;
        puVar10[1] = uVar22;
        puVar10[2] = uVar20;
        puVar10[3] = uVar12;
        puVar10 = puVar10 + 4;
      } while (puVar11 != puVar23);
      puStack_a0 = puStack_a0 + 1;
      puStack_78 = (uint *)((int)puStack_78 + 10);
      iStack_84 = iStack_84 + 1;
      puStack_80 = puStack_80 + param_1[0x247];
      iStack_7c = iStack_7c + param_1[0x247] * 2;
    } while (iStack_84 < (int)param_1[0x245]);
  }
  puVar9 = puVar28 + 0x10;
  do {
    uVar24 = *puVar28;
    uVar22 = puVar28[1];
    uVar20 = puVar28[2];
    uVar12 = puVar28[3];
    puVar28 = puVar28 + 4;
    *puVar16 = uVar24;
    puVar16[1] = uVar22;
    puVar16[2] = uVar20;
    puVar16[3] = uVar12;
    puVar16 = puVar16 + 4;
  } while (puVar28 != puVar9);
  return;
}


