// FUN_0c4a856c @ 0xc4a856c  (thumb)

void FUN_0c4a856c(void)

{
  byte bVar1;
  uint uVar2;
  undefined1 auVar3 [4];
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  uint uStack_1ec;
  uint uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 auStack_1d4 [8];
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 auStack_1a0 [18];
  undefined4 uStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  undefined1 *puStack_144;
  int *piStack_140;
  int *piStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  uint uStack_12c;
  int *piStack_128;
  int *piStack_124;
  uint uStack_120;
  byte bStack_11c;
  undefined1 uStack_11b;
  undefined2 uStack_11a;
  undefined4 uStack_118;
  uint uStack_114;
  byte bStack_110;
  undefined1 uStack_10f;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_100;
  uint uStack_f4;
  undefined4 uStack_f0;
  uint uStack_dc;
  undefined4 uStack_d8;
  uint uStack_c4;
  undefined1 auStack_b4 [4];
  int *piStack_b0;
  int *piStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  
  piVar17 = piRam20103e58;
  piVar11 = (int *)0x0;
  uStack_11b = 0;
  uStack_120 = CONCAT31((int3)uRam2cc1bd54,8);
  bStack_11c = (byte)((uint)uRam2cc1bd54 >> 0x18);
  uStack_f0 = CONCAT22(uStack_11a,(ushort)bStack_11c);
  uStack_f4 = uStack_120;
  auStack_b4 = (undefined1  [4])0xa0;
  piStack_b0 = (int *)0xc4a6a29;
  piStack_ac = (int *)0xc4a6a45;
  uStack_a8 = uStack_120;
  uStack_a4 = uStack_f0;
  uStack_a0 = uStack_118;
  uStack_10f = 0;
  uStack_114 = CONCAT31((int3)uRam2cc1d6b8,8);
  bStack_110 = (byte)((uint)uRam2cc1d6b8 >> 0x18);
  uStack_d8 = CONCAT22(uStack_10e,(ushort)bStack_110);
  uStack_dc = uStack_114;
  uStack_9c = 2;
  uStack_94 = 0xc4a76b1;
  uStack_90 = 0xc4a7625;
  iStack_98 = 0xa3;
  uStack_80 = 2;
  uStack_78 = 0xc4a6aa1;
  uStack_108 = (uint)CONCAT21(uRam2cc1b9f4,4);
  uStack_74 = 0xc4a6abd;
  uStack_5c = 0xc4a6b09;
  uStack_58 = 0xc4a770d;
  uStack_40 = 0xc4a6a8d;
  uStack_60 = 0xa2;
  uStack_44 = 0x5f;
  uStack_3c = 0xc4a944d;
  uStack_7c = 0x5e;
  uStack_70 = 0;
  uStack_64 = 0x12;
  uStack_54 = 0;
  uStack_48 = 0x12;
  uStack_8c = uStack_114;
  uStack_88 = uStack_d8;
  uStack_84 = uStack_10c;
  uStack_c4 = uStack_108;
  uStack_2c = 0x12;
  uStack_38 = uStack_108;
  uStack_30 = uStack_100;
  if (piRam20103e58 != (int *)0x0) {
    do {
      piRam20103e54[(int)piVar11] = 0;
      piVar6 = piRam20103e5c;
      piVar11 = (int *)((int)piVar11 + 1);
    } while (piVar17 != piVar11);
    piRam20103e5c = (int *)0x0;
    uRam20103e60 = 0;
    if (piVar6 != (int *)0x0) {
      piVar11 = &iStack_98;
      piVar17 = piVar6;
      do {
        piVar18 = piVar17;
        piVar14 = piVar18 + 2;
        piVar18[2] = piVar11[-7];
        piVar18[3] = piVar11[-6];
        piVar18[4] = piVar11[-5];
        piStack_124 = piVar11;
        FUN_0c9c2ef4(piVar18 + 5,piVar11 + -4);
        piVar4 = (int *)*piVar14;
        *(char *)(piVar18 + 8) = (char)piVar11[-1];
        piVar17 = (int *)*piVar18;
        piVar18[1] = (int)piVar4;
        if (piRam20103e58 == (int *)0x0) {
          fVar23 = (float)FPRoundInt((float)(uRam20103e60 + 1) / fRam20103e64,0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (piVar14 < (int *)0x2) {
            piVar6 = (int *)FUN_0c9c1e5c(8);
            if (piRam20103e54 != (int *)0x0) {
              piVar14 = (int *)0x2;
              piVar4 = piRam20103e54;
              piRam20103e54 = piVar6;
              goto LAB_0c4a8ddc;
            }
            piVar14 = (int *)0x2;
            piRam20103e54 = piVar6;
            *piVar6 = 0;
            piRam20103e58 = (int *)0x2;
LAB_0c4a8df8:
            iVar9 = 4;
            do {
              *(undefined4 *)((int)piRam20103e54 + iVar9) = 0;
              piVar6 = piRam20103e5c;
              iVar9 = iVar9 + 4;
            } while (iVar9 != (int)piVar14 * 4);
            if (piRam20103e5c != (int *)0x0) {
              uVar19 = (int)piVar14 - 1;
              piVar4 = (int *)piRam20103e5c[1];
              if ((uVar19 & (uint)piVar14) != 0) {
                if (piVar14 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar14 * ((uint)piVar4 / (uint)piVar14));
                }
                piRam20103e54[(int)piVar4] = 0x20103e5c;
                piVar8 = (int *)*piVar6;
joined_r0x0c4a8e36:
                if (piVar8 != (int *)0x0) {
                  do {
                    piVar12 = (int *)piVar8[1];
                    if (piVar14 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 -
                                       (int)piVar14 * ((uint)piVar12 / (uint)piVar14));
                    }
                    if (piVar12 != piVar4) {
                      if (piRam20103e54[(int)piVar12] != 0) goto code_r0x0c4a8e48;
                      piRam20103e54[(int)piVar12] = (int)piVar6;
                    }
                    piVar16 = (int *)*piVar8;
                    piVar4 = piVar12;
                    piVar6 = piVar8;
                    piVar8 = piVar16;
                    if (piVar16 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c4a8e88;
              }
              goto LAB_0c4a917a;
            }
          }
          else {
            if (piVar14 == (int *)0x0) {
              piVar14 = (int *)0x1;
            }
            if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c4a905a;
LAB_0c4a8dc2:
            piVar4 = piRam20103e58;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c4a9446;
            piVar6 = (int *)FUN_0c9c1e5c((int)piVar14 << 2);
            bVar20 = piRam20103e54 != (int *)0x0;
            piVar4 = piRam20103e54;
            piRam20103e54 = piVar6;
            if (bVar20) {
LAB_0c4a8ddc:
              FUN_0c9c1eac(piVar4,(int)piRam20103e58 << 2);
            }
            piRam20103e58 = piVar14;
            *piRam20103e54 = 0;
            if (piVar14 != (int *)0x1) goto LAB_0c4a8df8;
            if (piRam20103e5c == (int *)0x0) goto LAB_0c4a8e88;
            uVar19 = 0;
            piVar4 = (int *)piRam20103e5c[1];
LAB_0c4a917a:
            piVar6 = piRam20103e5c;
            piRam20103e54[(uint)piVar4 & uVar19] = 0x20103e5c;
            uVar2 = (uint)piVar4 & uVar19;
            piVar4 = (int *)*piVar6;
            while (piVar14 = piVar4, piVar14 != (int *)0x0) {
              uVar15 = piVar14[1] & uVar19;
              if (uVar2 != uVar15) {
                if (piRam20103e54[uVar15] == 0) {
                  piRam20103e54[uVar15] = (int)piVar6;
                }
                else {
                  *piVar6 = *piVar14;
                  *piVar14 = *(int *)piRam20103e54[uVar15];
                  *(int **)piRam20103e54[uVar15] = piVar14;
                  uVar15 = uVar2;
                  piVar14 = piVar6;
                }
              }
              uVar2 = uVar15;
              piVar6 = piVar14;
              piVar4 = (int *)*piVar14;
            }
          }
LAB_0c4a8e88:
          uVar19 = (int)piRam20103e58 - 1;
          piVar4 = (int *)piVar18[1];
          piVar8 = (int *)((uint)piRam20103e58 & uVar19);
LAB_0c4a8e98:
          piVar12 = piRam20103e58;
          piVar6 = piRam20103e54;
          if (piVar8 == (int *)0x0) goto LAB_0c4a8fa0;
          if (piRam20103e58 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piRam20103e58 * ((uint)piVar4 / (uint)piRam20103e58)
                            );
          }
          piVar14 = (int *)piRam20103e54[(int)piVar4];
          if (piVar14 == (int *)0x0) goto LAB_0c4a8fae;
LAB_0c4a8eb2:
          *piVar18 = *piVar14;
          *piVar14 = (int)piVar18;
        }
        else {
          uVar19 = (int)piRam20103e58 - 1;
          piVar8 = (int *)((uint)piRam20103e58 & uVar19);
          piVar6 = piRam20103e54;
          if (piVar8 == (int *)0x0) {
            piStack_128 = (int *)((uint)piVar4 & uVar19);
LAB_0c4a86f4:
            piVar12 = (int *)piRam20103e54[(int)piStack_128];
            if (piVar12 == (int *)0x0) goto LAB_0c4a9002;
LAB_0c4a8702:
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c4a9002;
            if (piVar8 == (int *)0x0) {
              do {
                while (piVar4 != (int *)piVar12[1]) {
                  if ((piStack_128 != (int *)(uVar19 & (uint)piVar12[1])) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c4a908e;
                }
                piVar6 = (int *)0x0;
                piVar16 = piStack_128;
                if (piVar12[2] == *piVar14) goto LAB_0c4a8742;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
LAB_0c4a908e:
              piVar6 = (int *)0x0;
              piVar16 = piStack_128;
            }
            else {
              do {
                piVar13 = (int *)piVar12[1];
                piVar16 = piVar8;
                if (piVar4 == piVar13) {
                  if (*piVar14 == piVar12[2]) goto LAB_0c4a8742;
                }
                else {
                  if (piRam20103e58 <= piVar13) {
                    piVar6 = (int *)((uint)piVar13 / (uint)piRam20103e58);
                    piVar13 = (int *)((int)piVar13 - (int)piRam20103e58 * (int)piVar6);
                  }
                  if (piStack_128 != piVar13) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            piStack_128 = piVar16;
            fVar21 = (float)(uRam20103e60 + 1);
            fVar23 = (float)piRam20103e58 * fRam20103e64;
            if (fVar21 != fVar23 && fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23)))
            goto LAB_0c4a8efa;
            piVar8 = (int *)((uint)piRam20103e58 & uVar19);
            goto LAB_0c4a8e98;
          }
          piStack_128 = piVar4;
          if (piVar4 < piRam20103e58) goto LAB_0c4a86f4;
          piStack_128 = (int *)((int)piVar4 -
                               (int)piRam20103e58 * ((uint)piVar4 / (uint)piRam20103e58));
          piVar12 = (int *)piRam20103e54[(int)piStack_128];
          if (piVar12 != (int *)0x0) goto LAB_0c4a8702;
LAB_0c4a9002:
          fVar21 = (float)(uRam20103e60 + 1);
          if (-1 < (int)((uint)((float)piRam20103e58 * fRam20103e64 < fVar21) << 0x1f))
          goto LAB_0c4a8e98;
LAB_0c4a8efa:
          piVar4 = (int *)((int)piRam20103e58 * 2);
          if (piRam20103e58 < (int *)0x3) {
            fVar23 = (float)FPRoundInt(fVar21 / fRam20103e64,0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
            if (piVar14 < (int *)((int)piVar4 + 1)) {
              piVar14 = (int *)((int)piVar4 + 1);
            }
            if (((int)piVar14 - 1U & (uint)piVar14) == 0) goto LAB_0c4a8dc2;
LAB_0c4a905a:
            piVar14 = (int *)FUN_0c9b1a94(piVar14);
LAB_0c4a8f2e:
            if (piRam20103e58 < piVar14) goto LAB_0c4a8dc2;
            if (piVar14 < piRam20103e58) goto LAB_0c4a8f36;
            goto LAB_0c4a8e88;
          }
          fVar23 = (float)FPRoundInt(fVar21 / fRam20103e64,0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (piVar8 != (int *)0x0) {
            piVar4 = (int *)((int)piVar4 + 1);
          }
          piVar14 = piVar4;
          if (piVar4 < piVar12) {
            piVar14 = piVar12;
          }
          if (piVar14 != (int *)0x1) {
            if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c4a905a;
            goto LAB_0c4a8f2e;
          }
          piVar14 = (int *)0x2;
LAB_0c4a8f36:
          piVar4 = piRam20103e58;
          fVar23 = (float)FPRoundInt((float)uRam20103e60 / fRam20103e64,0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          piVar6 = piVar14;
          if (((int *)0x2 < piRam20103e58) && (((int)piRam20103e58 - 1U & (uint)piRam20103e58) == 0)
             ) {
            if ((int *)0x1 < piVar8) {
              piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
              if (piVar14 < piVar8) goto LAB_0c4a90a4;
              goto LAB_0c4a90aa;
            }
            if (piVar8 <= piVar14) goto LAB_0c4a8f6c;
            piVar6 = (int *)0x1;
LAB_0c4a90b2:
            piVar14 = (int *)FUN_0c9c1e5c((int)piVar6 * 4);
            piVar4 = piRam20103e54;
            bVar20 = piRam20103e54 != (int *)0x0;
            piRam20103e54 = piVar14;
            if (bVar20) {
              FUN_0c9c1eac(piVar4,(int)piRam20103e58 << 2);
            }
            uVar19 = 0;
            piRam20103e58 = piVar6;
            *piRam20103e54 = 0;
            if (piVar6 == (int *)0x1) {
              if (piRam20103e5c != (int *)0x0) {
                piVar4 = (int *)piRam20103e5c[1];
LAB_0c4a93d6:
                piVar6 = piRam20103e5c;
                piRam20103e54[(uint)piVar4 & uVar19] = 0x20103e5c;
                uVar2 = (uint)piVar4 & uVar19;
                piVar4 = (int *)*piVar6;
                while (piVar14 = piVar4, piVar14 != (int *)0x0) {
                  uVar15 = piVar14[1] & uVar19;
                  if (uVar15 != uVar2) {
                    if (piRam20103e54[uVar15] == 0) {
                      piRam20103e54[uVar15] = (int)piVar6;
                    }
                    else {
                      *piVar6 = *piVar14;
                      *piVar14 = *(int *)piRam20103e54[uVar15];
                      *(int **)piRam20103e54[uVar15] = piVar14;
                      uVar15 = uVar2;
                      piVar14 = piVar6;
                    }
                  }
                  uVar2 = uVar15;
                  piVar6 = piVar14;
                  piVar4 = (int *)*piVar14;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)piRam20103e54 + iVar9) = 0;
                piVar14 = piRam20103e5c;
                iVar9 = iVar9 + 4;
              } while ((int)piVar6 * 4 != iVar9);
              if (piRam20103e5c != (int *)0x0) {
                uVar19 = (int)piVar6 - 1;
                piVar4 = (int *)piRam20103e5c[1];
                if ((uVar19 & (uint)piVar6) == 0) goto LAB_0c4a93d6;
                if (piVar6 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar6 * ((uint)piVar4 / (uint)piVar6));
                }
                piRam20103e54[(int)piVar4] = 0x20103e5c;
LAB_0c4a9120:
                piVar12 = piVar14;
                piVar8 = piVar4;
                piVar14 = (int *)*piVar12;
                if (piVar14 != (int *)0x0) {
                  while( true ) {
                    piVar4 = (int *)piVar14[1];
                    if (piVar6 <= piVar4) {
                      piVar4 = (int *)((int)piVar4 - (int)piVar6 * ((uint)piVar4 / (uint)piVar6));
                    }
                    if (piVar4 == piVar8) goto LAB_0c4a9120;
                    if (piRam20103e54[(int)piVar4] == 0) break;
                    *piVar12 = *piVar14;
                    *piVar14 = *(int *)piRam20103e54[(int)piVar4];
                    *(int **)piRam20103e54[(int)piVar4] = piVar14;
                    piVar14 = (int *)*piVar12;
                    if (piVar14 == (int *)0x0) goto LAB_0c4a8e88;
                  }
                  piRam20103e54[(int)piVar4] = (int)piVar12;
                  goto LAB_0c4a9120;
                }
              }
            }
            goto LAB_0c4a8e88;
          }
          piVar8 = (int *)FUN_0c9b1a94();
          if (piVar14 < piVar8) {
LAB_0c4a90a4:
            piVar6 = piVar8;
            if (piVar4 <= piVar8) goto LAB_0c4a8e88;
LAB_0c4a90aa:
            if (piVar6 < (int *)0x40000000) goto LAB_0c4a90b2;
            goto LAB_0c4a9446;
          }
LAB_0c4a8f6c:
          piVar8 = piRam20103e54;
          if (piVar14 != (int *)0x0) goto LAB_0c4a90aa;
          if (piRam20103e54 == (int *)0x0) {
            piVar6 = (int *)0x0;
            piRam20103e54 = piVar14;
          }
          else {
            piRam20103e54 = piVar14;
            FUN_0c9c1eac(piVar8,(int)piRam20103e58 << 2);
            piVar6 = piRam20103e54;
          }
          uVar19 = 0xffffffff;
          piVar4 = (int *)piVar18[1];
          piVar12 = (int *)0x0;
          piRam20103e58 = piVar14;
LAB_0c4a8fa0:
          piVar4 = (int *)((uint)piVar4 & uVar19);
          piVar14 = (int *)piVar6[(int)piVar4];
          piVar8 = (int *)0x0;
          if (piVar14 != (int *)0x0) goto LAB_0c4a8eb2;
LAB_0c4a8fae:
          *piVar18 = (int)piRam20103e5c;
          piRam20103e5c = piVar18;
          piRam20103e54[(int)piVar4] = 0x20103e5c;
          if (*piVar18 != 0) {
            piVar4 = *(int **)(*piVar18 + 4);
            if (piVar8 == (int *)0x0) {
              piVar4 = (int *)((uint)piVar4 & uVar19);
            }
            else if (piVar12 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar12 * ((uint)piVar4 / (uint)piVar12));
            }
            piRam20103e54[(int)piVar4] = (int)piVar18;
          }
        }
        uRam20103e60 = uRam20103e60 + 1;
        piVar16 = piStack_128;
LAB_0c4a8742:
        piStack_128 = piVar16;
        if (piVar17 == (int *)0x0) goto LAB_0c4a878e;
        piVar11 = piVar11 + 7;
      } while (piVar11 != (int *)&stack0xfffffff4);
      bVar1 = *(byte *)(piVar17 + 5);
      piVar6 = piVar17;
      piVar17 = (int *)*piVar17;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar6[7],piVar6[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar6,0x24);
        }
        else {
          FUN_0c9c1eac(piVar6,0x24);
        }
        if (piVar17 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar17 + 5);
        piVar6 = piVar17;
        piVar17 = (int *)*piVar17;
      }
LAB_0c4a878e:
      if (piStack_124 == &iStack_28) {
LAB_0c4a8798:
        if ((int)(uStack_38 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
        }
        piVar17 = (int *)(uStack_54 << 0x1f);
        if ((int)piVar17 < 0) {
          FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
        }
        if ((int)(uStack_70 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
        }
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
        }
        piVar4 = piRam20103e4c;
        piVar14 = piRam20103e50;
        if ((int)(uStack_a8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
          piVar4 = piRam20103e4c;
          piVar14 = piRam20103e50;
        }
        piRam20103e4c = piVar4;
        piRam20103e50 = piVar14;
        auVar3 = (undefined1  [4])uRam20103e48;
        if ((int)(uRam20103e48 << 0x1f) < 0) {
          if (piVar4 < (int *)0xb) {
            auStack_b4._1_3_ = (undefined3)((uint)auStack_b4 >> 8);
            auStack_b4[0] = (char)((int)piVar4 << 1);
            piVar17 = (int *)(auStack_b4 + 1);
          }
          else {
            if ((int *)0xffffffef < piVar4) {
LAB_0c4a9446:
              uVar5 = 0xc4a944b;
              uVar24 = FUN_0ca47fd4();
              puVar7 = (uint *)((ulonglong)uVar24 >> 0x20);
              auStack_1a0[0] = 0x2cda9d54;
              uStack_1e0 = 0x2cda9d40;
              uStack_1dc = 0;
              piStack_150 = piVar4;
              piStack_14c = piVar17;
              piStack_148 = piVar14;
              puStack_144 = (undefined1 *)&piStack_130;
              piStack_140 = piVar11;
              piStack_13c = piVar18;
              piStack_138 = piVar6;
              uStack_134 = uVar5;
              FUN_0c9b2158(auStack_1a0,auStack_1d4);
              uStack_158 = 0;
              uStack_154 = 0xffffffff;
              uStack_1e0 = 0x2cda9dcc;
              auStack_1a0[0] = 0x2cda9df4;
              uStack_1d8 = 0x2cda9de0;
              FUN_0c9b2530(auStack_1d4);
              uStack_1b0 = 0;
              uStack_1ac = 0;
              uStack_1b4 = 0;
              uStack_1a8 = 0;
              uStack_1a4 = 0x18;
              auStack_1d4[0] = 0x2cda430c;
              FUN_0c9b28f4(&uStack_1d8,(int)*(short *)((int)uVar24 + 0xb4));
              FUN_0c3b0f18(&uStack_1ec,auStack_1d4);
              uStack_1d8 = 0x2cda9de0;
              auStack_1d4[0] = 0x2cda430c;
              uStack_1e0 = 0x2cda9dcc;
              auStack_1a0[0] = 0x2cda9df4;
              if ((int)(uStack_1b4 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_1ac,uStack_1b4 & 0xfffffffe);
              }
              FUN_0c9b240c(auStack_1d4);
              FUN_0c9b30c8(&uStack_1e0,0x2cda9d9c);
              FUN_0c9b2284(auStack_1a0);
              if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar7[2],*puVar7 & 0xfffffffe);
              }
              *puVar7 = uStack_1ec;
              puVar7[1] = uStack_1e8;
              puVar7[2] = uStack_1e4;
              return;
            }
            piVar17 = (int *)FUN_0c9c1e5c((uint)(piVar4 + 4) & 0xfffffff0);
            auStack_b4 = (undefined1  [4])((uint)(piVar4 + 4) & 0xfffffff0 | 1);
            piStack_b0 = piVar4;
            piStack_ac = piVar17;
          }
          func_0x0c595c58(piVar17,piVar14,(int)piVar4 + 1);
          auVar3 = auStack_b4;
          piVar4 = piStack_b0;
          piVar14 = piStack_ac;
        }
        piStack_ac = piVar14;
        piStack_b0 = piVar4;
        auStack_b4 = auVar3;
        uVar5 = FUN_0c439b3c();
        FUN_0c4a7cf8(auStack_b4,0x20103e54,uVar5);
        if ((int)auStack_b4 << 0x1f < 0) {
          FUN_0c9c1e9c(piStack_ac,(uint)auStack_b4 & 0xfffffffe);
          return;
        }
        return;
      }
      goto LAB_0c4a8808;
    }
  }
  piStack_124 = (int *)auStack_b4;
LAB_0c4a8808:
  piVar6 = piStack_124 + 7;
  piVar17 = (int *)*piStack_124;
  piVar4 = piRam20103e58;
  do {
    piVar18 = piVar4;
    piRam20103e58 = piVar4;
    if (piVar4 != (int *)0x0) {
      uVar19 = (int)piVar4 - 1;
      if (((uint)piVar4 & uVar19) == 0) {
        piVar11 = (int *)((uint)piVar17 & uVar19);
      }
      else {
        piVar11 = piVar17;
        if (piVar4 <= piVar17) {
          piVar11 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
        }
      }
      piVar18 = (int *)((int)piVar11 << 2);
      if (((int *)piRam20103e54[(int)piVar11] != (int *)0x0) &&
         (piVar14 = *(int **)piRam20103e54[(int)piVar11], piVar14 != (int *)0x0)) {
        if (((uint)piVar4 & uVar19) == 0) {
          do {
            if (piVar17 == (int *)piVar14[1]) {
              if (piVar17 == (int *)piVar14[2]) goto joined_r0x0c4a8982;
            }
            else if (piVar11 != (int *)((uint)piVar14[1] & uVar19)) break;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar14[1];
            if (piVar17 == piVar8) {
              if (piVar17 == (int *)piVar14[2]) goto joined_r0x0c4a8982;
            }
            else {
              if (piVar4 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar4 * ((uint)piVar8 / (uint)piVar4));
              }
              if (piVar11 != piVar8) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
    piVar14 = (int *)FUN_0c9c1e5c(0x24);
    piVar8 = piVar14 + 2;
    piVar11 = piVar6;
    if (piVar8 != (int *)0x0) {
      iVar9 = piVar6[-5];
      piVar14[2] = piVar6[-7];
      piVar14[4] = iVar9;
      bVar1 = *(byte *)(piVar6 + -4);
      piVar14[3] = piVar6[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar19 = piVar6[-3];
        piStack_124 = (int *)piVar6[-2];
        if (uVar19 < 0xb) {
          *(char *)(piVar14 + 5) = (char)(uVar19 << 1);
          iVar9 = (int)piVar14 + 0x15;
          piStack_128 = piVar8;
        }
        else {
          piStack_130 = piVar8;
          if (0xffffffef < uVar19) goto LAB_0c4a9446;
          piStack_128 = (int *)(uVar19 + 0x10 & 0xfffffff0);
          uStack_12c = uVar19;
          iVar9 = FUN_0c9c1e5c(piStack_128);
          piStack_130[4] = uStack_12c;
          piStack_130[5] = iVar9;
          piStack_130[3] = (uint)piStack_128 | 1;
          uVar19 = uStack_12c;
          piStack_128 = piStack_130;
        }
        func_0x0c595c58(iVar9,piStack_124,uVar19 + 1);
        piVar8 = piStack_128;
      }
      else {
        iVar9 = piVar6[-3];
        iVar10 = piVar6[-2];
        piVar14[5] = piVar6[-4];
        piVar14[6] = iVar9;
        piVar14[7] = iVar10;
      }
      *(char *)(piVar8 + 6) = (char)piVar6[-1];
    }
    fVar23 = fRam20103e64;
    fVar22 = (float)(uRam20103e60 + 1);
    fVar21 = (float)piVar4 * fRam20103e64;
    piVar14[1] = (int)piVar17;
    *piVar14 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      piVar8 = piRam20103e54;
      if (piVar4 == (int *)0x0) {
        piVar18 = (int *)0x1;
        goto LAB_0c4a899a;
      }
LAB_0c4a8938:
      piVar17 = *(int **)((int)piVar8 + (int)piVar18);
      if (piVar17 == (int *)0x0) goto LAB_0c4a8aba;
LAB_0c4a8942:
      *piVar14 = *piVar17;
      *piVar17 = (int)piVar14;
    }
    else {
      piVar18 = (int *)((int)piVar4 * 2);
      if (piVar4 < (int *)0x3) {
        piVar18 = (int *)((int)piVar18 + 1);
      }
      else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
        piVar18 = (int *)((int)piVar18 + 1);
      }
LAB_0c4a899a:
      fVar23 = (float)FPRoundInt(fVar22 / fVar23,0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (piVar12 < piVar18) {
        piVar12 = piVar18;
      }
      if (piVar12 == (int *)0x1) {
        if ((int *)0x1 < piRam20103e58) {
          piVar12 = (int *)0x2;
          goto LAB_0c4a8afe;
        }
        piVar11 = (int *)FUN_0c9c1e5c(8);
        if (piRam20103e54 != (int *)0x0) {
          piVar12 = (int *)0x2;
          piVar18 = piRam20103e54;
          piRam20103e54 = piVar11;
          goto LAB_0c4a89e8;
        }
        piRam20103e54 = piVar11;
        *piVar11 = 0;
        piVar12 = (int *)0x2;
        piRam20103e58 = (int *)0x2;
LAB_0c4a8a06:
        iVar9 = 4;
        do {
          *(undefined4 *)((int)piRam20103e54 + iVar9) = 0;
          piVar11 = piRam20103e5c;
          iVar9 = iVar9 + 4;
        } while ((int)piVar12 * 4 != iVar9);
        if (piRam20103e5c != (int *)0x0) {
          uVar19 = (int)piVar12 - 1;
          piVar18 = (int *)piRam20103e5c[1];
          if ((uVar19 & (uint)piVar12) != 0) {
            if (piVar12 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar12 * ((uint)piVar18 / (uint)piVar12));
            }
            piRam20103e54[(int)piVar18] = 0x20103e5c;
            piVar4 = (int *)*piVar11;
joined_r0x0c4a8a44:
            if (piVar4 != (int *)0x0) {
              do {
                piVar8 = (int *)piVar4[1];
                if (piVar12 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar12 * ((uint)piVar8 / (uint)piVar12));
                }
                if (piVar8 != piVar18) {
                  if (piRam20103e54[(int)piVar8] != 0) goto code_r0x0c4a8a56;
                  piRam20103e54[(int)piVar8] = (int)piVar11;
                }
                piVar16 = (int *)*piVar4;
                piVar18 = piVar8;
                piVar11 = piVar4;
                piVar4 = piVar16;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c4a8a96;
          }
LAB_0c4a8c94:
          piVar11 = piRam20103e5c;
          piRam20103e54[(uint)piVar18 & uVar19] = 0x20103e5c;
          uVar2 = (uint)piVar18 & uVar19;
          piVar18 = (int *)*piVar11;
          while (piVar4 = piVar18, piVar4 != (int *)0x0) {
            uVar15 = piVar4[1] & uVar19;
            if (uVar15 != uVar2) {
              if (piRam20103e54[uVar15] == 0) {
                piRam20103e54[uVar15] = (int)piVar11;
              }
              else {
                *piVar11 = *piVar4;
                *piVar4 = *(int *)piRam20103e54[uVar15];
                *(int **)piRam20103e54[uVar15] = piVar4;
                uVar15 = uVar2;
                piVar4 = piVar11;
              }
            }
            uVar2 = uVar15;
            piVar11 = piVar4;
            piVar18 = (int *)*piVar4;
          }
        }
      }
      else {
        if (((int)piVar12 - 1U & (uint)piVar12) != 0) {
          piVar12 = (int *)FUN_0c9b1a94(piVar12);
        }
        if (piRam20103e58 < piVar12) {
          piVar4 = piRam20103e58;
          piVar18 = piVar12;
          if ((int *)0x3fffffff < piVar12) goto LAB_0c4a9446;
          piVar11 = (int *)FUN_0c9c1e5c((int)piVar12 << 2);
          bVar20 = piRam20103e54 != (int *)0x0;
          piVar18 = piRam20103e54;
          piRam20103e54 = piVar11;
          if (bVar20) {
LAB_0c4a89e8:
            FUN_0c9c1eac(piVar18,(int)piRam20103e58 << 2);
          }
          piRam20103e58 = piVar12;
          *piRam20103e54 = 0;
          if (piVar12 != (int *)0x1) goto LAB_0c4a8a06;
          if (piRam20103e5c != (int *)0x0) {
            uVar19 = 0;
            piVar18 = (int *)piRam20103e5c[1];
            goto LAB_0c4a8c94;
          }
        }
        else {
LAB_0c4a8afe:
          piVar4 = piRam20103e58;
          if (piVar12 < piRam20103e58) {
            fVar23 = (float)FPRoundInt((float)uRam20103e60 / fRam20103e64,0x20,1,0);
            piVar18 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
            piVar8 = piVar12;
            if ((piRam20103e58 < (int *)0x3) ||
               (((int)piRam20103e58 - 1U & (uint)piRam20103e58) != 0)) {
              piVar18 = (int *)FUN_0c9b1a94();
              if (piVar12 < piVar18) {
LAB_0c4a8c2a:
                piVar8 = piVar18;
                if (piVar4 <= piVar18) goto LAB_0c4a8a96;
              }
              else {
LAB_0c4a8d52:
                piVar18 = piRam20103e54;
                if (piVar12 == (int *)0x0) {
                  if (piRam20103e54 == (int *)0x0) {
                    piVar8 = (int *)0x0;
                    piRam20103e54 = piVar12;
                  }
                  else {
                    piRam20103e54 = piVar12;
                    FUN_0c9c1eac(piVar18,(int)piRam20103e58 << 2);
                    piVar8 = piRam20103e54;
                  }
                  piVar4 = (int *)0x0;
                  piVar18 = (int *)((int)piVar17 << 2);
                  piRam20103e58 = piVar12;
                  goto LAB_0c4a8938;
                }
              }
LAB_0c4a8b42:
              piVar18 = piVar12;
              if ((int *)0x3fffffff < piVar8) goto LAB_0c4a9446;
            }
            else {
              if ((int *)0x1 < piVar18) {
                piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
                if (piVar12 < piVar18) goto LAB_0c4a8c2a;
                goto LAB_0c4a8b42;
              }
              if (piVar18 <= piVar12) goto LAB_0c4a8d52;
              piVar8 = (int *)0x1;
            }
            piStack_124 = piVar8;
            piVar18 = (int *)FUN_0c9c1e5c((int)piVar8 * 4);
            piVar11 = piRam20103e54;
            bVar20 = piRam20103e54 != (int *)0x0;
            piRam20103e54 = piVar18;
            if (bVar20) {
              FUN_0c9c1eac(piVar11,(int)piRam20103e58 << 2);
            }
            uVar19 = 0;
            piRam20103e58 = piStack_124;
            *piRam20103e54 = 0;
            if (piStack_124 == (int *)0x1) {
              if (piRam20103e5c != (int *)0x0) {
                piVar11 = (int *)piRam20103e5c[1];
                goto LAB_0c4a9360;
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)piRam20103e54 + iVar9) = 0;
                piVar18 = piRam20103e5c;
                iVar9 = iVar9 + 4;
              } while ((int)piVar8 * 4 - iVar9 != 0);
              if (piRam20103e5c != (int *)0x0) {
                uVar19 = (int)piStack_124 - 1;
                piVar11 = (int *)piRam20103e5c[1];
                if ((uVar19 & (uint)piStack_124) != 0) {
                  if (piStack_124 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 -
                                     (int)piStack_124 * ((uint)piVar11 / (uint)piStack_124));
                  }
                  piRam20103e54[(int)piVar11] = 0x20103e5c;
                  piVar4 = (int *)*piVar18;
joined_r0x0c4a8bc6:
                  if (piVar4 != (int *)0x0) {
                    do {
                      piVar8 = (int *)piVar4[1];
                      if (piStack_124 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 -
                                        (int)piStack_124 * ((uint)piVar8 / (uint)piStack_124));
                      }
                      if (piVar8 != piVar11) {
                        if (piRam20103e54[(int)piVar8] != 0) goto code_r0x0c4a8bde;
                        piRam20103e54[(int)piVar8] = (int)piVar18;
                      }
                      piVar12 = (int *)*piVar4;
                      piVar18 = piVar4;
                      piVar4 = piVar12;
                      piVar11 = piVar8;
                      if (piVar12 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4a8a96;
                }
LAB_0c4a9360:
                piVar18 = piRam20103e5c;
                piRam20103e54[(uint)piVar11 & uVar19] = 0x20103e5c;
                uVar2 = (uint)piVar11 & uVar19;
                piVar11 = (int *)*piVar18;
                while (piVar4 = piVar11, piVar4 != (int *)0x0) {
                  uVar15 = piVar4[1] & uVar19;
                  if (uVar15 != uVar2) {
                    if (piRam20103e54[uVar15] == 0) {
                      piRam20103e54[uVar15] = (int)piVar18;
                    }
                    else {
                      *piVar18 = *piVar4;
                      *piVar4 = *(int *)piRam20103e54[uVar15];
                      *(int **)piRam20103e54[uVar15] = piVar4;
                      piVar4 = piVar18;
                      uVar15 = uVar2;
                    }
                  }
                  uVar2 = uVar15;
                  piVar18 = piVar4;
                  piVar11 = (int *)*piVar4;
                }
              }
            }
          }
        }
      }
LAB_0c4a8a96:
      piVar4 = piRam20103e58;
      piVar8 = piRam20103e54;
      if (((int)piRam20103e58 - 1U & (uint)piRam20103e58) == 0) {
        piVar17 = (int *)((uint)piVar17 & (int)piRam20103e58 - 1U);
LAB_0c4a8aea:
        piVar18 = (int *)((int)piVar17 << 2);
        goto LAB_0c4a8938;
      }
      if (piVar17 < piRam20103e58) goto LAB_0c4a8aea;
      iVar9 = (int)piVar17 - (int)piRam20103e58 * ((uint)piVar17 / (uint)piRam20103e58);
      piVar18 = (int *)(iVar9 * 4);
      piVar17 = (int *)piRam20103e54[iVar9];
      if (piVar17 != (int *)0x0) goto LAB_0c4a8942;
LAB_0c4a8aba:
      piVar17 = piVar14;
      *piVar14 = (int)piRam20103e5c;
      piRam20103e5c = piVar17;
      *(undefined4 *)((int)piVar8 + (int)piVar18) = 0x20103e5c;
      if (*piVar14 != 0) {
        piVar17 = *(int **)(*piVar14 + 4);
        if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)piVar4 - 1U);
        }
        else if (piVar4 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar4 * ((uint)piVar17 / (uint)piVar4));
        }
        piRam20103e54[(int)piVar17] = (int)piVar14;
      }
    }
    uRam20103e60 = uRam20103e60 + 1;
joined_r0x0c4a8982:
    piVar11 = piVar6 + 7;
    if (piVar6 == &iStack_28) goto LAB_0c4a8798;
    piVar6 = piVar6 + 7;
    piVar17 = (int *)piVar6[-7];
    piVar4 = piRam20103e58;
  } while( true );
code_r0x0c4a8e48:
  *piVar6 = *piVar8;
  *piVar8 = *(int *)piRam20103e54[(int)piVar12];
  *(int **)piRam20103e54[(int)piVar12] = piVar8;
  piVar8 = (int *)*piVar6;
  goto joined_r0x0c4a8e36;
code_r0x0c4a8bde:
  *piVar18 = *piVar4;
  *piVar4 = *(int *)piRam20103e54[(int)piVar8];
  *(int **)piRam20103e54[(int)piVar8] = piVar4;
  piVar4 = (int *)*piVar18;
  goto joined_r0x0c4a8bc6;
code_r0x0c4a8a56:
  *piVar11 = *piVar4;
  *piVar4 = *(int *)piRam20103e54[(int)piVar8];
  *(int **)piRam20103e54[(int)piVar8] = piVar4;
  piVar4 = (int *)*piVar11;
  goto joined_r0x0c4a8a44;
}


