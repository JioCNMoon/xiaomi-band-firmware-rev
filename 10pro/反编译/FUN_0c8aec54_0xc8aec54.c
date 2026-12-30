// FUN_0c8aec54 @ 0xc8aec54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8aec54(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int **ppiVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  bool bVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int *piVar32;
  float unaff_s16;
  int *piStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  int *piStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  uint uStack_140;
  undefined1 uStack_13c;
  undefined2 uStack_13b;
  undefined1 uStack_139;
  uint uStack_138;
  uint uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  int iStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined *puStack_f0;
  int iStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  int iStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  int iStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  uint uStack_5c;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  int iStack_30;
  
  puStack_f0 = &UNK_0c96cd19;
  uStack_c0 = 2;
  uStack_dc = 2;
  iStack_f4 = 30000;
  uStack_13b = uRam2cca6618;
  uStack_138 = uStack_138 & 0xffffff00;
  uStack_140 = CONCAT31((int3)uRam2cca6614,0xe);
  uStack_13c = (undefined1)((uint)uRam2cca6614 >> 0x18);
  uStack_139 = uRam2cca661a;
  uStack_128 = CONCAT13(uRam2cca661a,CONCAT21(uRam2cca6618,uStack_13c));
  uStack_12c = uStack_140;
  uStack_124 = uStack_138;
  puStack_d4 = &UNK_0c96cded;
  puStack_d0 = &UNK_0c96cc55;
  uStack_cc = uStack_140;
  uStack_c4 = uStack_138;
  iStack_d8 = 0x71;
  iStack_ec = 0;
  uStack_e8 = 0;
  uStack_c8 = uStack_128;
  piVar5 = (int *)FUN_0c689664(0x10);
  *(undefined1 *)((int)piVar5 + 0xb) = 0;
  uVar3 = uRam2cca72ca;
  iVar15 = iRam2cca72c4;
  iVar16 = iRam2cca72c0;
  *(undefined2 *)(piVar5 + 2) = uRam2cca72c8;
  *piVar5 = iVar16;
  piVar5[1] = iVar15;
  *(undefined1 *)((int)piVar5 + 10) = uVar3;
  piVar6 = (int *)FUN_0c689664(0x10);
  *piVar6 = *piVar5;
  piVar6[1] = piVar5[1];
  piVar6[2] = piVar5[2];
  puStack_b8 = &UNK_0c96cc8d;
  puStack_b4 = &UNK_0c96cc9d;
  uStack_bc = 0xb;
  piStack_a8 = (int *)FUN_0c689664(0x10);
  piVar12 = (int *)0x8;
  uStack_b0 = 0x11;
  uStack_ac = 0xb;
  *piStack_a8 = *piVar6;
  piVar22 = piRam2013d2a4;
  piVar21 = (int *)0x2013d2a0;
  piStack_a8[1] = piVar6[1];
  uStack_a4 = 8;
  piStack_a8[2] = piVar6[2];
  if (piVar22 != (int *)0x0) {
    piVar13 = (int *)0x0;
    do {
      piVar12 = piRam2013d2a0;
      piRam2013d2a0[(int)piVar13] = 0;
      piVar24 = piRam2013d2a8;
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar22 != piVar13);
    piRam2013d2a8 = (int *)0x0;
    uRam2013d2ac = 0;
    if (piVar24 != (int *)0x0) {
      piVar13 = &iStack_d8;
      piVar22 = piVar5;
      piStack_150 = piVar6;
      piStack_14c = piVar5;
      do {
        piVar23 = piVar24;
        piVar32 = piVar23 + 2;
        piVar23[2] = piVar13[-7];
        piVar23[3] = piVar13[-6];
        piVar23[4] = piVar13[-5];
        piStack_144 = piVar13;
        FUN_0c15daf8(piVar23 + 5,piVar13 + -4);
        piVar12 = (int *)*piVar32;
        *(char *)(piVar23 + 8) = (char)piVar13[-1];
        piVar24 = (int *)*piVar23;
        piVar23[1] = (int)piVar12;
        if (piRam2013d2a4 == (int *)0x0) {
          fVar29 = (float)FPRoundInt((float)(uRam2013d2ac + 1) / fRam2013d2b0,0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (piVar6 < (int *)0x2) {
            piVar12 = (int *)FUN_0c689664(8);
            if (piRam2013d2a0 != (int *)0x0) {
              piVar6 = (int *)0x2;
              piVar5 = piRam2013d2a0;
              piRam2013d2a0 = piVar12;
              goto LAB_0c8b0212;
            }
            piVar6 = (int *)0x2;
            piRam2013d2a0 = piVar12;
            *piVar12 = 0;
            piRam2013d2a4 = (int *)0x2;
LAB_0c8b0228:
            iVar16 = 4;
            do {
              *(undefined4 *)((int)piRam2013d2a0 + iVar16) = 0;
              piVar12 = piRam2013d2a8;
              iVar16 = iVar16 + 4;
            } while (iVar16 != (int)piVar6 * 4);
            if (piRam2013d2a8 != (int *)0x0) {
              uVar25 = (int)piVar6 - 1;
              piVar5 = (int *)piRam2013d2a8[1];
              if ((uVar25 & (uint)piVar6) != 0) {
                if (piVar6 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar6 * ((uint)piVar5 / (uint)piVar6));
                }
                piRam2013d2a0[(int)piVar5] = 0x2013d2a8;
                piVar22 = (int *)*piVar12;
joined_r0x0c8b0260:
                if (piVar22 != (int *)0x0) {
                  do {
                    piVar32 = (int *)piVar22[1];
                    if (piVar6 <= piVar32) {
                      piVar32 = (int *)((int)piVar32 - (int)piVar6 * ((uint)piVar32 / (uint)piVar6))
                      ;
                    }
                    if (piVar32 != piVar5) {
                      if (piRam2013d2a0[(int)piVar32] != 0) goto code_r0x0c8b0270;
                      piRam2013d2a0[(int)piVar32] = (int)piVar12;
                    }
                    piVar7 = (int *)*piVar22;
                    piVar12 = piVar22;
                    piVar22 = piVar7;
                    piVar5 = piVar32;
                    if (piVar7 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b02a8;
              }
              goto LAB_0c8b0e54;
            }
          }
          else {
            if (piVar6 == (int *)0x0) {
              piVar6 = (int *)0x1;
            }
            if (((int)piVar6 - 1U & (uint)piVar6) != 0) goto LAB_0c8b0a42;
LAB_0c8b01fc:
            cVar28 = (int *)0x3fffffff < piVar6;
            piVar5 = piRam2013d2a4;
            if ((bool)cVar28) goto LAB_0c8b1392;
            piVar12 = (int *)FUN_0c689664((int)piVar6 << 2);
            bVar27 = piRam2013d2a0 != (int *)0x0;
            piVar5 = piRam2013d2a0;
            piRam2013d2a0 = piVar12;
            if (bVar27) {
LAB_0c8b0212:
              FUN_0c688864(piVar5,(int)piRam2013d2a4 << 2);
            }
            piRam2013d2a4 = piVar6;
            *piRam2013d2a0 = 0;
            if (piVar6 != (int *)0x1) goto LAB_0c8b0228;
            if (piRam2013d2a8 == (int *)0x0) goto LAB_0c8b02a8;
            uVar25 = 0;
            piVar5 = (int *)piRam2013d2a8[1];
LAB_0c8b0e54:
            piVar12 = piRam2013d2a8;
            piRam2013d2a0[(uint)piVar5 & uVar25] = 0x2013d2a8;
            uVar10 = (uint)piVar5 & uVar25;
            piVar6 = (int *)*piVar12;
            while (piVar5 = piVar6, piVar5 != (int *)0x0) {
              uVar20 = piVar5[1] & uVar25;
              if (uVar20 != uVar10) {
                if (piRam2013d2a0[uVar20] == 0) {
                  piRam2013d2a0[uVar20] = (int)piVar12;
                }
                else {
                  *piVar12 = *piVar5;
                  *piVar5 = *(int *)piRam2013d2a0[uVar20];
                  *(int **)piRam2013d2a0[uVar20] = piVar5;
                  piVar5 = piVar12;
                  uVar20 = uVar10;
                }
              }
              uVar10 = uVar20;
              piVar12 = piVar5;
              piVar6 = (int *)*piVar5;
            }
          }
LAB_0c8b02a8:
          uVar25 = (int)piRam2013d2a4 - 1;
          piVar12 = (int *)piVar23[1];
          piVar7 = (int *)((uint)piRam2013d2a4 & uVar25);
LAB_0c8b02b6:
          piVar5 = piRam2013d2a4;
          piVar22 = piRam2013d2a0;
          if (piVar7 == (int *)0x0) goto LAB_0c8b08ac;
          if (piRam2013d2a4 <= piVar12) {
            piVar12 = (int *)((int)piVar12 -
                             (int)piRam2013d2a4 * ((uint)piVar12 / (uint)piRam2013d2a4));
          }
          puVar17 = (undefined4 *)piRam2013d2a0[(int)piVar12];
          if (puVar17 != (undefined4 *)0x0) goto LAB_0c8b02d2;
LAB_0c8b08ba:
          *piVar23 = (int)piRam2013d2a8;
          piRam2013d2a8 = piVar23;
          piRam2013d2a0[(int)piVar12] = 0x2013d2a8;
          piVar6 = piRam2013d2a0;
          if (*piVar23 != 0) {
            piVar12 = *(int **)(*piVar23 + 4);
            if (piVar7 == (int *)0x0) {
              piVar12 = (int *)((uint)piVar12 & uVar25);
            }
            else if (piVar5 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar5 * ((uint)piVar12 / (uint)piVar5));
            }
            piRam2013d2a0[(int)piVar12] = (int)piVar23;
            piVar12 = piVar6;
          }
        }
        else {
          uVar25 = (int)piRam2013d2a4 - 1;
          piVar7 = (int *)((uint)piRam2013d2a4 & uVar25);
          piVar22 = piRam2013d2a0;
          if (piVar7 == (int *)0x0) {
            piVar26 = (int *)((uint)piVar12 & uVar25);
            piVar14 = (int *)piRam2013d2a0[(int)piVar26];
            if (piVar14 == (int *)0x0) goto LAB_0c8b0910;
LAB_0c8aedc4:
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) goto LAB_0c8b0910;
            piVar6 = piStack_150;
            piVar5 = piStack_14c;
            if (piVar7 == (int *)0x0) {
              do {
                while (piVar12 != (int *)piVar14[1]) {
                  if ((piVar26 != (int *)(uVar25 & (uint)piVar14[1])) ||
                     (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c8b0ace;
                }
                piVar22 = (int *)0x0;
                if (piVar14[2] == *piVar32) goto joined_r0x0c8aee04;
                piVar14 = (int *)*piVar14;
              } while (piVar14 != (int *)0x0);
LAB_0c8b0ace:
              piVar22 = (int *)0x0;
            }
            else {
              do {
                piVar11 = (int *)piVar14[1];
                piStack_148 = piVar7;
                if (piVar12 == piVar11) {
                  if (*piVar32 == piVar14[2]) goto joined_r0x0c8aee04;
                }
                else {
                  if (piRam2013d2a4 <= piVar11) {
                    piVar22 = (int *)((uint)piVar11 / (uint)piRam2013d2a4);
                    piVar11 = (int *)((int)piVar11 - (int)piRam2013d2a4 * (int)piVar22);
                  }
                  if (piVar26 != piVar11) break;
                }
                piVar14 = (int *)*piVar14;
              } while (piVar14 != (int *)0x0);
            }
            fVar30 = (float)(uRam2013d2ac + 1);
            fVar29 = (float)piRam2013d2a4 * fRam2013d2b0;
            if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
            goto LAB_0c8b080a;
            piVar7 = (int *)((uint)piRam2013d2a4 & uVar25);
            goto LAB_0c8b02b6;
          }
          piVar26 = piVar12;
          if (piRam2013d2a4 <= piVar12) {
            piVar26 = (int *)((int)piVar12 -
                             (int)piRam2013d2a4 * ((uint)piVar12 / (uint)piRam2013d2a4));
          }
          piVar14 = (int *)piRam2013d2a0[(int)piVar26];
          if (piVar14 != (int *)0x0) goto LAB_0c8aedc4;
LAB_0c8b0910:
          fVar30 = (float)(uRam2013d2ac + 1);
          if (-1 < (int)((uint)((float)piRam2013d2a4 * fRam2013d2b0 < fVar30) << 0x1f))
          goto LAB_0c8b02b6;
LAB_0c8b080a:
          piVar5 = (int *)((int)piRam2013d2a4 * 2);
          if (piRam2013d2a4 < (int *)0x3) {
            fVar29 = (float)FPRoundInt(fVar30 / fRam2013d2b0,0x20,1,0);
            piVar6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (piVar6 < (int *)((int)piVar5 + 1)) {
              piVar6 = (int *)((int)piVar5 + 1);
            }
            if (((int)piVar6 - 1U & (uint)piVar6) == 0) goto LAB_0c8b01fc;
LAB_0c8b0a42:
            piVar6 = (int *)FUN_0c14b6ec(piVar6);
LAB_0c8b083e:
            if (piRam2013d2a4 < piVar6) goto LAB_0c8b01fc;
            if (piVar6 < piRam2013d2a4) goto LAB_0c8b0848;
            goto LAB_0c8b02a8;
          }
          fVar29 = (float)FPRoundInt(fVar30 / fRam2013d2b0,0x20,1,0);
          piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (piVar7 != (int *)0x0) {
            piVar5 = (int *)((int)piVar5 + 1);
          }
          piVar6 = piVar5;
          if (piVar5 < piVar32) {
            piVar6 = piVar32;
          }
          if (piVar6 != (int *)0x1) {
            if (((int)piVar6 - 1U & (uint)piVar6) != 0) goto LAB_0c8b0a42;
            goto LAB_0c8b083e;
          }
          piVar6 = (int *)0x2;
LAB_0c8b0848:
          piVar5 = piRam2013d2a4;
          fVar29 = (float)FPRoundInt((float)uRam2013d2ac / fRam2013d2b0,0x20,1,0);
          piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar22 = piVar6;
          if (((int *)0x2 < piRam2013d2a4) && (((int)piRam2013d2a4 - 1U & (uint)piRam2013d2a4) == 0)
             ) {
            if ((int *)0x1 < piVar32) {
              piVar32 = (int *)(1 << (0x20U - LZCOUNT((int)piVar32 + -1) & 0xff));
              if (piVar6 < piVar32) goto LAB_0c8b0cac;
              goto LAB_0c8b0cb2;
            }
            if (piVar32 <= piVar6) goto LAB_0c8b087e;
            piVar22 = (int *)0x1;
LAB_0c8b0cba:
            piVar6 = (int *)FUN_0c689664((int)piVar22 * 4);
            piVar12 = piRam2013d2a0;
            bVar27 = piRam2013d2a0 != (int *)0x0;
            piRam2013d2a0 = piVar6;
            if (bVar27) {
              FUN_0c688864(piVar12,(int)piRam2013d2a4 << 2);
            }
            uVar25 = 0;
            piRam2013d2a4 = piVar22;
            *piRam2013d2a0 = 0;
            if (piVar22 == (int *)0x1) {
              if (piRam2013d2a8 != (int *)0x0) {
                piVar12 = (int *)piRam2013d2a8[1];
LAB_0c8b1306:
                piVar6 = piRam2013d2a8;
                piRam2013d2a0[(uint)piVar12 & uVar25] = 0x2013d2a8;
                uVar10 = (uint)piVar12 & uVar25;
                piVar12 = (int *)*piVar6;
                while (piVar5 = piVar12, piVar5 != (int *)0x0) {
                  uVar20 = piVar5[1] & uVar25;
                  if (uVar20 != uVar10) {
                    if (piRam2013d2a0[uVar20] == 0) {
                      piRam2013d2a0[uVar20] = (int)piVar6;
                    }
                    else {
                      *piVar6 = *piVar5;
                      *piVar5 = *(int *)piRam2013d2a0[uVar20];
                      *(int **)piRam2013d2a0[uVar20] = piVar5;
                      piVar5 = piVar6;
                      uVar20 = uVar10;
                    }
                  }
                  uVar10 = uVar20;
                  piVar6 = piVar5;
                  piVar12 = (int *)*piVar5;
                }
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)((int)piRam2013d2a0 + iVar16) = 0;
                piVar6 = piRam2013d2a8;
                iVar16 = iVar16 + 4;
              } while ((int)piVar22 * 4 != iVar16);
              if (piRam2013d2a8 != (int *)0x0) {
                uVar25 = (int)piVar22 - 1;
                piVar12 = (int *)piRam2013d2a8[1];
                if ((uVar25 & (uint)piVar22) == 0) goto LAB_0c8b1306;
                if (piVar22 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar22 * ((uint)piVar12 / (uint)piVar22));
                }
                piRam2013d2a0[(int)piVar12] = 0x2013d2a8;
LAB_0c8b0d1a:
                piVar32 = piVar12;
                piVar5 = piVar6;
                piVar6 = (int *)*piVar5;
                if (piVar6 != (int *)0x0) {
                  while( true ) {
                    piVar12 = (int *)piVar6[1];
                    if (piVar22 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)piVar22 * ((uint)piVar12 / (uint)piVar22));
                    }
                    if (piVar12 == piVar32) goto LAB_0c8b0d1a;
                    if (piRam2013d2a0[(int)piVar12] == 0) break;
                    *piVar5 = *piVar6;
                    *piVar6 = *(int *)piRam2013d2a0[(int)piVar12];
                    *(int **)piRam2013d2a0[(int)piVar12] = piVar6;
                    piVar6 = (int *)*piVar5;
                    if (piVar6 == (int *)0x0) goto LAB_0c8b02a8;
                  }
                  piRam2013d2a0[(int)piVar12] = (int)piVar5;
                  goto LAB_0c8b0d1a;
                }
              }
            }
            goto LAB_0c8b02a8;
          }
          piVar32 = (int *)FUN_0c14b6ec();
          if (piVar6 < piVar32) {
LAB_0c8b0cac:
            piVar22 = piVar32;
            if (piVar5 <= piVar32) goto LAB_0c8b02a8;
LAB_0c8b0cb2:
            cVar28 = (int *)0x3fffffff < piVar22;
            if ((bool)cVar28) goto LAB_0c8b1392;
            goto LAB_0c8b0cba;
          }
LAB_0c8b087e:
          piVar32 = piRam2013d2a0;
          if (piVar6 != (int *)0x0) goto LAB_0c8b0cb2;
          if (piRam2013d2a0 == (int *)0x0) {
            piVar22 = (int *)0x0;
            piRam2013d2a0 = piVar6;
          }
          else {
            piRam2013d2a0 = piVar6;
            FUN_0c688864(piVar32,(int)piRam2013d2a4 << 2);
            piVar22 = piRam2013d2a0;
          }
          uVar25 = 0xffffffff;
          piVar12 = (int *)piVar23[1];
          piVar5 = (int *)0x0;
          piRam2013d2a4 = piVar6;
LAB_0c8b08ac:
          piVar12 = (int *)((uint)piVar12 & uVar25);
          puVar17 = (undefined4 *)piVar22[(int)piVar12];
          piVar7 = (int *)0x0;
          if (puVar17 == (undefined4 *)0x0) goto LAB_0c8b08ba;
LAB_0c8b02d2:
          piVar12 = (int *)*puVar17;
          *piVar23 = (int)piVar12;
          *puVar17 = piVar23;
        }
        uRam2013d2ac = uRam2013d2ac + 1;
        piVar6 = piStack_150;
        piVar5 = piStack_14c;
joined_r0x0c8aee04:
        piStack_150 = piVar6;
        piStack_14c = piVar5;
        if (piVar24 == (int *)0x0) {
          if (piStack_144 != &uStack_a0) goto LAB_0c8aeeaa;
          goto joined_r0x0c8aee64;
        }
        piVar13 = piVar13 + 7;
      } while (piVar13 != &iStack_84);
      piVar22 = (int *)*piVar24;
      piVar12 = (int *)(uint)*(byte *)(piVar24 + 5);
      if ((int)piVar12 << 0x1f < 0) goto LAB_0c8aee3c;
      while (FUN_0c688864(piVar24,0x24), piVar24 = piVar22, piVar22 != (int *)0x0) {
        while( true ) {
          piVar22 = (int *)*piVar24;
          piVar12 = (int *)(uint)*(byte *)(piVar24 + 5);
          if (-1 < (int)piVar12 << 0x1f) break;
LAB_0c8aee3c:
          FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
          FUN_0c688864(piVar24,0x24);
          piVar24 = piVar22;
          if (piVar22 == (int *)0x0) goto LAB_0c8aee54;
        }
      }
LAB_0c8aee54:
      if (piStack_144 == &uStack_a0) {
joined_r0x0c8aee64:
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c688864(piStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c688864(uStack_c4,uStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          FUN_0c688864(uStack_e0,uStack_e8 & 0xfffffffe);
        }
        FUN_0c688864(piVar6,0x10);
        FUN_0c688864(piVar5,0x10);
        piVar6 = piRam2013d290;
        piVar5 = (int *)0x0;
        iStack_84 = 0xf5;
        piVar24 = &uStack_a0;
        uStack_a0 = 0xf4;
        puStack_80 = &UNK_0c96ccc5;
        piVar21 = (int *)0x2013d28c;
        puStack_7c = &UNK_0c96cea1;
        uStack_78 = 0;
        uStack_4c = 0xfc;
        uStack_68 = 0xfb;
        puStack_64 = &UNK_0c96d151;
        puStack_60 = &UNK_0c96cce1;
        uStack_5c = 0;
        puStack_48 = &UNK_0c96d045;
        puStack_44 = &UNK_0c96ccfd;
        piVar12 = (int *)&UNK_0c96c969;
        piStack_9c = (int *)&UNK_0c96cca9;
        uStack_94 = 0;
        uStack_88 = 0;
        uStack_6c = 0;
        uStack_50 = 0;
        uStack_40 = 0;
        uStack_34 = 0;
        puStack_98 = &UNK_0c96c969;
        piStack_144 = piVar24;
        if (piRam2013d290 != (int *)0x0) {
          do {
            piVar12 = piRam2013d28c;
            piRam2013d28c[(int)piVar5] = 0;
            piVar32 = piRam2013d294;
            piVar5 = (int *)((int)piVar5 + 1);
          } while (piVar6 != piVar5);
          piRam2013d294 = (int *)0x0;
          uRam2013d298 = 0;
          if (piVar32 != (int *)0x0) {
            piVar13 = &iStack_84;
            piStack_14c = piVar24;
            do {
              piVar5 = piVar32 + 2;
              piVar32[2] = piVar13[-7];
              piVar32[3] = piVar13[-6];
              piVar32[4] = piVar13[-5];
              piStack_144 = piVar13;
              FUN_0c15daf8(piVar32 + 5,piVar13 + -4);
              piVar22 = (int *)*piVar5;
              *(char *)(piVar32 + 8) = (char)piVar13[-1];
              piVar6 = (int *)*piVar32;
              piVar32[1] = (int)piVar22;
              if (piRam2013d290 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
                piVar5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar5 < (int *)0x2) {
                  piVar12 = (int *)FUN_0c689664(8);
                  if (piRam2013d28c != (int *)0x0) {
                    piVar5 = (int *)0x2;
                    piVar22 = piRam2013d28c;
                    piRam2013d28c = piVar12;
                    goto LAB_0c8b0348;
                  }
                  piVar5 = (int *)0x2;
                  piRam2013d28c = piVar12;
                  *piVar12 = 0;
                  piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
                  iVar16 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d28c + iVar16) = 0;
                    piVar12 = piRam2013d294;
                    iVar16 = iVar16 + 4;
                  } while (iVar16 != (int)piVar5 * 4);
                  if (piRam2013d294 != (int *)0x0) {
                    uVar25 = (int)piVar5 - 1;
                    piVar22 = (int *)piRam2013d294[1];
                    if ((uVar25 & (uint)piVar5) != 0) {
                      if (piVar5 <= piVar22) {
                        piVar22 = (int *)((int)piVar22 -
                                         (int)piVar5 * ((uint)piVar22 / (uint)piVar5));
                      }
                      piRam2013d28c[(int)piVar22] = 0x2013d294;
                      piVar24 = (int *)*piVar12;
joined_r0x0c8b039a:
                      if (piVar24 != (int *)0x0) {
                        do {
                          piVar23 = piVar24;
                          piVar7 = (int *)piVar23[1];
                          if (piVar5 <= piVar7) {
                            piVar7 = (int *)((int)piVar7 -
                                            (int)piVar5 * ((uint)piVar7 / (uint)piVar5));
                          }
                          if (piVar7 != piVar22) {
                            if (piRam2013d28c[(int)piVar7] != 0) goto code_r0x0c8b03b0;
                            piRam2013d28c[(int)piVar7] = (int)piVar12;
                          }
                          piVar24 = (int *)*piVar23;
                          piVar22 = piVar7;
                          piVar12 = piVar23;
                          if ((int *)*piVar23 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8b03ee;
                    }
                    goto LAB_0c8b0d6e;
                  }
                }
                else {
                  if (piVar5 == (int *)0x0) {
                    piVar5 = (int *)0x1;
                  }
                  if (((int)piVar5 - 1U & (uint)piVar5) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
                  cVar28 = (int *)0x3fffffff < piVar5;
                  piVar22 = piRam2013d290;
                  if ((bool)cVar28) goto LAB_0c8b1392;
                  piVar12 = (int *)FUN_0c689664((int)piVar5 << 2);
                  bVar27 = piRam2013d28c != (int *)0x0;
                  piVar22 = piRam2013d28c;
                  piRam2013d28c = piVar12;
                  if (bVar27) {
LAB_0c8b0348:
                    FUN_0c688864(piVar22,(int)piRam2013d290 << 2);
                  }
                  piRam2013d290 = piVar5;
                  *piRam2013d28c = 0;
                  if (piVar5 != (int *)0x1) goto LAB_0c8b035e;
                  if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
                  uVar25 = 0;
                  piVar22 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
                  piVar12 = piRam2013d294;
                  piRam2013d28c[(uint)piVar22 & uVar25] = 0x2013d294;
                  uVar10 = (uint)piVar22 & uVar25;
                  piVar5 = (int *)*piVar12;
                  while (piVar22 = piVar5, piVar22 != (int *)0x0) {
                    uVar20 = piVar22[1] & uVar25;
                    if (uVar20 != uVar10) {
                      if (piRam2013d28c[uVar20] == 0) {
                        piRam2013d28c[uVar20] = (int)piVar12;
                      }
                      else {
                        *piVar12 = *piVar22;
                        *piVar22 = *(int *)piRam2013d28c[uVar20];
                        *(int **)piRam2013d28c[uVar20] = piVar22;
                        piVar22 = piVar12;
                        uVar20 = uVar10;
                      }
                    }
                    uVar10 = uVar20;
                    piVar12 = piVar22;
                    piVar5 = (int *)*piVar22;
                  }
                }
LAB_0c8b03ee:
                piVar26 = (int *)((int)piRam2013d290 + -1);
                piVar22 = (int *)piVar32[1];
                piVar7 = (int *)((uint)piRam2013d290 & (uint)piVar26);
LAB_0c8b03fe:
                piVar24 = piRam2013d290;
                piVar23 = piRam2013d28c;
                if (piVar7 == (int *)0x0) goto LAB_0c8b079e;
                if (piRam2013d290 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 -
                                   (int)piRam2013d290 * ((uint)piVar22 / (uint)piRam2013d290));
                }
                puVar17 = (undefined4 *)piRam2013d28c[(int)piVar22];
                if (puVar17 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
                *piVar32 = (int)piRam2013d294;
                piRam2013d294 = piVar32;
                piRam2013d28c[(int)piVar22] = 0x2013d294;
                piVar5 = piRam2013d28c;
                piVar12 = piVar26;
                if (*piVar32 != 0) {
                  piVar12 = *(int **)(*piVar32 + 4);
                  if (piVar7 == (int *)0x0) {
                    piVar12 = (int *)((uint)piVar12 & (uint)piVar26);
                  }
                  else if (piVar24 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar24 * ((uint)piVar12 / (uint)piVar24))
                    ;
                  }
                  piRam2013d28c[(int)piVar12] = (int)piVar32;
                  piVar12 = piVar5;
                }
              }
              else {
                piVar26 = (int *)((int)piRam2013d290 + -1);
                piVar7 = (int *)((uint)piRam2013d290 & (uint)piVar26);
                piVar23 = piRam2013d28c;
                if (piVar7 == (int *)0x0) {
                  piVar14 = (int *)((uint)piVar22 & (uint)piVar26);
                  piVar11 = (int *)piRam2013d28c[(int)piVar14];
                  if (piVar11 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
                  piVar11 = (int *)*piVar11;
                  if (piVar11 == (int *)0x0) goto LAB_0c8b095e;
                  piVar24 = piStack_14c;
                  if (piVar7 == (int *)0x0) {
                    do {
                      while (piVar22 != (int *)piVar11[1]) {
                        piVar12 = (int *)((uint)piVar26 & (uint)piVar11[1]);
                        if ((piVar14 != piVar12) ||
                           (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8b0aa4;
                      }
                      piVar12 = (int *)*piVar5;
                      piVar23 = (int *)0x0;
                      if ((int *)piVar11[2] == piVar12) goto joined_r0x0c8af09a;
                      piVar11 = (int *)*piVar11;
                    } while (piVar11 != (int *)0x0);
LAB_0c8b0aa4:
                    piVar23 = (int *)0x0;
                  }
                  else {
                    do {
                      piVar12 = (int *)piVar11[1];
                      piStack_148 = piVar7;
                      if (piVar22 == piVar12) {
                        piVar12 = (int *)piVar11[2];
                        if ((int *)*piVar5 == piVar12) goto joined_r0x0c8af09a;
                      }
                      else {
                        if (piRam2013d290 <= piVar12) {
                          piVar23 = (int *)((uint)piVar12 / (uint)piRam2013d290);
                          piVar12 = (int *)((int)piVar12 - (int)piRam2013d290 * (int)piVar23);
                        }
                        if (piVar14 != piVar12) break;
                      }
                      piVar11 = (int *)*piVar11;
                    } while (piVar11 != (int *)0x0);
                  }
                  fVar30 = (float)(uRam2013d298 + 1);
                  fVar29 = (float)piRam2013d290 * fRam2013d29c;
                  if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                  goto LAB_0c8b06f2;
                  piVar7 = (int *)((uint)piRam2013d290 & (uint)piVar26);
                  goto LAB_0c8b03fe;
                }
                piVar14 = piVar22;
                if (piRam2013d290 <= piVar22) {
                  piVar14 = (int *)((int)piVar22 -
                                   (int)piRam2013d290 * ((uint)piVar22 / (uint)piRam2013d290));
                }
                piVar11 = (int *)piRam2013d28c[(int)piVar14];
                if (piVar11 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
                fVar30 = (float)(uRam2013d298 + 1);
                fVar29 = (float)piRam2013d290 * fRam2013d29c;
                piVar12 = piVar26;
                if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
                goto LAB_0c8b03fe;
LAB_0c8b06f2:
                piVar22 = (int *)((int)piRam2013d290 * 2);
                if (piRam2013d290 < (int *)0x3) {
                  fVar29 = (float)FPRoundInt(fVar30 / fRam2013d29c,0x20,1,0);
                  piVar5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if (piVar5 < (int *)((int)piVar22 + 1)) {
                    piVar5 = (int *)((int)piVar22 + 1);
                  }
                  if (((int)piVar5 - 1U & (uint)piVar5) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
                  piVar5 = (int *)FUN_0c14b6ec(piVar5);
LAB_0c8b0728:
                  if (piRam2013d290 < piVar5) goto LAB_0c8b0332;
                  if (piVar5 < piRam2013d290) goto LAB_0c8b0732;
                  goto LAB_0c8b03ee;
                }
                fVar29 = (float)FPRoundInt(fVar30 / fRam2013d29c,0x20,1,0);
                piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar7 != (int *)0x0) {
                  piVar22 = (int *)((int)piVar22 + 1);
                }
                piVar5 = piVar22;
                if (piVar22 < piVar24) {
                  piVar5 = piVar24;
                }
                if (piVar5 != (int *)0x1) {
                  if (((int)piVar5 - 1U & (uint)piVar5) != 0) goto LAB_0c8b0a70;
                  goto LAB_0c8b0728;
                }
                piVar5 = (int *)0x2;
LAB_0c8b0732:
                piVar22 = piRam2013d290;
                fVar29 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
                piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                piVar23 = piVar5;
                if (((int *)0x2 < piRam2013d290) &&
                   (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0)) {
                  if ((int *)0x1 < piVar24) {
                    piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                    if (piVar5 < piVar24) goto LAB_0c8b0be6;
                    goto LAB_0c8b0bec;
                  }
                  if (piVar24 <= piVar5) goto LAB_0c8b076e;
                  piVar23 = (int *)0x1;
LAB_0c8b0bf4:
                  piVar5 = (int *)FUN_0c689664((int)piVar23 * 4);
                  piVar12 = piRam2013d28c;
                  bVar27 = piRam2013d28c != (int *)0x0;
                  piRam2013d28c = piVar5;
                  if (bVar27) {
                    FUN_0c688864(piVar12,(int)piRam2013d290 << 2);
                  }
                  uVar25 = 0;
                  piRam2013d290 = piVar23;
                  *piRam2013d28c = 0;
                  if (piVar23 == (int *)0x1) {
                    if (piRam2013d294 != (int *)0x0) {
                      piVar12 = (int *)piRam2013d294[1];
LAB_0c8b1236:
                      piVar5 = piRam2013d294;
                      piRam2013d28c[(uint)piVar12 & uVar25] = 0x2013d294;
                      uVar10 = (uint)piVar12 & uVar25;
                      piVar12 = (int *)*piVar5;
                      while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                        uVar20 = piVar22[1] & uVar25;
                        if (uVar20 != uVar10) {
                          if (piRam2013d28c[uVar20] == 0) {
                            piRam2013d28c[uVar20] = (int)piVar5;
                          }
                          else {
                            *piVar5 = *piVar22;
                            *piVar22 = *(int *)piRam2013d28c[uVar20];
                            *(int **)piRam2013d28c[uVar20] = piVar22;
                            piVar22 = piVar5;
                            uVar20 = uVar10;
                          }
                        }
                        uVar10 = uVar20;
                        piVar5 = piVar22;
                        piVar12 = (int *)*piVar22;
                      }
                    }
                  }
                  else {
                    iVar16 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d28c + iVar16) = 0;
                      piVar5 = piRam2013d294;
                      iVar16 = iVar16 + 4;
                    } while ((int)piVar23 * 4 != iVar16);
                    if (piRam2013d294 != (int *)0x0) {
                      uVar25 = (int)piVar23 - 1;
                      piVar12 = (int *)piRam2013d294[1];
                      if ((uVar25 & (uint)piVar23) == 0) goto LAB_0c8b1236;
                      if (piVar23 <= piVar12) {
                        piVar12 = (int *)((int)piVar12 -
                                         (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
                      }
                      piRam2013d28c[(int)piVar12] = 0x2013d294;
                      piVar22 = (int *)*piVar5;
                      while (piVar24 = piVar22, piVar24 != (int *)0x0) {
                        piVar7 = (int *)piVar24[1];
                        if (piVar23 <= piVar7) {
                          piVar7 = (int *)((int)piVar7 -
                                          (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
                        }
                        if (piVar7 != piVar12) {
                          if (piRam2013d28c[(int)piVar7] == 0) {
                            piRam2013d28c[(int)piVar7] = (int)piVar5;
                          }
                          else {
                            *piVar5 = *piVar24;
                            *piVar24 = *(int *)piRam2013d28c[(int)piVar7];
                            *(int **)piRam2013d28c[(int)piVar7] = piVar24;
                            piVar24 = piVar5;
                            piVar7 = piVar12;
                          }
                        }
                        piVar12 = piVar7;
                        piVar5 = piVar24;
                        piVar22 = (int *)*piVar24;
                      }
                    }
                  }
                  goto LAB_0c8b03ee;
                }
                piVar24 = (int *)FUN_0c14b6ec();
                if (piVar5 < piVar24) {
LAB_0c8b0be6:
                  piVar23 = piVar24;
                  if (piVar22 <= piVar24) goto LAB_0c8b03ee;
LAB_0c8b0bec:
                  cVar28 = (int *)0x3fffffff < piVar23;
                  if ((bool)cVar28) goto LAB_0c8b1392;
                  goto LAB_0c8b0bf4;
                }
LAB_0c8b076e:
                piVar24 = piRam2013d28c;
                if (piVar5 != (int *)0x0) goto LAB_0c8b0bec;
                if (piRam2013d28c == (int *)0x0) {
                  piVar23 = (int *)0x0;
                  piRam2013d28c = piVar5;
                }
                else {
                  piRam2013d28c = piVar5;
                  FUN_0c688864(piVar24,(int)piRam2013d290 << 2);
                  piVar23 = piRam2013d28c;
                }
                piVar26 = (int *)0xffffffff;
                piVar22 = (int *)piVar32[1];
                piVar24 = (int *)0x0;
                piRam2013d290 = piVar5;
LAB_0c8b079e:
                piVar22 = (int *)((uint)piVar22 & (uint)piVar26);
                puVar17 = (undefined4 *)piVar23[(int)piVar22];
                piVar7 = (int *)0x0;
                if (puVar17 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
                piVar12 = (int *)*puVar17;
                *piVar32 = (int)piVar12;
                *puVar17 = piVar32;
              }
              uRam2013d298 = uRam2013d298 + 1;
              piVar24 = piStack_14c;
joined_r0x0c8af09a:
              piStack_14c = piVar24;
              if (piVar6 == (int *)0x0) {
                piVar12 = &iStack_30;
                if (piStack_144 != piVar12) goto LAB_0c8af222;
                goto joined_r0x0c8af0fc;
              }
              piVar13 = piVar13 + 7;
              piVar32 = piVar6;
            } while (piVar13 != (int *)&stack0xffffffec);
            bVar1 = *(byte *)(piVar6 + 5);
            piVar12 = (int *)*piVar6;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
                FUN_0c688864(piVar6,0x24);
              }
              else {
                FUN_0c688864(piVar6,0x24);
              }
              if (piVar12 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar12 + 5);
              piVar6 = piVar12;
              piVar12 = (int *)*piVar12;
            }
            piVar12 = &iStack_30;
            if (piStack_144 == piVar12) {
joined_r0x0c8af0fc:
              if ((int)(uStack_40 << 0x1f) < 0) {
                FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
              }
              if ((int)(uStack_5c << 0x1f) < 0) {
                FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
              }
              if ((int)(uStack_78 << 0x1f) < 0) {
                FUN_0c688864(uStack_70,uStack_78 & 0xfffffffe);
              }
              if ((int)(uStack_94 << 0x1f) < 0) {
                FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
              }
              iVar16 = iRam2013d27c;
              iStack_11c = iRam2cdb3308;
              uStack_118 = uRam2cdb330c;
              iStack_114 = iRam2cdb3310;
              uStack_110 = uRam2cdb3314;
              uStack_10c = uRam2cdb3318;
              uStack_108 = uRam2cdb331c;
              uStack_104 = uRam2cdb3320;
              uStack_100 = uRam2cdb3324;
              piVar21 = (int *)0x2013d278;
              uStack_fc = uRam2cdb3328;
              uStack_f8 = uRam2cdb332c;
              if (iRam2013d27c != 0) {
                iVar15 = 0;
                do {
                  *(undefined4 *)(iRam2013d278 + iVar15 * 4) = 0;
                  piVar22 = piRam2013d280;
                  iVar15 = iVar15 + 1;
                } while (iVar16 != iVar15);
                piRam2013d280 = (int *)0x0;
                uRam2013d284 = 0;
                if (piVar22 != (int *)0x0) {
                  unaff_s16 = 0.0;
                  piVar13 = &iStack_114;
                  piStack_158 = piVar24;
                  goto LAB_0c8af340;
                }
              }
              piVar22 = &iStack_11c;
LAB_0c8af4fc:
              piVar6 = piVar22 + 2;
              piStack_148 = piVar24;
LAB_0c8af506:
              do {
                piVar23 = piVar6;
                piVar12 = (int *)piVar21[1];
                piVar6 = (int *)(uint)*(ushort *)(piVar23 + -2);
                if (piVar12 == (int *)0x0) {
                  iVar16 = 0;
                }
                else {
                  uVar25 = (int)piVar12 - 1;
                  if (((uint)piVar12 & uVar25) == 0) {
                    piVar5 = (int *)((uint)piVar6 & uVar25);
                  }
                  else {
                    piVar5 = piVar6;
                    if (piVar12 <= piVar6) {
                      piVar5 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
                    }
                  }
                  iVar16 = (int)piVar5 << 2;
                  piVar13 = *(int **)(*piVar21 + (int)piVar5 * 4);
                  if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0))
                  {
                    if (((uint)piVar12 & uVar25) == 0) {
                      do {
                        while (piVar6 != (int *)piVar13[1]) {
                          if ((piVar5 != (int *)(uVar25 & (uint)piVar13[1])) ||
                             (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8af606;
                        }
                        if ((int *)(uint)*(ushort *)(piVar13 + 2) == piVar6) goto LAB_0c8af560;
                        piVar13 = (int *)*piVar13;
                      } while (piVar13 != (int *)0x0);
                    }
                    else {
                      do {
                        piVar24 = (int *)piVar13[1];
                        if (piVar6 == piVar24) {
                          if ((int *)(uint)*(ushort *)(piVar13 + 2) == piVar6) goto LAB_0c8af560;
                        }
                        else {
                          if (piVar12 <= piVar24) {
                            piVar24 = (int *)((int)piVar24 -
                                             (int)piVar12 * ((uint)piVar24 / (uint)piVar12));
                          }
                          if (piVar5 != piVar24) break;
                        }
                        piVar13 = (int *)*piVar13;
                      } while (piVar13 != (int *)0x0);
                    }
                  }
                }
LAB_0c8af606:
                piStack_144 = piVar12;
                piVar22 = (int *)FUN_0c689664(0x10);
                if (piVar22 + 2 != (int *)0x0) {
                  iVar15 = piVar23[-1];
                  piVar22[2] = piVar23[-2];
                  piVar22[3] = iVar15;
                }
                fVar29 = (float)piVar21[4];
                fVar31 = (float)(piVar21[3] + 1);
                fVar30 = (float)piStack_144 * fVar29;
                piVar22[1] = (int)piVar6;
                *piVar22 = 0;
                if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
                  if (piStack_144 == (int *)0x0) {
                    piVar12 = (int *)0x1;
                    goto LAB_0c8af7ea;
                  }
                  iVar15 = *piVar21;
                  piVar12 = piStack_144;
LAB_0c8af658:
                  puVar17 = *(undefined4 **)(iVar15 + iVar16);
                  if (puVar17 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
                  iVar19 = piVar21[2];
                  piVar21[2] = (int)piVar22;
                  *piVar22 = iVar19;
                  *(undefined4 *)(iVar15 + iVar16) = 0x2013d280;
                  if (*piVar22 != 0) {
                    piVar6 = *(int **)(*piVar22 + 4);
                    if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
                      piVar6 = (int *)((uint)piVar6 & (int)piVar12 - 1U);
                    }
                    else if (piVar12 <= piVar6) {
                      piVar6 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
                    }
                    piVar12 = (int *)*piVar21;
                    piVar12[(int)piVar6] = (int)piVar22;
                  }
                }
                else {
                  piVar12 = (int *)((int)piStack_144 * 2);
                  if (piStack_144 < (int *)0x3) {
                    piVar12 = (int *)((int)piVar12 + 1);
                  }
                  else if (((int)piStack_144 - 1U & (uint)piStack_144) != 0) {
                    piVar12 = (int *)((int)piVar12 + 1);
                  }
LAB_0c8af7ea:
                  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
                  piVar5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  if (piVar5 < piVar12) {
                    piVar5 = piVar12;
                  }
                  piVar13 = piVar23;
                  if (piVar5 == (int *)0x1) {
                    piVar12 = (int *)piVar21[1];
                    if ((int *)0x1 < piVar12) {
                      piVar5 = (int *)0x2;
                      goto LAB_0c8afbb8;
                    }
                    puVar17 = (undefined4 *)FUN_0c689664(8);
                    iVar16 = *piVar21;
                    *piVar21 = (int)puVar17;
                    if (iVar16 != 0) {
                      piVar5 = (int *)0x2;
                      goto LAB_0c8af82e;
                    }
                    piVar5 = (int *)0x2;
                    *puVar17 = 0;
                    piVar21[1] = 2;
LAB_0c8af844:
                    iVar16 = 4;
                    do {
                      *(undefined4 *)(*piVar21 + iVar16) = 0;
                      iVar16 = iVar16 + 4;
                    } while ((int)piVar5 * 4 - iVar16 != 0);
                    piVar12 = (int *)piVar21[2];
                    if (piVar12 != (int *)0x0) {
                      uVar25 = (int)piVar5 - 1;
                      piVar13 = (int *)piVar12[1];
                      if ((uVar25 & (uint)piVar5) != 0) {
                        if (piVar5 <= piVar13) {
                          piVar13 = (int *)((int)piVar13 -
                                           (int)piVar5 * ((uint)piVar13 / (uint)piVar5));
                        }
                        *(undefined4 *)(*piVar21 + (int)piVar13 * 4) = 0x2013d280;
                        piVar24 = (int *)*piVar12;
joined_r0x0c8af87a:
                        if (piVar24 != (int *)0x0) {
                          do {
                            piVar32 = piVar24;
                            piVar24 = (int *)piVar32[1];
                            if (piVar5 <= piVar24) {
                              piVar24 = (int *)((int)piVar24 -
                                               (int)piVar5 * ((uint)piVar24 / (uint)piVar5));
                            }
                            if (piVar24 != piVar13) {
                              if (*(int *)(*piVar21 + (int)piVar24 * 4) != 0) goto code_r0x0c8af890;
                              *(int **)(*piVar21 + (int)piVar24 * 4) = piVar12;
                            }
                            piVar13 = piVar24;
                            piVar24 = (int *)*piVar32;
                            piVar12 = piVar32;
                            if ((int *)*piVar32 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8af8ca;
                      }
LAB_0c8afefa:
                      *(undefined4 *)(*piVar21 + ((uint)piVar13 & uVar25) * 4) = 0x2013d280;
                      uVar10 = (uint)piVar13 & uVar25;
                      piVar5 = (int *)*piVar12;
                      while (piVar13 = piVar5, piVar13 != (int *)0x0) {
                        uVar20 = piVar13[1] & uVar25;
                        if (uVar20 != uVar10) {
                          if (*(int *)(*piVar21 + uVar20 * 4) == 0) {
                            *(int **)(*piVar21 + uVar20 * 4) = piVar12;
                          }
                          else {
                            *piVar12 = *piVar13;
                            *piVar13 = **(int **)(*piVar21 + uVar20 * 4);
                            **(undefined4 **)(*piVar21 + uVar20 * 4) = piVar13;
                            piVar13 = piVar12;
                            uVar20 = uVar10;
                          }
                        }
                        uVar10 = uVar20;
                        piVar12 = piVar13;
                        piVar5 = (int *)*piVar13;
                      }
                    }
LAB_0c8af8ca:
                    piVar12 = (int *)piVar21[1];
                  }
                  else {
                    if (((int)piVar5 - 1U & (uint)piVar5) != 0) {
                      piVar5 = (int *)FUN_0c14b6ec(piVar5);
                    }
                    piVar12 = (int *)piVar21[1];
                    if (piVar12 < piVar5) {
                      cVar28 = (int *)0x3fffffff < piVar5;
                      if ((bool)cVar28) goto LAB_0c8b1392;
                      puVar17 = (undefined4 *)FUN_0c689664((int)piVar5 << 2);
                      iVar16 = *piVar21;
                      *piVar21 = (int)puVar17;
                      if (iVar16 != 0) {
LAB_0c8af82e:
                        FUN_0c688864(iVar16,piVar21[1] << 2);
                        puVar17 = (undefined4 *)*piVar21;
                      }
                      piVar21[1] = (int)piVar5;
                      *puVar17 = 0;
                      if (piVar5 != (int *)0x1) goto LAB_0c8af844;
                      piVar12 = (int *)piVar21[2];
                      if (piVar12 != (int *)0x0) {
                        uVar25 = 0;
                        piVar13 = (int *)piVar12[1];
                        goto LAB_0c8afefa;
                      }
                      goto LAB_0c8af8ca;
                    }
LAB_0c8afbb8:
                    if (piVar5 < piVar12) {
                      fVar29 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,1,
                                                 0);
                      piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                      piVar24 = piVar5;
                      if ((piVar12 < (int *)0x3) || (((int)piVar12 - 1U & (uint)piVar12) != 0)) {
                        piStack_144 = piVar12;
                        piVar7 = (int *)FUN_0c14b6ec();
                        piVar32 = piStack_144;
                        if (piVar5 < piVar7) {
LAB_0c8afbf6:
                          piVar12 = piVar32;
                          piVar24 = piVar7;
                          if (piVar32 <= piVar7) goto LAB_0c8af8ca;
                        }
                        else {
LAB_0c8b010e:
                          if (piVar5 == (int *)0x0) {
                            iVar16 = *piVar21;
                            *piVar21 = 0;
                            if (iVar16 == 0) {
                              piVar21[1] = 0;
                              iVar15 = 0;
                            }
                            else {
                              FUN_0c688864(iVar16,piVar21[1] << 2);
                              iVar15 = *piVar21;
                              piVar21[1] = 0;
                            }
                            piVar12 = (int *)0x0;
                            iVar16 = (int)piVar6 << 2;
                            goto LAB_0c8af658;
                          }
                        }
LAB_0c8afbfc:
                        cVar28 = (int *)0x3fffffff < piVar24;
                        if ((bool)cVar28) goto LAB_0c8b1392;
                      }
                      else {
                        if ((int *)0x1 < piVar32) {
                          piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar32 + -1) & 0xff));
                          piVar32 = piVar12;
                          if (piVar5 < piVar7) goto LAB_0c8afbf6;
                          goto LAB_0c8afbfc;
                        }
                        if (piVar32 <= piVar5) goto LAB_0c8b010e;
                        piVar24 = (int *)0x1;
                      }
                      piStack_144 = piVar24;
                      puVar17 = (undefined4 *)FUN_0c689664((int)piVar24 * 4);
                      iVar16 = *piVar21;
                      *piVar21 = (int)puVar17;
                      if (iVar16 == 0) {
                        piVar21[1] = (int)piStack_144;
                      }
                      else {
                        FUN_0c688864(iVar16,piVar21[1] << 2);
                        puVar17 = (undefined4 *)*piVar21;
                        piVar21[1] = (int)piStack_144;
                      }
                      *puVar17 = 0;
                      if (piStack_144 == (int *)0x1) {
                        piVar12 = (int *)piVar21[2];
                        if (piVar12 != (int *)0x0) {
                          uVar25 = 0;
                          piVar5 = (int *)piVar12[1];
LAB_0c8b11ac:
                          *(undefined4 *)(*piVar21 + ((uint)piVar5 & uVar25) * 4) = 0x2013d280;
                          uVar10 = (uint)piVar5 & uVar25;
                          piVar5 = (int *)*piVar12;
                          while (piVar13 = piVar5, piVar13 != (int *)0x0) {
                            while (uVar20 = uVar25 & piVar13[1], uVar20 != uVar10) {
                              if (*(int *)(*piVar21 + uVar20 * 4) == 0) {
                                *(int **)(*piVar21 + uVar20 * 4) = piVar12;
                                break;
                              }
                              *piVar12 = *piVar13;
                              *piVar13 = **(int **)(*piVar21 + uVar20 * 4);
                              **(undefined4 **)(*piVar21 + uVar20 * 4) = piVar13;
                              piVar13 = (int *)*piVar12;
                              if (piVar13 == (int *)0x0) goto LAB_0c8af8ca;
                            }
                            uVar10 = uVar20;
                            piVar12 = piVar13;
                            piVar5 = (int *)*piVar13;
                          }
                        }
                      }
                      else {
                        iVar16 = 4;
                        do {
                          *(undefined4 *)(*piVar21 + iVar16) = 0;
                          iVar16 = iVar16 + 4;
                        } while ((int)piVar24 * 4 - iVar16 != 0);
                        piVar12 = (int *)piVar21[2];
                        if (piVar12 != (int *)0x0) {
                          uVar25 = (int)piStack_144 - 1;
                          piVar5 = (int *)piVar12[1];
                          if ((uVar25 & (uint)piStack_144) == 0) goto LAB_0c8b11ac;
                          if (piStack_144 <= piVar5) {
                            piVar5 = (int *)((int)piVar5 -
                                            (int)piStack_144 * ((uint)piVar5 / (uint)piStack_144));
                          }
                          *(undefined4 *)(*piVar21 + (int)piVar5 * 4) = 0x2013d280;
                          for (piVar13 = (int *)*piVar12; piVar13 != (int *)0x0;
                              piVar13 = (int *)*piVar13) {
                            piVar24 = (int *)piVar13[1];
                            if (piStack_144 <= piVar24) {
                              piVar24 = (int *)((int)piVar24 -
                                               (int)piStack_144 *
                                               ((uint)piVar24 / (uint)piStack_144));
                            }
                            if (piVar24 != piVar5) {
                              if (*(int *)(*piVar21 + (int)piVar24 * 4) == 0) {
                                *(int **)(*piVar21 + (int)piVar24 * 4) = piVar12;
                              }
                              else {
                                *piVar12 = *piVar13;
                                *piVar13 = **(undefined4 **)(*piVar21 + (int)piVar24 * 4);
                                **(int **)(*piVar21 + (int)piVar24 * 4) = (int)piVar13;
                                piVar13 = piVar12;
                                piVar24 = piVar5;
                              }
                            }
                            piVar12 = piVar13;
                            piVar5 = piVar24;
                          }
                        }
                      }
                      goto LAB_0c8af8ca;
                    }
                  }
                  iVar15 = *piVar21;
                  if (((int)piVar12 - 1U & (uint)piVar12) == 0) {
                    piVar6 = (int *)((uint)piVar6 & (int)piVar12 - 1U);
LAB_0c8afa78:
                    iVar16 = (int)piVar6 << 2;
                    goto LAB_0c8af658;
                  }
                  if (piVar6 < piVar12) goto LAB_0c8afa78;
                  iVar16 = ((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12)) * 4;
                  puVar17 = *(undefined4 **)(iVar15 + iVar16);
                  if (puVar17 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
                  piVar12 = (int *)*puVar17;
                  *piVar22 = (int)piVar12;
                  *puVar17 = piVar22;
                }
                piVar21[3] = piVar21[3] + 1;
                piVar6 = piVar23 + 2;
              } while (piVar23 != &iStack_f4);
              goto LAB_0c8af56c;
            }
          }
        }
LAB_0c8af222:
        piVar23 = piStack_144 + 7;
        piStack_14c = piVar24;
LAB_0c8af22a:
        do {
          piVar6 = piRam2013d290;
          piVar5 = (int *)piVar23[-7];
          if (piRam2013d290 == (int *)0x0) {
            piVar13 = (int *)0x0;
          }
          else {
            uVar25 = (int)piRam2013d290 - 1;
            piVar12 = (int *)((uint)piRam2013d290 & uVar25);
            if (piVar12 == (int *)0x0) {
              piVar22 = (int *)((uint)piVar5 & uVar25);
            }
            else {
              piVar22 = piVar5;
              if (piRam2013d290 <= piVar5) {
                piVar22 = (int *)((int)piVar5 -
                                 (int)piRam2013d290 * ((uint)piVar5 / (uint)piRam2013d290));
              }
            }
            piVar13 = (int *)((int)piVar22 << 2);
            if (((int *)piRam2013d28c[(int)piVar22] != (int *)0x0) &&
               (piVar24 = *(int **)piRam2013d28c[(int)piVar22], piVar24 != (int *)0x0)) {
              if (piVar12 == (int *)0x0) {
                do {
                  while (piVar5 != (int *)piVar24[1]) {
                    piVar12 = (int *)((uint)piVar24[1] & uVar25);
                    if ((piVar22 != piVar12) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                    goto LAB_0c8af454;
                  }
                  piVar12 = (int *)piVar24[2];
                  if (piVar5 == piVar12) goto LAB_0c8af2b4;
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
              else {
                do {
                  piVar12 = (int *)piVar24[1];
                  if (piVar5 == piVar12) {
                    piVar12 = (int *)piVar24[2];
                    if (piVar5 == piVar12) goto LAB_0c8af2b4;
                  }
                  else {
                    if (piRam2013d290 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)piRam2013d290 * ((uint)piVar12 / (uint)piRam2013d290));
                    }
                    if (piVar22 != piVar12) break;
                  }
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
            }
          }
LAB_0c8af454:
          piVar22 = (int *)FUN_0c689664(0x24);
          piVar24 = piVar22 + 2;
          if (piVar24 != (int *)0x0) {
            iVar16 = piVar23[-6];
            piVar22[2] = piVar23[-7];
            iVar15 = piVar23[-5];
            piVar22[3] = iVar16;
            piVar22[4] = iVar15;
            if ((int)((uint)*(byte *)(piVar23 + -4) << 0x1f) < 0) {
              piVar12 = (int *)piVar23[-3];
              piStack_144 = (int *)piVar23[-2];
              if (piVar12 < (int *)0xb) {
                *(char *)(piVar22 + 5) = (char)((int)piVar12 << 1);
                iVar16 = (int)piVar22 + 0x15;
                piStack_148 = piVar24;
              }
              else {
                cVar28 = (int *)0xffffffee < piVar12;
                piStack_154 = piVar24;
                if ((int *)0xffffffef < piVar12) goto LAB_0c8b1392;
                piStack_148 = (int *)((uint)(piVar12 + 4) & 0xfffffff0);
                piStack_150 = piVar12;
                iVar16 = FUN_0c689664(piStack_148);
                piStack_154[4] = (int)piStack_150;
                piStack_154[5] = iVar16;
                piStack_154[3] = (uint)piStack_148 | 1;
                piVar12 = piStack_150;
                piStack_148 = piStack_154;
              }
              func_0x0c4c7d80(iVar16,piStack_144,(int)piVar12 + 1);
              piVar24 = piStack_148;
            }
            else {
              iVar16 = piVar23[-3];
              iVar15 = piVar23[-2];
              piVar22[5] = piVar23[-4];
              piVar22[6] = iVar16;
              piVar22[7] = iVar15;
            }
            piVar12 = (int *)(uint)*(byte *)(piVar23 + -1);
            *(byte *)(piVar24 + 6) = *(byte *)(piVar23 + -1);
          }
          fVar29 = fRam2013d29c;
          fVar31 = (float)(uRam2013d298 + 1);
          fVar30 = (float)piVar6 * fRam2013d29c;
          piVar22[1] = (int)piVar5;
          *piVar22 = 0;
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
            piVar24 = piRam2013d28c;
            if (piVar6 == (int *)0x0) {
              piVar13 = (int *)0x1;
              goto LAB_0c8af6a6;
            }
LAB_0c8af4cc:
            puVar17 = *(undefined4 **)((int)piVar24 + (int)piVar13);
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
            piVar5 = piVar22;
            *piVar22 = (int)piRam2013d294;
            piRam2013d294 = piVar5;
            *(undefined4 *)((int)piVar24 + (int)piVar13) = 0x2013d294;
            piVar5 = piRam2013d28c;
            if (*piVar22 != 0) {
              piVar12 = *(int **)(*piVar22 + 4);
              if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
                piVar12 = (int *)((uint)piVar12 & (int)piVar6 - 1U);
              }
              else if (piVar6 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar6 * ((uint)piVar12 / (uint)piVar6));
              }
              piRam2013d28c[(int)piVar12] = (int)piVar22;
              piVar12 = piVar5;
            }
          }
          else {
            piVar13 = (int *)((int)piVar6 * 2);
            if (piVar6 < (int *)0x3) {
              piVar13 = (int *)((int)piVar13 + 1);
            }
            else if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
              piVar13 = (int *)((int)piVar13 + 1);
            }
LAB_0c8af6a6:
            fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
            piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (piVar32 < piVar13) {
              piVar32 = piVar13;
            }
            if (piVar32 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d290) {
                piVar32 = (int *)0x2;
                goto LAB_0c8afccc;
              }
              piVar12 = (int *)FUN_0c689664(8);
              if (piRam2013d28c != (int *)0x0) {
                piVar32 = (int *)0x2;
                piVar6 = piRam2013d28c;
                piRam2013d28c = piVar12;
                goto LAB_0c8af6ee;
              }
              piRam2013d28c = piVar12;
              *piVar12 = 0;
              piVar32 = (int *)0x2;
              piRam2013d290 = (int *)0x2;
LAB_0c8af708:
              iVar16 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar16) = 0;
                piVar12 = piRam2013d294;
                iVar16 = iVar16 + 4;
              } while ((int)piVar32 * 4 != iVar16);
              if (piRam2013d294 != (int *)0x0) {
                uVar25 = (int)piVar32 - 1;
                piVar6 = (int *)piRam2013d294[1];
                if ((uVar25 & (uint)piVar32) != 0) {
                  if (piVar32 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar32 * ((uint)piVar6 / (uint)piVar32));
                  }
                  piRam2013d28c[(int)piVar6] = 0x2013d294;
                  piVar13 = (int *)*piVar12;
joined_r0x0c8af740:
                  piVar24 = piVar12;
                  if (piVar13 != (int *)0x0) {
                    do {
                      piVar12 = piVar13;
                      piVar7 = (int *)piVar12[1];
                      if (piVar32 <= piVar7) {
                        piVar7 = (int *)((int)piVar7 - (int)piVar32 * ((uint)piVar7 / (uint)piVar32)
                                        );
                      }
                      if (piVar7 != piVar6) {
                        if (piRam2013d28c[(int)piVar7] != 0) goto code_r0x0c8af750;
                        piRam2013d28c[(int)piVar7] = (int)piVar24;
                      }
                      piVar13 = (int *)*piVar12;
                      piVar24 = piVar12;
                      piVar6 = piVar7;
                      if ((int *)*piVar12 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8af78a;
                }
LAB_0c8affd0:
                piVar12 = piRam2013d294;
                piRam2013d28c[(uint)piVar6 & uVar25] = 0x2013d294;
                uVar10 = (uint)piVar6 & uVar25;
                piVar6 = (int *)*piVar12;
                while (piVar13 = piVar6, piVar13 != (int *)0x0) {
                  uVar20 = piVar13[1] & uVar25;
                  if (uVar20 != uVar10) {
                    if (piRam2013d28c[uVar20] == 0) {
                      piRam2013d28c[uVar20] = (int)piVar12;
                    }
                    else {
                      *piVar12 = *piVar13;
                      *piVar13 = *(int *)piRam2013d28c[uVar20];
                      *(int **)piRam2013d28c[uVar20] = piVar13;
                      piVar13 = piVar12;
                      uVar20 = uVar10;
                    }
                  }
                  uVar10 = uVar20;
                  piVar12 = piVar13;
                  piVar6 = (int *)*piVar13;
                }
              }
            }
            else {
              if (((int)piVar32 - 1U & (uint)piVar32) != 0) {
                piVar32 = (int *)FUN_0c14b6ec(piVar32);
              }
              if (piRam2013d290 < piVar32) {
                cVar28 = (int *)0x3fffffff < piVar32;
                piVar6 = piRam2013d290;
                piVar13 = piVar32;
                if ((bool)cVar28) goto LAB_0c8b1392;
                piVar12 = (int *)FUN_0c689664((int)piVar32 << 2);
                bVar27 = piRam2013d28c != (int *)0x0;
                piVar6 = piRam2013d28c;
                piRam2013d28c = piVar12;
                if (bVar27) {
LAB_0c8af6ee:
                  FUN_0c688864(piVar6,(int)piRam2013d290 << 2);
                }
                piRam2013d290 = piVar32;
                *piRam2013d28c = 0;
                if (piVar32 != (int *)0x1) goto LAB_0c8af708;
                piVar12 = piRam2013d294;
                if (piRam2013d294 != (int *)0x0) {
                  uVar25 = 0;
                  piVar6 = (int *)piRam2013d294[1];
                  goto LAB_0c8affd0;
                }
              }
              else {
LAB_0c8afccc:
                piVar6 = piRam2013d290;
                if (piVar32 < piRam2013d290) {
                  fVar29 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
                  piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                  piVar24 = piVar32;
                  if ((piRam2013d290 < (int *)0x3) ||
                     (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
                    piVar13 = (int *)FUN_0c14b6ec();
                    if (piVar32 < piVar13) {
LAB_0c8afde6:
                      piVar24 = piVar13;
                      if (piVar6 <= piVar13) goto LAB_0c8af78a;
                    }
                    else {
LAB_0c8b015c:
                      piVar13 = piRam2013d28c;
                      if (piVar32 == (int *)0x0) {
                        if (piRam2013d28c == (int *)0x0) {
                          piVar24 = (int *)0x0;
                          piRam2013d28c = piVar32;
                        }
                        else {
                          piRam2013d28c = piVar32;
                          FUN_0c688864(piVar13,(int)piRam2013d290 << 2);
                          piVar24 = piRam2013d28c;
                        }
                        piVar6 = (int *)0x0;
                        piVar13 = (int *)((int)piVar5 << 2);
                        piRam2013d290 = piVar32;
                        goto LAB_0c8af4cc;
                      }
                    }
LAB_0c8afd12:
                    cVar28 = (int *)0x3fffffff < piVar24;
                    piVar13 = piVar32;
                    if ((bool)cVar28) goto LAB_0c8b1392;
                  }
                  else {
                    if ((int *)0x1 < piVar13) {
                      piVar12 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                      piVar13 = (int *)(1 << ((uint)piVar12 & 0xff));
                      if (piVar32 < piVar13) goto LAB_0c8afde6;
                      goto LAB_0c8afd12;
                    }
                    if (piVar13 <= piVar32) goto LAB_0c8b015c;
                    piVar24 = (int *)0x1;
                  }
                  piStack_144 = piVar24;
                  piVar6 = (int *)FUN_0c689664((int)piVar24 * 4);
                  piVar12 = piRam2013d28c;
                  bVar27 = piRam2013d28c != (int *)0x0;
                  piRam2013d28c = piVar6;
                  if (bVar27) {
                    FUN_0c688864(piVar12,(int)piRam2013d290 << 2);
                  }
                  uVar25 = 0;
                  piRam2013d290 = piStack_144;
                  *piRam2013d28c = 0;
                  if (piStack_144 == (int *)0x1) {
                    piVar12 = piRam2013d294;
                    if (piRam2013d294 != (int *)0x0) {
                      piVar6 = (int *)piRam2013d294[1];
                      goto LAB_0c8b1138;
                    }
                  }
                  else {
                    iVar16 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d28c + iVar16) = 0;
                      piVar13 = piRam2013d294;
                      iVar16 = iVar16 + 4;
                    } while ((int)piVar24 * 4 - iVar16 != 0);
                    piVar12 = piRam2013d294;
                    if (piRam2013d294 != (int *)0x0) {
                      uVar25 = (int)piStack_144 - 1;
                      piVar6 = (int *)piRam2013d294[1];
                      if ((uVar25 & (uint)piStack_144) != 0) {
                        if (piStack_144 <= piVar6) {
                          piVar6 = (int *)((int)piVar6 -
                                          (int)piStack_144 * ((uint)piVar6 / (uint)piStack_144));
                        }
                        piRam2013d28c[(int)piVar6] = 0x2013d294;
                        piVar24 = (int *)*piVar13;
joined_r0x0c8afd86:
                        piVar12 = piVar13;
                        if (piVar24 != (int *)0x0) {
                          do {
                            piVar12 = piVar24;
                            piVar32 = (int *)piVar12[1];
                            if (piStack_144 <= piVar32) {
                              piVar32 = (int *)((int)piVar32 -
                                               (int)piStack_144 *
                                               ((uint)piVar32 / (uint)piStack_144));
                            }
                            if (piVar32 != piVar6) {
                              if (piRam2013d28c[(int)piVar32] != 0) goto code_r0x0c8afd9e;
                              piRam2013d28c[(int)piVar32] = (int)piVar13;
                            }
                            piVar24 = (int *)*piVar12;
                            piVar13 = piVar12;
                            piVar6 = piVar32;
                            if ((int *)*piVar12 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8af78a;
                      }
LAB_0c8b1138:
                      piVar12 = piRam2013d294;
                      piRam2013d28c[(uint)piVar6 & uVar25] = 0x2013d294;
                      uVar10 = (uint)piVar6 & uVar25;
                      piVar6 = (int *)*piVar12;
                      while (piVar13 = piVar6, piVar13 != (int *)0x0) {
                        uVar20 = piVar13[1] & uVar25;
                        if (uVar20 != uVar10) {
                          if (piRam2013d28c[uVar20] == 0) {
                            piRam2013d28c[uVar20] = (int)piVar12;
                          }
                          else {
                            *piVar12 = *piVar13;
                            *piVar13 = *(int *)piRam2013d28c[uVar20];
                            *(int **)piRam2013d28c[uVar20] = piVar13;
                            piVar13 = piVar12;
                            uVar20 = uVar10;
                          }
                        }
                        uVar10 = uVar20;
                        piVar12 = piVar13;
                        piVar6 = (int *)*piVar13;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8af78a:
            piVar6 = piRam2013d290;
            piVar24 = piRam2013d28c;
            if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
              piVar5 = (int *)((uint)piVar5 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
              piVar13 = (int *)((int)piVar5 << 2);
              goto LAB_0c8af4cc;
            }
            if (piVar5 < piRam2013d290) goto LAB_0c8afa7e;
            iVar16 = (int)piVar5 - (int)piRam2013d290 * ((uint)piVar5 / (uint)piRam2013d290);
            piVar13 = (int *)(iVar16 * 4);
            puVar17 = (undefined4 *)piRam2013d28c[iVar16];
            if (puVar17 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
            piVar12 = (int *)*puVar17;
            *piVar22 = (int)piVar12;
            *puVar17 = piVar22;
          }
          uRam2013d298 = uRam2013d298 + 1;
          bVar27 = piVar23 != &iStack_30;
          piVar23 = piVar23 + 7;
          piVar24 = piStack_14c;
        } while (bVar27);
        goto joined_r0x0c8af0fc;
      }
      goto LAB_0c8aeeaa;
    }
  }
  piStack_144 = &iStack_f4;
LAB_0c8aeeaa:
  piVar22 = piStack_144 + 7;
  piStack_150 = piVar6;
  piStack_14c = piVar5;
LAB_0c8aeeb4:
  do {
    piVar23 = piVar22;
    piVar6 = piRam2013d2a4;
    piVar5 = (int *)piVar23[-7];
    if (piRam2013d2a4 == (int *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      uVar25 = (int)piRam2013d2a4 - 1;
      piVar12 = (int *)((uint)piRam2013d2a4 & uVar25);
      if (piVar12 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar5 & uVar25);
      }
      else {
        piVar22 = piVar5;
        if (piRam2013d2a4 <= piVar5) {
          piVar22 = (int *)((int)piVar5 - (int)piRam2013d2a4 * ((uint)piVar5 / (uint)piRam2013d2a4))
          ;
        }
      }
      piVar13 = (int *)((int)piVar22 << 2);
      if (((int *)piRam2013d2a0[(int)piVar22] != (int *)0x0) &&
         (piVar24 = *(int **)piRam2013d2a0[(int)piVar22], piVar24 != (int *)0x0)) {
        if (piVar12 == (int *)0x0) {
          do {
            while (piVar5 != (int *)piVar24[1]) {
              piVar12 = (int *)((uint)piVar24[1] & uVar25);
              if ((piVar22 != piVar12) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
              goto LAB_0c8af17e;
            }
            piVar12 = (int *)piVar24[2];
            if (piVar5 == piVar12) goto LAB_0c8aef38;
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
        else {
          do {
            piVar12 = (int *)piVar24[1];
            if (piVar5 == piVar12) {
              piVar12 = (int *)piVar24[2];
              if (piVar5 == piVar12) goto LAB_0c8aef38;
            }
            else {
              if (piRam2013d2a4 <= piVar12) {
                piVar12 = (int *)((int)piVar12 -
                                 (int)piRam2013d2a4 * ((uint)piVar12 / (uint)piRam2013d2a4));
              }
              if (piVar22 != piVar12) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
    }
LAB_0c8af17e:
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar24 = piVar22 + 2;
    if (piVar24 != (int *)0x0) {
      piVar22[2] = piVar23[-7];
      piVar22[4] = piVar23[-5];
      piVar22[3] = piVar23[-6];
      if ((int)((uint)*(byte *)(piVar23 + -4) << 0x1f) < 0) {
        piVar12 = (int *)piVar23[-3];
        piStack_144 = (int *)piVar23[-2];
        if (piVar12 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)piVar12 << 1);
          iVar16 = (int)piVar22 + 0x15;
          piStack_148 = piVar24;
        }
        else {
          cVar28 = (int *)0xffffffee < piVar12;
          piStack_158 = piVar24;
          if ((int *)0xffffffef < piVar12) goto LAB_0c8b1392;
          piStack_148 = (int *)((uint)(piVar12 + 4) & 0xfffffff0);
          piStack_154 = piVar12;
          iVar16 = FUN_0c689664(piStack_148);
          piStack_158[4] = (int)piStack_154;
          piStack_158[5] = iVar16;
          piStack_158[3] = (uint)piStack_148 | 1;
          piVar12 = piStack_154;
          piStack_148 = piStack_158;
        }
        func_0x0c4c7d80(iVar16,piStack_144,(int)piVar12 + 1);
        piVar24 = piStack_148;
      }
      else {
        iVar16 = piVar23[-3];
        iVar15 = piVar23[-2];
        piVar22[5] = piVar23[-4];
        piVar22[6] = iVar16;
        piVar22[7] = iVar15;
      }
      piVar12 = (int *)(uint)*(byte *)(piVar23 + -1);
      *(byte *)(piVar24 + 6) = *(byte *)(piVar23 + -1);
    }
    fVar29 = fRam2013d2b0;
    fVar31 = (float)(uRam2013d2ac + 1);
    fVar30 = (float)piVar6 * fRam2013d2b0;
    piVar22[1] = (int)piVar5;
    *piVar22 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      piVar24 = piRam2013d2a0;
      if (piVar6 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c8af928;
      }
LAB_0c8af1f6:
      puVar17 = *(undefined4 **)((int)piVar24 + (int)piVar13);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c8af200;
LAB_0c8afa3c:
      piVar5 = piVar22;
      *piVar22 = (int)piRam2013d2a8;
      piRam2013d2a8 = piVar5;
      *(undefined4 *)((int)piVar24 + (int)piVar13) = 0x2013d2a8;
      piVar5 = piRam2013d2a0;
      if (*piVar22 != 0) {
        piVar12 = *(int **)(*piVar22 + 4);
        if (((uint)piVar6 & (int)piVar6 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)piVar6 - 1U);
        }
        else if (piVar6 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar6 * ((uint)piVar12 / (uint)piVar6));
        }
        piRam2013d2a0[(int)piVar12] = (int)piVar22;
        piVar12 = piVar5;
      }
    }
    else {
      piVar13 = (int *)((int)piVar6 * 2);
      if (piVar6 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c8af928:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (piVar32 < piVar13) {
        piVar32 = piVar13;
      }
      if (piVar32 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d2a4) {
          piVar32 = (int *)0x2;
          goto LAB_0c8afa90;
        }
        piVar12 = (int *)FUN_0c689664(8);
        if (piRam2013d2a0 != (int *)0x0) {
          piVar32 = (int *)0x2;
          piVar6 = piRam2013d2a0;
          piRam2013d2a0 = piVar12;
          goto LAB_0c8af970;
        }
        piRam2013d2a0 = piVar12;
        *piVar12 = 0;
        piVar32 = (int *)0x2;
        piRam2013d2a4 = (int *)0x2;
LAB_0c8af98a:
        iVar16 = 4;
        do {
          *(undefined4 *)((int)piRam2013d2a0 + iVar16) = 0;
          piVar12 = piRam2013d2a8;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)piVar32 * 4);
        if (piRam2013d2a8 != (int *)0x0) {
          uVar25 = (int)piVar32 - 1;
          piVar6 = (int *)piRam2013d2a8[1];
          if ((uVar25 & (uint)piVar32) != 0) {
            if (piVar32 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar32 * ((uint)piVar6 / (uint)piVar32));
            }
            piRam2013d2a0[(int)piVar6] = 0x2013d2a8;
            piVar13 = (int *)*piVar12;
joined_r0x0c8af9c2:
            piVar24 = piVar12;
            if (piVar13 != (int *)0x0) {
              do {
                piVar12 = piVar13;
                piVar7 = (int *)piVar12[1];
                if (piVar32 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar32 * ((uint)piVar7 / (uint)piVar32));
                }
                if (piVar7 != piVar6) {
                  if (piRam2013d2a0[(int)piVar7] != 0) goto code_r0x0c8af9e0;
                  piRam2013d2a0[(int)piVar7] = (int)piVar24;
                }
                piVar13 = (int *)*piVar12;
                piVar24 = piVar12;
                piVar6 = piVar7;
                if ((int *)*piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8afa1a;
          }
LAB_0c8aff66:
          piVar12 = piRam2013d2a8;
          piRam2013d2a0[(uint)piVar6 & uVar25] = 0x2013d2a8;
          uVar10 = (uint)piVar6 & uVar25;
          piVar6 = (int *)*piVar12;
          while (piVar13 = piVar6, piVar13 != (int *)0x0) {
            uVar20 = piVar13[1] & uVar25;
            if (uVar20 != uVar10) {
              if (piRam2013d2a0[uVar20] == 0) {
                piRam2013d2a0[uVar20] = (int)piVar12;
              }
              else {
                *piVar12 = *piVar13;
                *piVar13 = *(int *)piRam2013d2a0[uVar20];
                *(int **)piRam2013d2a0[uVar20] = piVar13;
                piVar13 = piVar12;
                uVar20 = uVar10;
              }
            }
            uVar10 = uVar20;
            piVar12 = piVar13;
            piVar6 = (int *)*piVar13;
          }
        }
      }
      else {
        if (((int)piVar32 - 1U & (uint)piVar32) != 0) {
          piVar32 = (int *)FUN_0c14b6ec(piVar32);
        }
        if (piRam2013d2a4 < piVar32) {
          cVar28 = (int *)0x3fffffff < piVar32;
          piVar6 = piRam2013d2a4;
          piVar13 = piVar32;
          if ((bool)cVar28) goto LAB_0c8b1392;
          piVar12 = (int *)FUN_0c689664((int)piVar32 << 2);
          bVar27 = piRam2013d2a0 != (int *)0x0;
          piVar6 = piRam2013d2a0;
          piRam2013d2a0 = piVar12;
          if (bVar27) {
LAB_0c8af970:
            FUN_0c688864(piVar6,(int)piRam2013d2a4 << 2);
          }
          piRam2013d2a4 = piVar32;
          *piRam2013d2a0 = 0;
          if (piVar32 != (int *)0x1) goto LAB_0c8af98a;
          piVar12 = piRam2013d2a8;
          if (piRam2013d2a8 != (int *)0x0) {
            uVar25 = 0;
            piVar6 = (int *)piRam2013d2a8[1];
            goto LAB_0c8aff66;
          }
        }
        else {
LAB_0c8afa90:
          piVar6 = piRam2013d2a4;
          if (piVar32 < piRam2013d2a4) {
            fVar29 = (float)FPRoundInt((float)uRam2013d2ac / fRam2013d2b0,0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            piVar24 = piVar32;
            if ((piRam2013d2a4 < (int *)0x3) ||
               (((int)piRam2013d2a4 - 1U & (uint)piRam2013d2a4) != 0)) {
              piVar13 = (int *)FUN_0c14b6ec();
              if (piVar32 < piVar13) {
LAB_0c8afba8:
                piVar24 = piVar13;
                if (piVar6 <= piVar13) goto LAB_0c8afa1a;
              }
              else {
LAB_0c8b0130:
                piVar13 = piRam2013d2a0;
                if (piVar32 == (int *)0x0) {
                  if (piRam2013d2a0 == (int *)0x0) {
                    piVar24 = (int *)0x0;
                    piRam2013d2a0 = piVar32;
                  }
                  else {
                    piRam2013d2a0 = piVar32;
                    FUN_0c688864(piVar13,(int)piRam2013d2a4 << 2);
                    piVar24 = piRam2013d2a0;
                  }
                  piVar6 = (int *)0x0;
                  piVar13 = (int *)((int)piVar5 << 2);
                  piRam2013d2a4 = piVar32;
                  goto LAB_0c8af1f6;
                }
              }
LAB_0c8afad4:
              cVar28 = (int *)0x3fffffff < piVar24;
              piVar13 = piVar32;
              if ((bool)cVar28) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar13) {
                piVar12 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                piVar13 = (int *)(1 << ((uint)piVar12 & 0xff));
                if (piVar32 < piVar13) goto LAB_0c8afba8;
                goto LAB_0c8afad4;
              }
              if (piVar13 <= piVar32) goto LAB_0c8b0130;
              piVar24 = (int *)0x1;
            }
            piStack_144 = piVar24;
            piVar6 = (int *)FUN_0c689664((int)piVar24 * 4);
            piVar12 = piRam2013d2a0;
            bVar27 = piRam2013d2a0 != (int *)0x0;
            piRam2013d2a0 = piVar6;
            if (bVar27) {
              FUN_0c688864(piVar12,(int)piRam2013d2a4 << 2);
            }
            uVar25 = 0;
            piRam2013d2a4 = piStack_144;
            *piRam2013d2a0 = 0;
            if (piStack_144 == (int *)0x1) {
              piVar12 = piRam2013d2a8;
              if (piRam2013d2a8 != (int *)0x0) {
                piVar6 = (int *)piRam2013d2a8[1];
                goto LAB_0c8b10d0;
              }
            }
            else {
              iVar16 = 4;
              do {
                *(undefined4 *)((int)piRam2013d2a0 + iVar16) = 0;
                piVar13 = piRam2013d2a8;
                iVar16 = iVar16 + 4;
              } while ((int)piVar24 * 4 - iVar16 != 0);
              piVar12 = piRam2013d2a8;
              if (piRam2013d2a8 != (int *)0x0) {
                uVar25 = (int)piStack_144 - 1;
                piVar6 = (int *)piRam2013d2a8[1];
                if ((uVar25 & (uint)piStack_144) != 0) {
                  if (piStack_144 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 -
                                    (int)piStack_144 * ((uint)piVar6 / (uint)piStack_144));
                  }
                  piRam2013d2a0[(int)piVar6] = 0x2013d2a8;
                  piVar24 = (int *)*piVar13;
joined_r0x0c8afb48:
                  piVar12 = piVar13;
                  if (piVar24 != (int *)0x0) {
                    do {
                      piVar12 = piVar24;
                      piVar32 = (int *)piVar12[1];
                      if (piStack_144 <= piVar32) {
                        piVar32 = (int *)((int)piVar32 -
                                         (int)piStack_144 * ((uint)piVar32 / (uint)piStack_144));
                      }
                      if (piVar32 != piVar6) {
                        if (piRam2013d2a0[(int)piVar32] != 0) goto code_r0x0c8afb60;
                        piRam2013d2a0[(int)piVar32] = (int)piVar13;
                      }
                      piVar24 = (int *)*piVar12;
                      piVar13 = piVar12;
                      piVar6 = piVar32;
                      if ((int *)*piVar12 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8afa1a;
                }
LAB_0c8b10d0:
                piVar12 = piRam2013d2a8;
                piRam2013d2a0[(uint)piVar6 & uVar25] = 0x2013d2a8;
                uVar10 = (uint)piVar6 & uVar25;
                piVar6 = (int *)*piVar12;
                while (piVar13 = piVar6, piVar13 != (int *)0x0) {
                  uVar20 = piVar13[1] & uVar25;
                  if (uVar10 != uVar20) {
                    if (piRam2013d2a0[uVar20] == 0) {
                      piRam2013d2a0[uVar20] = (int)piVar12;
                    }
                    else {
                      *piVar12 = *piVar13;
                      *piVar13 = *(int *)piRam2013d2a0[uVar20];
                      *(int **)piRam2013d2a0[uVar20] = piVar13;
                      piVar13 = piVar12;
                      uVar20 = uVar10;
                    }
                  }
                  uVar10 = uVar20;
                  piVar12 = piVar13;
                  piVar6 = (int *)*piVar13;
                }
              }
            }
          }
        }
      }
LAB_0c8afa1a:
      piVar6 = piRam2013d2a4;
      piVar24 = piRam2013d2a0;
      if (((int)piRam2013d2a4 - 1U & (uint)piRam2013d2a4) == 0) {
        piVar5 = (int *)((uint)piVar5 & (int)piRam2013d2a4 - 1U);
LAB_0c8afa6e:
        piVar13 = (int *)((int)piVar5 << 2);
        goto LAB_0c8af1f6;
      }
      if (piVar5 < piRam2013d2a4) goto LAB_0c8afa6e;
      iVar16 = (int)piVar5 - (int)piRam2013d2a4 * ((uint)piVar5 / (uint)piRam2013d2a4);
      piVar13 = (int *)(iVar16 * 4);
      puVar17 = (undefined4 *)piRam2013d2a0[iVar16];
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c8afa3c;
LAB_0c8af200:
      piVar12 = (int *)*puVar17;
      *piVar22 = (int)piVar12;
      *puVar17 = piVar22;
    }
    uRam2013d2ac = uRam2013d2ac + 1;
    piVar22 = piVar23 + 7;
    piVar6 = piStack_150;
    piVar5 = piStack_14c;
  } while (piVar23 != &uStack_a0);
  goto joined_r0x0c8aee64;
code_r0x0c8b0270:
  *piVar12 = *piVar22;
  *piVar22 = *(int *)piRam2013d2a0[(int)piVar32];
  *(int **)piRam2013d2a0[(int)piVar32] = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c8b0260;
LAB_0c8aef38:
  piVar22 = piVar23 + 7;
  piVar6 = piStack_150;
  piVar5 = piStack_14c;
  if (piVar23 == &uStack_a0) goto joined_r0x0c8aee64;
  goto LAB_0c8aeeb4;
code_r0x0c8afb60:
  *piVar13 = *piVar12;
  *piVar12 = *(int *)piRam2013d2a0[(int)piVar32];
  *(int **)piRam2013d2a0[(int)piVar32] = piVar12;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8afb48;
code_r0x0c8af9e0:
  *piVar24 = *piVar12;
  *piVar12 = *(int *)piRam2013d2a0[(int)piVar7];
  *(int **)piRam2013d2a0[(int)piVar7] = piVar12;
  piVar13 = (int *)*piVar24;
  piVar12 = piVar24;
  goto joined_r0x0c8af9c2;
code_r0x0c8b03b0:
  *piVar12 = *piVar23;
  *piVar23 = *(int *)piRam2013d28c[(int)piVar7];
  *(int **)piRam2013d28c[(int)piVar7] = piVar23;
  piVar24 = (int *)*piVar12;
  goto joined_r0x0c8b039a;
LAB_0c8af2b4:
  bVar27 = piVar23 == &iStack_30;
  piVar23 = piVar23 + 7;
  piVar24 = piStack_14c;
  if (bVar27) goto joined_r0x0c8af0fc;
  goto LAB_0c8af22a;
code_r0x0c8afd9e:
  *piVar13 = *piVar12;
  *piVar12 = *(int *)piRam2013d28c[(int)piVar32];
  *(int **)piRam2013d28c[(int)piVar32] = piVar12;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8afd86;
code_r0x0c8af750:
  *piVar24 = *piVar12;
  *piVar12 = *(int *)piRam2013d28c[(int)piVar7];
  *(int **)piRam2013d28c[(int)piVar7] = piVar12;
  piVar13 = (int *)*piVar24;
  piVar12 = piVar24;
  goto joined_r0x0c8af740;
LAB_0c8af560:
  piVar6 = piVar23 + 2;
  if (piVar23 == &iStack_f4) {
LAB_0c8af56c:
    piVar32 = piVar23 + 2;
    piVar5 = piStack_148;
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    piVar32 = piRam2013d274;
    piVar6 = piRam2013d270;
    piVar21 = (int *)0x2013d26c;
    if (piRam2013d270 < (int *)0xb) {
      uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((int)piRam2013d270 << 1));
      puVar8 = (undefined *)((int)&uStack_a0 + 1);
    }
    else {
      cVar28 = (int *)0xffffffee < piRam2013d270;
      piVar13 = piRam2013d274;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar12 = piRam2013d270 + 4;
      puVar8 = (undefined *)FUN_0c689664((uint)piVar12 & 0xfffffff0);
      uStack_a0 = (uint)piVar12 & 0xfffffff0 | 1;
      piStack_9c = piVar6;
      puStack_98 = puVar8;
    }
    func_0x0c4c7d80(puVar8,piVar32,(int)piVar6 + 1);
LAB_0c8af580:
    piVar21 = (int *)0x2013d26c;
    uVar9 = FUN_0c8cb898();
    FUN_0c8ad4cc(piVar5,0x2013d2a0,uVar9);
    if ((int)(uStack_a0 << 0x1f) < 0) {
      FUN_0c688864(puStack_98,uStack_a0 & 0xfffffffe);
    }
    piVar22 = piRam2013d274;
    piVar6 = piRam2013d270;
    piVar12 = (int *)(iRam2013d26c << 0x1f);
    if ((int)piVar12 < 0) {
      if (piRam2013d270 < (int *)0xb) {
        uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((int)piRam2013d270 << 1));
        puVar8 = (undefined *)((int)&uStack_a0 + 1);
      }
      else {
        cVar28 = (int *)0xffffffee < piRam2013d270;
        piVar13 = piVar32;
        if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
          uVar9 = 0xc8b1397;
          uVar10 = heapcheck();
          iStack_170 = iRam0000001f;
          piVar24 = piRam0000001b;
          uVar25 = uRam00000017;
          iVar16 = iRam00000013;
          if (cVar28 != '\0') {
LAB_0c8b129c:
            piVar6 = (int *)piVar12[1];
LAB_0c8b129e:
            *(undefined4 *)(*piVar21 + ((uint)piVar6 & uVar10) * 4) = 0x2013d280;
            uVar25 = (uint)piVar6 & uVar10;
            piVar6 = (int *)*piVar12;
            while (piVar24 = piVar6, piVar24 != (int *)0x0) {
              uVar20 = piVar24[1] & uVar10;
              if (uVar20 != uVar25) {
                if (*(int *)(*piVar21 + uVar20 * 4) == 0) {
                  *(int **)(*piVar21 + uVar20 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar24;
                  *piVar24 = **(int **)(*piVar21 + uVar20 * 4);
                  **(undefined4 **)(*piVar21 + uVar20 * 4) = piVar24;
                  piVar24 = piVar12;
                  uVar20 = uVar25;
                }
              }
              uVar25 = uVar20;
              piVar12 = piVar24;
              piVar6 = (int *)*piVar24;
            }
LAB_0c8b055c:
            piVar6 = (int *)piVar21[1];
LAB_0c8b055e:
            piVar7 = (int *)((int)piVar6 + -1);
            piVar12 = (int *)piVar22[1];
            piVar26 = (int *)*piVar21;
            uVar25 = (uint)piVar6 & (uint)piVar7;
LAB_0c8b056c:
            if (uVar25 == 0) goto LAB_0c8b0682;
            if (piVar6 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar6 * ((uint)piVar12 / (uint)piVar6));
            }
            puVar17 = (undefined4 *)piVar26[(int)piVar12];
joined_r0x0c8b0584:
            if (puVar17 == (undefined4 *)0x0) {
              *piVar22 = piVar21[2];
              piVar21[2] = (int)piVar22;
              *(undefined4 *)(*piVar21 + (int)piVar12 * 4) = 0x2013d280;
              if (*piVar22 != 0) {
                piVar24 = *(int **)(*piVar22 + 4);
                if (uVar25 == 0) {
                  piVar24 = (int *)((uint)piVar24 & (uint)piVar7);
                }
                else if (piVar6 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar6 * ((uint)piVar24 / (uint)piVar6));
                }
                piVar12 = (int *)*piVar21;
                piVar12[(int)piVar24] = (int)piVar22;
              }
            }
            else {
              piVar12 = (int *)*puVar17;
              *piVar22 = (int)piVar12;
              *puVar17 = piVar22;
            }
            piVar21[3] = piVar21[3] + 1;
            piVar14 = piVar12;
            piVar32 = piVar13;
            piVar13 = piVar23;
            piVar24 = piStack_158;
joined_r0x0c8b059a:
            piVar22 = piVar5;
            piVar12 = piVar14;
            piVar23 = piVar13;
            piStack_158 = piVar24;
            if (piVar22 != (int *)0x0) {
              piVar13 = piVar13 + 2;
              if (&iStack_ec == piVar13) goto LAB_0c8af3de;
LAB_0c8af340:
              uVar2 = *(ushort *)(piVar13 + -2);
              iVar16 = piVar13[-1];
              *(ushort *)(piVar22 + 2) = uVar2;
              piVar22[3] = iVar16;
              piVar12 = (int *)(uint)uVar2;
              piVar5 = (int *)*piVar22;
              piVar22[1] = (int)piVar12;
              piVar6 = (int *)piVar21[1];
              piVar23 = piVar13;
              if (piVar6 != (int *)0x0) {
                piVar7 = (int *)((int)piVar6 + -1);
                uVar25 = (uint)piVar6 & (uint)piVar7;
                if (uVar25 == 0) {
                  piVar26 = (int *)*piVar21;
                  piVar11 = (int *)((uint)piVar12 & (uint)piVar7);
                  puVar17 = (undefined4 *)piVar26[(int)piVar11];
                }
                else {
                  piVar11 = piVar12;
                  if (piVar6 <= piVar12) {
                    piVar11 = (int *)((int)piVar12 - (int)piVar6 * ((uint)piVar12 / (uint)piVar6));
                  }
                  piVar26 = (int *)*piVar21;
                  puVar17 = (undefined4 *)piVar26[(int)piVar11];
                }
                piStack_144 = piVar7;
                if ((puVar17 != (undefined4 *)0x0) &&
                   (piVar18 = (int *)*puVar17, piVar18 != (int *)0x0)) {
                  piVar32 = piVar13;
                  piStack_148 = piVar22;
                  piStack_14c = piVar7;
                  piVar24 = piStack_158;
                  if (uVar25 != 0) {
                    do {
                      piVar14 = (int *)piVar18[1];
                      if (piVar12 == piVar14) {
                        piVar14 = (int *)(uint)*(ushort *)(piVar18 + 2);
                        if ((int *)(uint)*(ushort *)(piVar22 + 2) ==
                            (int *)(uint)*(ushort *)(piVar18 + 2)) goto joined_r0x0c8b059a;
                      }
                      else {
                        if (piVar6 <= piVar14) {
                          piVar14 = (int *)((int)piVar14 -
                                           (int)piVar6 * ((uint)piVar14 / (uint)piVar6));
                        }
                        if (piVar11 != piVar14) goto LAB_0c8b05c0;
                      }
                      piVar18 = (int *)*piVar18;
                      if (piVar18 == (int *)0x0) goto LAB_0c8b05c0;
                    } while( true );
                  }
                  do {
                    piStack_150 = (int *)0x0;
                    piStack_154 = piVar26;
                    if (piVar12 == (int *)piVar18[1]) {
                      piVar14 = piVar12;
                      if (*(ushort *)(piVar18 + 2) == *(ushort *)(piVar22 + 2))
                      goto joined_r0x0c8b059a;
                      piVar18 = (int *)*piVar18;
                    }
                    else {
                      if (piVar11 != (int *)((uint)piVar7 & (uint)piVar18[1])) goto LAB_0c8b05c0;
                      piVar18 = (int *)*piVar18;
                    }
                    if (piVar18 == (int *)0x0) goto LAB_0c8b05c0;
                  } while( true );
                }
                fVar29 = (float)piVar21[4];
                fVar31 = (float)(piVar21[3] + 1);
                if ((int)((uint)((float)piVar6 * fVar29 < fVar31) << 0x1f) < 0) goto LAB_0c8b05e6;
                goto LAB_0c8b056c;
              }
              fVar29 = (float)piVar21[4];
              fVar31 = (float)(piVar21[3] + 1);
              if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
                piVar24 = (int *)0x0;
                goto LAB_0c8b093c;
              }
              piVar32 = (int *)0x1;
              goto LAB_0c8b0466;
            }
            goto joined_r0x0c8b05a8;
          }
          uStack_16c = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_174 = piRam0000001b;
          piRam0000001b = (int *)0x0;
          if (iStack_170 != 0) {
            uVar10 = piVar24[1];
            if ((uVar25 & uVar25 - 1) == 0) {
              uVar10 = uVar10 & uVar25 - 1;
            }
            else if (uVar25 <= uVar10) {
              uVar10 = uVar10 - uVar25 * (uVar10 / uVar25);
            }
            *(int ***)(iVar16 + uVar10 * 4) = &piStack_174;
            if (iRam0000001f != 0) {
              uVar10 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar10 = uVar10 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar10) {
                uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
            }
          }
          piStack_168 = piVar21;
          piStack_164 = piVar6;
          puStack_160 = (undefined1 *)&piStack_158;
          uStack_15c = uVar9;
          if (piVar24 == (int *)0x0) goto LAB_0c8b1448;
          piVar12 = (int *)*piVar24;
          puStack_160 = (undefined1 *)&piStack_158;
          ppiVar4 = &piStack_158;
          if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
        piVar12 = piRam2013d270 + 4;
        puVar8 = (undefined *)FUN_0c689664((uint)piVar12 & 0xfffffff0);
        uStack_a0 = (uint)piVar12 & 0xfffffff0 | 1;
        piStack_9c = piVar6;
        puStack_98 = puVar8;
      }
      func_0x0c4c7d80(puVar8,piVar22,(int)piVar6 + 1);
    }
    else {
      *piVar5 = iRam2013d26c;
      piVar5[1] = (int)piRam2013d270;
      piVar5[2] = (int)piRam2013d274;
    }
    uVar9 = FUN_0c8cb898();
    FUN_0c8ae090(piVar5,0x2013d28c,uVar9);
    if (-1 < (int)(uStack_a0 << 0x1f)) {
      return;
    }
    FUN_0c688864(puStack_98,uStack_a0 & 0xfffffffe);
    return;
  }
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar12 = *piVar32;
  *piVar32 = **(int **)(*piVar21 + (int)piVar24 * 4);
  **(undefined4 **)(*piVar21 + (int)piVar24 * 4) = piVar32;
  piVar24 = (int *)*piVar12;
  goto joined_r0x0c8af87a;
LAB_0c8af3de:
  do {
    piVar6 = (int *)*piVar22;
    FUN_0c688864(piVar22,0x10);
    piVar22 = piVar6;
    piVar12 = piVar14;
    piVar23 = piVar13;
  } while (piVar6 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar22 = piVar32;
  if (piVar32 != &iStack_f4) goto LAB_0c8af4fc;
  piVar5 = piVar24;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  *piVar5 = iRam2013d26c;
  piVar5[1] = (int)piRam2013d270;
  piVar5[2] = (int)piRam2013d274;
  goto LAB_0c8af580;
LAB_0c8b05c0:
  fVar29 = (float)piVar21[4];
  fVar31 = (float)(piVar21[3] + 1);
  fVar30 = (float)piVar6 * fVar29;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c8b056c;
LAB_0c8b05e6:
  piVar24 = (int *)((int)piVar6 * 2);
  if (piVar6 < (int *)0x3) {
LAB_0c8b093c:
    piVar32 = (int *)((int)piVar24 + 1);
LAB_0c8b0466:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (piVar24 < piVar32) {
      piVar24 = piVar32;
    }
    if (piVar24 == (int *)0x1) {
      if (piVar6 < (int *)0x2) {
        puVar17 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *piVar21;
        *piVar21 = (int)puVar17;
        if (iVar16 != 0) {
          piVar24 = (int *)0x2;
          goto LAB_0c8b04ae;
        }
        *puVar17 = 0;
        piVar24 = (int *)0x2;
        piVar21[1] = 2;
        goto LAB_0c8b04c8;
      }
      piVar24 = (int *)0x2;
    }
    else {
LAB_0c8b0484:
      if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
        piVar24 = (int *)FUN_0c14b6ec(piVar24);
        piVar6 = (int *)piVar21[1];
      }
      if (piVar6 < piVar24) goto code_r0x0c8b0496;
    }
    if (piVar6 <= piVar24) goto LAB_0c8b055e;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (((uint)piVar7 & (uint)piVar6) != 0) {
      piVar24 = (int *)((int)piVar24 + 1);
    }
    if (piVar24 < piVar32) {
      piVar24 = piVar32;
    }
    if (piVar24 != (int *)0x1) goto LAB_0c8b0484;
    piVar24 = (int *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,1,0);
  piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if ((piVar6 < (int *)0x3) || (((int)piVar6 - 1U & (uint)piVar6) != 0)) {
    piVar32 = (int *)FUN_0c14b6ec();
    if (piVar32 <= piVar24) goto LAB_0c8b0654;
LAB_0c8b0b16:
    piVar24 = piVar32;
    if (piVar6 <= piVar32) goto LAB_0c8b055c;
  }
  else if (piVar32 < (int *)0x2) {
    if (piVar24 < piVar32) {
      piVar24 = (int *)0x1;
      goto LAB_0c8b0b24;
    }
LAB_0c8b0654:
    if (piVar24 == (int *)0x0) {
      iVar16 = *piVar21;
      *piVar21 = 0;
      if (iVar16 == 0) {
        piVar21[1] = 0;
        piVar26 = (int *)0x0;
      }
      else {
        FUN_0c688864(iVar16,piVar21[1] << 2);
        piVar26 = (int *)*piVar21;
        piVar21[1] = 0;
      }
      piVar6 = (int *)0x0;
      piVar7 = (int *)0xffffffff;
      piVar12 = (int *)piVar22[1];
LAB_0c8b0682:
      piVar12 = (int *)((uint)piVar12 & (uint)piVar7);
      puVar17 = (undefined4 *)piVar26[(int)piVar12];
      uVar25 = 0;
      goto joined_r0x0c8b0584;
    }
  }
  else {
    piVar12 = (int *)(0x20 - LZCOUNT((int)piVar32 + -1));
    piVar32 = (int *)(1 << ((uint)piVar12 & 0xff));
    if (piVar24 < piVar32) goto LAB_0c8b0b16;
  }
  cVar28 = (int *)0x3fffffff < piVar24;
  if ((bool)cVar28) goto LAB_0c8b1392;
LAB_0c8b0b24:
  piStack_144 = piVar24;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar24 * 4);
  iVar16 = *piVar21;
  *piVar21 = (int)puVar17;
  if (iVar16 == 0) {
    piVar21[1] = (int)piStack_144;
  }
  else {
    FUN_0c688864(iVar16,piVar21[1] << 2);
    puVar17 = (undefined4 *)*piVar21;
    piVar21[1] = (int)piStack_144;
  }
  uVar10 = 0;
  *puVar17 = 0;
  if (piStack_144 == (int *)0x1) {
    piVar12 = (int *)piVar21[2];
    if (piVar12 == (int *)0x0) goto LAB_0c8b055c;
    goto LAB_0c8b129c;
  }
  iVar16 = 4;
  do {
    *(undefined4 *)(*piVar21 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)piVar24 * 4 - iVar16 != 0);
  piVar12 = (int *)piVar21[2];
  if (piVar12 == (int *)0x0) goto LAB_0c8b055c;
  uVar10 = (int)piStack_144 - 1;
  piVar6 = (int *)piVar12[1];
  if ((uVar10 & (uint)piStack_144) != 0) {
    if (piStack_144 <= piVar6) {
      piVar6 = (int *)((int)piVar6 - (int)piStack_144 * ((uint)piVar6 / (uint)piStack_144));
    }
    *(undefined4 *)(*piVar21 + (int)piVar6 * 4) = 0x2013d280;
    for (piVar24 = (int *)*piVar12; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
      piVar32 = (int *)piVar24[1];
      if (piStack_144 <= piVar32) {
        piVar32 = (int *)((int)piVar32 - (int)piStack_144 * ((uint)piVar32 / (uint)piStack_144));
      }
      if (piVar32 != piVar6) {
        if (*(int *)(*piVar21 + (int)piVar32 * 4) == 0) {
          *(int **)(*piVar21 + (int)piVar32 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar24;
          *piVar24 = **(int **)(*piVar21 + (int)piVar32 * 4);
          **(undefined4 **)(*piVar21 + (int)piVar32 * 4) = piVar24;
          piVar24 = piVar12;
          piVar32 = piVar6;
        }
      }
      piVar12 = piVar24;
      piVar6 = piVar32;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
code_r0x0c8b0496:
  cVar28 = (int *)0x3fffffff < piVar24;
  if ((bool)cVar28) goto LAB_0c8b1392;
  puVar17 = (undefined4 *)FUN_0c689664((int)piVar24 << 2);
  iVar16 = *piVar21;
  *piVar21 = (int)puVar17;
  if (iVar16 != 0) {
LAB_0c8b04ae:
    FUN_0c688864(iVar16,piVar21[1] << 2);
    puVar17 = (undefined4 *)*piVar21;
  }
  uVar25 = 0;
  piVar21[1] = (int)piVar24;
  *puVar17 = 0;
  if (piVar24 == (int *)0x1) {
    piVar12 = (int *)piVar21[2];
    if (piVar12 == (int *)0x0) goto LAB_0c8b055c;
    piVar6 = (int *)piVar12[1];
    goto LAB_0c8b0dd8;
  }
LAB_0c8b04c8:
  iVar16 = 4;
  do {
    *(undefined4 *)(*piVar21 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while (iVar16 != (int)piVar24 * 4);
  piVar12 = (int *)piVar21[2];
  if (piVar12 != (int *)0x0) {
    uVar25 = (int)piVar24 - 1;
    piVar6 = (int *)piVar12[1];
    if ((uVar25 & (uint)piVar24) != 0) {
      if (piVar24 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar24 * ((uint)piVar6 / (uint)piVar24));
      }
      *(undefined4 *)(*piVar21 + (int)piVar6 * 4) = 0x2013d280;
      piVar32 = (int *)*piVar12;
joined_r0x0c8b0506:
      if (piVar32 != (int *)0x0) {
        do {
          piVar7 = piVar32;
          piVar26 = (int *)piVar7[1];
          if (piVar24 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar24 * ((uint)piVar26 / (uint)piVar24));
          }
          if (piVar26 != piVar6) {
            if (*(int *)(*piVar21 + (int)piVar26 * 4) != 0) goto code_r0x0c8b0524;
            *(int **)(*piVar21 + (int)piVar26 * 4) = piVar12;
          }
          piVar32 = (int *)*piVar7;
          piVar12 = piVar7;
          piVar6 = piVar26;
          if ((int *)*piVar7 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b055c;
    }
LAB_0c8b0dd8:
    *(undefined4 *)(*piVar21 + ((uint)piVar6 & uVar25) * 4) = 0x2013d280;
    uVar10 = (uint)piVar6 & uVar25;
    piVar6 = (int *)*piVar12;
    while (piVar24 = piVar6, piVar24 != (int *)0x0) {
      while (uVar20 = piVar24[1] & uVar25, uVar20 != uVar10) {
        if (*(int *)(*piVar21 + uVar20 * 4) == 0) {
          *(int **)(*piVar21 + uVar20 * 4) = piVar12;
          break;
        }
        *piVar12 = *piVar24;
        *piVar24 = **(int **)(*piVar21 + uVar20 * 4);
        **(undefined4 **)(*piVar21 + uVar20 * 4) = piVar24;
        piVar24 = (int *)*piVar12;
        if (piVar24 == (int *)0x0) goto LAB_0c8b055c;
      }
      uVar10 = uVar20;
      piVar12 = piVar24;
      piVar6 = (int *)*piVar24;
    }
  }
  goto LAB_0c8b055c;
code_r0x0c8b0524:
  *piVar12 = *piVar7;
  *piVar7 = **(int **)(*piVar21 + (int)piVar26 * 4);
  **(undefined4 **)(*piVar21 + (int)piVar26 * 4) = piVar7;
  piVar32 = (int *)*piVar12;
  goto joined_r0x0c8b0506;
LAB_0c8b1418:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar12;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,uVar25 << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar24;
    ppiVar4 = (int **)puStack_160;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    puStack_160 = (undefined1 *)ppiVar4;
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar12;
  } while( true );
}


