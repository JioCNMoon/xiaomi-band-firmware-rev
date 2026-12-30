// FUN_0c8bfcd8 @ 0xc8bfcd8  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bfcd8(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 auVar14 [4];
  int extraout_r1;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  byte *pbVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  uint **ppuVar28;
  uint **ppuVar29;
  uint *puVar30;
  byte *pbVar31;
  uint **ppuVar32;
  uint *puVar33;
  bool bVar34;
  char cVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStack_1b0 [4];
  int iStack_1ac;
  uint uStack_1a8;
  uint *puStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  uint *puStack_198;
  uint *puStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  uint *puStack_188;
  uint *puStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  uint *puStack_178;
  uint *puStack_174;
  uint uStack_170;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  undefined4 uStack_168;
  uint uStack_164;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  undefined1 uStack_15d;
  undefined4 uStack_15c;
  uint uStack_158;
  byte bStack_154;
  undefined1 uStack_153;
  undefined2 uStack_152;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined1 uStack_148;
  undefined2 uStack_147;
  undefined1 uStack_145;
  undefined4 uStack_144;
  uint uStack_140;
  uint uStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  undefined2 uStack_136;
  undefined1 auStack_134 [4];
  uint uStack_130;
  undefined1 auStack_12c [4];
  undefined *puStack_128;
  uint uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  undefined1 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  undefined1 uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined *puStack_ec;
  undefined1 uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  uint *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  uint uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  iVar5 = iRam2013d368;
  ppuVar32 = &puStack_188;
  ppuVar28 = &puStack_188;
  if (iRam2013d368 != 0) {
    iVar16 = 0;
    do {
      *(undefined4 *)(iRam2013d364 + iVar16 * 4) = 0;
      piVar18 = piRam2013d36c;
      iVar16 = iVar16 + 1;
    } while (iVar5 != iVar16);
    piRam2013d36c = (int *)0x0;
    uRam2013d370 = 0;
    if (piVar18 != (int *)0x0) {
      bVar1 = *(byte *)(piVar18 + 5);
      piVar3 = (int *)*piVar18;
      while( true ) {
        piVar2 = piVar3;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
          FUN_0c688864(piVar18,0x24);
        }
        else {
          FUN_0c688864(piVar18,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar3 = (int *)*piVar2;
        piVar18 = piVar2;
      }
    }
  }
  puVar30 = puRam2013d354;
  puVar17 = (uint *)0x0;
  uStack_b4 = 0xdc;
  puStack_b0 = &UNK_0c97b8a1;
  uStack_d0 = 0xd7;
  uStack_7c = 0xd2;
  puStack_78 = &UNK_0c97b921;
  puStack_74 = &UNK_0c97b71d;
  uStack_70 = 0;
  uStack_b8 = 2;
  puStack_5c = &UNK_0c97b8e9;
  uStack_9c = 2;
  puStack_58 = &UNK_0c97b771;
  uStack_54 = 0;
  uStack_80 = 2;
  uStack_64 = 2;
  uStack_48 = 2;
  puStack_40 = &UNK_0c97b859;
  uStack_2c = 2;
  puStack_3c = &UNK_0c97b415;
  uStack_38 = 0;
  puStack_cc = (uint *)&UNK_0c98388d;
  uStack_44 = 0xd1;
  puStack_c8 = &UNK_0c97d3a5;
  puVar15 = (uint *)&UNK_0c97b6c9;
  uStack_c4 = 0;
  puStack_94 = &UNK_0c97b6b5;
  puStack_90 = &UNK_0c97b6c9;
  uStack_98 = 0xf6;
  puStack_ac = &UNK_0c97b651;
  uStack_a8 = 0;
  uStack_8c = 0;
  uStack_60 = 199;
  if (puRam2013d354 != (uint *)0x0) {
    do {
      puVar15 = puRam2013d350;
      puRam2013d350[(int)puVar17] = 0;
      puVar20 = puRam2013d358;
      puVar17 = (uint *)((int)puVar17 + 1);
    } while (puVar30 != puVar17);
    puRam2013d358 = (uint *)0x0;
    uRam2013d35c = 0;
    if (puVar20 != (uint *)0x0) {
      puVar30 = &uStack_b4;
      do {
        puVar24 = puVar20 + 2;
        puVar20[2] = puVar30[-7];
        puVar20[3] = puVar30[-6];
        puVar20[4] = puVar30[-5];
        puStack_174 = puVar30;
        FUN_0c15daf8(puVar20 + 5,puVar30 + -4);
        puVar4 = (uint *)*puVar24;
        *(byte *)(puVar20 + 8) = (byte)puVar30[-1];
        puVar17 = (uint *)*puVar20;
        puVar20[1] = (uint)puVar4;
        if (puRam2013d354 == (uint *)0x0) {
          fVar36 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
          puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (puVar24 < (uint *)0x2) {
            puVar15 = (uint *)FUN_0c689664(8);
            if (puRam2013d350 != (uint *)0x0) {
              puVar24 = (uint *)0x2;
              puVar4 = puRam2013d350;
              puRam2013d350 = puVar15;
              goto LAB_0c8c1dee;
            }
            puVar24 = (uint *)0x2;
            puRam2013d350 = puVar15;
            *puVar15 = 0;
            puRam2013d354 = (uint *)0x2;
LAB_0c8c1e0a:
            iVar5 = 4;
            do {
              pbVar31 = (byte *)((int)puRam2013d350 + iVar5);
              pbVar31[0] = 0;
              puVar15 = puRam2013d358;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar24 * 4 - iVar5 != 0);
            if (puRam2013d358 != (uint *)0x0) {
              pbVar31 = (byte *)((int)puVar24 + -1);
              puVar4 = (uint *)puRam2013d358[1];
              if (((uint)pbVar31 & (uint)puVar24) != 0) {
                if (puVar24 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24));
                }
                puRam2013d350[(int)puVar4] = 0x2013d358;
                puVar33 = (uint *)*puVar15;
joined_r0x0c8c1e48:
                if (puVar33 != (uint *)0x0) {
                  do {
                    puVar19 = (uint *)puVar33[1];
                    if (puVar24 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
                    }
                    if (puVar19 != puVar4) {
                      if (puRam2013d350[(int)puVar19] != 0) goto code_r0x0c8c1e66;
                      puRam2013d350[(int)puVar19] = (uint)puVar15;
                    }
                    puVar6 = (uint *)*puVar33;
                    puVar4 = puVar19;
                    puVar15 = puVar33;
                    puVar33 = puVar6;
                    if (puVar6 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c1ea6;
              }
              goto LAB_0c8c2460;
            }
          }
          else {
            if (puVar24 == (uint *)0x0) {
              puVar24 = (uint *)0x1;
            }
            puVar4 = (uint *)((int)puVar24 + -1);
            if (((uint)puVar4 & (uint)puVar24) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
            cVar35 = (uint *)0x3fffffff < puVar24;
            puVar33 = puRam2013d354;
            if ((bool)cVar35) goto LAB_0c8c2b72;
            puVar15 = (uint *)FUN_0c689664((int)puVar24 << 2);
            bVar34 = puRam2013d350 != (uint *)0x0;
            puVar4 = puRam2013d350;
            puRam2013d350 = puVar15;
            if (bVar34) {
LAB_0c8c1dee:
              FUN_0c688864(puVar4,(int)puRam2013d354 << 2);
            }
            puRam2013d354 = puVar24;
            *puRam2013d350 = 0;
            if (puVar24 != (uint *)0x1) goto LAB_0c8c1e0a;
            if (puRam2013d358 == (uint *)0x0) goto LAB_0c8c1ea6;
            pbVar31 = (byte *)0x0;
            puVar4 = (uint *)puRam2013d358[1];
LAB_0c8c2460:
            puVar15 = puRam2013d358;
            puRam2013d350[(uint)puVar4 & (uint)pbVar31] = 0x2013d358;
            uVar25 = (uint)puVar4 & (uint)pbVar31;
            puVar4 = (uint *)*puVar15;
            while (puVar24 = puVar4, puVar24 != (uint *)0x0) {
              uVar26 = puVar24[1] & (uint)pbVar31;
              if (uVar26 != uVar25) {
                if (puRam2013d350[uVar26] == 0) {
                  puRam2013d350[uVar26] = (uint)puVar15;
                }
                else {
                  *puVar15 = *puVar24;
                  *puVar24 = *(uint *)puRam2013d350[uVar26];
                  *(uint **)puRam2013d350[uVar26] = puVar24;
                  uVar26 = uVar25;
                  puVar24 = puVar15;
                }
              }
              uVar25 = uVar26;
              puVar15 = puVar24;
              puVar4 = (uint *)*puVar24;
            }
          }
LAB_0c8c1ea6:
          pbVar31 = (byte *)((int)puRam2013d354 + -1);
          puVar4 = (uint *)puVar20[1];
          puVar15 = (uint *)((uint)puRam2013d354 & (uint)pbVar31);
LAB_0c8c1eb6:
          puVar6 = puRam2013d354;
          puVar33 = puRam2013d350;
          if (puVar15 == (uint *)0x0) goto LAB_0c8c1fd2;
          if (puRam2013d354 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 -
                             (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
          }
          puVar10 = (undefined4 *)puRam2013d350[(int)puVar4];
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
          puVar19 = (uint *)*puVar10;
          *puVar20 = (uint)puVar19;
          *puVar10 = puVar20;
        }
        else {
          pbVar31 = (byte *)((int)puRam2013d354 + -1);
          puVar15 = (uint *)((uint)puRam2013d354 & (uint)pbVar31);
          if (puVar15 == (uint *)0x0) {
            puStack_178 = (uint *)((uint)puVar4 & (uint)pbVar31);
LAB_0c8bfe52:
            piVar18 = (int *)puRam2013d350[(int)puStack_178];
            if (piVar18 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c8c21f0;
            if (puVar15 == (uint *)0x0) {
              do {
                while (puVar33 = puStack_178, puVar4 != (uint *)piVar18[1]) {
                  if ((puStack_178 != (uint *)((uint)pbVar31 & (uint)piVar18[1])) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8c1f02;
                }
                puVar19 = (uint *)piVar18[2];
                if (puVar19 == (uint *)*puVar24) goto LAB_0c8bfeda;
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
            else {
              do {
                puVar19 = (uint *)piVar18[1];
                puVar33 = puVar15;
                if (puVar4 == puVar19) {
                  puVar19 = (uint *)*puVar24;
                  if (puVar19 == (uint *)piVar18[2]) goto LAB_0c8bfeda;
                }
                else {
                  if (puRam2013d354 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 -
                                      (int)puRam2013d354 * ((uint)puVar19 / (uint)puRam2013d354));
                  }
                  if (puStack_178 != puVar19) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
LAB_0c8c1f02:
            puStack_178 = puVar33;
            fVar37 = (float)(uRam2013d35c + 1);
            fVar36 = (float)puRam2013d354 * fRam2013d360;
            if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
            goto LAB_0c8c1f2c;
            puVar15 = (uint *)((uint)puRam2013d354 & (uint)pbVar31);
            goto LAB_0c8c1eb6;
          }
          puStack_178 = puVar4;
          if (puVar4 < puRam2013d354) goto LAB_0c8bfe52;
          puStack_178 = (uint *)((int)puVar4 -
                                (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
          piVar18 = (int *)puRam2013d350[(int)puStack_178];
          if (piVar18 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
          fVar37 = (float)(uRam2013d35c + 1);
          fVar36 = (float)puRam2013d354 * fRam2013d360;
          if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
          goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
          puVar33 = (uint *)((int)puRam2013d354 * 2);
          if (puRam2013d354 < (uint *)0x3) {
            fVar36 = (float)FPRoundInt(fVar37 / fRam2013d360,0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar24 < (uint *)((int)puVar33 + 1)) {
              puVar24 = (uint *)((int)puVar33 + 1);
            }
            puVar4 = (uint *)((int)puVar24 + -1);
            if (((uint)puVar4 & (uint)puVar24) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
            puVar24 = (uint *)FUN_0c14b6ec(puVar24);
LAB_0c8c1f60:
            if (puRam2013d354 < puVar24) goto LAB_0c8c1dd4;
            if (puVar24 < puRam2013d354) goto LAB_0c8c1f68;
            goto LAB_0c8c1ea6;
          }
          fVar36 = (float)FPRoundInt(fVar37 / fRam2013d360,0x20,1,0);
          puVar4 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (puVar15 != (uint *)0x0) {
            puVar33 = (uint *)((int)puVar33 + 1);
          }
          puVar24 = puVar33;
          if (puVar33 < puVar4) {
            puVar24 = puVar4;
          }
          if (puVar24 != (uint *)0x1) {
            puVar4 = (uint *)((int)puVar24 + -1);
            if (((uint)puVar4 & (uint)puVar24) != 0) goto LAB_0c8c228e;
            goto LAB_0c8c1f60;
          }
          puVar24 = (uint *)0x2;
LAB_0c8c1f68:
          puVar33 = puRam2013d354;
          fVar36 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (((uint *)0x2 < puRam2013d354) &&
             (puVar4 = (uint *)((int)puRam2013d354 + -1), ((uint)puVar4 & (uint)puRam2013d354) == 0)
             ) {
            if ((uint *)0x1 < puVar19) {
              puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
              puVar19 = (uint *)(1 << ((uint)puVar4 & 0xff));
              if (puVar24 < puVar19) goto LAB_0c8c2300;
              goto LAB_0c8c2306;
            }
            puVar4 = puVar19;
            if (puVar19 <= puVar24) goto LAB_0c8c1f9e;
            puVar24 = (uint *)0x1;
LAB_0c8c230e:
            puVar4 = (uint *)FUN_0c689664((int)puVar24 * 4);
            puVar15 = puRam2013d350;
            bVar34 = puRam2013d350 != (uint *)0x0;
            puRam2013d350 = puVar4;
            if (bVar34) {
              FUN_0c688864(puVar15,(int)puRam2013d354 << 2);
            }
            pbVar31 = (byte *)0x0;
            puRam2013d354 = puVar24;
            *puRam2013d350 = 0;
            if (puVar24 == (uint *)0x1) {
              if (puRam2013d358 != (uint *)0x0) {
                puVar15 = (uint *)puRam2013d358[1];
LAB_0c8c2a78:
                puVar4 = puRam2013d358;
                puRam2013d350[(uint)puVar15 & (uint)pbVar31] = 0x2013d358;
                uVar25 = (uint)puVar15 & (uint)pbVar31;
                puVar15 = (uint *)*puVar4;
                while (puVar24 = puVar15, puVar24 != (uint *)0x0) {
                  uVar26 = puVar24[1] & (uint)pbVar31;
                  if (uVar26 != uVar25) {
                    if (puRam2013d350[uVar26] == 0) {
                      puRam2013d350[uVar26] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar24;
                      *puVar24 = *(uint *)puRam2013d350[uVar26];
                      *(uint **)puRam2013d350[uVar26] = puVar24;
                      uVar26 = uVar25;
                      puVar24 = puVar4;
                    }
                  }
                  uVar25 = uVar26;
                  puVar4 = puVar24;
                  puVar15 = (uint *)*puVar24;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar31 = (byte *)((int)puRam2013d350 + iVar5);
                pbVar31[0] = 0;
                puVar4 = puRam2013d358;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar24 * 4 != iVar5);
              if (puRam2013d358 != (uint *)0x0) {
                pbVar31 = (byte *)((int)puVar24 + -1);
                puVar15 = (uint *)puRam2013d358[1];
                if (((uint)pbVar31 & (uint)puVar24) == 0) goto LAB_0c8c2a78;
                if (puVar24 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar24 * ((uint)puVar15 / (uint)puVar24));
                }
                puRam2013d350[(int)puVar15] = 0x2013d358;
LAB_0c8c237c:
                puVar19 = puVar4;
                puVar33 = puVar15;
                puVar4 = (uint *)*puVar19;
                if (puVar4 != (uint *)0x0) {
                  while( true ) {
                    puVar15 = (uint *)puVar4[1];
                    if (puVar24 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar24 * ((uint)puVar15 / (uint)puVar24));
                    }
                    if (puVar15 == puVar33) goto LAB_0c8c237c;
                    if (puRam2013d350[(int)puVar15] == 0) break;
                    *puVar19 = *puVar4;
                    *puVar4 = *(uint *)puRam2013d350[(int)puVar15];
                    *(uint **)puRam2013d350[(int)puVar15] = puVar4;
                    puVar4 = (uint *)*puVar19;
                    if (puVar4 == (uint *)0x0) goto LAB_0c8c1ea6;
                  }
                  puRam2013d350[(int)puVar15] = (uint)puVar19;
                  goto LAB_0c8c237c;
                }
              }
            }
            goto LAB_0c8c1ea6;
          }
          puVar19 = (uint *)FUN_0c14b6ec(puVar19);
          if (puVar24 < puVar19) {
LAB_0c8c2300:
            puVar24 = puVar19;
            if (puVar33 <= puVar19) goto LAB_0c8c1ea6;
LAB_0c8c2306:
            cVar35 = (uint *)0x3fffffff < puVar24;
            if (!(bool)cVar35) goto LAB_0c8c230e;
            goto LAB_0c8c2b72;
          }
LAB_0c8c1f9e:
          puVar19 = puRam2013d350;
          if (puVar24 != (uint *)0x0) goto LAB_0c8c2306;
          if (puRam2013d350 == (uint *)0x0) {
            puVar33 = (uint *)0x0;
            puRam2013d350 = puVar24;
          }
          else {
            puRam2013d350 = puVar24;
            FUN_0c688864(puVar19,(int)puRam2013d354 << 2);
            puVar33 = puRam2013d350;
          }
          pbVar31 = (byte *)0xffffffff;
          puVar4 = (uint *)puVar20[1];
          puVar6 = (uint *)0x0;
          puRam2013d354 = puVar24;
LAB_0c8c1fd2:
          puVar4 = (uint *)((uint)puVar4 & (uint)pbVar31);
          puVar10 = (undefined4 *)puVar33[(int)puVar4];
          puVar15 = (uint *)0x0;
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
          *puVar20 = (uint)puRam2013d358;
          puRam2013d358 = puVar20;
          puRam2013d350[(int)puVar4] = 0x2013d358;
          puVar4 = puRam2013d350;
          puVar19 = puVar15;
          if (*puVar20 != 0) {
            puVar24 = *(uint **)(*puVar20 + 4);
            if (puVar15 == (uint *)0x0) {
              puVar24 = (uint *)((uint)puVar24 & (uint)pbVar31);
            }
            else if (puVar6 <= puVar24) {
              puVar24 = (uint *)((int)puVar24 - (int)puVar6 * ((uint)puVar24 / (uint)puVar6));
            }
            puRam2013d350[(int)puVar24] = (uint)puVar20;
            puVar19 = puVar4;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
        puVar33 = puStack_178;
LAB_0c8bfeda:
        puStack_178 = puVar33;
        if (puVar17 == (uint *)0x0) goto LAB_0c8bff26;
        puVar30 = puVar30 + 7;
        puVar15 = puVar19;
        puVar20 = puVar17;
      } while (puVar30 != (uint *)&stack0xfffffff4);
      bVar1 = (byte)puVar17[5];
      puVar15 = (uint *)*puVar17;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar17[7],puVar17[5] & 0xfffffffe);
          FUN_0c688864(puVar17,0x24);
        }
        else {
          FUN_0c688864(puVar17,0x24);
        }
        if (puVar15 == (uint *)0x0) break;
        bVar1 = (byte)puVar15[5];
        puVar17 = puVar15;
        puVar15 = (uint *)*puVar15;
      }
LAB_0c8bff26:
      puVar15 = &uStack_28;
      if (puStack_174 != puVar15) goto LAB_0c8c0264;
LAB_0c8bff32:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
      }
      if ((int)(uStack_54 << 0x1f) < 0) {
        FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
      }
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
      }
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
      }
      if ((int)(uStack_a8 << 0x1f) < 0) {
        FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
      }
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
      }
      puVar30 = puRam2013d340;
      puVar20 = (uint *)0x0;
      uStack_16b = uRam2cb40908;
      uStack_16a = 0;
      uStack_15f = uRam2cb98324;
      uStack_170 = CONCAT31((int3)uRam2cb40904,10);
      uStack_16c = (undefined1)((uint)uRam2cb40904 >> 0x18);
      puStack_114 = &UNK_0c97ba11;
      puStack_174 = &uStack_120;
      puStack_100 = &UNK_0c97b7c5;
      uStack_110 = 0;
      uStack_120 = uStack_170;
      uStack_11c = CONCAT13(uStack_169,(uint3)CONCAT11(uRam2cb40908,uStack_16c));
      uStack_118 = uStack_168;
      uStack_15e = 0;
      uStack_164 = CONCAT31((int3)uRam2cb98320,10);
      uStack_160 = (undefined1)((uint)uRam2cb98320 >> 0x18);
      uStack_fc = 0;
      uStack_10c = uStack_164;
      uStack_108 = CONCAT13(uStack_15d,(uint3)CONCAT11(uRam2cb98324,uStack_160));
      uStack_104 = uStack_15c;
      uStack_153 = 0;
      uStack_158 = CONCAT31((int3)uRam2cbfaec0,8);
      bStack_154 = (byte)((uint)uRam2cbfaec0 >> 0x18);
      uStack_f8 = uStack_158;
      uStack_f4 = CONCAT22(uStack_152,(ushort)bStack_154);
      uStack_f0 = uStack_150;
      puStack_ec = &UNK_0c97d5a1;
      puStack_d8 = &UNK_0c97b825;
      uStack_145 = 0;
      uStack_14c = CONCAT31((int3)uRam2cbaa910,0xc);
      uStack_148 = (undefined1)((uint)uRam2cbaa910 >> 0x18);
      uStack_147 = uRam2cbaa914;
      uStack_d4 = 0;
      uStack_e8 = 0;
      uStack_e4 = uStack_14c;
      uStack_e0 = (uint)CONCAT21(uRam2cbaa914,uStack_148);
      uStack_dc = uStack_144;
      puVar17 = puStack_174;
      if (puRam2013d340 == (uint *)0x0) {
LAB_0c8c03d6:
        puStack_178 = puVar17;
        puVar4 = (uint *)((int)puStack_178 + 1);
        do {
          puVar30 = puRam2013d340;
          if ((int)((uint)*(byte *)((int)puVar4 + -1) << 0x1f) < 0) {
            uVar25 = *(uint *)((int)puVar4 + 3);
            puVar15 = *(uint **)((int)puVar4 + 7);
          }
          else {
            uVar25 = (uint)(byte)((byte)*puStack_178 >> 1);
            puVar15 = puVar4;
          }
          uVar26 = uVar25;
          uVar23 = uVar25;
          puVar17 = puVar15;
          if (3 < uVar25) {
            puVar17 = (uint *)((uVar25 - 4 & 0xfffffffc) + 4 + (int)puVar15);
            puVar20 = puVar15;
            do {
              puVar24 = puVar20 + 1;
              uVar23 = uVar23 * 0x5bd1e995 ^
                       (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar20 = puVar24;
            } while (puVar24 != puVar17);
            uVar26 = uVar25 & 3;
          }
          if (uVar26 == 2) {
LAB_0c8c0bba:
            uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar17 + 1) << 8;
LAB_0c8c0438:
            uVar23 = ((byte)*puVar17 ^ uVar23) * 0x5bd1e995;
          }
          else {
            if (uVar26 == 3) {
              uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar17 + 2) << 0x10;
              goto LAB_0c8c0bba;
            }
            if (uVar26 == 1) goto LAB_0c8c0438;
          }
          uVar26 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
          puVar33 = (uint *)(uVar26 ^ uVar26 >> 0xf);
          if (puRam2013d340 == (uint *)0x0) {
            puStack_174 = puRam2013d340;
          }
          else {
            puVar17 = (uint *)((int)puRam2013d340 + -1);
            puStack_17c = (uint *)((uint)puRam2013d340 & (uint)puVar17);
            if ((uint *)((uint)puRam2013d340 & (uint)puVar17) == (uint *)0x0) {
              puVar20 = (uint *)((uint)puVar33 & (uint)puVar17);
            }
            else {
              puVar20 = puVar33;
              if (puRam2013d340 <= puVar33) {
                puVar20 = (uint *)((int)puVar33 -
                                  (int)puRam2013d340 * ((uint)puVar33 / (uint)puRam2013d340));
              }
            }
            puStack_174 = (uint *)((int)puVar20 << 2);
            if (((int *)puRam2013d33c[(int)puVar20] != (int *)0x0) &&
               (piVar18 = *(int **)puRam2013d33c[(int)puVar20], piVar18 != (int *)0x0)) {
              puStack_188 = puVar17;
              puStack_184 = puVar4;
              puStack_180 = puVar15;
              do {
                puVar15 = (uint *)piVar18[1];
                if (puVar33 != puVar15) {
                  puVar4 = puStack_184;
                  if (puStack_17c == (uint *)0x0) {
                    do {
                      if ((puVar20 != (uint *)((uint)puVar15 & (uint)puStack_188)) ||
                         (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8c04d8;
                      puVar15 = (uint *)piVar18[1];
                    } while (puVar33 != puVar15);
                  }
                  else {
                    do {
                      if (puVar30 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar30 * ((uint)puVar15 / (uint)puVar30));
                      }
                      if ((puVar20 != puVar15) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)
                         ) goto LAB_0c8c04d8;
                      puVar15 = (uint *)piVar18[1];
                    } while (puVar33 != puVar15);
                  }
                }
                bVar1 = *(byte *)(piVar18 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar18[3] == uVar25) &&
                     (iVar5 = FUN_0c130b48(piVar18[4],puStack_180,uVar25), puVar4 = puStack_184,
                     iVar5 == 0)) goto LAB_0c8c0566;
                }
                else if (uVar25 == bVar1 >> 1) {
                  puVar4 = puStack_184;
                  if (uVar25 == 0) goto LAB_0c8c0566;
                  pbVar13 = (byte *)((int)puStack_180 + -1);
                  pbVar31 = (byte *)(piVar18 + 2);
                  while( true ) {
                    pbVar31 = pbVar31 + 1;
                    pbVar13 = pbVar13 + 1;
                    if (*pbVar31 != *pbVar13) break;
                    if ((byte *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar31)) ==
                        (byte *)0x0) goto LAB_0c8c0566;
                  }
                }
                piVar18 = (int *)*piVar18;
                puVar4 = puStack_184;
              } while (piVar18 != (int *)0x0);
            }
          }
LAB_0c8c04d8:
          puStack_17c = puVar4;
          puVar20 = (uint *)FUN_0c689664(0x1c);
          puVar17 = puVar20 + 2;
          if (puVar17 != (uint *)0x0) {
            puVar15 = (uint *)((uint)*(byte *)((int)puStack_17c + -1) << 0x1f);
            if ((int)puVar15 < 0) {
              uVar25 = *(uint *)((int)puStack_17c + 3);
              puVar24 = *(uint **)((int)puStack_17c + 7);
              if (uVar25 < 0xb) {
                *(byte *)(puVar20 + 2) = (byte)(uVar25 << 1);
                pbVar31 = (byte *)((int)puVar20 + 9);
              }
              else {
                cVar35 = 0xffffffee < uVar25;
                puStack_184 = puStack_17c;
                puVar4 = puStack_17c;
                puStack_180 = puVar24;
                if (0xffffffef < uVar25) goto LAB_0c8c2b72;
                puStack_17c = (uint *)(uVar25 + 0x10 & 0xfffffff0);
                pbVar31 = (byte *)FUN_0c689664(puStack_17c);
                puVar20[4] = (uint)pbVar31;
                puVar20[2] = (uint)puStack_17c | 1;
                puVar20[3] = uVar25;
                puVar24 = puStack_180;
                puStack_17c = puStack_184;
              }
              func_0x0c4c7d80(pbVar31,puVar24,uVar25 + 1);
            }
            else {
              uVar25 = *(uint *)((int)puStack_17c + 3);
              uVar26 = *(uint *)((int)puStack_17c + 7);
              *puVar17 = *(uint *)((int)puStack_17c + -1);
              puVar20[3] = uVar25;
              puVar20[4] = uVar26;
            }
            uVar25 = *(uint *)((int)puStack_17c + 0xf);
            puVar20[5] = *(uint *)((int)puStack_17c + 0xb);
            puVar20[6] = uVar25;
          }
          fVar36 = fRam2013d34c;
          fVar38 = (float)(uRam2013d348 + 1);
          fVar37 = (float)puVar30 * fRam2013d34c;
          puVar20[1] = (uint)puVar33;
          *puVar20 = 0;
          puVar4 = puStack_17c;
          if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
            puVar15 = puRam2013d33c;
            if (puVar30 == (uint *)0x0) {
              puVar15 = (uint *)0x1;
              goto LAB_0c8c0d5e;
            }
LAB_0c8c0548:
            puVar17 = *(uint **)((int)puVar15 + (int)puStack_174);
            if (puVar17 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
            *puVar20 = *puVar17;
            *puVar17 = (uint)puVar20;
          }
          else {
            puVar15 = (uint *)((int)puVar30 * 2);
            if (puVar30 < (uint *)0x3) {
              puVar15 = (uint *)((int)puVar15 + 1);
            }
            else if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) {
              puVar15 = (uint *)((int)puVar15 + 1);
            }
LAB_0c8c0d5e:
            fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar17 < puVar15) {
              puVar17 = puVar15;
            }
            if (puVar17 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d340) {
                puVar17 = (uint *)0x2;
                puVar15 = (uint *)0x1;
                goto LAB_0c8c10c8;
              }
              puStack_174 = puStack_17c;
              puVar15 = (uint *)FUN_0c689664(8);
              if (puRam2013d33c != (uint *)0x0) {
                puVar17 = (uint *)0x2;
                puVar30 = puRam2013d33c;
                puRam2013d33c = puVar15;
                goto LAB_0c8c0dac;
              }
              puVar17 = (uint *)0x2;
              puRam2013d33c = puVar15;
              *puVar15 = 0;
              puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
              iVar5 = 4;
              do {
                pbVar31 = (byte *)((int)puRam2013d33c + iVar5);
                pbVar31[0] = 0;
                puVar15 = puRam2013d344;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)puVar17 * 4);
              puVar4 = puStack_174;
              if (puRam2013d344 != (uint *)0x0) {
                pbVar31 = (byte *)((int)puVar17 + -1);
                puVar30 = (uint *)puRam2013d344[1];
                if (((uint)pbVar31 & (uint)puVar17) != 0) {
                  if (puVar17 <= puVar30) {
                    puVar30 = (uint *)((int)puVar30 - (int)puVar17 * ((uint)puVar30 / (uint)puVar17)
                                      );
                  }
                  puRam2013d33c[(int)puVar30] = 0x2013d344;
                  puVar24 = (uint *)*puVar15;
joined_r0x0c8c0e0c:
                  if (puVar24 != (uint *)0x0) {
                    do {
                      puVar19 = (uint *)puVar24[1];
                      if (puVar17 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar17 * ((uint)puVar19 / (uint)puVar17));
                      }
                      if (puVar19 != puVar30) {
                        if (puRam2013d33c[(int)puVar19] != 0) goto code_r0x0c8c0e1e;
                        puRam2013d33c[(int)puVar19] = (uint)puVar15;
                      }
                      puVar6 = (uint *)*puVar24;
                      puVar15 = puVar24;
                      puVar24 = puVar6;
                      puVar30 = puVar19;
                      if (puVar6 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0e5e;
                }
LAB_0c8c1742:
                puVar15 = puRam2013d344;
                puRam2013d33c[(uint)puVar30 & (uint)pbVar31] = 0x2013d344;
                uVar25 = (uint)puVar30 & (uint)pbVar31;
                puVar30 = (uint *)*puVar15;
                while (puVar17 = puVar30, puVar4 = puStack_174, puVar17 != (uint *)0x0) {
                  uVar26 = puVar17[1] & (uint)pbVar31;
                  if (uVar26 != uVar25) {
                    if (puRam2013d33c[uVar26] == 0) {
                      puRam2013d33c[uVar26] = (uint)puVar15;
                    }
                    else {
                      *puVar15 = *puVar17;
                      *puVar17 = *(uint *)puRam2013d33c[uVar26];
                      *(uint **)puRam2013d33c[uVar26] = puVar17;
                      puVar17 = puVar15;
                      uVar26 = uVar25;
                    }
                  }
                  uVar25 = uVar26;
                  puVar15 = puVar17;
                  puVar30 = (uint *)*puVar17;
                }
              }
            }
            else {
              puVar15 = (uint *)((int)puVar17 + -1);
              if (((uint)puVar15 & (uint)puVar17) != 0) {
                puStack_174 = puStack_17c;
                puVar17 = (uint *)FUN_0c14b6ec(puVar17);
                puVar4 = puStack_174;
              }
              if (puRam2013d340 < puVar17) {
                cVar35 = (uint *)0x3fffffff < puVar17;
                puStack_174 = puVar4;
                if ((bool)cVar35) goto LAB_0c8c2b72;
                puVar15 = (uint *)FUN_0c689664((int)puVar17 << 2);
                bVar34 = puRam2013d33c != (uint *)0x0;
                puVar30 = puRam2013d33c;
                puRam2013d33c = puVar15;
                if (bVar34) {
LAB_0c8c0dac:
                  FUN_0c688864(puVar30,(int)puRam2013d340 << 2);
                }
                pbVar31 = (byte *)0x0;
                puRam2013d340 = puVar17;
                *puRam2013d33c = 0;
                if (puVar17 != (uint *)0x1) goto LAB_0c8c0dcc;
                puVar4 = puStack_174;
                if (puRam2013d344 != (uint *)0x0) {
                  puVar30 = (uint *)puRam2013d344[1];
                  goto LAB_0c8c1742;
                }
              }
              else {
LAB_0c8c10c8:
                puVar30 = puRam2013d340;
                if (puVar17 < puRam2013d340) {
                  fVar36 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                  puVar24 = puVar17;
                  if ((puRam2013d340 < (uint *)0x3) ||
                     (puVar15 = (uint *)((int)puRam2013d340 + -1),
                     ((uint)puVar15 & (uint)puRam2013d340) != 0)) {
                    puStack_174 = puVar4;
                    puVar19 = (uint *)FUN_0c14b6ec();
                    puVar4 = puStack_174;
                    if (puVar17 < puVar19) {
LAB_0c8c11fa:
                      puVar24 = puVar19;
                      if (puVar30 <= puVar19) goto LAB_0c8c0e5e;
                    }
                    else {
LAB_0c8c19ba:
                      puVar30 = puRam2013d33c;
                      if (puVar17 == (uint *)0x0) {
                        if (puRam2013d33c == (uint *)0x0) {
                          puVar15 = (uint *)0x0;
                          puRam2013d33c = puVar17;
                        }
                        else {
                          puRam2013d33c = puVar17;
                          puStack_174 = puVar4;
                          FUN_0c688864(puVar30,(int)puRam2013d340 << 2);
                          puVar15 = puRam2013d33c;
                          puVar4 = puStack_174;
                        }
                        puStack_174 = (uint *)((int)puVar33 << 2);
                        puVar30 = (uint *)0x0;
                        puRam2013d340 = puVar17;
                        goto LAB_0c8c0548;
                      }
                    }
LAB_0c8c1112:
                    cVar35 = (uint *)0x3fffffff < puVar24;
                    if ((bool)cVar35) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((uint *)0x1 < puVar19) {
                      puVar15 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
                      puVar19 = (uint *)(1 << ((uint)puVar15 & 0xff));
                      if (puVar17 < puVar19) goto LAB_0c8c11fa;
                      goto LAB_0c8c1112;
                    }
                    if (puVar19 <= puVar17) goto LAB_0c8c19ba;
                    puVar24 = (uint *)0x1;
                  }
                  puStack_174 = puVar4;
                  puVar30 = (uint *)FUN_0c689664((int)puVar24 * 4);
                  puVar15 = puRam2013d33c;
                  bVar34 = puRam2013d33c != (uint *)0x0;
                  puRam2013d33c = puVar30;
                  if (bVar34) {
                    FUN_0c688864(puVar15,(int)puRam2013d340 << 2);
                  }
                  pbVar31 = (byte *)0x0;
                  puRam2013d340 = puVar24;
                  *puRam2013d33c = 0;
                  puVar4 = puStack_174;
                  if (puVar24 == (uint *)0x1) {
                    if (puRam2013d344 != (uint *)0x0) {
                      puVar15 = (uint *)puRam2013d344[1];
                      goto LAB_0c8c2892;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar31 = (byte *)((int)puRam2013d33c + iVar5);
                      pbVar31[0] = 0;
                      puVar30 = puRam2013d344;
                      pbVar31[1] = 0;
                      pbVar31[2] = 0;
                      pbVar31[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)puVar24 * 4 != iVar5);
                    if (puRam2013d344 != (uint *)0x0) {
                      pbVar31 = (byte *)((int)puVar24 + -1);
                      puVar15 = (uint *)puRam2013d344[1];
                      if (((uint)pbVar31 & (uint)puVar24) != 0) {
                        if (puVar24 <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puVar24 * ((uint)puVar15 / (uint)puVar24));
                        }
                        puRam2013d33c[(int)puVar15] = 0x2013d344;
                        puVar17 = (uint *)*puVar30;
joined_r0x0c8c119a:
                        if (puVar17 != (uint *)0x0) {
                          do {
                            puVar19 = (uint *)puVar17[1];
                            if (puVar24 <= puVar19) {
                              puVar19 = (uint *)((int)puVar19 -
                                                (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
                            }
                            if (puVar19 != puVar15) {
                              if (puRam2013d33c[(int)puVar19] != 0) goto code_r0x0c8c11ac;
                              puRam2013d33c[(int)puVar19] = (uint)puVar30;
                            }
                            puVar6 = (uint *)*puVar17;
                            puVar30 = puVar17;
                            puVar17 = puVar6;
                            puVar15 = puVar19;
                            if (puVar6 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c2892:
                      puVar30 = puRam2013d344;
                      puRam2013d33c[(uint)puVar15 & (uint)pbVar31] = 0x2013d344;
                      uVar25 = (uint)puVar15 & (uint)pbVar31;
                      puVar15 = (uint *)*puVar30;
                      while (puVar17 = puVar15, puVar17 != (uint *)0x0) {
                        uVar26 = puVar17[1] & (uint)pbVar31;
                        if (uVar26 != uVar25) {
                          if (puRam2013d33c[uVar26] == 0) {
                            puRam2013d33c[uVar26] = (uint)puVar30;
                          }
                          else {
                            *puVar30 = *puVar17;
                            *puVar17 = *(uint *)puRam2013d33c[uVar26];
                            *(uint **)puRam2013d33c[uVar26] = puVar17;
                            puVar17 = puVar30;
                            uVar26 = uVar25;
                          }
                        }
                        uVar25 = uVar26;
                        puVar30 = puVar17;
                        puVar15 = (uint *)*puVar17;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0e5e:
            puVar30 = puRam2013d340;
            puVar15 = puRam2013d33c;
            if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
              puVar33 = (uint *)((uint)puVar33 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
              puStack_174 = (uint *)((int)puVar33 << 2);
              goto LAB_0c8c0548;
            }
            if (puVar33 < puRam2013d340) goto LAB_0c8c1086;
            iVar5 = (int)puVar33 - (int)puRam2013d340 * ((uint)puVar33 / (uint)puRam2013d340);
            puStack_174 = (uint *)(iVar5 * 4);
            puVar17 = (uint *)puRam2013d33c[iVar5];
            if (puVar17 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
            *puVar20 = (uint)puRam2013d344;
            pbVar31 = (byte *)((int)puVar15 + (int)puStack_174);
            puRam2013d344 = puVar20;
            pbVar31[0] = 0x44;
            pbVar31[1] = 0xd3;
            pbVar31[2] = 0x13;
            pbVar31[3] = 0x20;
            if (*puVar20 != 0) {
              puVar15 = *(uint **)(*puVar20 + 4);
              if (((uint)puVar30 & (uint)((int)puVar30 + -1)) == 0) {
                puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar30 + -1));
              }
              else if (puVar30 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar30 * ((uint)puVar15 / (uint)puVar30));
              }
              puRam2013d33c[(int)puVar15] = (uint)puVar20;
            }
          }
          uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
          puVar4 = puVar4 + 5;
          puStack_178 = puStack_178 + 5;
        } while (puStack_178 != &uStack_d0);
        puStack_180 = &uStack_d0;
      }
      else {
        do {
          puRam2013d33c[(int)puVar20] = 0;
          puVar15 = puRam2013d344;
          puVar20 = (uint *)((int)puVar20 + 1);
        } while (puVar30 != puVar20);
        puRam2013d344 = (uint *)0x0;
        uRam2013d348 = 0;
        if (puVar15 == (uint *)0x0) goto LAB_0c8c03d6;
        do {
          puVar20 = puVar15 + 2;
          FUN_0c15daf8(puVar20,puStack_174);
          puVar4 = puStack_174;
          puVar15[5] = puStack_174[3];
          *(byte *)(puVar15 + 6) = (byte)puStack_174[4];
          puVar30 = (uint *)*puVar15;
          if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
            uVar25 = puVar15[3];
            puVar17 = (uint *)puVar15[4];
          }
          else {
            uVar25 = (uint)(byte)((byte)*puVar20 >> 1);
            puVar17 = (uint *)((int)puVar15 + 9);
          }
          uVar26 = uVar25;
          if (3 < uVar25) {
            puVar24 = (uint *)((uVar25 - 4 & 0xfffffffc) + 4 + (int)puVar17);
            uVar23 = uVar25;
            do {
              puVar33 = puVar17 + 1;
              uVar23 = uVar23 * 0x5bd1e995 ^
                       (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar17 = puVar33;
            } while (puVar33 != puVar24);
            uVar26 = uVar25 & 3;
            uVar25 = uVar23;
            puVar17 = puVar24;
          }
          if (uVar26 == 2) {
LAB_0c8c1ef0:
            uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar17 + 1) << 8;
LAB_0c8c00d6:
            uVar25 = ((byte)*puVar17 ^ uVar25) * 0x5bd1e995;
          }
          else {
            if (uVar26 == 3) {
              uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar17 + 2) << 0x10;
              goto LAB_0c8c1ef0;
            }
            if (uVar26 == 1) goto LAB_0c8c00d6;
          }
          uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
          puVar19 = (uint *)(uVar25 ^ uVar25 >> 0xf);
          puVar15[1] = (uint)puVar19;
          puVar24 = puRam2013d340;
          if (puRam2013d340 == (uint *)0x0) {
            fVar36 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
            puVar33 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar33 < (uint *)0x2) {
              puStack_178 = puStack_174;
              puStack_174 = puVar15;
              puVar15 = (uint *)FUN_0c689664(8);
              if (puRam2013d33c != (uint *)0x0) {
                puVar33 = (uint *)0x2;
                puVar17 = puRam2013d33c;
                puRam2013d33c = puVar15;
                goto LAB_0c8c1c8a;
              }
              puVar33 = (uint *)0x2;
              puRam2013d33c = puVar15;
              *puVar15 = 0;
              puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
              iVar5 = 4;
              do {
                pbVar31 = (byte *)((int)puRam2013d33c + iVar5);
                pbVar31[0] = 0;
                puVar17 = puRam2013d344;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar33 * 4 - iVar5 != 0);
              puVar15 = puStack_174;
              puVar4 = puStack_178;
              puVar24 = puRam2013d340;
              if (puRam2013d344 != (uint *)0x0) {
                pbVar31 = (byte *)((int)puVar33 + -1);
                puVar20 = (uint *)puRam2013d344[1];
                if (((uint)pbVar31 & (uint)puVar33) != 0) {
                  if (puVar33 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar33 * ((uint)puVar20 / (uint)puVar33)
                                      );
                  }
                  puRam2013d33c[(int)puVar20] = 0x2013d344;
                  puVar19 = (uint *)*puVar17;
joined_r0x0c8c1cee:
                  puVar24 = puRam2013d340;
                  if (puVar19 != (uint *)0x0) {
                    do {
                      puVar6 = (uint *)puVar19[1];
                      if (puVar33 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)puVar33 * ((uint)puVar6 / (uint)puVar33));
                      }
                      if (puVar6 != puVar20) {
                        if (puRam2013d33c[(int)puVar6] != 0) goto code_r0x0c8c1d00;
                        puRam2013d33c[(int)puVar6] = (uint)puVar17;
                      }
                      puVar27 = (uint *)*puVar19;
                      puVar17 = puVar19;
                      puVar19 = puVar27;
                      puVar24 = puRam2013d340;
                      puVar20 = puVar6;
                      if (puVar27 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c1d40;
                }
                goto LAB_0c8c23d6;
              }
            }
            else {
              if (puVar33 == (uint *)0x0) {
                puVar33 = (uint *)0x1;
              }
              if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
              cVar35 = (uint *)0x3fffffff < puVar33;
              puStack_178 = puVar4;
              puStack_174 = puVar15;
              if ((bool)cVar35) goto LAB_0c8c2b72;
              puVar15 = (uint *)FUN_0c689664((int)puVar33 << 2);
              bVar34 = puRam2013d33c != (uint *)0x0;
              puVar17 = puRam2013d33c;
              puRam2013d33c = puVar15;
              if (bVar34) {
LAB_0c8c1c8a:
                FUN_0c688864(puVar17,(int)puRam2013d340 << 2);
              }
              pbVar31 = (byte *)0x0;
              puRam2013d340 = puVar33;
              *puRam2013d33c = 0;
              if (puVar33 != (uint *)0x1) goto LAB_0c8c1cae;
              puVar15 = puStack_174;
              puVar4 = puStack_178;
              puVar24 = puRam2013d340;
              if (puRam2013d344 == (uint *)0x0) goto LAB_0c8c1d40;
              puVar20 = (uint *)puRam2013d344[1];
LAB_0c8c23d6:
              puVar17 = puRam2013d344;
              puRam2013d33c[(uint)pbVar31 & (uint)puVar20] = 0x2013d344;
              uVar25 = (uint)pbVar31 & (uint)puVar20;
              puVar15 = (uint *)*puVar17;
              while (puVar20 = puVar15, puVar15 = puStack_174, puVar4 = puStack_178,
                    puVar24 = puRam2013d340, puVar20 != (uint *)0x0) {
                uVar26 = puVar20[1] & (uint)pbVar31;
                if (uVar26 != uVar25) {
                  if (puRam2013d33c[uVar26] == 0) {
                    puRam2013d33c[uVar26] = (uint)puVar17;
                  }
                  else {
                    *puVar17 = *puVar20;
                    *puVar20 = *(uint *)puRam2013d33c[uVar26];
                    *(uint **)puRam2013d33c[uVar26] = puVar20;
                    puVar20 = puVar17;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                puVar17 = puVar20;
                puVar15 = (uint *)*puVar20;
              }
            }
LAB_0c8c1d40:
            puVar20 = (uint *)((int)puVar24 + -1);
            puVar33 = (uint *)((uint)puVar24 & (uint)puVar20);
            puVar19 = (uint *)puVar15[1];
            if (puVar33 != (uint *)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
            puVar19 = (uint *)((uint)puVar19 & (uint)puVar20);
            puVar17 = puRam2013d33c;
LAB_0c8c1d5e:
            puVar33 = (uint *)0x0;
            puVar17 = (uint *)puVar17[(int)puVar19];
            if (puVar17 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
            *puVar15 = (uint)puRam2013d344;
            puRam2013d344 = puVar15;
            puRam2013d33c[(int)puVar19] = 0x2013d344;
            if (*puVar15 != 0) {
              puVar17 = *(uint **)(*puVar15 + 4);
              if (puVar33 == (uint *)0x0) {
                puVar17 = (uint *)((uint)puVar17 & (uint)puVar20);
              }
              else if (puVar24 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar24 * ((uint)puVar17 / (uint)puVar24));
              }
              puRam2013d33c[(int)puVar17] = (uint)puVar15;
            }
          }
          else {
            puStack_178 = (uint *)((int)puRam2013d340 + -1);
            puVar33 = (uint *)((uint)puRam2013d340 & (uint)puStack_178);
            if (puVar33 != (uint *)0x0) {
              puStack_174 = puVar19;
              if (puVar19 < puRam2013d340) goto LAB_0c8c0108;
              puStack_174 = (uint *)((int)puVar19 -
                                    (int)puRam2013d340 * ((uint)puVar19 / (uint)puRam2013d340));
              puVar10 = (undefined4 *)puRam2013d33c[(int)puStack_174];
              if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
              fVar37 = (float)(uRam2013d348 + 1);
              fVar36 = (float)puRam2013d340 * fRam2013d34c;
              if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
              goto LAB_0c8c01ce;
LAB_0c8c207c:
              puVar20 = (uint *)((int)puVar24 * 2);
              if (puVar24 < (uint *)0x3) {
                fVar36 = (float)FPRoundInt(fVar37 / fRam2013d34c,0x20,1,0);
                puVar33 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                if (puVar33 < (uint *)((int)puVar20 + 1)) {
                  puVar33 = (uint *)((int)puVar20 + 1);
                }
                if (((uint)((int)puVar33 + -1) & (uint)puVar33) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                puStack_178 = puVar4;
                puStack_174 = puVar15;
                puVar33 = (uint *)FUN_0c14b6ec(puVar33);
                puVar15 = puStack_174;
                puVar4 = puStack_178;
                puVar24 = puRam2013d340;
LAB_0c8c20b2:
                if (puVar24 < puVar33) goto LAB_0c8c1c68;
                if (puVar33 < puVar24) goto LAB_0c8c20bc;
                goto LAB_0c8c1d40;
              }
              fVar36 = (float)FPRoundInt(fVar37 / fRam2013d34c,0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (puVar33 != (uint *)0x0) {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
              puVar33 = puVar20;
              if (puVar20 < puVar19) {
                puVar33 = puVar19;
              }
              if (puVar33 != (uint *)0x1) {
                if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) goto LAB_0c8c2256;
                goto LAB_0c8c20b2;
              }
              puVar33 = (uint *)0x2;
LAB_0c8c20bc:
              fVar36 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
              puVar20 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
              puVar17 = puVar33;
              if ((puVar24 < (uint *)0x3) || (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0)) {
                puStack_178 = puVar4;
                puStack_174 = puVar15;
                puVar20 = (uint *)FUN_0c14b6ec(puVar20);
                puVar15 = puStack_174;
                puVar4 = puStack_178;
                if (puVar33 < puVar20) {
LAB_0c8c22de:
                  bVar34 = puVar20 < puVar24;
                  puVar17 = puVar20;
                  puVar24 = puRam2013d340;
                  if (bVar34) goto LAB_0c8c2102;
                  goto LAB_0c8c1d40;
                }
LAB_0c8c253a:
                puVar20 = puRam2013d33c;
                if (puVar33 != (uint *)0x0) goto LAB_0c8c2102;
                if (puRam2013d33c == (uint *)0x0) {
                  puVar17 = (uint *)0x0;
                  puRam2013d33c = puVar33;
                }
                else {
                  puRam2013d33c = puVar33;
                  puStack_178 = puVar4;
                  puStack_174 = puVar15;
                  FUN_0c688864(puVar20,(int)puRam2013d340 << 2);
                  puVar17 = puRam2013d33c;
                  puVar15 = puStack_174;
                  puVar4 = puStack_178;
                }
                puVar20 = (uint *)0xffffffff;
                puVar19 = (uint *)puVar15[1];
                puVar24 = (uint *)0x0;
                puRam2013d340 = puVar33;
                goto LAB_0c8c1d5e;
              }
              if (puVar20 < (uint *)0x2) {
                if (puVar20 <= puVar33) goto LAB_0c8c253a;
                puVar17 = (uint *)0x1;
              }
              else {
                puVar20 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar20 + -1)) & 0xff));
                if (puVar33 < puVar20) goto LAB_0c8c22de;
LAB_0c8c2102:
                cVar35 = (uint *)0x3fffffff < puVar17;
                if ((bool)cVar35) goto LAB_0c8c2b72;
              }
              puStack_178 = puVar4;
              puStack_174 = puVar15;
              puVar20 = (uint *)FUN_0c689664((int)puVar17 * 4);
              puVar15 = puRam2013d33c;
              bVar34 = puRam2013d33c != (uint *)0x0;
              puRam2013d33c = puVar20;
              if (bVar34) {
                FUN_0c688864(puVar15,(int)puRam2013d340 << 2);
              }
              pbVar31 = (byte *)0x0;
              puRam2013d340 = puVar17;
              *puRam2013d33c = 0;
              puVar15 = puStack_174;
              puVar4 = puStack_178;
              if (puVar17 == (uint *)0x1) {
                puVar24 = puRam2013d340;
                if (puRam2013d344 != (uint *)0x0) {
                  puVar20 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
                  puVar17 = puRam2013d344;
                  puRam2013d33c[(uint)puVar20 & (uint)pbVar31] = 0x2013d344;
                  uVar25 = (uint)puVar20 & (uint)pbVar31;
                  puVar20 = (uint *)*puVar17;
                  while (puVar33 = puVar20, puVar24 = puRam2013d340, puVar33 != (uint *)0x0) {
                    uVar26 = puVar33[1] & (uint)pbVar31;
                    if (uVar26 != uVar25) {
                      if (puRam2013d33c[uVar26] == 0) {
                        puRam2013d33c[uVar26] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar33;
                        *puVar33 = *(uint *)puRam2013d33c[uVar26];
                        *(uint **)puRam2013d33c[uVar26] = puVar33;
                        puVar33 = puVar17;
                        uVar26 = uVar25;
                      }
                    }
                    uVar25 = uVar26;
                    puVar17 = puVar33;
                    puVar20 = (uint *)*puVar33;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  pbVar31 = (byte *)((int)puRam2013d33c + iVar5);
                  pbVar31[0] = 0;
                  puVar33 = puRam2013d344;
                  pbVar31[1] = 0;
                  pbVar31[2] = 0;
                  pbVar31[3] = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)puVar17 * 4 - iVar5 != 0);
                puVar24 = puRam2013d340;
                if (puRam2013d344 != (uint *)0x0) {
                  pbVar31 = (byte *)((int)puVar17 + -1);
                  puVar20 = (uint *)puRam2013d344[1];
                  if (((uint)pbVar31 & (uint)puVar17) == 0) goto LAB_0c8c2ae0;
                  if (puVar17 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar17 * ((uint)puVar20 / (uint)puVar17)
                                      );
                  }
                  puRam2013d33c[(int)puVar20] = 0x2013d344;
                  puVar24 = (uint *)*puVar33;
                  while (puVar19 = puVar24, puVar24 = puRam2013d340, puVar19 != (uint *)0x0) {
                    puVar6 = (uint *)puVar19[1];
                    if (puVar17 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar17 * ((uint)puVar6 / (uint)puVar17))
                      ;
                    }
                    if (puVar6 != puVar20) {
                      if (puRam2013d33c[(int)puVar6] == 0) {
                        puRam2013d33c[(int)puVar6] = (uint)puVar33;
                      }
                      else {
                        *puVar33 = *puVar19;
                        *puVar19 = *(uint *)puRam2013d33c[(int)puVar6];
                        *(uint **)puRam2013d33c[(int)puVar6] = puVar19;
                        puVar19 = puVar33;
                        puVar6 = puVar20;
                      }
                    }
                    puVar20 = puVar6;
                    puVar33 = puVar19;
                    puVar24 = (uint *)*puVar19;
                  }
                }
              }
              goto LAB_0c8c1d40;
            }
            puStack_174 = (uint *)((uint)puStack_178 & (uint)puVar19);
LAB_0c8c0108:
            puVar10 = (undefined4 *)puRam2013d33c[(int)puStack_174];
            if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
            puVar6 = puStack_174;
            puVar17 = (uint *)*puVar10;
            if (puVar17 == (uint *)0x0) goto LAB_0c8c2052;
            puStack_184 = puVar15;
            puStack_180 = puVar4;
            puStack_17c = puVar30;
            puStack_174 = puVar33;
            do {
              puVar30 = (uint *)puVar17[1];
              if (puVar19 != puVar30) {
                if (puStack_174 == (uint *)0x0) {
                  do {
                    if ((puVar6 != (uint *)((uint)puVar30 & (uint)puStack_178)) ||
                       (puVar17 = (uint *)*puVar17, puVar17 == (uint *)0x0)) goto LAB_0c8c018c;
                    puVar30 = (uint *)puVar17[1];
                  } while (puVar19 != puVar30);
                }
                else {
                  do {
                    if (puVar24 <= puVar30) {
                      puVar30 = (uint *)((int)puVar30 -
                                        (int)puVar24 * ((uint)puVar30 / (uint)puVar24));
                    }
                    if ((puVar6 != puVar30) || (puVar17 = (uint *)*puVar17, puVar17 == (uint *)0x0))
                    goto LAB_0c8c018c;
                    puVar30 = (uint *)puVar17[1];
                  } while (puVar19 != puVar30);
                }
              }
              bVar1 = (byte)puVar17[2];
              if ((bVar1 & 1) == 0) {
                uVar25 = (uint)(bVar1 >> 1);
                if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) goto LAB_0c8c1bba;
                if (uVar25 != (byte)((byte)*puVar20 >> 1)) goto LAB_0c8c0186;
                pbVar31 = (byte *)((int)puVar15 + 9);
LAB_0c8c1bf0:
                puVar30 = puStack_17c;
                puVar33 = puStack_174;
                puVar4 = puStack_180;
                if (uVar25 == 0) goto joined_r0x0c8c1c1c;
                pbVar31 = pbVar31 + -1;
                puVar27 = puVar17 + 2;
                while( true ) {
                  puVar27 = (uint *)((int)puVar27 + 1);
                  pbVar31 = pbVar31 + 1;
                  if (*(byte *)puVar27 != *pbVar31) break;
                  if ((byte *)((int)puVar17 + (uVar25 - (int)puVar27) + 8) == (byte *)0x0)
                  goto joined_r0x0c8c1c1c;
                }
              }
              else {
                uVar25 = puVar17[3];
                if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
LAB_0c8c1bba:
                  if (puVar15[3] == uVar25) {
                    pbVar31 = (byte *)puVar15[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                    uVar25 = puVar17[4];
                    goto LAB_0c8c017c;
                  }
                }
                else if (uVar25 == (byte)((byte)*puVar20 >> 1)) {
                  uVar25 = puVar17[4];
                  pbVar31 = (byte *)((int)puVar15 + 9);
LAB_0c8c017c:
                  iVar5 = FUN_0c130b48(uVar25,pbVar31);
                  puVar30 = puStack_17c;
                  puVar33 = puStack_174;
                  puVar4 = puStack_180;
                  if (iVar5 == 0) goto joined_r0x0c8c1c1c;
                }
              }
LAB_0c8c0186:
              puVar17 = (uint *)*puVar17;
            } while (puVar17 != (uint *)0x0);
LAB_0c8c018c:
            fVar37 = (float)(uRam2013d348 + 1);
            fVar36 = (float)puVar24 * fRam2013d34c;
            puVar15 = puStack_184;
            puVar4 = puStack_180;
            puVar30 = puStack_17c;
            puVar33 = puStack_174;
            if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
            goto LAB_0c8c207c;
            puVar33 = (uint *)((uint)puVar24 & (uint)puStack_178);
LAB_0c8c01ce:
            puVar20 = puStack_178;
            if (puVar33 == (uint *)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
            if (puVar24 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
            }
            puVar17 = (uint *)puRam2013d33c[(int)puVar19];
            if (puVar17 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
            *puVar15 = *puVar17;
            *puVar17 = (uint)puVar15;
          }
          uRam2013d348 = uRam2013d348 + 1;
          puVar33 = puStack_174;
joined_r0x0c8c1c1c:
          puVar15 = puVar30;
          puStack_174 = puVar4 + 5;
          if (puVar15 == (uint *)0x0) {
            bVar34 = puStack_174 != &uStack_d0;
            puStack_180 = &uStack_d0;
            puStack_178 = puStack_174;
            puVar17 = puStack_174;
            puStack_174 = puVar33;
            if (bVar34) goto LAB_0c8c03d6;
            goto LAB_0c8c057c;
          }
        } while (puStack_174 != &uStack_d0);
        bVar1 = (byte)puVar15[2];
        puStack_180 = &uStack_d0;
        puVar30 = (uint *)*puVar15;
        puStack_174 = puVar33;
        while( true ) {
          puVar17 = puVar30;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar15[4],puVar15[2] & 0xfffffffe);
            FUN_0c688864(puVar15,0x1c);
          }
          else {
            FUN_0c688864(puVar15,0x1c);
          }
          if (puVar17 == (uint *)0x0) break;
          bVar1 = (byte)puVar17[2];
          puVar30 = (uint *)*puVar17;
          puVar15 = puVar17;
        }
      }
LAB_0c8c057c:
      if ((int)(uStack_e4 << 0x1f) < 0) {
        FUN_0c688864(uStack_dc,uStack_e4 & 0xfffffffe);
      }
      if ((int)(uStack_f8 << 0x1f) < 0) {
        FUN_0c688864(uStack_f0,uStack_f8 & 0xfffffffe);
      }
      if ((int)(uStack_10c << 0x1f) < 0) {
        FUN_0c688864(uStack_104,uStack_10c & 0xfffffffe);
      }
      if ((int)(uStack_120 << 0x1f) < 0) {
        FUN_0c688864(uStack_118,uStack_120 & 0xfffffffe);
      }
      puVar15 = puRam2013d32c;
      puVar30 = (uint *)0x0;
      puStack_128 = &UNK_0c97b7f5;
      bStack_138 = (byte)((uint)uRam2cc95050 >> 0x18);
      uStack_137 = 0;
      uStack_140 = CONCAT31((int3)uRam2cc9504c,0x10);
      uStack_13c._0_1_ = (undefined1)((uint)uRam2cc9504c >> 0x18);
      uStack_13c = CONCAT31((int3)uRam2cc95050,(undefined1)uStack_13c);
      uStack_124 = uStack_124 & 0xffffff00;
      auStack_134 = (undefined1  [4])uStack_140;
      uStack_130 = uStack_13c;
      auStack_12c = (undefined1  [4])CONCAT22(uStack_136,(ushort)bStack_138);
      if (puRam2013d32c == (uint *)0x0) {
LAB_0c8c08ee:
        puVar30 = puRam2013d32c;
        uVar25 = 8;
        puVar15 = (uint *)(auStack_134 + 1);
        do {
          puVar17 = puVar15 + 1;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*puVar15 * 0x5bd1e995 ^ *puVar15 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar15 = puVar17;
        } while (puVar17 != (uint *)(auStack_12c + 1));
        uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
        puVar33 = (uint *)(uVar25 ^ uVar25 >> 0xf);
        puVar15 = puStack_17c;
        if (puRam2013d32c == (uint *)0x0) {
          puStack_174 = puRam2013d32c;
        }
        else {
          pbVar31 = (byte *)((int)puRam2013d32c + -1);
          puStack_178 = (uint *)((uint)puRam2013d32c & (uint)pbVar31);
          if (puStack_178 == (uint *)0x0) {
            puVar17 = (uint *)((uint)puVar33 & (uint)pbVar31);
          }
          else {
            puVar17 = puVar33;
            if (puRam2013d32c <= puVar33) {
              puVar17 = (uint *)((int)puVar33 -
                                (int)puRam2013d32c * ((uint)puVar33 / (uint)puRam2013d32c));
            }
          }
          puStack_174 = (uint *)((int)puVar17 << 2);
          if ((int *)puRam2013d328[(int)puVar17] != (int *)0x0) {
            puStack_17c = (uint *)(auStack_134 + 1);
            for (piVar18 = *(int **)puRam2013d328[(int)puVar17]; piVar18 != (int *)0x0;
                piVar18 = (int *)*piVar18) {
              puVar20 = (uint *)piVar18[1];
              if (puVar33 == puVar20) {
LAB_0c8c09c0:
                uVar25 = (uint)*(byte *)(piVar18 + 2);
                pbVar13 = (byte *)(piVar18 + 2);
                if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                if (uVar25 >> 1 == 8) {
                  pbVar12 = (byte *)((int)puStack_17c + -1);
                  pbVar22 = pbVar13;
                  while( true ) {
                    pbVar22 = pbVar22 + 1;
                    pbVar12 = pbVar12 + 1;
                    if (*pbVar22 != *pbVar12) break;
                    puVar15 = (uint *)(pbVar13 + -(int)pbVar22);
                    if ((byte *)((int)puVar15 + (uVar25 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              else {
                puVar15 = puStack_17c;
                if (puStack_178 != (uint *)0x0) {
                  do {
                    if (puVar30 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar30 * ((uint)puVar20 / (uint)puVar30));
                    }
                    if ((puVar17 != puVar20) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                    goto LAB_0c8c09ea;
                    puVar20 = (uint *)piVar18[1];
                  } while (puVar33 != puVar20);
                  goto LAB_0c8c09c0;
                }
                do {
                  if ((puVar17 != (uint *)((uint)pbVar31 & (uint)puVar20)) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8c09ea;
                  puVar20 = (uint *)piVar18[1];
                } while (puVar33 != puVar20);
                uVar25 = (uint)*(byte *)(piVar18 + 2);
                pbVar13 = (byte *)(piVar18 + 2);
                if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                if ((*(int *)(pbVar13 + 4) == 8) &&
                   (puVar15 = (uint *)0x0,
                   iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar13 + 8),puStack_17c), iVar5 == 0))
                goto LAB_0c8c0a6c;
              }
              puVar15 = puStack_17c;
            }
          }
        }
LAB_0c8c09ea:
        puStack_17c = puVar15;
        puVar17 = (uint *)FUN_0c689664(0x1c);
        uVar25 = uStack_130;
        if (puVar17 + 2 != (uint *)0x0) {
          puVar15 = (uint *)((int)((uint)auStack_134 & 0xff) << 0x1f);
          if ((int)puVar15 < 0) {
            if (uStack_130 < 0xb) {
              *(byte *)(puVar17 + 2) = (byte)(uStack_130 << 1);
              pbVar31 = (byte *)((int)puVar17 + 9);
              auVar14 = auStack_12c;
            }
            else {
              cVar35 = 0xffffffee < uStack_130;
              puStack_178 = (uint *)auStack_12c;
              puVar4 = (uint *)((uint)auStack_134 & 0xff);
              if (0xffffffef < uStack_130) goto LAB_0c8c2b72;
              uVar26 = uStack_130 + 0x10 & 0xfffffff0;
              pbVar31 = (byte *)FUN_0c689664(uVar26);
              puVar17[4] = (uint)pbVar31;
              puVar17[2] = uVar26 | 1;
              puVar17[3] = uVar25;
              auVar14 = (undefined1  [4])puStack_178;
            }
            func_0x0c4c7d80(pbVar31,auVar14,uVar25 + 1);
          }
          else {
            puVar17[2] = (uint)auStack_134;
            puVar17[3] = uStack_130;
            puVar17[4] = (uint)auStack_12c;
          }
          puVar17[5] = (uint)puStack_128;
          puVar17[6] = uStack_124;
        }
        fVar36 = fRam2013d338;
        fVar38 = (float)(uRam2013d334 + 1);
        fVar37 = (float)puVar30 * fRam2013d338;
        puVar15 = (uint *)0x0;
        puVar17[1] = (uint)puVar33;
        *puVar17 = 0;
        if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
          puVar20 = puRam2013d328;
          if (puVar30 == (uint *)0x0) {
            puVar20 = (uint *)0x1;
            goto LAB_0c8c0c04;
          }
LAB_0c8c0a58:
          puVar10 = *(undefined4 **)((int)puVar20 + (int)puStack_174);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
          puVar15 = (uint *)*puVar10;
          *puVar17 = (uint)puVar15;
          *puVar10 = puVar17;
        }
        else {
          puVar20 = (uint *)((int)puVar30 * 2);
          if (puVar30 < (uint *)0x3) {
            puVar20 = (uint *)((int)puVar20 + 1);
          }
          else if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) {
            puVar20 = (uint *)((int)puVar20 + 1);
          }
LAB_0c8c0c04:
          fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
          puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (puVar24 < puVar20) {
            puVar24 = puVar20;
          }
          if (puVar24 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d32c) {
              puVar24 = (uint *)0x2;
              puVar4 = (uint *)0x1;
              goto LAB_0c8c1210;
            }
            puVar15 = (uint *)FUN_0c689664(8);
            if (puRam2013d328 != (uint *)0x0) {
              puVar24 = (uint *)0x2;
              puVar30 = puRam2013d328;
              puRam2013d328 = puVar15;
LAB_0c8c0c4e:
              FUN_0c688864(puVar30,(int)puRam2013d32c << 2);
              goto LAB_0c8c0c58;
            }
            puRam2013d328 = puVar15;
            *puVar15 = 0;
            puVar24 = (uint *)0x2;
            puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
            iVar5 = 4;
            do {
              pbVar31 = (byte *)((int)puRam2013d328 + iVar5);
              pbVar31[0] = 0;
              puVar15 = puRam2013d330;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar24 * 4 != iVar5);
            if (puRam2013d330 != (uint *)0x0) {
              pbVar31 = (byte *)((int)puVar24 + -1);
              puVar30 = (uint *)puRam2013d330[1];
              if (((uint)pbVar31 & (uint)puVar24) != 0) {
                if (puVar24 <= puVar30) {
                  puVar30 = (uint *)((int)puVar30 - (int)puVar24 * ((uint)puVar30 / (uint)puVar24));
                }
                puRam2013d328[(int)puVar30] = 0x2013d330;
                puVar20 = (uint *)*puVar15;
joined_r0x0c8c0caa:
                if (puVar20 != (uint *)0x0) {
                  do {
                    puVar4 = (uint *)puVar20[1];
                    if (puVar24 <= puVar4) {
                      puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24))
                      ;
                    }
                    if (puVar4 != puVar30) {
                      if (puRam2013d328[(int)puVar4] != 0) goto code_r0x0c8c0cc0;
                      puRam2013d328[(int)puVar4] = (uint)puVar15;
                    }
                    puVar19 = (uint *)*puVar20;
                    puVar30 = puVar4;
                    puVar15 = puVar20;
                    puVar20 = puVar19;
                    if (puVar19 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0cfe;
              }
LAB_0c8c17aa:
              puVar20 = puRam2013d330;
              uVar25 = (uint)puVar30 & (uint)pbVar31;
              puRam2013d328[uVar25] = 0x2013d330;
              puVar15 = (uint *)*puVar20;
joined_r0x0c8c17be:
              if (puVar15 != (uint *)0x0) {
                do {
                  uVar26 = (uint)pbVar31 & puVar15[1];
                  if (uVar26 != uVar25) {
                    if (puRam2013d328[uVar26] != 0) goto code_r0x0c8c17d4;
                    puRam2013d328[uVar26] = (uint)puVar20;
                  }
                  puVar30 = (uint *)*puVar15;
                  uVar25 = uVar26;
                  puVar20 = puVar15;
                  puVar15 = puVar30;
                  if (puVar30 == (uint *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            puVar4 = (uint *)((int)puVar24 + -1);
            if (((uint)puVar4 & (uint)puVar24) != 0) {
              puVar24 = (uint *)FUN_0c14b6ec(puVar24);
            }
            if (puRam2013d32c < puVar24) {
              cVar35 = (uint *)0x3fffffff < puVar24;
              if ((bool)cVar35) goto LAB_0c8c2b72;
              puVar15 = (uint *)FUN_0c689664((int)puVar24 << 2);
              bVar34 = puRam2013d328 != (uint *)0x0;
              puVar30 = puRam2013d328;
              puRam2013d328 = puVar15;
              if (bVar34) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
              puRam2013d32c = puVar24;
              *puRam2013d328 = 0;
              if (puVar24 != (uint *)0x1) goto LAB_0c8c0c68;
              if (puRam2013d330 != (uint *)0x0) {
                pbVar31 = (byte *)0x0;
                puVar30 = (uint *)puRam2013d330[1];
                goto LAB_0c8c17aa;
              }
            }
            else {
LAB_0c8c1210:
              puVar30 = puRam2013d32c;
              if (puVar24 < puRam2013d32c) {
                fVar36 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                puVar20 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                if ((puRam2013d32c < (uint *)0x3) ||
                   (puVar4 = (uint *)((int)puRam2013d32c + -1),
                   ((uint)puVar4 & (uint)puRam2013d32c) != 0)) {
                  puVar20 = (uint *)FUN_0c14b6ec();
                  if (puVar24 < puVar20) {
LAB_0c8c133e:
                    puVar24 = puVar20;
                    if (puVar30 <= puVar20) goto LAB_0c8c0cfe;
                  }
                  else {
LAB_0c8c19ee:
                    puVar30 = puRam2013d328;
                    if (puVar24 == (uint *)0x0) {
                      if (puRam2013d328 == (uint *)0x0) {
                        puVar20 = (uint *)0x0;
                        puRam2013d328 = puVar24;
                      }
                      else {
                        puRam2013d328 = puVar24;
                        FUN_0c688864(puVar30,(int)puRam2013d32c << 2);
                        puVar20 = puRam2013d328;
                      }
                      puStack_174 = (uint *)((int)puVar33 << 2);
                      puVar30 = (uint *)0x0;
                      puRam2013d32c = puVar24;
                      goto LAB_0c8c0a58;
                    }
                  }
LAB_0c8c1260:
                  cVar35 = (uint *)0x3fffffff < puVar24;
                  if ((bool)cVar35) goto LAB_0c8c2b72;
                }
                else {
                  if ((uint *)0x1 < puVar20) {
                    puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                    puVar20 = (uint *)(1 << ((uint)puVar4 & 0xff));
                    if (puVar24 < puVar20) goto LAB_0c8c133e;
                    goto LAB_0c8c1260;
                  }
                  if (puVar20 <= puVar24) goto LAB_0c8c19ee;
                  puVar24 = (uint *)0x1;
                }
                puVar30 = (uint *)FUN_0c689664((int)puVar24 * 4);
                puVar15 = puRam2013d328;
                bVar34 = puRam2013d328 != (uint *)0x0;
                puRam2013d328 = puVar30;
                if (bVar34) {
                  FUN_0c688864(puVar15,(int)puRam2013d32c << 2);
                }
                puRam2013d32c = puVar24;
                *puRam2013d328 = 0;
                if (puVar24 == (uint *)0x1) {
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar31 = (byte *)0x0;
                    puVar15 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                    puVar30 = puRam2013d330;
                    puRam2013d328[(uint)puVar15 & (uint)pbVar31] = 0x2013d330;
                    uVar25 = (uint)puVar15 & (uint)pbVar31;
                    puVar15 = (uint *)*puVar30;
                    while (puVar20 = puVar15, puVar20 != (uint *)0x0) {
                      uVar26 = (uint)pbVar31 & puVar20[1];
                      if (uVar26 != uVar25) {
                        if (puRam2013d328[uVar26] == 0) {
                          puRam2013d328[uVar26] = (uint)puVar30;
                        }
                        else {
                          *puVar30 = *puVar20;
                          *puVar20 = *(uint *)puRam2013d328[uVar26];
                          *(uint **)puRam2013d328[uVar26] = puVar20;
                          uVar26 = uVar25;
                          puVar20 = puVar30;
                        }
                      }
                      uVar25 = uVar26;
                      puVar30 = puVar20;
                      puVar15 = (uint *)*puVar20;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    pbVar31 = (byte *)((int)puRam2013d328 + iVar5);
                    pbVar31[0] = 0;
                    puVar30 = puRam2013d330;
                    pbVar31[1] = 0;
                    pbVar31[2] = 0;
                    pbVar31[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)puVar24 * 4 != iVar5);
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar31 = (byte *)((int)puVar24 + -1);
                    puVar15 = (uint *)puRam2013d330[1];
                    if (((uint)pbVar31 & (uint)puVar24) == 0) goto LAB_0c8c28fa;
                    if (puVar24 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar24 * ((uint)puVar15 / (uint)puVar24));
                    }
                    puRam2013d328[(int)puVar15] = 0x2013d330;
                    puVar20 = (uint *)*puVar30;
                    while (puVar4 = puVar20, puVar4 != (uint *)0x0) {
                      puVar19 = (uint *)puVar4[1];
                      if (puVar24 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
                      }
                      if (puVar19 != puVar15) {
                        if (puRam2013d328[(int)puVar19] == 0) {
                          puRam2013d328[(int)puVar19] = (uint)puVar30;
                        }
                        else {
                          *puVar30 = *puVar4;
                          *puVar4 = *(uint *)puRam2013d328[(int)puVar19];
                          *(uint **)puRam2013d328[(int)puVar19] = puVar4;
                          puVar19 = puVar15;
                          puVar4 = puVar30;
                        }
                      }
                      puVar15 = puVar19;
                      puVar30 = puVar4;
                      puVar20 = (uint *)*puVar4;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0cfe:
          puVar30 = puRam2013d32c;
          puVar20 = puRam2013d328;
          if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
            puVar33 = (uint *)((uint)puVar33 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
            puStack_174 = (uint *)((int)puVar33 << 2);
            goto LAB_0c8c0a58;
          }
          if (puVar33 < puRam2013d32c) goto LAB_0c8c1090;
          iVar5 = (int)puVar33 - (int)puRam2013d32c * ((uint)puVar33 / (uint)puRam2013d32c);
          puStack_174 = (uint *)(iVar5 * 4);
          puVar10 = (undefined4 *)puRam2013d328[iVar5];
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
          *puVar17 = (uint)puRam2013d330;
          pbVar31 = (byte *)((int)puVar20 + (int)puStack_174);
          puRam2013d330 = puVar17;
          pbVar31[0] = 0x30;
          puVar20 = puRam2013d328;
          pbVar31[1] = 0xd3;
          pbVar31[2] = 0x13;
          pbVar31[3] = 0x20;
          puVar15 = puStack_174;
          if (*puVar17 != 0) {
            puVar15 = *(uint **)(*puVar17 + 4);
            if (((uint)puVar30 & (uint)((int)puVar30 + -1)) == 0) {
              puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar30 + -1));
            }
            else if (puVar30 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar30 * ((uint)puVar15 / (uint)puVar30));
            }
            puRam2013d328[(int)puVar15] = (uint)puVar17;
            puVar15 = puVar20;
          }
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
        if ((int)auStack_134 << 0x1f < 0) {
          FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
          puVar4 = (uint *)(uRam2013d31c & 0xff);
          if (-1 < (int)puVar4 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
          uVar25 = uRam2013d324;
          puVar30 = puRam2013d320;
          if (puRam2013d320 < (uint *)0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
            puVar8 = (undefined *)((int)&uStack_d0 + 1);
          }
          else {
            cVar35 = (uint *)0xffffffee < puRam2013d320;
            puVar33 = (uint *)0x2013d31c;
            puVar17 = puRam2013d320;
            if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
            puVar15 = puRam2013d320 + 4;
            puVar8 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
            uStack_d0 = (uint)puVar15 & 0xfffffff0 | 1;
            puStack_cc = puVar30;
            puStack_c8 = puVar8;
          }
          func_0x0c4c7d80(puVar8,uVar25,(byte *)((int)puVar30 + 1));
        }
        else {
          puVar4 = (uint *)(uRam2013d31c & 0xff);
          if ((int)puVar4 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
          *puStack_180 = uRam2013d31c;
          puStack_180[1] = (uint)puRam2013d320;
          puStack_180[2] = uRam2013d324;
        }
        puVar15 = (uint *)FUN_0c8cb898();
        FUN_0c8bd73c(puStack_180,0x2013d350);
        if ((int)(uStack_d0 << 0x1f) < 0) {
          FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
        }
        uVar25 = uRam2013d324;
        puVar30 = puRam2013d320;
        puVar33 = (uint *)0x2013d31c;
        if ((int)(uRam2013d31c & 0xff) << 0x1f < 0) {
          if (puRam2013d320 < (uint *)0xb) {
            uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
            puVar8 = (undefined *)((int)&uStack_d0 + 1);
          }
          else {
            cVar35 = (uint *)0xffffffee < puRam2013d320;
            puVar4 = (uint *)(uRam2013d31c & 0xff);
            puVar17 = puRam2013d320;
            if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
            puVar15 = puRam2013d320 + 4;
            puVar8 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
            uStack_d0 = (uint)puVar15 & 0xfffffff0 | 1;
            puStack_cc = puVar30;
            puStack_c8 = puVar8;
          }
          func_0x0c4c7d80(puVar8,uVar25,(byte *)((int)puVar30 + 1));
        }
        else {
          *puStack_180 = uRam2013d31c;
          puStack_180[1] = (uint)puRam2013d320;
          puStack_180[2] = uRam2013d324;
        }
        uVar7 = FUN_0c8cb8ac();
        FUN_0c8be300(puStack_180,0x2013d33c,uVar7);
        if ((int)(uStack_d0 << 0x1f) < 0) {
          FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
        }
        uVar25 = uRam2013d324;
        puVar30 = puRam2013d320;
        puVar15 = (uint *)((int)(uRam2013d31c & 0xff) << 0x1f);
        if (-1 < (int)puVar15) {
          *puStack_180 = uRam2013d31c;
          puStack_180[1] = (uint)puRam2013d320;
          puStack_180[2] = uRam2013d324;
          goto LAB_0c8c0ade;
        }
        if (puRam2013d320 < (uint *)0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
          puVar8 = (undefined *)((int)&uStack_d0 + 1);
        }
        else {
          cVar35 = (uint *)0xffffffee < puRam2013d320;
          puVar4 = (uint *)(uRam2013d31c & 0xff);
          puVar17 = puRam2013d320;
          if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
          puVar15 = puRam2013d320 + 4;
          puVar8 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
          uStack_d0 = (uint)puVar15 & 0xfffffff0 | 1;
          puStack_cc = puVar30;
          puStack_c8 = puVar8;
        }
        func_0x0c4c7d80(puVar8,uVar25,(byte *)((int)puVar30 + 1));
LAB_0c8c0ade:
        uVar7 = FUN_0c8cb8ac();
        FUN_0c8befec(puStack_180,0x2013d328,uVar7);
        if ((int)(uStack_d0 << 0x1f) < 0) {
          FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
          return;
        }
        return;
      }
      do {
        puRam2013d328[(int)puVar30] = 0;
        puVar20 = puRam2013d330;
        puVar30 = (uint *)((int)puVar30 + 1);
      } while (puVar15 != puVar30);
      puRam2013d330 = (uint *)0x0;
      uRam2013d334 = 0;
      if (puVar20 == (uint *)0x0) goto LAB_0c8c08ee;
      puVar30 = puVar20 + 2;
      FUN_0c15daf8(puVar30,auStack_134);
      puVar20[5] = (uint)puStack_128;
      *(byte *)(puVar20 + 6) = (byte)uStack_124;
      if ((int)((uint)(byte)puVar20[2] << 0x1f) < 0) {
        puVar24 = (uint *)puVar20[3];
        puVar4 = (uint *)puVar20[4];
      }
      else {
        puVar24 = (uint *)(uint)(byte)((byte)puVar20[2] >> 1);
        puVar4 = (uint *)((int)puVar20 + 9);
      }
      puVar19 = (uint *)*puVar20;
      puVar15 = puVar4;
      puVar17 = puVar24;
      if ((uint *)0x3 < puVar24) {
        puVar6 = (uint *)(((uint)(puVar24 + -1) & 0xfffffffc) + 4 + (int)puVar4);
        puVar33 = puVar24;
        do {
          puVar15 = puVar4 + 1;
          puVar33 = (uint *)((int)puVar33 * 0x5bd1e995 ^
                            (*puVar4 * 0x5bd1e995 ^ *puVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
          puVar4 = puVar15;
        } while (puVar15 != puVar6);
        puVar17 = (uint *)((uint)puVar24 & 3);
        puVar4 = puVar6;
        puVar24 = puVar33;
      }
      if (puVar17 == (uint *)0x2) {
LAB_0c8c14d0:
        puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar4 + 1) << 8);
LAB_0c8c0672:
        puVar15 = (uint *)0x5bd1e995;
        puVar24 = (uint *)(((uint)(byte)*puVar4 ^ (uint)puVar24) * 0x5bd1e995);
      }
      else {
        if (puVar17 == (uint *)0x3) {
          puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar4 + 2) << 0x10);
          goto LAB_0c8c14d0;
        }
        if (puVar17 == (uint *)0x1) goto LAB_0c8c0672;
      }
      uVar25 = ((uint)puVar24 ^ (uint)puVar24 >> 0xd) * 0x5bd1e995;
      puVar4 = (uint *)(uVar25 ^ uVar25 >> 0xf);
      puVar20[1] = (uint)puVar4;
      puVar24 = puRam2013d32c;
      puVar6 = puVar20;
      if (puRam2013d32c != (uint *)0x0) {
        puStack_174 = (uint *)((int)puRam2013d32c + -1);
        uVar25 = (uint)puRam2013d32c & (uint)puStack_174;
        if (uVar25 == 0) {
          puVar33 = (uint *)((uint)puStack_174 & (uint)puVar4);
        }
        else {
          puVar33 = puVar4;
          if (puRam2013d32c <= puVar4) {
            puVar33 = (uint *)((int)puVar4 -
                              (int)puRam2013d32c * ((uint)puVar4 / (uint)puRam2013d32c));
          }
        }
        puVar27 = puRam2013d328;
        puVar11 = puStack_174;
        puVar15 = puVar33;
        if (((undefined4 *)puRam2013d328[(int)puVar33] != (undefined4 *)0x0) &&
           (puVar17 = *(uint **)puRam2013d328[(int)puVar33], puVar17 != (uint *)0x0)) {
          puStack_17c = puVar20;
          puStack_188 = puRam2013d328;
          puStack_184 = puStack_174;
          puStack_178 = puVar19;
          do {
            puVar21 = (uint *)puVar17[1];
            puVar19 = puStack_178;
            if (puVar4 != puVar21) {
              puVar27 = puStack_188;
              puVar11 = puStack_184;
              puVar6 = puStack_17c;
              if (uVar25 == 0) {
                do {
                  puVar15 = puStack_174;
                  if ((puVar33 != (uint *)((uint)puVar21 & (uint)puStack_174)) ||
                     (puVar17 = (uint *)*puVar17, puVar17 == (uint *)0x0)) goto LAB_0c8c0736;
                  puVar21 = (uint *)puVar17[1];
                } while (puVar4 != puVar21);
              }
              else {
                do {
                  if (puVar24 <= puVar21) {
                    puVar15 = (uint *)((uint)puVar21 / (uint)puVar24);
                    puVar21 = (uint *)((int)puVar21 - (int)puVar24 * (int)puVar15);
                  }
                  if ((puVar33 != puVar21) || (puVar17 = (uint *)*puVar17, puVar17 == (uint *)0x0))
                  goto LAB_0c8c0736;
                  puVar21 = (uint *)puVar17[1];
                } while (puVar4 != puVar21);
              }
            }
            bVar1 = (byte)puVar17[2];
            if ((bVar1 & 1) == 0) {
              puVar15 = (uint *)(uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar30 << 0x1f) < 0) goto LAB_0c8c1026;
              if (puVar15 != (uint *)(uint)(byte)((byte)*puVar30 >> 1)) goto LAB_0c8c0722;
              pbVar31 = (byte *)((int)puVar20 + 9);
LAB_0c8c105c:
              if (puVar15 == (uint *)0x0) goto LAB_0c8c089a;
              pbVar31 = pbVar31 + -1;
              puVar6 = puVar17 + 2;
              while( true ) {
                puVar6 = (uint *)((int)puVar6 + 1);
                pbVar31 = pbVar31 + 1;
                if (*(byte *)puVar6 != *pbVar31) break;
                if ((byte *)((int)puVar17 + (int)((int)puVar15 + (8 - (int)puVar6))) == (byte *)0x0)
                goto LAB_0c8c089a;
              }
            }
            else {
              puVar15 = (uint *)puVar17[3];
              if ((int)((uint)(byte)*puVar30 << 0x1f) < 0) {
LAB_0c8c1026:
                if ((uint *)puVar20[3] == puVar15) {
                  pbVar31 = (byte *)puVar20[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                  uVar26 = puVar17[4];
                  goto LAB_0c8c0718;
                }
              }
              else if (puVar15 == (uint *)(uint)(byte)((byte)*puVar30 >> 1)) {
                uVar26 = puVar17[4];
                pbVar31 = (byte *)((int)puVar20 + 9);
LAB_0c8c0718:
                iVar5 = FUN_0c130b48(uVar26,pbVar31);
                puVar19 = puStack_178;
                if (iVar5 == 0) goto LAB_0c8c089a;
              }
            }
LAB_0c8c0722:
            puVar17 = (uint *)*puVar17;
            puVar27 = puStack_188;
            puVar11 = puStack_184;
            puVar6 = puStack_17c;
            puVar19 = puStack_178;
          } while (puVar17 != (uint *)0x0);
        }
LAB_0c8c0736:
        fVar37 = (float)(uRam2013d334 + 1);
        fVar36 = (float)puVar24 * fRam2013d338;
        if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) goto LAB_0c8c086c;
        puVar33 = (uint *)((int)puVar24 * 2);
        puVar20 = puVar6;
        if (puVar24 < (uint *)0x3) goto LAB_0c8c170e;
        fVar36 = (float)FPRoundInt(fVar37 / fRam2013d338,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (((uint)puStack_174 & (uint)puVar24) != 0) {
          puVar33 = (uint *)((int)puVar33 + 1);
        }
        if (puVar33 < puVar4) {
          puVar33 = puVar4;
        }
        if (puVar33 != (uint *)0x1) goto LAB_0c8c0792;
        puVar33 = (uint *)0x2;
LAB_0c8c1544:
        fVar36 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
        puVar30 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        puVar17 = puVar33;
        if (((uint *)0x2 < puVar24) &&
           (puVar4 = (uint *)((int)puVar24 + -1), ((uint)puVar4 & (uint)puVar24) == 0)) {
          if ((uint *)0x1 < puVar30) {
            puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
            puVar20 = (uint *)(1 << ((uint)puVar4 & 0xff));
            if (puVar33 < puVar20) goto LAB_0c8c1af0;
            goto LAB_0c8c1af6;
          }
          if (puVar30 <= puVar33) goto LAB_0c8c1574;
          puVar17 = (uint *)0x1;
LAB_0c8c1afe:
          puVar30 = (uint *)FUN_0c689664((int)puVar17 * 4);
          puVar15 = puRam2013d328;
          bVar34 = puRam2013d328 != (uint *)0x0;
          puRam2013d328 = puVar30;
          if (bVar34) {
            FUN_0c688864(puVar15,(int)puRam2013d32c << 2);
          }
          pbVar31 = (byte *)0x0;
          puRam2013d32c = puVar17;
          *puRam2013d328 = 0;
          if (puVar17 == (uint *)0x1) {
            puVar24 = puRam2013d32c;
            if (puRam2013d330 != (uint *)0x0) {
              puVar15 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
              puVar30 = puRam2013d330;
              puRam2013d328[(uint)puVar15 & (uint)pbVar31] = 0x2013d330;
              uVar25 = (uint)puVar15 & (uint)pbVar31;
              puVar15 = (uint *)*puVar30;
              while (puVar17 = puVar15, puVar24 = puRam2013d32c, puVar17 != (uint *)0x0) {
                uVar26 = puVar17[1] & (uint)pbVar31;
                if (uVar26 != uVar25) {
                  if (puRam2013d328[uVar26] == 0) {
                    puRam2013d328[uVar26] = (uint)puVar30;
                  }
                  else {
                    *puVar30 = *puVar17;
                    *puVar17 = *(uint *)puRam2013d328[uVar26];
                    *(uint **)puRam2013d328[uVar26] = puVar17;
                    puVar17 = puVar30;
                    uVar26 = uVar25;
                  }
                }
                uVar25 = uVar26;
                puVar30 = puVar17;
                puVar15 = (uint *)*puVar17;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              pbVar31 = (byte *)((int)puRam2013d328 + iVar5);
              pbVar31[0] = 0;
              puVar30 = puRam2013d330;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar17 * 4 - iVar5 != 0);
            puVar24 = puRam2013d32c;
            if (puRam2013d330 != (uint *)0x0) {
              pbVar31 = (byte *)((int)puVar17 + -1);
              puVar15 = (uint *)puRam2013d330[1];
              if (((uint)pbVar31 & (uint)puVar17) == 0) goto LAB_0c8c2a16;
              if (puVar17 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar17 * ((uint)puVar15 / (uint)puVar17));
              }
              puRam2013d328[(int)puVar15] = 0x2013d330;
              puVar20 = (uint *)*puVar30;
              while (puVar4 = puVar20, puVar24 = puRam2013d32c, puVar4 != (uint *)0x0) {
                puVar24 = (uint *)puVar4[1];
                if (puVar17 <= puVar24) {
                  puVar24 = (uint *)((int)puVar24 - (int)puVar17 * ((uint)puVar24 / (uint)puVar17));
                }
                if (puVar24 != puVar15) {
                  if (puRam2013d328[(int)puVar24] == 0) {
                    puRam2013d328[(int)puVar24] = (uint)puVar30;
                  }
                  else {
                    *puVar30 = *puVar4;
                    *puVar4 = *(uint *)puRam2013d328[(int)puVar24];
                    *(uint **)puRam2013d328[(int)puVar24] = puVar4;
                    puVar4 = puVar30;
                    puVar24 = puVar15;
                  }
                }
                puVar15 = puVar24;
                puVar30 = puVar4;
                puVar20 = (uint *)*puVar4;
              }
            }
          }
          goto LAB_0c8c085e;
        }
        puVar20 = (uint *)FUN_0c14b6ec(puVar30);
        puVar30 = puVar4;
        if (puVar33 < puVar20) {
LAB_0c8c1af0:
          bVar34 = puVar24 <= puVar20;
          puVar17 = puVar20;
          puVar24 = puRam2013d32c;
          if (bVar34) goto LAB_0c8c085e;
LAB_0c8c1af6:
          cVar35 = (uint *)0x3fffffff < puVar17;
          if ((bool)cVar35) goto LAB_0c8c2b72;
          goto LAB_0c8c1afe;
        }
LAB_0c8c1574:
        puVar20 = puRam2013d328;
        puVar4 = puVar30;
        if (puVar33 != (uint *)0x0) goto LAB_0c8c1af6;
        if (puRam2013d328 == (uint *)0x0) {
          puVar27 = (uint *)0x0;
          puRam2013d328 = puVar33;
        }
        else {
          puRam2013d328 = puVar33;
          FUN_0c688864(puVar20,(int)puRam2013d32c << 2);
          puVar27 = puRam2013d328;
        }
        puVar24 = (uint *)0x0;
        puVar11 = (uint *)0xffffffff;
        puVar4 = (uint *)puVar6[1];
        puRam2013d32c = puVar33;
LAB_0c8c159c:
        puVar4 = (uint *)((uint)puVar4 & (uint)puVar11);
        puVar10 = (undefined4 *)puVar27[(int)puVar4];
        uVar25 = 0;
        if (puVar10 == (undefined4 *)0x0) {
LAB_0c8c15ac:
          *puVar6 = (uint)puRam2013d330;
          puRam2013d330 = puVar6;
          puRam2013d328[(int)puVar4] = 0x2013d330;
          puVar30 = puRam2013d328;
          puVar15 = (uint *)0x0;
          if (*puVar6 != 0) {
            puVar15 = *(uint **)(*puVar6 + 4);
            if (uVar25 == 0) {
              puVar15 = (uint *)((uint)puVar15 & (uint)puVar11);
            }
            else if (puVar24 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar24 * ((uint)puVar15 / (uint)puVar24));
            }
            puRam2013d328[(int)puVar15] = (uint)puVar6;
            puVar15 = puVar30;
          }
        }
        else {
LAB_0c8c088a:
          puVar15 = (uint *)*puVar10;
          *puVar6 = (uint)puVar15;
          *puVar10 = puVar6;
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
        if (puVar19 != (uint *)0x0) {
          puVar15 = (uint *)(uint)(byte)puVar19[2];
          puVar30 = (uint *)*puVar19;
          if ((int)puVar15 << 0x1f < 0) goto LAB_0c8c08ce;
          while (FUN_0c688864(puVar19,0x1c), puVar19 = puVar30, puVar30 != (uint *)0x0) {
            while( true ) {
              puVar15 = (uint *)(uint)(byte)puVar19[2];
              puVar30 = (uint *)*puVar19;
              if (-1 < (int)puVar15 << 0x1f) break;
LAB_0c8c08ce:
              FUN_0c688864(puVar19[4],puVar19[2] & 0xfffffffe);
              FUN_0c688864(puVar19,0x1c);
              puVar19 = puVar30;
              if (puVar30 == (uint *)0x0) goto LAB_0c8c0a6c;
            }
          }
        }
        goto LAB_0c8c0a6c;
      }
      fVar37 = (float)(uRam2013d334 + 1);
      if ((int)((uint)(fRam2013d338 * 0.0 < fVar37) << 0x1f) < 0) {
        puVar33 = (uint *)0x0;
LAB_0c8c170e:
        puVar30 = (uint *)((int)puVar33 + 1);
        puVar6 = puVar20;
      }
      else {
        puVar30 = (uint *)0x1;
      }
      fVar36 = (float)FPRoundInt(fVar37 / fRam2013d338,0x20,1,0);
      puVar33 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar33 < puVar30) {
        puVar33 = puVar30;
      }
      if (puVar33 == (uint *)0x1) {
        if ((uint *)0x1 < puVar24) {
          puVar33 = (uint *)0x2;
          puVar4 = (uint *)0x1;
          goto LAB_0c8c153e;
        }
        puVar15 = (uint *)FUN_0c689664(8);
        if (puRam2013d328 != (uint *)0x0) {
          puVar33 = (uint *)0x2;
          puVar30 = puRam2013d328;
          puRam2013d328 = puVar15;
LAB_0c8c07b6:
          FUN_0c688864(puVar30,(int)puRam2013d32c << 2);
          goto LAB_0c8c07c0;
        }
        puVar33 = (uint *)0x2;
        puRam2013d328 = puVar15;
        *puVar15 = 0;
        puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
        iVar5 = 4;
        do {
          pbVar31 = (byte *)((int)puRam2013d328 + iVar5);
          pbVar31[0] = 0;
          puVar15 = puRam2013d330;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar33 * 4 - iVar5 != 0);
        puVar24 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          pbVar31 = (byte *)((int)puVar33 + -1);
          puVar30 = (uint *)puRam2013d330[1];
          if (((uint)pbVar31 & (uint)puVar33) != 0) {
            if (puVar33 <= puVar30) {
              puVar30 = (uint *)((int)puVar30 - (int)puVar33 * ((uint)puVar30 / (uint)puVar33));
            }
            puRam2013d328[(int)puVar30] = 0x2013d330;
            puVar17 = (uint *)*puVar15;
joined_r0x0c8c07fe:
            puVar24 = puRam2013d32c;
            if (puVar17 != (uint *)0x0) {
              do {
                puVar20 = (uint *)puVar17[1];
                if (puVar33 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar33 * ((uint)puVar20 / (uint)puVar33));
                }
                if (puVar20 != puVar30) {
                  if (puRam2013d328[(int)puVar20] != 0) goto code_r0x0c8c0824;
                  puRam2013d328[(int)puVar20] = (uint)puVar15;
                }
                puVar4 = (uint *)*puVar17;
                puVar15 = puVar17;
                puVar17 = puVar4;
                puVar24 = puRam2013d32c;
                puVar30 = puVar20;
                if (puVar4 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c1a26:
          puVar15 = puRam2013d330;
          puRam2013d328[(uint)puVar30 & (uint)pbVar31] = 0x2013d330;
          uVar25 = (uint)puVar30 & (uint)pbVar31;
          puVar30 = (uint *)*puVar15;
          while (puVar17 = puVar30, puVar24 = puRam2013d32c, puVar17 != (uint *)0x0) {
            uVar26 = puVar17[1] & (uint)pbVar31;
            if (uVar26 != uVar25) {
              if (puRam2013d328[uVar26] == 0) {
                puRam2013d328[uVar26] = (uint)puVar15;
              }
              else {
                *puVar15 = *puVar17;
                *puVar17 = *(uint *)puRam2013d328[uVar26];
                *(uint **)puRam2013d328[uVar26] = puVar17;
                puVar17 = puVar15;
                uVar26 = uVar25;
              }
            }
            uVar25 = uVar26;
            puVar15 = puVar17;
            puVar30 = (uint *)*puVar17;
          }
        }
LAB_0c8c085e:
        puVar11 = (uint *)((int)puVar24 + -1);
        puVar4 = (uint *)puVar6[1];
        uVar25 = (uint)puVar24 & (uint)puVar11;
        puVar27 = puRam2013d328;
LAB_0c8c086c:
        if (uVar25 == 0) goto LAB_0c8c159c;
        if (puVar24 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24));
        }
        puVar10 = (undefined4 *)puVar27[(int)puVar4];
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c15ac;
        goto LAB_0c8c088a;
      }
LAB_0c8c0792:
      puVar4 = (uint *)((int)puVar33 + -1);
      if (((uint)puVar4 & (uint)puVar33) != 0) {
        puVar33 = (uint *)FUN_0c14b6ec(puVar33);
        puVar24 = puRam2013d32c;
      }
      if (puVar33 <= puVar24) {
LAB_0c8c153e:
        if (puVar33 < puVar24) goto LAB_0c8c1544;
        goto LAB_0c8c085e;
      }
      cVar35 = (uint *)0x3fffffff < puVar33;
      if (!(bool)cVar35) {
        puVar15 = (uint *)FUN_0c689664((int)puVar33 << 2);
        bVar34 = puRam2013d328 != (uint *)0x0;
        puVar30 = puRam2013d328;
        puRam2013d328 = puVar15;
        if (bVar34) goto LAB_0c8c07b6;
LAB_0c8c07c0:
        pbVar31 = (byte *)0x0;
        puRam2013d32c = puVar33;
        *puRam2013d328 = 0;
        if (puVar33 != (uint *)0x1) goto LAB_0c8c07cc;
        puVar24 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          puVar30 = (uint *)puRam2013d330[1];
          goto LAB_0c8c1a26;
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c2b72:
      uVar7 = 0xc8c2b77;
      heapcheck();
      iVar16 = iRam0000001f;
      puVar30 = puRam0000001b;
      uVar25 = uRam00000017;
      iVar5 = iRam00000013;
      if (cVar35 == '\0') {
        piVar18 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
        uVar25 = piVar18[1];
        uVar26 = *(uint *)(piVar18[2] + 4);
        if ((uVar25 & uVar25 - 1) == 0) {
          uVar26 = uVar26 & uVar25 - 1;
        }
        else if (uVar25 <= uVar26) {
          uVar26 = uVar26 - uVar25 * (uVar26 / uVar25);
        }
        *(int **)(*piVar18 + uVar26 * 4) = piVar18 + 2;
        ppuVar28 = ppuVar32;
LAB_0c8c2be8:
        puVar30 = *(uint **)((int)ppuVar28 + 0xc);
      }
      else {
        iVar9 = 0x13;
        ppuVar29 = &puStack_188;
        if (cVar35 == '\0') goto LAB_0c8c2c30;
        if (cVar35 == '\0') goto LAB_0c8c2c0c;
        piVar18 = (int *)0x13;
        uStack_18c = uVar7;
        puStack_190 = (undefined1 *)&puStack_188;
        puStack_194 = puVar17;
        puStack_198 = puVar33;
        ppuVar28 = (uint **)auStack_1b0;
        ppuVar32 = (uint **)auStack_1b0;
        uStack_19c = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_1ac = iVar5;
        uStack_1a8 = uRam00000017;
        uRam00000017 = 0;
        puStack_1a4 = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_1a0 = iVar16;
        if (iVar16 != 0) {
          uVar26 = puVar30[1];
          if ((uVar25 & uVar25 - 1) == 0) {
            uVar26 = uVar26 & uVar25 - 1;
          }
          else if (uVar25 <= uVar26) {
            uVar26 = uVar26 - uVar25 * (uVar26 / uVar25);
          }
          *(uint ***)(iVar5 + uVar26 * 4) = &puStack_1a4;
          ppuVar28 = (uint **)auStack_1b0;
          if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
          goto LAB_0c8c2be8;
        }
      }
      if (puVar30 != (uint *)0x0) {
        puVar4 = puVar30 + 2;
        puVar17 = (uint *)*puVar30;
        if ((int)((uint)(byte)puVar30[5] << 0x1f) < 0) goto LAB_0c8c2c10;
        while (FUN_0c688864(puVar30,0x24), puVar17 != (uint *)0x0) {
          while( true ) {
            puVar4 = puVar17 + 2;
            puVar15 = (uint *)(uint)(byte)puVar17[5];
            puVar33 = puVar17;
            puVar17 = (uint *)*puVar17;
LAB_0c8c2c0c:
            puVar30 = puVar33;
            if (-1 < (int)puVar15 << 0x1f) break;
LAB_0c8c2c10:
            FUN_0c688864(puVar4[5],puVar4[3] & 0xfffffffe);
            FUN_0c688864(puVar30,0x24);
            if (puVar17 == (uint *)0x0) goto LAB_0c8c2c28;
          }
        }
      }
LAB_0c8c2c28:
      iVar9 = *(int *)((int)ppuVar28 + 4);
      *(undefined4 *)((int)ppuVar28 + 4) = 0;
      ppuVar29 = ppuVar28;
      if (iVar9 == 0) {
        return;
      }
LAB_0c8c2c30:
      FUN_0c688864(iVar9,*(int *)((int)ppuVar29 + 8) << 2);
      return;
    }
  }
  puStack_174 = &uStack_d0;
LAB_0c8c0264:
  puVar30 = puStack_174 + 7;
  puVar17 = (uint *)*puStack_174;
  puVar33 = puRam2013d354;
  do {
    puVar20 = puVar33;
    puRam2013d354 = puVar33;
    if (puVar33 != (uint *)0x0) {
      pbVar31 = (byte *)((int)puVar33 + -1);
      puVar15 = (uint *)((uint)puVar33 & (uint)pbVar31);
      if (puVar15 == (uint *)0x0) {
        puVar4 = (uint *)((uint)puVar17 & (uint)pbVar31);
      }
      else {
        puVar4 = puVar17;
        if (puVar33 <= puVar17) {
          puVar4 = (uint *)((int)puVar17 - (int)puVar33 * ((uint)puVar17 / (uint)puVar33));
        }
      }
      puVar20 = (uint *)((int)puVar4 << 2);
      if (((int *)puRam2013d350[(int)puVar4] != (int *)0x0) &&
         (piVar18 = *(int **)puRam2013d350[(int)puVar4], piVar18 != (int *)0x0)) {
        if (puVar15 == (uint *)0x0) {
          do {
            if (puVar17 == (uint *)piVar18[1]) {
              puVar15 = (uint *)piVar18[2];
              if (puVar17 == puVar15) goto joined_r0x0c8c03ce;
            }
            else {
              puVar15 = (uint *)((uint)piVar18[1] & (uint)pbVar31);
              if (puVar4 != puVar15) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            puVar15 = (uint *)piVar18[1];
            if (puVar17 == puVar15) {
              puVar15 = (uint *)piVar18[2];
              if (puVar17 == puVar15) goto joined_r0x0c8c03ce;
            }
            else {
              if (puVar33 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar33 * ((uint)puVar15 / (uint)puVar33));
              }
              if (puVar4 != puVar15) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
    }
    puVar24 = (uint *)FUN_0c689664(0x24);
    puVar4 = puVar24 + 2;
    if (puVar4 != (uint *)0x0) {
      uVar25 = puVar30[-5];
      puVar24[2] = puVar30[-7];
      puVar24[4] = uVar25;
      uVar25 = puVar30[-4];
      puVar24[3] = puVar30[-6];
      if ((int)((uint)(byte)uVar25 << 0x1f) < 0) {
        puVar15 = (uint *)puVar30[-3];
        puStack_174 = (uint *)puVar30[-2];
        if (puVar15 < (uint *)0xb) {
          *(byte *)(puVar24 + 5) = (byte)((int)puVar15 << 1);
          pbVar31 = (byte *)((int)puVar24 + 0x15);
          puStack_178 = puVar4;
        }
        else {
          cVar35 = (uint *)0xffffffee < puVar15;
          puStack_180 = puVar4;
          if ((uint *)0xffffffef < puVar15) goto LAB_0c8c2b72;
          puStack_178 = (uint *)((uint)(puVar15 + 4) & 0xfffffff0);
          puStack_17c = puVar15;
          pbVar31 = (byte *)FUN_0c689664(puStack_178);
          puStack_180[4] = (uint)puStack_17c;
          puStack_180[5] = (uint)pbVar31;
          puStack_180[3] = (uint)puStack_178 | 1;
          puVar15 = puStack_17c;
          puStack_178 = puStack_180;
        }
        func_0x0c4c7d80(pbVar31,puStack_174,(byte *)((int)puVar15 + 1));
        puVar4 = puStack_178;
      }
      else {
        uVar25 = puVar30[-3];
        uVar26 = puVar30[-2];
        puVar24[5] = puVar30[-4];
        puVar24[6] = uVar25;
        puVar24[7] = uVar26;
      }
      puVar15 = (uint *)(uint)(byte)puVar30[-1];
      *(byte *)(puVar4 + 6) = (byte)puVar30[-1];
    }
    fVar36 = fRam2013d360;
    fVar38 = (float)(uRam2013d35c + 1);
    fVar37 = (float)puVar33 * fRam2013d360;
    puVar24[1] = (uint)puVar17;
    *puVar24 = 0;
    if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
      puVar19 = puRam2013d350;
      if (puVar33 == (uint *)0x0) {
        puVar20 = (uint *)0x1;
        goto LAB_0c8c0ec8;
      }
LAB_0c8c0384:
      puVar10 = *(undefined4 **)((int)puVar19 + (int)puVar20);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
      puVar15 = (uint *)*puVar10;
      *puVar24 = (uint)puVar15;
      *puVar10 = puVar24;
    }
    else {
      puVar20 = (uint *)((int)puVar33 * 2);
      if (puVar33 < (uint *)0x3) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
      else if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
LAB_0c8c0ec8:
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      puVar19 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar19 < puVar20) {
        puVar19 = puVar20;
      }
      if (puVar19 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d354) {
          puVar19 = (uint *)0x2;
          goto LAB_0c8c1352;
        }
        puVar15 = (uint *)FUN_0c689664(8);
        if (puRam2013d350 != (uint *)0x0) {
          puVar19 = (uint *)0x2;
          puVar20 = puRam2013d350;
          puRam2013d350 = puVar15;
          goto LAB_0c8c0f16;
        }
        puRam2013d350 = puVar15;
        *puVar15 = 0;
        puVar19 = (uint *)0x2;
        puRam2013d354 = (uint *)0x2;
LAB_0c8c0f34:
        iVar5 = 4;
        do {
          puVar15 = puRam2013d350;
          pbVar31 = (byte *)((int)puRam2013d350 + iVar5);
          pbVar31[0] = 0;
          puVar20 = puRam2013d358;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar19 * 4);
        if (puRam2013d358 != (uint *)0x0) {
          puVar15 = (uint *)((int)puVar19 + -1);
          puVar4 = (uint *)puRam2013d358[1];
          if (((uint)puVar15 & (uint)puVar19) != 0) {
            if (puVar19 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
            }
            puVar15 = (uint *)0x0;
            puRam2013d350[(int)puVar4] = 0x2013d358;
            puVar33 = (uint *)*puVar20;
joined_r0x0c8c0f72:
            if (puVar33 != (uint *)0x0) {
              do {
                puVar6 = puRam2013d350;
                puVar27 = (uint *)puVar33[1];
                if (puVar19 <= puVar27) {
                  puVar15 = (uint *)((uint)puVar27 / (uint)puVar19);
                  puVar27 = (uint *)((int)puVar27 - (int)puVar19 * (int)puVar15);
                }
                if (puVar27 != puVar4) {
                  if (puRam2013d350[(int)puVar27] != 0) goto code_r0x0c8c0f92;
                  puRam2013d350[(int)puVar27] = (uint)puVar20;
                  puVar15 = puVar6;
                }
                puVar6 = (uint *)*puVar33;
                puVar4 = puVar27;
                puVar20 = puVar33;
                puVar33 = puVar6;
                if (puVar6 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c0fd2;
          }
LAB_0c8c185c:
          puVar20 = puRam2013d358;
          puRam2013d350[(uint)puVar4 & (uint)puVar15] = 0x2013d358;
          uVar25 = (uint)puVar4 & (uint)puVar15;
          puVar4 = (uint *)*puVar20;
          while (puVar33 = puVar4, puVar33 != (uint *)0x0) {
            uVar26 = puVar33[1] & (uint)puVar15;
            if (uVar25 != uVar26) {
              if (puRam2013d350[uVar26] == 0) {
                puRam2013d350[uVar26] = (uint)puVar20;
              }
              else {
                *puVar20 = *puVar33;
                *puVar33 = *(uint *)puRam2013d350[uVar26];
                *(uint **)puRam2013d350[uVar26] = puVar33;
                uVar26 = uVar25;
                puVar33 = puVar20;
              }
            }
            uVar25 = uVar26;
            puVar20 = puVar33;
            puVar4 = (uint *)*puVar33;
          }
        }
      }
      else {
        puVar4 = (uint *)((int)puVar19 + -1);
        if (((uint)puVar4 & (uint)puVar19) != 0) {
          puVar19 = (uint *)FUN_0c14b6ec(puVar19);
        }
        if (puRam2013d354 < puVar19) {
          cVar35 = (uint *)0x3fffffff < puVar19;
          puVar33 = puRam2013d354;
          if ((bool)cVar35) goto LAB_0c8c2b72;
          puVar15 = (uint *)FUN_0c689664((int)puVar19 << 2);
          bVar34 = puRam2013d350 != (uint *)0x0;
          puVar20 = puRam2013d350;
          puRam2013d350 = puVar15;
          if (bVar34) {
LAB_0c8c0f16:
            FUN_0c688864(puVar20,(int)puRam2013d354 << 2);
          }
          puVar15 = (uint *)0x0;
          puRam2013d354 = puVar19;
          *puRam2013d350 = 0;
          if (puVar19 != (uint *)0x1) goto LAB_0c8c0f34;
          if (puRam2013d358 != (uint *)0x0) {
            puVar15 = (uint *)0x0;
            puVar4 = (uint *)puRam2013d358[1];
            goto LAB_0c8c185c;
          }
        }
        else {
LAB_0c8c1352:
          puVar4 = puVar19;
          puVar33 = puRam2013d354;
          if (puVar4 < puRam2013d354) {
            fVar36 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if ((puRam2013d354 < (uint *)0x3) ||
               (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) != 0)) {
              puVar20 = (uint *)FUN_0c14b6ec();
              if (puVar4 < puVar20) {
LAB_0c8c1480:
                puVar4 = puVar20;
                if (puVar33 <= puVar20) goto LAB_0c8c0fd2;
              }
              else {
LAB_0c8c1a88:
                puVar20 = puRam2013d350;
                if (puVar4 == (uint *)0x0) {
                  if (puRam2013d350 == (uint *)0x0) {
                    puVar19 = (uint *)0x0;
                    puRam2013d350 = puVar4;
                  }
                  else {
                    puRam2013d350 = puVar4;
                    FUN_0c688864(puVar20,(int)puRam2013d354 << 2);
                    puVar19 = puRam2013d350;
                  }
                  puVar33 = (uint *)0x0;
                  puVar20 = (uint *)((int)puVar17 << 2);
                  puRam2013d354 = puVar4;
                  goto LAB_0c8c0384;
                }
              }
LAB_0c8c1398:
              cVar35 = (uint *)0x3fffffff < puVar4;
              if ((bool)cVar35) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar20) {
                puVar15 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                puVar20 = (uint *)(1 << ((uint)puVar15 & 0xff));
                if (puVar4 < puVar20) goto LAB_0c8c1480;
                goto LAB_0c8c1398;
              }
              if (puVar20 <= puVar4) goto LAB_0c8c1a88;
              puVar4 = (uint *)0x1;
            }
            puStack_174 = puVar4;
            puVar20 = (uint *)FUN_0c689664((int)puVar4 * 4);
            puVar15 = puRam2013d350;
            bVar34 = puRam2013d350 != (uint *)0x0;
            puRam2013d350 = puVar20;
            if (bVar34) {
              FUN_0c688864(puVar15,(int)puRam2013d354 << 2);
            }
            puVar15 = (uint *)0x0;
            puRam2013d354 = puStack_174;
            *puRam2013d350 = 0;
            if (puStack_174 == (uint *)0x1) {
              if (puRam2013d358 != (uint *)0x0) {
                puVar20 = (uint *)puRam2013d358[1];
                goto LAB_0c8c296a;
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar31 = (byte *)((int)puRam2013d350 + iVar5);
                pbVar31[0] = 0;
                puVar33 = puRam2013d358;
                puVar19 = puRam2013d350;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar4 * 4 - iVar5 != 0);
              if (puRam2013d358 != (uint *)0x0) {
                puVar15 = (uint *)((int)puStack_174 + -1);
                puVar20 = (uint *)puRam2013d358[1];
                if (((uint)puVar15 & (uint)puStack_174) != 0) {
                  if (puStack_174 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 -
                                      (int)puStack_174 * ((uint)puVar20 / (uint)puStack_174));
                  }
                  puRam2013d350[(int)puVar20] = 0x2013d358;
                  puVar4 = (uint *)*puVar33;
                  puVar15 = puVar19;
joined_r0x0c8c141c:
                  if (puVar4 != (uint *)0x0) {
                    do {
                      puVar15 = (uint *)puVar4[1];
                      if (puStack_174 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puStack_174 * ((uint)puVar15 / (uint)puStack_174));
                      }
                      if (puVar15 != puVar20) {
                        if (puRam2013d350[(int)puVar15] != 0) goto code_r0x0c8c1434;
                        puRam2013d350[(int)puVar15] = (uint)puVar33;
                      }
                      puVar19 = (uint *)*puVar4;
                      puVar33 = puVar4;
                      puVar4 = puVar19;
                      puVar20 = puVar15;
                      if (puVar19 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c296a:
                puVar4 = puRam2013d358;
                puRam2013d350[(uint)puVar20 & (uint)puVar15] = 0x2013d358;
                uVar25 = (uint)puVar20 & (uint)puVar15;
                puVar20 = (uint *)*puVar4;
                while (puVar33 = puVar20, puVar33 != (uint *)0x0) {
                  uVar26 = puVar33[1] & (uint)puVar15;
                  if (uVar26 != uVar25) {
                    if (puRam2013d350[uVar26] == 0) {
                      puRam2013d350[uVar26] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar33;
                      *puVar33 = *(uint *)puRam2013d350[uVar26];
                      *(uint **)puRam2013d350[uVar26] = puVar33;
                      puVar33 = puVar4;
                      uVar26 = uVar25;
                    }
                  }
                  uVar25 = uVar26;
                  puVar4 = puVar33;
                  puVar20 = (uint *)*puVar33;
                }
              }
            }
          }
        }
      }
LAB_0c8c0fd2:
      puVar33 = puRam2013d354;
      puVar19 = puRam2013d350;
      if (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) == 0) {
        puVar17 = (uint *)((uint)puVar17 & (uint)((int)puRam2013d354 + -1));
LAB_0c8c10b4:
        puVar20 = (uint *)((int)puVar17 << 2);
        goto LAB_0c8c0384;
      }
      if (puVar17 < puRam2013d354) goto LAB_0c8c10b4;
      iVar5 = (int)puVar17 - (int)puRam2013d354 * ((uint)puVar17 / (uint)puRam2013d354);
      puVar20 = (uint *)(iVar5 * 4);
      puVar10 = (undefined4 *)puRam2013d350[iVar5];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
      puVar17 = puVar24;
      *puVar24 = (uint)puRam2013d358;
      puRam2013d358 = puVar17;
      pbVar31 = (byte *)((int)puVar19 + (int)puVar20);
      pbVar31[0] = 0x58;
      puVar17 = puRam2013d350;
      pbVar31[1] = 0xd3;
      pbVar31[2] = 0x13;
      pbVar31[3] = 0x20;
      if (*puVar24 != 0) {
        puVar15 = *(uint **)(*puVar24 + 4);
        if (((uint)puVar33 & (uint)((int)puVar33 + -1)) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar33 + -1));
        }
        else if (puVar33 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar33 * ((uint)puVar15 / (uint)puVar33));
        }
        puRam2013d350[(int)puVar15] = (uint)puVar24;
        puVar15 = puVar17;
      }
    }
    uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
    if (puVar30 == &uStack_28) goto LAB_0c8bff32;
    puVar30 = puVar30 + 7;
    puVar17 = (uint *)puVar30[-7];
    puVar33 = puRam2013d354;
  } while( true );
code_r0x0c8c1e66:
  *puVar15 = *puVar33;
  *puVar33 = *(uint *)puRam2013d350[(int)puVar19];
  *(uint **)puRam2013d350[(int)puVar19] = puVar33;
  puVar33 = (uint *)*puVar15;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *puVar33 = *puVar4;
  *puVar4 = *(uint *)puRam2013d350[(int)puVar15];
  puVar15 = (uint *)puRam2013d350[(int)puVar15];
  *puVar15 = (uint)puVar4;
  puVar4 = (uint *)*puVar33;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *puVar20 = *puVar33;
  *puVar33 = *(uint *)puRam2013d350[(int)puVar27];
  puVar15 = puRam2013d350;
  *(uint **)puRam2013d350[(int)puVar27] = puVar33;
  puVar33 = (uint *)*puVar20;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *puVar17 = *puVar19;
  *puVar19 = *(uint *)puRam2013d33c[(int)puVar6];
  *(uint **)puRam2013d33c[(int)puVar6] = puVar19;
  puVar19 = (uint *)*puVar17;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *puVar30 = *puVar17;
  *puVar17 = *(uint *)puRam2013d33c[(int)puVar19];
  *(uint **)puRam2013d33c[(int)puVar19] = puVar17;
  puVar17 = (uint *)*puVar30;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *puVar15 = *puVar24;
  *puVar24 = *(uint *)puRam2013d33c[(int)puVar19];
  *(uint **)puRam2013d33c[(int)puVar19] = puVar24;
  puVar24 = (uint *)*puVar15;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *puVar15 = *puVar20;
  *puVar20 = *(uint *)puRam2013d328[(int)puVar4];
  *(uint **)puRam2013d328[(int)puVar4] = puVar20;
  puVar20 = (uint *)*puVar15;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *puVar20 = *puVar15;
  *puVar15 = *(uint *)puRam2013d328[uVar26];
  *(uint **)puRam2013d328[uVar26] = puVar15;
  puVar15 = (uint *)*puVar20;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *puVar15 = *puVar17;
  *puVar17 = *(uint *)puRam2013d328[(int)puVar20];
  *(uint **)puRam2013d328[(int)puVar20] = puVar17;
  puVar17 = (uint *)*puVar15;
  goto joined_r0x0c8c07fe;
}


