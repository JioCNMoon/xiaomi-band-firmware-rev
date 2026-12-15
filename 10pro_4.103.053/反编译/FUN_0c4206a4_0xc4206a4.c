// FUN_0c4206a4 @ 0xc4206a4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4206a4(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int *piStack_144;
  uint uStack_140;
  undefined1 uStack_13c;
  uint uStack_138;
  int iStack_11c;
  int aiStack_118 [14];
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  int iStack_30;
  
  aiStack_118[10] = 0xc41ef85;
  uStack_c0 = 2;
  uStack_dc = 2;
  aiStack_118[9] = 30000;
  uStack_138 = uStack_138 & 0xffffff00;
  uStack_140 = CONCAT31((int3)uRam2cc86dc4,0xe);
  uStack_13c = (undefined1)((uint)uRam2cc86dc4 >> 0x18);
  uStack_c8 = CONCAT13(uRam2cc86dca,CONCAT21(uRam2cc86dc8,uStack_13c));
  uStack_d4 = 0xc41f05d;
  uStack_d0 = 0xc41ee9d;
  uStack_cc = uStack_140;
  uStack_c4 = uStack_138;
  iStack_d8 = 0x73;
  aiStack_118[0xb] = 0;
  aiStack_118[0xc] = 0;
  puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
  *(undefined1 *)((int)puVar5 + 0xb) = 0;
  uVar4 = uRam2cc1cdca;
  uVar3 = uRam2cc1cdc4;
  uVar8 = uRam2cc1cdc0;
  *(undefined2 *)(puVar5 + 2) = uRam2cc1cdc8;
  *puVar5 = uVar8;
  puVar5[1] = uVar3;
  *(undefined1 *)((int)puVar5 + 10) = uVar4;
  puVar6 = (undefined4 *)FUN_0c9c1e5c(0x10);
  *puVar6 = *puVar5;
  puVar6[1] = puVar5[1];
  puVar6[2] = puVar5[2];
  uStack_b8 = 0xc41eee1;
  uStack_b4 = 0xc41eef5;
  uStack_bc = 0xb;
  puStack_a8 = (undefined4 *)FUN_0c9c1e5c(0x10);
  uStack_b0 = 0x11;
  uStack_ac = 0xb;
  *puStack_a8 = *puVar6;
  puVar12 = puRam201036a4;
  puStack_a8[1] = puVar6[1];
  uStack_a4 = 8;
  puStack_a8[2] = puVar6[2];
  if (puVar12 != (undefined4 *)0x0) {
    puVar15 = (undefined4 *)0x0;
    do {
      puRam201036a0[(int)puVar15] = 0;
      piVar20 = piRam201036a8;
      puVar15 = (undefined4 *)((int)puVar15 + 1);
    } while (puVar12 != puVar15);
    piRam201036a8 = (int *)0x0;
    uRam201036ac = 0;
    if (piVar20 != (int *)0x0) {
      piVar18 = &iStack_d8;
      do {
        piStack_144 = piVar18;
        piVar18 = piVar20 + 2;
        piVar20[2] = piStack_144[-7];
        piVar20[3] = piStack_144[-6];
        piVar20[4] = piStack_144[-5];
        FUN_0c9c2ef4(piVar20 + 5,piStack_144 + -4);
        puVar12 = (undefined4 *)*piVar18;
        *(char *)(piVar20 + 8) = (char)piStack_144[-1];
        piVar22 = (int *)*piVar20;
        piVar20[1] = (int)puVar12;
        if (puRam201036a4 == (undefined4 *)0x0) {
          fVar27 = (float)FPRoundInt((float)(uRam201036ac + 1) / fRam201036b0,0x20,1,0);
          puVar15 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (puVar15 < (undefined4 *)0x2) {
            puVar12 = (undefined4 *)FUN_0c9c1e5c(8);
            if (puRam201036a0 != (undefined4 *)0x0) {
              puVar15 = (undefined4 *)0x2;
              puVar9 = puRam201036a0;
              puRam201036a0 = puVar12;
              goto LAB_0c421c66;
            }
            puVar15 = (undefined4 *)0x2;
            puRam201036a0 = puVar12;
            *puVar12 = 0;
            puRam201036a4 = (undefined4 *)0x2;
LAB_0c421c7c:
            iVar17 = 4;
            do {
              *(undefined4 *)((int)puRam201036a0 + iVar17) = 0;
              piVar18 = piRam201036a8;
              iVar17 = iVar17 + 4;
            } while (iVar17 != (int)puVar15 * 4);
            if (piRam201036a8 != (int *)0x0) {
              uVar7 = (int)puVar15 - 1;
              puVar12 = (undefined4 *)piRam201036a8[1];
              if ((uVar7 & (uint)puVar15) != 0) {
                if (puVar15 <= puVar12) {
                  puVar12 = (undefined4 *)
                            ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                }
                puRam201036a0[(int)puVar12] = 0x201036a8;
                piVar16 = (int *)*piVar18;
joined_r0x0c421cb4:
                if (piVar16 != (int *)0x0) {
                  do {
                    puVar9 = (undefined4 *)piVar16[1];
                    if (puVar15 <= puVar9) {
                      puVar9 = (undefined4 *)
                               ((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
                    }
                    if (puVar9 != puVar12) {
                      if (puRam201036a0[(int)puVar9] != 0) goto code_r0x0c421cc4;
                      puRam201036a0[(int)puVar9] = piVar18;
                    }
                    piVar21 = (int *)*piVar16;
                    piVar18 = piVar16;
                    piVar16 = piVar21;
                    puVar12 = puVar9;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c421cfc;
              }
              goto LAB_0c4228a8;
            }
          }
          else {
            if (puVar15 == (undefined4 *)0x0) {
              puVar15 = (undefined4 *)0x1;
            }
            if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c422496;
LAB_0c421c50:
            if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c422de6;
            puVar12 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 << 2);
            bVar24 = puRam201036a0 != (undefined4 *)0x0;
            puVar9 = puRam201036a0;
            puRam201036a0 = puVar12;
            if (bVar24) {
LAB_0c421c66:
              FUN_0c9c1eac(puVar9,(int)puRam201036a4 << 2);
            }
            puRam201036a4 = puVar15;
            *puRam201036a0 = 0;
            if (puVar15 != (undefined4 *)0x1) goto LAB_0c421c7c;
            if (piRam201036a8 == (int *)0x0) goto LAB_0c421cfc;
            uVar7 = 0;
            puVar12 = (undefined4 *)piRam201036a8[1];
LAB_0c4228a8:
            piVar18 = piRam201036a8;
            puRam201036a0[(uint)puVar12 & uVar7] = 0x201036a8;
            uVar23 = (uint)puVar12 & uVar7;
            piVar16 = (int *)*piVar18;
            while (piVar21 = piVar16, piVar21 != (int *)0x0) {
              uVar19 = piVar21[1] & uVar7;
              if (uVar19 != uVar23) {
                if (puRam201036a0[uVar19] == 0) {
                  puRam201036a0[uVar19] = piVar18;
                }
                else {
                  *piVar18 = *piVar21;
                  *piVar21 = *(int *)puRam201036a0[uVar19];
                  *(int **)puRam201036a0[uVar19] = piVar21;
                  piVar21 = piVar18;
                  uVar19 = uVar23;
                }
              }
              uVar23 = uVar19;
              piVar18 = piVar21;
              piVar16 = (int *)*piVar21;
            }
          }
LAB_0c421cfc:
          uVar23 = (int)puRam201036a4 - 1;
          puVar12 = (undefined4 *)piVar20[1];
          uVar7 = (uint)puRam201036a4 & uVar23;
LAB_0c421d0a:
          puVar13 = puRam201036a4;
          puVar9 = puRam201036a0;
          if (uVar7 == 0) goto LAB_0c422300;
          if (puRam201036a4 <= puVar12) {
            puVar12 = (undefined4 *)
                      ((int)puVar12 - (int)puRam201036a4 * ((uint)puVar12 / (uint)puRam201036a4));
          }
          piVar18 = (int *)puRam201036a0[(int)puVar12];
          if (piVar18 != (int *)0x0) goto LAB_0c421d26;
LAB_0c42230e:
          *piVar20 = (int)piRam201036a8;
          piRam201036a8 = piVar20;
          puRam201036a0[(int)puVar12] = 0x201036a8;
          if (*piVar20 != 0) {
            puVar12 = *(undefined4 **)(*piVar20 + 4);
            if (uVar7 == 0) {
              puVar12 = (undefined4 *)((uint)puVar12 & uVar23);
            }
            else if (puVar13 <= puVar12) {
              puVar12 = (undefined4 *)
                        ((int)puVar12 - (int)puVar13 * ((uint)puVar12 / (uint)puVar13));
            }
            puRam201036a0[(int)puVar12] = piVar20;
          }
        }
        else {
          uVar23 = (int)puRam201036a4 - 1;
          uVar7 = (uint)puRam201036a4 & uVar23;
          if (uVar7 == 0) {
            puVar15 = (undefined4 *)((uint)puVar12 & uVar23);
            piVar16 = (int *)puRam201036a0[(int)puVar15];
            if (piVar16 == (int *)0x0) goto LAB_0c422364;
LAB_0c420814:
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c422364;
            if (uVar7 == 0) {
              do {
                while (puVar12 != (undefined4 *)piVar16[1]) {
                  if ((puVar15 != (undefined4 *)(uVar23 & (uint)piVar16[1])) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c422236;
                }
                if (piVar16[2] == *piVar18) goto joined_r0x0c420854;
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
            else {
              do {
                puVar9 = (undefined4 *)piVar16[1];
                if (puVar12 == puVar9) {
                  if (*piVar18 == piVar16[2]) goto joined_r0x0c420854;
                }
                else {
                  if (puRam201036a4 <= puVar9) {
                    puVar9 = (undefined4 *)
                             ((int)puVar9 -
                             (int)puRam201036a4 * ((uint)puVar9 / (uint)puRam201036a4));
                  }
                  if (puVar15 != puVar9) break;
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
LAB_0c422236:
            fVar25 = (float)(uRam201036ac + 1);
            fVar27 = (float)puRam201036a4 * fRam201036b0;
            if (fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27)))
            goto LAB_0c42225e;
            uVar7 = (uint)puRam201036a4 & uVar23;
            goto LAB_0c421d0a;
          }
          puVar15 = puVar12;
          if (puRam201036a4 <= puVar12) {
            puVar15 = (undefined4 *)
                      ((int)puVar12 - (int)puRam201036a4 * ((uint)puVar12 / (uint)puRam201036a4));
          }
          piVar16 = (int *)puRam201036a0[(int)puVar15];
          if (piVar16 != (int *)0x0) goto LAB_0c420814;
LAB_0c422364:
          fVar25 = (float)(uRam201036ac + 1);
          if (-1 < (int)((uint)((float)puRam201036a4 * fRam201036b0 < fVar25) << 0x1f))
          goto LAB_0c421d0a;
LAB_0c42225e:
          puVar12 = (undefined4 *)((int)puRam201036a4 * 2);
          if (puRam201036a4 < (undefined4 *)0x3) {
            fVar27 = (float)FPRoundInt(fVar25 / fRam201036b0,0x20,1,0);
            puVar15 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar15 < (undefined4 *)((int)puVar12 + 1)) {
              puVar15 = (undefined4 *)((int)puVar12 + 1);
            }
            if (((int)puVar15 - 1U & (uint)puVar15) == 0) goto LAB_0c421c50;
LAB_0c422496:
            puVar15 = (undefined4 *)FUN_0c9b1a94(puVar15);
LAB_0c422292:
            if (puRam201036a4 < puVar15) goto LAB_0c421c50;
            if (puVar15 < puRam201036a4) goto LAB_0c42229c;
            goto LAB_0c421cfc;
          }
          fVar27 = (float)FPRoundInt(fVar25 / fRam201036b0,0x20,1,0);
          puVar9 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (uVar7 != 0) {
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          puVar15 = puVar12;
          if (puVar12 < puVar9) {
            puVar15 = puVar9;
          }
          if (puVar15 != (undefined4 *)0x1) {
            if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c422496;
            goto LAB_0c422292;
          }
          puVar15 = (undefined4 *)0x2;
LAB_0c42229c:
          puVar12 = puRam201036a4;
          fVar27 = (float)FPRoundInt((float)uRam201036ac / fRam201036b0,0x20,1,0);
          puVar9 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (((undefined4 *)0x2 < puRam201036a4) &&
             (((int)puRam201036a4 - 1U & (uint)puRam201036a4) == 0)) {
            if ((undefined4 *)0x1 < puVar9) {
              puVar9 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar9 + -1) & 0xff));
              if (puVar15 < puVar9) goto LAB_0c422700;
              goto LAB_0c422706;
            }
            if (puVar9 <= puVar15) goto LAB_0c4222d2;
            puVar15 = (undefined4 *)0x1;
LAB_0c42270e:
            puVar9 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 * 4);
            puVar12 = puRam201036a0;
            bVar24 = puRam201036a0 != (undefined4 *)0x0;
            puRam201036a0 = puVar9;
            if (bVar24) {
              FUN_0c9c1eac(puVar12,(int)puRam201036a4 << 2);
            }
            uVar7 = 0;
            puRam201036a4 = puVar15;
            *puRam201036a0 = 0;
            if (puVar15 == (undefined4 *)0x1) {
              if (piRam201036a8 != (int *)0x0) {
                puVar12 = (undefined4 *)piRam201036a8[1];
LAB_0c422d5a:
                piVar18 = piRam201036a8;
                puRam201036a0[(uint)puVar12 & uVar7] = 0x201036a8;
                uVar23 = (uint)puVar12 & uVar7;
                piVar16 = (int *)*piVar18;
                while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                  uVar19 = piVar21[1] & uVar7;
                  if (uVar19 != uVar23) {
                    if (puRam201036a0[uVar19] == 0) {
                      puRam201036a0[uVar19] = piVar18;
                    }
                    else {
                      *piVar18 = *piVar21;
                      *piVar21 = *(int *)puRam201036a0[uVar19];
                      *(int **)puRam201036a0[uVar19] = piVar21;
                      piVar21 = piVar18;
                      uVar19 = uVar23;
                    }
                  }
                  uVar23 = uVar19;
                  piVar18 = piVar21;
                  piVar16 = (int *)*piVar21;
                }
              }
            }
            else {
              iVar17 = 4;
              do {
                *(undefined4 *)((int)puRam201036a0 + iVar17) = 0;
                piVar18 = piRam201036a8;
                iVar17 = iVar17 + 4;
              } while ((int)puVar15 * 4 != iVar17);
              if (piRam201036a8 != (int *)0x0) {
                uVar7 = (int)puVar15 - 1;
                puVar12 = (undefined4 *)piRam201036a8[1];
                if ((uVar7 & (uint)puVar15) == 0) goto LAB_0c422d5a;
                if (puVar15 <= puVar12) {
                  puVar12 = (undefined4 *)
                            ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                }
                puRam201036a0[(int)puVar12] = 0x201036a8;
LAB_0c42276e:
                puVar9 = puVar12;
                piVar16 = piVar18;
                piVar18 = (int *)*piVar16;
                if (piVar18 != (int *)0x0) {
                  while( true ) {
                    puVar12 = (undefined4 *)piVar18[1];
                    if (puVar15 <= puVar12) {
                      puVar12 = (undefined4 *)
                                ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                    }
                    if (puVar12 == puVar9) goto LAB_0c42276e;
                    if (puRam201036a0[(int)puVar12] == 0) break;
                    *piVar16 = *piVar18;
                    *piVar18 = *(int *)puRam201036a0[(int)puVar12];
                    *(int **)puRam201036a0[(int)puVar12] = piVar18;
                    piVar18 = (int *)*piVar16;
                    if (piVar18 == (int *)0x0) goto LAB_0c421cfc;
                  }
                  puRam201036a0[(int)puVar12] = piVar16;
                  goto LAB_0c42276e;
                }
              }
            }
            goto LAB_0c421cfc;
          }
          puVar9 = (undefined4 *)FUN_0c9b1a94();
          if (puVar15 < puVar9) {
LAB_0c422700:
            puVar15 = puVar9;
            if (puVar12 <= puVar9) goto LAB_0c421cfc;
LAB_0c422706:
            if (puVar15 < (undefined4 *)0x40000000) goto LAB_0c42270e;
            goto LAB_0c422de6;
          }
LAB_0c4222d2:
          puVar12 = puRam201036a0;
          if (puVar15 != (undefined4 *)0x0) goto LAB_0c422706;
          if (puRam201036a0 == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)0x0;
            puRam201036a0 = puVar15;
          }
          else {
            puRam201036a0 = puVar15;
            FUN_0c9c1eac(puVar12,(int)puRam201036a4 << 2);
            puVar9 = puRam201036a0;
          }
          uVar23 = 0xffffffff;
          puVar12 = (undefined4 *)piVar20[1];
          puVar13 = (undefined4 *)0x0;
          puRam201036a4 = puVar15;
LAB_0c422300:
          puVar12 = (undefined4 *)((uint)puVar12 & uVar23);
          piVar18 = (int *)puVar9[(int)puVar12];
          uVar7 = 0;
          if (piVar18 == (int *)0x0) goto LAB_0c42230e;
LAB_0c421d26:
          *piVar20 = *piVar18;
          *piVar18 = (int)piVar20;
        }
        uRam201036ac = uRam201036ac + 1;
joined_r0x0c420854:
        if (piVar22 == (int *)0x0) goto joined_r0x0c421d4a;
        piVar18 = piStack_144 + 7;
        piVar20 = piVar22;
      } while (piStack_144 + 7 != &iStack_84);
      bVar1 = *(byte *)(piVar22 + 5);
      piVar20 = (int *)*piVar22;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar22[7],piVar22[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar22,0x24);
        }
        else {
          FUN_0c9c1eac(piVar22,0x24);
        }
        if (piVar20 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar20 + 5);
        piVar22 = piVar20;
        piVar20 = (int *)*piVar20;
      }
joined_r0x0c421d4a:
      if (piStack_144 == &uStack_a0) {
joined_r0x0c4208b4:
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c9c1eac(puStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
        }
        if (aiStack_118[0xc] << 0x1f < 0) {
          FUN_0c9c1eac(uStack_e0,aiStack_118[0xc] & 0xfffffffe);
        }
        FUN_0c9c1eac(puVar6,0x10);
        FUN_0c9c1eac(puVar5,0x10);
        puVar12 = puRam20103690;
        puVar5 = (undefined4 *)0x0;
        iStack_84 = 0x100;
        uStack_a0 = 0xff;
        uStack_80 = 0xc41ef21;
        uStack_7c = 0xc41f111;
        uStack_78 = 0;
        uStack_4c = 0x108;
        uStack_68 = 0x107;
        uStack_64 = 0xc41f129;
        uStack_60 = 0xc41ef3d;
        uStack_5c = 0;
        uStack_48 = 0xc41f235;
        uStack_44 = 0xc41ef61;
        uStack_9c = 0xc41ef05;
        uStack_94 = 0;
        uStack_88 = 0;
        uStack_6c = 0;
        uStack_50 = 0;
        uStack_40 = 0;
        uStack_34 = 0;
        iStack_98 = 0xc41eec9;
        piStack_144 = &uStack_a0;
        if (puRam20103690 != (undefined4 *)0x0) {
          do {
            puRam2010368c[(int)puVar5] = 0;
            piVar20 = piRam20103694;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          } while (puVar12 != puVar5);
          piRam20103694 = (int *)0x0;
          uRam20103698 = 0;
          if (piVar20 != (int *)0x0) {
            piVar18 = &iStack_84;
            do {
              piStack_144 = piVar18;
              piVar18 = piVar20 + 2;
              piVar20[2] = piStack_144[-7];
              piVar20[3] = piStack_144[-6];
              piVar20[4] = piStack_144[-5];
              FUN_0c9c2ef4(piVar20 + 5,piStack_144 + -4);
              puVar12 = (undefined4 *)*piVar18;
              *(char *)(piVar20 + 8) = (char)piStack_144[-1];
              piVar22 = (int *)*piVar20;
              piVar20[1] = (int)puVar12;
              if (puRam20103690 == (undefined4 *)0x0) {
                fVar27 = (float)FPRoundInt((float)(uRam20103698 + 1) / fRam2010369c,0x20,1,0);
                puVar5 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (puVar5 < (undefined4 *)0x2) {
                  puVar12 = (undefined4 *)FUN_0c9c1e5c(8);
                  if (puRam2010368c != (undefined4 *)0x0) {
                    puVar5 = (undefined4 *)0x2;
                    puVar6 = puRam2010368c;
                    puRam2010368c = puVar12;
                    goto LAB_0c421d9c;
                  }
                  puVar5 = (undefined4 *)0x2;
                  puRam2010368c = puVar12;
                  *puVar12 = 0;
                  puRam20103690 = (undefined4 *)0x2;
LAB_0c421db2:
                  iVar17 = 4;
                  do {
                    *(undefined4 *)((int)puRam2010368c + iVar17) = 0;
                    piVar18 = piRam20103694;
                    iVar17 = iVar17 + 4;
                  } while (iVar17 != (int)puVar5 * 4);
                  if (piRam20103694 != (int *)0x0) {
                    uVar7 = (int)puVar5 - 1;
                    puVar12 = (undefined4 *)piRam20103694[1];
                    if ((uVar7 & (uint)puVar5) != 0) {
                      if (puVar5 <= puVar12) {
                        puVar12 = (undefined4 *)
                                  ((int)puVar12 - (int)puVar5 * ((uint)puVar12 / (uint)puVar5));
                      }
                      puRam2010368c[(int)puVar12] = 0x20103694;
                      piVar16 = (int *)*piVar18;
joined_r0x0c421dee:
                      if (piVar16 != (int *)0x0) {
                        do {
                          piVar21 = piVar16;
                          puVar6 = (undefined4 *)piVar21[1];
                          if (puVar5 <= puVar6) {
                            puVar6 = (undefined4 *)
                                     ((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
                          }
                          if (puVar6 != puVar12) {
                            if (puRam2010368c[(int)puVar6] != 0) goto code_r0x0c421e04;
                            puRam2010368c[(int)puVar6] = piVar18;
                          }
                          piVar16 = (int *)*piVar21;
                          puVar12 = puVar6;
                          piVar18 = piVar21;
                          if ((int *)*piVar21 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c421e42;
                    }
                    goto LAB_0c4227c2;
                  }
                }
                else {
                  if (puVar5 == (undefined4 *)0x0) {
                    puVar5 = (undefined4 *)0x1;
                  }
                  if (((int)puVar5 - 1U & (uint)puVar5) != 0) goto LAB_0c4224c4;
LAB_0c421d86:
                  if ((undefined4 *)0x3fffffff < puVar5) goto LAB_0c422de6;
                  puVar12 = (undefined4 *)FUN_0c9c1e5c((int)puVar5 << 2);
                  bVar24 = puRam2010368c != (undefined4 *)0x0;
                  puVar6 = puRam2010368c;
                  puRam2010368c = puVar12;
                  if (bVar24) {
LAB_0c421d9c:
                    FUN_0c9c1eac(puVar6,(int)puRam20103690 << 2);
                  }
                  puRam20103690 = puVar5;
                  *puRam2010368c = 0;
                  if (puVar5 != (undefined4 *)0x1) goto LAB_0c421db2;
                  if (piRam20103694 == (int *)0x0) goto LAB_0c421e42;
                  uVar7 = 0;
                  puVar12 = (undefined4 *)piRam20103694[1];
LAB_0c4227c2:
                  piVar18 = piRam20103694;
                  puRam2010368c[(uint)puVar12 & uVar7] = 0x20103694;
                  uVar23 = (uint)puVar12 & uVar7;
                  piVar16 = (int *)*piVar18;
                  while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                    uVar19 = piVar21[1] & uVar7;
                    if (uVar19 != uVar23) {
                      if (puRam2010368c[uVar19] == 0) {
                        puRam2010368c[uVar19] = piVar18;
                      }
                      else {
                        *piVar18 = *piVar21;
                        *piVar21 = *(int *)puRam2010368c[uVar19];
                        *(int **)puRam2010368c[uVar19] = piVar21;
                        piVar21 = piVar18;
                        uVar19 = uVar23;
                      }
                    }
                    uVar23 = uVar19;
                    piVar18 = piVar21;
                    piVar16 = (int *)*piVar21;
                  }
                }
LAB_0c421e42:
                uVar23 = (int)puRam20103690 - 1;
                puVar12 = (undefined4 *)piVar20[1];
                uVar7 = (uint)puRam20103690 & uVar23;
LAB_0c421e52:
                puVar15 = puRam20103690;
                puVar6 = puRam2010368c;
                if (uVar7 == 0) goto LAB_0c4221f2;
                if (puRam20103690 <= puVar12) {
                  puVar12 = (undefined4 *)
                            ((int)puVar12 -
                            (int)puRam20103690 * ((uint)puVar12 / (uint)puRam20103690));
                }
                piVar18 = (int *)puRam2010368c[(int)puVar12];
                if (piVar18 != (int *)0x0) goto LAB_0c421e6e;
LAB_0c422200:
                *piVar20 = (int)piRam20103694;
                piRam20103694 = piVar20;
                puRam2010368c[(int)puVar12] = 0x20103694;
                if (*piVar20 != 0) {
                  puVar12 = *(undefined4 **)(*piVar20 + 4);
                  if (uVar7 == 0) {
                    puVar12 = (undefined4 *)((uint)puVar12 & uVar23);
                  }
                  else if (puVar15 <= puVar12) {
                    puVar12 = (undefined4 *)
                              ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                  }
                  puRam2010368c[(int)puVar12] = piVar20;
                }
              }
              else {
                uVar23 = (int)puRam20103690 - 1;
                uVar7 = (uint)puRam20103690 & uVar23;
                if (uVar7 == 0) {
                  puVar5 = (undefined4 *)((uint)puVar12 & uVar23);
                  piVar16 = (int *)puRam2010368c[(int)puVar5];
                  if (piVar16 == (int *)0x0) goto LAB_0c4223b2;
LAB_0c420ab2:
                  piVar16 = (int *)*piVar16;
                  if (piVar16 == (int *)0x0) goto LAB_0c4223b2;
                  if (uVar7 == 0) {
                    do {
                      while (puVar12 != (undefined4 *)piVar16[1]) {
                        if ((puVar5 != (undefined4 *)(uVar23 & (uint)piVar16[1])) ||
                           (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c42211e;
                      }
                      if (piVar16[2] == *piVar18) goto joined_r0x0c420af0;
                      piVar16 = (int *)*piVar16;
                    } while (piVar16 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar6 = (undefined4 *)piVar16[1];
                      if (puVar12 == puVar6) {
                        if (*piVar18 == piVar16[2]) goto joined_r0x0c420af0;
                      }
                      else {
                        if (puRam20103690 <= puVar6) {
                          puVar6 = (undefined4 *)
                                   ((int)puVar6 -
                                   (int)puRam20103690 * ((uint)puVar6 / (uint)puRam20103690));
                        }
                        if (puVar5 != puVar6) break;
                      }
                      piVar16 = (int *)*piVar16;
                    } while (piVar16 != (int *)0x0);
                  }
LAB_0c42211e:
                  fVar25 = (float)(uRam20103698 + 1);
                  fVar27 = (float)puRam20103690 * fRam2010369c;
                  if (fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27)))
                  goto LAB_0c422146;
                  uVar7 = (uint)puRam20103690 & uVar23;
                  goto LAB_0c421e52;
                }
                puVar5 = puVar12;
                if (puRam20103690 <= puVar12) {
                  puVar5 = (undefined4 *)
                           ((int)puVar12 -
                           (int)puRam20103690 * ((uint)puVar12 / (uint)puRam20103690));
                }
                piVar16 = (int *)puRam2010368c[(int)puVar5];
                if (piVar16 != (int *)0x0) goto LAB_0c420ab2;
LAB_0c4223b2:
                fVar25 = (float)(uRam20103698 + 1);
                fVar27 = (float)puRam20103690 * fRam2010369c;
                if (fVar25 == fVar27 || fVar25 < fVar27 != (NAN(fVar25) || NAN(fVar27)))
                goto LAB_0c421e52;
LAB_0c422146:
                puVar12 = (undefined4 *)((int)puRam20103690 * 2);
                if (puRam20103690 < (undefined4 *)0x3) {
                  fVar27 = (float)FPRoundInt(fVar25 / fRam2010369c,0x20,1,0);
                  puVar5 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                  if (puVar5 < (undefined4 *)((int)puVar12 + 1)) {
                    puVar5 = (undefined4 *)((int)puVar12 + 1);
                  }
                  if (((int)puVar5 - 1U & (uint)puVar5) == 0) goto LAB_0c421d86;
LAB_0c4224c4:
                  puVar5 = (undefined4 *)FUN_0c9b1a94(puVar5);
LAB_0c42217c:
                  if (puRam20103690 < puVar5) goto LAB_0c421d86;
                  if (puVar5 < puRam20103690) goto LAB_0c422186;
                  goto LAB_0c421e42;
                }
                fVar27 = (float)FPRoundInt(fVar25 / fRam2010369c,0x20,1,0);
                puVar6 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (uVar7 != 0) {
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                }
                puVar5 = puVar12;
                if (puVar12 < puVar6) {
                  puVar5 = puVar6;
                }
                if (puVar5 != (undefined4 *)0x1) {
                  if (((int)puVar5 - 1U & (uint)puVar5) != 0) goto LAB_0c4224c4;
                  goto LAB_0c42217c;
                }
                puVar5 = (undefined4 *)0x2;
LAB_0c422186:
                puVar12 = puRam20103690;
                fVar27 = (float)FPRoundInt((float)uRam20103698 / fRam2010369c,0x20,1,0);
                puVar6 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (((undefined4 *)0x2 < puRam20103690) &&
                   (((int)puRam20103690 - 1U & (uint)puRam20103690) == 0)) {
                  if ((undefined4 *)0x1 < puVar6) {
                    puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                    if (puVar5 < puVar6) goto LAB_0c42263a;
                    goto LAB_0c422640;
                  }
                  if (puVar6 <= puVar5) goto LAB_0c4221c2;
                  puVar5 = (undefined4 *)0x1;
LAB_0c422648:
                  puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar5 * 4);
                  puVar12 = puRam2010368c;
                  bVar24 = puRam2010368c != (undefined4 *)0x0;
                  puRam2010368c = puVar6;
                  if (bVar24) {
                    FUN_0c9c1eac(puVar12,(int)puRam20103690 << 2);
                  }
                  uVar7 = 0;
                  puRam20103690 = puVar5;
                  *puRam2010368c = 0;
                  if (puVar5 == (undefined4 *)0x1) {
                    if (piRam20103694 != (int *)0x0) {
                      puVar12 = (undefined4 *)piRam20103694[1];
LAB_0c422c8a:
                      piVar18 = piRam20103694;
                      puRam2010368c[(uint)puVar12 & uVar7] = 0x20103694;
                      uVar23 = (uint)puVar12 & uVar7;
                      piVar16 = (int *)*piVar18;
                      while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                        uVar19 = piVar21[1] & uVar7;
                        if (uVar19 != uVar23) {
                          if (puRam2010368c[uVar19] == 0) {
                            puRam2010368c[uVar19] = piVar18;
                          }
                          else {
                            *piVar18 = *piVar21;
                            *piVar21 = *(int *)puRam2010368c[uVar19];
                            *(int **)puRam2010368c[uVar19] = piVar21;
                            piVar21 = piVar18;
                            uVar19 = uVar23;
                          }
                        }
                        uVar23 = uVar19;
                        piVar18 = piVar21;
                        piVar16 = (int *)*piVar21;
                      }
                    }
                  }
                  else {
                    iVar17 = 4;
                    do {
                      *(undefined4 *)((int)puRam2010368c + iVar17) = 0;
                      piVar18 = piRam20103694;
                      iVar17 = iVar17 + 4;
                    } while ((int)puVar5 * 4 != iVar17);
                    if (piRam20103694 != (int *)0x0) {
                      uVar7 = (int)puVar5 - 1;
                      puVar12 = (undefined4 *)piRam20103694[1];
                      if ((uVar7 & (uint)puVar5) == 0) goto LAB_0c422c8a;
                      if (puVar5 <= puVar12) {
                        puVar12 = (undefined4 *)
                                  ((int)puVar12 - (int)puVar5 * ((uint)puVar12 / (uint)puVar5));
                      }
                      puRam2010368c[(int)puVar12] = 0x20103694;
                      piVar16 = (int *)*piVar18;
                      while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                        puVar6 = (undefined4 *)piVar21[1];
                        if (puVar5 <= puVar6) {
                          puVar6 = (undefined4 *)
                                   ((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
                        }
                        if (puVar6 != puVar12) {
                          if (puRam2010368c[(int)puVar6] == 0) {
                            puRam2010368c[(int)puVar6] = piVar18;
                          }
                          else {
                            *piVar18 = *piVar21;
                            *piVar21 = *(int *)puRam2010368c[(int)puVar6];
                            *(int **)puRam2010368c[(int)puVar6] = piVar21;
                            piVar21 = piVar18;
                            puVar6 = puVar12;
                          }
                        }
                        puVar12 = puVar6;
                        piVar18 = piVar21;
                        piVar16 = (int *)*piVar21;
                      }
                    }
                  }
                  goto LAB_0c421e42;
                }
                puVar6 = (undefined4 *)FUN_0c9b1a94();
                if (puVar5 < puVar6) {
LAB_0c42263a:
                  puVar5 = puVar6;
                  if (puVar12 <= puVar6) goto LAB_0c421e42;
LAB_0c422640:
                  if (puVar5 < (undefined4 *)0x40000000) goto LAB_0c422648;
                  goto LAB_0c422de6;
                }
LAB_0c4221c2:
                puVar12 = puRam2010368c;
                if (puVar5 != (undefined4 *)0x0) goto LAB_0c422640;
                if (puRam2010368c == (undefined4 *)0x0) {
                  puVar6 = (undefined4 *)0x0;
                  puRam2010368c = puVar5;
                }
                else {
                  puRam2010368c = puVar5;
                  FUN_0c9c1eac(puVar12,(int)puRam20103690 << 2);
                  puVar6 = puRam2010368c;
                }
                uVar23 = 0xffffffff;
                puVar12 = (undefined4 *)piVar20[1];
                puVar15 = (undefined4 *)0x0;
                puRam20103690 = puVar5;
LAB_0c4221f2:
                puVar12 = (undefined4 *)((uint)puVar12 & uVar23);
                piVar18 = (int *)puVar6[(int)puVar12];
                uVar7 = 0;
                if (piVar18 == (int *)0x0) goto LAB_0c422200;
LAB_0c421e6e:
                *piVar20 = *piVar18;
                *piVar18 = (int)piVar20;
              }
              uRam20103698 = uRam20103698 + 1;
joined_r0x0c420af0:
              if (piVar22 == (int *)0x0) goto joined_r0x0c421e8e;
              piVar20 = piVar22;
              piVar18 = piStack_144 + 7;
            } while (piStack_144 + 7 != (int *)&stack0xffffffec);
            bVar1 = *(byte *)(piVar22 + 5);
            piVar20 = (int *)*piVar22;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c9c1eac(piVar22[7],piVar22[5] & 0xfffffffe);
                FUN_0c9c1eac(piVar22,0x24);
              }
              else {
                FUN_0c9c1eac(piVar22,0x24);
              }
              if (piVar20 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar20 + 5);
              piVar22 = piVar20;
              piVar20 = (int *)*piVar20;
            }
joined_r0x0c421e8e:
            if (piStack_144 == &iStack_30) {
joined_r0x0c420d1c:
              if ((int)(uStack_40 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
              }
              if ((int)(uStack_5c << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_54,uStack_5c & 0xfffffffe);
              }
              if ((int)(uStack_78 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
              }
              if ((int)(uStack_94 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
              }
              puVar12 = puRam2010367c;
              iStack_11c = iRam2cdac828;
              aiStack_118[0] = iRam2cdac82c;
              aiStack_118[1] = uRam2cdac830;
              aiStack_118[2] = uRam2cdac834;
              aiStack_118[3] = uRam2cdac838;
              aiStack_118[4] = uRam2cdac83c;
              aiStack_118[5] = uRam2cdac840;
              aiStack_118[6] = uRam2cdac844;
              aiStack_118[7] = uRam2cdac848;
              aiStack_118[8] = uRam2cdac84c;
              if (puRam2010367c != (undefined4 *)0x0) {
                puVar5 = (undefined4 *)0x0;
                do {
                  puRam20103678[(int)puVar5] = 0;
                  piVar20 = piRam20103680;
                  puVar5 = (undefined4 *)((int)puVar5 + 1);
                } while (puVar12 != puVar5);
                piRam20103680 = (int *)0x0;
                uRam20103684 = 0;
                if (piVar20 != (int *)0x0) {
                  piVar18 = aiStack_118 + 1;
LAB_0c420d94:
                  piVar16 = piVar18;
                  uVar2 = *(ushort *)(piVar16 + -2);
                  iVar17 = piVar16[-1];
                  *(ushort *)(piVar20 + 2) = uVar2;
                  piVar20[3] = iVar17;
                  puVar12 = (undefined4 *)(uint)uVar2;
                  piVar22 = (int *)*piVar20;
                  piVar20[1] = (int)puVar12;
                  if (puRam2010367c == (undefined4 *)0x0) {
                    fVar27 = (float)(uRam20103684 + 1);
                    if ((int)((uint)(fRam20103688 * 0.0 < fVar27) << 0x1f) < 0) {
                      puVar5 = (undefined4 *)0x0;
LAB_0c422390:
                      puVar12 = (undefined4 *)((int)puVar5 + 1);
                    }
                    else {
                      puVar12 = (undefined4 *)0x1;
                    }
                    fVar27 = (float)FPRoundInt(fVar27 / fRam20103688,0x20,1,0);
                    puVar5 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                    if (puVar5 < puVar12) {
                      puVar5 = puVar12;
                    }
                    if (puVar5 == (undefined4 *)0x1) {
                      if ((undefined4 *)0x1 < puRam2010367c) {
                        puVar5 = (undefined4 *)0x2;
                        goto LAB_0c422340;
                      }
                      puVar12 = (undefined4 *)FUN_0c9c1e5c(8);
                      if (puRam20103678 != (undefined4 *)0x0) {
                        puVar5 = (undefined4 *)0x2;
                        puVar6 = puRam20103678;
                        puRam20103678 = puVar12;
                        goto LAB_0c421f02;
                      }
                      puRam20103678 = puVar12;
                      *puVar12 = 0;
                      puVar5 = (undefined4 *)0x2;
                      puRam2010367c = (undefined4 *)0x2;
LAB_0c421f1c:
                      iVar17 = 4;
                      do {
                        *(undefined4 *)((int)puRam20103678 + iVar17) = 0;
                        piVar18 = piRam20103680;
                        iVar17 = iVar17 + 4;
                      } while (iVar17 != (int)puVar5 * 4);
                      if (piRam20103680 != (int *)0x0) {
                        uVar7 = (int)puVar5 - 1;
                        puVar12 = (undefined4 *)piRam20103680[1];
                        if ((uVar7 & (uint)puVar5) != 0) {
                          if (puVar5 <= puVar12) {
                            puVar12 = (undefined4 *)
                                      ((int)puVar12 - (int)puVar5 * ((uint)puVar12 / (uint)puVar5));
                          }
                          puRam20103678[(int)puVar12] = 0x20103680;
                          piVar21 = (int *)*piVar18;
joined_r0x0c421f5a:
                          if (piVar21 != (int *)0x0) {
                            do {
                              piVar11 = piVar21;
                              puVar6 = (undefined4 *)piVar11[1];
                              if (puVar5 <= puVar6) {
                                puVar6 = (undefined4 *)
                                         ((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5))
                                ;
                              }
                              if (puVar6 != puVar12) {
                                if (puRam20103678[(int)puVar6] != 0) goto code_r0x0c421f78;
                                puRam20103678[(int)puVar6] = piVar18;
                              }
                              piVar21 = (int *)*piVar11;
                              piVar18 = piVar11;
                              puVar12 = puVar6;
                              if ((int *)*piVar11 == (int *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c421fb2;
                        }
LAB_0c42282c:
                        piVar18 = piRam20103680;
                        puRam20103678[(uint)puVar12 & uVar7] = 0x20103680;
                        uVar23 = (uint)puVar12 & uVar7;
                        piVar21 = (int *)*piVar18;
                        while (piVar11 = piVar21, piVar11 != (int *)0x0) {
                          while (uVar19 = piVar11[1] & uVar7, uVar19 != uVar23) {
                            if (puRam20103678[uVar19] == 0) {
                              puRam20103678[uVar19] = piVar18;
                              break;
                            }
                            *piVar18 = *piVar11;
                            *piVar11 = *(int *)puRam20103678[uVar19];
                            *(int **)puRam20103678[uVar19] = piVar11;
                            piVar11 = (int *)*piVar18;
                            if (piVar11 == (int *)0x0) goto LAB_0c421fb2;
                          }
                          uVar23 = uVar19;
                          piVar18 = piVar11;
                          piVar21 = (int *)*piVar11;
                        }
                      }
                    }
                    else {
LAB_0c421ed8:
                      if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
                        puVar5 = (undefined4 *)FUN_0c9b1a94(puVar5);
                      }
                      if (puRam2010367c < puVar5) {
                        if (puVar5 < (undefined4 *)0x40000000) {
                          puVar12 = (undefined4 *)FUN_0c9c1e5c((int)puVar5 << 2);
                          bVar24 = puRam20103678 != (undefined4 *)0x0;
                          puVar6 = puRam20103678;
                          puRam20103678 = puVar12;
                          if (bVar24) {
LAB_0c421f02:
                            FUN_0c9c1eac(puVar6,(int)puRam2010367c << 2);
                          }
                          uVar7 = 0;
                          puRam2010367c = puVar5;
                          *puRam20103678 = 0;
                          if (puVar5 != (undefined4 *)0x1) goto LAB_0c421f1c;
                          if (piRam20103680 != (int *)0x0) {
                            puVar12 = (undefined4 *)piRam20103680[1];
                            goto LAB_0c42282c;
                          }
                          goto LAB_0c421fb2;
                        }
                        goto LAB_0c422de6;
                      }
LAB_0c422340:
                      if (puVar5 < puRam2010367c) goto LAB_0c422072;
                    }
LAB_0c421fb2:
                    uVar23 = (int)puRam2010367c - 1;
                    puVar12 = (undefined4 *)piVar20[1];
                    uVar7 = (uint)puRam2010367c & uVar23;
                    goto LAB_0c421fc0;
                  }
                  uVar23 = (int)puRam2010367c - 1;
                  uVar7 = (uint)puRam2010367c & uVar23;
                  if (uVar7 == 0) {
                    puVar5 = (undefined4 *)((uint)puVar12 & uVar23);
                    piVar18 = (int *)puRam20103678[(int)puVar5];
                    if (piVar18 == (int *)0x0) goto LAB_0c4223f6;
LAB_0c420dd8:
                    piVar18 = (int *)*piVar18;
                    if (piVar18 == (int *)0x0) goto LAB_0c4223f6;
                    if (uVar7 == 0) {
                      do {
                        while (puVar12 != (undefined4 *)piVar18[1]) {
                          if ((puVar5 != (undefined4 *)(uVar23 & (uint)piVar18[1])) ||
                             (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c422014;
                        }
                        if ((short)piVar18[2] == (short)piVar20[2]) goto joined_r0x0c420e1c;
                        piVar18 = (int *)*piVar18;
                      } while (piVar18 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar6 = (undefined4 *)piVar18[1];
                        if (puVar12 == puVar6) {
                          if ((short)piVar20[2] == (short)piVar18[2]) goto joined_r0x0c420e1c;
                        }
                        else {
                          if (puRam2010367c <= puVar6) {
                            puVar6 = (undefined4 *)
                                     ((int)puVar6 -
                                     (int)puRam2010367c * ((uint)puVar6 / (uint)puRam2010367c));
                          }
                          if (puVar5 != puVar6) break;
                        }
                        piVar18 = (int *)*piVar18;
                      } while (piVar18 != (int *)0x0);
                    }
LAB_0c422014:
                    fVar27 = (float)(uRam20103684 + 1);
                    fVar25 = (float)puRam2010367c * fRam20103688;
                    if (fVar27 != fVar25 && fVar27 < fVar25 == (NAN(fVar27) || NAN(fVar25)))
                    goto LAB_0c42203a;
LAB_0c421fc0:
                    puVar6 = puRam20103678;
                    puVar15 = puRam2010367c;
                    if (uVar7 == 0) goto LAB_0c4220d6;
                    if (puRam2010367c <= puVar12) {
                      puVar12 = (undefined4 *)
                                ((int)puVar12 -
                                (int)puRam2010367c * ((uint)puVar12 / (uint)puRam2010367c));
                    }
                    piVar18 = (int *)puRam20103678[(int)puVar12];
                    if (piVar18 != (int *)0x0) goto LAB_0c421fdc;
LAB_0c4220e6:
                    *piVar20 = (int)piRam20103680;
                    piRam20103680 = piVar20;
                    puRam20103678[(int)puVar12] = 0x20103680;
                    if (*piVar20 != 0) {
                      puVar12 = *(undefined4 **)(*piVar20 + 4);
                      if (uVar7 == 0) {
                        puVar12 = (undefined4 *)((uint)puVar12 & uVar23);
                      }
                      else if (puVar15 <= puVar12) {
                        puVar12 = (undefined4 *)
                                  ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                      }
                      puRam20103678[(int)puVar12] = piVar20;
                    }
                  }
                  else {
                    puVar5 = puVar12;
                    if (puRam2010367c <= puVar12) {
                      puVar5 = (undefined4 *)
                               ((int)puVar12 -
                               (int)puRam2010367c * ((uint)puVar12 / (uint)puRam2010367c));
                    }
                    piVar18 = (int *)puRam20103678[(int)puVar5];
                    if (piVar18 != (int *)0x0) goto LAB_0c420dd8;
LAB_0c4223f6:
                    fVar27 = (float)(uRam20103684 + 1);
                    if (-1 < (int)((uint)((float)puRam2010367c * fRam20103688 < fVar27) << 0x1f))
                    goto LAB_0c421fc0;
LAB_0c42203a:
                    puVar5 = (undefined4 *)((int)puRam2010367c * 2);
                    if (puRam2010367c < (undefined4 *)0x3) goto LAB_0c422390;
                    fVar27 = (float)FPRoundInt(fVar27 / fRam20103688,0x20,1,0);
                    puVar12 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                    if ((uVar23 & (uint)puRam2010367c) != 0) {
                      puVar5 = (undefined4 *)((int)puVar5 + 1);
                    }
                    if (puVar5 < puVar12) {
                      puVar5 = puVar12;
                    }
                    if (puVar5 != (undefined4 *)0x1) goto LAB_0c421ed8;
                    puVar5 = (undefined4 *)0x2;
LAB_0c422072:
                    puVar12 = puRam2010367c;
                    fVar27 = (float)FPRoundInt((float)uRam20103684 / fRam20103688,0x20,1,0);
                    puVar6 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                    if (((undefined4 *)0x2 < puRam2010367c) &&
                       (((int)puRam2010367c - 1U & (uint)puRam2010367c) == 0)) {
                      if ((undefined4 *)0x1 < puVar6) {
                        puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                        if (puVar5 < puVar6) goto LAB_0c42256a;
                        goto LAB_0c422570;
                      }
                      if (puVar6 <= puVar5) goto LAB_0c4220a8;
                      puVar5 = (undefined4 *)0x1;
LAB_0c422578:
                      puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar5 * 4);
                      puVar12 = puRam20103678;
                      bVar24 = puRam20103678 != (undefined4 *)0x0;
                      puRam20103678 = puVar6;
                      if (bVar24) {
                        FUN_0c9c1eac(puVar12,(int)puRam2010367c << 2);
                      }
                      uVar7 = 0;
                      puRam2010367c = puVar5;
                      *puRam20103678 = 0;
                      if (puVar5 == (undefined4 *)0x1) {
                        if (piRam20103680 != (int *)0x0) {
                          puVar12 = (undefined4 *)piRam20103680[1];
LAB_0c422cf2:
                          piVar18 = piRam20103680;
                          puRam20103678[(uint)puVar12 & uVar7] = 0x20103680;
                          uVar23 = (uint)puVar12 & uVar7;
                          piVar21 = (int *)*piVar18;
                          while (piVar11 = piVar21, piVar11 != (int *)0x0) {
                            uVar19 = piVar11[1] & uVar7;
                            if (uVar19 != uVar23) {
                              if (puRam20103678[uVar19] == 0) {
                                puRam20103678[uVar19] = piVar18;
                              }
                              else {
                                *piVar18 = *piVar11;
                                *piVar11 = *(int *)puRam20103678[uVar19];
                                *(int **)puRam20103678[uVar19] = piVar11;
                                piVar11 = piVar18;
                                uVar19 = uVar23;
                              }
                            }
                            uVar23 = uVar19;
                            piVar18 = piVar11;
                            piVar21 = (int *)*piVar11;
                          }
                        }
                      }
                      else {
                        iVar17 = 4;
                        do {
                          *(undefined4 *)((int)puRam20103678 + iVar17) = 0;
                          piVar18 = piRam20103680;
                          iVar17 = iVar17 + 4;
                        } while ((int)puVar5 * 4 - iVar17 != 0);
                        if (piRam20103680 != (int *)0x0) {
                          uVar7 = (int)puVar5 - 1;
                          puVar12 = (undefined4 *)piRam20103680[1];
                          if ((uVar7 & (uint)puVar5) == 0) goto LAB_0c422cf2;
                          if (puVar5 <= puVar12) {
                            puVar12 = (undefined4 *)
                                      ((int)puVar12 - (int)puVar5 * ((uint)puVar12 / (uint)puVar5));
                          }
                          puRam20103678[(int)puVar12] = 0x20103680;
                          piVar21 = (int *)*piVar18;
                          while (piVar11 = piVar21, piVar11 != (int *)0x0) {
                            puVar6 = (undefined4 *)piVar11[1];
                            if (puVar5 <= puVar6) {
                              puVar6 = (undefined4 *)
                                       ((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
                            }
                            if (puVar6 != puVar12) {
                              if (puRam20103678[(int)puVar6] == 0) {
                                puRam20103678[(int)puVar6] = piVar18;
                              }
                              else {
                                *piVar18 = *piVar11;
                                *piVar11 = *(int *)puRam20103678[(int)puVar6];
                                *(int **)puRam20103678[(int)puVar6] = piVar11;
                                piVar11 = piVar18;
                                puVar6 = puVar12;
                              }
                            }
                            puVar12 = puVar6;
                            piVar18 = piVar11;
                            piVar21 = (int *)*piVar11;
                          }
                        }
                      }
                      goto LAB_0c421fb2;
                    }
                    puVar6 = (undefined4 *)FUN_0c9b1a94();
                    if (puVar5 < puVar6) {
LAB_0c42256a:
                      puVar5 = puVar6;
                      if (puVar12 <= puVar6) goto LAB_0c421fb2;
LAB_0c422570:
                      if (puVar5 < (undefined4 *)0x40000000) goto LAB_0c422578;
                      goto LAB_0c422de6;
                    }
LAB_0c4220a8:
                    puVar12 = puRam20103678;
                    if (puVar5 != (undefined4 *)0x0) goto LAB_0c422570;
                    if (puRam20103678 == (undefined4 *)0x0) {
                      puVar6 = (undefined4 *)0x0;
                      puRam20103678 = puVar5;
                    }
                    else {
                      puRam20103678 = puVar5;
                      FUN_0c9c1eac(puVar12,(int)puRam2010367c << 2);
                      puVar6 = puRam20103678;
                    }
                    uVar23 = 0xffffffff;
                    puVar12 = (undefined4 *)piVar20[1];
                    puVar15 = (undefined4 *)0x0;
                    puRam2010367c = puVar5;
LAB_0c4220d6:
                    puVar12 = (undefined4 *)((uint)puVar12 & uVar23);
                    piVar18 = (int *)puVar6[(int)puVar12];
                    uVar7 = 0;
                    if (piVar18 == (int *)0x0) goto LAB_0c4220e6;
LAB_0c421fdc:
                    *piVar20 = *piVar18;
                    *piVar18 = (int)piVar20;
                  }
                  uRam20103684 = uRam20103684 + 1;
joined_r0x0c420e1c:
                  if (piVar22 == (int *)0x0) goto joined_r0x0c421ffc;
                  piVar20 = piVar22;
                  piVar18 = piVar16 + 2;
                  if (aiStack_118 + 0xb == piVar16 + 2) goto LAB_0c420e32;
                  goto LAB_0c420d94;
                }
              }
              piVar16 = &iStack_11c;
              goto LAB_0c420f50;
            }
          }
        }
        piVar20 = piStack_144 + 7;
LAB_0c420c80:
        do {
          puVar12 = puRam20103690;
          puVar5 = (undefined4 *)piVar20[-7];
          if (puRam20103690 == (undefined4 *)0x0) {
            iVar17 = 0;
          }
          else {
            uVar7 = (int)puRam20103690 - 1;
            if (((uint)puRam20103690 & uVar7) == 0) {
              puVar6 = (undefined4 *)((uint)puVar5 & uVar7);
            }
            else {
              puVar6 = puVar5;
              if (puRam20103690 <= puVar5) {
                puVar6 = (undefined4 *)
                         ((int)puVar5 - (int)puRam20103690 * ((uint)puVar5 / (uint)puRam20103690));
              }
            }
            iVar17 = (int)puVar6 << 2;
            if (((int *)puRam2010368c[(int)puVar6] != (int *)0x0) &&
               (piVar18 = *(int **)puRam2010368c[(int)puVar6], piVar18 != (int *)0x0)) {
              if (((uint)puRam20103690 & uVar7) == 0) {
                do {
                  while (puVar5 != (undefined4 *)piVar18[1]) {
                    if ((puVar6 != (undefined4 *)((uint)piVar18[1] & uVar7)) ||
                       (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c420ea8;
                  }
                  if (puVar5 == (undefined4 *)piVar18[2]) goto LAB_0c420d08;
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
              else {
                do {
                  puVar15 = (undefined4 *)piVar18[1];
                  if (puVar5 == puVar15) {
                    if (puVar5 == (undefined4 *)piVar18[2]) goto LAB_0c420d08;
                  }
                  else {
                    if (puRam20103690 <= puVar15) {
                      puVar15 = (undefined4 *)
                                ((int)puVar15 -
                                (int)puRam20103690 * ((uint)puVar15 / (uint)puRam20103690));
                    }
                    if (puVar6 != puVar15) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
            }
          }
LAB_0c420ea8:
          piVar18 = (int *)FUN_0c9c1e5c(0x24);
          if (piVar18 != (int *)0xfffffff8) {
            iVar10 = piVar20[-6];
            piVar18[2] = piVar20[-7];
            iVar14 = piVar20[-5];
            piVar18[3] = iVar10;
            piVar18[4] = iVar14;
            if ((int)((uint)*(byte *)(piVar20 + -4) << 0x1f) < 0) {
              uVar7 = piVar20[-3];
              iVar10 = piVar20[-2];
              if (uVar7 < 0xb) {
                *(char *)(piVar18 + 5) = (char)(uVar7 << 1);
                iVar14 = (int)piVar18 + 0x15;
              }
              else {
                if (0xffffffef < uVar7) goto LAB_0c422de6;
                uVar23 = uVar7 + 0x10 & 0xfffffff0;
                iVar14 = FUN_0c9c1e5c(uVar23);
                piVar18[6] = uVar7;
                piVar18[7] = iVar14;
                piVar18[5] = uVar23 | 1;
              }
              func_0x0c595c58(iVar14,iVar10,uVar7 + 1);
            }
            else {
              iVar10 = piVar20[-3];
              iVar14 = piVar20[-2];
              piVar18[5] = piVar20[-4];
              piVar18[6] = iVar10;
              piVar18[7] = iVar14;
            }
            *(char *)(piVar18 + 8) = (char)piVar20[-1];
          }
          fVar27 = fRam2010369c;
          fVar26 = (float)(uRam20103698 + 1);
          fVar25 = (float)puVar12 * fRam2010369c;
          piVar18[1] = (int)puVar5;
          *piVar18 = 0;
          if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
            puVar6 = puRam2010368c;
            if (puVar12 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x1;
              goto LAB_0c4210fa;
            }
LAB_0c420f20:
            piVar22 = *(int **)((int)puVar6 + iVar17);
            if (piVar22 != (int *)0x0) goto LAB_0c420f2a;
LAB_0c421204:
            piVar22 = piVar18;
            *piVar18 = (int)piRam20103694;
            piRam20103694 = piVar22;
            *(undefined4 *)((int)puVar6 + iVar17) = 0x20103694;
            if (*piVar18 != 0) {
              puVar5 = *(undefined4 **)(*piVar18 + 4);
              if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
                puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar12 - 1U);
              }
              else if (puVar12 <= puVar5) {
                puVar5 = (undefined4 *)((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12))
                ;
              }
              puRam2010368c[(int)puVar5] = piVar18;
            }
          }
          else {
            puVar6 = (undefined4 *)((int)puVar12 * 2);
            if (puVar12 < (undefined4 *)0x3) {
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            }
            else if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            }
LAB_0c4210fa:
            fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
            puVar15 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar15 < puVar6) {
              puVar15 = puVar6;
            }
            if (puVar15 == (undefined4 *)0x1) {
              if ((undefined4 *)0x1 < puRam20103690) {
                puVar15 = (undefined4 *)0x2;
                goto LAB_0c421720;
              }
              puVar12 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam2010368c != (undefined4 *)0x0) {
                puVar15 = (undefined4 *)0x2;
                puVar6 = puRam2010368c;
                puRam2010368c = puVar12;
                goto LAB_0c421142;
              }
              puRam2010368c = puVar12;
              *puVar12 = 0;
              puVar15 = (undefined4 *)0x2;
              puRam20103690 = (undefined4 *)0x2;
LAB_0c42115c:
              iVar17 = 4;
              do {
                *(undefined4 *)((int)puRam2010368c + iVar17) = 0;
                piVar22 = piRam20103694;
                iVar17 = iVar17 + 4;
              } while ((int)puVar15 * 4 != iVar17);
              if (piRam20103694 != (int *)0x0) {
                uVar7 = (int)puVar15 - 1;
                puVar12 = (undefined4 *)piRam20103694[1];
                if ((uVar7 & (uint)puVar15) != 0) {
                  if (puVar15 <= puVar12) {
                    puVar12 = (undefined4 *)
                              ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                  }
                  puRam2010368c[(int)puVar12] = 0x20103694;
                  piVar16 = (int *)*piVar22;
joined_r0x0c421194:
                  if (piVar16 != (int *)0x0) {
                    do {
                      piVar21 = piVar16;
                      puVar6 = (undefined4 *)piVar21[1];
                      if (puVar15 <= puVar6) {
                        puVar6 = (undefined4 *)
                                 ((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15));
                      }
                      if (puVar6 != puVar12) {
                        if (puRam2010368c[(int)puVar6] != 0) goto code_r0x0c4211a4;
                        puRam2010368c[(int)puVar6] = piVar22;
                      }
                      piVar16 = (int *)*piVar21;
                      piVar22 = piVar21;
                      puVar12 = puVar6;
                      if ((int *)*piVar21 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4211de;
                }
LAB_0c421a24:
                piVar22 = piRam20103694;
                puRam2010368c[(uint)puVar12 & uVar7] = 0x20103694;
                uVar23 = (uint)puVar12 & uVar7;
                piVar16 = (int *)*piVar22;
                while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                  uVar19 = piVar21[1] & uVar7;
                  if (uVar19 != uVar23) {
                    if (puRam2010368c[uVar19] == 0) {
                      puRam2010368c[uVar19] = piVar22;
                    }
                    else {
                      *piVar22 = *piVar21;
                      *piVar21 = *(int *)puRam2010368c[uVar19];
                      *(int **)puRam2010368c[uVar19] = piVar21;
                      piVar21 = piVar22;
                      uVar19 = uVar23;
                    }
                  }
                  uVar23 = uVar19;
                  piVar22 = piVar21;
                  piVar16 = (int *)*piVar21;
                }
              }
            }
            else {
              if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
                puVar15 = (undefined4 *)FUN_0c9b1a94(puVar15);
              }
              if (puRam20103690 < puVar15) {
                if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c422de6;
                puVar12 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 << 2);
                bVar24 = puRam2010368c != (undefined4 *)0x0;
                puVar6 = puRam2010368c;
                puRam2010368c = puVar12;
                if (bVar24) {
LAB_0c421142:
                  FUN_0c9c1eac(puVar6,(int)puRam20103690 << 2);
                }
                puRam20103690 = puVar15;
                *puRam2010368c = 0;
                if (puVar15 != (undefined4 *)0x1) goto LAB_0c42115c;
                if (piRam20103694 != (int *)0x0) {
                  uVar7 = 0;
                  puVar12 = (undefined4 *)piRam20103694[1];
                  goto LAB_0c421a24;
                }
              }
              else {
LAB_0c421720:
                puVar12 = puRam20103690;
                if (puVar15 < puRam20103690) {
                  fVar27 = (float)FPRoundInt((float)uRam20103698 / fRam2010369c,0x20,1,0);
                  puVar6 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
                  if ((puRam20103690 < (undefined4 *)0x3) ||
                     (((int)puRam20103690 - 1U & (uint)puRam20103690) != 0)) {
                    puVar6 = (undefined4 *)FUN_0c9b1a94();
                    if (puVar15 < puVar6) {
LAB_0c42183a:
                      puVar15 = puVar6;
                      if (puVar12 <= puVar6) goto LAB_0c4211de;
                    }
                    else {
LAB_0c421bb0:
                      puVar12 = puRam2010368c;
                      if (puVar15 == (undefined4 *)0x0) {
                        if (puRam2010368c == (undefined4 *)0x0) {
                          puVar6 = (undefined4 *)0x0;
                          puRam2010368c = puVar15;
                        }
                        else {
                          puRam2010368c = puVar15;
                          FUN_0c9c1eac(puVar12,(int)puRam20103690 << 2);
                          puVar6 = puRam2010368c;
                        }
                        puVar12 = (undefined4 *)0x0;
                        iVar17 = (int)puVar5 << 2;
                        puRam20103690 = puVar15;
                        goto LAB_0c420f20;
                      }
                    }
LAB_0c421766:
                    if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c422de6;
                  }
                  else {
                    if ((undefined4 *)0x1 < puVar6) {
                      puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                      if (puVar15 < puVar6) goto LAB_0c42183a;
                      goto LAB_0c421766;
                    }
                    if (puVar6 <= puVar15) goto LAB_0c421bb0;
                    puVar15 = (undefined4 *)0x1;
                  }
                  puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 * 4);
                  puVar12 = puRam2010368c;
                  bVar24 = puRam2010368c != (undefined4 *)0x0;
                  puRam2010368c = puVar6;
                  if (bVar24) {
                    FUN_0c9c1eac(puVar12,(int)puRam20103690 << 2);
                  }
                  uVar7 = 0;
                  puRam20103690 = puVar15;
                  *puRam2010368c = 0;
                  if (puVar15 == (undefined4 *)0x1) {
                    if (piRam20103694 != (int *)0x0) {
                      puVar12 = (undefined4 *)piRam20103694[1];
                      goto LAB_0c422b8c;
                    }
                  }
                  else {
                    iVar17 = 4;
                    do {
                      *(undefined4 *)((int)puRam2010368c + iVar17) = 0;
                      piVar22 = piRam20103694;
                      iVar17 = iVar17 + 4;
                    } while ((int)puVar15 * 4 - iVar17 != 0);
                    if (piRam20103694 != (int *)0x0) {
                      uVar7 = (int)puVar15 - 1;
                      puVar12 = (undefined4 *)piRam20103694[1];
                      if ((uVar7 & (uint)puVar15) != 0) {
                        if (puVar15 <= puVar12) {
                          puVar12 = (undefined4 *)
                                    ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                        }
                        puRam2010368c[(int)puVar12] = 0x20103694;
                        piVar16 = (int *)*piVar22;
joined_r0x0c4217da:
                        if (piVar16 != (int *)0x0) {
                          do {
                            piVar21 = piVar16;
                            puVar6 = (undefined4 *)piVar21[1];
                            if (puVar15 <= puVar6) {
                              puVar6 = (undefined4 *)
                                       ((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15))
                              ;
                            }
                            if (puVar6 != puVar12) {
                              if (puRam2010368c[(int)puVar6] != 0) goto code_r0x0c4217f2;
                              puRam2010368c[(int)puVar6] = piVar22;
                            }
                            piVar16 = (int *)*piVar21;
                            piVar22 = piVar21;
                            puVar12 = puVar6;
                            if ((int *)*piVar21 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c4211de;
                      }
LAB_0c422b8c:
                      piVar22 = piRam20103694;
                      puRam2010368c[(uint)puVar12 & uVar7] = 0x20103694;
                      uVar23 = (uint)puVar12 & uVar7;
                      piVar16 = (int *)*piVar22;
                      while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                        uVar19 = piVar21[1] & uVar7;
                        if (uVar19 != uVar23) {
                          if (puRam2010368c[uVar19] == 0) {
                            puRam2010368c[uVar19] = piVar22;
                          }
                          else {
                            *piVar22 = *piVar21;
                            *piVar21 = *(int *)puRam2010368c[uVar19];
                            *(int **)puRam2010368c[uVar19] = piVar21;
                            piVar21 = piVar22;
                            uVar19 = uVar23;
                          }
                        }
                        uVar23 = uVar19;
                        piVar22 = piVar21;
                        piVar16 = (int *)*piVar21;
                      }
                    }
                  }
                }
              }
            }
LAB_0c4211de:
            puVar12 = puRam20103690;
            puVar6 = puRam2010368c;
            if (((int)puRam20103690 - 1U & (uint)puRam20103690) == 0) {
              puVar5 = (undefined4 *)((uint)puVar5 & (int)puRam20103690 - 1U);
LAB_0c4214d2:
              iVar17 = (int)puVar5 << 2;
              goto LAB_0c420f20;
            }
            if (puVar5 < puRam20103690) goto LAB_0c4214d2;
            iVar10 = (int)puVar5 - (int)puRam20103690 * ((uint)puVar5 / (uint)puRam20103690);
            iVar17 = iVar10 * 4;
            piVar22 = (int *)puRam2010368c[iVar10];
            if (piVar22 == (int *)0x0) goto LAB_0c421204;
LAB_0c420f2a:
            *piVar18 = *piVar22;
            *piVar22 = (int)piVar18;
          }
          uRam20103698 = uRam20103698 + 1;
          bVar24 = piVar20 != &iStack_30;
          piVar20 = piVar20 + 7;
        } while (bVar24);
        goto joined_r0x0c420d1c;
      }
      goto LAB_0c4208fa;
    }
  }
  piStack_144 = aiStack_118 + 9;
LAB_0c4208fa:
  piStack_144 = piStack_144 + 7;
LAB_0c420904:
  do {
    puVar12 = puRam201036a4;
    puVar15 = (undefined4 *)piStack_144[-7];
    if (puRam201036a4 == (undefined4 *)0x0) {
      iVar17 = 0;
    }
    else {
      uVar7 = (int)puRam201036a4 - 1;
      if (((uint)puRam201036a4 & uVar7) == 0) {
        puVar9 = (undefined4 *)((uint)puVar15 & uVar7);
      }
      else {
        puVar9 = puVar15;
        if (puRam201036a4 <= puVar15) {
          puVar9 = (undefined4 *)
                   ((int)puVar15 - (int)puRam201036a4 * ((uint)puVar15 / (uint)puRam201036a4));
        }
      }
      iVar17 = (int)puVar9 << 2;
      if (((int *)puRam201036a0[(int)puVar9] != (int *)0x0) &&
         (piVar20 = *(int **)puRam201036a0[(int)puVar9], piVar20 != (int *)0x0)) {
        if (((uint)puRam201036a4 & uVar7) == 0) {
          do {
            while (puVar15 != (undefined4 *)piVar20[1]) {
              if ((puVar9 != (undefined4 *)((uint)piVar20[1] & uVar7)) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c420bd4;
            }
            if (puVar15 == (undefined4 *)piVar20[2]) goto LAB_0c420988;
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
        else {
          do {
            puVar13 = (undefined4 *)piVar20[1];
            if (puVar15 == puVar13) {
              if (puVar15 == (undefined4 *)piVar20[2]) goto LAB_0c420988;
            }
            else {
              if (puRam201036a4 <= puVar13) {
                puVar13 = (undefined4 *)
                          ((int)puVar13 - (int)puRam201036a4 * ((uint)puVar13 / (uint)puRam201036a4)
                          );
              }
              if (puVar9 != puVar13) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
    }
LAB_0c420bd4:
    piVar20 = (int *)FUN_0c9c1e5c(0x24);
    if (piVar20 != (int *)0xfffffff8) {
      piVar20[2] = piStack_144[-7];
      piVar20[4] = piStack_144[-5];
      piVar20[3] = piStack_144[-6];
      if ((int)((uint)*(byte *)(piStack_144 + -4) << 0x1f) < 0) {
        uVar7 = piStack_144[-3];
        iVar10 = piStack_144[-2];
        if (uVar7 < 0xb) {
          *(char *)(piVar20 + 5) = (char)(uVar7 << 1);
          iVar14 = (int)piVar20 + 0x15;
        }
        else {
          if (0xffffffef < uVar7) goto LAB_0c422de6;
          uVar23 = uVar7 + 0x10 & 0xfffffff0;
          iVar14 = FUN_0c9c1e5c(uVar23);
          piVar20[6] = uVar7;
          piVar20[7] = iVar14;
          piVar20[5] = uVar23 | 1;
        }
        func_0x0c595c58(iVar14,iVar10,uVar7 + 1);
      }
      else {
        iVar10 = piStack_144[-3];
        iVar14 = piStack_144[-2];
        piVar20[5] = piStack_144[-4];
        piVar20[6] = iVar10;
        piVar20[7] = iVar14;
      }
      *(char *)(piVar20 + 8) = (char)piStack_144[-1];
    }
    fVar27 = fRam201036b0;
    fVar26 = (float)(uRam201036ac + 1);
    fVar25 = (float)puVar12 * fRam201036b0;
    piVar20[1] = (int)puVar15;
    *piVar20 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar9 = puRam201036a0;
      if (puVar12 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x1;
        goto LAB_0c42137c;
      }
LAB_0c420c4c:
      piVar18 = *(int **)((int)puVar9 + iVar17);
      if (piVar18 != (int *)0x0) goto LAB_0c420c56;
LAB_0c421490:
      piVar18 = piVar20;
      *piVar20 = (int)piRam201036a8;
      piRam201036a8 = piVar18;
      *(undefined4 *)((int)puVar9 + iVar17) = 0x201036a8;
      if (*piVar20 != 0) {
        puVar15 = *(undefined4 **)(*piVar20 + 4);
        if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
          puVar15 = (undefined4 *)((uint)puVar15 & (int)puVar12 - 1U);
        }
        else if (puVar12 <= puVar15) {
          puVar15 = (undefined4 *)((int)puVar15 - (int)puVar12 * ((uint)puVar15 / (uint)puVar12));
        }
        puRam201036a0[(int)puVar15] = piVar20;
      }
    }
    else {
      puVar9 = (undefined4 *)((int)puVar12 * 2);
      if (puVar12 < (undefined4 *)0x3) {
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      else if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
LAB_0c42137c:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      puVar13 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar13 < puVar9) {
        puVar13 = puVar9;
      }
      if (puVar13 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam201036a4) {
          puVar13 = (undefined4 *)0x2;
          goto LAB_0c4214e4;
        }
        puVar12 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam201036a0 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)0x2;
          puVar9 = puRam201036a0;
          puRam201036a0 = puVar12;
          goto LAB_0c4213c4;
        }
        puRam201036a0 = puVar12;
        *puVar12 = 0;
        puVar13 = (undefined4 *)0x2;
        puRam201036a4 = (undefined4 *)0x2;
LAB_0c4213de:
        iVar17 = 4;
        do {
          *(undefined4 *)((int)puRam201036a0 + iVar17) = 0;
          piVar18 = piRam201036a8;
          iVar17 = iVar17 + 4;
        } while (iVar17 != (int)puVar13 * 4);
        if (piRam201036a8 != (int *)0x0) {
          uVar7 = (int)puVar13 - 1;
          puVar12 = (undefined4 *)piRam201036a8[1];
          if ((uVar7 & (uint)puVar13) != 0) {
            if (puVar13 <= puVar12) {
              puVar12 = (undefined4 *)
                        ((int)puVar12 - (int)puVar13 * ((uint)puVar12 / (uint)puVar13));
            }
            puRam201036a0[(int)puVar12] = 0x201036a8;
            piVar22 = (int *)*piVar18;
joined_r0x0c421416:
            if (piVar22 != (int *)0x0) {
              do {
                piVar16 = piVar22;
                puVar9 = (undefined4 *)piVar16[1];
                if (puVar13 <= puVar9) {
                  puVar9 = (undefined4 *)
                           ((int)puVar9 - (int)puVar13 * ((uint)puVar9 / (uint)puVar13));
                }
                if (puVar9 != puVar12) {
                  if (puRam201036a0[(int)puVar9] != 0) goto code_r0x0c421434;
                  puRam201036a0[(int)puVar9] = piVar18;
                }
                piVar22 = (int *)*piVar16;
                piVar18 = piVar16;
                puVar12 = puVar9;
                if ((int *)*piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c42146e;
          }
LAB_0c4219ba:
          piVar18 = piRam201036a8;
          puRam201036a0[(uint)puVar12 & uVar7] = 0x201036a8;
          uVar23 = (uint)puVar12 & uVar7;
          piVar22 = (int *)*piVar18;
          while (piVar16 = piVar22, piVar16 != (int *)0x0) {
            uVar19 = piVar16[1] & uVar7;
            if (uVar19 != uVar23) {
              if (puRam201036a0[uVar19] == 0) {
                puRam201036a0[uVar19] = piVar18;
              }
              else {
                *piVar18 = *piVar16;
                *piVar16 = *(int *)puRam201036a0[uVar19];
                *(int **)puRam201036a0[uVar19] = piVar16;
                piVar16 = piVar18;
                uVar19 = uVar23;
              }
            }
            uVar23 = uVar19;
            piVar18 = piVar16;
            piVar22 = (int *)*piVar16;
          }
        }
      }
      else {
        if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
          puVar13 = (undefined4 *)FUN_0c9b1a94(puVar13);
        }
        if (puRam201036a4 < puVar13) {
          if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c422de6;
          puVar12 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
          bVar24 = puRam201036a0 != (undefined4 *)0x0;
          puVar9 = puRam201036a0;
          puRam201036a0 = puVar12;
          if (bVar24) {
LAB_0c4213c4:
            FUN_0c9c1eac(puVar9,(int)puRam201036a4 << 2);
          }
          puRam201036a4 = puVar13;
          *puRam201036a0 = 0;
          if (puVar13 != (undefined4 *)0x1) goto LAB_0c4213de;
          if (piRam201036a8 != (int *)0x0) {
            uVar7 = 0;
            puVar12 = (undefined4 *)piRam201036a8[1];
            goto LAB_0c4219ba;
          }
        }
        else {
LAB_0c4214e4:
          puVar12 = puRam201036a4;
          if (puVar13 < puRam201036a4) {
            fVar27 = (float)FPRoundInt((float)uRam201036ac / fRam201036b0,0x20,1,0);
            puVar9 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((puRam201036a4 < (undefined4 *)0x3) ||
               (((int)puRam201036a4 - 1U & (uint)puRam201036a4) != 0)) {
              puVar9 = (undefined4 *)FUN_0c9b1a94();
              if (puVar13 < puVar9) {
LAB_0c4215fc:
                puVar13 = puVar9;
                if (puVar12 <= puVar9) goto LAB_0c42146e;
              }
              else {
LAB_0c421b84:
                puVar12 = puRam201036a0;
                if (puVar13 == (undefined4 *)0x0) {
                  if (puRam201036a0 == (undefined4 *)0x0) {
                    puVar9 = (undefined4 *)0x0;
                    puRam201036a0 = puVar13;
                  }
                  else {
                    puRam201036a0 = puVar13;
                    FUN_0c9c1eac(puVar12,(int)puRam201036a4 << 2);
                    puVar9 = puRam201036a0;
                  }
                  puVar12 = (undefined4 *)0x0;
                  iVar17 = (int)puVar15 << 2;
                  puRam201036a4 = puVar13;
                  goto LAB_0c420c4c;
                }
              }
LAB_0c421528:
              if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c422de6;
            }
            else {
              if ((undefined4 *)0x1 < puVar9) {
                puVar9 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar9 + -1) & 0xff));
                if (puVar13 < puVar9) goto LAB_0c4215fc;
                goto LAB_0c421528;
              }
              if (puVar9 <= puVar13) goto LAB_0c421b84;
              puVar13 = (undefined4 *)0x1;
            }
            puVar9 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
            puVar12 = puRam201036a0;
            bVar24 = puRam201036a0 != (undefined4 *)0x0;
            puRam201036a0 = puVar9;
            if (bVar24) {
              FUN_0c9c1eac(puVar12,(int)puRam201036a4 << 2);
            }
            uVar7 = 0;
            puRam201036a4 = puVar13;
            *puRam201036a0 = 0;
            if (puVar13 == (undefined4 *)0x1) {
              if (piRam201036a8 != (int *)0x0) {
                puVar12 = (undefined4 *)piRam201036a8[1];
                goto LAB_0c422b24;
              }
            }
            else {
              iVar17 = 4;
              do {
                *(undefined4 *)((int)puRam201036a0 + iVar17) = 0;
                piVar18 = piRam201036a8;
                iVar17 = iVar17 + 4;
              } while ((int)puVar13 * 4 - iVar17 != 0);
              if (piRam201036a8 != (int *)0x0) {
                uVar7 = (int)puVar13 - 1;
                puVar12 = (undefined4 *)piRam201036a8[1];
                if ((uVar7 & (uint)puVar13) != 0) {
                  if (puVar13 <= puVar12) {
                    puVar12 = (undefined4 *)
                              ((int)puVar12 - (int)puVar13 * ((uint)puVar12 / (uint)puVar13));
                  }
                  puRam201036a0[(int)puVar12] = 0x201036a8;
                  piVar22 = (int *)*piVar18;
joined_r0x0c42159c:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar16 = piVar22;
                      puVar9 = (undefined4 *)piVar16[1];
                      if (puVar13 <= puVar9) {
                        puVar9 = (undefined4 *)
                                 ((int)puVar9 - (int)puVar13 * ((uint)puVar9 / (uint)puVar13));
                      }
                      if (puVar9 != puVar12) {
                        if (puRam201036a0[(int)puVar9] != 0) goto code_r0x0c4215b4;
                        puRam201036a0[(int)puVar9] = piVar18;
                      }
                      piVar22 = (int *)*piVar16;
                      piVar18 = piVar16;
                      puVar12 = puVar9;
                      if ((int *)*piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c42146e;
                }
LAB_0c422b24:
                piVar18 = piRam201036a8;
                puRam201036a0[(uint)puVar12 & uVar7] = 0x201036a8;
                uVar23 = (uint)puVar12 & uVar7;
                piVar22 = (int *)*piVar18;
                while (piVar16 = piVar22, piVar16 != (int *)0x0) {
                  uVar19 = piVar16[1] & uVar7;
                  if (uVar23 != uVar19) {
                    if (puRam201036a0[uVar19] == 0) {
                      puRam201036a0[uVar19] = piVar18;
                    }
                    else {
                      *piVar18 = *piVar16;
                      *piVar16 = *(int *)puRam201036a0[uVar19];
                      *(int **)puRam201036a0[uVar19] = piVar16;
                      piVar16 = piVar18;
                      uVar19 = uVar23;
                    }
                  }
                  uVar23 = uVar19;
                  piVar18 = piVar16;
                  piVar22 = (int *)*piVar16;
                }
              }
            }
          }
        }
      }
LAB_0c42146e:
      puVar12 = puRam201036a4;
      puVar9 = puRam201036a0;
      if (((int)puRam201036a4 - 1U & (uint)puRam201036a4) == 0) {
        puVar15 = (undefined4 *)((uint)puVar15 & (int)puRam201036a4 - 1U);
LAB_0c4214c2:
        iVar17 = (int)puVar15 << 2;
        goto LAB_0c420c4c;
      }
      if (puVar15 < puRam201036a4) goto LAB_0c4214c2;
      iVar10 = (int)puVar15 - (int)puRam201036a4 * ((uint)puVar15 / (uint)puRam201036a4);
      iVar17 = iVar10 * 4;
      piVar18 = (int *)puRam201036a0[iVar10];
      if (piVar18 == (int *)0x0) goto LAB_0c421490;
LAB_0c420c56:
      *piVar20 = *piVar18;
      *piVar18 = (int)piVar20;
    }
    uRam201036ac = uRam201036ac + 1;
    bVar24 = piStack_144 != &uStack_a0;
    piStack_144 = piStack_144 + 7;
  } while (bVar24);
  goto joined_r0x0c4208b4;
code_r0x0c421cc4:
  *piVar18 = *piVar16;
  *piVar16 = *(int *)puRam201036a0[(int)puVar9];
  *(int **)puRam201036a0[(int)puVar9] = piVar16;
  piVar16 = (int *)*piVar18;
  goto joined_r0x0c421cb4;
LAB_0c420988:
  bVar24 = piStack_144 == &uStack_a0;
  piStack_144 = piStack_144 + 7;
  if (bVar24) goto joined_r0x0c4208b4;
  goto LAB_0c420904;
code_r0x0c4215b4:
  *piVar18 = *piVar16;
  *piVar16 = *(int *)puRam201036a0[(int)puVar9];
  *(int **)puRam201036a0[(int)puVar9] = piVar16;
  piVar22 = (int *)*piVar18;
  goto joined_r0x0c42159c;
code_r0x0c421434:
  *piVar18 = *piVar16;
  *piVar16 = *(int *)puRam201036a0[(int)puVar9];
  *(int **)puRam201036a0[(int)puVar9] = piVar16;
  piVar22 = (int *)*piVar18;
  goto joined_r0x0c421416;
code_r0x0c421e04:
  *piVar18 = *piVar21;
  *piVar21 = *(int *)puRam2010368c[(int)puVar6];
  *(int **)puRam2010368c[(int)puVar6] = piVar21;
  piVar16 = (int *)*piVar18;
  goto joined_r0x0c421dee;
LAB_0c420d08:
  bVar24 = piVar20 == &iStack_30;
  piVar20 = piVar20 + 7;
  if (bVar24) goto joined_r0x0c420d1c;
  goto LAB_0c420c80;
code_r0x0c4217f2:
  *piVar22 = *piVar21;
  *piVar21 = *(int *)puRam2010368c[(int)puVar6];
  *(int **)puRam2010368c[(int)puVar6] = piVar21;
  piVar16 = (int *)*piVar22;
  goto joined_r0x0c4217da;
code_r0x0c4211a4:
  *piVar22 = *piVar21;
  *piVar21 = *(int *)puRam2010368c[(int)puVar6];
  *(int **)puRam2010368c[(int)puVar6] = piVar21;
  piVar16 = (int *)*piVar22;
  goto joined_r0x0c421194;
code_r0x0c421f78:
  *piVar18 = *piVar11;
  *piVar11 = *(int *)puRam20103678[(int)puVar6];
  *(int **)puRam20103678[(int)puVar6] = piVar11;
  piVar21 = (int *)*piVar18;
  goto joined_r0x0c421f5a;
LAB_0c420fb4:
  bVar24 = piVar20 == aiStack_118 + 9;
  piVar20 = piVar20 + 2;
  uVar7 = uRam20103670;
  uVar8 = uRam20103674;
  if (bVar24) goto joined_r0x0c420e50;
  goto LAB_0c420f5a;
code_r0x0c4212e4:
  *piVar22 = *piVar21;
  *piVar21 = *(int *)puRam20103678[(int)puVar6];
  *(int **)puRam20103678[(int)puVar6] = piVar21;
  piVar16 = (int *)*piVar22;
  goto joined_r0x0c4212ce;
LAB_0c420e32:
  do {
    piVar20 = (int *)*piVar22;
    FUN_0c9c1eac(piVar22,0x10);
    piVar22 = piVar20;
  } while (piVar20 != (int *)0x0);
joined_r0x0c421ffc:
  uVar7 = uRam20103670;
  uVar8 = uRam20103674;
  if (piVar16 != aiStack_118 + 9) {
LAB_0c420f50:
    piVar20 = piVar16 + 2;
LAB_0c420f5a:
    do {
      puVar12 = puRam2010367c;
      puVar5 = (undefined4 *)(uint)*(ushort *)(piVar20 + -2);
      if (puRam2010367c == (undefined4 *)0x0) {
        iVar17 = 0;
      }
      else {
        uVar7 = (int)puRam2010367c - 1;
        if (((uint)puRam2010367c & uVar7) == 0) {
          puVar6 = (undefined4 *)((uint)puVar5 & uVar7);
        }
        else {
          puVar6 = puVar5;
          if (puRam2010367c <= puVar5) {
            puVar6 = (undefined4 *)
                     ((int)puVar5 - (int)puRam2010367c * ((uint)puVar5 / (uint)puRam2010367c));
          }
        }
        iVar17 = (int)puVar6 << 2;
        if (((int *)puRam20103678[(int)puVar6] != (int *)0x0) &&
           (piVar18 = *(int **)puRam20103678[(int)puVar6], piVar18 != (int *)0x0)) {
          if (((uint)puRam2010367c & uVar7) == 0) {
            do {
              while (puVar5 != (undefined4 *)piVar18[1]) {
                if ((puVar6 != (undefined4 *)(uVar7 & (uint)piVar18[1])) ||
                   (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c42105a;
              }
              if ((undefined4 *)(uint)*(ushort *)(piVar18 + 2) == puVar5) goto LAB_0c420fb4;
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
          else {
            do {
              puVar15 = (undefined4 *)piVar18[1];
              if (puVar5 == puVar15) {
                if ((undefined4 *)(uint)*(ushort *)(piVar18 + 2) == puVar5) goto LAB_0c420fb4;
              }
              else {
                if (puRam2010367c <= puVar15) {
                  puVar15 = (undefined4 *)
                            ((int)puVar15 -
                            (int)puRam2010367c * ((uint)puVar15 / (uint)puRam2010367c));
                }
                if (puVar6 != puVar15) break;
              }
              piVar18 = (int *)*piVar18;
            } while (piVar18 != (int *)0x0);
          }
        }
      }
LAB_0c42105a:
      piVar18 = (int *)FUN_0c9c1e5c(0x10);
      if (piVar18 + 2 != (int *)0x0) {
        iVar10 = piVar20[-1];
        piVar18[2] = piVar20[-2];
        piVar18[3] = iVar10;
      }
      fVar27 = fRam20103688;
      fVar26 = (float)(uRam20103684 + 1);
      fVar25 = (float)puVar12 * fRam20103688;
      piVar18[1] = (int)puVar5;
      *piVar18 = 0;
      if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
        puVar6 = puRam20103678;
        if (puVar12 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x1;
          goto LAB_0c42123e;
        }
LAB_0c4210ac:
        piVar22 = *(int **)((int)puVar6 + iVar17);
        if (piVar22 != (int *)0x0) goto LAB_0c4210b4;
LAB_0c421342:
        piVar22 = piVar18;
        *piVar18 = (int)piRam20103680;
        piRam20103680 = piVar22;
        *(undefined4 *)((int)puVar6 + iVar17) = 0x20103680;
        if (*piVar18 != 0) {
          puVar5 = *(undefined4 **)(*piVar18 + 4);
          if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
            puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar12 - 1U);
          }
          else if (puVar12 <= puVar5) {
            puVar5 = (undefined4 *)((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
          }
          puRam20103678[(int)puVar5] = piVar18;
        }
      }
      else {
        puVar6 = (undefined4 *)((int)puVar12 * 2);
        if (puVar12 < (undefined4 *)0x3) {
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        else if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
LAB_0c42123e:
        fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
        puVar15 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (puVar15 < puVar6) {
          puVar15 = puVar6;
        }
        if (puVar15 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam2010367c) {
            puVar15 = (undefined4 *)0x2;
            goto LAB_0c42160c;
          }
          puVar12 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103678 != (undefined4 *)0x0) {
            puVar15 = (undefined4 *)0x2;
            puVar6 = puRam20103678;
            puRam20103678 = puVar12;
            goto LAB_0c421282;
          }
          puVar15 = (undefined4 *)0x2;
          puRam20103678 = puVar12;
          *puVar12 = 0;
          puRam2010367c = (undefined4 *)0x2;
LAB_0c421298:
          iVar17 = 4;
          do {
            *(undefined4 *)((int)puRam20103678 + iVar17) = 0;
            piVar22 = piRam20103680;
            iVar17 = iVar17 + 4;
          } while ((int)puVar15 * 4 - iVar17 != 0);
          if (piRam20103680 != (int *)0x0) {
            uVar7 = (int)puVar15 - 1;
            puVar12 = (undefined4 *)piRam20103680[1];
            if ((uVar7 & (uint)puVar15) != 0) {
              if (puVar15 <= puVar12) {
                puVar12 = (undefined4 *)
                          ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
              }
              puRam20103678[(int)puVar12] = 0x20103680;
              piVar16 = (int *)*piVar22;
joined_r0x0c4212ce:
              if (piVar16 != (int *)0x0) {
                do {
                  piVar21 = piVar16;
                  puVar6 = (undefined4 *)piVar21[1];
                  if (puVar15 <= puVar6) {
                    puVar6 = (undefined4 *)
                             ((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15));
                  }
                  if (puVar6 != puVar12) {
                    if (puRam20103678[(int)puVar6] != 0) goto code_r0x0c4212e4;
                    puRam20103678[(int)puVar6] = piVar22;
                  }
                  puVar12 = puVar6;
                  piVar16 = (int *)*piVar21;
                  piVar22 = piVar21;
                  if ((int *)*piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c421320;
            }
LAB_0c42194e:
            piVar22 = piRam20103680;
            puRam20103678[(uint)puVar12 & uVar7] = 0x20103680;
            uVar23 = (uint)puVar12 & uVar7;
            piVar16 = (int *)*piVar22;
            while (piVar21 = piVar16, piVar21 != (int *)0x0) {
              uVar19 = piVar21[1] & uVar7;
              if (uVar19 != uVar23) {
                if (puRam20103678[uVar19] == 0) {
                  puRam20103678[uVar19] = piVar22;
                }
                else {
                  *piVar22 = *piVar21;
                  *piVar21 = *(int *)puRam20103678[uVar19];
                  *(int **)puRam20103678[uVar19] = piVar21;
                  piVar21 = piVar22;
                  uVar19 = uVar23;
                }
              }
              uVar23 = uVar19;
              piVar22 = piVar21;
              piVar16 = (int *)*piVar21;
            }
          }
        }
        else {
          if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
            puVar15 = (undefined4 *)FUN_0c9b1a94(puVar15);
          }
          if (puRam2010367c < puVar15) {
            if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c422de6;
            puVar12 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 << 2);
            bVar24 = puRam20103678 != (undefined4 *)0x0;
            puVar6 = puRam20103678;
            puRam20103678 = puVar12;
            if (bVar24) {
LAB_0c421282:
              FUN_0c9c1eac(puVar6,(int)puRam2010367c << 2);
            }
            puRam2010367c = puVar15;
            *puRam20103678 = 0;
            if (puVar15 != (undefined4 *)0x1) goto LAB_0c421298;
            if (piRam20103680 != (int *)0x0) {
              uVar7 = 0;
              puVar12 = (undefined4 *)piRam20103680[1];
              goto LAB_0c42194e;
            }
          }
          else {
LAB_0c42160c:
            puVar12 = puRam2010367c;
            if (puVar15 < puRam2010367c) {
              fVar27 = (float)FPRoundInt((float)uRam20103684 / fRam20103688,0x20,1,0);
              puVar6 = (undefined4 *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((puRam2010367c < (undefined4 *)0x3) ||
                 (((int)puRam2010367c - 1U & (uint)puRam2010367c) != 0)) {
                puVar6 = (undefined4 *)FUN_0c9b1a94();
                if (puVar15 < puVar6) {
LAB_0c42164a:
                  puVar15 = puVar6;
                  if (puVar12 <= puVar6) goto LAB_0c421320;
                }
                else {
LAB_0c421b62:
                  puVar12 = puRam20103678;
                  if (puVar15 == (undefined4 *)0x0) {
                    if (puRam20103678 == (undefined4 *)0x0) {
                      puVar6 = (undefined4 *)0x0;
                      puRam20103678 = puVar15;
                    }
                    else {
                      puRam20103678 = puVar15;
                      FUN_0c9c1eac(puVar12,(int)puRam2010367c << 2);
                      puVar6 = puRam20103678;
                    }
                    puVar12 = (undefined4 *)0x0;
                    iVar17 = (int)puVar5 << 2;
                    puRam2010367c = puVar15;
                    goto LAB_0c4210ac;
                  }
                }
LAB_0c421650:
                if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c422de6;
              }
              else {
                if ((undefined4 *)0x1 < puVar6) {
                  puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                  if (puVar15 < puVar6) goto LAB_0c42164a;
                  goto LAB_0c421650;
                }
                if (puVar6 <= puVar15) goto LAB_0c421b62;
                puVar15 = (undefined4 *)0x1;
              }
              puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 * 4);
              puVar12 = puRam20103678;
              bVar24 = puRam20103678 != (undefined4 *)0x0;
              puRam20103678 = puVar6;
              if (bVar24) {
                FUN_0c9c1eac(puVar12,(int)puRam2010367c << 2);
              }
              puRam2010367c = puVar15;
              *puRam20103678 = 0;
              if (puVar15 == (undefined4 *)0x1) {
                if (piRam20103680 != (int *)0x0) {
                  uVar7 = 0;
                  puVar12 = (undefined4 *)piRam20103680[1];
LAB_0c422c00:
                  piVar22 = piRam20103680;
                  puRam20103678[(uint)puVar12 & uVar7] = 0x20103680;
                  uVar23 = (uint)puVar12 & uVar7;
                  piVar16 = (int *)*piVar22;
                  while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                    while (uVar19 = uVar7 & piVar21[1], uVar19 != uVar23) {
                      if (puRam20103678[uVar19] == 0) {
                        puRam20103678[uVar19] = piVar22;
                        break;
                      }
                      *piVar22 = *piVar21;
                      *piVar21 = *(int *)puRam20103678[uVar19];
                      *(int **)puRam20103678[uVar19] = piVar21;
                      piVar21 = (int *)*piVar22;
                      if (piVar21 == (int *)0x0) goto LAB_0c421320;
                    }
                    uVar23 = uVar19;
                    piVar22 = piVar21;
                    piVar16 = (int *)*piVar21;
                  }
                }
              }
              else {
                iVar17 = 4;
                do {
                  *(undefined4 *)((int)puRam20103678 + iVar17) = 0;
                  piVar22 = piRam20103680;
                  iVar17 = iVar17 + 4;
                } while ((int)puVar15 * 4 - iVar17 != 0);
                if (piRam20103680 != (int *)0x0) {
                  uVar7 = (int)puVar15 - 1;
                  puVar12 = (undefined4 *)piRam20103680[1];
                  if ((uVar7 & (uint)puVar15) == 0) goto LAB_0c422c00;
                  if (puVar15 <= puVar12) {
                    puVar12 = (undefined4 *)
                              ((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                  }
                  puRam20103678[(int)puVar12] = 0x20103680;
                  piVar16 = (int *)*piVar22;
                  while (piVar21 = piVar16, piVar21 != (int *)0x0) {
                    puVar6 = (undefined4 *)piVar21[1];
                    if (puVar15 <= puVar6) {
                      puVar6 = (undefined4 *)
                               ((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15));
                    }
                    if (puVar6 != puVar12) {
                      if (puRam20103678[(int)puVar6] == 0) {
                        puRam20103678[(int)puVar6] = piVar22;
                      }
                      else {
                        *piVar22 = *piVar21;
                        *piVar21 = *(int *)puRam20103678[(int)puVar6];
                        *(int **)puRam20103678[(int)puVar6] = piVar21;
                        piVar21 = piVar22;
                        puVar6 = puVar12;
                      }
                    }
                    puVar12 = puVar6;
                    piVar22 = piVar21;
                    piVar16 = (int *)*piVar21;
                  }
                }
              }
            }
          }
        }
LAB_0c421320:
        puVar12 = puRam2010367c;
        puVar6 = puRam20103678;
        if (((int)puRam2010367c - 1U & (uint)puRam2010367c) == 0) {
          puVar5 = (undefined4 *)((uint)puVar5 & (int)puRam2010367c - 1U);
LAB_0c4214cc:
          iVar17 = (int)puVar5 << 2;
          goto LAB_0c4210ac;
        }
        if (puVar5 < puRam2010367c) goto LAB_0c4214cc;
        iVar10 = (int)puVar5 - (int)puRam2010367c * ((uint)puVar5 / (uint)puRam2010367c);
        iVar17 = iVar10 * 4;
        piVar22 = (int *)puRam20103678[iVar10];
        if (piVar22 == (int *)0x0) goto LAB_0c421342;
LAB_0c4210b4:
        *piVar18 = *piVar22;
        *piVar22 = (int)piVar18;
      }
      uRam20103684 = uRam20103684 + 1;
      bVar24 = piVar20 != aiStack_118 + 9;
      piVar20 = piVar20 + 2;
      uVar7 = uRam20103670;
      uVar8 = uRam20103674;
    } while (bVar24);
  }
joined_r0x0c420e50:
  uRam20103670 = uVar7;
  uRam20103674 = uVar8;
  if (iRam2010366c << 0x1f < 0) {
    if (uVar7 < 0xb) {
      uStack_a0._1_3_ = (undefined3)(uStack_a0 >> 8);
      uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uVar7 << 1));
      iVar17 = (int)&uStack_a0 + 1;
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c422de6;
      uVar23 = uVar7 + 0x10 & 0xfffffff0;
      iVar17 = FUN_0c9c1e5c(uVar23);
      uStack_a0 = uVar23 | 1;
      uStack_9c = uVar7;
      iStack_98 = iVar17;
    }
    func_0x0c595c58(iVar17,uVar8,uVar7 + 1);
  }
  uVar8 = FUN_0c439b3c();
  FUN_0c41f5bc(&uStack_a0,0x201036a0,uVar8);
  if ((int)(uStack_a0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_98,uStack_a0 & 0xfffffffe);
  }
  uVar8 = uRam20103674;
  uVar7 = uRam20103670;
  if (iRam2010366c << 0x1f < 0) {
    if (uRam20103670 < 0xb) {
      uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uRam20103670 << 1));
      iVar17 = (int)&uStack_a0 + 1;
    }
    else {
      if (0xffffffef < uRam20103670) {
LAB_0c422de6:
        FUN_0ca47fd4();
        puRam201036a4 = (undefined4 *)0x0;
        piRam201036a8 = (int *)0x0;
        puRam201036a0 = (undefined4 *)0x0;
        fRam201036b0 = 1.0;
        uRam201036ac = 0;
        FUN_0ca41f00(0x201036a0,0xc41ec01,0x200ee6fc);
        puRam2010368c = (undefined4 *)0x0;
        puRam20103690 = (undefined4 *)0x0;
        piRam20103694 = (int *)0x0;
        uRam20103698 = 0;
        fRam2010369c = 1.0;
        FUN_0ca41f00(0x2010368c,0xc41ede9,0x200ee6fc);
        puRam20103678 = (undefined4 *)0x0;
        puRam2010367c = (undefined4 *)0x0;
        piRam20103680 = (int *)0x0;
        uRam20103684 = 0;
        fRam20103688 = 1.0;
        FUN_0ca41f00(0x20103678,0xc41ec5d,0x200ee6fc);
        FUN_0c9c21e8(0x2010366c,0x2cc1c6ec,3);
        return 0;
      }
      uVar23 = uRam20103670 + 0x10 & 0xfffffff0;
      iVar17 = FUN_0c9c1e5c(uVar23);
      uStack_a0 = uVar23 | 1;
      uStack_9c = uVar7;
      iStack_98 = iVar17;
    }
    func_0x0c595c58(iVar17,uVar8,uVar7 + 1);
  }
  uVar8 = FUN_0c439b3c();
  uVar8 = FUN_0c41fe30(&uStack_a0,0x2010368c,uVar8);
  if (-1 < (int)(uStack_a0 << 0x1f)) {
    return uVar8;
  }
  uVar8 = FUN_0c9c1e9c(iStack_98,uStack_a0 & 0xfffffffe);
  return uVar8;
}


