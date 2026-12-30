// FUN_0c974900 @ 0xc974900  (thumb)

/* WARNING: Instruction at (ram,0x0c977444) overlaps instruction at (ram,0x0c977442)
    */
/* WARNING: Removing unreachable block (ram,0x0c977424) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c974900(void)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint *extraout_r1;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *in_r12;
  char cVar21;
  bool bVar22;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint *puStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  uint *puStack_188;
  uint *puStack_184;
  undefined1 *puStack_180;
  uint *puStack_17c;
  byte abStack_178 [4];
  uint *puStack_174;
  uint *puStack_170;
  uint *puStack_16c;
  uint *puStack_168;
  uint *puStack_164;
  uint *puStack_160;
  uint *puStack_15c;
  uint uStack_158;
  byte bStack_154;
  undefined1 uStack_153;
  undefined2 uStack_152;
  uint *puStack_150;
  uint uStack_14c;
  undefined1 uStack_148;
  undefined1 uStack_147;
  undefined1 uStack_146;
  undefined1 uStack_145;
  uint uStack_144;
  uint uStack_140;
  byte bStack_13c;
  undefined1 uStack_13b;
  undefined2 uStack_13a;
  undefined4 uStack_138;
  uint uStack_12c;
  undefined4 uStack_128;
  uint *puStack_124;
  undefined4 uStack_11c;
  undefined *puStack_118;
  undefined *puStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  uint *puStack_108;
  byte bStack_104;
  uint auStack_100 [2];
  undefined4 uStack_f8;
  undefined *puStack_f4;
  undefined1 uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  undefined1 uStack_dc;
  undefined1 auStack_d8 [4];
  uint *puStack_d4;
  uint *puStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  uint uStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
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
  uint uStack_30;
  
  puVar20 = puRam2013db7c;
  puVar10 = (uint *)0x0;
  uStack_bc = 0xe6;
  auStack_d8 = (undefined1  [4])0x108;
  puStack_b8 = &UNK_0ca31d45;
  uStack_84 = 0x115;
  uStack_80 = _FUN_0c974be0;
  uStack_c0 = 2;
  puStack_7c = &UNK_0ca31bfd;
  uStack_78 = 0;
  uStack_a4 = 2;
  puStack_64 = &UNK_0ca31d79;
  uStack_88 = 2;
  puStack_60 = &UNK_0ca38011;
  uStack_5c = 0;
  uStack_6c = 2;
  uStack_50 = 2;
  puStack_48 = &UNK_0ca31d8d;
  uStack_34 = 2;
  puStack_44 = &UNK_0ca37d45;
  uStack_40 = 0;
  puStack_d4 = (uint *)&UNK_0ca31d31;
  uStack_4c = 0x117;
  puStack_d0 = (uint *)&UNK_0ca31bbd;
  puVar9 = (uint *)&UNK_0ca37a79;
  uStack_cc = 0;
  uStack_a0 = 0xbc;
  puStack_b4 = &UNK_0ca31bdd;
  uStack_b0 = 0;
  uStack_94 = 0;
  uStack_68 = 0x116;
  puStack_9c = &UNK_0ca31d65;
  puStack_98 = &UNK_0ca37a79;
  if (puRam2013db7c != (uint *)0x0) {
    do {
      puVar9 = puRam2013db78;
      puRam2013db78[(int)puVar10] = 0;
      puVar19 = puRam2013db80;
      puVar10 = (uint *)((int)puVar10 + 1);
    } while (puVar20 != puVar10);
    puRam2013db80 = (uint *)0x0;
    uRam2013db84 = 0;
    if (puVar19 != (uint *)0x0) {
      puVar20 = &uStack_bc;
      do {
        puVar16 = puVar19 + 2;
        puVar19[2] = puVar20[-7];
        puVar19[3] = puVar20[-6];
        puVar19[4] = puVar20[-5];
        puStack_15c = puVar20;
        FUN_0c15daf8(puVar19 + 5,puVar20 + -4);
        puVar2 = (uint *)*puVar16;
        *(byte *)(puVar19 + 8) = (byte)puVar20[-1];
        puVar10 = (uint *)*puVar19;
        puVar19[1] = (uint)puVar2;
        if (puRam2013db7c == (uint *)0x0) {
          fVar25 = (float)FPRoundInt((float)(uRam2013db84 + 1) / fRam2013db88,0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar16 < (uint *)0x2) {
            puVar9 = (uint *)FUN_0c689664(8);
            if (puRam2013db78 != (uint *)0x0) {
              puVar16 = (uint *)0x2;
              puVar2 = puRam2013db78;
              puRam2013db78 = puVar9;
              goto LAB_0c97677c;
            }
            puVar16 = (uint *)0x2;
            puRam2013db78 = puVar9;
            *puVar9 = 0;
            puRam2013db7c = (uint *)0x2;
LAB_0c976798:
            iVar4 = 4;
            do {
              pbVar8 = (byte *)((int)puRam2013db78 + iVar4);
              pbVar8[0] = 0;
              puVar9 = puRam2013db80;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar16 * 4 - iVar4 != 0);
            if (puRam2013db80 != (uint *)0x0) {
              pbVar8 = (byte *)((int)puVar16 + -1);
              puVar2 = (uint *)puRam2013db80[1];
              if (((uint)pbVar8 & (uint)puVar16) != 0) {
                if (puVar16 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar16 * ((uint)puVar2 / (uint)puVar16));
                }
                puRam2013db78[(int)puVar2] = 0x2013db80;
                puVar15 = (uint *)*puVar9;
joined_r0x0c9767d6:
                in_r12 = puVar10;
                if (puVar15 != (uint *)0x0) {
                  do {
                    puVar14 = (uint *)puVar15[1];
                    if (puVar16 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar16 * ((uint)puVar14 / (uint)puVar16));
                    }
                    if (puVar14 != puVar2) {
                      if (puRam2013db78[(int)puVar14] != 0) goto code_r0x0c9767f2;
                      puRam2013db78[(int)puVar14] = (uint)puVar9;
                    }
                    puVar12 = (uint *)*puVar15;
                    puVar2 = puVar14;
                    puVar9 = puVar15;
                    puVar15 = puVar12;
                    if (puVar12 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c976832;
              }
              goto LAB_0c976e58;
            }
          }
          else {
            if (puVar16 == (uint *)0x0) {
              puVar16 = (uint *)0x1;
            }
            puVar2 = (uint *)((int)puVar16 + -1);
            if (((uint)puVar2 & (uint)puVar16) != 0) goto LAB_0c976bd8;
LAB_0c976762:
            cVar23 = SBORROW4((int)puVar16,0x40000000);
            cVar21 = (int)(puVar16 + -0x10000000) < 0;
            puVar15 = puRam2013db7c;
            if ((uint *)0x3fffffff < puVar16) goto LAB_0c977512;
            puVar9 = (uint *)FUN_0c689664((int)puVar16 << 2);
            bVar22 = puRam2013db78 != (uint *)0x0;
            puVar2 = puRam2013db78;
            puRam2013db78 = puVar9;
            if (bVar22) {
LAB_0c97677c:
              FUN_0c688864(puVar2,(int)puRam2013db7c << 2);
            }
            puRam2013db7c = puVar16;
            *puRam2013db78 = 0;
            if (puVar16 != (uint *)0x1) goto LAB_0c976798;
            if (puRam2013db80 == (uint *)0x0) goto LAB_0c976832;
            pbVar8 = (byte *)0x0;
            puVar2 = (uint *)puRam2013db80[1];
LAB_0c976e58:
            puVar9 = puRam2013db80;
            puRam2013db78[(uint)puVar2 & (uint)pbVar8] = 0x2013db80;
            uVar3 = (uint)puVar2 & (uint)pbVar8;
            puVar2 = (uint *)*puVar9;
            while (puVar16 = puVar2, in_r12 = puVar10, puVar16 != (uint *)0x0) {
              uVar17 = puVar16[1] & (uint)pbVar8;
              if (uVar17 != uVar3) {
                if (puRam2013db78[uVar17] == 0) {
                  puRam2013db78[uVar17] = (uint)puVar9;
                }
                else {
                  *puVar9 = *puVar16;
                  *puVar16 = *(uint *)puRam2013db78[uVar17];
                  *(uint **)puRam2013db78[uVar17] = puVar16;
                  uVar17 = uVar3;
                  puVar16 = puVar9;
                }
              }
              uVar3 = uVar17;
              puVar9 = puVar16;
              puVar2 = (uint *)*puVar16;
            }
          }
LAB_0c976832:
          puVar2 = (uint *)puVar19[1];
          puVar9 = (uint *)((uint)puRam2013db7c & (uint)((int)puRam2013db7c + -1));
          puVar15 = (uint *)((int)puRam2013db7c + -1);
LAB_0c976842:
          puVar18 = puRam2013db7c;
          puVar14 = puRam2013db78;
          if (puVar9 == (uint *)0x0) goto LAB_0c976a86;
          if (puRam2013db7c <= puVar2) {
            puVar2 = (uint *)((int)puVar2 -
                             (int)puRam2013db7c * ((uint)puVar2 / (uint)puRam2013db7c));
          }
          puVar7 = (undefined4 *)puRam2013db78[(int)puVar2];
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c976a96;
LAB_0c97685e:
          puVar12 = (uint *)*puVar7;
          *puVar19 = (uint)puVar12;
          *puVar7 = puVar19;
        }
        else {
          in_r12 = (uint *)((int)puRam2013db7c + -1);
          puVar9 = (uint *)((uint)puRam2013db7c & (uint)in_r12);
          puVar15 = in_r12;
          if (puVar9 == (uint *)0x0) {
            puStack_160 = (uint *)((uint)puVar2 & (uint)in_r12);
LAB_0c974a2c:
            piVar11 = (int *)puRam2013db78[(int)puStack_160];
            if (piVar11 == (int *)0x0) goto LAB_0c976b58;
LAB_0c974a3a:
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c976b58;
            if (puVar9 == (uint *)0x0) {
              do {
                while (puVar14 = puStack_160, puVar2 != (uint *)piVar11[1]) {
                  if ((puStack_160 != (uint *)((uint)in_r12 & (uint)piVar11[1])) ||
                     (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c9769b4;
                }
                puVar12 = (uint *)piVar11[2];
                if (puVar12 == (uint *)*puVar16) goto LAB_0c974a7a;
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
            else {
              do {
                puVar12 = (uint *)piVar11[1];
                puVar14 = puVar9;
                if (puVar2 == puVar12) {
                  puVar12 = (uint *)*puVar16;
                  if (puVar12 == (uint *)piVar11[2]) goto LAB_0c974a7a;
                }
                else {
                  if (puRam2013db7c <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 -
                                      (int)puRam2013db7c * ((uint)puVar12 / (uint)puRam2013db7c));
                  }
                  if (puStack_160 != puVar12) break;
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
LAB_0c9769b4:
            puStack_160 = puVar14;
            fVar24 = (float)(uRam2013db84 + 1);
            fVar25 = (float)puRam2013db7c * fRam2013db88;
            if (fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25)))
            goto LAB_0c9769de;
            puVar9 = (uint *)((uint)puRam2013db7c & (uint)in_r12);
            goto LAB_0c976842;
          }
          puStack_160 = puVar2;
          if (puVar2 < puRam2013db7c) goto LAB_0c974a2c;
          puStack_160 = (uint *)((int)puVar2 -
                                (int)puRam2013db7c * ((uint)puVar2 / (uint)puRam2013db7c));
          piVar11 = (int *)puRam2013db78[(int)puStack_160];
          if (piVar11 != (int *)0x0) goto LAB_0c974a3a;
LAB_0c976b58:
          fVar24 = (float)(uRam2013db84 + 1);
          fVar25 = (float)puRam2013db7c * fRam2013db88;
          if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25)))
          goto LAB_0c976842;
LAB_0c9769de:
          puVar15 = (uint *)((int)puRam2013db7c * 2);
          if (puRam2013db7c < (uint *)0x3) {
            fVar25 = (float)FPRoundInt(fVar24 / fRam2013db88,0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (puVar16 < (uint *)((int)puVar15 + 1)) {
              puVar16 = (uint *)((int)puVar15 + 1);
            }
            puVar2 = (uint *)((int)puVar16 + -1);
            if (((uint)puVar2 & (uint)puVar16) == 0) goto LAB_0c976762;
LAB_0c976bd8:
            puVar16 = (uint *)FUN_0c14b6ec(puVar16);
LAB_0c976a12:
            if (puRam2013db7c < puVar16) goto LAB_0c976762;
            if (puVar16 < puRam2013db7c) goto LAB_0c976a1c;
            goto LAB_0c976832;
          }
          fVar25 = (float)FPRoundInt(fVar24 / fRam2013db88,0x20,1,0);
          puVar2 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar9 != (uint *)0x0) {
            puVar15 = (uint *)((int)puVar15 + 1);
          }
          puVar16 = puVar15;
          if (puVar15 < puVar2) {
            puVar16 = puVar2;
          }
          if (puVar16 != (uint *)0x1) {
            puVar2 = (uint *)((int)puVar16 + -1);
            if (((uint)puVar2 & (uint)puVar16) != 0) goto LAB_0c976bd8;
            goto LAB_0c976a12;
          }
          puVar16 = (uint *)0x2;
LAB_0c976a1c:
          puVar15 = puRam2013db7c;
          fVar25 = (float)FPRoundInt((float)uRam2013db84 / fRam2013db88,0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          puVar14 = puVar16;
          if (((uint *)0x2 < puRam2013db7c) &&
             (puVar2 = (uint *)((int)puRam2013db7c + -1), ((uint)puVar2 & (uint)puRam2013db7c) == 0)
             ) {
            if ((uint *)0x1 < puVar12) {
              puVar2 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar12 + -1)));
              puVar12 = (uint *)(1 << ((uint)puVar2 & 0xff));
              if (puVar16 < puVar12) goto LAB_0c976d18;
              goto LAB_0c976d1e;
            }
            puVar2 = puVar12;
            if (puVar12 <= puVar16) goto LAB_0c976a52;
            puVar14 = (uint *)0x1;
LAB_0c976d26:
            puVar2 = (uint *)FUN_0c689664((int)puVar14 * 4);
            puVar9 = puRam2013db78;
            bVar22 = puRam2013db78 != (uint *)0x0;
            puRam2013db78 = puVar2;
            if (bVar22) {
              FUN_0c688864(puVar9,(int)puRam2013db7c << 2);
            }
            pbVar8 = (byte *)0x0;
            puRam2013db7c = puVar14;
            *puRam2013db78 = 0;
            if (puVar14 == (uint *)0x1) {
              if (puRam2013db80 != (uint *)0x0) {
                puVar9 = (uint *)puRam2013db80[1];
LAB_0c97738a:
                puVar2 = puRam2013db80;
                puRam2013db78[(uint)puVar9 & (uint)pbVar8] = 0x2013db80;
                uVar3 = (uint)puVar9 & (uint)pbVar8;
                puVar9 = (uint *)*puVar2;
                while (puVar16 = puVar9, in_r12 = puVar10, puVar16 != (uint *)0x0) {
                  uVar17 = puVar16[1] & (uint)pbVar8;
                  if (uVar17 != uVar3) {
                    if (puRam2013db78[uVar17] == 0) {
                      puRam2013db78[uVar17] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar16;
                      *puVar16 = *(uint *)puRam2013db78[uVar17];
                      *(uint **)puRam2013db78[uVar17] = puVar16;
                      uVar17 = uVar3;
                      puVar16 = puVar2;
                    }
                  }
                  uVar3 = uVar17;
                  puVar2 = puVar16;
                  puVar9 = (uint *)*puVar16;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar8 = (byte *)((int)puRam2013db78 + iVar4);
                pbVar8[0] = 0;
                puVar2 = puRam2013db80;
                pbVar8[1] = 0;
                pbVar8[2] = 0;
                pbVar8[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar14 * 4 != iVar4);
              if (puRam2013db80 != (uint *)0x0) {
                pbVar8 = (byte *)((int)puVar14 + -1);
                puVar9 = (uint *)puRam2013db80[1];
                if (((uint)pbVar8 & (uint)puVar14) == 0) goto LAB_0c97738a;
                if (puVar14 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar14 * ((uint)puVar9 / (uint)puVar14));
                }
                puRam2013db78[(int)puVar9] = 0x2013db80;
LAB_0c976d94:
                puVar15 = puVar2;
                puVar16 = puVar9;
                puVar2 = (uint *)*puVar15;
                if (puVar2 != (uint *)0x0) {
                  while( true ) {
                    puVar9 = (uint *)puVar2[1];
                    if (puVar14 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar14 * ((uint)puVar9 / (uint)puVar14))
                      ;
                    }
                    if (puVar9 == puVar16) goto LAB_0c976d94;
                    if (puRam2013db78[(int)puVar9] == 0) break;
                    *puVar15 = *puVar2;
                    *puVar2 = *(uint *)puRam2013db78[(int)puVar9];
                    *(uint **)puRam2013db78[(int)puVar9] = puVar2;
                    puVar2 = (uint *)*puVar15;
                    if (puVar2 == (uint *)0x0) goto LAB_0c976832;
                  }
                  puRam2013db78[(int)puVar9] = (uint)puVar15;
                  goto LAB_0c976d94;
                }
              }
            }
            goto LAB_0c976832;
          }
          puVar12 = (uint *)FUN_0c14b6ec(puVar12);
          if (puVar16 < puVar12) {
LAB_0c976d18:
            puVar14 = puVar12;
            if (puVar15 <= puVar12) goto LAB_0c976832;
LAB_0c976d1e:
            cVar23 = SBORROW4((int)puVar14,0x40000000);
            cVar21 = (int)(puVar14 + -0x10000000) < 0;
            if ((uint *)0x3fffffff < puVar14) goto LAB_0c977512;
            goto LAB_0c976d26;
          }
LAB_0c976a52:
          puVar12 = puRam2013db78;
          if (puVar16 != (uint *)0x0) goto LAB_0c976d1e;
          if (puRam2013db78 == (uint *)0x0) {
            puVar14 = (uint *)0x0;
            puRam2013db78 = puVar16;
          }
          else {
            puRam2013db78 = puVar16;
            FUN_0c688864(puVar12,(int)puRam2013db7c << 2);
            puVar14 = puRam2013db78;
          }
          puVar15 = (uint *)0xffffffff;
          puVar2 = (uint *)puVar19[1];
          puVar18 = (uint *)0x0;
          puRam2013db7c = puVar16;
LAB_0c976a86:
          puVar2 = (uint *)((uint)puVar2 & (uint)puVar15);
          puVar7 = (undefined4 *)puVar14[(int)puVar2];
          puVar9 = (uint *)0x0;
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c97685e;
LAB_0c976a96:
          *puVar19 = (uint)puRam2013db80;
          puRam2013db80 = puVar19;
          puRam2013db78[(int)puVar2] = 0x2013db80;
          puVar2 = puRam2013db78;
          puVar12 = puVar9;
          if (*puVar19 != 0) {
            puVar16 = *(uint **)(*puVar19 + 4);
            if (puVar9 == (uint *)0x0) {
              puVar16 = (uint *)((uint)puVar16 & (uint)puVar15);
            }
            else if (puVar18 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
            }
            puRam2013db78[(int)puVar16] = (uint)puVar19;
            puVar12 = puVar2;
          }
        }
        uRam2013db84 = uRam2013db84 + 1;
        puVar14 = puStack_160;
LAB_0c974a7a:
        puStack_160 = puVar14;
        if (puVar10 == (uint *)0x0) goto LAB_0c974ac6;
        puVar20 = puVar20 + 7;
        puVar9 = puVar12;
        puVar19 = puVar10;
      } while ((uint *)&stack0xffffffec != puVar20);
      bVar1 = (byte)puVar10[5];
      puVar9 = (uint *)*puVar10;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar10[7],puVar10[5] & 0xfffffffe);
          FUN_0c688864(puVar10,0x24);
        }
        else {
          FUN_0c688864(puVar10,0x24);
        }
        if (puVar9 == (uint *)0x0) break;
        bVar1 = (byte)puVar9[5];
        puVar10 = puVar9;
        puVar9 = (uint *)*puVar9;
      }
LAB_0c974ac6:
      puVar9 = &uStack_30;
      if (puStack_15c != puVar9) goto LAB_0c975102;
LAB_0c974ad2:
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
      if ((int)(uStack_b0 << 0x1f) < 0) {
        FUN_0c688864(uStack_a8,uStack_b0 & 0xfffffffe);
      }
      if ((int)(uStack_cc << 0x1f) < 0) {
        FUN_0c688864(uStack_c4,uStack_cc & 0xfffffffe);
      }
      puVar20 = puRam2013db90;
      puVar10 = (uint *)0x0;
      uStack_11c = 0x6e;
      uStack_158 = CONCAT31((int3)uRam2cb3cf1c,8);
      bStack_154 = (byte)((uint)uRam2cb3cf1c >> 0x18);
      uStack_153 = 0;
      uStack_128 = CONCAT22(uStack_152,(ushort)bStack_154);
      uStack_12c = uStack_158;
      puStack_124 = puStack_150;
      puVar19 = (uint *)0x2013db8c;
      puStack_118 = &UNK_0ca31da1;
      puStack_114 = &UNK_0ca37945;
      uStack_110 = uStack_158;
      uStack_10c = uStack_128;
      puStack_108 = puStack_150;
      bStack_104 = 2;
      puVar9 = puStack_150;
      if (puRam2013db90 == (uint *)0x0) {
LAB_0c975240:
        puVar20 = auStack_100;
        puVar10 = (uint *)0x6e;
        puStack_15c = puVar20;
        puVar15 = puRam2013db90;
        do {
          puVar14 = puVar15;
          puRam2013db90 = puVar15;
          if (puVar15 != (uint *)0x0) {
            pbVar8 = (byte *)((int)puVar15 + -1);
            puVar9 = (uint *)((uint)puVar15 & (uint)pbVar8);
            if (puVar9 == (uint *)0x0) {
              puVar2 = (uint *)((uint)puVar10 & (uint)pbVar8);
            }
            else {
              puVar2 = puVar10;
              if (puVar15 <= puVar10) {
                puVar2 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
              }
            }
            puVar14 = (uint *)((int)puVar2 << 2);
            if (((int *)puRam2013db8c[(int)puVar2] != (int *)0x0) &&
               (piVar11 = *(int **)puRam2013db8c[(int)puVar2], piVar11 != (int *)0x0)) {
              if (puVar9 == (uint *)0x0) {
                do {
                  if (puVar10 == (uint *)piVar11[1]) {
                    puVar9 = (uint *)piVar11[2];
                    if (puVar10 == puVar9) goto joined_r0x0c975388;
                  }
                  else {
                    puVar9 = (uint *)((uint)piVar11[1] & (uint)pbVar8);
                    if (puVar2 != puVar9) break;
                  }
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
              else {
                do {
                  puVar9 = (uint *)piVar11[1];
                  if (puVar10 == puVar9) {
                    puVar9 = (uint *)piVar11[2];
                    if (puVar10 == puVar9) goto joined_r0x0c975388;
                  }
                  else {
                    if (puVar15 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15))
                      ;
                    }
                    if (puVar2 != puVar9) break;
                  }
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
            }
          }
          puVar16 = (uint *)FUN_0c689664(0x24);
          puVar2 = puVar16 + 2;
          if (puVar2 != (uint *)0x0) {
            uVar3 = puVar20[-6];
            puVar16[2] = puVar20[-7];
            uVar17 = puVar20[-5];
            puVar16[3] = uVar3;
            puVar16[4] = uVar17;
            if ((int)((uint)(byte)puVar20[-4] << 0x1f) < 0) {
              puVar9 = (uint *)puVar20[-3];
              puStack_160 = (uint *)puVar20[-2];
              if (puVar9 < (uint *)0xb) {
                *(byte *)(puVar16 + 5) = (byte)((int)puVar9 << 1);
                pbVar8 = (byte *)((int)puVar16 + 0x15);
                puStack_164 = puVar2;
              }
              else {
                cVar23 = SCARRY4((int)puVar9,0x11);
                cVar21 = (int)((int)puVar9 + 0x11) < 0;
                puStack_16c = puVar2;
                if ((uint *)0xffffffef < puVar9) goto LAB_0c977512;
                puStack_164 = (uint *)((uint)(puVar9 + 4) & 0xfffffff0);
                puStack_168 = puVar9;
                pbVar8 = (byte *)FUN_0c689664(puStack_164);
                puStack_16c[4] = (uint)puStack_168;
                puStack_16c[5] = (uint)pbVar8;
                puStack_16c[3] = (uint)puStack_164 | 1;
                puVar9 = puStack_168;
                puStack_164 = puStack_16c;
              }
              func_0x0ca00680(pbVar8,puStack_160,(byte *)((int)puVar9 + 1));
              puVar2 = puStack_164;
            }
            else {
              in_r12 = puVar16 + 5;
              uVar3 = puVar20[-3];
              uVar17 = puVar20[-2];
              *in_r12 = puVar20[-4];
              puVar16[6] = uVar3;
              puVar16[7] = uVar17;
            }
            puVar9 = (uint *)(uint)(byte)puVar20[-1];
            *(byte *)(puVar2 + 6) = (byte)puVar20[-1];
          }
          fVar25 = fRam2013db9c;
          fVar26 = (float)(uRam2013db98 + 1);
          fVar24 = (float)puVar15 * fRam2013db9c;
          puVar16[1] = (uint)puVar10;
          *puVar16 = 0;
          if (fVar26 == fVar24 || fVar26 < fVar24 != (NAN(fVar26) || NAN(fVar24))) {
            puVar12 = puRam2013db8c;
            if (puVar15 == (uint *)0x0) {
              puVar2 = (uint *)0x1;
              goto LAB_0c975872;
            }
LAB_0c975330:
            puVar7 = *(undefined4 **)((int)puVar12 + (int)puVar14);
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c9759a2;
LAB_0c97533a:
            puVar9 = (uint *)*puVar7;
            *puVar16 = (uint)puVar9;
            *puVar7 = puVar16;
          }
          else {
            puVar2 = (uint *)((int)puVar15 * 2);
            if (puVar15 < (uint *)0x3) {
              puVar2 = (uint *)((int)puVar2 + 1);
            }
            else if (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0) {
              puVar2 = (uint *)((int)puVar2 + 1);
            }
LAB_0c975872:
            fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (puVar14 < puVar2) {
              puVar14 = puVar2;
            }
            if (puVar14 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013db90) {
                puVar14 = (uint *)0x2;
                goto LAB_0c975b56;
              }
              puVar9 = (uint *)FUN_0c689664(8);
              if (puRam2013db8c != (uint *)0x0) {
                puVar14 = (uint *)0x2;
                puVar2 = puRam2013db8c;
                puRam2013db8c = puVar9;
                goto LAB_0c9758c0;
              }
              puRam2013db8c = puVar9;
              *puVar9 = 0;
              puVar14 = (uint *)0x2;
              puRam2013db90 = (uint *)0x2;
LAB_0c9758de:
              iVar4 = 4;
              do {
                pbVar8 = (byte *)((int)puRam2013db8c + iVar4);
                pbVar8[0] = 0;
                puVar9 = puRam2013db94;
                pbVar8[1] = 0;
                pbVar8[2] = 0;
                pbVar8[3] = 0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar14 * 4);
              if (puRam2013db94 != (uint *)0x0) {
                pbVar8 = (byte *)((int)puVar14 + -1);
                puVar2 = (uint *)puRam2013db94[1];
                if (((uint)pbVar8 & (uint)puVar14) != 0) {
                  if (puVar14 <= puVar2) {
                    puVar2 = (uint *)((int)puVar2 - (int)puVar14 * ((uint)puVar2 / (uint)puVar14));
                  }
                  puRam2013db8c[(int)puVar2] = 0x2013db94;
                  puVar15 = (uint *)*puVar9;
joined_r0x0c97591c:
                  puVar12 = puVar9;
                  in_r12 = puVar10;
                  if (puVar15 != (uint *)0x0) {
                    do {
                      puVar9 = puVar15;
                      puVar18 = (uint *)puVar9[1];
                      if (puVar14 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puVar14 * ((uint)puVar18 / (uint)puVar14));
                      }
                      if (puVar18 != puVar2) {
                        if (puRam2013db8c[(int)puVar18] != 0) goto code_r0x0c97593e;
                        puRam2013db8c[(int)puVar18] = (uint)puVar12;
                      }
                      puVar15 = (uint *)*puVar9;
                      puVar12 = puVar9;
                      puVar2 = puVar18;
                      if ((uint *)*puVar9 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c97597e;
                }
LAB_0c976262:
                puVar9 = puRam2013db94;
                puRam2013db8c[(uint)puVar2 & (uint)pbVar8] = 0x2013db94;
                in_r12 = (uint *)*puVar9;
                uVar3 = (uint)puVar2 & (uint)pbVar8;
                puVar15 = in_r12;
                puVar2 = puRam2013db8c;
                while (puVar14 = puVar15, puRam2013db8c = puVar2, puVar14 != (uint *)0x0) {
                  uVar17 = puVar14[1] & (uint)pbVar8;
                  if (uVar17 != uVar3) {
                    if (puVar2[uVar17] == 0) {
                      puVar2[uVar17] = (uint)puVar9;
                      in_r12 = puVar2;
                    }
                    else {
                      *puVar9 = *puVar14;
                      in_r12 = (uint *)puRam2013db8c[uVar17];
                      *puVar14 = *in_r12;
                      *(uint **)puRam2013db8c[uVar17] = puVar14;
                      puVar14 = puVar9;
                      uVar17 = uVar3;
                    }
                  }
                  uVar3 = uVar17;
                  puVar2 = puRam2013db8c;
                  puVar9 = puVar14;
                  puVar15 = (uint *)*puVar14;
                }
              }
            }
            else {
              puVar2 = (uint *)((int)puVar14 + -1);
              if (((uint)puVar2 & (uint)puVar14) != 0) {
                puVar14 = (uint *)FUN_0c14b6ec(puVar14);
              }
              if (puRam2013db90 < puVar14) {
                cVar23 = SBORROW4((int)puVar14,0x40000000);
                cVar21 = (int)(puVar14 + -0x10000000) < 0;
                puVar15 = puRam2013db90;
                if ((uint *)0x3fffffff < puVar14) goto LAB_0c977512;
                puVar9 = (uint *)FUN_0c689664((int)puVar14 << 2);
                bVar22 = puRam2013db8c != (uint *)0x0;
                puVar2 = puRam2013db8c;
                puRam2013db8c = puVar9;
                if (bVar22) {
LAB_0c9758c0:
                  FUN_0c688864(puVar2,(int)puRam2013db90 << 2);
                }
                puRam2013db90 = puVar14;
                *puRam2013db8c = 0;
                if (puVar14 != (uint *)0x1) goto LAB_0c9758de;
                puVar9 = puRam2013db94;
                if (puRam2013db94 != (uint *)0x0) {
                  pbVar8 = (byte *)0x0;
                  puVar2 = (uint *)puRam2013db94[1];
                  goto LAB_0c976262;
                }
              }
              else {
LAB_0c975b56:
                puVar2 = puVar14;
                puVar15 = puRam2013db90;
                if (puVar2 < puRam2013db90) {
                  fVar25 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
                  puVar14 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
                  if ((puRam2013db90 < (uint *)0x3) ||
                     (((uint)((int)puRam2013db90 + -1) & (uint)puRam2013db90) != 0)) {
                    puVar14 = (uint *)FUN_0c14b6ec();
                    if (puVar2 < puVar14) {
LAB_0c975c84:
                      puVar2 = puVar14;
                      if (puVar15 <= puVar14) goto LAB_0c97597e;
                    }
                    else {
LAB_0c97649a:
                      puVar14 = puRam2013db8c;
                      if (puVar2 == (uint *)0x0) {
                        if (puRam2013db8c == (uint *)0x0) {
                          puVar12 = (uint *)0x0;
                          puRam2013db8c = puVar2;
                        }
                        else {
                          puRam2013db8c = puVar2;
                          FUN_0c688864(puVar14,(int)puRam2013db90 << 2);
                          puVar12 = puRam2013db8c;
                        }
                        puVar15 = (uint *)0x0;
                        puVar14 = (uint *)((int)puVar10 << 2);
                        puRam2013db90 = puVar2;
                        goto LAB_0c975330;
                      }
                    }
LAB_0c975b9c:
                    cVar23 = SBORROW4((int)puVar2,0x40000000);
                    cVar21 = (int)(puVar2 + -0x10000000) < 0;
                    if ((uint *)0x3fffffff < puVar2) goto LAB_0c977512;
                  }
                  else {
                    if ((uint *)0x1 < puVar14) {
                      puVar9 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar14 + -1)));
                      puVar14 = (uint *)(1 << ((uint)puVar9 & 0xff));
                      if (puVar2 < puVar14) goto LAB_0c975c84;
                      goto LAB_0c975b9c;
                    }
                    if (puVar14 <= puVar2) goto LAB_0c97649a;
                    puVar2 = (uint *)0x1;
                  }
                  puStack_160 = puVar2;
                  puVar15 = (uint *)FUN_0c689664((int)puVar2 * 4);
                  puVar9 = puRam2013db8c;
                  bVar22 = puRam2013db8c != (uint *)0x0;
                  puRam2013db8c = puVar15;
                  if (bVar22) {
                    FUN_0c688864(puVar9,(int)puRam2013db90 << 2);
                  }
                  pbVar8 = (byte *)0x0;
                  puRam2013db90 = puStack_160;
                  *puRam2013db8c = 0;
                  if (puStack_160 == (uint *)0x1) {
                    puVar9 = puRam2013db94;
                    if (puRam2013db94 != (uint *)0x0) {
                      puVar2 = (uint *)puRam2013db94[1];
                      goto LAB_0c977220;
                    }
                  }
                  else {
                    iVar4 = 4;
                    do {
                      pbVar8 = (byte *)((int)puRam2013db8c + iVar4);
                      pbVar8[0] = 0;
                      puVar15 = puRam2013db94;
                      pbVar8[1] = 0;
                      pbVar8[2] = 0;
                      pbVar8[3] = 0;
                      iVar4 = iVar4 + 4;
                    } while ((int)puVar2 * 4 - iVar4 != 0);
                    puVar9 = puRam2013db94;
                    if (puRam2013db94 != (uint *)0x0) {
                      pbVar8 = (byte *)((int)puStack_160 + -1);
                      puVar2 = (uint *)puRam2013db94[1];
                      if (((uint)pbVar8 & (uint)puStack_160) != 0) {
                        if (puStack_160 <= puVar2) {
                          puVar2 = (uint *)((int)puVar2 -
                                           (int)puStack_160 * ((uint)puVar2 / (uint)puStack_160));
                        }
                        puRam2013db8c[(int)puVar2] = 0x2013db94;
                        in_r12 = (uint *)*puVar15;
                        puVar14 = in_r12;
joined_r0x0c975c20:
                        puVar9 = puVar15;
                        if (puVar14 != (uint *)0x0) {
                          do {
                            puVar9 = puVar14;
                            puVar14 = puRam2013db8c;
                            puVar12 = (uint *)puVar9[1];
                            if (puStack_160 <= puVar12) {
                              in_r12 = (uint *)((uint)puVar12 / (uint)puStack_160);
                              puVar12 = (uint *)((int)puVar12 - (int)puStack_160 * (int)in_r12);
                            }
                            if (puVar12 != puVar2) {
                              if (puRam2013db8c[(int)puVar12] != 0) goto code_r0x0c975c38;
                              puRam2013db8c[(int)puVar12] = (uint)puVar15;
                              in_r12 = puVar14;
                            }
                            puVar14 = (uint *)*puVar9;
                            puVar15 = puVar9;
                            puVar2 = puVar12;
                            if ((uint *)*puVar9 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c97597e;
                      }
LAB_0c977220:
                      puVar9 = puRam2013db94;
                      puRam2013db8c[(uint)puVar2 & (uint)pbVar8] = 0x2013db94;
                      in_r12 = (uint *)*puVar9;
                      uVar3 = (uint)puVar2 & (uint)pbVar8;
                      puVar15 = in_r12;
                      puVar2 = puRam2013db8c;
                      while (puVar14 = puVar15, puRam2013db8c = puVar2, puVar14 != (uint *)0x0) {
                        uVar17 = puVar14[1] & (uint)pbVar8;
                        if (uVar17 != uVar3) {
                          if (puVar2[uVar17] == 0) {
                            puVar2[uVar17] = (uint)puVar9;
                            in_r12 = puVar2;
                          }
                          else {
                            *puVar9 = *puVar14;
                            in_r12 = (uint *)puRam2013db8c[uVar17];
                            *puVar14 = *in_r12;
                            *(uint **)puRam2013db8c[uVar17] = puVar14;
                            puVar14 = puVar9;
                            uVar17 = uVar3;
                          }
                        }
                        uVar3 = uVar17;
                        puVar2 = puRam2013db8c;
                        puVar9 = puVar14;
                        puVar15 = (uint *)*puVar14;
                      }
                    }
                  }
                }
              }
            }
LAB_0c97597e:
            puVar15 = puRam2013db90;
            puVar12 = puRam2013db8c;
            if (((uint)((int)puRam2013db90 + -1) & (uint)puRam2013db90) == 0) {
              puVar10 = (uint *)((uint)puVar10 & (uint)((int)puRam2013db90 + -1));
LAB_0c9759f4:
              puVar14 = (uint *)((int)puVar10 << 2);
              goto LAB_0c975330;
            }
            if (puVar10 < puRam2013db90) goto LAB_0c9759f4;
            iVar4 = (int)puVar10 - (int)puRam2013db90 * ((uint)puVar10 / (uint)puRam2013db90);
            puVar14 = (uint *)(iVar4 * 4);
            puVar7 = (undefined4 *)puRam2013db8c[iVar4];
            if (puVar7 != (undefined4 *)0x0) goto LAB_0c97533a;
LAB_0c9759a2:
            puVar10 = puVar16;
            *puVar16 = (uint)puRam2013db94;
            puRam2013db94 = puVar10;
            pbVar8 = (byte *)((int)puVar12 + (int)puVar14);
            pbVar8[0] = 0x94;
            puVar10 = puRam2013db8c;
            pbVar8[1] = 0xdb;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            if (*puVar16 != 0) {
              puVar9 = *(uint **)(*puVar16 + 4);
              if (((uint)puVar15 & (uint)((int)puVar15 + -1)) == 0) {
                puVar9 = (uint *)((uint)puVar9 & (uint)((int)puVar15 + -1));
              }
              else if (puVar15 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
              }
              puRam2013db8c[(int)puVar9] = (uint)puVar16;
              puVar9 = puVar10;
            }
          }
          uRam2013db98 = uRam2013db98 + 1;
joined_r0x0c975388:
          if (puVar20 == puStack_15c) goto LAB_0c974c8e;
          puVar20 = puVar20 + 7;
          puVar10 = (uint *)puVar20[-7];
          puVar15 = puRam2013db90;
        } while( true );
      }
      do {
        puVar9 = puRam2013db8c;
        puRam2013db8c[(int)puVar10] = 0;
        puVar14 = puRam2013db94;
        puVar10 = (uint *)((int)puVar10 + 1);
      } while (puVar20 != puVar10);
      puRam2013db94 = (uint *)0x0;
      uRam2013db98 = 0;
      if (puVar14 == (uint *)0x0) goto LAB_0c975240;
      puVar14[2] = 0x6e;
      puVar14[3] = (uint)&UNK_0ca31da1;
      puVar14[4] = (uint)&UNK_0ca37945;
      FUN_0c15daf8(puVar14 + 5,&uStack_110);
      *(byte *)(puVar14 + 8) = bStack_104;
      puVar9 = (uint *)puVar14[2];
      puVar16 = (uint *)*puVar14;
      puVar14[1] = (uint)puVar9;
      puVar15 = puVar14;
      if (puRam2013db90 == (uint *)0x0) {
        fVar25 = (float)FPRoundInt((float)(uRam2013db98 + 1) / fRam2013db9c,0x20,1,0);
        puVar10 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (puVar10 < (uint *)0x2) {
          puVar9 = (uint *)FUN_0c689664(8);
          if (puRam2013db8c != (uint *)0x0) {
            puVar10 = (uint *)0x2;
            puVar20 = puRam2013db8c;
            puRam2013db8c = puVar9;
            goto LAB_0c975e62;
          }
          puVar10 = (uint *)0x2;
          puRam2013db8c = puVar9;
          *puVar9 = 0;
          puRam2013db90 = (uint *)0x2;
LAB_0c975e7e:
          iVar4 = 4;
          do {
            pbVar8 = (byte *)((int)puRam2013db8c + iVar4);
            pbVar8[0] = 0;
            puVar9 = puRam2013db94;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)puVar10 * 4);
          if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
          pbVar8 = (byte *)((int)puVar10 + -1);
          puVar20 = (uint *)puRam2013db94[1];
          if (((uint)pbVar8 & (uint)puVar10) != 0) {
            if (puVar10 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar10 * ((uint)puVar20 / (uint)puVar10));
            }
            puRam2013db8c[(int)puVar20] = 0x2013db94;
            puVar2 = (uint *)*puVar9;
            while (puVar15 = puVar2, puVar15 != (uint *)0x0) {
              puVar12 = (uint *)puVar15[1];
              if (puVar10 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)puVar10 * ((uint)puVar12 / (uint)puVar10));
              }
              if (puVar12 == puVar20) {
LAB_0c975efe:
                puVar2 = (uint *)*puVar15;
                puVar20 = puVar12;
                puVar9 = puVar15;
              }
              else {
                if (puRam2013db8c[(int)puVar12] == 0) {
                  puRam2013db8c[(int)puVar12] = (uint)puVar9;
                  goto LAB_0c975efe;
                }
                *puVar9 = *puVar15;
                *puVar15 = *(uint *)puRam2013db8c[(int)puVar12];
                *(uint **)puRam2013db8c[(int)puVar12] = puVar15;
                puVar2 = (uint *)*puVar9;
              }
            }
            goto LAB_0c975f06;
          }
        }
        else {
          if (puVar10 == (uint *)0x0) {
            puVar10 = (uint *)0x1;
          }
          puVar2 = (uint *)((int)puVar10 + -1);
          if (((uint)puVar2 & (uint)puVar10) != 0) goto LAB_0c975fb4;
LAB_0c975e48:
          cVar23 = SBORROW4((int)puVar10,0x40000000);
          cVar21 = (int)(puVar10 + -0x10000000) < 0;
          if ((uint *)0x3fffffff < puVar10) goto LAB_0c977512;
          puVar9 = (uint *)FUN_0c689664((int)puVar10 << 2);
          bVar22 = puRam2013db8c != (uint *)0x0;
          puVar20 = puRam2013db8c;
          puRam2013db8c = puVar9;
          if (bVar22) {
LAB_0c975e62:
            FUN_0c688864(puVar20,(int)puRam2013db90 << 2);
          }
          pbVar8 = (byte *)0x0;
          puRam2013db90 = puVar10;
          *puRam2013db8c = 0;
          if (puVar10 != (uint *)0x1) goto LAB_0c975e7e;
          if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
          puVar20 = (uint *)puRam2013db94[1];
        }
        puVar9 = puRam2013db94;
        puRam2013db8c[(uint)puVar20 & (uint)pbVar8] = 0x2013db94;
        uVar3 = (uint)puVar20 & (uint)pbVar8;
        puVar20 = (uint *)*puVar9;
        while (puVar10 = puVar20, puVar10 != (uint *)0x0) {
          uVar17 = puVar10[1] & (uint)pbVar8;
          if (uVar17 != uVar3) {
            if (puRam2013db8c[uVar17] == 0) {
              puRam2013db8c[uVar17] = (uint)puVar9;
            }
            else {
              *puVar9 = *puVar10;
              *puVar10 = *(uint *)puRam2013db8c[uVar17];
              *(uint **)puRam2013db8c[uVar17] = puVar10;
              puVar10 = puVar9;
              uVar17 = uVar3;
            }
          }
          uVar3 = uVar17;
          puVar9 = puVar10;
          puVar20 = (uint *)*puVar10;
        }
        goto LAB_0c975f06;
      }
      in_r12 = (uint *)((int)puRam2013db90 + -1);
      uVar3 = (uint)puRam2013db90 & (uint)in_r12;
      if (uVar3 == 0) {
        puVar20 = (uint *)((uint)puVar9 & (uint)in_r12);
      }
      else {
        puVar20 = puVar9;
        if (puRam2013db90 <= puVar9) {
          puVar20 = (uint *)((int)puVar9 - (int)puRam2013db90 * ((uint)puVar9 / (uint)puRam2013db90)
                            );
        }
      }
      puVar12 = puRam2013db90;
      puVar2 = puRam2013db8c;
      if (((int *)puRam2013db8c[(int)puVar20] == (int *)0x0) ||
         (piVar11 = *(int **)puRam2013db8c[(int)puVar20], piVar11 == (int *)0x0)) {
        fVar24 = (float)(uRam2013db98 + 1);
        fVar25 = (float)puRam2013db90 * fRam2013db9c;
        if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) goto LAB_0c975f18;
      }
      else {
        if (uVar3 == 0) {
          do {
            while (puVar9 != (uint *)piVar11[1]) {
              if ((puVar20 != (uint *)((uint)in_r12 & (uint)piVar11[1])) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c9760d4;
            }
            if (piVar11[2] == puVar14[2]) goto LAB_0c974c4a;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (uint *)piVar11[1];
            if (puVar9 == puVar10) {
              if (puVar14[2] == piVar11[2]) goto LAB_0c974c4a;
            }
            else {
              if (puRam2013db90 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 -
                                  (int)puRam2013db90 * ((uint)puVar10 / (uint)puRam2013db90));
              }
              if (puVar20 != puVar10) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
LAB_0c9760d4:
        fVar24 = (float)(uRam2013db98 + 1);
        fVar25 = (float)puRam2013db90 * fRam2013db9c;
        if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) {
          uVar3 = (uint)puRam2013db90 & (uint)in_r12;
          goto LAB_0c975f18;
        }
      }
      puVar20 = (uint *)((int)puRam2013db90 * 2);
      if (puRam2013db90 < (uint *)0x3) {
        fVar25 = (float)FPRoundInt(fVar24 / fRam2013db9c,0x20,1,0);
        puVar10 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (puVar10 < (uint *)((int)puVar20 + 1)) {
          puVar10 = (uint *)((int)puVar20 + 1);
        }
        puVar2 = (uint *)((int)puVar10 + -1);
        if (((uint)puVar2 & (uint)puVar10) == 0) goto LAB_0c975e48;
LAB_0c975fb4:
        puVar10 = (uint *)FUN_0c14b6ec(puVar10);
LAB_0c975fc0:
        if (puRam2013db90 < puVar10) goto LAB_0c975e48;
        puVar12 = puRam2013db90;
        if (puRam2013db90 <= puVar10) goto LAB_0c975f0a;
      }
      else {
        fVar25 = (float)FPRoundInt(fVar24 / fRam2013db9c,0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (uVar3 != 0) {
          puVar20 = (uint *)((int)puVar20 + 1);
        }
        puVar10 = puVar20;
        if (puVar20 < puVar2) {
          puVar10 = puVar2;
        }
        if (puVar10 != (uint *)0x1) {
          puVar2 = (uint *)((int)puVar10 + -1);
          if (((uint)puVar2 & (uint)puVar10) != 0) goto LAB_0c975fb4;
          goto LAB_0c975fc0;
        }
        puVar10 = (uint *)0x2;
      }
      puVar12 = puRam2013db90;
      fVar25 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      puVar20 = puVar10;
      if ((puRam2013db90 < (uint *)0x3) ||
         (puVar2 = (uint *)((int)puRam2013db90 + -1), ((uint)puVar2 & (uint)puRam2013db90) != 0)) {
        puVar6 = (uint *)FUN_0c14b6ec(puVar18);
        puVar18 = puVar2;
        if (puVar10 < puVar6) {
LAB_0c9765d2:
          puVar20 = puVar6;
          if (puVar12 <= puVar6) goto LAB_0c975f06;
        }
        else {
LAB_0c975ff8:
          puVar12 = puRam2013db8c;
          puVar2 = puVar18;
          if (puVar10 == (uint *)0x0) {
            bVar22 = puRam2013db8c != (uint *)0x0;
            puVar2 = puRam2013db8c;
            puRam2013db8c = puVar10;
            if (bVar22) {
              FUN_0c688864(puVar12,(int)puRam2013db90 << 2);
              puVar2 = puRam2013db8c;
            }
            puVar12 = (uint *)0x0;
            in_r12 = (uint *)0xffffffff;
            puVar9 = (uint *)puVar14[1];
            puRam2013db90 = puVar10;
            goto LAB_0c97602a;
          }
        }
LAB_0c9765d8:
        cVar23 = SBORROW4((int)puVar20,0x40000000);
        cVar21 = (int)(puVar20 + -0x10000000) < 0;
        if ((uint *)0x3fffffff < puVar20) goto LAB_0c977512;
      }
      else {
        if ((uint *)0x1 < puVar18) {
          puVar2 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar18 + -1)));
          puVar6 = (uint *)(1 << ((uint)puVar2 & 0xff));
          if (puVar10 < puVar6) goto LAB_0c9765d2;
          goto LAB_0c9765d8;
        }
        if (puVar18 <= puVar10) goto LAB_0c975ff8;
        puVar20 = (uint *)0x1;
      }
      puVar10 = (uint *)FUN_0c689664((int)puVar20 * 4);
      puVar9 = puRam2013db8c;
      bVar22 = puRam2013db8c != (uint *)0x0;
      puRam2013db8c = puVar10;
      if (bVar22) {
        FUN_0c688864(puVar9,(int)puRam2013db90 << 2);
      }
      pbVar8 = (byte *)0x0;
      puRam2013db90 = puVar20;
      *puRam2013db8c = 0;
      if (puVar20 == (uint *)0x1) {
        if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
        puVar10 = (uint *)puRam2013db94[1];
      }
      else {
        iVar4 = 4;
        do {
          pbVar8 = (byte *)((int)puRam2013db8c + iVar4);
          pbVar8[0] = 0;
          puVar9 = puRam2013db94;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar20 * 4 != iVar4);
        if (puRam2013db94 == (uint *)0x0) goto LAB_0c975f06;
        pbVar8 = (byte *)((int)puVar20 + -1);
        puVar10 = (uint *)puRam2013db94[1];
        if (((uint)pbVar8 & (uint)puVar20) != 0) {
          if (puVar20 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)puVar20 * ((uint)puVar10 / (uint)puVar20));
          }
          puRam2013db8c[(int)puVar10] = 0x2013db94;
          puVar2 = (uint *)*puVar9;
          while (puVar15 = puVar2, puVar15 != (uint *)0x0) {
            puVar12 = (uint *)puVar15[1];
            if (puVar20 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar20 * ((uint)puVar12 / (uint)puVar20));
            }
            if (puVar12 != puVar10) {
              if (puRam2013db8c[(int)puVar12] == 0) {
                puRam2013db8c[(int)puVar12] = (uint)puVar9;
              }
              else {
                *puVar9 = *puVar15;
                *puVar15 = *(uint *)puRam2013db8c[(int)puVar12];
                *(uint **)puRam2013db8c[(int)puVar12] = puVar15;
                puVar15 = puVar9;
                puVar12 = puVar10;
              }
            }
            puVar10 = puVar12;
            puVar9 = puVar15;
            puVar2 = (uint *)*puVar15;
          }
          goto LAB_0c975f06;
        }
      }
      puVar9 = puRam2013db94;
      puVar10 = (uint *)((uint)puVar10 & (uint)pbVar8);
      puRam2013db8c[(int)puVar10] = 0x2013db94;
      puVar20 = (uint *)*puVar9;
      if (puVar20 != (uint *)0x0) goto LAB_0c977434;
LAB_0c975f06:
      puVar12 = (uint *)puVar19[1];
LAB_0c975f0a:
      in_r12 = (uint *)((int)puVar12 + -1);
      puVar9 = (uint *)puVar14[1];
      uVar3 = (uint)puVar12 & (uint)in_r12;
      puVar2 = (uint *)*puVar19;
LAB_0c975f18:
      if (uVar3 == 0) {
LAB_0c97602a:
        puVar9 = (uint *)((uint)puVar9 & (uint)in_r12);
        puVar20 = (uint *)puVar2[(int)puVar9];
        uVar3 = 0;
      }
      else {
        if (puVar12 <= puVar9) {
          puVar9 = (uint *)((int)puVar9 - (int)puVar12 * ((uint)puVar9 / (uint)puVar12));
        }
        puVar20 = (uint *)puVar2[(int)puVar9];
      }
      if (puVar20 == (uint *)0x0) {
        *puVar14 = puVar19[2];
        puVar19[2] = (uint)puVar14;
        *(undefined4 *)(*puVar19 + (int)puVar9 * 4) = 0x2013db94;
        if (*puVar14 != 0) {
          puVar9 = *(uint **)(*puVar14 + 4);
          if (uVar3 == 0) {
            puVar9 = (uint *)((uint)puVar9 & (uint)in_r12);
          }
          else if (puVar12 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar12 * ((uint)puVar9 / (uint)puVar12));
          }
          *(uint **)(*puVar19 + (int)puVar9 * 4) = puVar14;
        }
      }
      else {
        *puVar14 = *puVar20;
        *puVar20 = (uint)puVar14;
      }
      puVar19[3] = puVar19[3] + 1;
LAB_0c974c4a:
      if (puVar16 != (uint *)0x0) {
        bVar1 = (byte)puVar16[5];
        puVar9 = (uint *)*puVar16;
        while( true ) {
          puVar20 = puVar9;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
            FUN_0c688864(puVar16,0x24);
          }
          else {
            FUN_0c688864(puVar16,0x24);
          }
          if (puVar20 == (uint *)0x0) break;
          bVar1 = (byte)puVar20[5];
          puVar9 = (uint *)*puVar20;
          puVar16 = puVar20;
        }
      }
      puStack_15c = auStack_100;
LAB_0c974c8e:
      if ((int)(uStack_110 << 0x1f) < 0) {
        FUN_0c688864(puStack_108,uStack_110 & 0xfffffffe);
      }
      puVar20 = puRam2013db68;
      puVar10 = (uint *)0x0;
      in_r12 = (uint *)0x2cbfaec0;
      uStack_147 = uRam2cb40908;
      uStack_14c = CONCAT31((int3)uRam2cb40904,10);
      uStack_148 = (undefined1)((uint)uRam2cb40904 >> 0x18);
      uStack_146 = 0;
      puStack_e0 = &UNK_0ca31ea9;
      *puStack_15c = uStack_14c;
      puStack_15c[1] = CONCAT13(uStack_145,(uint3)CONCAT11(uRam2cb40908,uStack_148));
      puStack_15c[2] = uStack_144;
      uStack_13b = 0;
      uStack_140 = CONCAT31((int3)uRam2cbfaec0,8);
      bStack_13c = (byte)((uint)uRam2cbfaec0 >> 0x18);
      uStack_dc = 0;
      uStack_e8 = CONCAT22(uStack_13a,(ushort)bStack_13c);
      puStack_f4 = &UNK_0ca31e79;
      uStack_ec = uStack_140;
      uStack_e4 = uStack_138;
      uStack_f0 = 0;
      if (puRam2013db68 != (uint *)0x0) {
        do {
          puRam2013db64[(int)puVar10] = 0;
          puVar9 = puRam2013db6c;
          puVar10 = (uint *)((int)puVar10 + 1);
        } while (puVar20 != puVar10);
        puRam2013db6c = (uint *)0x0;
        uRam2013db70 = 0;
        if (puVar9 != (uint *)0x0) {
          puVar19 = (uint *)0x5bd1e995;
LAB_0c974d2e:
          puVar15 = puVar9 + 2;
          FUN_0c15daf8(puVar15,puStack_15c);
          puVar2 = puStack_15c;
          puVar9[5] = puStack_15c[3];
          *(byte *)(puVar9 + 6) = (byte)puStack_15c[4];
          puVar20 = (uint *)*puVar9;
          if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
            uVar3 = puVar9[3];
            puVar10 = (uint *)puVar9[4];
          }
          else {
            uVar3 = (uint)(byte)((byte)*puVar15 >> 1);
            puVar10 = (uint *)((int)puVar9 + 9);
          }
          uVar17 = uVar3;
          if (3 < uVar3) {
            puVar16 = (uint *)((int)puVar10 + (uVar3 - 4 & 0xfffffffc) + 4);
            uVar13 = uVar3;
            do {
              puVar14 = puVar10 + 1;
              uVar13 = uVar13 * 0x5bd1e995 ^
                       (*puVar10 * 0x5bd1e995 ^ *puVar10 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar10 = puVar14;
            } while (puVar14 != puVar16);
            uVar17 = uVar3 & 3;
            uVar3 = uVar13;
            puVar10 = puVar16;
          }
          if (uVar17 == 2) {
LAB_0c97687c:
            uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar10 + 1) << 8;
LAB_0c974da4:
            uVar3 = ((byte)*puVar10 ^ uVar3) * 0x5bd1e995;
          }
          else {
            if (uVar17 == 3) {
              uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar10 + 2) << 0x10;
              goto LAB_0c97687c;
            }
            if (uVar17 == 1) goto LAB_0c974da4;
          }
          uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
          puVar14 = (uint *)(uVar3 ^ uVar3 >> 0xf);
          puVar9[1] = (uint)puVar14;
          puVar16 = puRam2013db68;
          if (puRam2013db68 == (uint *)0x0) {
            fVar25 = (float)(uRam2013db70 + 1);
            if ((int)((uint)(fRam2013db74 * 0.0 < fVar25) << 0x1f) < 0) {
              puVar15 = (uint *)0x0;
LAB_0c976b36:
              puVar14 = (uint *)((int)puVar15 + 1);
            }
            else {
              puVar14 = (uint *)0x1;
            }
            fVar25 = (float)FPRoundInt(fVar25 / fRam2013db74,0x20,1,0);
            puVar15 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (puVar15 < puVar14) {
              puVar15 = puVar14;
            }
            if (puVar15 == (uint *)0x1) {
              if ((uint *)0x1 < puVar16) {
                puVar15 = (uint *)0x2;
                goto LAB_0c9768f2;
              }
              puStack_160 = puVar2;
              puStack_15c = puVar9;
              puVar9 = (uint *)FUN_0c689664(8);
              if (puRam2013db64 != (uint *)0x0) {
                puVar15 = (uint *)0x2;
                puVar10 = puRam2013db64;
                puRam2013db64 = puVar9;
                goto LAB_0c974ef6;
              }
              puVar15 = (uint *)0x2;
              puRam2013db64 = puVar9;
              *puVar9 = 0;
              puRam2013db68 = (uint *)0x2;
LAB_0c974f1a:
              iVar4 = 4;
              do {
                pbVar8 = (byte *)((int)puRam2013db64 + iVar4);
                pbVar8[0] = 0;
                puVar10 = puRam2013db6c;
                pbVar8[1] = 0;
                pbVar8[2] = 0;
                pbVar8[3] = 0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar15 * 4);
              puVar9 = puStack_15c;
              puVar2 = puStack_160;
              puVar6 = puRam2013db68;
              if (puRam2013db6c != (uint *)0x0) {
                pbVar8 = (byte *)((int)puVar15 + -1);
                puVar16 = (uint *)puRam2013db6c[1];
                if (((uint)pbVar8 & (uint)puVar15) != 0) {
                  if (puVar15 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar15 * ((uint)puVar16 / (uint)puVar15)
                                      );
                  }
                  puRam2013db64[(int)puVar16] = 0x2013db6c;
                  puVar14 = (uint *)*puVar10;
joined_r0x0c974f5a:
                  puVar6 = puRam2013db68;
                  if (puVar14 != (uint *)0x0) {
                    do {
                      puVar12 = (uint *)puVar14[1];
                      if (puVar15 <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
                      }
                      if (puVar12 != puVar16) {
                        if (puRam2013db64[(int)puVar12] != 0) goto code_r0x0c974f8e;
                        puRam2013db64[(int)puVar12] = (uint)puVar10;
                      }
                      puVar18 = (uint *)*puVar14;
                      puVar10 = puVar14;
                      puVar14 = puVar18;
                      puVar6 = puRam2013db68;
                      puVar16 = puVar12;
                      if (puVar18 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c974fce;
                }
LAB_0c976dee:
                puVar10 = puRam2013db6c;
                puRam2013db64[(uint)puVar16 & (uint)pbVar8] = 0x2013db6c;
                uVar3 = (uint)puVar16 & (uint)pbVar8;
                puVar9 = (uint *)*puVar10;
                while (puVar16 = puVar9, puVar9 = puStack_15c, puVar2 = puStack_160,
                      puVar6 = puRam2013db68, puVar16 != (uint *)0x0) {
                  uVar17 = puVar16[1] & (uint)pbVar8;
                  if (uVar17 != uVar3) {
                    if (puRam2013db64[uVar17] == 0) {
                      puRam2013db64[uVar17] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar16;
                      *puVar16 = *(uint *)puRam2013db64[uVar17];
                      *(uint **)puRam2013db64[uVar17] = puVar16;
                      puVar16 = puVar10;
                      uVar17 = uVar3;
                    }
                  }
                  uVar3 = uVar17;
                  puVar10 = puVar16;
                  puVar9 = (uint *)*puVar16;
                }
              }
            }
            else {
LAB_0c974ec6:
              if (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0) {
                puStack_160 = puVar2;
                puStack_15c = puVar9;
                puVar15 = (uint *)FUN_0c14b6ec(puVar15);
                puVar9 = puStack_15c;
                puVar2 = puStack_160;
                puVar16 = puRam2013db68;
              }
              if (puVar16 < puVar15) {
                cVar23 = SBORROW4((int)puVar15,0x40000000);
                cVar21 = (int)(puVar15 + -0x10000000) < 0;
                puStack_160 = puVar2;
                puStack_15c = puVar9;
                if (puVar15 < (uint *)0x40000000) {
                  puVar9 = (uint *)FUN_0c689664((int)puVar15 << 2);
                  bVar22 = puRam2013db64 != (uint *)0x0;
                  puVar10 = puRam2013db64;
                  puRam2013db64 = puVar9;
                  if (bVar22) {
LAB_0c974ef6:
                    FUN_0c688864(puVar10,(int)puRam2013db68 << 2);
                  }
                  pbVar8 = (byte *)0x0;
                  puRam2013db68 = puVar15;
                  *puRam2013db64 = 0;
                  if (puVar15 != (uint *)0x1) goto LAB_0c974f1a;
                  puVar9 = puStack_15c;
                  puVar2 = puStack_160;
                  puVar6 = puRam2013db68;
                  if (puRam2013db6c != (uint *)0x0) {
                    puVar16 = (uint *)puRam2013db6c[1];
                    goto LAB_0c976dee;
                  }
                  goto LAB_0c974fce;
                }
                goto LAB_0c977512;
              }
LAB_0c9768f2:
              puVar6 = puVar16;
              if (puVar15 < puVar16) goto LAB_0c9768f8;
            }
LAB_0c974fce:
            in_r12 = (uint *)((int)puVar6 + -1);
            puVar14 = (uint *)puVar9[1];
            puVar12 = (uint *)((uint)puVar6 & (uint)in_r12);
            puVar18 = puRam2013db64;
            puVar16 = puVar6;
            goto LAB_0c974fdc;
          }
          in_r12 = (uint *)((int)puRam2013db68 + -1);
          puVar12 = (uint *)((uint)puRam2013db68 & (uint)in_r12);
          puStack_160 = in_r12;
          if (puVar12 == (uint *)0x0) {
            puStack_15c = (uint *)((uint)in_r12 & (uint)puVar14);
LAB_0c974dd6:
            puVar7 = (undefined4 *)puRam2013db64[(int)puStack_15c];
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c976b06;
LAB_0c974de4:
            puVar18 = puStack_15c;
            puVar10 = (uint *)*puVar7;
            if (puVar10 == (uint *)0x0) goto LAB_0c976b06;
            puStack_168 = puVar2;
            puStack_174 = puRam2013db64;
            puStack_170 = puVar9;
            puStack_16c = in_r12;
            puStack_164 = puVar20;
            puStack_15c = puVar12;
            do {
              puVar20 = (uint *)puVar10[1];
              if (puVar14 != puVar20) {
                if (puStack_15c == (uint *)0x0) {
                  do {
                    if ((puVar18 != (uint *)((uint)puVar20 & (uint)puStack_160)) ||
                       (puVar10 = (uint *)*puVar10, puVar10 == (uint *)0x0)) goto LAB_0c974e5e;
                    puVar20 = (uint *)puVar10[1];
                  } while (puVar14 != puVar20);
                }
                else {
                  do {
                    if (puVar16 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar16 * ((uint)puVar20 / (uint)puVar16));
                    }
                    if ((puVar18 != puVar20) || (puVar10 = (uint *)*puVar10, puVar10 == (uint *)0x0)
                       ) goto LAB_0c974e5e;
                    puVar20 = (uint *)puVar10[1];
                  } while (puVar14 != puVar20);
                }
              }
              bVar1 = (byte)puVar10[2];
              in_r12 = (uint *)(bVar1 & 1);
              if ((bVar1 & 1) == 0) {
                uVar3 = (uint)(bVar1 >> 1);
                if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) goto LAB_0c9766b6;
                if (uVar3 != (byte)((byte)*puVar15 >> 1)) goto LAB_0c974e58;
                pbVar8 = (byte *)((int)puVar9 + 9);
LAB_0c9766ec:
                puVar20 = puStack_164;
                puVar12 = puStack_15c;
                puVar2 = puStack_168;
                if (uVar3 == 0) goto joined_r0x0c976718;
                pbVar8 = pbVar8 + -1;
                puVar6 = puVar10 + 2;
                while( true ) {
                  puVar6 = (uint *)((int)puVar6 + 1);
                  pbVar8 = pbVar8 + 1;
                  if (*(byte *)puVar6 != *pbVar8) break;
                  in_r12 = (uint *)((uVar3 - (int)puVar6) + -1);
                  if ((byte *)((int)puVar10 + 9) + (int)in_r12 == (byte *)0x0)
                  goto joined_r0x0c976718;
                }
              }
              else {
                uVar3 = puVar10[3];
                if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
LAB_0c9766b6:
                  if (puVar9[3] == uVar3) {
                    pbVar8 = (byte *)puVar9[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c9766ec;
                    uVar3 = puVar10[4];
                    goto LAB_0c974e4e;
                  }
                }
                else if (uVar3 == (byte)((byte)*puVar15 >> 1)) {
                  uVar3 = puVar10[4];
                  pbVar8 = (byte *)((int)puVar9 + 9);
LAB_0c974e4e:
                  iVar4 = FUN_0c130b48(uVar3,pbVar8);
                  puVar20 = puStack_164;
                  puVar12 = puStack_15c;
                  puVar2 = puStack_168;
                  if (iVar4 == 0) goto joined_r0x0c976718;
                }
              }
LAB_0c974e58:
              puVar10 = (uint *)*puVar10;
            } while (puVar10 != (uint *)0x0);
LAB_0c974e5e:
            fVar25 = (float)(uRam2013db70 + 1);
            fVar24 = (float)puVar16 * fRam2013db74;
            puVar18 = puStack_174;
            puVar9 = puStack_170;
            puVar2 = puStack_168;
            puVar20 = puStack_164;
            in_r12 = puStack_16c;
            puVar12 = puStack_15c;
            if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
            goto LAB_0c974e96;
LAB_0c974fdc:
            if (puVar12 == (uint *)0x0) goto LAB_0c976964;
            if (puVar16 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar16 * ((uint)puVar14 / (uint)puVar16));
            }
            puVar10 = (uint *)puVar18[(int)puVar14];
            if (puVar10 == (uint *)0x0) goto LAB_0c976976;
LAB_0c974ffa:
            *puVar9 = *puVar10;
            *puVar10 = (uint)puVar9;
          }
          else {
            puStack_15c = puVar14;
            if (puVar14 < puRam2013db68) goto LAB_0c974dd6;
            puStack_15c = (uint *)((int)puVar14 -
                                  (int)puRam2013db68 * ((uint)puVar14 / (uint)puRam2013db68));
            puVar7 = (undefined4 *)puRam2013db64[(int)puStack_15c];
            if (puVar7 != (undefined4 *)0x0) goto LAB_0c974de4;
LAB_0c976b06:
            fVar25 = (float)(uRam2013db70 + 1);
            puVar18 = puRam2013db64;
            if (-1 < (int)((uint)((float)puRam2013db68 * fRam2013db74 < fVar25) << 0x1f))
            goto LAB_0c974fdc;
LAB_0c974e96:
            puVar15 = (uint *)((int)puVar16 * 2);
            if (puVar16 < (uint *)0x3) goto LAB_0c976b36;
            fVar25 = (float)FPRoundInt(fVar25 / fRam2013db74,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (((uint)puStack_160 & (uint)puVar16) != 0) {
              puVar15 = (uint *)((int)puVar15 + 1);
            }
            if (puVar15 < puVar14) {
              puVar15 = puVar14;
            }
            if (puVar15 != (uint *)0x1) goto LAB_0c974ec6;
            puVar15 = (uint *)0x2;
LAB_0c9768f8:
            fVar25 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            puVar10 = puVar15;
            if (((uint *)0x2 < puVar16) && (((uint)((int)puVar16 + -1) & (uint)puVar16) == 0)) {
              if ((uint *)0x1 < puVar14) {
                puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar14 + -1)) & 0xff));
                if (puVar15 < puVar14) goto LAB_0c976c28;
                goto LAB_0c976c2e;
              }
              if (puVar14 <= puVar15) goto LAB_0c97692e;
              puVar10 = (uint *)0x1;
LAB_0c976c36:
              puStack_160 = puVar2;
              puStack_15c = puVar9;
              puVar2 = (uint *)FUN_0c689664((int)puVar10 * 4);
              puVar9 = puRam2013db64;
              bVar22 = puRam2013db64 != (uint *)0x0;
              puRam2013db64 = puVar2;
              if (bVar22) {
                FUN_0c688864(puVar9,(int)puRam2013db68 << 2);
              }
              pbVar8 = (byte *)0x0;
              puRam2013db68 = puVar10;
              *puRam2013db64 = 0;
              puVar9 = puStack_15c;
              puVar2 = puStack_160;
              if (puVar10 == (uint *)0x1) {
                puVar6 = puRam2013db68;
                if (puRam2013db6c != (uint *)0x0) {
                  puVar16 = (uint *)puRam2013db6c[1];
LAB_0c97745a:
                  puVar10 = puRam2013db6c;
                  puRam2013db64[(uint)puVar16 & (uint)pbVar8] = 0x2013db6c;
                  uVar3 = (uint)puVar16 & (uint)pbVar8;
                  puVar16 = (uint *)*puVar10;
                  while (puVar15 = puVar16, puVar6 = puRam2013db68, puVar15 != (uint *)0x0) {
                    uVar17 = puVar15[1] & (uint)pbVar8;
                    if (uVar17 != uVar3) {
                      if (puRam2013db64[uVar17] == 0) {
                        puRam2013db64[uVar17] = (uint)puVar10;
                      }
                      else {
                        *puVar10 = *puVar15;
                        *puVar15 = *(uint *)puRam2013db64[uVar17];
                        *(uint **)puRam2013db64[uVar17] = puVar15;
                        puVar15 = puVar10;
                        uVar17 = uVar3;
                      }
                    }
                    uVar3 = uVar17;
                    puVar10 = puVar15;
                    puVar16 = (uint *)*puVar15;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  pbVar8 = (byte *)((int)puRam2013db64 + iVar4);
                  pbVar8[0] = 0;
                  puVar15 = puRam2013db6c;
                  pbVar8[1] = 0;
                  pbVar8[2] = 0;
                  pbVar8[3] = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar10 * 4 - iVar4 != 0);
                puVar6 = puRam2013db68;
                if (puRam2013db6c != (uint *)0x0) {
                  pbVar8 = (byte *)((int)puVar10 + -1);
                  puVar16 = (uint *)puRam2013db6c[1];
                  if (((uint)pbVar8 & (uint)puVar10) == 0) goto LAB_0c97745a;
                  if (puVar10 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar10 * ((uint)puVar16 / (uint)puVar10)
                                      );
                  }
                  puRam2013db64[(int)puVar16] = 0x2013db6c;
                  puVar14 = (uint *)*puVar15;
                  puVar6 = puRam2013db68;
                  while (puVar12 = puVar14, puRam2013db68 = puVar6, puVar12 != (uint *)0x0) {
                    puVar18 = (uint *)puVar12[1];
                    if (puVar10 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar10 * ((uint)puVar18 / (uint)puVar10));
                    }
                    if (puVar18 != puVar16) {
                      if (puRam2013db64[(int)puVar18] == 0) {
                        puRam2013db64[(int)puVar18] = (uint)puVar15;
                      }
                      else {
                        *puVar15 = *puVar12;
                        *puVar12 = *(uint *)puRam2013db64[(int)puVar18];
                        *(uint **)puRam2013db64[(int)puVar18] = puVar12;
                        puVar12 = puVar15;
                        puVar18 = puVar16;
                      }
                    }
                    puVar16 = puVar18;
                    puVar6 = puRam2013db68;
                    puVar15 = puVar12;
                    puVar14 = (uint *)*puVar12;
                  }
                }
              }
              goto LAB_0c974fce;
            }
            puStack_160 = puVar2;
            puStack_15c = puVar9;
            puVar14 = (uint *)FUN_0c14b6ec(puVar14);
            puVar9 = puStack_15c;
            puVar2 = puStack_160;
            if (puVar15 < puVar14) {
LAB_0c976c28:
              puVar10 = puVar14;
              puVar6 = puRam2013db68;
              if (puVar16 <= puVar14) goto LAB_0c974fce;
LAB_0c976c2e:
              cVar23 = SBORROW4((int)puVar10,0x40000000);
              cVar21 = (int)(puVar10 + -0x10000000) < 0;
              if (puVar10 < (uint *)0x40000000) goto LAB_0c976c36;
              goto LAB_0c977512;
            }
LAB_0c97692e:
            puVar14 = puRam2013db64;
            if (puVar15 != (uint *)0x0) goto LAB_0c976c2e;
            bVar22 = puRam2013db64 != (uint *)0x0;
            puVar18 = puRam2013db64;
            puRam2013db64 = puVar15;
            if (bVar22) {
              puStack_160 = puVar2;
              puStack_15c = puVar9;
              FUN_0c688864(puVar14,(int)puRam2013db68 << 2);
              puVar18 = puRam2013db64;
              puVar9 = puStack_15c;
              puVar2 = puStack_160;
            }
            puVar16 = (uint *)0x0;
            in_r12 = (uint *)0xffffffff;
            puVar14 = (uint *)puVar9[1];
            puRam2013db68 = puVar15;
LAB_0c976964:
            puVar14 = (uint *)((uint)puVar14 & (uint)in_r12);
            puVar10 = (uint *)puVar18[(int)puVar14];
            puVar12 = (uint *)0x0;
            if (puVar10 != (uint *)0x0) goto LAB_0c974ffa;
LAB_0c976976:
            *puVar9 = (uint)puRam2013db6c;
            puRam2013db6c = puVar9;
            puRam2013db64[(int)puVar14] = 0x2013db6c;
            if (*puVar9 != 0) {
              puVar10 = *(uint **)(*puVar9 + 4);
              if (puVar12 == (uint *)0x0) {
                puVar10 = (uint *)((uint)puVar10 & (uint)in_r12);
              }
              else if (puVar16 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar16 * ((uint)puVar10 / (uint)puVar16));
              }
              puRam2013db64[(int)puVar10] = (uint)puVar9;
            }
          }
          uRam2013db70 = uRam2013db70 + 1;
          puVar12 = puStack_15c;
joined_r0x0c976718:
          puVar9 = puVar20;
          puStack_15c = puVar2 + 5;
          if (puVar9 == (uint *)0x0) {
            bVar22 = puStack_15c != (uint *)auStack_d8;
            puStack_160 = puStack_15c;
            puStack_15c = puVar12;
            if (bVar22) goto LAB_0c975390;
            goto LAB_0c975060;
          }
          if (puStack_15c == (uint *)auStack_d8) goto code_r0x0c97501e;
          goto LAB_0c974d2e;
        }
      }
      puStack_160 = puStack_15c;
LAB_0c975390:
      puVar20 = (uint *)((int)puStack_160 + 1);
      puVar9 = puVar20;
      if (-1 < (int)((uint)(byte)*puStack_160 << 0x1f)) goto LAB_0c975538;
LAB_0c9753a0:
      uVar17 = *(uint *)((int)puVar20 + 3);
      puVar9 = *(uint **)((int)puVar20 + 7);
      puVar2 = puVar20;
      uVar3 = uVar17;
      if (uVar17 < 4) goto LAB_0c97554c;
LAB_0c9753b0:
      puVar10 = (uint *)((int)puVar9 + (uVar17 - 4 & 0xfffffffc) + 4);
      puVar20 = puVar9;
      uVar13 = uVar17;
      do {
        puVar16 = puVar20 + 1;
        uVar13 = uVar13 * 0x5bd1e995 ^
                 (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar20 = puVar16;
      } while (puVar16 != puVar10);
      uVar3 = uVar17 & 3;
      if (uVar3 == 2) goto LAB_0c975558;
LAB_0c9753e6:
      if (uVar3 == 3) {
        uVar13 = uVar13 ^ (uint)*(byte *)((int)puVar10 + 2) << 0x10 ^
                 (uint)*(byte *)((int)puVar10 + 1) << 8;
      }
      else if (uVar3 != 1) goto LAB_0c9753f8;
      do {
        uVar13 = ((byte)*puVar10 ^ uVar13) * 0x5bd1e995;
LAB_0c9753f8:
        puVar16 = puRam2013db68;
        uVar3 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
        puVar15 = (uint *)(uVar3 ^ uVar3 >> 0xf);
        puVar20 = puStack_170;
        puVar10 = puStack_168;
        if (puRam2013db68 == (uint *)0x0) {
          puStack_15c = puRam2013db68;
        }
        else {
          in_r12 = (uint *)((int)puRam2013db68 + -1);
          puStack_164 = (uint *)((uint)puRam2013db68 & (uint)in_r12);
          if (puStack_164 == (uint *)0x0) {
            puVar19 = (uint *)((uint)puVar15 & (uint)in_r12);
          }
          else {
            puVar19 = puVar15;
            if (puRam2013db68 <= puVar15) {
              puVar19 = (uint *)((int)puVar15 -
                                (int)puRam2013db68 * ((uint)puVar15 / (uint)puRam2013db68));
            }
          }
          puStack_15c = (uint *)((int)puVar19 << 2);
          if ((int *)puRam2013db64[(int)puVar19] != (int *)0x0) {
            puVar14 = in_r12;
            for (piVar11 = *(int **)puRam2013db64[(int)puVar19]; puStack_168 = puVar9,
                puStack_170 = puVar14, piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              puVar9 = (uint *)piVar11[1];
              puStack_16c = puVar2;
              if (puVar15 != puVar9) {
                puVar20 = puStack_170;
                puVar10 = puStack_168;
                if (puStack_164 == (uint *)0x0) {
                  do {
                    if ((puVar19 != (uint *)((uint)puVar9 & (uint)puStack_170)) ||
                       (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c97548e;
                    puVar9 = (uint *)piVar11[1];
                  } while (puVar15 != puVar9);
                }
                else {
                  do {
                    if (puVar16 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar16 * ((uint)puVar9 / (uint)puVar16))
                      ;
                    }
                    if ((puVar19 != puVar9) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                    goto LAB_0c97548e;
                    puVar9 = (uint *)piVar11[1];
                  } while (puVar15 != puVar9);
                }
              }
              bVar1 = *(byte *)(piVar11 + 2);
              in_r12 = (uint *)(piVar11 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar11[3] == uVar17) &&
                   (iVar4 = FUN_0c130b48(piVar11[4],puStack_168,uVar17), puVar2 = puStack_16c,
                   iVar4 == 0)) goto LAB_0c97551a;
              }
              else if (uVar17 == bVar1 >> 1) {
                if (uVar17 == 0) goto LAB_0c97551a;
                pbVar8 = (byte *)((int)puStack_168 + -1);
                puVar9 = in_r12;
                while( true ) {
                  puVar9 = (uint *)((int)puVar9 + 1);
                  pbVar8 = pbVar8 + 1;
                  if (*(byte *)puVar9 != *pbVar8) break;
                  if ((byte *)((int)in_r12 + ((uint)(bVar1 >> 1) - (int)puVar9)) == (byte *)0x0)
                  goto LAB_0c97551a;
                }
              }
              puVar14 = puStack_170;
              puVar9 = puStack_168;
              puVar2 = puStack_16c;
              puVar20 = puStack_170;
              puVar10 = puStack_168;
            }
          }
        }
LAB_0c97548e:
        puStack_168 = puVar10;
        puStack_170 = puVar20;
        puStack_164 = puVar2;
        puVar20 = (uint *)FUN_0c689664(0x1c);
        puVar10 = puVar20 + 2;
        if (puVar10 != (uint *)0x0) {
          puVar9 = (uint *)(uint)*(byte *)((int)puStack_164 + -1);
          if ((int)puVar9 << 0x1f < 0) {
            puVar19 = *(uint **)((int)puStack_164 + 3);
            puVar14 = *(uint **)((int)puStack_164 + 7);
            if (puVar19 < (uint *)0xb) {
              *(byte *)(puVar20 + 2) = (byte)((int)puVar19 << 1);
              pbVar8 = (byte *)((int)puVar20 + 9);
            }
            else {
              cVar23 = SCARRY4((int)puVar19,0x11);
              cVar21 = (int)((int)puVar19 + 0x11) < 0;
              puStack_16c = puStack_164;
              puVar2 = puStack_164;
              puStack_168 = puVar14;
              if ((uint *)0xffffffef < puVar19) goto LAB_0c977512;
              puStack_164 = (uint *)((uint)(puVar19 + 4) & 0xfffffff0);
              pbVar8 = (byte *)FUN_0c689664(puStack_164);
              puVar20[4] = (uint)pbVar8;
              puVar20[2] = (uint)puStack_164 | 1;
              puVar20[3] = (uint)puVar19;
              puVar14 = puStack_168;
              puStack_164 = puStack_16c;
            }
            func_0x0ca00680(pbVar8,puVar14,(byte *)((int)puVar19 + 1));
          }
          else {
            uVar3 = *(uint *)((int)puStack_164 + 3);
            uVar17 = *(uint *)((int)puStack_164 + 7);
            *puVar10 = *(uint *)((int)puStack_164 + -1);
            puVar20[3] = uVar3;
            puVar20[4] = uVar17;
          }
          uVar3 = *(uint *)((int)puStack_164 + 0xf);
          puVar20[5] = *(uint *)((int)puStack_164 + 0xb);
          puVar20[6] = uVar3;
        }
        fVar25 = fRam2013db74;
        fVar26 = (float)(uRam2013db70 + 1);
        fVar24 = (float)puVar16 * fRam2013db74;
        puVar20[1] = (uint)puVar15;
        *puVar20 = 0;
        puVar2 = puStack_164;
        if (fVar26 == fVar24 || fVar26 < fVar24 != (NAN(fVar26) || NAN(fVar24))) {
          puVar9 = puRam2013db64;
          if (puVar16 == (uint *)0x0) {
            puVar9 = (uint *)0x1;
            goto LAB_0c9755ac;
          }
LAB_0c9754fe:
          puVar10 = *(uint **)((int)puVar9 + (int)puStack_15c);
          if (puVar10 == (uint *)0x0) goto LAB_0c9756d2;
LAB_0c975506:
          *puVar20 = *puVar10;
          *puVar10 = (uint)puVar20;
        }
        else {
          puVar9 = (uint *)((int)puVar16 * 2);
          if (puVar16 < (uint *)0x3) {
            puVar9 = (uint *)((int)puVar9 + 1);
          }
          else if (((uint)((int)puVar16 + -1) & (uint)puVar16) != 0) {
            puVar9 = (uint *)((int)puVar9 + 1);
          }
LAB_0c9755ac:
          fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
          puVar10 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar10 < puVar9) {
            puVar10 = puVar9;
          }
          if (puVar10 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013db68) {
              puVar10 = (uint *)0x2;
              puVar9 = (uint *)0x1;
              goto LAB_0c975a10;
            }
            puStack_15c = puStack_164;
            puVar9 = (uint *)FUN_0c689664(8);
            if (puRam2013db64 != (uint *)0x0) {
              puVar10 = (uint *)0x2;
              puVar2 = puRam2013db64;
              puRam2013db64 = puVar9;
              goto LAB_0c9755fa;
            }
            puVar10 = (uint *)0x2;
            puRam2013db64 = puVar9;
            *puVar9 = 0;
            puRam2013db68 = (uint *)0x2;
LAB_0c97561a:
            iVar4 = 4;
            do {
              pbVar8 = (byte *)((int)puRam2013db64 + iVar4);
              pbVar8[0] = 0;
              puVar9 = puRam2013db6c;
              pbVar8[1] = 0;
              pbVar8[2] = 0;
              pbVar8[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar10 * 4 - iVar4 != 0);
            puVar2 = puStack_15c;
            if (puRam2013db6c != (uint *)0x0) {
              pbVar8 = (byte *)((int)puVar10 + -1);
              in_r12 = (uint *)puRam2013db6c[1];
              if (((uint)pbVar8 & (uint)puVar10) != 0) {
                if (puVar10 <= in_r12) {
                  in_r12 = (uint *)((int)in_r12 - (int)puVar10 * ((uint)in_r12 / (uint)puVar10));
                }
                puRam2013db64[(int)in_r12] = 0x2013db6c;
                puVar16 = (uint *)*puVar9;
joined_r0x0c97565a:
                puVar14 = in_r12;
                if (puVar16 != (uint *)0x0) {
                  do {
                    in_r12 = (uint *)puVar16[1];
                    if (puVar10 <= in_r12) {
                      in_r12 = (uint *)((int)in_r12 - (int)puVar10 * ((uint)in_r12 / (uint)puVar10))
                      ;
                    }
                    if (in_r12 != puVar14) {
                      if (puRam2013db64[(int)in_r12] != 0) goto code_r0x0c97566c;
                      puRam2013db64[(int)in_r12] = (uint)puVar9;
                    }
                    puVar12 = (uint *)*puVar16;
                    puVar9 = puVar16;
                    puVar16 = puVar12;
                    puVar14 = in_r12;
                    if (puVar12 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9756ac;
              }
LAB_0c9761d8:
              puVar9 = puRam2013db6c;
              puRam2013db64[(int)((uint)pbVar8 & (uint)in_r12)] = 0x2013db6c;
              in_r12 = (uint *)((uint)pbVar8 & (uint)in_r12);
              puVar10 = (uint *)*puVar9;
              while (puVar16 = puVar10, puVar2 = puStack_15c, puVar16 != (uint *)0x0) {
                puVar10 = (uint *)(puVar16[1] & (uint)pbVar8);
                if (puVar10 != in_r12) {
                  if (puRam2013db64[(int)puVar10] == 0) {
                    puRam2013db64[(int)puVar10] = (uint)puVar9;
                  }
                  else {
                    *puVar9 = *puVar16;
                    *puVar16 = *(uint *)puRam2013db64[(int)puVar10];
                    *(uint **)puRam2013db64[(int)puVar10] = puVar16;
                    puVar16 = puVar9;
                    puVar10 = in_r12;
                  }
                }
                in_r12 = puVar10;
                puVar9 = puVar16;
                puVar10 = (uint *)*puVar16;
              }
            }
          }
          else {
            puVar9 = (uint *)((int)puVar10 + -1);
            if (((uint)puVar9 & (uint)puVar10) != 0) {
              puStack_15c = puStack_164;
              puVar10 = (uint *)FUN_0c14b6ec(puVar10);
              puVar2 = puStack_15c;
            }
            if (puRam2013db68 < puVar10) {
              cVar23 = SBORROW4((int)puVar10,0x40000000);
              cVar21 = (int)(puVar10 + -0x10000000) < 0;
              puVar16 = puRam2013db68;
              puStack_15c = puVar2;
              if ((uint *)0x3fffffff < puVar10) goto LAB_0c977512;
              puVar9 = (uint *)FUN_0c689664((int)puVar10 << 2);
              bVar22 = puRam2013db64 != (uint *)0x0;
              puVar2 = puRam2013db64;
              puRam2013db64 = puVar9;
              if (bVar22) {
LAB_0c9755fa:
                FUN_0c688864(puVar2,(int)puRam2013db68 << 2);
              }
              pbVar8 = (byte *)0x0;
              puRam2013db68 = puVar10;
              *puRam2013db64 = 0;
              if (puVar10 != (uint *)0x1) goto LAB_0c97561a;
              puVar2 = puStack_15c;
              if (puRam2013db6c != (uint *)0x0) {
                in_r12 = (uint *)puRam2013db6c[1];
                goto LAB_0c9761d8;
              }
            }
            else {
LAB_0c975a10:
              puVar16 = puRam2013db68;
              if (puVar10 < puRam2013db68) {
                fVar25 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
                puVar14 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
                if ((puRam2013db68 < (uint *)0x3) ||
                   (puVar9 = (uint *)((int)puRam2013db68 + -1),
                   ((uint)puVar9 & (uint)puRam2013db68) != 0)) {
                  puStack_15c = puVar2;
                  puVar12 = (uint *)FUN_0c14b6ec();
                  puVar2 = puStack_15c;
                  if (puVar10 < puVar12) {
LAB_0c975b42:
                    puVar19 = puVar12;
                    if (puVar16 <= puVar12) goto LAB_0c9756ac;
                  }
                  else {
LAB_0c976466:
                    puVar14 = puRam2013db64;
                    puVar19 = puVar10;
                    if (puVar10 == (uint *)0x0) {
                      bVar22 = puRam2013db64 != (uint *)0x0;
                      puVar9 = puRam2013db64;
                      puRam2013db64 = puVar10;
                      if (bVar22) {
                        puStack_15c = puVar2;
                        FUN_0c688864(puVar14,(int)puRam2013db68 << 2);
                        puVar9 = puRam2013db64;
                        puVar2 = puStack_15c;
                      }
                      puStack_15c = (uint *)((int)puVar15 << 2);
                      puVar16 = (uint *)0x0;
                      puVar19 = puVar12;
                      puRam2013db68 = puVar10;
                      goto LAB_0c9754fe;
                    }
                  }
LAB_0c975a5a:
                  cVar23 = SBORROW4((int)puVar19,0x40000000);
                  cVar21 = (int)(puVar19 + -0x10000000) < 0;
                  if ((uint *)0x3fffffff < puVar19) goto LAB_0c977512;
                }
                else {
                  if ((uint *)0x1 < puVar14) {
                    puVar9 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar14 + -1)));
                    puVar12 = (uint *)(1 << ((uint)puVar9 & 0xff));
                    puVar19 = puVar10;
                    if (puVar10 < puVar12) goto LAB_0c975b42;
                    goto LAB_0c975a5a;
                  }
                  puVar12 = puVar19;
                  if (puVar14 <= puVar10) goto LAB_0c976466;
                  puVar19 = (uint *)0x1;
                }
                puStack_15c = puVar2;
                puVar10 = (uint *)FUN_0c689664((int)puVar19 * 4);
                puVar9 = puRam2013db64;
                bVar22 = puRam2013db64 != (uint *)0x0;
                puRam2013db64 = puVar10;
                if (bVar22) {
                  FUN_0c688864(puVar9,(int)puRam2013db68 << 2);
                }
                pbVar8 = (byte *)0x0;
                puRam2013db68 = puVar19;
                *puRam2013db64 = 0;
                puVar2 = puStack_15c;
                if (puVar19 == (uint *)0x1) {
                  if (puRam2013db6c != (uint *)0x0) {
                    puVar9 = (uint *)puRam2013db6c[1];
                    goto LAB_0c977290;
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    pbVar8 = (byte *)((int)puRam2013db64 + iVar4);
                    pbVar8[0] = 0;
                    puVar10 = puRam2013db6c;
                    pbVar8[1] = 0;
                    pbVar8[2] = 0;
                    pbVar8[3] = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)puVar19 * 4 != iVar4);
                  if (puRam2013db6c != (uint *)0x0) {
                    pbVar8 = (byte *)((int)puVar19 + -1);
                    puVar9 = (uint *)puRam2013db6c[1];
                    if (((uint)pbVar8 & (uint)puVar19) != 0) {
                      if (puVar19 <= puVar9) {
                        puVar9 = (uint *)((int)puVar9 -
                                         (int)puVar19 * ((uint)puVar9 / (uint)puVar19));
                      }
                      puRam2013db64[(int)puVar9] = 0x2013db6c;
                      puVar16 = (uint *)*puVar10;
joined_r0x0c975ae2:
                      in_r12 = puStack_15c;
                      if (puVar16 != (uint *)0x0) {
                        do {
                          puVar14 = (uint *)puVar16[1];
                          if (puVar19 <= puVar14) {
                            puVar14 = (uint *)((int)puVar14 -
                                              (int)puVar19 * ((uint)puVar14 / (uint)puVar19));
                          }
                          if (puVar14 != puVar9) {
                            if (puRam2013db64[(int)puVar14] != 0) goto code_r0x0c975af4;
                            puRam2013db64[(int)puVar14] = (uint)puVar10;
                          }
                          puVar12 = (uint *)*puVar16;
                          puVar10 = puVar16;
                          puVar16 = puVar12;
                          puVar9 = puVar14;
                          if (puVar12 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c9756ac;
                    }
LAB_0c977290:
                    puVar10 = puRam2013db6c;
                    puRam2013db64[(int)((uint)puVar9 & (uint)pbVar8)] = 0x2013db6c;
                    in_r12 = (uint *)((uint)puVar9 & (uint)pbVar8);
                    puVar9 = (uint *)*puVar10;
                    while (puVar16 = puVar9, puVar16 != (uint *)0x0) {
                      puVar9 = (uint *)(puVar16[1] & (uint)pbVar8);
                      if (puVar9 != in_r12) {
                        if (puRam2013db64[(int)puVar9] == 0) {
                          puRam2013db64[(int)puVar9] = (uint)puVar10;
                        }
                        else {
                          *puVar10 = *puVar16;
                          *puVar16 = *(uint *)puRam2013db64[(int)puVar9];
                          *(uint **)puRam2013db64[(int)puVar9] = puVar16;
                          puVar16 = puVar10;
                          puVar9 = in_r12;
                        }
                      }
                      in_r12 = puVar9;
                      puVar10 = puVar16;
                      puVar9 = (uint *)*puVar16;
                    }
                  }
                }
              }
            }
          }
LAB_0c9756ac:
          puVar16 = puRam2013db68;
          puVar9 = puRam2013db64;
          if (((uint)((int)puRam2013db68 + -1) & (uint)puRam2013db68) == 0) {
            puVar15 = (uint *)((uint)puVar15 & (uint)((int)puRam2013db68 + -1));
LAB_0c9759d2:
            puStack_15c = (uint *)((int)puVar15 << 2);
            goto LAB_0c9754fe;
          }
          if (puVar15 < puRam2013db68) goto LAB_0c9759d2;
          iVar4 = (int)puVar15 - (int)puRam2013db68 * ((uint)puVar15 / (uint)puRam2013db68);
          puStack_15c = (uint *)(iVar4 * 4);
          puVar10 = (uint *)puRam2013db64[iVar4];
          if (puVar10 != (uint *)0x0) goto LAB_0c975506;
LAB_0c9756d2:
          *puVar20 = (uint)puRam2013db6c;
          pbVar8 = (byte *)((int)puVar9 + (int)puStack_15c);
          puRam2013db6c = puVar20;
          pbVar8[0] = 0x6c;
          pbVar8[1] = 0xdb;
          pbVar8[2] = 0x13;
          pbVar8[3] = 0x20;
          if (*puVar20 != 0) {
            puVar9 = *(uint **)(*puVar20 + 4);
            if (((uint)puVar16 & (uint)((int)puVar16 + -1)) == 0) {
              puVar9 = (uint *)((uint)puVar9 & (uint)((int)puVar16 + -1));
            }
            else if (puVar16 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 - (int)puVar16 * ((uint)puVar9 / (uint)puVar16));
            }
            puRam2013db64[(int)puVar9] = (uint)puVar20;
          }
        }
        uRam2013db70 = uRam2013db70 + 1;
LAB_0c97551a:
        puStack_160 = puStack_160 + 5;
        puVar20 = puVar2 + 5;
        if (puStack_160 == (uint *)auStack_d8) goto LAB_0c975060;
        puVar9 = puVar20;
        if ((int)((uint)*(byte *)((int)puVar2 + 0x13) << 0x1f) < 0) goto LAB_0c9753a0;
LAB_0c975538:
        uVar17 = (uint)(byte)((byte)*puStack_160 >> 1);
        puVar2 = puVar9;
        uVar3 = uVar17;
        if (3 < uVar17) goto LAB_0c9753b0;
LAB_0c97554c:
        uVar13 = uVar3;
        puVar10 = puVar9;
        uVar17 = uVar3;
        if (uVar3 != 2) goto LAB_0c9753e6;
LAB_0c975558:
        uVar13 = uVar13 ^ (uint)*(byte *)((int)puVar10 + 1) << 8;
      } while( true );
    }
  }
  puStack_15c = (uint *)auStack_d8;
LAB_0c975102:
  puVar10 = (uint *)*puStack_15c;
  puVar15 = puRam2013db7c;
  puVar20 = puStack_15c;
  do {
    puVar20 = puVar20 + 7;
    puVar19 = puVar15;
    puRam2013db7c = puVar15;
    if (puVar15 != (uint *)0x0) {
      pbVar8 = (byte *)((int)puVar15 + -1);
      puVar9 = (uint *)((uint)puVar15 & (uint)pbVar8);
      if (puVar9 == (uint *)0x0) {
        puVar2 = (uint *)((uint)puVar10 & (uint)pbVar8);
      }
      else {
        puVar2 = puVar10;
        if (puVar15 <= puVar10) {
          puVar2 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
        }
      }
      puVar19 = (uint *)((int)puVar2 << 2);
      if (((int *)puRam2013db78[(int)puVar2] != (int *)0x0) &&
         (piVar11 = *(int **)puRam2013db78[(int)puVar2], piVar11 != (int *)0x0)) {
        if (puVar9 == (uint *)0x0) {
          do {
            if (puVar10 == (uint *)piVar11[1]) {
              puVar9 = (uint *)piVar11[2];
              if (puVar10 == puVar9) goto joined_r0x0c97523c;
            }
            else {
              puVar9 = (uint *)((uint)piVar11[1] & (uint)pbVar8);
              if (puVar2 != puVar9) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            puVar9 = (uint *)piVar11[1];
            if (puVar10 == puVar9) {
              puVar9 = (uint *)piVar11[2];
              if (puVar10 == puVar9) goto joined_r0x0c97523c;
            }
            else {
              if (puVar15 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
              }
              if (puVar2 != puVar9) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    puVar16 = (uint *)FUN_0c689664(0x24);
    puVar2 = puVar16 + 2;
    if (puVar2 != (uint *)0x0) {
      uVar3 = puVar20[-5];
      puVar16[2] = puVar20[-7];
      uVar17 = puVar20[-6];
      puVar16[4] = uVar3;
      uVar3 = puVar20[-4];
      puVar16[3] = uVar17;
      if ((int)((uint)(byte)uVar3 << 0x1f) < 0) {
        puVar9 = (uint *)puVar20[-3];
        puStack_15c = (uint *)puVar20[-2];
        if (puVar9 < (uint *)0xb) {
          *(byte *)(puVar16 + 5) = (byte)((int)puVar9 << 1);
          pbVar8 = (byte *)((int)puVar16 + 0x15);
          puStack_160 = puVar2;
        }
        else {
          cVar23 = SCARRY4((int)puVar9,0x11);
          cVar21 = (int)((int)puVar9 + 0x11) < 0;
          puStack_168 = puVar2;
          if ((uint *)0xffffffef < puVar9) goto LAB_0c977512;
          puStack_160 = (uint *)((uint)(puVar9 + 4) & 0xfffffff0);
          puStack_164 = puVar9;
          pbVar8 = (byte *)FUN_0c689664(puStack_160);
          puStack_168[4] = (uint)puStack_164;
          puStack_168[5] = (uint)pbVar8;
          puStack_168[3] = (uint)puStack_160 | 1;
          puVar9 = puStack_164;
          puStack_160 = puStack_168;
        }
        func_0x0ca00680(pbVar8,puStack_15c,(byte *)((int)puVar9 + 1));
        puVar2 = puStack_160;
      }
      else {
        in_r12 = puVar16 + 5;
        uVar3 = puVar20[-3];
        uVar17 = puVar20[-2];
        *in_r12 = puVar20[-4];
        puVar16[6] = uVar3;
        puVar16[7] = uVar17;
      }
      puVar9 = (uint *)(uint)(byte)puVar20[-1];
      *(byte *)(puVar2 + 6) = (byte)puVar20[-1];
    }
    fVar25 = fRam2013db88;
    fVar26 = (float)(uRam2013db84 + 1);
    fVar24 = (float)puVar15 * fRam2013db88;
    puVar16[1] = (uint)puVar10;
    *puVar16 = 0;
    if (fVar26 == fVar24 || fVar26 < fVar24 != (NAN(fVar26) || NAN(fVar24))) {
      puVar2 = puRam2013db78;
      puVar14 = puVar19;
      if (puVar15 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c975712;
      }
LAB_0c9751f2:
      puVar7 = *(undefined4 **)((int)puVar2 + (int)puVar14);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c975836;
LAB_0c9751fc:
      puVar9 = (uint *)*puVar7;
      *puVar16 = (uint)puVar9;
      *puVar7 = puVar16;
    }
    else {
      puVar2 = (uint *)((int)puVar15 * 2);
      if (puVar15 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c975712:
      fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
      puVar19 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar19 < puVar2) {
        puVar19 = puVar2;
      }
      if (puVar19 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013db7c) {
          puVar19 = (uint *)0x2;
          goto LAB_0c975ca2;
        }
        puVar9 = (uint *)FUN_0c689664(8);
        if (puRam2013db78 != (uint *)0x0) {
          puVar19 = (uint *)0x2;
          puVar2 = puRam2013db78;
          puRam2013db78 = puVar9;
          goto LAB_0c975760;
        }
        puRam2013db78 = puVar9;
        *puVar9 = 0;
        puVar19 = (uint *)0x2;
        puRam2013db7c = (uint *)0x2;
LAB_0c97577e:
        iVar4 = 4;
        do {
          puVar9 = puRam2013db78;
          pbVar8 = (byte *)((int)puRam2013db78 + iVar4);
          pbVar8[0] = 0;
          puVar2 = puRam2013db80;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar19 * 4);
        if (puRam2013db80 != (uint *)0x0) {
          puVar9 = (uint *)((int)puVar19 + -1);
          puVar15 = (uint *)puRam2013db80[1];
          if (((uint)puVar9 & (uint)puVar19) != 0) {
            if (puVar19 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19));
            }
            puVar9 = (uint *)0x2013db80;
            puRam2013db78[(int)puVar15] = 0x2013db80;
            puVar14 = (uint *)*puVar2;
joined_r0x0c9757bc:
            in_r12 = puVar10;
            if (puVar14 != (uint *)0x0) {
              do {
                puVar12 = puRam2013db78;
                puVar18 = (uint *)puVar14[1];
                if (puVar19 <= puVar18) {
                  puVar9 = (uint *)((uint)puVar18 / (uint)puVar19);
                  puVar18 = (uint *)((int)puVar18 - (int)puVar19 * (int)puVar9);
                }
                if (puVar18 != puVar15) {
                  if (puRam2013db78[(int)puVar18] != 0) goto code_r0x0c9757ce;
                  puRam2013db78[(int)puVar18] = (uint)puVar2;
                  puVar9 = puVar12;
                }
                puVar12 = (uint *)*puVar14;
                puVar15 = puVar18;
                puVar2 = puVar14;
                puVar14 = puVar12;
                if (puVar12 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c97580e;
          }
LAB_0c9762d4:
          puVar2 = puRam2013db80;
          puRam2013db78[(uint)puVar15 & (uint)puVar9] = 0x2013db80;
          in_r12 = (uint *)*puVar2;
          uVar3 = (uint)puVar15 & (uint)puVar9;
          puVar15 = in_r12;
          puVar19 = puRam2013db78;
          while (puVar14 = puVar15, puRam2013db78 = puVar19, puVar14 != (uint *)0x0) {
            uVar17 = puVar14[1] & (uint)puVar9;
            if (uVar17 != uVar3) {
              if (puVar19[uVar17] == 0) {
                puVar19[uVar17] = (uint)puVar2;
                in_r12 = puVar19;
              }
              else {
                *puVar2 = *puVar14;
                in_r12 = (uint *)puRam2013db78[uVar17];
                *puVar14 = *in_r12;
                *(uint **)puRam2013db78[uVar17] = puVar14;
                uVar17 = uVar3;
                puVar14 = puVar2;
              }
            }
            uVar3 = uVar17;
            puVar19 = puRam2013db78;
            puVar2 = puVar14;
            puVar15 = (uint *)*puVar14;
          }
        }
      }
      else {
        puVar2 = (uint *)((int)puVar19 + -1);
        if (((uint)puVar2 & (uint)puVar19) != 0) {
          puVar19 = (uint *)FUN_0c14b6ec(puVar19);
        }
        if (puRam2013db7c < puVar19) {
          cVar23 = SBORROW4((int)puVar19,0x40000000);
          cVar21 = (int)(puVar19 + -0x10000000) < 0;
          puVar15 = puRam2013db7c;
          if ((uint *)0x3fffffff < puVar19) goto LAB_0c977512;
          puVar9 = (uint *)FUN_0c689664((int)puVar19 << 2);
          bVar22 = puRam2013db78 != (uint *)0x0;
          puVar2 = puRam2013db78;
          puRam2013db78 = puVar9;
          if (bVar22) {
LAB_0c975760:
            FUN_0c688864(puVar2,(int)puRam2013db7c << 2);
          }
          puVar9 = (uint *)0x0;
          puRam2013db7c = puVar19;
          *puRam2013db78 = 0;
          if (puVar19 != (uint *)0x1) goto LAB_0c97577e;
          if (puRam2013db80 != (uint *)0x0) {
            puVar9 = (uint *)0x0;
            puVar15 = (uint *)puRam2013db80[1];
            goto LAB_0c9762d4;
          }
        }
        else {
LAB_0c975ca2:
          puVar15 = puRam2013db7c;
          if (puVar19 < puRam2013db7c) {
            fVar25 = (float)FPRoundInt((float)uRam2013db84 / fRam2013db88,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            puVar2 = puVar19;
            if ((puRam2013db7c < (uint *)0x3) ||
               (((uint)((int)puRam2013db7c + -1) & (uint)puRam2013db7c) != 0)) {
              puVar14 = (uint *)FUN_0c14b6ec();
              if (puVar19 < puVar14) {
LAB_0c975dd0:
                puVar2 = puVar14;
                if (puVar15 <= puVar14) goto LAB_0c97580e;
              }
              else {
LAB_0c9764d8:
                puVar14 = puRam2013db78;
                if (puVar19 == (uint *)0x0) {
                  if (puRam2013db78 == (uint *)0x0) {
                    puVar2 = (uint *)0x0;
                    puRam2013db78 = puVar19;
                  }
                  else {
                    puRam2013db78 = puVar19;
                    FUN_0c688864(puVar14,(int)puRam2013db7c << 2);
                    puVar2 = puRam2013db78;
                  }
                  puVar15 = (uint *)0x0;
                  puVar14 = (uint *)((int)puVar10 << 2);
                  puRam2013db7c = puVar19;
                  goto LAB_0c9751f2;
                }
              }
LAB_0c975ce8:
              cVar23 = SBORROW4((int)puVar2,0x40000000);
              cVar21 = (int)(puVar2 + -0x10000000) < 0;
              if ((uint *)0x3fffffff < puVar2) goto LAB_0c977512;
            }
            else {
              if ((uint *)0x1 < puVar14) {
                puVar9 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar14 + -1)));
                puVar14 = (uint *)(1 << ((uint)puVar9 & 0xff));
                if (puVar19 < puVar14) goto LAB_0c975dd0;
                goto LAB_0c975ce8;
              }
              if (puVar14 <= puVar19) goto LAB_0c9764d8;
              puVar2 = (uint *)0x1;
            }
            puStack_15c = puVar2;
            puVar19 = (uint *)FUN_0c689664((int)puVar2 * 4);
            puVar9 = puRam2013db78;
            bVar22 = puRam2013db78 != (uint *)0x0;
            puRam2013db78 = puVar19;
            if (bVar22) {
              FUN_0c688864(puVar9,(int)puRam2013db7c << 2);
            }
            puVar9 = (uint *)0x0;
            puRam2013db7c = puStack_15c;
            *puRam2013db78 = 0;
            if (puStack_15c == (uint *)0x1) {
              if (puRam2013db80 != (uint *)0x0) {
                puVar19 = (uint *)puRam2013db80[1];
                goto LAB_0c9772f8;
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar8 = (byte *)((int)puRam2013db78 + iVar4);
                pbVar8[0] = 0;
                puVar15 = puRam2013db80;
                puVar14 = puRam2013db78;
                pbVar8[1] = 0;
                pbVar8[2] = 0;
                pbVar8[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar2 * 4 - iVar4 != 0);
              if (puRam2013db80 != (uint *)0x0) {
                puVar9 = (uint *)((int)puStack_15c + -1);
                puVar19 = (uint *)puRam2013db80[1];
                if (((uint)puVar9 & (uint)puStack_15c) != 0) {
                  if (puStack_15c <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 -
                                      (int)puStack_15c * ((uint)puVar19 / (uint)puStack_15c));
                  }
                  puRam2013db78[(int)puVar19] = 0x2013db80;
                  in_r12 = (uint *)*puVar15;
                  puVar2 = in_r12;
                  puVar9 = puVar14;
joined_r0x0c975d6c:
                  if (puVar2 != (uint *)0x0) {
                    do {
                      puVar14 = puRam2013db78;
                      puVar9 = (uint *)puVar2[1];
                      if (puStack_15c <= puVar9) {
                        in_r12 = (uint *)((uint)puVar9 / (uint)puStack_15c);
                        puVar9 = (uint *)((int)puVar9 - (int)puStack_15c * (int)in_r12);
                      }
                      if (puVar9 != puVar19) {
                        if (puRam2013db78[(int)puVar9] != 0) goto code_r0x0c975d84;
                        puRam2013db78[(int)puVar9] = (uint)puVar15;
                        in_r12 = puVar14;
                      }
                      puVar14 = (uint *)*puVar2;
                      puVar15 = puVar2;
                      puVar2 = puVar14;
                      puVar19 = puVar9;
                      if (puVar14 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c97580e;
                }
LAB_0c9772f8:
                puVar2 = puRam2013db80;
                puRam2013db78[(uint)puVar19 & (uint)puVar9] = 0x2013db80;
                in_r12 = (uint *)*puVar2;
                uVar3 = (uint)puVar19 & (uint)puVar9;
                puVar15 = in_r12;
                puVar19 = puRam2013db78;
                while (puVar14 = puVar15, puRam2013db78 = puVar19, puVar14 != (uint *)0x0) {
                  uVar17 = puVar14[1] & (uint)puVar9;
                  if (uVar3 != uVar17) {
                    if (puVar19[uVar17] == 0) {
                      puVar19[uVar17] = (uint)puVar2;
                      in_r12 = puVar19;
                    }
                    else {
                      *puVar2 = *puVar14;
                      in_r12 = (uint *)puRam2013db78[uVar17];
                      *puVar14 = *in_r12;
                      *(uint **)puRam2013db78[uVar17] = puVar14;
                      puVar14 = puVar2;
                      uVar17 = uVar3;
                    }
                  }
                  uVar3 = uVar17;
                  puVar19 = puRam2013db78;
                  puVar2 = puVar14;
                  puVar15 = (uint *)*puVar14;
                }
              }
            }
          }
        }
      }
LAB_0c97580e:
      puVar15 = puRam2013db7c;
      puVar2 = puRam2013db78;
      if (((uint)((int)puRam2013db7c + -1) & (uint)puRam2013db7c) == 0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)((int)puRam2013db7c + -1));
LAB_0c9759fc:
        puVar14 = (uint *)((int)puVar10 << 2);
        goto LAB_0c9751f2;
      }
      if (puVar10 < puRam2013db7c) goto LAB_0c9759fc;
      iVar4 = (int)puVar10 - (int)puRam2013db7c * ((uint)puVar10 / (uint)puRam2013db7c);
      puVar14 = (uint *)(iVar4 * 4);
      puVar7 = (undefined4 *)puRam2013db78[iVar4];
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c9751fc;
LAB_0c975836:
      puVar10 = puVar16;
      *puVar16 = (uint)puRam2013db80;
      puRam2013db80 = puVar10;
      pbVar8 = (byte *)((int)puVar2 + (int)puVar14);
      pbVar8[0] = 0x80;
      puVar10 = puRam2013db78;
      pbVar8[1] = 0xdb;
      pbVar8[2] = 0x13;
      pbVar8[3] = 0x20;
      if (*puVar16 != 0) {
        puVar9 = *(uint **)(*puVar16 + 4);
        if (((uint)puVar15 & (uint)((int)puVar15 + -1)) == 0) {
          puVar9 = (uint *)((uint)puVar9 & (uint)((int)puVar15 + -1));
        }
        else if (puVar15 <= puVar9) {
          puVar9 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
        }
        puRam2013db78[(int)puVar9] = (uint)puVar16;
        puVar9 = puVar10;
      }
    }
    uRam2013db84 = uRam2013db84 + 1;
joined_r0x0c97523c:
    if (puVar20 == &uStack_30) goto LAB_0c974ad2;
    puVar10 = (uint *)*puVar20;
    puVar15 = puRam2013db7c;
  } while( true );
code_r0x0c9767f2:
  *puVar9 = *puVar15;
  *puVar15 = *(uint *)puRam2013db78[(int)puVar14];
  *(uint **)puRam2013db78[(int)puVar14] = puVar15;
  puVar15 = (uint *)*puVar9;
  goto joined_r0x0c9767d6;
code_r0x0c975d84:
  *puVar15 = *puVar2;
  in_r12 = (uint *)puRam2013db78[(int)puVar9];
  *puVar2 = *in_r12;
  puVar9 = (uint *)puRam2013db78[(int)puVar9];
  *puVar9 = (uint)puVar2;
  puVar2 = (uint *)*puVar15;
  goto joined_r0x0c975d6c;
code_r0x0c9757ce:
  *puVar2 = *puVar14;
  *puVar14 = *(uint *)puRam2013db78[(int)puVar18];
  puVar9 = puRam2013db78;
  *(uint **)puRam2013db78[(int)puVar18] = puVar14;
  puVar14 = (uint *)*puVar2;
  goto joined_r0x0c9757bc;
code_r0x0c975c38:
  *puVar15 = *puVar9;
  in_r12 = (uint *)puRam2013db8c[(int)puVar12];
  *puVar9 = *in_r12;
  *(uint **)puRam2013db8c[(int)puVar12] = puVar9;
  puVar14 = (uint *)*puVar15;
  goto joined_r0x0c975c20;
code_r0x0c97593e:
  *puVar12 = *puVar9;
  *puVar9 = *(uint *)puRam2013db8c[(int)puVar18];
  *(uint **)puRam2013db8c[(int)puVar18] = puVar9;
  puVar15 = (uint *)*puVar12;
  puVar9 = puVar12;
  goto joined_r0x0c97591c;
code_r0x0c974f8e:
  *puVar10 = *puVar14;
  *puVar14 = *(uint *)puRam2013db64[(int)puVar12];
  *(uint **)puRam2013db64[(int)puVar12] = puVar14;
  puVar14 = (uint *)*puVar10;
  goto joined_r0x0c974f5a;
code_r0x0c975af4:
  *puVar10 = *puVar16;
  *puVar16 = *(uint *)puRam2013db64[(int)puVar14];
  *(uint **)puRam2013db64[(int)puVar14] = puVar16;
  puVar16 = (uint *)*puVar10;
  goto joined_r0x0c975ae2;
code_r0x0c97566c:
  *puVar9 = *puVar16;
  *puVar16 = *(uint *)puRam2013db64[(int)in_r12];
  *(uint **)puRam2013db64[(int)in_r12] = puVar16;
  puVar16 = (uint *)*puVar9;
  in_r12 = puVar14;
  goto joined_r0x0c97565a;
code_r0x0c97501e:
  bVar1 = (byte)puVar9[2];
  puVar20 = (uint *)*puVar9;
  puStack_15c = puVar12;
  while( true ) {
    puVar10 = puVar20;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar9[4],puVar9[2] & 0xfffffffe);
      FUN_0c688864(puVar9,0x1c);
    }
    else {
      FUN_0c688864(puVar9,0x1c);
    }
    if (puVar10 == (uint *)0x0) break;
    bVar1 = (byte)puVar10[2];
    puVar20 = (uint *)*puVar10;
    puVar9 = puVar10;
  }
LAB_0c975060:
  if ((int)(uStack_ec << 0x1f) < 0) {
    FUN_0c688864(uStack_e4,uStack_ec & 0xfffffffe);
  }
  puVar9 = (uint *)(auStack_100[0] << 0x1f);
  if ((int)puVar9 < 0) {
    FUN_0c688864(uStack_f8,auStack_100[0] & 0xfffffffe);
  }
  puVar14 = puRam2013db60;
  puVar20 = puRam2013db5c;
  puVar10 = (uint *)0x2013db58;
  puVar15 = (uint *)auStack_d8;
  if ((int)(uRam2013db58 << 0x1f) < 0) {
    if (puRam2013db5c < (uint *)0xb) {
      auStack_d8[0] = (char)((int)puRam2013db5c << 1);
      puVar9 = (uint *)(auStack_d8 + 1);
    }
    else {
      cVar23 = SCARRY4((int)puRam2013db5c,0x11);
      cVar21 = (int)((int)puRam2013db5c + 0x11) < 0;
      puVar2 = (uint *)(uRam2013db58 << 0x1f);
      puVar16 = puRam2013db5c;
      puVar19 = puRam2013db60;
      if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
      puVar19 = puRam2013db5c + 4;
      puVar9 = (uint *)FUN_0c689664((uint)puVar19 & 0xfffffff0);
      auStack_d8 = (undefined1  [4])((uint)puVar19 & 0xfffffff0 | 1);
      puStack_d4 = puVar20;
      puStack_d0 = puVar9;
    }
    func_0x0ca00680(puVar9,puVar14,(byte *)((int)puVar20 + 1));
  }
  else {
    auStack_d8 = (undefined1  [4])uRam2013db58;
    puStack_d4 = puRam2013db5c;
    puStack_d0 = puRam2013db60;
    puVar14 = puVar19;
  }
  puVar9 = (uint *)FUN_0c8cb898();
  FUN_0c97248c(auStack_d8,0x2013db78);
  if ((int)auStack_d8 << 0x1f < 0) {
    FUN_0c688864(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
  }
  puVar19 = puRam2013db60;
  puVar20 = puRam2013db5c;
  if ((int)(uRam2013db58 & 0xff) << 0x1f < 0) {
    if (puRam2013db5c < (uint *)0xb) {
      auStack_d8[0] = (char)((int)puRam2013db5c << 1);
      puVar9 = (uint *)(auStack_d8 + 1);
    }
    else {
      cVar23 = SCARRY4((int)puRam2013db5c,0x11);
      cVar21 = (int)((int)puRam2013db5c + 0x11) < 0;
      puVar2 = (uint *)(uRam2013db58 & 0xff);
      puVar16 = puRam2013db5c;
      if ((uint *)0xffffffef < puRam2013db5c) goto LAB_0c977512;
      puVar2 = puRam2013db5c + 4;
      puVar9 = (uint *)FUN_0c689664((uint)puVar2 & 0xfffffff0);
      auStack_d8 = (undefined1  [4])((uint)puVar2 & 0xfffffff0 | 1);
      puStack_d4 = puVar20;
      puStack_d0 = puVar9;
    }
    func_0x0ca00680(puVar9,puVar19,(byte *)((int)puVar20 + 1));
  }
  else {
    auStack_d8 = (undefined1  [4])uRam2013db58;
    puStack_d4 = puRam2013db5c;
    puStack_d0 = puRam2013db60;
    puVar19 = puVar14;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c973050(auStack_d8,0x2013db8c,uVar5);
  if ((int)auStack_d8 << 0x1f < 0) {
    FUN_0c688864(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
  }
  puVar14 = puRam2013db60;
  puVar20 = puRam2013db5c;
  puVar9 = (uint *)((int)(uRam2013db58 & 0xff) << 0x1f);
  if ((int)puVar9 < 0) {
    if (puRam2013db5c < (uint *)0xb) {
      auStack_d8[0] = (char)((int)puRam2013db5c << 1);
      puVar9 = (uint *)(auStack_d8 + 1);
    }
    else {
      cVar23 = SCARRY4((int)puRam2013db5c,0x11);
      cVar21 = (int)((int)puRam2013db5c + 0x11) < 0;
      puVar2 = (uint *)(uRam2013db58 & 0xff);
      puVar16 = puRam2013db5c;
      if ((uint *)0xffffffef < puRam2013db5c) {
LAB_0c977512:
        puVar14 = (uint *)0xc977517;
        heapcheck();
        uStack_18c = puRam00000023;
        iStack_190 = (int)puRam0000001f;
        puStack_194 = puRam0000001b;
        uVar3 = (uint)puRam00000017;
        iVar4 = (int)puRam00000013;
        if (cVar21 == cVar23) {
          if (cVar23 != '\0') {
            *(short *)(abStack_178 + (int)extraout_r1) = (short)puVar16;
            puStack_164 = puRam00000023;
            puStack_174 = puRam00000013;
            puStack_170 = puRam00000017;
            puStack_16c = puRam0000001b;
            puStack_168 = puRam0000001f;
            bVar22 = puRam0000001f != (uint *)0x0;
            puVar20 = puVar2;
            puVar10 = puVar2;
            puRam0000001f = puVar2;
            puRam00000023 = puVar9;
            if (bVar22) {
              uVar17 = puRam0000001b[1];
              if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                uVar17 = uVar17 & (int)puRam00000017 - 1U;
              }
              else if (puRam00000017 <= uVar17) {
                uVar17 = uVar17 - (int)puRam00000017 * (uVar17 / (uint)puRam00000017);
              }
              piVar11 = (int *)((int)puRam00000013 + uVar17 * 4);
              puRam00000013 = puVar2;
              puRam00000017 = puVar2;
              puRam0000001b = puVar2;
              *piVar11 = (int)&puStack_16c;
              puVar2 = puRam00000013;
              puVar20 = puRam00000017;
              puVar10 = puRam0000001b;
              if (puRam0000001f != (uint *)0x0) {
                puVar9 = (uint *)puRam0000001b[1];
                if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
                  puVar9 = (uint *)((uint)puVar9 & (uint)((int)puRam00000017 + -1));
                }
                else if (puRam00000017 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 -
                                   (int)puRam00000017 * ((uint)puVar9 / (uint)puRam00000017));
                }
                puRam00000013[(int)puVar9] = 0x1b;
              }
            }
            puRam0000001b = puVar10;
            puRam00000017 = puVar20;
            puRam00000013 = puVar2;
            if (puStack_194 != (uint *)0x0) {
              bVar1 = (byte)puStack_194[5];
              puVar20 = (uint *)*puStack_194;
              puStack_164 = (uint *)uStack_18c;
              puStack_174 = (uint *)iVar4;
              puStack_170 = (uint *)uVar3;
              puStack_16c = puStack_194;
              puStack_168 = (uint *)iStack_190;
              puVar9 = puStack_194;
              while( true ) {
                puVar10 = puVar20;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(puVar9[7],puVar9[5] & 0xfffffffe);
                  FUN_0c688864(puVar9,0x24);
                }
                else {
                  FUN_0c688864(puVar9,0x24);
                }
                if (puVar10 == (uint *)0x0) break;
                bVar1 = (byte)puVar10[5];
                puVar20 = (uint *)*puVar10;
                puVar9 = puVar10;
              }
            }
            puVar9 = puStack_174;
            puStack_174 = (uint *)0x0;
            if (puVar9 != (uint *)0x0) {
              FUN_0c688864(puVar9,(int)puStack_170 << 2);
            }
            return;
          }
          puRam00000023 = (uint *)0x3f800000;
          puRam00000013 = (uint *)0x0;
          puRam0000001f = (uint *)0x0;
          puRam00000017 = (uint *)0x0;
          puRam0000001b = (uint *)0x0;
          if (iStack_190 != 0) {
            uVar17 = puStack_194[1];
            if ((uVar3 & uVar3 - 1) == 0) {
              uVar17 = uVar17 & uVar3 - 1;
            }
            else if (uVar3 <= uVar17) {
              uVar17 = uVar17 - uVar3 * (uVar17 / uVar3);
            }
            *(uint ***)(iVar4 + uVar17 * 4) = &puStack_194;
            if (puRam0000001f != (uint *)0x0) {
              uVar17 = *(uint *)((int)puRam0000001b + 4);
              if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                uVar17 = uVar17 & (int)puRam00000017 - 1U;
              }
              else if (puRam00000017 <= uVar17) {
                uVar17 = uVar17 - (int)puRam00000017 * (uVar17 / (uint)puRam00000017);
              }
              *(undefined4 *)((int)puRam00000013 + uVar17 * 4) = 0x1b;
            }
          }
          puStack_188 = puVar15;
          puStack_184 = puVar10;
          puStack_180 = abStack_178;
          puStack_17c = puVar14;
          if (puStack_194 != (uint *)0x0) {
            bVar1 = (byte)puStack_194[2];
            puVar20 = (uint *)*puStack_194;
            puVar9 = puStack_194;
            puStack_180 = abStack_178;
            while( true ) {
              puVar10 = puVar20;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar9[4],puVar9[2] & 0xfffffffe);
                FUN_0c688864(puVar9,0x1c);
              }
              else {
                FUN_0c688864(puVar9,0x1c);
              }
              if (puVar10 == (uint *)0x0) break;
              bVar1 = (byte)puVar10[2];
              puVar20 = (uint *)*puVar10;
              puVar9 = puVar10;
            }
          }
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,uVar3 << 2);
          }
          return;
        }
        pbVar8 = (byte *)0x23;
        puVar20 = extraout_r1;
        do {
          in_r12[(int)puVar2] = (uint)puVar9;
          while( true ) {
            do {
              puVar10 = puVar2;
              puVar9 = puVar20;
              puVar20 = (uint *)*puVar9;
              if (puVar20 == (uint *)0x0) goto LAB_0c975f06;
LAB_0c977434:
              puVar2 = (uint *)(puVar20[1] & (uint)pbVar8);
            } while (puVar2 == puVar10);
            in_r12 = (uint *)*puVar19;
            if (in_r12[(int)puVar2] == 0) break;
            *puVar9 = *puVar20;
            *puVar20 = **(uint **)(*puVar19 + (int)puVar2 * 4);
            **(undefined4 **)(*puVar19 + (int)puVar2 * 4) = puVar20;
            puVar20 = puVar9;
            puVar2 = puVar10;
          }
        } while( true );
      }
      puVar10 = puRam2013db5c + 4;
      puVar9 = (uint *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      auStack_d8 = (undefined1  [4])((uint)puVar10 & 0xfffffff0 | 1);
      puStack_d4 = puVar20;
      puStack_d0 = puVar9;
    }
    func_0x0ca00680(puVar9,puVar14,(byte *)((int)puVar20 + 1));
  }
  else {
    auStack_d8 = (undefined1  [4])uRam2013db58;
    puStack_d4 = puRam2013db5c;
    puStack_d0 = puRam2013db60;
  }
  uVar5 = FUN_0c8cb8ac();
  FUN_0c973c14(auStack_d8,0x2013db64,uVar5);
  if ((int)auStack_d8 << 0x1f < 0) {
    FUN_0c688864(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
    return;
  }
  return;
}


