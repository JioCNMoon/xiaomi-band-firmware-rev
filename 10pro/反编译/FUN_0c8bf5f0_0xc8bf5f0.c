// FUN_0c8bf5f0 @ 0xc8bf5f0  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf5f0(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 auVar14 [4];
  int extraout_r1;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint *puVar18;
  undefined1 uVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  uint *puVar28;
  int *unaff_r6;
  int unaff_r7;
  uint **ppuVar29;
  uint **ppuVar30;
  uint uVar31;
  uint unaff_r10;
  uint *puVar32;
  undefined4 uVar33;
  uint **ppuVar34;
  undefined4 uVar35;
  uint *puVar36;
  bool bVar37;
  char cVar38;
  float fVar39;
  float fVar40;
  float fVar41;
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
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = unaff_r6;
LAB_0c8bf5f2:
  piVar2 = (int *)FUN_0c689664(0x1c);
  pbVar15 = *(byte **)(unaff_r7 + 8);
  if (-1 < (int)((uint)*pbVar15 << 0x1f)) {
    iVar8 = *(int *)(pbVar15 + 4);
    iVar16 = *(int *)(pbVar15 + 8);
    piVar2[4] = *(int *)pbVar15;
    piVar2[5] = iVar8;
    piVar2[6] = iVar16;
    goto LAB_0c8bf60e;
  }
  uVar31 = *(uint *)(pbVar15 + 4);
  uVar33 = *(undefined4 *)(pbVar15 + 8);
  if (uVar31 < 0xb) {
    *(char *)(piVar2 + 4) = (char)(uVar31 << 1);
    iVar8 = (int)piVar2 + 0x11;
  }
  else {
    if (0xffffffef < uVar31) {
      uVar35 = 0xc8bfcd7;
      heapcheck();
      iVar8 = iRam2013d368;
      uStack_4 = uVar35;
      uStack_8 = uVar33;
      uStack_c = unaff_r10;
      piStack_1c = piVar3;
      piStack_20 = piVar2;
      piStack_24 = unaff_r6;
      ppuVar34 = &puStack_188;
      ppuVar29 = &puStack_188;
      if (iRam2013d368 == 0) goto LAB_0c8bfd3a;
      iVar16 = 0;
      do {
        *(undefined4 *)(iRam2013d364 + iVar16 * 4) = 0;
        piVar3 = piRam2013d36c;
        iVar16 = iVar16 + 1;
      } while (iVar8 != iVar16);
      piRam2013d36c = (int *)0x0;
      uRam2013d370 = 0;
      if (piVar3 != (int *)0x0) {
        bVar1 = *(byte *)(piVar3 + 5);
        piVar2 = (int *)*piVar3;
        while( true ) {
          piVar17 = piVar2;
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            FUN_0c688864(piVar3,0x24);
            if (piVar17 != (int *)0x0) goto LAB_0c8bfd14;
            break;
          }
          FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
          FUN_0c688864(piVar3,0x24);
          if (piVar17 == (int *)0x0) break;
LAB_0c8bfd14:
          bVar1 = *(byte *)(piVar17 + 5);
          piVar2 = (int *)*piVar17;
          piVar3 = piVar17;
        }
      }
LAB_0c8bfd3a:
      puVar32 = puRam2013d354;
      puVar21 = (uint *)0x0;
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
      puVar18 = (uint *)&UNK_0c97b6c9;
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
          puVar18 = puRam2013d350;
          puRam2013d350[(int)puVar21] = 0;
          puVar23 = puRam2013d358;
          puVar21 = (uint *)((int)puVar21 + 1);
        } while (puVar32 != puVar21);
        puRam2013d358 = (uint *)0x0;
        uRam2013d35c = 0;
        if (puVar23 == (uint *)0x0) goto LAB_0c8c025e;
        puVar32 = &uStack_b4;
        do {
          puVar28 = puVar23 + 2;
          puVar23[2] = puVar32[-7];
          puVar23[3] = puVar32[-6];
          puVar23[4] = puVar32[-5];
          puStack_174 = puVar32;
          FUN_0c15daf8(puVar23 + 5,puVar32 + -4);
          puVar4 = (uint *)*puVar28;
          *(byte *)(puVar23 + 8) = (byte)puVar32[-1];
          puVar21 = (uint *)*puVar23;
          puVar23[1] = (uint)puVar4;
          if (puRam2013d354 == (uint *)0x0) {
            fVar39 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
            puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar28 < (uint *)0x2) {
              puVar18 = (uint *)FUN_0c689664(8);
              if (puRam2013d350 != (uint *)0x0) {
                puVar28 = (uint *)0x2;
                puVar4 = puRam2013d350;
                puRam2013d350 = puVar18;
LAB_0c8c1dee:
                FUN_0c688864(puVar4,(int)puRam2013d354 << 2);
                goto LAB_0c8c1dfc;
              }
              puVar28 = (uint *)0x2;
              puRam2013d350 = puVar18;
              *puVar18 = 0;
              puRam2013d354 = (uint *)0x2;
LAB_0c8c1e0a:
              iVar8 = 4;
              do {
                pbVar15 = (byte *)((int)puRam2013d350 + iVar8);
                pbVar15[0] = 0;
                puVar18 = puRam2013d358;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)puVar28 * 4 - iVar8 != 0);
              if (puRam2013d358 != (uint *)0x0) {
                pbVar15 = (byte *)((int)puVar28 + -1);
                puVar4 = (uint *)puRam2013d358[1];
                if (((uint)pbVar15 & (uint)puVar28) == 0) goto LAB_0c8c2460;
                if (puVar28 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar28 * ((uint)puVar4 / (uint)puVar28));
                }
                puRam2013d350[(int)puVar4] = 0x2013d358;
                puVar36 = (uint *)*puVar18;
                while (puVar22 = puVar36, puVar22 != (uint *)0x0) {
                  puVar5 = (uint *)puVar22[1];
                  if (puVar28 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar28 * ((uint)puVar5 / (uint)puVar28));
                  }
                  if (puVar5 == puVar4) {
LAB_0c8c1e9a:
                    puVar36 = (uint *)*puVar22;
                    puVar4 = puVar5;
                    puVar18 = puVar22;
                  }
                  else {
                    if (puRam2013d350[(int)puVar5] == 0) {
                      puRam2013d350[(int)puVar5] = (uint)puVar18;
                      goto LAB_0c8c1e9a;
                    }
                    *puVar18 = *puVar22;
                    *puVar22 = *(uint *)puRam2013d350[(int)puVar5];
                    *(uint **)puRam2013d350[(int)puVar5] = puVar22;
                    puVar36 = (uint *)*puVar18;
                  }
                }
              }
LAB_0c8c1ea6:
              pbVar15 = (byte *)((int)puRam2013d354 + -1);
              puVar4 = (uint *)puVar23[1];
              puVar18 = (uint *)((uint)puRam2013d354 & (uint)pbVar15);
              goto LAB_0c8c1eb6;
            }
            if (puVar28 == (uint *)0x0) {
              puVar28 = (uint *)0x1;
            }
            puVar4 = (uint *)((int)puVar28 + -1);
            if (((uint)puVar4 & (uint)puVar28) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
            cVar38 = (uint *)0x3fffffff < puVar28;
            puVar36 = puRam2013d354;
            if (!(bool)cVar38) {
              puVar18 = (uint *)FUN_0c689664((int)puVar28 << 2);
              bVar37 = puRam2013d350 != (uint *)0x0;
              puVar4 = puRam2013d350;
              puRam2013d350 = puVar18;
              if (bVar37) goto LAB_0c8c1dee;
LAB_0c8c1dfc:
              puRam2013d354 = puVar28;
              *puRam2013d350 = 0;
              if (puVar28 != (uint *)0x1) goto LAB_0c8c1e0a;
              if (puRam2013d358 == (uint *)0x0) goto LAB_0c8c1ea6;
              pbVar15 = (byte *)0x0;
              puVar4 = (uint *)puRam2013d358[1];
LAB_0c8c2460:
              puVar18 = puRam2013d358;
              puRam2013d350[(uint)puVar4 & (uint)pbVar15] = 0x2013d358;
              uVar31 = (uint)puVar4 & (uint)pbVar15;
              puVar4 = (uint *)*puVar18;
              while (puVar28 = puVar4, puVar28 != (uint *)0x0) {
                uVar27 = puVar28[1] & (uint)pbVar15;
                if (uVar27 != uVar31) {
                  if (puRam2013d350[uVar27] == 0) {
                    puRam2013d350[uVar27] = (uint)puVar18;
                  }
                  else {
                    *puVar18 = *puVar28;
                    *puVar28 = *(uint *)puRam2013d350[uVar27];
                    *(uint **)puRam2013d350[uVar27] = puVar28;
                    uVar27 = uVar31;
                    puVar28 = puVar18;
                  }
                }
                uVar31 = uVar27;
                puVar18 = puVar28;
                puVar4 = (uint *)*puVar28;
              }
              goto LAB_0c8c1ea6;
            }
LAB_0c8c2b72:
            uVar33 = 0xc8c2b77;
            heapcheck();
            iVar16 = iRam0000001f;
            puVar32 = puRam0000001b;
            uVar31 = uRam00000017;
            iVar8 = iRam00000013;
            if (cVar38 == '\0') {
              piVar3 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
              uVar31 = piVar3[1];
              uVar27 = *(uint *)(piVar3[2] + 4);
              if ((uVar31 & uVar31 - 1) == 0) {
                uVar27 = uVar27 & uVar31 - 1;
              }
              else if (uVar31 <= uVar27) {
                uVar27 = uVar27 - uVar31 * (uVar27 / uVar31);
              }
              *(int **)(*piVar3 + uVar27 * 4) = piVar3 + 2;
              ppuVar29 = ppuVar34;
LAB_0c8c2be8:
              puVar32 = *(uint **)((int)ppuVar29 + 0xc);
            }
            else {
              iVar7 = 0x13;
              ppuVar30 = &puStack_188;
              if (cVar38 == '\0') goto LAB_0c8c2c30;
              if (cVar38 == '\0') goto LAB_0c8c2c0c;
              piVar3 = (int *)0x13;
              uStack_18c = uVar33;
              puStack_190 = (undefined1 *)&puStack_188;
              puStack_194 = puVar21;
              puStack_198 = puVar36;
              ppuVar29 = (uint **)auStack_1b0;
              ppuVar34 = (uint **)auStack_1b0;
              uStack_19c = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_1ac = iVar8;
              uStack_1a8 = uRam00000017;
              uRam00000017 = 0;
              puStack_1a4 = puRam0000001b;
              puRam0000001b = (uint *)0x0;
              iStack_1a0 = iVar16;
              if (iVar16 != 0) {
                uVar27 = puVar32[1];
                if ((uVar31 & uVar31 - 1) == 0) {
                  uVar27 = uVar27 & uVar31 - 1;
                }
                else if (uVar31 <= uVar27) {
                  uVar27 = uVar27 - uVar31 * (uVar27 / uVar31);
                }
                *(uint ***)(iVar8 + uVar27 * 4) = &puStack_1a4;
                ppuVar29 = (uint **)auStack_1b0;
                if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
                goto LAB_0c8c2be8;
              }
            }
            if (puVar32 != (uint *)0x0) {
              puVar4 = puVar32 + 2;
              puVar21 = (uint *)*puVar32;
              if ((int)((uint)(byte)puVar32[5] << 0x1f) < 0) goto LAB_0c8c2c10;
              while (FUN_0c688864(puVar32,0x24), puVar21 != (uint *)0x0) {
                while( true ) {
                  puVar4 = puVar21 + 2;
                  puVar18 = (uint *)(uint)(byte)puVar21[5];
                  puVar36 = puVar21;
                  puVar21 = (uint *)*puVar21;
LAB_0c8c2c0c:
                  puVar32 = puVar36;
                  if (-1 < (int)puVar18 << 0x1f) break;
LAB_0c8c2c10:
                  FUN_0c688864(puVar4[5],puVar4[3] & 0xfffffffe);
                  FUN_0c688864(puVar32,0x24);
                  if (puVar21 == (uint *)0x0) goto LAB_0c8c2c28;
                }
              }
            }
LAB_0c8c2c28:
            iVar7 = *(int *)((int)ppuVar29 + 4);
            *(undefined4 *)((int)ppuVar29 + 4) = 0;
            ppuVar30 = ppuVar29;
            if (iVar7 == 0) {
              return;
            }
LAB_0c8c2c30:
            FUN_0c688864(iVar7,*(int *)((int)ppuVar30 + 8) << 2);
            return;
          }
          pbVar15 = (byte *)((int)puRam2013d354 + -1);
          puVar18 = (uint *)((uint)puRam2013d354 & (uint)pbVar15);
          if (puVar18 == (uint *)0x0) {
            puStack_178 = (uint *)((uint)puVar4 & (uint)pbVar15);
LAB_0c8bfe52:
            piVar3 = (int *)puRam2013d350[(int)puStack_178];
            if (piVar3 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c8c21f0;
            if (puVar18 == (uint *)0x0) {
              do {
                while (puVar36 = puStack_178, puVar4 != (uint *)piVar3[1]) {
                  if ((puStack_178 != (uint *)((uint)pbVar15 & (uint)piVar3[1])) ||
                     (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c8c1f02;
                }
                puVar22 = (uint *)piVar3[2];
                if (puVar22 == (uint *)*puVar28) goto LAB_0c8bfeda;
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
            else {
              do {
                puVar22 = (uint *)piVar3[1];
                puVar36 = puVar18;
                if (puVar4 == puVar22) {
                  puVar22 = (uint *)*puVar28;
                  if (puVar22 == (uint *)piVar3[2]) goto LAB_0c8bfeda;
                }
                else {
                  if (puRam2013d354 <= puVar22) {
                    puVar22 = (uint *)((int)puVar22 -
                                      (int)puRam2013d354 * ((uint)puVar22 / (uint)puRam2013d354));
                  }
                  if (puStack_178 != puVar22) break;
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
LAB_0c8c1f02:
            puStack_178 = puVar36;
            fVar40 = (float)(uRam2013d35c + 1);
            fVar39 = (float)puRam2013d354 * fRam2013d360;
            if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
            goto LAB_0c8c1f2c;
            puVar18 = (uint *)((uint)puRam2013d354 & (uint)pbVar15);
LAB_0c8c1eb6:
            puVar5 = puRam2013d354;
            puVar36 = puRam2013d350;
            if (puVar18 == (uint *)0x0) goto LAB_0c8c1fd2;
            if (puRam2013d354 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 -
                               (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
            }
            puVar10 = (undefined4 *)puRam2013d350[(int)puVar4];
            if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
            puVar22 = (uint *)*puVar10;
            *puVar23 = (uint)puVar22;
            *puVar10 = puVar23;
          }
          else {
            puStack_178 = puVar4;
            if (puVar4 < puRam2013d354) goto LAB_0c8bfe52;
            puStack_178 = (uint *)((int)puVar4 -
                                  (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
            piVar3 = (int *)puRam2013d350[(int)puStack_178];
            if (piVar3 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
            fVar40 = (float)(uRam2013d35c + 1);
            fVar39 = (float)puRam2013d354 * fRam2013d360;
            if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
            goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
            puVar36 = (uint *)((int)puRam2013d354 * 2);
            if (puRam2013d354 < (uint *)0x3) {
              fVar39 = (float)FPRoundInt(fVar40 / fRam2013d360,0x20,1,0);
              puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar28 < (uint *)((int)puVar36 + 1)) {
                puVar28 = (uint *)((int)puVar36 + 1);
              }
              puVar4 = (uint *)((int)puVar28 + -1);
              if (((uint)puVar4 & (uint)puVar28) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
              puVar28 = (uint *)FUN_0c14b6ec(puVar28);
LAB_0c8c1f60:
              if (puRam2013d354 < puVar28) goto LAB_0c8c1dd4;
              if (puVar28 < puRam2013d354) goto LAB_0c8c1f68;
              goto LAB_0c8c1ea6;
            }
            fVar39 = (float)FPRoundInt(fVar40 / fRam2013d360,0x20,1,0);
            puVar4 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar18 != (uint *)0x0) {
              puVar36 = (uint *)((int)puVar36 + 1);
            }
            puVar28 = puVar36;
            if (puVar36 < puVar4) {
              puVar28 = puVar4;
            }
            if (puVar28 != (uint *)0x1) {
              puVar4 = (uint *)((int)puVar28 + -1);
              if (((uint)puVar4 & (uint)puVar28) != 0) goto LAB_0c8c228e;
              goto LAB_0c8c1f60;
            }
            puVar28 = (uint *)0x2;
LAB_0c8c1f68:
            puVar36 = puRam2013d354;
            fVar39 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
            puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (((uint *)0x2 < puRam2013d354) &&
               (puVar4 = (uint *)((int)puRam2013d354 + -1),
               ((uint)puVar4 & (uint)puRam2013d354) == 0)) {
              if ((uint *)0x1 < puVar22) {
                puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar22 + -1)));
                puVar22 = (uint *)(1 << ((uint)puVar4 & 0xff));
                if (puVar28 < puVar22) goto LAB_0c8c2300;
                goto LAB_0c8c2306;
              }
              puVar4 = puVar22;
              if (puVar22 <= puVar28) goto LAB_0c8c1f9e;
              puVar28 = (uint *)0x1;
LAB_0c8c230e:
              puVar4 = (uint *)FUN_0c689664((int)puVar28 * 4);
              puVar18 = puRam2013d350;
              bVar37 = puRam2013d350 != (uint *)0x0;
              puRam2013d350 = puVar4;
              if (bVar37) {
                FUN_0c688864(puVar18,(int)puRam2013d354 << 2);
              }
              pbVar15 = (byte *)0x0;
              puRam2013d354 = puVar28;
              *puRam2013d350 = 0;
              if (puVar28 == (uint *)0x1) {
                if (puRam2013d358 != (uint *)0x0) {
                  puVar18 = (uint *)puRam2013d358[1];
LAB_0c8c2a78:
                  puVar4 = puRam2013d358;
                  puRam2013d350[(uint)puVar18 & (uint)pbVar15] = 0x2013d358;
                  uVar31 = (uint)puVar18 & (uint)pbVar15;
                  puVar18 = (uint *)*puVar4;
                  while (puVar28 = puVar18, puVar28 != (uint *)0x0) {
                    uVar27 = puVar28[1] & (uint)pbVar15;
                    if (uVar27 != uVar31) {
                      if (puRam2013d350[uVar27] == 0) {
                        puRam2013d350[uVar27] = (uint)puVar4;
                      }
                      else {
                        *puVar4 = *puVar28;
                        *puVar28 = *(uint *)puRam2013d350[uVar27];
                        *(uint **)puRam2013d350[uVar27] = puVar28;
                        uVar27 = uVar31;
                        puVar28 = puVar4;
                      }
                    }
                    uVar31 = uVar27;
                    puVar4 = puVar28;
                    puVar18 = (uint *)*puVar28;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar15 = (byte *)((int)puRam2013d350 + iVar8);
                  pbVar15[0] = 0;
                  puVar4 = puRam2013d358;
                  pbVar15[1] = 0;
                  pbVar15[2] = 0;
                  pbVar15[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar28 * 4 != iVar8);
                if (puRam2013d358 != (uint *)0x0) {
                  pbVar15 = (byte *)((int)puVar28 + -1);
                  puVar18 = (uint *)puRam2013d358[1];
                  if (((uint)pbVar15 & (uint)puVar28) == 0) goto LAB_0c8c2a78;
                  if (puVar28 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar28 * ((uint)puVar18 / (uint)puVar28)
                                      );
                  }
                  puRam2013d350[(int)puVar18] = 0x2013d358;
LAB_0c8c237c:
                  puVar22 = puVar4;
                  puVar36 = puVar18;
                  puVar4 = (uint *)*puVar22;
                  if (puVar4 != (uint *)0x0) {
                    while( true ) {
                      puVar18 = (uint *)puVar4[1];
                      if (puVar28 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puVar28 * ((uint)puVar18 / (uint)puVar28));
                      }
                      if (puVar18 == puVar36) goto LAB_0c8c237c;
                      if (puRam2013d350[(int)puVar18] == 0) break;
                      *puVar22 = *puVar4;
                      *puVar4 = *(uint *)puRam2013d350[(int)puVar18];
                      *(uint **)puRam2013d350[(int)puVar18] = puVar4;
                      puVar4 = (uint *)*puVar22;
                      if (puVar4 == (uint *)0x0) goto LAB_0c8c1ea6;
                    }
                    puRam2013d350[(int)puVar18] = (uint)puVar22;
                    goto LAB_0c8c237c;
                  }
                }
              }
              goto LAB_0c8c1ea6;
            }
            puVar22 = (uint *)FUN_0c14b6ec(puVar22);
            if (puVar28 < puVar22) {
LAB_0c8c2300:
              puVar28 = puVar22;
              if (puVar36 <= puVar22) goto LAB_0c8c1ea6;
LAB_0c8c2306:
              cVar38 = (uint *)0x3fffffff < puVar28;
              if ((bool)cVar38) goto LAB_0c8c2b72;
              goto LAB_0c8c230e;
            }
LAB_0c8c1f9e:
            puVar22 = puRam2013d350;
            if (puVar28 != (uint *)0x0) goto LAB_0c8c2306;
            if (puRam2013d350 == (uint *)0x0) {
              puVar36 = (uint *)0x0;
              puRam2013d350 = puVar28;
            }
            else {
              puRam2013d350 = puVar28;
              FUN_0c688864(puVar22,(int)puRam2013d354 << 2);
              puVar36 = puRam2013d350;
            }
            pbVar15 = (byte *)0xffffffff;
            puVar4 = (uint *)puVar23[1];
            puVar5 = (uint *)0x0;
            puRam2013d354 = puVar28;
LAB_0c8c1fd2:
            puVar4 = (uint *)((uint)puVar4 & (uint)pbVar15);
            puVar10 = (undefined4 *)puVar36[(int)puVar4];
            puVar18 = (uint *)0x0;
            if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
            *puVar23 = (uint)puRam2013d358;
            puRam2013d358 = puVar23;
            puRam2013d350[(int)puVar4] = 0x2013d358;
            puVar4 = puRam2013d350;
            puVar22 = puVar18;
            if (*puVar23 != 0) {
              puVar28 = *(uint **)(*puVar23 + 4);
              if (puVar18 == (uint *)0x0) {
                puVar28 = (uint *)((uint)puVar28 & (uint)pbVar15);
              }
              else if (puVar5 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar5 * ((uint)puVar28 / (uint)puVar5));
              }
              puRam2013d350[(int)puVar28] = (uint)puVar23;
              puVar22 = puVar4;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
          puVar36 = puStack_178;
LAB_0c8bfeda:
          puStack_178 = puVar36;
          if (puVar21 == (uint *)0x0) goto LAB_0c8bff26;
          puVar32 = puVar32 + 7;
          puVar18 = puVar22;
          puVar23 = puVar21;
        } while (puVar32 != &uStack_c);
        bVar1 = (byte)puVar21[5];
        puVar18 = (uint *)*puVar21;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
            FUN_0c688864(puVar21,0x24);
          }
          else {
            FUN_0c688864(puVar21,0x24);
          }
          if (puVar18 == (uint *)0x0) break;
          bVar1 = (byte)puVar18[5];
          puVar21 = puVar18;
          puVar18 = (uint *)*puVar18;
        }
LAB_0c8bff26:
        puVar18 = &uStack_28;
        if (puStack_174 != puVar18) goto LAB_0c8c0264;
        goto LAB_0c8bff32;
      }
LAB_0c8c025e:
      puStack_174 = &uStack_d0;
LAB_0c8c0264:
      puVar32 = puStack_174 + 7;
      puVar21 = (uint *)*puStack_174;
      puVar36 = puRam2013d354;
      do {
        puVar23 = puVar36;
        puRam2013d354 = puVar36;
        if (puVar36 != (uint *)0x0) {
          pbVar15 = (byte *)((int)puVar36 + -1);
          puVar18 = (uint *)((uint)puVar36 & (uint)pbVar15);
          if (puVar18 == (uint *)0x0) {
            puVar4 = (uint *)((uint)puVar21 & (uint)pbVar15);
          }
          else {
            puVar4 = puVar21;
            if (puVar36 <= puVar21) {
              puVar4 = (uint *)((int)puVar21 - (int)puVar36 * ((uint)puVar21 / (uint)puVar36));
            }
          }
          puVar23 = (uint *)((int)puVar4 << 2);
          if (((int *)puRam2013d350[(int)puVar4] != (int *)0x0) &&
             (piVar3 = *(int **)puRam2013d350[(int)puVar4], piVar3 != (int *)0x0)) {
            if (puVar18 == (uint *)0x0) {
              do {
                if (puVar21 == (uint *)piVar3[1]) {
                  puVar18 = (uint *)piVar3[2];
                  if (puVar21 == puVar18) goto joined_r0x0c8c03ce;
                }
                else {
                  puVar18 = (uint *)((uint)piVar3[1] & (uint)pbVar15);
                  if (puVar4 != puVar18) break;
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
            else {
              do {
                puVar18 = (uint *)piVar3[1];
                if (puVar21 == puVar18) {
                  puVar18 = (uint *)piVar3[2];
                  if (puVar21 == puVar18) goto joined_r0x0c8c03ce;
                }
                else {
                  if (puVar36 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar36 * ((uint)puVar18 / (uint)puVar36)
                                      );
                  }
                  if (puVar4 != puVar18) break;
                }
                piVar3 = (int *)*piVar3;
              } while (piVar3 != (int *)0x0);
            }
          }
        }
        puVar28 = (uint *)FUN_0c689664(0x24);
        puVar4 = puVar28 + 2;
        if (puVar4 != (uint *)0x0) {
          uVar31 = puVar32[-5];
          puVar28[2] = puVar32[-7];
          puVar28[4] = uVar31;
          uVar31 = puVar32[-4];
          puVar28[3] = puVar32[-6];
          if ((int)((uint)(byte)uVar31 << 0x1f) < 0) {
            puVar18 = (uint *)puVar32[-3];
            puStack_174 = (uint *)puVar32[-2];
            if (puVar18 < (uint *)0xb) {
              *(byte *)(puVar28 + 5) = (byte)((int)puVar18 << 1);
              pbVar15 = (byte *)((int)puVar28 + 0x15);
              puStack_178 = puVar4;
            }
            else {
              cVar38 = (uint *)0xffffffee < puVar18;
              puStack_180 = puVar4;
              if ((uint *)0xffffffef < puVar18) goto LAB_0c8c2b72;
              puStack_178 = (uint *)((uint)(puVar18 + 4) & 0xfffffff0);
              puStack_17c = puVar18;
              pbVar15 = (byte *)FUN_0c689664(puStack_178);
              puStack_180[4] = (uint)puStack_17c;
              puStack_180[5] = (uint)pbVar15;
              puStack_180[3] = (uint)puStack_178 | 1;
              puVar18 = puStack_17c;
              puStack_178 = puStack_180;
            }
            func_0x0c4c7d80(pbVar15,puStack_174,(byte *)((int)puVar18 + 1));
            puVar4 = puStack_178;
          }
          else {
            uVar31 = puVar32[-3];
            uVar27 = puVar32[-2];
            puVar28[5] = puVar32[-4];
            puVar28[6] = uVar31;
            puVar28[7] = uVar27;
          }
          puVar18 = (uint *)(uint)(byte)puVar32[-1];
          *(byte *)(puVar4 + 6) = (byte)puVar32[-1];
        }
        fVar39 = fRam2013d360;
        fVar41 = (float)(uRam2013d35c + 1);
        fVar40 = (float)puVar36 * fRam2013d360;
        puVar28[1] = (uint)puVar21;
        *puVar28 = 0;
        if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
          puVar22 = puRam2013d350;
          if (puVar36 == (uint *)0x0) {
            puVar23 = (uint *)0x1;
            goto LAB_0c8c0ec8;
          }
LAB_0c8c0384:
          puVar10 = *(undefined4 **)((int)puVar22 + (int)puVar23);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
          puVar18 = (uint *)*puVar10;
          *puVar28 = (uint)puVar18;
          *puVar10 = puVar28;
        }
        else {
          puVar23 = (uint *)((int)puVar36 * 2);
          if (puVar36 < (uint *)0x3) {
            puVar23 = (uint *)((int)puVar23 + 1);
          }
          else if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) {
            puVar23 = (uint *)((int)puVar23 + 1);
          }
LAB_0c8c0ec8:
          fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
          puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar22 < puVar23) {
            puVar22 = puVar23;
          }
          if (puVar22 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d354) {
              puVar22 = (uint *)0x2;
              goto LAB_0c8c1352;
            }
            puVar18 = (uint *)FUN_0c689664(8);
            if (puRam2013d350 != (uint *)0x0) {
              puVar22 = (uint *)0x2;
              puVar23 = puRam2013d350;
              puRam2013d350 = puVar18;
LAB_0c8c0f16:
              FUN_0c688864(puVar23,(int)puRam2013d354 << 2);
              goto LAB_0c8c0f24;
            }
            puRam2013d350 = puVar18;
            *puVar18 = 0;
            puVar22 = (uint *)0x2;
            puRam2013d354 = (uint *)0x2;
LAB_0c8c0f34:
            iVar8 = 4;
            do {
              puVar18 = puRam2013d350;
              pbVar15 = (byte *)((int)puRam2013d350 + iVar8);
              pbVar15[0] = 0;
              puVar23 = puRam2013d358;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              iVar8 = iVar8 + 4;
            } while (iVar8 != (int)puVar22 * 4);
            if (puRam2013d358 != (uint *)0x0) {
              puVar18 = (uint *)((int)puVar22 + -1);
              puVar4 = (uint *)puRam2013d358[1];
              if (((uint)puVar18 & (uint)puVar22) != 0) {
                if (puVar22 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar22 * ((uint)puVar4 / (uint)puVar22));
                }
                puVar18 = (uint *)0x0;
                puRam2013d350[(int)puVar4] = 0x2013d358;
                puVar36 = (uint *)*puVar23;
joined_r0x0c8c0f72:
                if (puVar36 != (uint *)0x0) {
                  do {
                    puVar5 = puRam2013d350;
                    puVar25 = (uint *)puVar36[1];
                    if (puVar22 <= puVar25) {
                      puVar18 = (uint *)((uint)puVar25 / (uint)puVar22);
                      puVar25 = (uint *)((int)puVar25 - (int)puVar22 * (int)puVar18);
                    }
                    if (puVar25 != puVar4) {
                      if (puRam2013d350[(int)puVar25] != 0) goto code_r0x0c8c0f92;
                      puRam2013d350[(int)puVar25] = (uint)puVar23;
                      puVar18 = puVar5;
                    }
                    puVar5 = (uint *)*puVar36;
                    puVar4 = puVar25;
                    puVar23 = puVar36;
                    puVar36 = puVar5;
                    if (puVar5 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0fd2;
              }
LAB_0c8c185c:
              puVar23 = puRam2013d358;
              puRam2013d350[(uint)puVar4 & (uint)puVar18] = 0x2013d358;
              uVar31 = (uint)puVar4 & (uint)puVar18;
              puVar4 = (uint *)*puVar23;
              while (puVar36 = puVar4, puVar36 != (uint *)0x0) {
                uVar27 = puVar36[1] & (uint)puVar18;
                if (uVar31 != uVar27) {
                  if (puRam2013d350[uVar27] == 0) {
                    puRam2013d350[uVar27] = (uint)puVar23;
                  }
                  else {
                    *puVar23 = *puVar36;
                    *puVar36 = *(uint *)puRam2013d350[uVar27];
                    *(uint **)puRam2013d350[uVar27] = puVar36;
                    uVar27 = uVar31;
                    puVar36 = puVar23;
                  }
                }
                uVar31 = uVar27;
                puVar23 = puVar36;
                puVar4 = (uint *)*puVar36;
              }
            }
          }
          else {
            puVar4 = (uint *)((int)puVar22 + -1);
            if (((uint)puVar4 & (uint)puVar22) != 0) {
              puVar22 = (uint *)FUN_0c14b6ec(puVar22);
            }
            if (puRam2013d354 < puVar22) {
              cVar38 = (uint *)0x3fffffff < puVar22;
              puVar36 = puRam2013d354;
              if ((bool)cVar38) goto LAB_0c8c2b72;
              puVar18 = (uint *)FUN_0c689664((int)puVar22 << 2);
              bVar37 = puRam2013d350 != (uint *)0x0;
              puVar23 = puRam2013d350;
              puRam2013d350 = puVar18;
              if (bVar37) goto LAB_0c8c0f16;
LAB_0c8c0f24:
              puVar18 = (uint *)0x0;
              puRam2013d354 = puVar22;
              *puRam2013d350 = 0;
              if (puVar22 != (uint *)0x1) goto LAB_0c8c0f34;
              if (puRam2013d358 != (uint *)0x0) {
                puVar18 = (uint *)0x0;
                puVar4 = (uint *)puRam2013d358[1];
                goto LAB_0c8c185c;
              }
            }
            else {
LAB_0c8c1352:
              puVar4 = puVar22;
              puVar36 = puRam2013d354;
              if (puVar4 < puRam2013d354) {
                fVar39 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                puVar23 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if ((puRam2013d354 < (uint *)0x3) ||
                   (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) != 0)) {
                  puVar23 = (uint *)FUN_0c14b6ec();
                  if (puVar4 < puVar23) {
LAB_0c8c1480:
                    puVar4 = puVar23;
                    if (puVar36 <= puVar23) goto LAB_0c8c0fd2;
                  }
                  else {
LAB_0c8c1a88:
                    puVar23 = puRam2013d350;
                    if (puVar4 == (uint *)0x0) {
                      if (puRam2013d350 == (uint *)0x0) {
                        puVar22 = (uint *)0x0;
                        puRam2013d350 = puVar4;
                      }
                      else {
                        puRam2013d350 = puVar4;
                        FUN_0c688864(puVar23,(int)puRam2013d354 << 2);
                        puVar22 = puRam2013d350;
                      }
                      puVar36 = (uint *)0x0;
                      puVar23 = (uint *)((int)puVar21 << 2);
                      puRam2013d354 = puVar4;
                      goto LAB_0c8c0384;
                    }
                  }
LAB_0c8c1398:
                  cVar38 = (uint *)0x3fffffff < puVar4;
                  if ((bool)cVar38) goto LAB_0c8c2b72;
                }
                else {
                  if ((uint *)0x1 < puVar23) {
                    puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
                    puVar23 = (uint *)(1 << ((uint)puVar18 & 0xff));
                    if (puVar4 < puVar23) goto LAB_0c8c1480;
                    goto LAB_0c8c1398;
                  }
                  if (puVar23 <= puVar4) goto LAB_0c8c1a88;
                  puVar4 = (uint *)0x1;
                }
                puStack_174 = puVar4;
                puVar23 = (uint *)FUN_0c689664((int)puVar4 * 4);
                puVar18 = puRam2013d350;
                bVar37 = puRam2013d350 != (uint *)0x0;
                puRam2013d350 = puVar23;
                if (bVar37) {
                  FUN_0c688864(puVar18,(int)puRam2013d354 << 2);
                }
                puVar18 = (uint *)0x0;
                puRam2013d354 = puStack_174;
                *puRam2013d350 = 0;
                if (puStack_174 == (uint *)0x1) {
                  if (puRam2013d358 != (uint *)0x0) {
                    puVar23 = (uint *)puRam2013d358[1];
                    goto LAB_0c8c296a;
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    pbVar15 = (byte *)((int)puRam2013d350 + iVar8);
                    pbVar15[0] = 0;
                    puVar36 = puRam2013d358;
                    puVar22 = puRam2013d350;
                    pbVar15[1] = 0;
                    pbVar15[2] = 0;
                    pbVar15[3] = 0;
                    iVar8 = iVar8 + 4;
                  } while ((int)puVar4 * 4 - iVar8 != 0);
                  if (puRam2013d358 != (uint *)0x0) {
                    puVar18 = (uint *)((int)puStack_174 + -1);
                    puVar23 = (uint *)puRam2013d358[1];
                    if (((uint)puVar18 & (uint)puStack_174) != 0) {
                      if (puStack_174 <= puVar23) {
                        puVar23 = (uint *)((int)puVar23 -
                                          (int)puStack_174 * ((uint)puVar23 / (uint)puStack_174));
                      }
                      puRam2013d350[(int)puVar23] = 0x2013d358;
                      puVar4 = (uint *)*puVar36;
                      puVar18 = puVar22;
joined_r0x0c8c141c:
                      if (puVar4 != (uint *)0x0) {
                        do {
                          puVar18 = (uint *)puVar4[1];
                          if (puStack_174 <= puVar18) {
                            puVar18 = (uint *)((int)puVar18 -
                                              (int)puStack_174 * ((uint)puVar18 / (uint)puStack_174)
                                              );
                          }
                          if (puVar18 != puVar23) {
                            if (puRam2013d350[(int)puVar18] != 0) goto code_r0x0c8c1434;
                            puRam2013d350[(int)puVar18] = (uint)puVar36;
                          }
                          puVar22 = (uint *)*puVar4;
                          puVar36 = puVar4;
                          puVar4 = puVar22;
                          puVar23 = puVar18;
                          if (puVar22 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0fd2;
                    }
LAB_0c8c296a:
                    puVar4 = puRam2013d358;
                    puRam2013d350[(uint)puVar23 & (uint)puVar18] = 0x2013d358;
                    uVar31 = (uint)puVar23 & (uint)puVar18;
                    puVar23 = (uint *)*puVar4;
                    while (puVar36 = puVar23, puVar36 != (uint *)0x0) {
                      uVar27 = puVar36[1] & (uint)puVar18;
                      if (uVar27 != uVar31) {
                        if (puRam2013d350[uVar27] == 0) {
                          puRam2013d350[uVar27] = (uint)puVar4;
                        }
                        else {
                          *puVar4 = *puVar36;
                          *puVar36 = *(uint *)puRam2013d350[uVar27];
                          *(uint **)puRam2013d350[uVar27] = puVar36;
                          puVar36 = puVar4;
                          uVar27 = uVar31;
                        }
                      }
                      uVar31 = uVar27;
                      puVar4 = puVar36;
                      puVar23 = (uint *)*puVar36;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0fd2:
          puVar36 = puRam2013d354;
          puVar22 = puRam2013d350;
          if (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) == 0) {
            puVar21 = (uint *)((uint)puVar21 & (uint)((int)puRam2013d354 + -1));
LAB_0c8c10b4:
            puVar23 = (uint *)((int)puVar21 << 2);
            goto LAB_0c8c0384;
          }
          if (puVar21 < puRam2013d354) goto LAB_0c8c10b4;
          iVar8 = (int)puVar21 - (int)puRam2013d354 * ((uint)puVar21 / (uint)puRam2013d354);
          puVar23 = (uint *)(iVar8 * 4);
          puVar10 = (undefined4 *)puRam2013d350[iVar8];
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
          puVar21 = puVar28;
          *puVar28 = (uint)puRam2013d358;
          puRam2013d358 = puVar21;
          pbVar15 = (byte *)((int)puVar22 + (int)puVar23);
          pbVar15[0] = 0x58;
          puVar21 = puRam2013d350;
          pbVar15[1] = 0xd3;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          if (*puVar28 != 0) {
            puVar18 = *(uint **)(*puVar28 + 4);
            if (((uint)puVar36 & (uint)((int)puVar36 + -1)) == 0) {
              puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar36 + -1));
            }
            else if (puVar36 <= puVar18) {
              puVar18 = (uint *)((int)puVar18 - (int)puVar36 * ((uint)puVar18 / (uint)puVar36));
            }
            puRam2013d350[(int)puVar18] = (uint)puVar28;
            puVar18 = puVar21;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
        if (puVar32 == &uStack_28) goto LAB_0c8bff32;
        puVar32 = puVar32 + 7;
        puVar21 = (uint *)puVar32[-7];
        puVar36 = puRam2013d354;
      } while( true );
    }
    uVar27 = uVar31 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 8) = uVar27;
    iVar8 = FUN_0c689664(uVar27);
    uVar27 = *(uint *)(unaff_r7 + 8);
    piVar2[6] = iVar8;
    piVar2[4] = uVar27 | 1;
    piVar2[5] = uVar31;
  }
  func_0x0c4c7d80(iVar8,uVar33,uVar31 + 1);
LAB_0c8bf60e:
  *piVar2 = 0;
  piVar2[1] = 0;
  iVar8 = *(int *)(unaff_r7 + 0x10);
  piVar2[2] = (int)unaff_r6;
  *piVar3 = (int)piVar2;
  iVar16 = **(int **)(iVar8 + 0xc);
  if (iVar16 != 0) {
    *(int *)(iVar8 + 0xc) = iVar16;
    piVar2 = (int *)*piVar3;
  }
  iVar8 = *(int *)(unaff_r7 + 0x10);
  piVar3 = *(int **)(iVar8 + 0x10);
  bVar37 = piVar3 == piVar2;
  if (bVar37) {
    iVar8 = 1;
  }
  uVar19 = (undefined1)iVar8;
  if (!bVar37) {
    uVar19 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar19;
  if (!bVar37) {
    do {
      piVar17 = (int *)piVar2[2];
      if ((char)piVar17[3] != '\0') break;
      piVar20 = (int *)piVar17[2];
      piVar9 = (int *)*piVar20;
      if (piVar17 == piVar9) {
        piVar9 = (int *)piVar20[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar17 != piVar2) {
            piVar3 = (int *)piVar17[1];
            iVar8 = *piVar3;
            piVar17[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar17;
              piVar20 = (int *)piVar17[2];
            }
            piVar3[2] = (int)piVar20;
            piVar2 = (int *)*piVar20;
            if (piVar17 == piVar2) {
              *piVar20 = (int)piVar3;
            }
            if (piVar17 != piVar2) {
              piVar20[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar17;
            piVar17[2] = (int)piVar3;
            piVar20 = (int *)piVar3[2];
            piVar17 = piVar3;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar16 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar8 = *(int *)(iVar16 + 4);
          *piVar20 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar20;
          }
          piVar2 = (int *)piVar20[2];
          *(int **)(iVar16 + 8) = piVar2;
          piVar3 = (int *)*piVar2;
          if (piVar3 == piVar20) {
            *piVar2 = iVar16;
          }
          if (piVar3 != piVar20) {
            piVar2[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar20;
          piVar20[2] = iVar16;
          break;
        }
      }
      else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
        if ((int *)*piVar17 == piVar2) {
          iVar8 = piVar2[1];
          *piVar17 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar17;
            piVar20 = (int *)piVar17[2];
          }
          piVar2[2] = (int)piVar20;
          piVar3 = (int *)*piVar20;
          if (piVar17 == piVar3) {
            *piVar20 = (int)piVar2;
          }
          if (piVar17 != piVar3) {
            piVar20[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar17;
          piVar17[2] = (int)piVar2;
          piVar20 = (int *)piVar2[2];
          piVar17 = piVar2;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar3 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar8 = *piVar3;
        piVar20[1] = iVar8;
        if (iVar8 != 0) {
          *(int **)(iVar8 + 8) = piVar20;
        }
        puVar10 = (undefined4 *)piVar20[2];
        piVar3[2] = (int)puVar10;
        piVar2 = (int *)*puVar10;
        if (piVar2 == piVar20) {
          *puVar10 = piVar3;
        }
        if (piVar2 != piVar20) {
          puVar10[1] = piVar3;
        }
        *piVar3 = (int)piVar20;
        piVar20[2] = (int)piVar3;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar17 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar3 == piVar20;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar2 = piVar20;
    } while (piVar3 != piVar20);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar8 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar8;
  if (iVar8 == 0) {
    return;
  }
  unaff_r6 = *(int **)(unaff_r7 + 0xc);
  piVar2 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar8 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar8 + 8;
  piVar3 = unaff_r6;
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(iVar8 + 8) & 1) == 0) {
      uVar31 = (uint)(*(byte *)(iVar8 + 8) >> 1);
      do {
        while( true ) {
          unaff_r6 = piVar2;
          if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
            uVar27 = unaff_r6[5];
            unaff_r10 = unaff_r6[6];
          }
          else {
            uVar27 = (uint)(*(byte *)(unaff_r6 + 4) >> 1);
            unaff_r10 = (int)unaff_r6 + 0x11;
          }
          uVar26 = uVar31;
          if (uVar27 <= uVar31) {
            uVar26 = uVar27;
          }
          iVar16 = FUN_0c130b48(iVar8 + 9,unaff_r10,uVar26);
          if (iVar16 == 0) break;
          if (-1 < iVar16) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
          piVar2 = (int *)*unaff_r6;
          piVar3 = unaff_r6;
          if ((int *)*unaff_r6 == (int *)0x0) goto LAB_0c8bf5f2;
        }
        if (uVar31 < uVar27) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
        iVar16 = FUN_0c130b48(unaff_r10,iVar8 + 9,uVar26);
        if (iVar16 == 0) {
          if (uVar31 <= uVar27) goto LAB_0c8bf512;
          piVar2 = (int *)unaff_r6[1];
        }
        else {
          if (-1 < iVar16) goto LAB_0c8bf512;
          piVar2 = (int *)unaff_r6[1];
        }
        if (piVar2 == (int *)0x0) goto LAB_0c8bf5ec;
        piVar3 = unaff_r6 + 1;
      } while( true );
    }
    uVar31 = *(uint *)(iVar8 + 0xc);
    uVar33 = *(undefined4 *)(iVar8 + 0x10);
    do {
      while( true ) {
        unaff_r6 = piVar2;
        if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
          uVar27 = unaff_r6[5];
          iVar8 = unaff_r6[6];
        }
        else {
          uVar27 = (uint)(*(byte *)(unaff_r6 + 4) >> 1);
          iVar8 = (int)unaff_r6 + 0x11;
        }
        unaff_r10 = uVar27;
        if (uVar31 <= uVar27) {
          unaff_r10 = uVar31;
        }
        iVar16 = FUN_0c130b48(uVar33,iVar8,unaff_r10);
        if (iVar16 == 0) break;
        if (-1 < iVar16) goto LAB_0c8bf500;
LAB_0c8bf56c:
        piVar2 = (int *)*unaff_r6;
        piVar3 = unaff_r6;
        if ((int *)*unaff_r6 == (int *)0x0) goto LAB_0c8bf5f2;
      }
      if (uVar31 < uVar27) goto LAB_0c8bf56c;
LAB_0c8bf500:
      iVar8 = FUN_0c130b48(iVar8,uVar33,unaff_r10);
      if (iVar8 == 0) {
        if (uVar31 <= uVar27) goto LAB_0c8bf512;
      }
      else if (-1 < iVar8) goto LAB_0c8bf512;
      if ((int *)unaff_r6[1] == (int *)0x0) goto LAB_0c8bf5ec;
      piVar2 = (int *)unaff_r6[1];
      piVar3 = unaff_r6 + 1;
    } while( true );
  }
  goto LAB_0c8bf5f2;
code_r0x0c8c1434:
  *puVar36 = *puVar4;
  *puVar4 = *(uint *)puRam2013d350[(int)puVar18];
  puVar18 = (uint *)puRam2013d350[(int)puVar18];
  *puVar18 = (uint)puVar4;
  puVar4 = (uint *)*puVar36;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *puVar23 = *puVar36;
  *puVar36 = *(uint *)puRam2013d350[(int)puVar25];
  puVar18 = puRam2013d350;
  *(uint **)puRam2013d350[(int)puVar25] = puVar36;
  puVar36 = (uint *)*puVar23;
  goto joined_r0x0c8c0f72;
code_r0x0c8c11ac:
  *puVar32 = *puVar21;
  *puVar21 = *(uint *)puRam2013d33c[(int)puVar22];
  *(uint **)puRam2013d33c[(int)puVar22] = puVar21;
  puVar21 = (uint *)*puVar32;
  goto joined_r0x0c8c119a;
LAB_0c8bf512:
  if (*piVar3 == 0) goto LAB_0c8bf5f2;
  goto LAB_0c8bf518;
LAB_0c8bf5ec:
  piVar3 = unaff_r6 + 1;
  goto LAB_0c8bf5f2;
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
  puVar32 = puRam2013d340;
  puVar23 = (uint *)0x0;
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
  puVar21 = puStack_174;
  if (puRam2013d340 == (uint *)0x0) {
LAB_0c8c03d6:
    puStack_178 = puVar21;
    puVar4 = (uint *)((int)puStack_178 + 1);
    do {
      puVar32 = puRam2013d340;
      if ((int)((uint)*(byte *)((int)puVar4 + -1) << 0x1f) < 0) {
        uVar31 = *(uint *)((int)puVar4 + 3);
        puVar18 = *(uint **)((int)puVar4 + 7);
      }
      else {
        uVar31 = (uint)(byte)((byte)*puStack_178 >> 1);
        puVar18 = puVar4;
      }
      uVar27 = uVar31;
      uVar26 = uVar31;
      puVar21 = puVar18;
      if (3 < uVar31) {
        puVar21 = (uint *)((uVar31 - 4 & 0xfffffffc) + 4 + (int)puVar18);
        puVar23 = puVar18;
        do {
          puVar28 = puVar23 + 1;
          uVar26 = uVar26 * 0x5bd1e995 ^
                   (*puVar23 * 0x5bd1e995 ^ *puVar23 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar23 = puVar28;
        } while (puVar28 != puVar21);
        uVar27 = uVar31 & 3;
      }
      if (uVar27 == 2) {
LAB_0c8c0bba:
        uVar26 = uVar26 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c8c0438:
        uVar26 = ((byte)*puVar21 ^ uVar26) * 0x5bd1e995;
      }
      else {
        if (uVar27 == 3) {
          uVar26 = uVar26 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
          goto LAB_0c8c0bba;
        }
        if (uVar27 == 1) goto LAB_0c8c0438;
      }
      uVar27 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
      puVar36 = (uint *)(uVar27 ^ uVar27 >> 0xf);
      if (puRam2013d340 == (uint *)0x0) {
        puStack_174 = puRam2013d340;
      }
      else {
        puVar21 = (uint *)((int)puRam2013d340 + -1);
        puStack_17c = (uint *)((uint)puRam2013d340 & (uint)puVar21);
        if ((uint *)((uint)puRam2013d340 & (uint)puVar21) == (uint *)0x0) {
          puVar23 = (uint *)((uint)puVar36 & (uint)puVar21);
        }
        else {
          puVar23 = puVar36;
          if (puRam2013d340 <= puVar36) {
            puVar23 = (uint *)((int)puVar36 -
                              (int)puRam2013d340 * ((uint)puVar36 / (uint)puRam2013d340));
          }
        }
        puStack_174 = (uint *)((int)puVar23 << 2);
        if (((int *)puRam2013d33c[(int)puVar23] != (int *)0x0) &&
           (piVar3 = *(int **)puRam2013d33c[(int)puVar23], piVar3 != (int *)0x0)) {
          puStack_188 = puVar21;
          puStack_184 = puVar4;
          puStack_180 = puVar18;
          do {
            puVar18 = (uint *)piVar3[1];
            if (puVar36 != puVar18) {
              puVar4 = puStack_184;
              if (puStack_17c == (uint *)0x0) {
                do {
                  if ((puVar23 != (uint *)((uint)puVar18 & (uint)puStack_188)) ||
                     (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c8c04d8;
                  puVar18 = (uint *)piVar3[1];
                } while (puVar36 != puVar18);
              }
              else {
                do {
                  if (puVar32 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar32 * ((uint)puVar18 / (uint)puVar32)
                                      );
                  }
                  if ((puVar23 != puVar18) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                  goto LAB_0c8c04d8;
                  puVar18 = (uint *)piVar3[1];
                } while (puVar36 != puVar18);
              }
            }
            bVar1 = *(byte *)(piVar3 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar3[3] == uVar31) &&
                 (iVar8 = FUN_0c130b48(piVar3[4],puStack_180,uVar31), puVar4 = puStack_184,
                 iVar8 == 0)) goto LAB_0c8c0566;
            }
            else if (uVar31 == bVar1 >> 1) {
              puVar4 = puStack_184;
              if (uVar31 == 0) goto LAB_0c8c0566;
              pbVar13 = (byte *)((int)puStack_180 + -1);
              pbVar15 = (byte *)(piVar3 + 2);
              while( true ) {
                pbVar15 = pbVar15 + 1;
                pbVar13 = pbVar13 + 1;
                if (*pbVar15 != *pbVar13) break;
                if ((byte *)((int)(piVar3 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar15)) == (byte *)0x0
                   ) goto LAB_0c8c0566;
              }
            }
            piVar3 = (int *)*piVar3;
            puVar4 = puStack_184;
          } while (piVar3 != (int *)0x0);
        }
      }
LAB_0c8c04d8:
      puStack_17c = puVar4;
      puVar23 = (uint *)FUN_0c689664(0x1c);
      puVar21 = puVar23 + 2;
      if (puVar21 != (uint *)0x0) {
        puVar18 = (uint *)((uint)*(byte *)((int)puStack_17c + -1) << 0x1f);
        if ((int)puVar18 < 0) {
          uVar31 = *(uint *)((int)puStack_17c + 3);
          puVar28 = *(uint **)((int)puStack_17c + 7);
          if (uVar31 < 0xb) {
            *(byte *)(puVar23 + 2) = (byte)(uVar31 << 1);
            pbVar15 = (byte *)((int)puVar23 + 9);
          }
          else {
            cVar38 = 0xffffffee < uVar31;
            puStack_184 = puStack_17c;
            puVar4 = puStack_17c;
            puStack_180 = puVar28;
            if (0xffffffef < uVar31) goto LAB_0c8c2b72;
            puStack_17c = (uint *)(uVar31 + 0x10 & 0xfffffff0);
            pbVar15 = (byte *)FUN_0c689664(puStack_17c);
            puVar23[4] = (uint)pbVar15;
            puVar23[2] = (uint)puStack_17c | 1;
            puVar23[3] = uVar31;
            puVar28 = puStack_180;
            puStack_17c = puStack_184;
          }
          func_0x0c4c7d80(pbVar15,puVar28,uVar31 + 1);
        }
        else {
          uVar31 = *(uint *)((int)puStack_17c + 3);
          uVar27 = *(uint *)((int)puStack_17c + 7);
          *puVar21 = *(uint *)((int)puStack_17c + -1);
          puVar23[3] = uVar31;
          puVar23[4] = uVar27;
        }
        uVar31 = *(uint *)((int)puStack_17c + 0xf);
        puVar23[5] = *(uint *)((int)puStack_17c + 0xb);
        puVar23[6] = uVar31;
      }
      fVar39 = fRam2013d34c;
      fVar41 = (float)(uRam2013d348 + 1);
      fVar40 = (float)puVar32 * fRam2013d34c;
      puVar23[1] = (uint)puVar36;
      *puVar23 = 0;
      puVar4 = puStack_17c;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        puVar18 = puRam2013d33c;
        if (puVar32 == (uint *)0x0) {
          puVar18 = (uint *)0x1;
          goto LAB_0c8c0d5e;
        }
LAB_0c8c0548:
        puVar21 = *(uint **)((int)puVar18 + (int)puStack_174);
        if (puVar21 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
        *puVar23 = *puVar21;
        *puVar21 = (uint)puVar23;
      }
      else {
        puVar18 = (uint *)((int)puVar32 * 2);
        if (puVar32 < (uint *)0x3) {
          puVar18 = (uint *)((int)puVar18 + 1);
        }
        else if (((uint)((int)puVar32 + -1) & (uint)puVar32) != 0) {
          puVar18 = (uint *)((int)puVar18 + 1);
        }
LAB_0c8c0d5e:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        puVar21 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar21 < puVar18) {
          puVar21 = puVar18;
        }
        if (puVar21 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d340) {
            puVar21 = (uint *)0x2;
            puVar18 = (uint *)0x1;
            goto LAB_0c8c10c8;
          }
          puStack_174 = puStack_17c;
          puVar18 = (uint *)FUN_0c689664(8);
          if (puRam2013d33c != (uint *)0x0) {
            puVar21 = (uint *)0x2;
            puVar32 = puRam2013d33c;
            puRam2013d33c = puVar18;
LAB_0c8c0dac:
            FUN_0c688864(puVar32,(int)puRam2013d340 << 2);
            goto LAB_0c8c0dbe;
          }
          puVar21 = (uint *)0x2;
          puRam2013d33c = puVar18;
          *puVar18 = 0;
          puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
          iVar8 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d33c + iVar8);
            pbVar15[0] = 0;
            puVar18 = puRam2013d344;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)puVar21 * 4);
          puVar4 = puStack_174;
          if (puRam2013d344 != (uint *)0x0) {
            pbVar15 = (byte *)((int)puVar21 + -1);
            puVar32 = (uint *)puRam2013d344[1];
            if (((uint)pbVar15 & (uint)puVar21) == 0) goto LAB_0c8c1742;
            if (puVar21 <= puVar32) {
              puVar32 = (uint *)((int)puVar32 - (int)puVar21 * ((uint)puVar32 / (uint)puVar21));
            }
            puRam2013d33c[(int)puVar32] = 0x2013d344;
            puVar28 = (uint *)*puVar18;
            while (puVar22 = puVar28, puVar22 != (uint *)0x0) {
              puVar5 = (uint *)puVar22[1];
              if (puVar21 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 - (int)puVar21 * ((uint)puVar5 / (uint)puVar21));
              }
              if (puVar5 == puVar32) {
LAB_0c8c0e52:
                puVar28 = (uint *)*puVar22;
                puVar32 = puVar5;
                puVar18 = puVar22;
              }
              else {
                if (puRam2013d33c[(int)puVar5] == 0) {
                  puRam2013d33c[(int)puVar5] = (uint)puVar18;
                  goto LAB_0c8c0e52;
                }
                *puVar18 = *puVar22;
                *puVar22 = *(uint *)puRam2013d33c[(int)puVar5];
                *(uint **)puRam2013d33c[(int)puVar5] = puVar22;
                puVar28 = (uint *)*puVar18;
              }
            }
          }
        }
        else {
          puVar18 = (uint *)((int)puVar21 + -1);
          if (((uint)puVar18 & (uint)puVar21) != 0) {
            puStack_174 = puStack_17c;
            puVar21 = (uint *)FUN_0c14b6ec(puVar21);
            puVar4 = puStack_174;
          }
          if (puRam2013d340 < puVar21) {
            cVar38 = (uint *)0x3fffffff < puVar21;
            puStack_174 = puVar4;
            if ((bool)cVar38) goto LAB_0c8c2b72;
            puVar18 = (uint *)FUN_0c689664((int)puVar21 << 2);
            bVar37 = puRam2013d33c != (uint *)0x0;
            puVar32 = puRam2013d33c;
            puRam2013d33c = puVar18;
            if (bVar37) goto LAB_0c8c0dac;
LAB_0c8c0dbe:
            pbVar15 = (byte *)0x0;
            puRam2013d340 = puVar21;
            *puRam2013d33c = 0;
            if (puVar21 != (uint *)0x1) goto LAB_0c8c0dcc;
            puVar4 = puStack_174;
            if (puRam2013d344 != (uint *)0x0) {
              puVar32 = (uint *)puRam2013d344[1];
LAB_0c8c1742:
              puVar18 = puRam2013d344;
              puRam2013d33c[(uint)puVar32 & (uint)pbVar15] = 0x2013d344;
              uVar31 = (uint)puVar32 & (uint)pbVar15;
              puVar32 = (uint *)*puVar18;
              while (puVar21 = puVar32, puVar4 = puStack_174, puVar21 != (uint *)0x0) {
                uVar27 = puVar21[1] & (uint)pbVar15;
                if (uVar27 != uVar31) {
                  if (puRam2013d33c[uVar27] == 0) {
                    puRam2013d33c[uVar27] = (uint)puVar18;
                  }
                  else {
                    *puVar18 = *puVar21;
                    *puVar21 = *(uint *)puRam2013d33c[uVar27];
                    *(uint **)puRam2013d33c[uVar27] = puVar21;
                    puVar21 = puVar18;
                    uVar27 = uVar31;
                  }
                }
                uVar31 = uVar27;
                puVar18 = puVar21;
                puVar32 = (uint *)*puVar21;
              }
            }
          }
          else {
LAB_0c8c10c8:
            puVar32 = puRam2013d340;
            if (puVar21 < puRam2013d340) {
              fVar39 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
              puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar28 = puVar21;
              if ((puRam2013d340 < (uint *)0x3) ||
                 (puVar18 = (uint *)((int)puRam2013d340 + -1),
                 ((uint)puVar18 & (uint)puRam2013d340) != 0)) {
                puStack_174 = puVar4;
                puVar22 = (uint *)FUN_0c14b6ec();
                puVar4 = puStack_174;
                if (puVar21 < puVar22) {
LAB_0c8c11fa:
                  puVar28 = puVar22;
                  if (puVar32 <= puVar22) goto LAB_0c8c0e5e;
                }
                else {
LAB_0c8c19ba:
                  puVar32 = puRam2013d33c;
                  if (puVar21 == (uint *)0x0) {
                    if (puRam2013d33c == (uint *)0x0) {
                      puVar18 = (uint *)0x0;
                      puRam2013d33c = puVar21;
                    }
                    else {
                      puRam2013d33c = puVar21;
                      puStack_174 = puVar4;
                      FUN_0c688864(puVar32,(int)puRam2013d340 << 2);
                      puVar18 = puRam2013d33c;
                      puVar4 = puStack_174;
                    }
                    puStack_174 = (uint *)((int)puVar36 << 2);
                    puVar32 = (uint *)0x0;
                    puRam2013d340 = puVar21;
                    goto LAB_0c8c0548;
                  }
                }
LAB_0c8c1112:
                cVar38 = (uint *)0x3fffffff < puVar28;
                if ((bool)cVar38) goto LAB_0c8c2b72;
              }
              else {
                if ((uint *)0x1 < puVar22) {
                  puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar22 + -1)));
                  puVar22 = (uint *)(1 << ((uint)puVar18 & 0xff));
                  if (puVar21 < puVar22) goto LAB_0c8c11fa;
                  goto LAB_0c8c1112;
                }
                if (puVar22 <= puVar21) goto LAB_0c8c19ba;
                puVar28 = (uint *)0x1;
              }
              puStack_174 = puVar4;
              puVar32 = (uint *)FUN_0c689664((int)puVar28 * 4);
              puVar18 = puRam2013d33c;
              bVar37 = puRam2013d33c != (uint *)0x0;
              puRam2013d33c = puVar32;
              if (bVar37) {
                FUN_0c688864(puVar18,(int)puRam2013d340 << 2);
              }
              pbVar15 = (byte *)0x0;
              puRam2013d340 = puVar28;
              *puRam2013d33c = 0;
              puVar4 = puStack_174;
              if (puVar28 == (uint *)0x1) {
                if (puRam2013d344 != (uint *)0x0) {
                  puVar18 = (uint *)puRam2013d344[1];
                  goto LAB_0c8c2892;
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar15 = (byte *)((int)puRam2013d33c + iVar8);
                  pbVar15[0] = 0;
                  puVar32 = puRam2013d344;
                  pbVar15[1] = 0;
                  pbVar15[2] = 0;
                  pbVar15[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar28 * 4 != iVar8);
                if (puRam2013d344 != (uint *)0x0) {
                  pbVar15 = (byte *)((int)puVar28 + -1);
                  puVar18 = (uint *)puRam2013d344[1];
                  if (((uint)pbVar15 & (uint)puVar28) != 0) {
                    if (puVar28 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar28 * ((uint)puVar18 / (uint)puVar28));
                    }
                    puRam2013d33c[(int)puVar18] = 0x2013d344;
                    puVar21 = (uint *)*puVar32;
joined_r0x0c8c119a:
                    if (puVar21 != (uint *)0x0) {
                      do {
                        puVar22 = (uint *)puVar21[1];
                        if (puVar28 <= puVar22) {
                          puVar22 = (uint *)((int)puVar22 -
                                            (int)puVar28 * ((uint)puVar22 / (uint)puVar28));
                        }
                        if (puVar22 != puVar18) {
                          if (puRam2013d33c[(int)puVar22] != 0) goto code_r0x0c8c11ac;
                          puRam2013d33c[(int)puVar22] = (uint)puVar32;
                        }
                        puVar5 = (uint *)*puVar21;
                        puVar32 = puVar21;
                        puVar21 = puVar5;
                        puVar18 = puVar22;
                        if (puVar5 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0e5e;
                  }
LAB_0c8c2892:
                  puVar32 = puRam2013d344;
                  puRam2013d33c[(uint)puVar18 & (uint)pbVar15] = 0x2013d344;
                  uVar31 = (uint)puVar18 & (uint)pbVar15;
                  puVar18 = (uint *)*puVar32;
                  while (puVar21 = puVar18, puVar21 != (uint *)0x0) {
                    uVar27 = puVar21[1] & (uint)pbVar15;
                    if (uVar27 != uVar31) {
                      if (puRam2013d33c[uVar27] == 0) {
                        puRam2013d33c[uVar27] = (uint)puVar32;
                      }
                      else {
                        *puVar32 = *puVar21;
                        *puVar21 = *(uint *)puRam2013d33c[uVar27];
                        *(uint **)puRam2013d33c[uVar27] = puVar21;
                        puVar21 = puVar32;
                        uVar27 = uVar31;
                      }
                    }
                    uVar31 = uVar27;
                    puVar32 = puVar21;
                    puVar18 = (uint *)*puVar21;
                  }
                }
              }
            }
          }
        }
LAB_0c8c0e5e:
        puVar32 = puRam2013d340;
        puVar18 = puRam2013d33c;
        if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
          puVar36 = (uint *)((uint)puVar36 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
          puStack_174 = (uint *)((int)puVar36 << 2);
          goto LAB_0c8c0548;
        }
        if (puVar36 < puRam2013d340) goto LAB_0c8c1086;
        iVar8 = (int)puVar36 - (int)puRam2013d340 * ((uint)puVar36 / (uint)puRam2013d340);
        puStack_174 = (uint *)(iVar8 * 4);
        puVar21 = (uint *)puRam2013d33c[iVar8];
        if (puVar21 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
        *puVar23 = (uint)puRam2013d344;
        pbVar15 = (byte *)((int)puVar18 + (int)puStack_174);
        puRam2013d344 = puVar23;
        pbVar15[0] = 0x44;
        pbVar15[1] = 0xd3;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        if (*puVar23 != 0) {
          puVar18 = *(uint **)(*puVar23 + 4);
          if (((uint)puVar32 & (uint)((int)puVar32 + -1)) == 0) {
            puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar32 + -1));
          }
          else if (puVar32 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar32 * ((uint)puVar18 / (uint)puVar32));
          }
          puRam2013d33c[(int)puVar18] = (uint)puVar23;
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
      puRam2013d33c[(int)puVar23] = 0;
      puVar18 = puRam2013d344;
      puVar23 = (uint *)((int)puVar23 + 1);
    } while (puVar32 != puVar23);
    puRam2013d344 = (uint *)0x0;
    uRam2013d348 = 0;
    if (puVar18 == (uint *)0x0) goto LAB_0c8c03d6;
    do {
      puVar23 = puVar18 + 2;
      FUN_0c15daf8(puVar23,puStack_174);
      puVar4 = puStack_174;
      puVar18[5] = puStack_174[3];
      *(byte *)(puVar18 + 6) = (byte)puStack_174[4];
      puVar32 = (uint *)*puVar18;
      if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
        uVar31 = puVar18[3];
        puVar21 = (uint *)puVar18[4];
      }
      else {
        uVar31 = (uint)(byte)((byte)*puVar23 >> 1);
        puVar21 = (uint *)((int)puVar18 + 9);
      }
      uVar27 = uVar31;
      if (3 < uVar31) {
        puVar28 = (uint *)((uVar31 - 4 & 0xfffffffc) + 4 + (int)puVar21);
        uVar26 = uVar31;
        do {
          puVar36 = puVar21 + 1;
          uVar26 = uVar26 * 0x5bd1e995 ^
                   (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar21 = puVar36;
        } while (puVar36 != puVar28);
        uVar27 = uVar31 & 3;
        uVar31 = uVar26;
        puVar21 = puVar28;
      }
      if (uVar27 == 2) {
LAB_0c8c1ef0:
        uVar31 = uVar31 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c8c00d6:
        uVar31 = ((byte)*puVar21 ^ uVar31) * 0x5bd1e995;
      }
      else {
        if (uVar27 == 3) {
          uVar31 = uVar31 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
          goto LAB_0c8c1ef0;
        }
        if (uVar27 == 1) goto LAB_0c8c00d6;
      }
      uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
      puVar28 = (uint *)(uVar31 ^ uVar31 >> 0xf);
      puVar18[1] = (uint)puVar28;
      puVar22 = puRam2013d340;
      if (puRam2013d340 == (uint *)0x0) {
        fVar39 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
        puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar36 < (uint *)0x2) {
          puStack_178 = puStack_174;
          puStack_174 = puVar18;
          puVar18 = (uint *)FUN_0c689664(8);
          if (puRam2013d33c != (uint *)0x0) {
            puVar36 = (uint *)0x2;
            puVar21 = puRam2013d33c;
            puRam2013d33c = puVar18;
LAB_0c8c1c8a:
            FUN_0c688864(puVar21,(int)puRam2013d340 << 2);
            goto LAB_0c8c1ca0;
          }
          puVar36 = (uint *)0x2;
          puRam2013d33c = puVar18;
          *puVar18 = 0;
          puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
          iVar8 = 4;
          do {
            pbVar15 = (byte *)((int)puRam2013d33c + iVar8);
            pbVar15[0] = 0;
            puVar21 = puRam2013d344;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar8 = iVar8 + 4;
          } while ((int)puVar36 * 4 - iVar8 != 0);
          puVar18 = puStack_174;
          puVar4 = puStack_178;
          puVar22 = puRam2013d340;
          if (puRam2013d344 != (uint *)0x0) {
            pbVar15 = (byte *)((int)puVar36 + -1);
            puVar23 = (uint *)puRam2013d344[1];
            if (((uint)pbVar15 & (uint)puVar36) == 0) goto LAB_0c8c23d6;
            if (puVar36 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)puVar36 * ((uint)puVar23 / (uint)puVar36));
            }
            puRam2013d33c[(int)puVar23] = 0x2013d344;
            puVar28 = (uint *)*puVar21;
            while (puVar5 = puVar28, puVar22 = puRam2013d340, puVar5 != (uint *)0x0) {
              puVar22 = (uint *)puVar5[1];
              if (puVar36 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar36 * ((uint)puVar22 / (uint)puVar36));
              }
              if (puVar22 == puVar23) {
LAB_0c8c1d34:
                puVar28 = (uint *)*puVar5;
                puVar23 = puVar22;
                puVar21 = puVar5;
              }
              else {
                if (puRam2013d33c[(int)puVar22] == 0) {
                  puRam2013d33c[(int)puVar22] = (uint)puVar21;
                  goto LAB_0c8c1d34;
                }
                *puVar21 = *puVar5;
                *puVar5 = *(uint *)puRam2013d33c[(int)puVar22];
                *(uint **)puRam2013d33c[(int)puVar22] = puVar5;
                puVar28 = (uint *)*puVar21;
              }
            }
          }
        }
        else {
          if (puVar36 == (uint *)0x0) {
            puVar36 = (uint *)0x1;
          }
          if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
          cVar38 = (uint *)0x3fffffff < puVar36;
          puStack_178 = puVar4;
          puStack_174 = puVar18;
          if ((bool)cVar38) goto LAB_0c8c2b72;
          puVar18 = (uint *)FUN_0c689664((int)puVar36 << 2);
          bVar37 = puRam2013d33c != (uint *)0x0;
          puVar21 = puRam2013d33c;
          puRam2013d33c = puVar18;
          if (bVar37) goto LAB_0c8c1c8a;
LAB_0c8c1ca0:
          pbVar15 = (byte *)0x0;
          puRam2013d340 = puVar36;
          *puRam2013d33c = 0;
          if (puVar36 != (uint *)0x1) goto LAB_0c8c1cae;
          puVar18 = puStack_174;
          puVar4 = puStack_178;
          puVar22 = puRam2013d340;
          if (puRam2013d344 != (uint *)0x0) {
            puVar23 = (uint *)puRam2013d344[1];
LAB_0c8c23d6:
            puVar21 = puRam2013d344;
            puRam2013d33c[(uint)pbVar15 & (uint)puVar23] = 0x2013d344;
            uVar31 = (uint)pbVar15 & (uint)puVar23;
            puVar18 = (uint *)*puVar21;
            while (puVar23 = puVar18, puVar18 = puStack_174, puVar4 = puStack_178,
                  puVar22 = puRam2013d340, puVar23 != (uint *)0x0) {
              uVar27 = puVar23[1] & (uint)pbVar15;
              if (uVar27 != uVar31) {
                if (puRam2013d33c[uVar27] == 0) {
                  puRam2013d33c[uVar27] = (uint)puVar21;
                }
                else {
                  *puVar21 = *puVar23;
                  *puVar23 = *(uint *)puRam2013d33c[uVar27];
                  *(uint **)puRam2013d33c[uVar27] = puVar23;
                  puVar23 = puVar21;
                  uVar27 = uVar31;
                }
              }
              uVar31 = uVar27;
              puVar21 = puVar23;
              puVar18 = (uint *)*puVar23;
            }
          }
        }
LAB_0c8c1d40:
        puVar36 = (uint *)((uint)puVar22 & (uint)((int)puVar22 + -1));
        puVar28 = (uint *)puVar18[1];
        puVar23 = (uint *)((int)puVar22 + -1);
        puVar5 = puRam2013d33c;
joined_r0x0c8c1d52:
        puRam2013d33c = puVar5;
        if (puVar36 == (uint *)0x0) {
          puVar28 = (uint *)((uint)puVar28 & (uint)puVar23);
          goto LAB_0c8c1d5e;
        }
        if (puVar22 <= puVar28) {
          puVar28 = (uint *)((int)puVar28 - (int)puVar22 * ((uint)puVar28 / (uint)puVar22));
        }
        puVar21 = (uint *)puVar5[(int)puVar28];
        if (puVar21 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
        *puVar18 = *puVar21;
        *puVar21 = (uint)puVar18;
      }
      else {
        puStack_178 = (uint *)((int)puRam2013d340 + -1);
        puVar36 = (uint *)((uint)puRam2013d340 & (uint)puStack_178);
        if (puVar36 == (uint *)0x0) {
          puStack_174 = (uint *)((uint)puStack_178 & (uint)puVar28);
LAB_0c8c0108:
          puVar10 = (undefined4 *)puRam2013d33c[(int)puStack_174];
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
          puVar5 = puStack_174;
          puVar21 = (uint *)*puVar10;
          if (puVar21 == (uint *)0x0) goto LAB_0c8c2052;
          puStack_184 = puVar18;
          puStack_180 = puVar4;
          puStack_17c = puVar32;
          puStack_174 = puVar36;
          do {
            puVar32 = (uint *)puVar21[1];
            if (puVar28 != puVar32) {
              if (puStack_174 == (uint *)0x0) {
                do {
                  if ((puVar5 != (uint *)((uint)puVar32 & (uint)puStack_178)) ||
                     (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0)) goto LAB_0c8c018c;
                  puVar32 = (uint *)puVar21[1];
                } while (puVar28 != puVar32);
              }
              else {
                do {
                  if (puVar22 <= puVar32) {
                    puVar32 = (uint *)((int)puVar32 - (int)puVar22 * ((uint)puVar32 / (uint)puVar22)
                                      );
                  }
                  if ((puVar5 != puVar32) || (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0))
                  goto LAB_0c8c018c;
                  puVar32 = (uint *)puVar21[1];
                } while (puVar28 != puVar32);
              }
            }
            bVar1 = (byte)puVar21[2];
            if ((bVar1 & 1) == 0) {
              uVar31 = (uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) goto LAB_0c8c1bba;
              if (uVar31 != (byte)((byte)*puVar23 >> 1)) goto LAB_0c8c0186;
              pbVar15 = (byte *)((int)puVar18 + 9);
LAB_0c8c1bf0:
              puVar32 = puStack_17c;
              puVar36 = puStack_174;
              puVar4 = puStack_180;
              if (uVar31 == 0) goto joined_r0x0c8c1c1c;
              pbVar15 = pbVar15 + -1;
              puVar25 = puVar21 + 2;
              while( true ) {
                puVar25 = (uint *)((int)puVar25 + 1);
                pbVar15 = pbVar15 + 1;
                if (*(byte *)puVar25 != *pbVar15) break;
                if ((byte *)((int)puVar21 + (uVar31 - (int)puVar25) + 8) == (byte *)0x0)
                goto joined_r0x0c8c1c1c;
              }
            }
            else {
              uVar31 = puVar21[3];
              if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) {
LAB_0c8c1bba:
                if (puVar18[3] == uVar31) {
                  pbVar15 = (byte *)puVar18[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                  uVar31 = puVar21[4];
                  goto LAB_0c8c017c;
                }
              }
              else if (uVar31 == (byte)((byte)*puVar23 >> 1)) {
                uVar31 = puVar21[4];
                pbVar15 = (byte *)((int)puVar18 + 9);
LAB_0c8c017c:
                iVar8 = FUN_0c130b48(uVar31,pbVar15);
                puVar32 = puStack_17c;
                puVar36 = puStack_174;
                puVar4 = puStack_180;
                if (iVar8 == 0) goto joined_r0x0c8c1c1c;
              }
            }
LAB_0c8c0186:
            puVar21 = (uint *)*puVar21;
          } while (puVar21 != (uint *)0x0);
LAB_0c8c018c:
          fVar40 = (float)(uRam2013d348 + 1);
          fVar39 = (float)puVar22 * fRam2013d34c;
          puVar18 = puStack_184;
          puVar4 = puStack_180;
          puVar32 = puStack_17c;
          puVar36 = puStack_174;
          if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
          goto LAB_0c8c207c;
          puVar36 = (uint *)((uint)puVar22 & (uint)puStack_178);
          puVar23 = puStack_178;
          puVar5 = puRam2013d33c;
          goto joined_r0x0c8c1d52;
        }
        puStack_174 = puVar28;
        if (puVar28 < puRam2013d340) goto LAB_0c8c0108;
        puStack_174 = (uint *)((int)puVar28 -
                              (int)puRam2013d340 * ((uint)puVar28 / (uint)puRam2013d340));
        puVar10 = (undefined4 *)puRam2013d33c[(int)puStack_174];
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
        fVar40 = (float)(uRam2013d348 + 1);
        fVar39 = (float)puRam2013d340 * fRam2013d34c;
        puVar23 = puStack_178;
        puVar5 = puRam2013d33c;
        if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
        goto joined_r0x0c8c1d52;
LAB_0c8c207c:
        puVar23 = (uint *)((int)puVar22 * 2);
        if (puVar22 < (uint *)0x3) {
          fVar39 = (float)FPRoundInt(fVar40 / fRam2013d34c,0x20,1,0);
          puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar36 < (uint *)((int)puVar23 + 1)) {
            puVar36 = (uint *)((int)puVar23 + 1);
          }
          if (((uint)((int)puVar36 + -1) & (uint)puVar36) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
          puStack_178 = puVar4;
          puStack_174 = puVar18;
          puVar36 = (uint *)FUN_0c14b6ec(puVar36);
          puVar18 = puStack_174;
          puVar4 = puStack_178;
          puVar22 = puRam2013d340;
LAB_0c8c20b2:
          if (puVar22 < puVar36) goto LAB_0c8c1c68;
          if (puVar36 < puVar22) goto LAB_0c8c20bc;
          goto LAB_0c8c1d40;
        }
        fVar39 = (float)FPRoundInt(fVar40 / fRam2013d34c,0x20,1,0);
        puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar36 != (uint *)0x0) {
          puVar23 = (uint *)((int)puVar23 + 1);
        }
        puVar36 = puVar23;
        if (puVar23 < puVar28) {
          puVar36 = puVar28;
        }
        if (puVar36 != (uint *)0x1) {
          if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) goto LAB_0c8c2256;
          goto LAB_0c8c20b2;
        }
        puVar36 = (uint *)0x2;
LAB_0c8c20bc:
        fVar39 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
        puVar23 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        puVar21 = puVar36;
        if (((uint *)0x2 < puVar22) && (((uint)((int)puVar22 + -1) & (uint)puVar22) == 0)) {
          if ((uint *)0x1 < puVar23) {
            puVar23 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar23 + -1)) & 0xff));
            if (puVar36 < puVar23) goto LAB_0c8c22de;
            goto LAB_0c8c2102;
          }
          if (puVar23 <= puVar36) goto LAB_0c8c253a;
          puVar21 = (uint *)0x1;
LAB_0c8c210a:
          puStack_178 = puVar4;
          puStack_174 = puVar18;
          puVar23 = (uint *)FUN_0c689664((int)puVar21 * 4);
          puVar18 = puRam2013d33c;
          bVar37 = puRam2013d33c != (uint *)0x0;
          puRam2013d33c = puVar23;
          if (bVar37) {
            FUN_0c688864(puVar18,(int)puRam2013d340 << 2);
          }
          pbVar15 = (byte *)0x0;
          puRam2013d340 = puVar21;
          *puRam2013d33c = 0;
          puVar18 = puStack_174;
          puVar4 = puStack_178;
          if (puVar21 == (uint *)0x1) {
            puVar22 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              puVar28 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
              puVar21 = puRam2013d344;
              puRam2013d33c[(uint)puVar28 & (uint)pbVar15] = 0x2013d344;
              uVar31 = (uint)puVar28 & (uint)pbVar15;
              puVar23 = (uint *)*puVar21;
              puVar22 = puRam2013d340;
              while (puVar28 = puVar23, puRam2013d340 = puVar22, puVar28 != (uint *)0x0) {
                uVar27 = puVar28[1] & (uint)pbVar15;
                if (uVar27 != uVar31) {
                  if (puRam2013d33c[uVar27] == 0) {
                    puRam2013d33c[uVar27] = (uint)puVar21;
                  }
                  else {
                    *puVar21 = *puVar28;
                    *puVar28 = *(uint *)puRam2013d33c[uVar27];
                    *(uint **)puRam2013d33c[uVar27] = puVar28;
                    puVar28 = puVar21;
                    uVar27 = uVar31;
                  }
                }
                uVar31 = uVar27;
                puVar22 = puRam2013d340;
                puVar21 = puVar28;
                puVar23 = (uint *)*puVar28;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              pbVar15 = (byte *)((int)puRam2013d33c + iVar8);
              pbVar15[0] = 0;
              puVar23 = puRam2013d344;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              iVar8 = iVar8 + 4;
            } while ((int)puVar21 * 4 - iVar8 != 0);
            puVar22 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              pbVar15 = (byte *)((int)puVar21 + -1);
              puVar28 = (uint *)puRam2013d344[1];
              if (((uint)pbVar15 & (uint)puVar21) == 0) goto LAB_0c8c2ae0;
              if (puVar21 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar21 * ((uint)puVar28 / (uint)puVar21));
              }
              puRam2013d33c[(int)puVar28] = 0x2013d344;
              puVar36 = (uint *)*puVar23;
              puVar22 = puRam2013d340;
              while (puVar5 = puVar36, puRam2013d340 = puVar22, puVar5 != (uint *)0x0) {
                puVar22 = (uint *)puVar5[1];
                if (puVar21 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
                }
                if (puVar22 != puVar28) {
                  if (puRam2013d33c[(int)puVar22] == 0) {
                    puRam2013d33c[(int)puVar22] = (uint)puVar23;
                  }
                  else {
                    *puVar23 = *puVar5;
                    *puVar5 = *(uint *)puRam2013d33c[(int)puVar22];
                    *(uint **)puRam2013d33c[(int)puVar22] = puVar5;
                    puVar5 = puVar23;
                    puVar22 = puVar28;
                  }
                }
                puVar28 = puVar22;
                puVar22 = puRam2013d340;
                puVar23 = puVar5;
                puVar36 = (uint *)*puVar5;
              }
            }
          }
          goto LAB_0c8c1d40;
        }
        puStack_178 = puVar4;
        puStack_174 = puVar18;
        puVar23 = (uint *)FUN_0c14b6ec(puVar23);
        puVar18 = puStack_174;
        puVar4 = puStack_178;
        if (puVar36 < puVar23) {
LAB_0c8c22de:
          bVar37 = puVar22 <= puVar23;
          puVar21 = puVar23;
          puVar22 = puRam2013d340;
          if (bVar37) goto LAB_0c8c1d40;
LAB_0c8c2102:
          cVar38 = (uint *)0x3fffffff < puVar21;
          if ((bool)cVar38) goto LAB_0c8c2b72;
          goto LAB_0c8c210a;
        }
LAB_0c8c253a:
        puVar23 = puRam2013d33c;
        if (puVar36 != (uint *)0x0) goto LAB_0c8c2102;
        if (puRam2013d33c == (uint *)0x0) {
          puVar5 = (uint *)0x0;
          puRam2013d33c = puVar36;
        }
        else {
          puRam2013d33c = puVar36;
          puStack_178 = puVar4;
          puStack_174 = puVar18;
          FUN_0c688864(puVar23,(int)puRam2013d340 << 2);
          puVar5 = puRam2013d33c;
          puVar18 = puStack_174;
          puVar4 = puStack_178;
        }
        puVar23 = (uint *)0xffffffff;
        puVar28 = (uint *)puVar18[1];
        puVar22 = (uint *)0x0;
        puRam2013d340 = puVar36;
LAB_0c8c1d5e:
        puVar36 = (uint *)0x0;
        puVar21 = (uint *)puVar5[(int)puVar28];
        if (puVar21 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
        *puVar18 = (uint)puRam2013d344;
        puRam2013d344 = puVar18;
        puRam2013d33c[(int)puVar28] = 0x2013d344;
        if (*puVar18 != 0) {
          puVar21 = *(uint **)(*puVar18 + 4);
          if (puVar36 == (uint *)0x0) {
            puVar21 = (uint *)((uint)puVar21 & (uint)puVar23);
          }
          else if (puVar22 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar22 * ((uint)puVar21 / (uint)puVar22));
          }
          puRam2013d33c[(int)puVar21] = (uint)puVar18;
        }
      }
      uRam2013d348 = uRam2013d348 + 1;
      puVar36 = puStack_174;
joined_r0x0c8c1c1c:
      puVar18 = puVar32;
      puStack_174 = (uint *)((int)puVar4 + 0x14);
      if (puVar18 == (uint *)0x0) {
        bVar37 = puStack_174 == &uStack_d0;
        puStack_180 = &uStack_d0;
        puStack_178 = puStack_174;
        puVar21 = puStack_174;
        puStack_174 = puVar36;
        if (bVar37) goto LAB_0c8c057c;
        goto LAB_0c8c03d6;
      }
    } while (puStack_174 != &uStack_d0);
    bVar1 = (byte)puVar18[2];
    puStack_180 = &uStack_d0;
    puVar32 = (uint *)*puVar18;
    puStack_174 = puVar36;
    while( true ) {
      puVar21 = puVar32;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(puVar18,0x1c);
        if (puVar21 != (uint *)0x0) goto LAB_0c8c0230;
        break;
      }
      FUN_0c688864(puVar18[4],puVar18[2] & 0xfffffffe);
      FUN_0c688864(puVar18,0x1c);
      if (puVar21 == (uint *)0x0) break;
LAB_0c8c0230:
      bVar1 = (byte)puVar21[2];
      puVar32 = (uint *)*puVar21;
      puVar18 = puVar21;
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
  puVar18 = puRam2013d32c;
  puVar32 = (uint *)0x0;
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
    puVar32 = puRam2013d32c;
    uVar31 = 8;
    puVar18 = (uint *)(auStack_134 + 1);
    do {
      puVar21 = puVar18 + 1;
      uVar31 = uVar31 * 0x5bd1e995 ^
               (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar18 = puVar21;
    } while (puVar21 != (uint *)(auStack_12c + 1));
    uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
    puVar36 = (uint *)(uVar31 ^ uVar31 >> 0xf);
    puVar18 = puStack_17c;
    if (puRam2013d32c == (uint *)0x0) {
      puStack_174 = puRam2013d32c;
    }
    else {
      pbVar15 = (byte *)((int)puRam2013d32c + -1);
      puStack_178 = (uint *)((uint)puRam2013d32c & (uint)pbVar15);
      if (puStack_178 == (uint *)0x0) {
        puVar21 = (uint *)((uint)puVar36 & (uint)pbVar15);
      }
      else {
        puVar21 = puVar36;
        if (puRam2013d32c <= puVar36) {
          puVar21 = (uint *)((int)puVar36 -
                            (int)puRam2013d32c * ((uint)puVar36 / (uint)puRam2013d32c));
        }
      }
      puStack_174 = (uint *)((int)puVar21 << 2);
      if ((int *)puRam2013d328[(int)puVar21] != (int *)0x0) {
        puStack_17c = (uint *)(auStack_134 + 1);
        for (piVar3 = *(int **)puRam2013d328[(int)puVar21]; piVar3 != (int *)0x0;
            piVar3 = (int *)*piVar3) {
          puVar23 = (uint *)piVar3[1];
          if (puVar36 == puVar23) {
LAB_0c8c09c0:
            bVar1 = *(byte *)(piVar3 + 2);
          }
          else {
            puVar18 = puStack_17c;
            if (puStack_178 != (uint *)0x0) {
              do {
                if (puVar32 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar32 * ((uint)puVar23 / (uint)puVar32));
                }
                if ((puVar21 != puVar23) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                goto LAB_0c8c09ea;
                puVar23 = (uint *)piVar3[1];
              } while (puVar36 != puVar23);
              goto LAB_0c8c09c0;
            }
            do {
              if ((puVar21 != (uint *)((uint)pbVar15 & (uint)puVar23)) ||
                 (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c8c09ea;
              puVar23 = (uint *)piVar3[1];
            } while (puVar36 != puVar23);
            bVar1 = *(byte *)(piVar3 + 2);
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar3[3] == 8) &&
               (puVar18 = (uint *)0x0, iVar8 = FUN_0c130b48(piVar3[4],puStack_17c), iVar8 == 0))
            goto LAB_0c8c0a6c;
          }
          else if (bVar1 >> 1 == 8) {
            pbVar12 = (byte *)((int)puStack_17c + -1);
            pbVar13 = (byte *)(piVar3 + 2);
            while( true ) {
              pbVar13 = pbVar13 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar13 != *pbVar12) break;
              puVar18 = (uint *)((int)(piVar3 + 2) + -(int)pbVar13);
              if ((byte *)((int)puVar18 + (uint)(bVar1 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
            }
          }
          puVar18 = puStack_17c;
        }
      }
    }
LAB_0c8c09ea:
    puStack_17c = puVar18;
    puVar21 = (uint *)FUN_0c689664(0x1c);
    uVar31 = uStack_130;
    if (puVar21 + 2 != (uint *)0x0) {
      puVar18 = (uint *)((int)((uint)auStack_134 & 0xff) << 0x1f);
      if ((int)puVar18 < 0) {
        if (uStack_130 < 0xb) {
          *(byte *)(puVar21 + 2) = (byte)(uStack_130 << 1);
          pbVar15 = (byte *)((int)puVar21 + 9);
          auVar14 = auStack_12c;
        }
        else {
          cVar38 = 0xffffffee < uStack_130;
          puStack_178 = (uint *)auStack_12c;
          puVar4 = (uint *)((uint)auStack_134 & 0xff);
          if (0xffffffef < uStack_130) goto LAB_0c8c2b72;
          uVar27 = uStack_130 + 0x10 & 0xfffffff0;
          pbVar15 = (byte *)FUN_0c689664(uVar27);
          puVar21[4] = (uint)pbVar15;
          puVar21[2] = uVar27 | 1;
          puVar21[3] = uVar31;
          auVar14 = (undefined1  [4])puStack_178;
        }
        func_0x0c4c7d80(pbVar15,auVar14,uVar31 + 1);
      }
      else {
        puVar21[2] = (uint)auStack_134;
        puVar21[3] = uStack_130;
        puVar21[4] = (uint)auStack_12c;
      }
      puVar21[5] = (uint)puStack_128;
      puVar21[6] = uStack_124;
    }
    fVar39 = fRam2013d338;
    fVar41 = (float)(uRam2013d334 + 1);
    fVar40 = (float)puVar32 * fRam2013d338;
    puVar18 = (uint *)0x0;
    puVar21[1] = (uint)puVar36;
    *puVar21 = 0;
    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
      puVar23 = puRam2013d328;
      if (puVar32 == (uint *)0x0) {
        puVar23 = (uint *)0x1;
        goto LAB_0c8c0c04;
      }
LAB_0c8c0a58:
      puVar10 = *(undefined4 **)((int)puVar23 + (int)puStack_174);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
      puVar18 = (uint *)*puVar10;
      *puVar21 = (uint)puVar18;
      *puVar10 = puVar21;
    }
    else {
      puVar23 = (uint *)((int)puVar32 * 2);
      if (puVar32 < (uint *)0x3) {
        puVar23 = (uint *)((int)puVar23 + 1);
      }
      else if (((uint)((int)puVar32 + -1) & (uint)puVar32) != 0) {
        puVar23 = (uint *)((int)puVar23 + 1);
      }
LAB_0c8c0c04:
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar28 < puVar23) {
        puVar28 = puVar23;
      }
      if (puVar28 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d32c) {
          puVar28 = (uint *)0x2;
          puVar4 = (uint *)0x1;
          goto LAB_0c8c1210;
        }
        puVar18 = (uint *)FUN_0c689664(8);
        if (puRam2013d328 != (uint *)0x0) {
          puVar28 = (uint *)0x2;
          puVar32 = puRam2013d328;
          puRam2013d328 = puVar18;
LAB_0c8c0c4e:
          FUN_0c688864(puVar32,(int)puRam2013d32c << 2);
          goto LAB_0c8c0c58;
        }
        puRam2013d328 = puVar18;
        *puVar18 = 0;
        puVar28 = (uint *)0x2;
        puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
        iVar8 = 4;
        do {
          pbVar15 = (byte *)((int)puRam2013d328 + iVar8);
          pbVar15[0] = 0;
          puVar18 = puRam2013d330;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)puVar28 * 4 != iVar8);
        if (puRam2013d330 != (uint *)0x0) {
          pbVar15 = (byte *)((int)puVar28 + -1);
          puVar32 = (uint *)puRam2013d330[1];
          if (((uint)pbVar15 & (uint)puVar28) == 0) goto LAB_0c8c17aa;
          if (puVar28 <= puVar32) {
            puVar32 = (uint *)((int)puVar32 - (int)puVar28 * ((uint)puVar32 / (uint)puVar28));
          }
          puRam2013d328[(int)puVar32] = 0x2013d330;
          puVar23 = (uint *)*puVar18;
          while (puVar4 = puVar23, puVar4 != (uint *)0x0) {
            while( true ) {
              puVar22 = (uint *)puVar4[1];
              if (puVar28 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar28 * ((uint)puVar22 / (uint)puVar28));
              }
              if (puVar22 == puVar32) goto LAB_0c8c0cf2;
              if (puRam2013d328[(int)puVar22] == 0) break;
              *puVar18 = *puVar4;
              *puVar4 = *(uint *)puRam2013d328[(int)puVar22];
              *(uint **)puRam2013d328[(int)puVar22] = puVar4;
              puVar4 = (uint *)*puVar18;
              if (puVar4 == (uint *)0x0) goto LAB_0c8c0cfe;
            }
            puRam2013d328[(int)puVar22] = (uint)puVar18;
LAB_0c8c0cf2:
            puVar32 = puVar22;
            puVar18 = puVar4;
            puVar23 = (uint *)*puVar4;
          }
        }
      }
      else {
        puVar4 = (uint *)((int)puVar28 + -1);
        if (((uint)puVar4 & (uint)puVar28) != 0) {
          puVar28 = (uint *)FUN_0c14b6ec(puVar28);
        }
        if (puRam2013d32c < puVar28) {
          cVar38 = (uint *)0x3fffffff < puVar28;
          if ((bool)cVar38) goto LAB_0c8c2b72;
          puVar18 = (uint *)FUN_0c689664((int)puVar28 << 2);
          bVar37 = puRam2013d328 != (uint *)0x0;
          puVar32 = puRam2013d328;
          puRam2013d328 = puVar18;
          if (bVar37) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
          puRam2013d32c = puVar28;
          *puRam2013d328 = 0;
          if (puVar28 != (uint *)0x1) goto LAB_0c8c0c68;
          if (puRam2013d330 != (uint *)0x0) {
            pbVar15 = (byte *)0x0;
            puVar32 = (uint *)puRam2013d330[1];
LAB_0c8c17aa:
            puVar18 = puRam2013d330;
            puRam2013d328[(uint)puVar32 & (uint)pbVar15] = 0x2013d330;
            uVar31 = (uint)puVar32 & (uint)pbVar15;
            puVar32 = (uint *)*puVar18;
            while (puVar23 = puVar32, puVar23 != (uint *)0x0) {
              while (uVar27 = (uint)pbVar15 & puVar23[1], uVar27 != uVar31) {
                if (puRam2013d328[uVar27] == 0) {
                  puRam2013d328[uVar27] = (uint)puVar18;
                  break;
                }
                *puVar18 = *puVar23;
                *puVar23 = *(uint *)puRam2013d328[uVar27];
                *(uint **)puRam2013d328[uVar27] = puVar23;
                puVar23 = (uint *)*puVar18;
                if (puVar23 == (uint *)0x0) goto LAB_0c8c0cfe;
              }
              uVar31 = uVar27;
              puVar18 = puVar23;
              puVar32 = (uint *)*puVar23;
            }
          }
        }
        else {
LAB_0c8c1210:
          puVar32 = puRam2013d32c;
          if (puVar28 < puRam2013d32c) {
            fVar39 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if ((puRam2013d32c < (uint *)0x3) ||
               (puVar4 = (uint *)((int)puRam2013d32c + -1),
               ((uint)puVar4 & (uint)puRam2013d32c) != 0)) {
              puVar23 = (uint *)FUN_0c14b6ec();
              if (puVar28 < puVar23) {
LAB_0c8c133e:
                puVar28 = puVar23;
                if (puVar32 <= puVar23) goto LAB_0c8c0cfe;
              }
              else {
LAB_0c8c19ee:
                puVar32 = puRam2013d328;
                if (puVar28 == (uint *)0x0) {
                  if (puRam2013d328 == (uint *)0x0) {
                    puVar23 = (uint *)0x0;
                    puRam2013d328 = puVar28;
                  }
                  else {
                    puRam2013d328 = puVar28;
                    FUN_0c688864(puVar32,(int)puRam2013d32c << 2);
                    puVar23 = puRam2013d328;
                  }
                  puStack_174 = (uint *)((int)puVar36 << 2);
                  puVar32 = (uint *)0x0;
                  puRam2013d32c = puVar28;
                  goto LAB_0c8c0a58;
                }
              }
LAB_0c8c1260:
              cVar38 = (uint *)0x3fffffff < puVar28;
              if ((bool)cVar38) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar23) {
                puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
                puVar23 = (uint *)(1 << ((uint)puVar4 & 0xff));
                if (puVar28 < puVar23) goto LAB_0c8c133e;
                goto LAB_0c8c1260;
              }
              if (puVar23 <= puVar28) goto LAB_0c8c19ee;
              puVar28 = (uint *)0x1;
            }
            puVar32 = (uint *)FUN_0c689664((int)puVar28 * 4);
            puVar18 = puRam2013d328;
            bVar37 = puRam2013d328 != (uint *)0x0;
            puRam2013d328 = puVar32;
            if (bVar37) {
              FUN_0c688864(puVar18,(int)puRam2013d32c << 2);
            }
            puRam2013d32c = puVar28;
            *puRam2013d328 = 0;
            if (puVar28 == (uint *)0x1) {
              if (puRam2013d330 != (uint *)0x0) {
                pbVar15 = (byte *)0x0;
                puVar18 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                puVar32 = puRam2013d330;
                puRam2013d328[(uint)puVar18 & (uint)pbVar15] = 0x2013d330;
                uVar31 = (uint)puVar18 & (uint)pbVar15;
                puVar18 = (uint *)*puVar32;
                while (puVar23 = puVar18, puVar23 != (uint *)0x0) {
                  uVar27 = (uint)pbVar15 & puVar23[1];
                  if (uVar27 != uVar31) {
                    if (puRam2013d328[uVar27] == 0) {
                      puRam2013d328[uVar27] = (uint)puVar32;
                    }
                    else {
                      *puVar32 = *puVar23;
                      *puVar23 = *(uint *)puRam2013d328[uVar27];
                      *(uint **)puRam2013d328[uVar27] = puVar23;
                      uVar27 = uVar31;
                      puVar23 = puVar32;
                    }
                  }
                  uVar31 = uVar27;
                  puVar32 = puVar23;
                  puVar18 = (uint *)*puVar23;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar15 = (byte *)((int)puRam2013d328 + iVar8);
                pbVar15[0] = 0;
                puVar32 = puRam2013d330;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)puVar28 * 4 != iVar8);
              if (puRam2013d330 != (uint *)0x0) {
                pbVar15 = (byte *)((int)puVar28 + -1);
                puVar18 = (uint *)puRam2013d330[1];
                if (((uint)pbVar15 & (uint)puVar28) == 0) goto LAB_0c8c28fa;
                if (puVar28 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar28 * ((uint)puVar18 / (uint)puVar28));
                }
                puRam2013d328[(int)puVar18] = 0x2013d330;
                puVar23 = (uint *)*puVar32;
                while (puVar4 = puVar23, puVar4 != (uint *)0x0) {
                  puVar22 = (uint *)puVar4[1];
                  if (puVar28 <= puVar22) {
                    puVar22 = (uint *)((int)puVar22 - (int)puVar28 * ((uint)puVar22 / (uint)puVar28)
                                      );
                  }
                  if (puVar22 != puVar18) {
                    if (puRam2013d328[(int)puVar22] == 0) {
                      puRam2013d328[(int)puVar22] = (uint)puVar32;
                    }
                    else {
                      *puVar32 = *puVar4;
                      *puVar4 = *(uint *)puRam2013d328[(int)puVar22];
                      *(uint **)puRam2013d328[(int)puVar22] = puVar4;
                      puVar22 = puVar18;
                      puVar4 = puVar32;
                    }
                  }
                  puVar18 = puVar22;
                  puVar32 = puVar4;
                  puVar23 = (uint *)*puVar4;
                }
              }
            }
          }
        }
      }
LAB_0c8c0cfe:
      puVar32 = puRam2013d32c;
      puVar23 = puRam2013d328;
      if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
        puVar36 = (uint *)((uint)puVar36 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
        puStack_174 = (uint *)((int)puVar36 << 2);
        goto LAB_0c8c0a58;
      }
      if (puVar36 < puRam2013d32c) goto LAB_0c8c1090;
      iVar8 = (int)puVar36 - (int)puRam2013d32c * ((uint)puVar36 / (uint)puRam2013d32c);
      puStack_174 = (uint *)(iVar8 * 4);
      puVar10 = (undefined4 *)puRam2013d328[iVar8];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
      *puVar21 = (uint)puRam2013d330;
      pbVar15 = (byte *)((int)puVar23 + (int)puStack_174);
      puRam2013d330 = puVar21;
      pbVar15[0] = 0x30;
      puVar23 = puRam2013d328;
      pbVar15[1] = 0xd3;
      pbVar15[2] = 0x13;
      pbVar15[3] = 0x20;
      puVar18 = puStack_174;
      if (*puVar21 != 0) {
        puVar18 = *(uint **)(*puVar21 + 4);
        if (((uint)puVar32 & (uint)((int)puVar32 + -1)) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar32 + -1));
        }
        else if (puVar32 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar32 * ((uint)puVar18 / (uint)puVar32));
        }
        puRam2013d328[(int)puVar18] = (uint)puVar21;
        puVar18 = puVar23;
      }
    }
    uRam2013d334 = uRam2013d334 + 1;
  }
  else {
    do {
      puRam2013d328[(int)puVar32] = 0;
      puVar23 = puRam2013d330;
      puVar32 = (uint *)((int)puVar32 + 1);
    } while (puVar18 != puVar32);
    puRam2013d330 = (uint *)0x0;
    uRam2013d334 = 0;
    if (puVar23 == (uint *)0x0) goto LAB_0c8c08ee;
    puVar32 = puVar23 + 2;
    FUN_0c15daf8(puVar32,auStack_134);
    puVar23[5] = (uint)puStack_128;
    *(byte *)(puVar23 + 6) = (byte)uStack_124;
    if ((int)((uint)(byte)puVar23[2] << 0x1f) < 0) {
      puVar28 = (uint *)puVar23[3];
      puVar4 = (uint *)puVar23[4];
    }
    else {
      puVar28 = (uint *)(uint)(byte)((byte)puVar23[2] >> 1);
      puVar4 = (uint *)((int)puVar23 + 9);
    }
    puVar22 = (uint *)*puVar23;
    puVar18 = puVar4;
    puVar21 = puVar28;
    if ((uint *)0x3 < puVar28) {
      puVar5 = (uint *)(((uint)(puVar28 + -1) & 0xfffffffc) + 4 + (int)puVar4);
      puVar36 = puVar28;
      do {
        puVar18 = puVar4 + 1;
        puVar36 = (uint *)((int)puVar36 * 0x5bd1e995 ^
                          (*puVar4 * 0x5bd1e995 ^ *puVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
        puVar4 = puVar18;
      } while (puVar18 != puVar5);
      puVar21 = (uint *)((uint)puVar28 & 3);
      puVar4 = puVar5;
      puVar28 = puVar36;
    }
    if (puVar21 == (uint *)0x2) {
LAB_0c8c14d0:
      puVar28 = (uint *)((uint)puVar28 ^ (uint)*(byte *)((int)puVar4 + 1) << 8);
LAB_0c8c0672:
      puVar18 = (uint *)0x5bd1e995;
      puVar28 = (uint *)(((uint)(byte)*puVar4 ^ (uint)puVar28) * 0x5bd1e995);
    }
    else {
      if (puVar21 == (uint *)0x3) {
        puVar28 = (uint *)((uint)puVar28 ^ (uint)*(byte *)((int)puVar4 + 2) << 0x10);
        goto LAB_0c8c14d0;
      }
      if (puVar21 == (uint *)0x1) goto LAB_0c8c0672;
    }
    uVar31 = ((uint)puVar28 ^ (uint)puVar28 >> 0xd) * 0x5bd1e995;
    puVar4 = (uint *)(uVar31 ^ uVar31 >> 0xf);
    puVar23[1] = (uint)puVar4;
    puVar28 = puRam2013d32c;
    puVar5 = puVar23;
    if (puRam2013d32c == (uint *)0x0) {
      fVar39 = (float)(uRam2013d334 + 1);
      if ((int)((uint)(fRam2013d338 * 0.0 < fVar39) << 0x1f) < 0) {
        puVar36 = (uint *)0x0;
LAB_0c8c170e:
        puVar32 = (uint *)((int)puVar36 + 1);
        puVar5 = puVar23;
      }
      else {
        puVar32 = (uint *)0x1;
      }
      fVar39 = (float)FPRoundInt(fVar39 / fRam2013d338,0x20,1,0);
      puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar36 < puVar32) {
        puVar36 = puVar32;
      }
      if (puVar36 == (uint *)0x1) {
        if ((uint *)0x1 < puVar28) {
          puVar36 = (uint *)0x2;
          puVar4 = (uint *)0x1;
          goto LAB_0c8c153e;
        }
        puVar18 = (uint *)FUN_0c689664(8);
        if (puRam2013d328 != (uint *)0x0) {
          puVar36 = (uint *)0x2;
          puVar32 = puRam2013d328;
          puRam2013d328 = puVar18;
LAB_0c8c07b6:
          FUN_0c688864(puVar32,(int)puRam2013d32c << 2);
          goto LAB_0c8c07c0;
        }
        puVar36 = (uint *)0x2;
        puRam2013d328 = puVar18;
        *puVar18 = 0;
        puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
        iVar8 = 4;
        do {
          pbVar15 = (byte *)((int)puRam2013d328 + iVar8);
          pbVar15[0] = 0;
          puVar18 = puRam2013d330;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar8 = iVar8 + 4;
        } while ((int)puVar36 * 4 - iVar8 != 0);
        puVar28 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          pbVar15 = (byte *)((int)puVar36 + -1);
          puVar32 = (uint *)puRam2013d330[1];
          if (((uint)pbVar15 & (uint)puVar36) == 0) goto LAB_0c8c1a26;
          if (puVar36 <= puVar32) {
            puVar32 = (uint *)((int)puVar32 - (int)puVar36 * ((uint)puVar32 / (uint)puVar36));
          }
          puRam2013d328[(int)puVar32] = 0x2013d330;
          puVar21 = (uint *)*puVar18;
          while (puVar23 = puVar21, puVar28 = puRam2013d32c, puVar23 != (uint *)0x0) {
            while( true ) {
              puVar4 = (uint *)puVar23[1];
              if (puVar36 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar36 * ((uint)puVar4 / (uint)puVar36));
              }
              if (puVar4 == puVar32) goto LAB_0c8c0854;
              if (puRam2013d328[(int)puVar4] == 0) break;
              *puVar18 = *puVar23;
              *puVar23 = *(uint *)puRam2013d328[(int)puVar4];
              *(uint **)puRam2013d328[(int)puVar4] = puVar23;
              puVar23 = (uint *)*puVar18;
              puVar28 = puRam2013d32c;
              if (puVar23 == (uint *)0x0) goto LAB_0c8c085e;
            }
            puRam2013d328[(int)puVar4] = (uint)puVar18;
LAB_0c8c0854:
            puVar32 = puVar4;
            puVar18 = puVar23;
            puVar21 = (uint *)*puVar23;
          }
        }
      }
      else {
LAB_0c8c0792:
        puVar4 = (uint *)((int)puVar36 + -1);
        if (((uint)puVar4 & (uint)puVar36) != 0) {
          puVar36 = (uint *)FUN_0c14b6ec(puVar36);
          puVar28 = puRam2013d32c;
        }
        if (puVar28 < puVar36) {
          cVar38 = (uint *)0x3fffffff < puVar36;
          if ((bool)cVar38) goto LAB_0c8c2b72;
          puVar18 = (uint *)FUN_0c689664((int)puVar36 << 2);
          bVar37 = puRam2013d328 != (uint *)0x0;
          puVar32 = puRam2013d328;
          puRam2013d328 = puVar18;
          if (bVar37) goto LAB_0c8c07b6;
LAB_0c8c07c0:
          pbVar15 = (byte *)0x0;
          puRam2013d32c = puVar36;
          *puRam2013d328 = 0;
          if (puVar36 != (uint *)0x1) goto LAB_0c8c07cc;
          puVar28 = puRam2013d32c;
          if (puRam2013d330 != (uint *)0x0) {
            puVar32 = (uint *)puRam2013d330[1];
LAB_0c8c1a26:
            puVar18 = puRam2013d330;
            puRam2013d328[(uint)puVar32 & (uint)pbVar15] = 0x2013d330;
            uVar31 = (uint)puVar32 & (uint)pbVar15;
            puVar32 = (uint *)*puVar18;
            while (puVar21 = puVar32, puVar28 = puRam2013d32c, puVar21 != (uint *)0x0) {
              uVar27 = puVar21[1] & (uint)pbVar15;
              if (uVar27 != uVar31) {
                if (puRam2013d328[uVar27] == 0) {
                  puRam2013d328[uVar27] = (uint)puVar18;
                }
                else {
                  *puVar18 = *puVar21;
                  *puVar21 = *(uint *)puRam2013d328[uVar27];
                  *(uint **)puRam2013d328[uVar27] = puVar21;
                  puVar21 = puVar18;
                  uVar27 = uVar31;
                }
              }
              uVar31 = uVar27;
              puVar18 = puVar21;
              puVar32 = (uint *)*puVar21;
            }
          }
        }
        else {
LAB_0c8c153e:
          if (puVar36 < puVar28) goto LAB_0c8c1544;
        }
      }
      goto LAB_0c8c085e;
    }
    puStack_174 = (uint *)((int)puRam2013d32c + -1);
    uVar31 = (uint)puRam2013d32c & (uint)puStack_174;
    if (uVar31 == 0) {
      puVar36 = (uint *)((uint)puStack_174 & (uint)puVar4);
    }
    else {
      puVar36 = puVar4;
      if (puRam2013d32c <= puVar4) {
        puVar36 = (uint *)((int)puVar4 - (int)puRam2013d32c * ((uint)puVar4 / (uint)puRam2013d32c));
      }
    }
    puVar25 = puRam2013d328;
    puVar11 = puStack_174;
    puVar18 = puVar36;
    if (((undefined4 *)puRam2013d328[(int)puVar36] == (undefined4 *)0x0) ||
       (puVar21 = *(uint **)puRam2013d328[(int)puVar36], puVar21 == (uint *)0x0)) {
LAB_0c8c0736:
      fVar39 = (float)(uRam2013d334 + 1);
      fVar40 = (float)puVar28 * fRam2013d338;
      if (fVar39 == fVar40 || fVar39 < fVar40 != (NAN(fVar39) || NAN(fVar40))) {
LAB_0c8c086c:
        if (uVar31 == 0) goto LAB_0c8c159c;
        if (puVar28 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar28 * ((uint)puVar4 / (uint)puVar28));
        }
        puVar10 = (undefined4 *)puVar25[(int)puVar4];
      }
      else {
        puVar36 = (uint *)((int)puVar28 * 2);
        puVar23 = puVar5;
        if (puVar28 < (uint *)0x3) goto LAB_0c8c170e;
        fVar39 = (float)FPRoundInt(fVar39 / fRam2013d338,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (((uint)puStack_174 & (uint)puVar28) != 0) {
          puVar36 = (uint *)((int)puVar36 + 1);
        }
        if (puVar36 < puVar4) {
          puVar36 = puVar4;
        }
        if (puVar36 != (uint *)0x1) goto LAB_0c8c0792;
        puVar36 = (uint *)0x2;
LAB_0c8c1544:
        fVar39 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
        puVar32 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        puVar21 = puVar36;
        if (((uint *)0x2 < puVar28) &&
           (puVar4 = (uint *)((int)puVar28 + -1), ((uint)puVar4 & (uint)puVar28) == 0)) {
          if ((uint *)0x1 < puVar32) {
            puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar32 + -1)));
            puVar23 = (uint *)(1 << ((uint)puVar4 & 0xff));
            if (puVar36 < puVar23) goto LAB_0c8c1af0;
            goto LAB_0c8c1af6;
          }
          if (puVar32 <= puVar36) goto LAB_0c8c1574;
          puVar21 = (uint *)0x1;
LAB_0c8c1afe:
          puVar32 = (uint *)FUN_0c689664((int)puVar21 * 4);
          puVar18 = puRam2013d328;
          bVar37 = puRam2013d328 != (uint *)0x0;
          puRam2013d328 = puVar32;
          if (bVar37) {
            FUN_0c688864(puVar18,(int)puRam2013d32c << 2);
          }
          pbVar15 = (byte *)0x0;
          puRam2013d32c = puVar21;
          *puRam2013d328 = 0;
          if (puVar21 == (uint *)0x1) {
            puVar28 = puRam2013d32c;
            if (puRam2013d330 != (uint *)0x0) {
              puVar18 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
              puVar32 = puRam2013d330;
              puRam2013d328[(uint)puVar18 & (uint)pbVar15] = 0x2013d330;
              uVar31 = (uint)puVar18 & (uint)pbVar15;
              puVar18 = (uint *)*puVar32;
              while (puVar21 = puVar18, puVar28 = puRam2013d32c, puVar21 != (uint *)0x0) {
                uVar27 = puVar21[1] & (uint)pbVar15;
                if (uVar27 != uVar31) {
                  if (puRam2013d328[uVar27] == 0) {
                    puRam2013d328[uVar27] = (uint)puVar32;
                  }
                  else {
                    *puVar32 = *puVar21;
                    *puVar21 = *(uint *)puRam2013d328[uVar27];
                    *(uint **)puRam2013d328[uVar27] = puVar21;
                    puVar21 = puVar32;
                    uVar27 = uVar31;
                  }
                }
                uVar31 = uVar27;
                puVar32 = puVar21;
                puVar18 = (uint *)*puVar21;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              pbVar15 = (byte *)((int)puRam2013d328 + iVar8);
              pbVar15[0] = 0;
              puVar32 = puRam2013d330;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 0;
              iVar8 = iVar8 + 4;
            } while ((int)puVar21 * 4 - iVar8 != 0);
            puVar28 = puRam2013d32c;
            if (puRam2013d330 != (uint *)0x0) {
              pbVar15 = (byte *)((int)puVar21 + -1);
              puVar18 = (uint *)puRam2013d330[1];
              if (((uint)pbVar15 & (uint)puVar21) == 0) goto LAB_0c8c2a16;
              if (puVar21 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)puVar21 * ((uint)puVar18 / (uint)puVar21));
              }
              puRam2013d328[(int)puVar18] = 0x2013d330;
              puVar23 = (uint *)*puVar32;
              while (puVar4 = puVar23, puVar28 = puRam2013d32c, puVar4 != (uint *)0x0) {
                puVar28 = (uint *)puVar4[1];
                if (puVar21 <= puVar28) {
                  puVar28 = (uint *)((int)puVar28 - (int)puVar21 * ((uint)puVar28 / (uint)puVar21));
                }
                if (puVar28 != puVar18) {
                  if (puRam2013d328[(int)puVar28] == 0) {
                    puRam2013d328[(int)puVar28] = (uint)puVar32;
                  }
                  else {
                    *puVar32 = *puVar4;
                    *puVar4 = *(uint *)puRam2013d328[(int)puVar28];
                    *(uint **)puRam2013d328[(int)puVar28] = puVar4;
                    puVar4 = puVar32;
                    puVar28 = puVar18;
                  }
                }
                puVar18 = puVar28;
                puVar32 = puVar4;
                puVar23 = (uint *)*puVar4;
              }
            }
          }
LAB_0c8c085e:
          puVar11 = (uint *)((int)puVar28 + -1);
          puVar4 = (uint *)puVar5[1];
          uVar31 = (uint)puVar28 & (uint)puVar11;
          puVar25 = puRam2013d328;
          goto LAB_0c8c086c;
        }
        puVar23 = (uint *)FUN_0c14b6ec(puVar32);
        puVar32 = puVar4;
        if (puVar36 < puVar23) {
LAB_0c8c1af0:
          bVar37 = puVar28 <= puVar23;
          puVar21 = puVar23;
          puVar28 = puRam2013d32c;
          if (bVar37) goto LAB_0c8c085e;
LAB_0c8c1af6:
          cVar38 = (uint *)0x3fffffff < puVar21;
          if ((bool)cVar38) goto LAB_0c8c2b72;
          goto LAB_0c8c1afe;
        }
LAB_0c8c1574:
        puVar23 = puRam2013d328;
        puVar4 = puVar32;
        if (puVar36 != (uint *)0x0) goto LAB_0c8c1af6;
        if (puRam2013d328 == (uint *)0x0) {
          puVar25 = (uint *)0x0;
          puRam2013d328 = puVar36;
        }
        else {
          puRam2013d328 = puVar36;
          FUN_0c688864(puVar23,(int)puRam2013d32c << 2);
          puVar25 = puRam2013d328;
        }
        puVar28 = (uint *)0x0;
        puVar11 = (uint *)0xffffffff;
        puVar4 = (uint *)puVar5[1];
        puRam2013d32c = puVar36;
LAB_0c8c159c:
        puVar4 = (uint *)((uint)puVar4 & (uint)puVar11);
        puVar10 = (undefined4 *)puVar25[(int)puVar4];
        uVar31 = 0;
      }
      if (puVar10 == (undefined4 *)0x0) {
        *puVar5 = (uint)puRam2013d330;
        puRam2013d330 = puVar5;
        puRam2013d328[(int)puVar4] = 0x2013d330;
        puVar32 = puRam2013d328;
        puVar18 = (uint *)0x0;
        if (*puVar5 != 0) {
          puVar18 = *(uint **)(*puVar5 + 4);
          if (uVar31 == 0) {
            puVar18 = (uint *)((uint)puVar18 & (uint)puVar11);
          }
          else if (puVar28 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar28 * ((uint)puVar18 / (uint)puVar28));
          }
          puRam2013d328[(int)puVar18] = (uint)puVar5;
          puVar18 = puVar32;
        }
      }
      else {
        puVar18 = (uint *)*puVar10;
        *puVar5 = (uint)puVar18;
        *puVar10 = puVar5;
      }
      uRam2013d334 = uRam2013d334 + 1;
    }
    else {
      puStack_17c = puVar23;
      puStack_188 = puRam2013d328;
      puStack_184 = puStack_174;
      puStack_178 = puVar22;
      while( true ) {
        puVar24 = (uint *)puVar21[1];
        puVar22 = puStack_178;
        if (puVar4 != puVar24) {
          puVar25 = puStack_188;
          puVar11 = puStack_184;
          puVar5 = puStack_17c;
          if (uVar31 == 0) {
            do {
              puVar18 = puStack_174;
              if ((puVar36 != (uint *)((uint)puVar24 & (uint)puStack_174)) ||
                 (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0)) goto LAB_0c8c0736;
              puVar24 = (uint *)puVar21[1];
            } while (puVar4 != puVar24);
          }
          else {
            do {
              if (puVar28 <= puVar24) {
                puVar18 = (uint *)((uint)puVar24 / (uint)puVar28);
                puVar24 = (uint *)((int)puVar24 - (int)puVar28 * (int)puVar18);
              }
              if ((puVar36 != puVar24) || (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0))
              goto LAB_0c8c0736;
              puVar24 = (uint *)puVar21[1];
            } while (puVar4 != puVar24);
          }
        }
        bVar1 = (byte)puVar21[2];
        if ((bVar1 & 1) == 0) break;
        puVar18 = (uint *)puVar21[3];
        if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) {
LAB_0c8c1026:
          if ((uint *)puVar23[3] == puVar18) {
            pbVar15 = (byte *)puVar23[4];
            if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
            uVar27 = puVar21[4];
            goto LAB_0c8c0718;
          }
        }
        else if (puVar18 == (uint *)(uint)(byte)((byte)*puVar32 >> 1)) {
          uVar27 = puVar21[4];
          pbVar15 = (byte *)((int)puVar23 + 9);
LAB_0c8c0718:
          iVar8 = FUN_0c130b48(uVar27,pbVar15);
          puVar22 = puStack_178;
          if (iVar8 == 0) goto LAB_0c8c089a;
        }
LAB_0c8c0722:
        puVar21 = (uint *)*puVar21;
        puVar25 = puStack_188;
        puVar11 = puStack_184;
        puVar5 = puStack_17c;
        puVar22 = puStack_178;
        if (puVar21 == (uint *)0x0) goto LAB_0c8c0736;
      }
      puVar18 = (uint *)(uint)(bVar1 >> 1);
      if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) goto LAB_0c8c1026;
      if (puVar18 != (uint *)(uint)(byte)((byte)*puVar32 >> 1)) goto LAB_0c8c0722;
      pbVar15 = (byte *)((int)puVar23 + 9);
LAB_0c8c105c:
      if (puVar18 != (uint *)0x0) {
        pbVar15 = pbVar15 + -1;
        puVar5 = puVar21 + 2;
        while( true ) {
          puVar5 = (uint *)((int)puVar5 + 1);
          pbVar15 = pbVar15 + 1;
          if (*(byte *)puVar5 != *pbVar15) break;
          if ((byte *)((int)puVar21 + (int)((int)puVar18 + (8 - (int)puVar5))) == (byte *)0x0)
          goto LAB_0c8c089a;
        }
        goto LAB_0c8c0722;
      }
    }
LAB_0c8c089a:
    if (puVar22 != (uint *)0x0) {
      puVar18 = (uint *)(uint)(byte)puVar22[2];
      puVar32 = (uint *)*puVar22;
      if ((int)puVar18 << 0x1f < 0) goto LAB_0c8c08ce;
      while (FUN_0c688864(puVar22,0x1c), puVar22 = puVar32, puVar32 != (uint *)0x0) {
        while( true ) {
          puVar18 = (uint *)(uint)(byte)puVar22[2];
          puVar32 = (uint *)*puVar22;
          if (-1 < (int)puVar18 << 0x1f) break;
LAB_0c8c08ce:
          FUN_0c688864(puVar22[4],puVar22[2] & 0xfffffffe);
          FUN_0c688864(puVar22,0x1c);
          puVar22 = puVar32;
          if (puVar32 == (uint *)0x0) goto LAB_0c8c0a6c;
        }
      }
    }
  }
LAB_0c8c0a6c:
  if ((int)auStack_134 << 0x1f < 0) {
    FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
    puVar4 = (uint *)(uRam2013d31c & 0xff);
    if (-1 < (int)puVar4 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
    uVar31 = uRam2013d324;
    puVar32 = puRam2013d320;
    if (puRam2013d320 < (uint *)0xb) {
      uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
      puVar6 = (undefined *)((int)&uStack_d0 + 1);
    }
    else {
      cVar38 = (uint *)0xffffffee < puRam2013d320;
      puVar36 = (uint *)0x2013d31c;
      puVar21 = puRam2013d320;
      if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
      puVar18 = puRam2013d320 + 4;
      puVar6 = (undefined *)FUN_0c689664((uint)puVar18 & 0xfffffff0);
      uStack_d0 = (uint)puVar18 & 0xfffffff0 | 1;
      puStack_cc = puVar32;
      puStack_c8 = puVar6;
    }
    func_0x0c4c7d80(puVar6,uVar31,(byte *)((int)puVar32 + 1));
  }
  else {
    puVar4 = (uint *)(uRam2013d31c & 0xff);
    if ((int)puVar4 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
    *puStack_180 = uRam2013d31c;
    puStack_180[1] = (uint)puRam2013d320;
    puStack_180[2] = uRam2013d324;
  }
  puVar18 = (uint *)FUN_0c8cb898();
  FUN_0c8bd73c(puStack_180,0x2013d350);
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
  }
  uVar31 = uRam2013d324;
  puVar32 = puRam2013d320;
  puVar36 = (uint *)0x2013d31c;
  if ((int)(uRam2013d31c & 0xff) << 0x1f < 0) {
    if (puRam2013d320 < (uint *)0xb) {
      uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
      puVar6 = (undefined *)((int)&uStack_d0 + 1);
    }
    else {
      cVar38 = (uint *)0xffffffee < puRam2013d320;
      puVar4 = (uint *)(uRam2013d31c & 0xff);
      puVar21 = puRam2013d320;
      if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
      puVar18 = puRam2013d320 + 4;
      puVar6 = (undefined *)FUN_0c689664((uint)puVar18 & 0xfffffff0);
      uStack_d0 = (uint)puVar18 & 0xfffffff0 | 1;
      puStack_cc = puVar32;
      puStack_c8 = puVar6;
    }
    func_0x0c4c7d80(puVar6,uVar31,(byte *)((int)puVar32 + 1));
  }
  else {
    *puStack_180 = uRam2013d31c;
    puStack_180[1] = (uint)puRam2013d320;
    puStack_180[2] = uRam2013d324;
  }
  uVar33 = FUN_0c8cb8ac();
  FUN_0c8be300(puStack_180,0x2013d33c,uVar33);
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
  }
  uVar31 = uRam2013d324;
  puVar32 = puRam2013d320;
  puVar18 = (uint *)((int)(uRam2013d31c & 0xff) << 0x1f);
  if (-1 < (int)puVar18) {
    *puStack_180 = uRam2013d31c;
    puStack_180[1] = (uint)puRam2013d320;
    puStack_180[2] = uRam2013d324;
    goto LAB_0c8c0ade;
  }
  if (puRam2013d320 < (uint *)0xb) {
    uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
    puVar6 = (undefined *)((int)&uStack_d0 + 1);
  }
  else {
    cVar38 = (uint *)0xffffffee < puRam2013d320;
    puVar4 = (uint *)(uRam2013d31c & 0xff);
    puVar21 = puRam2013d320;
    if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
    puVar18 = puRam2013d320 + 4;
    puVar6 = (undefined *)FUN_0c689664((uint)puVar18 & 0xfffffff0);
    uStack_d0 = (uint)puVar18 & 0xfffffff0 | 1;
    puStack_cc = puVar32;
    puStack_c8 = puVar6;
  }
  func_0x0c4c7d80(puVar6,uVar31,(byte *)((int)puVar32 + 1));
LAB_0c8c0ade:
  uVar33 = FUN_0c8cb8ac();
  FUN_0c8befec(puStack_180,0x2013d328,uVar33);
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
    return;
  }
  return;
}


