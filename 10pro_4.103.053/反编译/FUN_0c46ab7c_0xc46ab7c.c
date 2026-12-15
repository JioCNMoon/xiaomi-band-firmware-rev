// FUN_0c46ab7c @ 0xc46ab7c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c46ab7c(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint *extraout_r1;
  int *piVar8;
  int iVar9;
  byte *pbVar10;
  short sVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined1 *puVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  uint *puVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint *puStack_248;
  uint *puStack_244;
  uint *puStack_23c;
  uint *puStack_238;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  byte bStack_218;
  int iStack_214;
  uint uStack_210;
  uint uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  uint *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  byte bStack_1e0;
  int iStack_1dc;
  int *piStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  undefined1 *puStack_1cc;
  int *piStack_1c8;
  int *piStack_1c4;
  int *piStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  int *piStack_198;
  int *piStack_194;
  uint uStack_190;
  byte bStack_18c;
  undefined1 uStack_18b;
  undefined2 uStack_18a;
  undefined4 uStack_188;
  uint uStack_184;
  undefined1 uStack_180;
  undefined2 uStack_17f;
  undefined1 uStack_17d;
  uint uStack_17c;
  uint uStack_178;
  byte bStack_174;
  undefined1 uStack_173;
  undefined2 uStack_172;
  int *piStack_170;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  uint uStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  int iStack_108;
  undefined *puStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  int iStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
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
  undefined4 uStack_6c;
  uint uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  int iStack_28;
  
  piVar24 = piRam20103a58;
  piVar12 = (int *)0x0;
  iStack_108 = 0xf8;
  puStack_104 = &UNK_0c46cd29;
  uStack_100 = 0xc4688ed;
  uStack_fc = 0;
  iStack_124 = 0x120;
  uStack_10c = 2;
  uStack_f0 = 2;
  uStack_ec = 0x102;
  uStack_d4 = 2;
  piVar8 = (int *)0xc468b45;
  uStack_e8 = 0xc4688dd;
  uStack_e4 = 0xc468911;
  uStack_120 = 0xc468b05;
  uStack_118 = 0;
  uStack_e0 = 0;
  uStack_11c = 0xc468b45;
  if (piRam20103a58 != (int *)0x0) {
    do {
      piVar8 = piRam20103a54;
      piRam20103a54[(int)piVar12] = 0;
      piVar22 = piRam20103a5c;
      piVar12 = (int *)((int)piVar12 + 1);
    } while (piVar24 != piVar12);
    piRam20103a5c = (int *)0x0;
    uRam20103a60 = 0;
    if (piVar22 != (int *)0x0) {
      piVar12 = &iStack_108;
      piVar24 = piVar22;
      do {
        piVar23 = piVar24 + 2;
        piVar24[2] = piVar12[-7];
        piVar24[3] = piVar12[-6];
        piVar24[4] = piVar12[-5];
        piStack_194 = piVar12;
        FUN_0c9c2ef4(piVar24 + 5,piVar12 + -4);
        piVar4 = (int *)*piVar23;
        *(char *)(piVar24 + 8) = (char)piVar12[-1];
        piVar21 = (int *)*piVar24;
        piVar24[1] = (int)piVar4;
        if (piRam20103a58 == (int *)0x0) {
          fVar30 = (float)FPRoundInt((float)(uRam20103a60 + 1) / fRam20103a64,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (piVar23 < (int *)0x2) {
            piVar8 = (int *)FUN_0c9c1e5c(8);
            if (piRam20103a54 != (int *)0x0) {
              piVar23 = (int *)0x2;
              piVar22 = piRam20103a54;
              piRam20103a54 = piVar8;
              goto LAB_0c46beaa;
            }
            piVar23 = (int *)0x2;
            piRam20103a54 = piVar8;
            *piVar8 = 0;
            piRam20103a58 = (int *)0x2;
LAB_0c46bec6:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam20103a54 + iVar6) = 0;
              piVar8 = piRam20103a5c;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)piVar23 * 4);
            if (piRam20103a5c != (int *)0x0) {
              uVar25 = (int)piVar23 - 1;
              piVar22 = (int *)piRam20103a5c[1];
              if ((uVar25 & (uint)piVar23) != 0) {
                if (piVar23 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
                }
                piRam20103a54[(int)piVar22] = 0x20103a5c;
                piVar4 = (int *)*piVar8;
joined_r0x0c46bf04:
                if (piVar4 != (int *)0x0) {
                  do {
                    piVar13 = (int *)piVar4[1];
                    if (piVar23 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)piVar23 * ((uint)piVar13 / (uint)piVar23));
                    }
                    if (piVar13 != piVar22) {
                      if (piRam20103a54[(int)piVar13] != 0) goto code_r0x0c46bf16;
                      piRam20103a54[(int)piVar13] = (int)piVar8;
                    }
                    piVar14 = (int *)*piVar4;
                    piVar22 = piVar13;
                    piVar8 = piVar4;
                    piVar4 = piVar14;
                    if (piVar14 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c46bf56;
              }
              goto LAB_0c46c4f0;
            }
          }
          else {
            if (piVar23 == (int *)0x0) {
              piVar23 = (int *)0x1;
            }
            if (((int)piVar23 - 1U & (uint)piVar23) != 0) goto LAB_0c46c32c;
LAB_0c46be90:
            piVar4 = piRam20103a58;
            if ((int *)0x3fffffff < piVar23) goto LAB_0c46c8ea;
            piVar8 = (int *)FUN_0c9c1e5c((int)piVar23 << 2);
            bVar27 = piRam20103a54 != (int *)0x0;
            piVar22 = piRam20103a54;
            piRam20103a54 = piVar8;
            if (bVar27) {
LAB_0c46beaa:
              FUN_0c9c1eac(piVar22,(int)piRam20103a58 << 2);
            }
            piRam20103a58 = piVar23;
            *piRam20103a54 = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c46bec6;
            if (piRam20103a5c == (int *)0x0) goto LAB_0c46bf56;
            uVar25 = 0;
            piVar22 = (int *)piRam20103a5c[1];
LAB_0c46c4f0:
            piVar8 = piRam20103a5c;
            piRam20103a54[(uint)piVar22 & uVar25] = 0x20103a5c;
            uVar17 = (uint)piVar22 & uVar25;
            piVar22 = (int *)*piVar8;
            while (piVar4 = piVar22, piVar4 != (int *)0x0) {
              uVar18 = piVar4[1] & uVar25;
              if (uVar18 != uVar17) {
                if (piRam20103a54[uVar18] == 0) {
                  piRam20103a54[uVar18] = (int)piVar8;
                }
                else {
                  *piVar8 = *piVar4;
                  *piVar4 = *(int *)piRam20103a54[uVar18];
                  *(int **)piRam20103a54[uVar18] = piVar4;
                  uVar18 = uVar17;
                  piVar4 = piVar8;
                }
              }
              uVar17 = uVar18;
              piVar8 = piVar4;
              piVar22 = (int *)*piVar4;
            }
          }
LAB_0c46bf56:
          uVar25 = (int)piRam20103a58 - 1;
          piVar4 = (int *)piVar24[1];
          piVar8 = (int *)(uVar25 & (uint)piRam20103a58);
LAB_0c46bf66:
          piVar13 = piRam20103a58;
          piVar22 = piRam20103a54;
          if (piVar8 == (int *)0x0) goto LAB_0c46c218;
          if (piRam20103a58 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piRam20103a58 * ((uint)piVar4 / (uint)piRam20103a58)
                            );
          }
          puVar16 = (undefined4 *)piRam20103a54[(int)piVar4];
          if (puVar16 == (undefined4 *)0x0) goto LAB_0c46c228;
LAB_0c46bf82:
          piVar14 = (int *)*puVar16;
          *piVar24 = (int)piVar14;
          *puVar16 = piVar24;
        }
        else {
          uVar25 = (int)piRam20103a58 - 1;
          piVar8 = (int *)((uint)piRam20103a58 & uVar25);
          piVar22 = piRam20103a54;
          if (piVar8 == (int *)0x0) {
            piStack_198 = (int *)((uint)piVar4 & uVar25);
LAB_0c46ac5a:
            piVar13 = (int *)piRam20103a54[(int)piStack_198];
            if (piVar13 == (int *)0x0) goto LAB_0c46c2ca;
LAB_0c46ac68:
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c46c2ca;
            if (piVar8 == (int *)0x0) {
              do {
                while (piVar4 != (int *)piVar13[1]) {
                  if ((piStack_198 != (int *)(uVar25 & (uint)piVar13[1])) ||
                     (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c46c38e;
                }
                piVar14 = (int *)piVar13[2];
                piVar22 = (int *)0x0;
                piVar15 = piStack_198;
                if (piVar14 == (int *)*piVar23) goto LAB_0c46aca8;
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
LAB_0c46c38e:
              piVar22 = (int *)0x0;
              piVar15 = piStack_198;
            }
            else {
              do {
                piVar14 = (int *)piVar13[1];
                piVar15 = piVar8;
                if (piVar4 == piVar14) {
                  piVar14 = (int *)*piVar23;
                  if (piVar14 == (int *)piVar13[2]) goto LAB_0c46aca8;
                }
                else {
                  if (piRam20103a58 <= piVar14) {
                    piVar22 = (int *)((uint)piVar14 / (uint)piRam20103a58);
                    piVar14 = (int *)((int)piVar14 - (int)piRam20103a58 * (int)piVar22);
                  }
                  if (piStack_198 != piVar14) break;
                }
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
            piStack_198 = piVar15;
            fVar28 = (float)(uRam20103a60 + 1);
            fVar30 = (float)piRam20103a58 * fRam20103a64;
            if (fVar28 != fVar30 && fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30)))
            goto LAB_0c46c170;
            piVar8 = (int *)((uint)piRam20103a58 & uVar25);
            goto LAB_0c46bf66;
          }
          piStack_198 = piVar4;
          if (piVar4 < piRam20103a58) goto LAB_0c46ac5a;
          piStack_198 = (int *)((int)piVar4 -
                               (int)piRam20103a58 * ((uint)piVar4 / (uint)piRam20103a58));
          piVar13 = (int *)piRam20103a54[(int)piStack_198];
          if (piVar13 != (int *)0x0) goto LAB_0c46ac68;
LAB_0c46c2ca:
          fVar28 = (float)(uRam20103a60 + 1);
          if (-1 < (int)((uint)((float)piRam20103a58 * fRam20103a64 < fVar28) << 0x1f))
          goto LAB_0c46bf66;
LAB_0c46c170:
          piVar4 = (int *)((int)piRam20103a58 * 2);
          if (piRam20103a58 < (int *)0x3) {
            fVar30 = (float)FPRoundInt(fVar28 / fRam20103a64,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (piVar23 < (int *)((int)piVar4 + 1)) {
              piVar23 = (int *)((int)piVar4 + 1);
            }
            if (((int)piVar23 - 1U & (uint)piVar23) == 0) goto LAB_0c46be90;
LAB_0c46c32c:
            piVar23 = (int *)FUN_0c9b1a94(piVar23);
LAB_0c46c1a4:
            if (piRam20103a58 < piVar23) goto LAB_0c46be90;
            if (piVar23 < piRam20103a58) goto LAB_0c46c1ae;
            goto LAB_0c46bf56;
          }
          fVar30 = (float)FPRoundInt(fVar28 / fRam20103a64,0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (piVar8 != (int *)0x0) {
            piVar4 = (int *)((int)piVar4 + 1);
          }
          piVar23 = piVar4;
          if (piVar4 < piVar13) {
            piVar23 = piVar13;
          }
          if (piVar23 != (int *)0x1) {
            if (((int)piVar23 - 1U & (uint)piVar23) != 0) goto LAB_0c46c32c;
            goto LAB_0c46c1a4;
          }
          piVar23 = (int *)0x2;
LAB_0c46c1ae:
          piVar4 = piRam20103a58;
          fVar30 = (float)FPRoundInt((float)uRam20103a60 / fRam20103a64,0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          piVar22 = piVar23;
          if (((int *)0x2 < piRam20103a58) && (((int)piRam20103a58 - 1U & (uint)piRam20103a58) == 0)
             ) {
            if ((int *)0x1 < piVar13) {
              piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
              if (piVar23 < piVar13) goto LAB_0c46c3bc;
              goto LAB_0c46c3c2;
            }
            if (piVar13 <= piVar23) goto LAB_0c46c1e4;
            piVar22 = (int *)0x1;
LAB_0c46c3ca:
            piVar4 = (int *)FUN_0c9c1e5c((int)piVar22 * 4);
            piVar8 = piRam20103a54;
            bVar27 = piRam20103a54 != (int *)0x0;
            piRam20103a54 = piVar4;
            if (bVar27) {
              FUN_0c9c1eac(piVar8,(int)piRam20103a58 << 2);
            }
            uVar25 = 0;
            piRam20103a58 = piVar22;
            *piRam20103a54 = 0;
            if (piVar22 == (int *)0x1) {
              if (piRam20103a5c != (int *)0x0) {
                piVar8 = (int *)piRam20103a5c[1];
LAB_0c46c86c:
                piVar22 = piRam20103a5c;
                piRam20103a54[(uint)piVar8 & uVar25] = 0x20103a5c;
                uVar17 = (uint)piVar8 & uVar25;
                piVar8 = (int *)*piVar22;
                while (piVar4 = piVar8, piVar4 != (int *)0x0) {
                  uVar18 = piVar4[1] & uVar25;
                  if (uVar18 != uVar17) {
                    if (piRam20103a54[uVar18] == 0) {
                      piRam20103a54[uVar18] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar4;
                      *piVar4 = *(int *)piRam20103a54[uVar18];
                      *(int **)piRam20103a54[uVar18] = piVar4;
                      uVar18 = uVar17;
                      piVar4 = piVar22;
                    }
                  }
                  uVar17 = uVar18;
                  piVar22 = piVar4;
                  piVar8 = (int *)*piVar4;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam20103a54 + iVar6) = 0;
                piVar4 = piRam20103a5c;
                iVar6 = iVar6 + 4;
              } while ((int)piVar22 * 4 != iVar6);
              if (piRam20103a5c != (int *)0x0) {
                uVar25 = (int)piVar22 - 1;
                piVar8 = (int *)piRam20103a5c[1];
                if ((uVar25 & (uint)piVar22) == 0) goto LAB_0c46c86c;
                if (piVar22 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar22 * ((uint)piVar8 / (uint)piVar22));
                }
                piRam20103a54[(int)piVar8] = 0x20103a5c;
LAB_0c46c438:
                piVar13 = piVar4;
                piVar23 = piVar8;
                piVar4 = (int *)*piVar13;
                if (piVar4 != (int *)0x0) {
                  while( true ) {
                    piVar8 = (int *)piVar4[1];
                    if (piVar22 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 - (int)piVar22 * ((uint)piVar8 / (uint)piVar22));
                    }
                    if (piVar8 == piVar23) goto LAB_0c46c438;
                    if (piRam20103a54[(int)piVar8] == 0) break;
                    *piVar13 = *piVar4;
                    *piVar4 = *(int *)piRam20103a54[(int)piVar8];
                    *(int **)piRam20103a54[(int)piVar8] = piVar4;
                    piVar4 = (int *)*piVar13;
                    if (piVar4 == (int *)0x0) goto LAB_0c46bf56;
                  }
                  piRam20103a54[(int)piVar8] = (int)piVar13;
                  goto LAB_0c46c438;
                }
              }
            }
            goto LAB_0c46bf56;
          }
          piVar13 = (int *)FUN_0c9b1a94();
          if (piVar23 < piVar13) {
LAB_0c46c3bc:
            piVar22 = piVar13;
            if (piVar4 <= piVar13) goto LAB_0c46bf56;
LAB_0c46c3c2:
            if (piVar22 < (int *)0x40000000) goto LAB_0c46c3ca;
            goto LAB_0c46c8ea;
          }
LAB_0c46c1e4:
          piVar13 = piRam20103a54;
          if (piVar23 != (int *)0x0) goto LAB_0c46c3c2;
          if (piRam20103a54 == (int *)0x0) {
            piVar22 = (int *)0x0;
            piRam20103a54 = piVar23;
          }
          else {
            piRam20103a54 = piVar23;
            FUN_0c9c1eac(piVar13,(int)piRam20103a58 << 2);
            piVar22 = piRam20103a54;
          }
          uVar25 = 0xffffffff;
          piVar4 = (int *)piVar24[1];
          piVar13 = (int *)0x0;
          piRam20103a58 = piVar23;
LAB_0c46c218:
          piVar4 = (int *)((uint)piVar4 & uVar25);
          puVar16 = (undefined4 *)piVar22[(int)piVar4];
          piVar8 = (int *)0x0;
          if (puVar16 != (undefined4 *)0x0) goto LAB_0c46bf82;
LAB_0c46c228:
          *piVar24 = (int)piRam20103a5c;
          piRam20103a5c = piVar24;
          piRam20103a54[(int)piVar4] = 0x20103a5c;
          piVar4 = piRam20103a54;
          piVar14 = piVar8;
          if (*piVar24 != 0) {
            piVar23 = *(int **)(*piVar24 + 4);
            if (piVar8 == (int *)0x0) {
              piVar23 = (int *)((uint)piVar23 & uVar25);
            }
            else if (piVar13 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
            }
            piRam20103a54[(int)piVar23] = (int)piVar24;
            piVar14 = piVar4;
          }
        }
        uRam20103a60 = uRam20103a60 + 1;
        piVar15 = piStack_198;
LAB_0c46aca8:
        piStack_198 = piVar15;
        if (piVar21 == (int *)0x0) goto LAB_0c46acf4;
        piVar12 = piVar12 + 7;
        piVar8 = piVar14;
        piVar24 = piVar21;
      } while (piVar12 != &iStack_b4);
      bVar1 = *(byte *)(piVar21 + 5);
      piVar8 = (int *)*piVar21;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar21[7],piVar21[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar21,0x24);
        }
        else {
          FUN_0c9c1eac(piVar21,0x24);
        }
        if (piVar8 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar8 + 5);
        piVar21 = piVar8;
        piVar8 = (int *)*piVar8;
      }
LAB_0c46acf4:
      piStack_19c = &uStack_d0;
      piVar8 = piStack_194;
      if (piStack_194 != piStack_19c) goto LAB_0c46ad50;
joined_r0x0c46ad06:
      if ((int)(uStack_e0 << 0x1f) < 0) {
        piStack_19c = &uStack_d0;
        FUN_0c9c1eac(uStack_d8,uStack_e0 & 0xfffffffe);
      }
      else {
        piStack_19c = &uStack_d0;
      }
      if ((int)(uStack_fc << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_f4,uStack_fc & 0xfffffffe);
      }
      if ((int)(uStack_118 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_110,uStack_118 & 0xfffffffe);
      }
      piVar8 = (int *)FUN_0c9c1e5c(0x10);
      piVar22 = (int *)0x0;
      *(undefined1 *)((int)piVar8 + 0xb) = 0;
      uVar3 = uRam2cc1cdca;
      uVar2 = uRam2cc1cdc8;
      iVar6 = iRam2cc1cdc0;
      piVar8[1] = iRam2cc1cdc4;
      *piVar8 = iVar6;
      *(undefined2 *)(piVar8 + 2) = uVar2;
      *(undefined1 *)((int)piVar8 + 10) = uVar3;
      piStack_1ac = piVar8;
      piStack_1a0 = (int *)FUN_0c9c1e5c(0x10);
      uStack_d0 = 0x25;
      *piStack_1a0 = *piVar8;
      piStack_1a0[1] = piVar8[1];
      piStack_1a0[2] = piVar8[2];
      piStack_cc = (int *)0xc468935;
      iStack_c8 = 0xc46925d;
      piStack_bc = (int *)FUN_0c9c1e5c(0x10);
      uStack_c4 = 0x11;
      uStack_c0 = 0xb;
      iStack_b4 = 0x43;
      uStack_98 = 0x44;
      uStack_190 = CONCAT31((int3)uRam2cc1b8c0,8);
      bStack_18c = (byte)((uint)uRam2cc1b8c0 >> 0x18);
      uStack_18b = 0;
      *piStack_bc = *piStack_1a0;
      piStack_bc[1] = piStack_1a0[1];
      uStack_b8 = 2;
      piStack_bc[2] = piStack_1a0[2];
      uStack_160 = CONCAT22(uStack_18a,(ushort)bStack_18c);
      uStack_b0 = 0xc468d65;
      uStack_164 = uStack_190;
      uStack_15c = uStack_188;
      uStack_ac = 0xc468995;
      uStack_94 = 0xc468ca1;
      uStack_9c = 2;
      uStack_90 = 0xc4689b9;
      uStack_a8 = 0;
      uStack_8c = uStack_190;
      uStack_84 = uStack_188;
      uStack_7c = 0x93;
      uStack_78 = 0xc468955;
      uStack_74 = 0xc469201;
      uStack_17f = uRam2cc1bf60;
      uStack_17c = uStack_17c & 0xffffff00;
      uStack_184 = CONCAT31((int3)uRam2cc1bf5c,0xe);
      uStack_180 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
      uStack_17d = uRam2cc1bf62;
      uStack_148 = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_180));
      uStack_14c = uStack_184;
      uStack_144 = uStack_17c;
      uStack_80 = 2;
      uStack_64 = 2;
      uStack_70 = uStack_184;
      uStack_68 = uStack_17c;
      uStack_88 = uStack_160;
      uStack_6c = uStack_148;
      piVar21 = (int *)FUN_0c9c1e5c(0x10);
      *(undefined2 *)(piVar21 + 2) = uVar2;
      *(undefined1 *)((int)piVar21 + 10) = uVar3;
      *(undefined1 *)((int)piVar21 + 0xb) = 0;
      iVar6 = iRam2cc1cdc0;
      piVar21[1] = iRam2cc1cdc4;
      *piVar21 = iVar6;
      piStack_1a4 = (int *)FUN_0c9c1e5c(0x10);
      uStack_60 = 0x94;
      *piStack_1a4 = *piVar21;
      piVar4 = (int *)0x20103a68;
      piStack_1a4[1] = piVar21[1];
      piStack_1a4[2] = piVar21[2];
      uStack_5c = 0xc468975;
      uStack_58 = 0xc4691a5;
      piStack_4c = (int *)FUN_0c9c1e5c(0x10);
      uStack_54 = 0x11;
      uStack_50 = 0xb;
      uStack_44 = 0x95;
      uStack_48 = 2;
      uStack_2c = 2;
      uStack_178 = CONCAT31((int3)uRam2cc1d18c,8);
      bStack_174 = (byte)((uint)uRam2cc1d18c >> 0x18);
      *piStack_4c = *piStack_1a4;
      uStack_173 = 0;
      piStack_4c[1] = piStack_1a4[1];
      piVar24 = piRam20103a6c;
      piStack_4c[2] = piStack_1a4[2];
      uStack_40 = 0xc468cfd;
      uStack_3c = 0xc468a11;
      uStack_130 = CONCAT22(uStack_172,(ushort)bStack_174);
      uStack_134 = uStack_178;
      piStack_12c = piStack_170;
      uStack_38 = uStack_178;
      uStack_34 = uStack_130;
      piStack_30 = piStack_170;
      piVar8 = piStack_170;
      if (piVar24 != (int *)0x0) {
        piVar8 = (int *)0x0;
        do {
          piRam20103a68[(int)piVar22] = 0;
          piVar12 = piRam20103a70;
          piVar22 = (int *)((int)piVar22 + 1);
        } while (piVar24 != piVar22);
        uRam20103a74 = 0;
        piRam20103a70 = (int *)0x0;
        if (piVar12 != (int *)0x0) {
          piVar22 = (int *)0x0;
          piVar24 = &iStack_b4;
          piStack_1a8 = piVar21;
          do {
            piVar23 = piVar12 + 2;
            piVar12[2] = piVar24[-7];
            piVar12[3] = piVar24[-6];
            piVar12[4] = piVar24[-5];
            piStack_198 = piVar24;
            FUN_0c9c2ef4(piVar12 + 5,piVar24 + -4);
            piVar8 = (int *)*piVar23;
            *(char *)(piVar12 + 8) = (char)piVar24[-1];
            piVar13 = (int *)*piVar12;
            piVar12[1] = (int)piVar8;
            if (piRam20103a6c == (int *)0x0) {
              fVar30 = (float)FPRoundInt((float)(uRam20103a74 + 1) / fRam20103a78,0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (piVar23 < (int *)0x2) {
                piVar8 = (int *)FUN_0c9c1e5c(8);
                if (piRam20103a68 != (int *)0x0) {
                  piVar23 = (int *)0x2;
                  piVar21 = piRam20103a68;
                  piRam20103a68 = piVar8;
                  goto LAB_0c46bfe4;
                }
                piVar23 = (int *)0x2;
                piRam20103a68 = piVar8;
                *piVar8 = 0;
                piRam20103a6c = (int *)0x2;
LAB_0c46bffa:
                iVar6 = 4;
                do {
                  *(undefined4 *)((int)piRam20103a68 + iVar6) = 0;
                  piVar8 = piRam20103a70;
                  iVar6 = iVar6 + 4;
                } while ((int)piVar23 * 4 - iVar6 != 0);
                if (piRam20103a70 != (int *)0x0) {
                  uVar25 = (int)piVar23 - 1;
                  piVar21 = (int *)piRam20103a70[1];
                  if (((uint)piVar23 & uVar25) != 0) {
                    if (piVar23 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar23 * ((uint)piVar21 / (uint)piVar23));
                    }
                    piRam20103a68[(int)piVar21] = 0x20103a70;
                    piVar14 = (int *)*piVar8;
joined_r0x0c46c032:
                    if (piVar14 != (int *)0x0) {
                      do {
                        piVar15 = piVar14;
                        piVar7 = (int *)piVar15[1];
                        if (piVar23 <= piVar7) {
                          piVar7 = (int *)((int)piVar7 -
                                          (int)piVar23 * ((uint)piVar7 / (uint)piVar23));
                        }
                        if (piVar7 != piVar21) {
                          if (piRam20103a68[(int)piVar7] != 0) goto code_r0x0c46c042;
                          piRam20103a68[(int)piVar7] = (int)piVar8;
                        }
                        piVar14 = (int *)*piVar15;
                        piVar8 = piVar15;
                        piVar21 = piVar7;
                        if ((int *)*piVar15 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c46c07a;
                  }
                  goto LAB_0c46c490;
                }
              }
              else {
                if (piVar23 == (int *)0x0) {
                  piVar23 = (int *)0x1;
                }
                if (((int)piVar23 - 1U & (uint)piVar23) != 0) goto LAB_0c46c35c;
LAB_0c46bfce:
                piVar21 = piRam20103a6c;
                if ((int *)0x3fffffff < piVar23) goto LAB_0c46c8ea;
                piVar8 = (int *)FUN_0c9c1e5c((int)piVar23 << 2);
                bVar27 = piRam20103a68 != (int *)0x0;
                piVar21 = piRam20103a68;
                piRam20103a68 = piVar8;
                if (bVar27) {
LAB_0c46bfe4:
                  FUN_0c9c1eac(piVar21,(int)piRam20103a6c << 2);
                }
                piRam20103a6c = piVar23;
                *piRam20103a68 = 0;
                if (piVar23 != (int *)0x1) goto LAB_0c46bffa;
                if (piRam20103a70 == (int *)0x0) goto LAB_0c46c07a;
                uVar25 = 0;
                piVar21 = (int *)piRam20103a70[1];
LAB_0c46c490:
                piVar8 = piRam20103a70;
                piRam20103a68[(uint)piVar21 & uVar25] = 0x20103a70;
                uVar17 = (uint)piVar21 & uVar25;
                piVar21 = (int *)*piVar8;
                while (piVar23 = piVar21, piVar23 != (int *)0x0) {
                  uVar18 = piVar23[1] & uVar25;
                  if (uVar18 != uVar17) {
                    if (piRam20103a68[uVar18] == 0) {
                      piRam20103a68[uVar18] = (int)piVar8;
                    }
                    else {
                      *piVar8 = *piVar23;
                      *piVar23 = *(int *)piRam20103a68[uVar18];
                      *(int **)piRam20103a68[uVar18] = piVar23;
                      piVar23 = piVar8;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  piVar8 = piVar23;
                  piVar21 = (int *)*piVar23;
                }
              }
LAB_0c46c07a:
              uVar25 = (int)piRam20103a6c - 1;
              piStack_194 = (int *)((uint)piRam20103a6c & uVar25);
              piVar8 = (int *)piVar12[1];
LAB_0c46c088:
              piVar21 = piRam20103a68;
              piVar14 = piRam20103a6c;
              if (piStack_194 == (int *)0x0) goto LAB_0c46c102;
              if (piRam20103a6c <= piVar8) {
                piVar8 = (int *)((int)piVar8 -
                                (int)piRam20103a6c * ((uint)piVar8 / (uint)piRam20103a6c));
              }
              piVar21 = (int *)piRam20103a68[(int)piVar8];
              if (piVar21 != (int *)0x0) goto LAB_0c46c0a0;
LAB_0c46c110:
              *piVar12 = (int)piRam20103a70;
              piRam20103a70 = piVar12;
              piRam20103a68[(int)piVar8] = 0x20103a70;
              if (*piVar12 != 0) {
                piVar8 = *(int **)(*piVar12 + 4);
                if (piStack_194 == (int *)0x0) {
                  piVar8 = (int *)((uint)piVar8 & uVar25);
                }
                else if (piVar14 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)piVar14 * ((uint)piVar8 / (uint)piVar14));
                }
                piRam20103a68[(int)piVar8] = (int)piVar12;
              }
            }
            else {
              uVar25 = (int)piRam20103a6c - 1;
              piStack_194 = (int *)((uint)piRam20103a6c & uVar25);
              if (piStack_194 != (int *)0x0) {
                piVar14 = piVar8;
                if (piRam20103a6c <= piVar8) {
                  piVar14 = (int *)((int)piVar8 -
                                   (int)piRam20103a6c * ((uint)piVar8 / (uint)piRam20103a6c));
                }
                piVar15 = (int *)piRam20103a68[(int)piVar14];
                if (piVar15 == (int *)0x0) goto LAB_0c46c280;
LAB_0c46b062:
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) goto LAB_0c46c280;
                piVar21 = piStack_1a8;
                if (piStack_194 == (int *)0x0) {
                  do {
                    while (piVar8 != (int *)piVar15[1]) {
                      if ((piVar14 != (int *)(uVar25 & (uint)piVar15[1])) ||
                         (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c46bcee;
                    }
                    if (piVar15[2] == *piVar23) goto joined_r0x0c46b0e6;
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
                else {
                  do {
                    piVar7 = (int *)piVar15[1];
                    if (piVar8 == piVar7) {
                      if (*piVar23 == piVar15[2]) goto joined_r0x0c46b0e6;
                    }
                    else {
                      if (piRam20103a6c <= piVar7) {
                        piVar7 = (int *)((int)piVar7 -
                                        (int)piRam20103a6c * ((uint)piVar7 / (uint)piRam20103a6c));
                      }
                      if (piVar14 != piVar7) break;
                    }
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
LAB_0c46bcee:
                fVar28 = (float)(uRam20103a74 + 1);
                fVar30 = (float)piRam20103a6c * fRam20103a78;
                if (fVar28 != fVar30 && fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30)))
                goto LAB_0c46bd16;
                piStack_194 = (int *)((uint)piRam20103a6c & uVar25);
                goto LAB_0c46c088;
              }
              piVar14 = (int *)((uint)piVar8 & uVar25);
              piVar15 = (int *)piRam20103a68[(int)piVar14];
              if (piVar15 != (int *)0x0) goto LAB_0c46b062;
LAB_0c46c280:
              fVar28 = (float)(uRam20103a74 + 1);
              fVar30 = (float)piRam20103a6c * fRam20103a78;
              if (fVar28 == fVar30 || fVar28 < fVar30 != (NAN(fVar28) || NAN(fVar30)))
              goto LAB_0c46c088;
LAB_0c46bd16:
              piVar21 = (int *)((int)piRam20103a6c * 2);
              if (piRam20103a6c < (int *)0x3) {
                fVar30 = (float)FPRoundInt(fVar28 / fRam20103a78,0x20,1,0);
                piVar23 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (piVar23 < (int *)((int)piVar21 + 1)) {
                  piVar23 = (int *)((int)piVar21 + 1);
                }
                if (((int)piVar23 - 1U & (uint)piVar23) == 0) goto LAB_0c46bfce;
LAB_0c46c35c:
                piVar23 = (int *)FUN_0c9b1a94(piVar23);
LAB_0c46bd4c:
                if (piRam20103a6c < piVar23) goto LAB_0c46bfce;
                if (piVar23 < piRam20103a6c) goto LAB_0c46bd56;
                goto LAB_0c46c07a;
              }
              fVar30 = (float)FPRoundInt(fVar28 / fRam20103a78,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              if (piStack_194 != (int *)0x0) {
                piVar21 = (int *)((int)piVar21 + 1);
              }
              piVar23 = piVar21;
              if (piVar21 < piVar14) {
                piVar23 = piVar14;
              }
              if (piVar23 != (int *)0x1) {
                if (((int)piVar23 - 1U & (uint)piVar23) != 0) goto LAB_0c46c35c;
                goto LAB_0c46bd4c;
              }
              piVar23 = (int *)0x2;
LAB_0c46bd56:
              piVar21 = piRam20103a6c;
              fVar30 = (float)FPRoundInt((float)uRam20103a74 / fRam20103a78,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
              piVar14 = piVar23;
              if (((int *)0x2 < piRam20103a6c) &&
                 (((int)piRam20103a6c - 1U & (uint)piRam20103a6c) == 0)) {
                if ((int *)0x1 < piVar15) {
                  piVar8 = (int *)0x1;
                  piStack_194 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
                  if (piVar23 < piStack_194) goto LAB_0c46c39e;
                  goto LAB_0c46bda0;
                }
                if (piVar15 <= piVar23) goto LAB_0c46c0da;
                piStack_194 = (int *)0x1;
LAB_0c46bdaa:
                piVar21 = piStack_194;
                iVar6 = (int)piStack_194 * 4;
                piVar23 = (int *)FUN_0c9c1e5c(iVar6);
                piVar8 = piRam20103a68;
                bVar27 = piRam20103a68 != (int *)0x0;
                piRam20103a68 = piVar23;
                if (bVar27) {
                  FUN_0c9c1eac(piVar8,(int)piRam20103a6c << 2);
                  piRam20103a6c = piStack_194;
                  piVar21 = piRam20103a6c;
                }
                piRam20103a6c = piVar21;
                uVar25 = 0;
                *piRam20103a68 = 0;
                if (piStack_194 == (int *)0x1) {
                  if (piRam20103a70 != (int *)0x0) {
                    piVar8 = (int *)piRam20103a70[1];
LAB_0c46c80e:
                    piVar21 = piRam20103a70;
                    piRam20103a68[(uint)piVar8 & uVar25] = 0x20103a70;
                    uVar17 = (uint)piVar8 & uVar25;
                    piVar8 = (int *)*piVar21;
                    while (piVar23 = piVar8, piVar23 != (int *)0x0) {
                      uVar18 = piVar23[1] & uVar25;
                      if (uVar18 != uVar17) {
                        if (piRam20103a68[uVar18] == 0) {
                          piRam20103a68[uVar18] = (int)piVar21;
                        }
                        else {
                          *piVar21 = *piVar23;
                          *piVar23 = *(int *)piRam20103a68[uVar18];
                          *(int **)piRam20103a68[uVar18] = piVar23;
                          piVar23 = piVar21;
                          uVar18 = uVar17;
                        }
                      }
                      uVar17 = uVar18;
                      piVar21 = piVar23;
                      piVar8 = (int *)*piVar23;
                    }
                  }
                }
                else {
                  iVar9 = 4;
                  do {
                    *(undefined4 *)((int)piRam20103a68 + iVar9) = 0;
                    piVar21 = piRam20103a70;
                    iVar9 = iVar9 + 4;
                  } while (iVar6 - iVar9 != 0);
                  if (piRam20103a70 != (int *)0x0) {
                    piVar8 = (int *)piRam20103a70[1];
                    uVar25 = (int)piStack_194 - 1;
                    if ((uVar25 & (uint)piStack_194) == 0) goto LAB_0c46c80e;
                    if (piStack_194 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 -
                                      (int)piStack_194 * ((uint)piVar8 / (uint)piStack_194));
                    }
                    piRam20103a68[(int)piVar8] = 0x20103a70;
                    piVar23 = (int *)*piVar21;
                    while (piVar14 = piVar23, piVar14 != (int *)0x0) {
                      piVar15 = (int *)piVar14[1];
                      if (piStack_194 <= piVar15) {
                        piVar15 = (int *)((int)piVar15 -
                                         (int)piStack_194 * ((uint)piVar15 / (uint)piStack_194));
                      }
                      if (piVar15 != piVar8) {
                        if (piRam20103a68[(int)piVar15] == 0) {
                          piRam20103a68[(int)piVar15] = (int)piVar21;
                        }
                        else {
                          *piVar21 = *piVar14;
                          *piVar14 = *(int *)piRam20103a68[(int)piVar15];
                          *(int **)piRam20103a68[(int)piVar15] = piVar14;
                          piVar14 = piVar21;
                          piVar15 = piVar8;
                        }
                      }
                      piVar8 = piVar15;
                      piVar21 = piVar14;
                      piVar23 = (int *)*piVar14;
                    }
                  }
                }
                goto LAB_0c46c07a;
              }
              piStack_194 = (int *)FUN_0c9b1a94();
              if (piVar23 < piStack_194) {
LAB_0c46c39e:
                piVar14 = piStack_194;
                if (piVar21 <= piStack_194) goto LAB_0c46c07a;
LAB_0c46bda0:
                piStack_194 = piVar14;
                if (piStack_194 < (int *)0x40000000) goto LAB_0c46bdaa;
                goto LAB_0c46c8ea;
              }
LAB_0c46c0da:
              piVar15 = piRam20103a68;
              if (piVar23 != (int *)0x0) goto LAB_0c46bda0;
              if (piRam20103a68 == (int *)0x0) {
                piVar21 = (int *)0x0;
                piRam20103a68 = piVar23;
              }
              else {
                piRam20103a68 = piVar23;
                FUN_0c9c1eac(piVar15,(int)piRam20103a6c << 2);
                piVar21 = piRam20103a68;
              }
              piVar14 = (int *)0x0;
              uVar25 = 0xffffffff;
              piVar8 = (int *)piVar12[1];
              piRam20103a6c = piVar23;
LAB_0c46c102:
              piVar8 = (int *)((uint)piVar8 & uVar25);
              piStack_194 = (int *)0x0;
              piVar21 = (int *)piVar21[(int)piVar8];
              if (piVar21 == (int *)0x0) goto LAB_0c46c110;
LAB_0c46c0a0:
              *piVar12 = *piVar21;
              *piVar21 = (int)piVar12;
            }
            uRam20103a74 = uRam20103a74 + 1;
            piVar21 = piStack_1a8;
joined_r0x0c46b0e6:
            piStack_1a8 = piVar21;
            if (piVar13 == (int *)0x0) {
              piVar8 = &iStack_28;
              if (piStack_198 != piVar8) goto LAB_0c46b2a4;
              goto joined_r0x0c46b148;
            }
            piVar24 = piVar24 + 7;
            piVar12 = piVar13;
          } while (piVar24 != (int *)&stack0xfffffff4);
          bVar1 = *(byte *)(piVar13 + 5);
          piVar8 = (int *)*piVar13;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c9c1eac(piVar13[7],piVar13[5] & 0xfffffffe);
              FUN_0c9c1eac(piVar13,0x24);
            }
            else {
              FUN_0c9c1eac(piVar13,0x24);
            }
            if (piVar8 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar8 + 5);
            piVar13 = piVar8;
            piVar8 = (int *)*piVar8;
          }
          piVar8 = &iStack_28;
          if (piStack_198 != piVar8) goto LAB_0c46b2a4;
          goto joined_r0x0c46b148;
        }
      }
      piStack_198 = piStack_19c;
LAB_0c46b2a4:
      piVar12 = piStack_198 + 7;
      piStack_1b0 = piVar21;
LAB_0c46b2b2:
      do {
        piVar22 = piVar12;
        piVar21 = piRam20103a6c;
        piVar23 = (int *)piVar22[-7];
        piStack_194 = piVar22;
        if (piRam20103a6c == (int *)0x0) {
          piVar24 = (int *)0x0;
        }
        else {
          uVar25 = (int)piRam20103a6c - 1;
          piVar8 = (int *)((uint)piRam20103a6c & uVar25);
          if (piVar8 == (int *)0x0) {
            piVar12 = (int *)((uint)piVar23 & uVar25);
          }
          else {
            piVar12 = piVar23;
            if (piRam20103a6c <= piVar23) {
              piVar12 = (int *)((int)piVar23 -
                               (int)piRam20103a6c * ((uint)piVar23 / (uint)piRam20103a6c));
            }
          }
          piVar24 = (int *)((int)piVar12 << 2);
          if (((int *)piRam20103a68[(int)piVar12] != (int *)0x0) &&
             (piVar13 = *(int **)piRam20103a68[(int)piVar12], piVar13 != (int *)0x0)) {
            if (piVar8 == (int *)0x0) {
              do {
                while (piVar23 != (int *)piVar13[1]) {
                  piVar8 = (int *)((uint)piVar13[1] & uVar25);
                  if ((piVar12 != piVar8) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                  goto LAB_0c46b40e;
                }
                piVar8 = (int *)piVar13[2];
                if (piVar23 == piVar8) goto LAB_0c46b318;
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
            else {
              do {
                piVar8 = (int *)piVar13[1];
                if (piVar23 == piVar8) {
                  piVar8 = (int *)piVar13[2];
                  if (piVar23 == piVar8) goto LAB_0c46b318;
                }
                else {
                  if (piRam20103a6c <= piVar8) {
                    piVar8 = (int *)((int)piVar8 -
                                    (int)piRam20103a6c * ((uint)piVar8 / (uint)piRam20103a6c));
                  }
                  if (piVar12 != piVar8) break;
                }
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
          }
        }
LAB_0c46b40e:
        piVar12 = (int *)FUN_0c9c1e5c(0x24);
        piVar13 = piVar12 + 2;
        if (piVar13 != (int *)0x0) {
          piVar12[2] = piVar22[-7];
          piVar12[4] = piVar22[-5];
          piVar12[3] = piVar22[-6];
          if ((int)((uint)*(byte *)(piVar22 + -4) << 0x1f) < 0) {
            piVar8 = (int *)piVar22[-3];
            piStack_198 = (int *)piVar22[-2];
            if (piVar8 < (int *)0xb) {
              *(char *)(piVar12 + 5) = (char)((int)piVar8 << 1);
              iVar6 = (int)piVar12 + 0x15;
              piStack_1a8 = piVar13;
            }
            else {
              piStack_1b8 = piVar13;
              if ((int *)0xffffffef < piVar8) goto LAB_0c46c8ea;
              piStack_1a8 = (int *)((uint)(piVar8 + 4) & 0xfffffff0);
              piStack_1b4 = piVar8;
              iVar6 = FUN_0c9c1e5c(piStack_1a8);
              piStack_1b8[4] = (int)piStack_1b4;
              piStack_1b8[5] = iVar6;
              piStack_1b8[3] = (uint)piStack_1a8 | 1;
              piVar8 = piStack_1b4;
              piStack_1a8 = piStack_1b8;
            }
            func_0x0c595c58(iVar6,piStack_198,(int)piVar8 + 1);
            piVar13 = piStack_1a8;
          }
          else {
            iVar6 = piVar22[-3];
            iVar9 = piVar22[-2];
            piVar12[5] = piVar22[-4];
            piVar12[6] = iVar6;
            piVar12[7] = iVar9;
          }
          piVar8 = (int *)(uint)*(byte *)(piVar22 + -1);
          *(byte *)(piVar13 + 6) = *(byte *)(piVar22 + -1);
        }
        fVar30 = fRam20103a78;
        fVar29 = (float)(uRam20103a74 + 1);
        fVar28 = (float)piVar21 * fRam20103a78;
        *piVar12 = 0;
        piVar12[1] = (int)piVar23;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          piVar13 = piRam20103a68;
          if (piVar21 == (int *)0x0) {
            piVar24 = (int *)0x1;
            goto LAB_0c46b4c8;
          }
LAB_0c46b47e:
          piVar8 = *(int **)((int)piVar13 + (int)piVar24);
          if (piVar8 == (int *)0x0) goto LAB_0c46b5d2;
LAB_0c46b488:
          *piVar12 = *piVar8;
          *piVar8 = (int)piVar12;
        }
        else {
          piVar24 = (int *)((int)piVar21 * 2);
          if (piVar21 < (int *)0x3) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
          else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
LAB_0c46b4c8:
          fVar30 = (float)FPRoundInt(fVar29 / fVar30,0x20,1,0);
          piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (piVar14 < piVar24) {
            piVar14 = piVar24;
          }
          if (piVar14 == (int *)0x1) {
            if ((int *)0x1 < piRam20103a6c) {
              piVar14 = (int *)0x2;
              goto LAB_0c46b798;
            }
            piVar8 = (int *)FUN_0c9c1e5c(8);
            if (piRam20103a68 != (int *)0x0) {
              piVar14 = (int *)0x2;
              piVar24 = piRam20103a68;
              piRam20103a68 = piVar8;
              goto LAB_0c46b510;
            }
            piRam20103a68 = piVar8;
            *piVar8 = 0;
            piVar14 = (int *)0x2;
            piRam20103a6c = (int *)0x2;
LAB_0c46b52a:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam20103a68 + iVar6) = 0;
              piVar8 = piRam20103a70;
              iVar6 = iVar6 + 4;
            } while ((int)piVar14 * 4 != iVar6);
            if (piRam20103a70 != (int *)0x0) {
              uVar25 = (int)piVar14 - 1;
              piVar24 = (int *)piRam20103a70[1];
              if (((uint)piVar14 & uVar25) != 0) {
                if (piVar14 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar14 * ((uint)piVar24 / (uint)piVar14));
                }
                piRam20103a68[(int)piVar24] = 0x20103a70;
                piVar21 = (int *)*piVar8;
joined_r0x0c46b562:
                if (piVar21 != (int *)0x0) {
                  do {
                    piVar13 = piVar21;
                    piVar15 = (int *)piVar13[1];
                    if (piVar14 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
                    }
                    if (piVar15 != piVar24) {
                      if (piRam20103a68[(int)piVar15] != 0) goto code_r0x0c46b572;
                      piRam20103a68[(int)piVar15] = (int)piVar8;
                    }
                    piVar21 = (int *)*piVar13;
                    piVar8 = piVar13;
                    piVar24 = piVar15;
                    if ((int *)*piVar13 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c46b5ac;
              }
LAB_0c46bb48:
              piVar8 = piRam20103a70;
              piRam20103a68[(uint)piVar24 & uVar25] = 0x20103a70;
              uVar17 = (uint)piVar24 & uVar25;
              piVar24 = (int *)*piVar8;
              while (piVar21 = piVar24, piVar21 != (int *)0x0) {
                uVar18 = piVar21[1] & uVar25;
                if (uVar18 != uVar17) {
                  if (piRam20103a68[uVar18] == 0) {
                    piRam20103a68[uVar18] = (int)piVar8;
                  }
                  else {
                    *piVar8 = *piVar21;
                    *piVar21 = *(int *)piRam20103a68[uVar18];
                    *(int **)piRam20103a68[uVar18] = piVar21;
                    piVar21 = piVar8;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                piVar8 = piVar21;
                piVar24 = (int *)*piVar21;
              }
            }
          }
          else {
            if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
              piVar14 = (int *)FUN_0c9b1a94(piVar14);
            }
            if (piRam20103a6c < piVar14) {
              piVar21 = piRam20103a6c;
              piVar24 = piVar14;
              if ((int *)0x3fffffff < piVar14) goto LAB_0c46c8ea;
              piVar8 = (int *)FUN_0c9c1e5c((int)piVar14 << 2);
              bVar27 = piRam20103a68 != (int *)0x0;
              piVar24 = piRam20103a68;
              piRam20103a68 = piVar8;
              if (bVar27) {
LAB_0c46b510:
                FUN_0c9c1eac(piVar24,(int)piRam20103a6c << 2);
              }
              piRam20103a6c = piVar14;
              *piRam20103a68 = 0;
              if (piVar14 != (int *)0x1) goto LAB_0c46b52a;
              if (piRam20103a70 != (int *)0x0) {
                uVar25 = 0;
                piVar24 = (int *)piRam20103a70[1];
                goto LAB_0c46bb48;
              }
            }
            else {
LAB_0c46b798:
              piVar21 = piRam20103a6c;
              if (piVar14 < piRam20103a6c) {
                fVar30 = (float)FPRoundInt((float)uRam20103a74 / fRam20103a78,0x20,1,0);
                piVar24 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
                piVar13 = piVar14;
                if ((piRam20103a6c < (int *)0x3) ||
                   (((int)piRam20103a6c - 1U & (uint)piRam20103a6c) != 0)) {
                  piVar24 = (int *)FUN_0c9b1a94();
                  if (piVar14 < piVar24) {
LAB_0c46b8b6:
                    piVar13 = piVar24;
                    if (piVar21 <= piVar24) goto LAB_0c46b5ac;
                  }
                  else {
LAB_0c46bc84:
                    piVar24 = piRam20103a68;
                    if (piVar14 == (int *)0x0) {
                      if (piRam20103a68 == (int *)0x0) {
                        piVar13 = (int *)0x0;
                        piRam20103a68 = piVar14;
                      }
                      else {
                        piRam20103a68 = piVar14;
                        FUN_0c9c1eac(piVar24,(int)piRam20103a6c << 2);
                        piVar13 = piRam20103a68;
                      }
                      piVar21 = (int *)0x0;
                      piVar24 = (int *)((int)piVar23 << 2);
                      piRam20103a6c = piVar14;
                      goto LAB_0c46b47e;
                    }
                  }
LAB_0c46b7de:
                  piVar24 = piVar14;
                  if ((int *)0x3fffffff < piVar13) goto LAB_0c46c8ea;
                }
                else {
                  if ((int *)0x1 < piVar24) {
                    piVar8 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
                    piVar24 = (int *)(1 << ((uint)piVar8 & 0xff));
                    if (piVar14 < piVar24) goto LAB_0c46b8b6;
                    goto LAB_0c46b7de;
                  }
                  if (piVar24 <= piVar14) goto LAB_0c46bc84;
                  piVar13 = (int *)0x1;
                }
                piStack_198 = piVar13;
                piVar24 = (int *)FUN_0c9c1e5c((int)piVar13 * 4);
                piVar8 = piRam20103a68;
                bVar27 = piRam20103a68 != (int *)0x0;
                piRam20103a68 = piVar24;
                if (bVar27) {
                  FUN_0c9c1eac(piVar8,(int)piRam20103a6c << 2);
                }
                piRam20103a6c = piStack_198;
                *piRam20103a68 = 0;
                if (piStack_198 == (int *)0x1) {
                  if (piRam20103a70 != (int *)0x0) {
                    uVar25 = 0;
                    piVar8 = (int *)piRam20103a70[1];
                    goto LAB_0c46c796;
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    *(undefined4 *)((int)piRam20103a68 + iVar6) = 0;
                    piVar24 = piRam20103a70;
                    iVar6 = iVar6 + 4;
                  } while ((int)piVar13 * 4 - iVar6 != 0);
                  if (piRam20103a70 != (int *)0x0) {
                    uVar25 = (int)piStack_198 - 1;
                    piVar8 = (int *)piRam20103a70[1];
                    if ((uVar25 & (uint)piStack_198) != 0) {
                      if (piStack_198 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 -
                                        (int)piStack_198 * ((uint)piVar8 / (uint)piStack_198));
                      }
                      piRam20103a68[(int)piVar8] = 0x20103a70;
                      piVar21 = (int *)*piVar24;
joined_r0x0c46b856:
                      if (piVar21 != (int *)0x0) {
                        do {
                          piVar13 = (int *)piVar21[1];
                          if (piStack_198 <= piVar13) {
                            piVar13 = (int *)((int)piVar13 -
                                             (int)piStack_198 * ((uint)piVar13 / (uint)piStack_198))
                            ;
                          }
                          if (piVar13 != piVar8) {
                            if (piRam20103a68[(int)piVar13] != 0) goto code_r0x0c46b86e;
                            piRam20103a68[(int)piVar13] = (int)piVar24;
                          }
                          piVar14 = (int *)*piVar21;
                          piVar24 = piVar21;
                          piVar21 = piVar14;
                          piVar8 = piVar13;
                          if (piVar14 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c46b5ac;
                    }
LAB_0c46c796:
                    piVar24 = piRam20103a70;
                    piRam20103a68[uVar25 & (uint)piVar8] = 0x20103a70;
                    uVar17 = uVar25 & (uint)piVar8;
                    piVar8 = (int *)*piVar24;
                    while (piVar21 = piVar8, piVar21 != (int *)0x0) {
                      uVar18 = uVar25 & piVar21[1];
                      if (uVar18 != uVar17) {
                        if (piRam20103a68[uVar18] == 0) {
                          piRam20103a68[uVar18] = (int)piVar24;
                        }
                        else {
                          *piVar24 = *piVar21;
                          *piVar21 = *(int *)piRam20103a68[uVar18];
                          *(int **)piRam20103a68[uVar18] = piVar21;
                          piVar21 = piVar24;
                          uVar18 = uVar17;
                        }
                      }
                      uVar17 = uVar18;
                      piVar24 = piVar21;
                      piVar8 = (int *)*piVar21;
                    }
                  }
                }
              }
            }
          }
LAB_0c46b5ac:
          piVar21 = piRam20103a6c;
          piVar13 = piRam20103a68;
          if (((int)piRam20103a6c - 1U & (uint)piRam20103a6c) == 0) {
            piVar23 = (int *)((uint)piVar23 & (int)piRam20103a6c - 1U);
LAB_0c46b786:
            piVar24 = (int *)((int)piVar23 << 2);
            goto LAB_0c46b47e;
          }
          if (piVar23 < piRam20103a6c) goto LAB_0c46b786;
          iVar6 = (int)piVar23 - (int)piRam20103a6c * ((uint)piVar23 / (uint)piRam20103a6c);
          piVar24 = (int *)(iVar6 * 4);
          piVar8 = (int *)piRam20103a68[iVar6];
          if (piVar8 != (int *)0x0) goto LAB_0c46b488;
LAB_0c46b5d2:
          piVar8 = piVar12;
          *piVar12 = (int)piRam20103a70;
          piRam20103a70 = piVar8;
          *(undefined4 *)((int)piVar13 + (int)piVar24) = 0x20103a70;
          if (*piVar12 != 0) {
            piVar8 = *(int **)(*piVar12 + 4);
            if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
              piVar8 = (int *)((uint)piVar8 & (int)piVar21 - 1U);
            }
            else if (piVar21 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)piVar21 * ((uint)piVar8 / (uint)piVar21));
            }
            piRam20103a68[(int)piVar8] = (int)piVar12;
          }
        }
        piVar8 = &iStack_28;
        uRam20103a74 = uRam20103a74 + 1;
        piVar12 = piVar22 + 7;
      } while (piStack_194 != piVar8);
      goto LAB_0c46b326;
    }
  }
  piStack_194 = &iStack_124;
LAB_0c46ad50:
  piVar12 = piStack_194 + 7;
LAB_0c46ad56:
  do {
    piVar4 = piRam20103a58;
    piVar21 = (int *)piVar12[-7];
    if (piRam20103a58 == (int *)0x0) {
      piVar24 = (int *)0x0;
    }
    else {
      uVar25 = (int)piRam20103a58 - 1;
      piVar8 = (int *)((uint)piRam20103a58 & uVar25);
      if (piVar8 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar21 & uVar25);
      }
      else {
        piVar22 = piVar21;
        if (piRam20103a58 <= piVar21) {
          piVar22 = (int *)((int)piVar21 -
                           (int)piRam20103a58 * ((uint)piVar21 / (uint)piRam20103a58));
        }
      }
      piVar24 = (int *)((int)piVar22 << 2);
      if (((int *)piRam20103a54[(int)piVar22] != (int *)0x0) &&
         (piVar23 = *(int **)piRam20103a54[(int)piVar22], piVar23 != (int *)0x0)) {
        if (piVar8 == (int *)0x0) {
          do {
            while (piVar21 != (int *)piVar23[1]) {
              piVar8 = (int *)((uint)piVar23[1] & uVar25);
              if ((piVar22 != piVar8) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
              goto LAB_0c46b1fe;
            }
            piVar8 = (int *)piVar23[2];
            if (piVar21 == piVar8) goto LAB_0c46addc;
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar23[1];
            if (piVar21 == piVar8) {
              piVar8 = (int *)piVar23[2];
              if (piVar21 == piVar8) goto LAB_0c46addc;
            }
            else {
              if (piRam20103a58 <= piVar8) {
                piVar8 = (int *)((int)piVar8 -
                                (int)piRam20103a58 * ((uint)piVar8 / (uint)piRam20103a58));
              }
              if (piVar22 != piVar8) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
      }
    }
LAB_0c46b1fe:
    piVar23 = (int *)FUN_0c9c1e5c(0x24);
    piVar13 = piVar23 + 2;
    piVar22 = piVar12;
    if (piVar13 != (int *)0x0) {
      iVar6 = piVar12[-5];
      piVar23[2] = piVar12[-7];
      piVar23[4] = iVar6;
      bVar1 = *(byte *)(piVar12 + -4);
      piVar23[3] = piVar12[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        piVar8 = (int *)piVar12[-3];
        piStack_194 = (int *)piVar12[-2];
        if (piVar8 < (int *)0xb) {
          *(char *)(piVar23 + 5) = (char)((int)piVar8 << 1);
          iVar6 = (int)piVar23 + 0x15;
          piStack_198 = piVar13;
        }
        else {
          piStack_1a0 = piVar13;
          if ((int *)0xffffffef < piVar8) goto LAB_0c46c8ea;
          piStack_198 = (int *)((uint)(piVar8 + 4) & 0xfffffff0);
          piStack_19c = piVar8;
          iVar6 = FUN_0c9c1e5c(piStack_198);
          piStack_1a0[4] = (int)piStack_19c;
          piStack_1a0[5] = iVar6;
          piStack_1a0[3] = (uint)piStack_198 | 1;
          piVar8 = piStack_19c;
          piStack_198 = piStack_1a0;
        }
        func_0x0c595c58(iVar6,piStack_194,(int)piVar8 + 1);
        piVar13 = piStack_198;
      }
      else {
        iVar6 = piVar12[-3];
        iVar9 = piVar12[-2];
        piVar23[5] = piVar12[-4];
        piVar23[6] = iVar6;
        piVar23[7] = iVar9;
      }
      piVar8 = (int *)(uint)*(byte *)(piVar12 + -1);
      *(byte *)(piVar13 + 6) = *(byte *)(piVar12 + -1);
    }
    fVar30 = fRam20103a64;
    fVar29 = (float)(uRam20103a60 + 1);
    fVar28 = (float)piVar4 * fRam20103a64;
    piVar23[1] = (int)piVar21;
    *piVar23 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      piVar13 = piRam20103a54;
      if (piVar4 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c46b62e;
      }
LAB_0c46b276:
      puVar16 = *(undefined4 **)((int)piVar13 + (int)piVar24);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c46b74e;
LAB_0c46b280:
      piVar8 = (int *)*puVar16;
      *piVar23 = (int)piVar8;
      *puVar16 = piVar23;
    }
    else {
      piVar24 = (int *)((int)piVar4 * 2);
      if (piVar4 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
LAB_0c46b62e:
      fVar30 = (float)FPRoundInt(fVar29 / fVar30,0x20,1,0);
      piVar14 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (piVar14 < piVar24) {
        piVar14 = piVar24;
      }
      if (piVar14 == (int *)0x1) {
        if ((int *)0x1 < piRam20103a58) {
          piVar14 = (int *)0x2;
          goto LAB_0c46b8ca;
        }
        piVar8 = (int *)FUN_0c9c1e5c(8);
        if (piRam20103a54 != (int *)0x0) {
          piVar14 = (int *)0x2;
          piVar24 = piRam20103a54;
          piRam20103a54 = piVar8;
          goto LAB_0c46b67c;
        }
        piRam20103a54 = piVar8;
        *piVar8 = 0;
        piVar14 = (int *)0x2;
        piRam20103a58 = (int *)0x2;
LAB_0c46b69a:
        iVar6 = 4;
        do {
          piVar8 = piRam20103a54;
          *(undefined4 *)((int)piRam20103a54 + iVar6) = 0;
          piVar24 = piRam20103a5c;
          iVar6 = iVar6 + 4;
        } while ((int)piVar14 * 4 != iVar6);
        if (piRam20103a5c != (int *)0x0) {
          piVar8 = (int *)((int)piVar14 + -1);
          piVar22 = (int *)piRam20103a5c[1];
          if (((uint)piVar14 & (uint)piVar8) != 0) {
            if (piVar14 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
            }
            piVar8 = (int *)0x20103a5c;
            piRam20103a54[(int)piVar22] = 0x20103a5c;
            piVar4 = (int *)*piVar24;
joined_r0x0c46b6d8:
            if (piVar4 != (int *)0x0) {
              do {
                piVar13 = piRam20103a54;
                piVar15 = (int *)piVar4[1];
                if (piVar14 <= piVar15) {
                  piVar8 = (int *)((uint)piVar15 / (uint)piVar14);
                  piVar15 = (int *)((int)piVar15 - (int)piVar14 * (int)piVar8);
                }
                if (piVar22 != piVar15) {
                  if (piRam20103a54[(int)piVar15] != 0) goto code_r0x0c46b6ea;
                  piRam20103a54[(int)piVar15] = (int)piVar24;
                  piVar8 = piVar13;
                }
                piVar13 = (int *)*piVar4;
                piVar22 = piVar15;
                piVar24 = piVar4;
                piVar4 = piVar13;
                if (piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c46b72a;
          }
LAB_0c46bad8:
          piVar24 = piRam20103a5c;
          piRam20103a54[(uint)piVar22 & (uint)piVar8] = 0x20103a5c;
          uVar25 = (uint)piVar22 & (uint)piVar8;
          piVar22 = (int *)*piVar24;
          while (piVar4 = piVar22, piVar4 != (int *)0x0) {
            uVar17 = piVar4[1] & (uint)piVar8;
            if (uVar17 != uVar25) {
              if (piRam20103a54[uVar17] == 0) {
                piRam20103a54[uVar17] = (int)piVar24;
              }
              else {
                *piVar24 = *piVar4;
                *piVar4 = *(int *)piRam20103a54[uVar17];
                *(int **)piRam20103a54[uVar17] = piVar4;
                uVar17 = uVar25;
                piVar4 = piVar24;
              }
            }
            uVar25 = uVar17;
            piVar24 = piVar4;
            piVar22 = (int *)*piVar4;
          }
        }
      }
      else {
        if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
          piVar14 = (int *)FUN_0c9b1a94(piVar14);
        }
        if (piRam20103a58 < piVar14) {
          piVar4 = piRam20103a58;
          piVar24 = piVar14;
          if ((int *)0x3fffffff < piVar14) goto LAB_0c46c8ea;
          piVar8 = (int *)FUN_0c9c1e5c((int)piVar14 << 2);
          bVar27 = piRam20103a54 != (int *)0x0;
          piVar24 = piRam20103a54;
          piRam20103a54 = piVar8;
          if (bVar27) {
LAB_0c46b67c:
            FUN_0c9c1eac(piVar24,(int)piRam20103a58 << 2);
          }
          piVar8 = (int *)0x0;
          piRam20103a58 = piVar14;
          *piRam20103a54 = 0;
          if (piVar14 != (int *)0x1) goto LAB_0c46b69a;
          if (piRam20103a5c != (int *)0x0) {
            piVar8 = (int *)0x0;
            piVar22 = (int *)piRam20103a5c[1];
            goto LAB_0c46bad8;
          }
        }
        else {
LAB_0c46b8ca:
          piVar4 = piRam20103a58;
          if (piVar14 < piRam20103a58) {
            fVar30 = (float)FPRoundInt((float)uRam20103a60 / fRam20103a64,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar30) * (int)fVar30);
            piVar13 = piVar14;
            if ((piRam20103a58 < (int *)0x3) ||
               (((int)piRam20103a58 - 1U & (uint)piRam20103a58) != 0)) {
              piVar24 = (int *)FUN_0c9b1a94();
              if (piVar14 < piVar24) {
LAB_0c46ba02:
                piVar13 = piVar24;
                if (piVar4 <= piVar24) goto LAB_0c46b72a;
              }
              else {
LAB_0c46bc52:
                piVar24 = piRam20103a54;
                if (piVar14 == (int *)0x0) {
                  if (piRam20103a54 == (int *)0x0) {
                    piVar13 = (int *)0x0;
                    piRam20103a54 = piVar14;
                  }
                  else {
                    piRam20103a54 = piVar14;
                    FUN_0c9c1eac(piVar24,(int)piRam20103a58 << 2);
                    piVar13 = piRam20103a54;
                  }
                  piVar4 = (int *)0x0;
                  piVar24 = (int *)((int)piVar21 << 2);
                  piRam20103a58 = piVar14;
                  goto LAB_0c46b276;
                }
              }
LAB_0c46b912:
              piVar24 = piVar14;
              if ((int *)0x3fffffff < piVar13) goto LAB_0c46c8ea;
            }
            else {
              if ((int *)0x1 < piVar24) {
                piVar8 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
                piVar24 = (int *)(1 << ((uint)piVar8 & 0xff));
                if (piVar14 < piVar24) goto LAB_0c46ba02;
                goto LAB_0c46b912;
              }
              if (piVar24 <= piVar14) goto LAB_0c46bc52;
              piVar13 = (int *)0x1;
            }
            piStack_194 = piVar13;
            piVar24 = (int *)FUN_0c9c1e5c((int)piVar13 * 4);
            piVar8 = piRam20103a54;
            bVar27 = piRam20103a54 != (int *)0x0;
            piRam20103a54 = piVar24;
            if (bVar27) {
              FUN_0c9c1eac(piVar8,(int)piRam20103a58 << 2);
            }
            piVar8 = (int *)0x0;
            piRam20103a58 = piStack_194;
            *piRam20103a54 = 0;
            if (piStack_194 == (int *)0x1) {
              if (piRam20103a5c != (int *)0x0) {
                piVar24 = (int *)piRam20103a5c[1];
                goto LAB_0c46c71c;
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam20103a54 + iVar6) = 0;
                piVar22 = piRam20103a5c;
                piVar4 = piRam20103a54;
                iVar6 = iVar6 + 4;
              } while (iVar6 != (int)piVar13 * 4);
              if (piRam20103a5c != (int *)0x0) {
                piVar8 = (int *)((int)piStack_194 + -1);
                piVar24 = (int *)piRam20103a5c[1];
                if (((uint)piVar8 & (uint)piStack_194) != 0) {
                  if (piStack_194 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 -
                                     (int)piStack_194 * ((uint)piVar24 / (uint)piStack_194));
                  }
                  piRam20103a54[(int)piVar24] = 0x20103a5c;
                  piVar13 = (int *)*piVar22;
                  piVar8 = piVar4;
joined_r0x0c46b996:
                  if (piVar13 != (int *)0x0) {
                    do {
                      piVar8 = (int *)piVar13[1];
                      if (piStack_194 <= piVar8) {
                        piVar8 = (int *)((int)piVar8 -
                                        (int)piStack_194 * ((uint)piVar8 / (uint)piStack_194));
                      }
                      if (piVar8 != piVar24) {
                        if (piRam20103a54[(int)piVar8] != 0) goto code_r0x0c46b9b6;
                        piRam20103a54[(int)piVar8] = (int)piVar22;
                      }
                      piVar4 = (int *)*piVar13;
                      piVar22 = piVar13;
                      piVar13 = piVar4;
                      piVar24 = piVar8;
                      if (piVar4 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c46b72a;
                }
LAB_0c46c71c:
                piVar22 = piRam20103a5c;
                piRam20103a54[(uint)piVar24 & (uint)piVar8] = 0x20103a5c;
                uVar25 = (uint)piVar24 & (uint)piVar8;
                piVar24 = (int *)*piVar22;
                while (piVar4 = piVar24, piVar4 != (int *)0x0) {
                  uVar17 = piVar4[1] & (uint)piVar8;
                  if (uVar17 != uVar25) {
                    if (piRam20103a54[uVar17] == 0) {
                      piRam20103a54[uVar17] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar4;
                      *piVar4 = *(int *)piRam20103a54[uVar17];
                      *(int **)piRam20103a54[uVar17] = piVar4;
                      piVar4 = piVar22;
                      uVar17 = uVar25;
                    }
                  }
                  uVar25 = uVar17;
                  piVar22 = piVar4;
                  piVar24 = (int *)*piVar4;
                }
              }
            }
          }
        }
      }
LAB_0c46b72a:
      piVar4 = piRam20103a58;
      piVar13 = piRam20103a54;
      if (((int)piRam20103a58 - 1U & (uint)piRam20103a58) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piRam20103a58 - 1U);
LAB_0c46b77e:
        piVar24 = (int *)((int)piVar21 << 2);
        goto LAB_0c46b276;
      }
      if (piVar21 < piRam20103a58) goto LAB_0c46b77e;
      iVar6 = (int)piVar21 - (int)piRam20103a58 * ((uint)piVar21 / (uint)piRam20103a58);
      piVar24 = (int *)(iVar6 * 4);
      puVar16 = (undefined4 *)piRam20103a54[iVar6];
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c46b280;
LAB_0c46b74e:
      piVar22 = piVar23;
      *piVar23 = (int)piRam20103a5c;
      piRam20103a5c = piVar22;
      *(undefined4 *)((int)piVar13 + (int)piVar24) = 0x20103a5c;
      piVar24 = piRam20103a54;
      if (*piVar23 != 0) {
        piVar8 = *(int **)(*piVar23 + 4);
        if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
          piVar8 = (int *)((uint)piVar8 & (int)piVar4 - 1U);
        }
        else if (piVar4 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)piVar4 * ((uint)piVar8 / (uint)piVar4));
        }
        piRam20103a54[(int)piVar8] = (int)piVar23;
        piVar8 = piVar24;
      }
    }
    uRam20103a60 = uRam20103a60 + 1;
    bVar27 = piVar12 != &uStack_d0;
    piVar12 = piVar12 + 7;
  } while (bVar27);
  goto joined_r0x0c46ad06;
code_r0x0c46bf16:
  *piVar8 = *piVar4;
  *piVar4 = *(int *)piRam20103a54[(int)piVar13];
  *(int **)piRam20103a54[(int)piVar13] = piVar4;
  piVar4 = (int *)*piVar8;
  goto joined_r0x0c46bf04;
LAB_0c46addc:
  bVar27 = piVar12 == &uStack_d0;
  piVar12 = piVar12 + 7;
  if (bVar27) goto joined_r0x0c46ad06;
  goto LAB_0c46ad56;
code_r0x0c46b9b6:
  *piVar22 = *piVar13;
  *piVar13 = *(int *)piRam20103a54[(int)piVar8];
  piVar8 = (int *)piRam20103a54[(int)piVar8];
  *piVar8 = (int)piVar13;
  piVar13 = (int *)*piVar22;
  goto joined_r0x0c46b996;
code_r0x0c46b6ea:
  *piVar24 = *piVar4;
  *piVar4 = *(int *)piRam20103a54[(int)piVar15];
  piVar8 = piRam20103a54;
  *(int **)piRam20103a54[(int)piVar15] = piVar4;
  piVar4 = (int *)*piVar24;
  goto joined_r0x0c46b6d8;
code_r0x0c46c042:
  *piVar8 = *piVar15;
  *piVar15 = *(int *)piRam20103a68[(int)piVar7];
  *(int **)piRam20103a68[(int)piVar7] = piVar15;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c46c032;
LAB_0c46b318:
  piVar8 = &iStack_28;
  piVar12 = piVar22 + 7;
  if (piVar22 == piVar8) goto LAB_0c46b326;
  goto LAB_0c46b2b2;
code_r0x0c46b86e:
  *piVar24 = *piVar21;
  *piVar21 = *(int *)piRam20103a68[(int)piVar13];
  *(int **)piRam20103a68[(int)piVar13] = piVar21;
  piVar21 = (int *)*piVar24;
  goto joined_r0x0c46b856;
code_r0x0c46b572:
  *piVar8 = *piVar13;
  *piVar13 = *(int *)piRam20103a68[(int)piVar15];
  *(int **)piRam20103a68[(int)piVar15] = piVar13;
  piVar21 = (int *)*piVar8;
  goto joined_r0x0c46b562;
LAB_0c46b326:
  piVar22 = piVar22 + 7;
  piVar21 = piStack_1b0;
joined_r0x0c46b148:
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(piStack_30,uStack_38 & 0xfffffffe);
  }
  piVar8 = (int *)(uStack_54 << 0x1f);
  if ((int)piVar8 < 0) {
    FUN_0c9c1eac(piStack_4c,uStack_54 & 0xfffffffe);
  }
  if ((int)(uStack_70 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
  }
  piVar23 = (int *)(uStack_8c << 0x1f);
  if ((int)piVar23 < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  if ((int)(uStack_a8 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
  }
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c9c1eac(piStack_bc,uStack_c4 & 0xfffffffe);
  }
  FUN_0c9c1eac(piStack_1a4,0x10);
  FUN_0c9c1eac(piVar21,0x10);
  FUN_0c9c1eac(piStack_1a0,0x10);
  FUN_0c9c1eac(piStack_1ac,0x10);
  piVar12 = piRam20103a48;
  piVar13 = piRam20103a44;
  piVar4 = (int *)0x20103a40;
  if (-1 < iRam20103a40 << 0x1f) {
    *piStack_19c = iRam20103a40;
    piStack_19c[1] = (int)piRam20103a44;
    piStack_19c[2] = (int)piRam20103a48;
    piVar12 = piVar21;
LAB_0c46b39a:
    uVar5 = FUN_0c439b3c();
    FUN_0c469a94(piStack_19c,0x20103a68,uVar5);
    if ((int)(uStack_d0 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
    }
    piVar23 = piRam20103a48;
    piVar21 = piRam20103a44;
    piVar8 = (int *)(iRam20103a40 << 0x1f);
    if (-1 < (int)piVar8) {
      *piStack_19c = iRam20103a40;
      piStack_19c[1] = (int)piRam20103a44;
      piStack_19c[2] = (int)piRam20103a48;
      goto LAB_0c46b3c4;
    }
    if (piRam20103a44 < (int *)0xb) {
      uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)piRam20103a44 << 1));
      iVar6 = (int)&uStack_d0 + 1;
    }
    else {
      if ((int *)0xffffffef < piRam20103a44) goto LAB_0c46c8ea;
      piVar8 = piRam20103a44 + 4;
      iVar6 = FUN_0c9c1e5c((uint)piVar8 & 0xfffffff0);
      uStack_d0 = (uint)piVar8 & 0xfffffff0 | 1;
      piStack_cc = piVar21;
      iStack_c8 = iVar6;
    }
    func_0x0c595c58(iVar6,piVar23,(int)piVar21 + 1);
LAB_0c46b3c4:
    uVar5 = FUN_0c439b3c();
    FUN_0c46a308(piStack_19c,0x20103a54,uVar5);
    if ((int)(uStack_d0 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_c8,uStack_d0 & 0xfffffffe);
    }
    uRam20103a50 = 0x2cc1d194;
    uRam20103a4c = 0x2cc1d1dc;
    return 0x2cc1d194;
  }
  if (piRam20103a44 < (int *)0xb) {
    uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)piRam20103a44 << 1));
    iVar6 = (int)&uStack_d0 + 1;
LAB_0c46c644:
    func_0x0c595c58(iVar6,piVar12,(int)piVar13 + 1);
    goto LAB_0c46b39a;
  }
  piVar21 = piRam20103a44;
  if (piRam20103a44 < (int *)0xfffffff0) {
    piVar8 = piRam20103a44 + 4;
    iVar6 = FUN_0c9c1e5c((uint)piVar8 & 0xfffffff0);
    uStack_d0 = (uint)piVar8 & 0xfffffff0 | 1;
    piStack_cc = piVar13;
    iStack_c8 = iVar6;
    goto LAB_0c46c644;
  }
LAB_0c46c8ea:
  uVar5 = 0xc46c8ef;
  FUN_0ca47fd4();
  pbVar10 = (byte *)(piVar8 + -0x33);
  uStack_210 = 0;
  uStack_1f8 = 0;
  iStack_1f4 = 0;
  iStack_1f0 = 0;
  puStack_1ec = (uint *)0x0;
  piStack_200 = (int *)0x0;
  piStack_1fc = (int *)0x0;
  uStack_1e8 = 0;
  uStack_1e4 = 0x400;
  uStack_20c = 0;
  uStack_208 = 0;
  bStack_1e0 = 0;
  iStack_1dc = 0;
  uStack_204 = 0;
  piStack_1d8 = piVar4;
  piStack_1d4 = piVar21;
  piStack_1d0 = piVar23;
  puStack_1cc = (undefined1 *)&piStack_1b8;
  piStack_1c8 = piVar12;
  piStack_1c4 = piVar24;
  piStack_1c0 = piVar22;
  uStack_1bc = uVar5;
  piStack_200 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_200 != (int *)0x0) {
    piStack_200[2] = 0;
    piStack_200[3] = 0;
    *piStack_200 = 0;
    piStack_200[4] = 0;
    piStack_200[1] = 0x10000;
  }
  uStack_230 = uStack_1f8;
  iStack_22c = 0;
  uStack_228 = 0;
  uStack_224 = 0;
  uStack_220 = 0;
  uStack_21c = 0x100;
  bStack_218 = 0;
  iStack_214 = 0;
  puVar26 = extraout_r1;
  do {
    puStack_248 = puVar26;
    puVar26 = (uint *)((int)puStack_248 + 1);
    uVar25 = (uint)(byte)((byte)*puStack_248 - 9);
    puStack_244 = extraout_r1;
    puStack_23c = puStack_248;
    puStack_238 = extraout_r1;
    piStack_1fc = piStack_200;
    if (0x17 < uVar25) {
      if ((byte)*puStack_248 == 0) {
        iStack_1dc = (int)puStack_248 - (int)extraout_r1;
        bStack_218 = 1;
        bStack_1e0 = 1;
        uStack_224 = 0;
        goto LAB_0c46ca2a;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar25) << 0x1f) < 0);
  FUN_0c387590(&uStack_230,&puStack_248,&uStack_210);
  if (bStack_218 != 0) {
    bStack_1e0 = bStack_218;
    uStack_224 = uStack_228;
    iStack_1dc = iStack_214;
LAB_0c46ca2a:
    do {
      uStack_228 = uStack_224;
      iStack_214 = iStack_1dc;
      FUN_0ca57f88(iStack_1f0);
      iStack_1f0 = 0;
      puStack_1ec = (uint *)0x0;
      uStack_1e8 = 0;
      FUN_0ca57f88(uStack_228);
      if (iStack_22c != 0) {
        FUN_0c9c1eac(iStack_22c,1);
      }
      if (bStack_1e0 != 0) {
        uVar25 = 0;
        goto LAB_0c46ca5e;
      }
      uVar25 = 0;
      sVar11 = uStack_204._2_2_;
      if (uStack_204._2_2_ != 4) {
        uVar25 = 0;
        goto LAB_0c46ca5e;
      }
      do {
        while( true ) {
          uVar17 = uVar25;
          if (uStack_210 <= uVar17) goto LAB_0c46cb60;
          iVar6 = uStack_208 + uVar17 * 0x10;
          if ((int)((uint)*(ushort *)(iVar6 + 0xe) << 0x15) < 0) break;
          uVar25 = uVar17 + 1;
          if (sVar11 != 4) goto LAB_0c46cb22;
        }
        if (-1 < (int)((uint)*(ushort *)(iVar6 + 0xe) << 0x13)) {
          iVar6 = *(int *)(iVar6 + 8);
        }
        FUN_0c9c303c(pbVar10,iVar6);
        FUN_0c9c2adc(pbVar10,10);
        uVar25 = uVar17 + 1;
        sVar11 = uStack_204._2_2_;
      } while (uStack_204._2_2_ == 4);
LAB_0c46cb22:
      iVar6 = uVar17 + 1;
      FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
      bVar1 = bStack_1e0;
LAB_0c46cb2e:
      bStack_1e0 = bVar1;
      FUN_0ca3dfe4(0x2cc09220,0x872,iVar6);
LAB_0c46cb3a:
      uStack_224 = uStack_228;
      iStack_1dc = (int)puVar26 - (int)puStack_244;
      bStack_218 = 2;
      bStack_1e0 = 2;
    } while( true );
  }
  puStack_238 = puStack_244;
  puVar26 = puStack_248;
  do {
    puStack_248 = puVar26;
    uVar25 = (byte)*puStack_248 - 9 & 0xff;
    if (0x17 < uVar25) break;
    puVar26 = (uint *)((int)puStack_248 + 1);
  } while ((int)((0x800013U >> uVar25) << 0x1f) < 0);
  bStack_1e0 = (byte)*puStack_248;
  puVar26 = puStack_248;
  puStack_23c = puStack_248;
  if (bStack_1e0 != 0) goto LAB_0c46cb3a;
  iStack_1dc = iStack_214;
  uStack_224 = uStack_228;
  iVar6 = 0;
  puVar26 = puStack_1ec;
  bVar1 = 0;
  if ((int)puStack_1ec - iStack_1f0 != 0x10) goto LAB_0c46cb2e;
  puVar19 = puStack_1ec + -4;
  if (puVar19 != &uStack_210) {
    uStack_210 = *puVar19;
    uStack_20c = puStack_1ec[-3];
    uStack_208 = puStack_1ec[-2];
    uStack_204 = puStack_1ec[-1];
    ((byte *)((int)puStack_1ec + -2))[0] = 0;
    ((byte *)((int)puStack_1ec + -2))[1] = 0;
    puStack_1ec = puVar19;
    goto LAB_0c46ca2a;
  }
  puStack_1ec = puVar19;
  FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
LAB_0c46cb60:
  if ((int)((uint)*pbVar10 << 0x1f) < 0) {
    uVar25 = piVar8[-0x32];
    iVar6 = uVar25 - 1;
    puVar20 = (undefined1 *)(piVar8[-0x31] + iVar6);
    if (*(char *)(piVar8[-0x31] + iVar6) != '\n') goto LAB_0c46cb76;
    piVar8[-0x32] = iVar6;
  }
  else {
    bVar1 = *pbVar10 >> 1;
    uVar25 = (uint)bVar1;
    puVar20 = (undefined1 *)((int)piVar8 + (uVar25 - 0xcc));
    if (*(char *)((int)piVar8 + (uVar25 - 0xcc)) != '\n') goto LAB_0c46cb76;
    *pbVar10 = (bVar1 - 1) * '\x02';
  }
  *puVar20 = 0;
  if ((int)((uint)*pbVar10 << 0x1f) < 0) {
    uVar25 = piVar8[-0x32];
  }
  else {
    uVar25 = (uint)(*pbVar10 >> 1);
  }
LAB_0c46cb76:
  if (uVar25 != 0) {
    uVar25 = 1;
  }
LAB_0c46ca5e:
  piVar8 = piStack_1fc;
  if (piStack_1fc != (int *)0x0) {
    iVar6 = *piStack_1fc;
    while (iVar6 != 0) {
      if (iVar6 == piVar8[2]) {
        *(undefined4 *)(iVar6 + 4) = 0;
        break;
      }
      iVar6 = *(int *)(iVar6 + 8);
      FUN_0ca57f88();
      *piVar8 = iVar6;
    }
    if (piVar8[4] != 0) {
      FUN_0c9c1eac(piVar8[4],1);
    }
    FUN_0c9c1eac(piVar8,0x14);
  }
  FUN_0ca57f88(iStack_1f0);
  if (iStack_1f4 != 0) {
    FUN_0c9c1eac(iStack_1f4,1);
  }
  return uVar25;
}


