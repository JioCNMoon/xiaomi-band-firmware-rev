// sensor_wake_gesture @ 0xc0233ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c023c70: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c023c74) */

void sensor_wake_gesture(int param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6,
                        int *param_7,int param_8,short param_9,int param_10)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  int6 iVar6;
  short sVar7;
  longlong lVar8;
  longlong lVar9;
  short sVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  undefined4 *puVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined4 uVar33;
  undefined2 uVar34;
  short *unaff_r5;
  uint uVar35;
  int iVar36;
  short *psVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  undefined4 uVar41;
  int unaff_r6;
  undefined4 *puVar42;
  int iVar43;
  int *unaff_r7;
  int iVar44;
  int iVar45;
  short *psVar46;
  int iVar47;
  char cVar48;
  int in_lr;
  int iStack_11c;
  char *pcStack_118;
  int *piStack_114;
  undefined2 *puStack_108;
  int iStack_fc;
  short sStack_e8;
  int iStack_e0;
  int *piStack_b8;
  short *psStack_ac;
  uint *puStack_a4;
  uint uStack_a0;
  int *piStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  
  iVar44 = param_10 + (-param_10 & 3U);
  *(int *)(param_2 + 0x10f4) = (int)*(char *)(param_3 + 0x22);
  iVar15 = *(int *)(param_1 + 0x11ec);
  iVar20 = *(int *)(param_1 + 0x11e4) + iVar15;
  uVar35 = param_10 + (-param_10 & 3U) + iVar20 * 4;
  iVar21 = (uVar35 & 1) + iVar20 * 2 + uVar35;
  iVar36 = uVar35 + (uVar35 & 1);
  sVar5 = *(short *)((((int)*(char *)(param_3 + 0x1d) & 0xfffffffeU) +
                     (int)*(char *)(param_3 + 0x1e)) * 2 + 0x3c02a210);
  iVar20 = (int)sVar5;
  cVar48 = *(char *)(param_3 + 0x1f);
  *(int *)(param_2 + 0x10ec) = iVar15;
  *(int *)(param_2 + 0x10f0) = iVar15;
  iVar15 = cVar48 + -4;
  iStack_94 = param_2 + *(int *)(param_1 + 0x11ec) * 2;
  iVar21 = (-iVar21 & 3U) + iVar21;
  iVar22 = *(int *)(param_1 + 0x11e0);
  iStack_e0 = *(int *)(param_2 + 0x10e8);
  if (iVar15 != 0) {
    iVar15 = 1;
  }
  if (0 < iVar22) {
    piStack_74 = unaff_r7 + -1;
    puStack_78 = (undefined4 *)(in_lr + -4);
    puStack_7c = (undefined4 *)(param_5 + -4);
    uStack_a0 = 0;
    piStack_98 = param_7;
    iVar16 = (param_8 >> 1) + -0x200;
    sVar7 = (short)param_8;
    iVar23 = iVar20 + 0x3b0;
    puStack_a4 = param_6;
    iVar47 = unaff_r6 + -2;
    psStack_ac = unaff_r5;
    iStack_90 = param_4;
    iStack_8c = param_3;
    do {
      piStack_74 = piStack_74 + 1;
      iVar22 = *piStack_74;
      *(undefined4 *)(param_2 + 0x10fc) = 0;
      cVar48 = *(char *)(param_3 + 0x1d);
      psVar46 = (short *)(param_4 + (1U - iVar15 | (int)uStack_a0 >> 1) * 0x20);
      iStack_11c = *piStack_98;
      if ((cVar48 == '\x02') && (iStack_e0 = iStack_11c, (iVar15 * -2 + 3U & uStack_a0) == 0)) {
        iVar11 = ((*(int *)(param_1 + 0x11ec) - iStack_11c) - *(int *)(param_1 + 0x121c)) + -2;
        unaff_r7 = (int *)0xc023e2f;
        func_0x0c02451c(iVar36 + iVar11 * 2,
                        param_2 + (*(int *)(param_1 + 0x11e8) * uStack_a0 + iVar11) * 2,psVar46,
                        *(int *)(param_1 + 0x11ec) - iVar11,*(int *)(param_1 + 0x121c),
                        *(undefined4 *)(param_1 + 0x13e0));
        *(undefined4 *)(param_2 + 0x10fc) = 1;
        *(undefined4 *)(param_2 + 0x10ec) = *(undefined4 *)(param_1 + 0x11ec);
        cVar48 = *(char *)(param_3 + 0x1d);
        iStack_11c = *piStack_98;
      }
      uVar35 = *puStack_a4;
      if ((int)uVar35 < 1) {
        uVar35 = 1;
      }
      uVar17 = LZCOUNT(uVar35) - 1;
      iVar24 = uVar35 << (uVar17 & 0xff);
      uVar17 = 0xe - uVar17;
      iVar11 = 0x1fffffff / (iVar24 >> 0x10);
      lVar8 = (longlong)
              ((int)((ulonglong)((longlong)iVar24 * (longlong)(short)iVar11) >> 0x10) * -8) *
              (longlong)iVar11;
      iVar11 = (int)((ulonglong)lVar8 >> 0x20) * 0x10000 + iVar11 * 0x10000 + ((uint)lVar8 >> 0x10);
      if ((int)uVar17 < 1) {
        uVar35 = LZCOUNT(uVar35) - 0xf;
        iVar18 = -0x80000000 >> (uVar35 & 0xff);
        iVar24 = 0x7fffffff >> (uVar35 & 0xff);
        if (iVar24 < iVar18) {
          iVar30 = iVar18;
          if ((iVar11 <= iVar18) && (iVar30 = iVar11, iVar11 < iVar24)) {
            iVar30 = iVar24;
          }
        }
        else {
          iVar30 = iVar24;
          if ((iVar11 <= iVar24) && (iVar30 = iVar11, iVar11 < iVar18)) {
            iVar30 = iVar18;
          }
        }
        iVar11 = iVar30 << (uVar35 & 0xff);
        iVar24 = (iVar11 >> 4) + 1 >> 1;
      }
      else if ((int)uVar17 < 0x20) {
        iVar11 = iVar11 >> (uVar17 & 0xff);
        iVar24 = (iVar11 >> 4) + 1 >> 1;
      }
      else {
        iVar24 = 0;
        iVar11 = iVar24;
      }
      if (0 < *(int *)(param_1 + 0x11e8)) {
        iVar18 = 0;
        psVar37 = (short *)(iStack_90 + -2);
        piVar29 = (int *)(iVar21 + -4);
        do {
          psVar37 = psVar37 + 1;
          unaff_r7 = (int *)(int)*psVar37;
          piVar29 = piVar29 + 1;
          *piVar29 = ((uint)((longlong)(int)unaff_r7 * (longlong)iVar24) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)unaff_r7 * (longlong)iVar24) >> 0x20) *
                     0x10000;
          iVar18 = iVar18 + 1;
        } while (iVar18 < *(int *)(param_1 + 0x11e8));
      }
      if (*(int *)(param_2 + 0x10fc) != 0) {
        if (uStack_a0 == 0) {
          iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)param_9) >> 0x10) << 2;
        }
        iVar24 = *(int *)(param_2 + 0x10ec) - iStack_11c;
        iVar18 = iVar24 + -2;
        if (iVar18 < *(int *)(param_2 + 0x10ec)) {
          psVar37 = (short *)(iVar36 + (iVar24 + 0x7ffffffd) * 2);
          puVar12 = (undefined4 *)(iVar44 + (iVar24 + 0x3ffffffd) * 4);
          do {
            psVar37 = psVar37 + 1;
            puVar12 = puVar12 + 1;
            *puVar12 = (int)((ulonglong)((longlong)iVar11 * (longlong)*psVar37) >> 0x10);
            iVar18 = iVar18 + 1;
          } while (iVar18 < *(int *)(param_2 + 0x10ec));
        }
      }
      uVar35 = *puStack_a4;
      uVar17 = *(uint *)(param_2 + 0x10f8);
      if (uVar35 != uVar17) {
        uVar19 = LZCOUNT((uVar35 ^ (int)uVar35 >> 0x1f) - ((int)uVar35 >> 0x1f)) - 1;
        iVar11 = uVar35 << (uVar19 & 0xff);
        iVar24 = LZCOUNT((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f));
        iVar18 = uVar17 << (iVar24 - 1U & 0xff);
        iVar24 = (iVar24 + 0x1c) - uVar19;
        sVar10 = (short)(0x1fffffff / (iVar11 >> 0x10));
        iVar30 = (int)((ulonglong)((longlong)iVar18 * (longlong)sVar10) >> 0x10);
        uVar35 = iVar24 - 0x10;
        iVar11 = (int)((uint6)((int6)(iVar18 + (int)((ulonglong)
                                                     ((longlong)iVar11 * (longlong)iVar30) >> 0x20)
                                               * -8) * (int6)sVar10 + (int6)iVar30 * 0x10000) >>
                      0x10);
        if ((int)uVar35 < 0) {
          uVar35 = 0x10 - iVar24;
          iVar18 = -0x80000000 >> (uVar35 & 0xff);
          iVar24 = 0x7fffffff >> (uVar35 & 0xff);
          if (iVar24 < iVar18) {
            iVar30 = iVar18;
            if (iVar18 < iVar11) {
LAB_0c023de2:
              unaff_r7 = (int *)(iVar30 << (uVar35 & 0xff));
            }
            else {
              if (iVar24 < iVar11) {
                iVar24 = iVar11;
              }
              unaff_r7 = (int *)(iVar24 << (uVar35 & 0xff));
            }
          }
          else {
            iVar30 = iVar24;
            if (iVar24 < iVar11) goto LAB_0c023de2;
            if (iVar11 < iVar18) {
              iVar11 = iVar18;
            }
            unaff_r7 = (int *)(iVar11 << (uVar35 & 0xff));
          }
        }
        else {
          if (0x1f < (int)uVar35) {
            unaff_r7 = (int *)0x0;
          }
          if (uVar35 == 0x1f || iVar24 + -0x2f < 0 != SBORROW4(uVar35,0x1f)) {
            unaff_r7 = (int *)(iVar11 >> (uVar35 & 0xff));
          }
        }
        iVar24 = *(int *)(param_2 + 0x10f0);
        iVar11 = iVar24 - *(int *)(param_1 + 0x11ec);
        if (iVar11 < iVar24) {
          piVar29 = (int *)(param_2 + (iVar11 + 0x140) * 4);
          do {
            iVar11 = iVar11 + 1;
            *piVar29 = ((uint)((longlong)(int)unaff_r7 * (longlong)*piVar29) >> 0x10) +
                       (int)((ulonglong)((longlong)(int)unaff_r7 * (longlong)*piVar29) >> 0x20) *
                       0x10000;
            piVar29 = piVar29 + 1;
          } while (iVar24 != iVar11);
        }
        if ((cVar48 == '\x02') && (*(int *)(param_2 + 0x10fc) == 0)) {
          iStack_11c = *(int *)(param_2 + 0x10ec) - iStack_11c;
          iVar11 = iStack_11c + -2;
          if (iVar11 < *(int *)(param_2 + 0x10ec)) {
            piVar29 = (int *)(iVar44 + (iStack_11c + 0x3ffffffd) * 4);
            do {
              piVar29 = piVar29 + 1;
              *piVar29 = ((uint)((longlong)(int)unaff_r7 * (longlong)*piVar29) >> 0x10) +
                         (int)((ulonglong)((longlong)(int)unaff_r7 * (longlong)*piVar29) >> 0x20) *
                         0x10000;
              iVar11 = iVar11 + 1;
            } while (iVar11 < *(int *)(param_2 + 0x10ec));
          }
        }
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0x10e0);
        *(uint *)(param_2 + 0x10e0) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0x10e4);
        *(uint *)(param_2 + 0x10e4) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf00);
        *(uint *)(param_2 + 0xf00) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf04);
        *(uint *)(param_2 + 0xf04) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf08);
        *(uint *)(param_2 + 0xf08) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf0c);
        *(uint *)(param_2 + 0xf0c) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf10);
        *(uint *)(param_2 + 0xf10) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf14);
        lVar9 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf18);
        *(uint *)(param_2 + 0xf14) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        *(uint *)(param_2 + 0xf18) =
             ((uint)lVar9 >> 0x10) + (int)((ulonglong)lVar9 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf1c);
        *(uint *)(param_2 + 0xf1c) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf20);
        *(uint *)(param_2 + 0xf20) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf24);
        *(uint *)(param_2 + 0xf24) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf28);
        *(uint *)(param_2 + 0xf28) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf2c);
        *(uint *)(param_2 + 0xf2c) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf30);
        *(uint *)(param_2 + 0xf30) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf34);
        *(uint *)(param_2 + 0xf34) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf38);
        *(uint *)(param_2 + 0xf38) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)(int)unaff_r7 * (longlong)*(int *)(param_2 + 0xf3c);
        *(uint *)(param_2 + 0xf3c) =
             ((uint)lVar8 >> 0x10) + (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        piVar29 = (int *)(param_2 + 0x107c);
        do {
          piVar29 = piVar29 + 1;
          *piVar29 = ((uint)((longlong)(int)unaff_r7 * (longlong)*piVar29) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)unaff_r7 * (longlong)*piVar29) >> 0x20) *
                     0x10000;
        } while ((int *)(param_2 + 0x10dc) != piVar29);
        uVar17 = *puStack_a4;
        *(uint *)(param_2 + 0x10f8) = uVar17;
      }
      iVar18 = (int)uVar17 >> 6;
      piStack_b8 = (int *)(iVar44 + ((*(int *)(param_2 + 0x10ec) - iStack_e0) + 2) * 4);
      cVar48 = *(char *)(param_3 + 0x1d);
      iVar11 = *(int *)(param_1 + 0x11e8);
      puStack_78 = puStack_78 + 1;
      uVar25 = *puStack_78;
      iVar30 = *(int *)(param_1 + 0x1218);
      iVar24 = *(int *)(param_1 + 0x121c);
      puStack_7c = puStack_7c + 1;
      uVar13 = *puStack_7c;
      if (0 < iVar11) {
        iVar14 = param_2 + 0x1080;
        puStack_108 = (undefined2 *)(iStack_94 + -2);
        piStack_114 = (int *)(iVar21 + -4);
        sStack_e8 = (short)uVar13;
        pcStack_118 = (char *)(iStack_8c + -1);
        iVar26 = *(int *)(param_2 + 0x10f4);
        piVar29 = (int *)(param_2 + 0xf3c);
        unaff_r7 = (int *)(param_2 + ((*(int *)(param_2 + 0x10f0) - iStack_e0) + 0x141) * 4);
        do {
          *(int *)(param_2 + 0x10f4) = iVar26 * 0xbb38435 + 0x3619636b;
          iStack_11c = (int)((uint6)((int6)piVar29[-9] * (int6)psVar46[9] +
                                    (int6)(int)((uint6)((int6)piVar29[-8] * (int6)psVar46[8] +
                                                       (int6)(int)((uint6)((int6)piVar29[-7] *
                                                                           (int6)psVar46[7] +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar29[-6] * (int6)psVar46[6] +
                                                  (int6)(int)((uint6)((int6)piVar29[-5] *
                                                                      (int6)psVar46[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar29[-4] * (int6)psVar46[4] +
                                                  (int6)(int)((uint6)((int6)piVar29[-3] *
                                                                      (int6)psVar46[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar29[-2] * (int6)psVar46[2] +
                                                  (int6)(int)((uint6)((int6)piVar29[-1] *
                                                                      (int6)psVar46[1] +
                                                                     (int6)(int)((uint6)((int6)*
                                                  piVar29 * (int6)*psVar46 +
                                                  (int6)(iVar24 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                    0x10000) >> 0x10);
          if (iVar24 == 0x10) {
            iStack_11c = (int)((uint6)((int6)piVar29[-0xf] * (int6)psVar46[0xf] +
                                      (int6)(int)((uint6)((int6)piVar29[-0xe] * (int6)psVar46[0xe] +
                                                         (int6)(int)((uint6)((int6)piVar29[-0xd] *
                                                                             (int6)psVar46[0xd] +
                                                                            (int6)(int)((uint6)((
                                                  int6)piVar29[-0xc] * (int6)psVar46[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar29[-0xb] *
                                                                      (int6)psVar46[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar29[-10] * (int6)psVar46[10] +
                                                  (int6)iStack_11c * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
          }
          if (cVar48 == '\x02') {
            piVar2 = piStack_b8 + -3;
            piVar4 = piStack_b8 + -2;
            piVar3 = piStack_b8 + -1;
            iVar26 = *piStack_b8;
            piVar1 = piStack_b8 + -4;
            piStack_b8 = piStack_b8 + 1;
            iVar26 = (int)((uint6)((int6)*piVar1 * (int6)psStack_ac[4] +
                                  (int6)(int)((uint6)((int6)*piVar2 * (int6)psStack_ac[3] +
                                                     (int6)(int)((uint6)((int6)*piVar4 *
                                                                         (int6)psStack_ac[2] +
                                                                        (int6)(int)((uint6)((int6)*
                                                  piVar3 * (int6)psStack_ac[1] +
                                                  (int6)(int)((uint6)((int6)iVar26 *
                                                                      (int6)*psStack_ac + 0x20000)
                                                             >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10);
            iStack_fc = iVar26 << 1;
          }
          else {
            iVar26 = 0;
            iStack_fc = 0;
          }
          iVar38 = *(int *)(param_2 + 0x1080);
          *(int *)(param_2 + 0x1080) = *(int *)(param_2 + 0x10e4);
          iVar31 = (int)((uint6)((int6)*(int *)(param_2 + 0x10e4) * (int6)*(short *)(iVar47 + 2) +
                                (int6)(iVar30 >> 1) * 0x10000) >> 0x10);
          if (2 < iVar30) {
            iVar27 = 2;
            do {
              iVar45 = *(int *)(param_2 + 0x107c + iVar27 * 4);
              *(int *)(param_2 + 0x107c + iVar27 * 4) = iVar38;
              sVar10 = *(short *)(iVar47 + iVar27 * 2);
              iVar6 = (int6)iVar38;
              iVar38 = *(int *)(iVar14 + iVar27 * 4);
              *(int *)(iVar14 + iVar27 * 4) = iVar45;
              iVar39 = iVar27 * 2;
              iVar27 = iVar27 + 2;
              iVar31 = (int)((uint6)((int6)iVar45 * (int6)*(short *)(iVar47 + 2 + iVar39) +
                                    (int6)(int)((uint6)(iVar6 * sVar10 + (int6)iVar31 * 0x10000) >>
                                               0x10) * 0x10000) >> 0x10);
            } while (iVar27 < iVar30);
          }
          *(int *)(iVar14 + (iVar30 + 0x3fffffff) * 4) = iVar38;
          iVar27 = (int)((uint6)((int6)*(int *)(param_2 + 0x10e0) *
                                 (int6)(short)((uint)uVar13 >> 0x10) +
                                (int6)(int)((ulonglong)
                                            ((longlong)
                                             *(int *)(param_2 +
                                                     (*(int *)(param_2 + 0x10f0) + 0x13f) * 4) *
                                            (longlong)sStack_e8) >> 0x10) * 0x10000) >> 0x10);
          iVar31 = (int)((uint6)((int6)*(int *)(param_2 + 0x10e0) * (int6)(short)uVar25 +
                                (int6)((int)((uint6)((int6)iVar38 *
                                                     (int6)*(short *)(iVar47 + 2 +
                                                                     (iVar30 + 0x7fffffff) * 2) +
                                                    (int6)iVar31 * 0x10000) >> 0x10) << 1) * 0x10000
                                ) >> 0x10);
          iVar38 = (iStack_11c * 4 - iVar31) - iVar27;
          if (iStack_e0 < 1) {
            iVar38 = iVar38 >> 1;
          }
          else {
            iVar38 = iVar26 + (int)((uint6)((int6)unaff_r7[-1] *
                                            (int6)(short)((ushort)(iVar22 >> 1) |
                                                         (ushort)(iVar22 >> 0x12)) +
                                           (int6)(int)((ulonglong)
                                                       ((longlong)(*unaff_r7 + unaff_r7[-2]) *
                                                       (longlong)(short)(iVar22 >> 2)) >> 0x10) *
                                           0x10000) >> 0x10) * -2 + iVar38 * 2 >> 2;
            unaff_r7 = unaff_r7 + 1;
          }
          iVar26 = iVar38 + 1 >> 1;
          if (*(int *)(param_2 + 0x10f4) < 0) {
            iVar26 = iVar26 - piStack_114[1];
          }
          else {
            iVar26 = piStack_114[1] - iVar26;
          }
          if (iVar26 < -0x7c00) {
            iVar26 = -0x7c00;
          }
          if (0x77ff < iVar26) {
            iVar26 = 0x7800;
          }
          iVar38 = iVar26 - iVar20;
          if (param_8 < 0x801) {
            iVar39 = iVar38 >> 10;
            if (0 < iVar39) goto LAB_0c023ad8;
LAB_0c023ca2:
            if (iVar39 == 0) goto LAB_0c023ca4;
            if (iVar39 == -1) {
LAB_0c023d38:
              iVar32 = iVar20 + -0x3b0;
              iVar43 = iVar26 - iVar32;
              iVar39 = (int)sVar5 * (int)sVar7;
              iVar45 = (int)(short)(0x3b0 - sVar5) * (int)sVar7;
              iVar40 = iVar20;
            }
            else {
              iVar40 = iVar20 + iVar39 * 0x400;
              iVar32 = iVar40 + 0x50;
              iVar40 = iVar40 + 0x450;
              iVar38 = iVar26 - iVar40;
              iVar43 = iVar26 - iVar32;
              iVar39 = (int)(short)(-0x400 - (short)iVar32) * (int)sVar7;
              iVar45 = (int)(short)-(short)iVar32 * (int)sVar7;
            }
          }
          else if (iVar16 < iVar38) {
            iVar39 = -iVar16;
LAB_0c023abe:
            iVar39 = iVar38 + iVar39 >> 10;
            if (iVar39 < 1) goto LAB_0c023ca2;
LAB_0c023ad8:
            iVar40 = iVar20 + iVar39 * 0x400;
            iVar32 = iVar40 + -0x50;
            iVar40 = iVar40 + 0x3b0;
            iVar39 = (int)(short)iVar40 * (int)sVar7;
            iVar45 = (int)(short)iVar32 * (int)sVar7;
            iVar43 = iVar26 - iVar32;
            iVar38 = iVar26 - iVar40;
          }
          else {
            iVar39 = iVar16;
            if (iVar38 < 0x200 - (param_8 >> 1)) goto LAB_0c023abe;
            if (iVar38 < 0) goto LAB_0c023d38;
LAB_0c023ca4:
            iVar39 = (int)(short)iVar23 * (int)sVar7;
            iVar45 = (int)sVar5 * (int)sVar7;
            iVar32 = iVar20;
            iVar40 = iVar23;
            iVar43 = iVar38;
            iVar38 = iVar26 - iVar23;
          }
          if ((int)(short)iVar38 * (int)(short)iVar38 + iVar39 <
              (int)(short)iVar43 * (int)(short)iVar43 + iVar45) {
            iVar32 = iVar40;
          }
          pcStack_118[1] = (char)((iVar32 >> 9) + 1 >> 1);
          iVar26 = iVar32 * 0x10;
          if (*(int *)(param_2 + 0x10f4) < 0) {
            iVar26 = iVar32 * -0x10;
          }
          iVar38 = iVar26 + iStack_fc + iStack_11c * 0x10;
          if (((int)(((uint)((longlong)iVar38 * (longlong)iVar18) >> 0x10) +
                    (int)((ulonglong)((longlong)iVar38 * (longlong)iVar18) >> 0x20) * 0x10000) >> 7)
              + 1 < 0x10000) {
            iVar39 = (int)(((uint)((longlong)iVar38 * (longlong)iVar18) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar38 * (longlong)iVar18) >> 0x20) * 0x10000)
                     >> 7;
            if (iVar39 + 0x10001 < 0 == SCARRY4(iVar39 + 1,0x10000)) {
              uVar34 = (undefined2)
                       ((uint)((((int)(((uint)((longlong)iVar38 * (longlong)iVar18) >> 0x10) +
                                      (int)((ulonglong)((longlong)iVar38 * (longlong)iVar18) >> 0x20
                                           ) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
            }
            else {
              uVar34 = 0x8000;
            }
          }
          else {
            uVar34 = 0x7fff;
          }
          puStack_108 = puStack_108 + 1;
          *puStack_108 = uVar34;
          piVar29 = piVar29 + 1;
          *piVar29 = iVar38;
          piStack_114 = piStack_114 + 1;
          iVar38 = iVar38 + *piStack_114 * -0x10;
          iVar31 = iVar38 + iVar31 * -4;
          *(int *)(param_2 + 0x10e4) = iVar38;
          *(int *)(param_2 + 0x10e0) = iVar31;
          *(int *)(param_2 + (*(int *)(param_2 + 0x10f0) + 0x140) * 4) = iVar31 + iVar27 * -4;
          *(int *)(iVar44 + *(int *)(param_2 + 0x10ec) * 4) = (iVar26 + iStack_fc) * 2;
          *(int *)(param_2 + 0x10f0) = *(int *)(param_2 + 0x10f0) + 1;
          *(int *)(param_2 + 0x10ec) = *(int *)(param_2 + 0x10ec) + 1;
          pcStack_118 = pcStack_118 + 1;
          iVar26 = *(int *)(param_2 + 0x10f4) + (int)*pcStack_118;
          *(int *)(param_2 + 0x10f4) = iVar26;
        } while ((undefined2 *)(iStack_94 + iVar11 * 2 + -2) != puStack_108);
      }
      puVar28 = (undefined4 *)(param_2 + (iVar11 + 0x3c0) * 4);
      puVar42 = puVar28 + 0x10;
      puVar12 = (undefined4 *)(param_2 + 0xf00);
      do {
        uVar41 = *puVar28;
        uVar33 = puVar28[1];
        uVar13 = puVar28[2];
        uVar25 = puVar28[3];
        puVar28 = puVar28 + 4;
        *puVar12 = uVar41;
        puVar12[1] = uVar33;
        puVar12[2] = uVar13;
        puVar12[3] = uVar25;
        puVar12 = puVar12 + 4;
      } while (puVar28 != puVar42);
      psStack_ac = psStack_ac + 5;
      puStack_a4 = puStack_a4 + 1;
      piStack_98 = piStack_98 + 1;
      iVar22 = *(int *)(param_1 + 0x11e8);
      uStack_a0 = uStack_a0 + 1;
      iStack_90 = iStack_90 + iVar22 * 2;
      iStack_8c = iStack_8c + iVar22;
      iVar47 = iVar47 + 0x30;
      iStack_94 = iStack_94 + iVar22 * 2;
      iVar22 = *(int *)(param_1 + 0x11e0);
    } while ((int)uStack_a0 < iVar22);
  }
  *(int *)(param_2 + 0x10e8) = param_7[iVar22 + 0x3fffffff];
  (*(code *)0x2767f9)(param_2,param_2 + *(int *)(param_1 + 0x11e4) * 2,
                      *(int *)(param_1 + 0x11ec) << 1);
  return;
}


