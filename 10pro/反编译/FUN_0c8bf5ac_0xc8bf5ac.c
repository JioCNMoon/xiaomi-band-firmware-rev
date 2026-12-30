// FUN_0c8bf5ac @ 0xc8bf5ac  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf5ac(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 auVar13 [4];
  int extraout_r1;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  undefined1 uVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  int *unaff_r4;
  uint uVar25;
  uint uVar26;
  uint unaff_r5;
  uint *puVar27;
  uint *puVar28;
  int *unaff_r6;
  int unaff_r7;
  uint **ppuVar29;
  uint **ppuVar30;
  uint uVar31;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint *puVar32;
  undefined4 uVar33;
  int unaff_r11;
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
  
code_r0x0c8bf5ac:
  iVar2 = FUN_0c130b48(param_1,param_2,unaff_r9);
  param_1 = unaff_r11;
  if (iVar2 == 0) {
    if (unaff_r8 < unaff_r5) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
    iVar2 = FUN_0c130b48(unaff_r10,unaff_r11,unaff_r9);
    if (iVar2 == 0) {
      if (unaff_r8 <= unaff_r5) goto LAB_0c8bf512;
      piVar19 = (int *)unaff_r4[1];
    }
    else {
      if (-1 < iVar2) goto LAB_0c8bf512;
      piVar19 = (int *)unaff_r4[1];
    }
    if (piVar19 == (int *)0x0) goto LAB_0c8bf5ec;
    unaff_r6 = unaff_r4 + 1;
  }
  else {
    if (-1 < iVar2) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
    piVar19 = (int *)*unaff_r4;
    unaff_r6 = unaff_r4;
    if (piVar19 == (int *)0x0) {
LAB_0c8bf5f2:
      piVar19 = (int *)FUN_0c689664(0x1c);
      pbVar14 = *(byte **)(unaff_r7 + 8);
      if (-1 < (int)((uint)*pbVar14 << 0x1f)) {
        iVar2 = *(int *)(pbVar14 + 4);
        iVar15 = *(int *)(pbVar14 + 8);
        piVar19[4] = *(int *)pbVar14;
        piVar19[5] = iVar2;
        piVar19[6] = iVar15;
        goto LAB_0c8bf60e;
      }
      uVar31 = *(uint *)(pbVar14 + 4);
      uVar33 = *(undefined4 *)(pbVar14 + 8);
      if (uVar31 < 0xb) {
        *(char *)(piVar19 + 4) = (char)(uVar31 << 1);
        iVar2 = (int)piVar19 + 0x11;
      }
      else {
        if (0xffffffef < uVar31) {
          uVar35 = 0xc8bfcd7;
          heapcheck();
          iVar2 = iRam2013d368;
          uStack_4 = uVar35;
          uStack_8 = uVar33;
          uStack_c = unaff_r10;
          piStack_1c = unaff_r6;
          piStack_20 = piVar19;
          piStack_24 = unaff_r4;
          ppuVar34 = &puStack_188;
          ppuVar29 = &puStack_188;
          if (iRam2013d368 != 0) {
            iVar15 = 0;
            do {
              *(undefined4 *)(iRam2013d364 + iVar15 * 4) = 0;
              piVar19 = piRam2013d36c;
              iVar15 = iVar15 + 1;
            } while (iVar2 != iVar15);
            piRam2013d36c = (int *)0x0;
            uRam2013d370 = 0;
            if (piVar19 != (int *)0x0) {
              bVar1 = *(byte *)(piVar19 + 5);
              piVar3 = (int *)*piVar19;
              while( true ) {
                piVar16 = piVar3;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                  FUN_0c688864(piVar19,0x24);
                }
                else {
                  FUN_0c688864(piVar19,0x24);
                }
                if (piVar16 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar16 + 5);
                piVar3 = (int *)*piVar16;
                piVar19 = piVar16;
              }
            }
          }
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
          puVar17 = (uint *)&UNK_0c97b6c9;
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
              puVar17 = puRam2013d350;
              puRam2013d350[(int)puVar21] = 0;
              puVar28 = puRam2013d358;
              puVar21 = (uint *)((int)puVar21 + 1);
            } while (puVar32 != puVar21);
            puRam2013d358 = (uint *)0x0;
            uRam2013d35c = 0;
            if (puVar28 == (uint *)0x0) goto LAB_0c8c025e;
            puVar32 = &uStack_b4;
            do {
              puVar27 = puVar28 + 2;
              puVar28[2] = puVar32[-7];
              puVar28[3] = puVar32[-6];
              puVar28[4] = puVar32[-5];
              puStack_174 = puVar32;
              FUN_0c15daf8(puVar28 + 5,puVar32 + -4);
              puVar4 = (uint *)*puVar27;
              *(byte *)(puVar28 + 8) = (byte)puVar32[-1];
              puVar21 = (uint *)*puVar28;
              puVar28[1] = (uint)puVar4;
              if (puRam2013d354 == (uint *)0x0) {
                fVar39 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
                puVar27 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar27 < (uint *)0x2) {
                  puVar17 = (uint *)FUN_0c689664(8);
                  if (puRam2013d350 != (uint *)0x0) {
                    puVar27 = (uint *)0x2;
                    puVar4 = puRam2013d350;
                    puRam2013d350 = puVar17;
LAB_0c8c1dee:
                    FUN_0c688864(puVar4,(int)puRam2013d354 << 2);
                    goto LAB_0c8c1dfc;
                  }
                  puVar27 = (uint *)0x2;
                  puRam2013d350 = puVar17;
                  *puVar17 = 0;
                  puRam2013d354 = (uint *)0x2;
LAB_0c8c1e0a:
                  iVar2 = 4;
                  do {
                    pbVar14 = (byte *)((int)puRam2013d350 + iVar2);
                    pbVar14[0] = 0;
                    puVar17 = puRam2013d358;
                    pbVar14[1] = 0;
                    pbVar14[2] = 0;
                    pbVar14[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)puVar27 * 4 - iVar2 != 0);
                  if (puRam2013d358 != (uint *)0x0) {
                    pbVar14 = (byte *)((int)puVar27 + -1);
                    puVar4 = (uint *)puRam2013d358[1];
                    if (((uint)pbVar14 & (uint)puVar27) == 0) goto LAB_0c8c2460;
                    if (puVar27 <= puVar4) {
                      puVar4 = (uint *)((int)puVar4 - (int)puVar27 * ((uint)puVar4 / (uint)puVar27))
                      ;
                    }
                    puRam2013d350[(int)puVar4] = 0x2013d358;
                    puVar36 = (uint *)*puVar17;
                    if (puVar36 == (uint *)0x0) goto LAB_0c8c1ea6;
                    do {
                      puVar22 = (uint *)puVar36[1];
                      if (puVar27 <= puVar22) {
                        puVar22 = (uint *)((int)puVar22 -
                                          (int)puVar27 * ((uint)puVar22 / (uint)puVar27));
                      }
                      if (puVar22 == puVar4) {
LAB_0c8c1e9a:
                        puVar5 = (uint *)*puVar36;
                        puVar4 = puVar22;
                        puVar17 = puVar36;
                      }
                      else {
                        if (puRam2013d350[(int)puVar22] == 0) {
                          puRam2013d350[(int)puVar22] = (uint)puVar17;
                          goto LAB_0c8c1e9a;
                        }
                        *puVar17 = *puVar36;
                        *puVar36 = *(uint *)puRam2013d350[(int)puVar22];
                        *(uint **)puRam2013d350[(int)puVar22] = puVar36;
                        puVar5 = (uint *)*puVar17;
                      }
                      puVar36 = puVar5;
                    } while (puVar36 != (uint *)0x0);
                  }
                  goto LAB_0c8c1ea6;
                }
                if (puVar27 == (uint *)0x0) {
                  puVar27 = (uint *)0x1;
                }
                puVar4 = (uint *)((int)puVar27 + -1);
                if (((uint)puVar4 & (uint)puVar27) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                cVar38 = (uint *)0x3fffffff < puVar27;
                puVar36 = puRam2013d354;
                if (!(bool)cVar38) {
                  puVar17 = (uint *)FUN_0c689664((int)puVar27 << 2);
                  bVar37 = puRam2013d350 != (uint *)0x0;
                  puVar4 = puRam2013d350;
                  puRam2013d350 = puVar17;
                  if (bVar37) goto LAB_0c8c1dee;
LAB_0c8c1dfc:
                  puRam2013d354 = puVar27;
                  *puRam2013d350 = 0;
                  if (puVar27 != (uint *)0x1) goto LAB_0c8c1e0a;
                  if (puRam2013d358 == (uint *)0x0) goto LAB_0c8c1ea6;
                  pbVar14 = (byte *)0x0;
                  puVar4 = (uint *)puRam2013d358[1];
LAB_0c8c2460:
                  puVar17 = puRam2013d358;
                  puRam2013d350[(uint)puVar4 & (uint)pbVar14] = 0x2013d358;
                  uVar31 = (uint)puVar4 & (uint)pbVar14;
                  puVar4 = (uint *)*puVar17;
                  while (puVar27 = puVar4, puVar27 != (uint *)0x0) {
                    uVar26 = puVar27[1] & (uint)pbVar14;
                    if (uVar26 != uVar31) {
                      if (puRam2013d350[uVar26] == 0) {
                        puRam2013d350[uVar26] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar27;
                        *puVar27 = *(uint *)puRam2013d350[uVar26];
                        *(uint **)puRam2013d350[uVar26] = puVar27;
                        uVar26 = uVar31;
                        puVar27 = puVar17;
                      }
                    }
                    uVar31 = uVar26;
                    puVar17 = puVar27;
                    puVar4 = (uint *)*puVar27;
                  }
                  goto LAB_0c8c1ea6;
                }
LAB_0c8c2b72:
                uVar33 = 0xc8c2b77;
                heapcheck();
                iVar15 = iRam0000001f;
                puVar32 = puRam0000001b;
                uVar31 = uRam00000017;
                iVar2 = iRam00000013;
                if (cVar38 == '\0') {
                  piVar19 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
                  uVar31 = piVar19[1];
                  uVar26 = *(uint *)(piVar19[2] + 4);
                  if ((uVar31 & uVar31 - 1) == 0) {
                    uVar26 = uVar26 & uVar31 - 1;
                  }
                  else if (uVar31 <= uVar26) {
                    uVar26 = uVar26 - uVar31 * (uVar26 / uVar31);
                  }
                  *(int **)(*piVar19 + uVar26 * 4) = piVar19 + 2;
                  ppuVar29 = ppuVar34;
LAB_0c8c2be8:
                  puVar32 = *(uint **)((int)ppuVar29 + 0xc);
                }
                else {
                  iVar7 = 0x13;
                  ppuVar30 = &puStack_188;
                  if (cVar38 == '\0') goto LAB_0c8c2c30;
                  if (cVar38 == '\0') goto LAB_0c8c2c0c;
                  piVar19 = (int *)0x13;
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
                  iStack_1ac = iVar2;
                  uStack_1a8 = uRam00000017;
                  uRam00000017 = 0;
                  puStack_1a4 = puRam0000001b;
                  puRam0000001b = (uint *)0x0;
                  iStack_1a0 = iVar15;
                  if (iVar15 != 0) {
                    uVar26 = puVar32[1];
                    if ((uVar31 & uVar31 - 1) == 0) {
                      uVar26 = uVar26 & uVar31 - 1;
                    }
                    else if (uVar31 <= uVar26) {
                      uVar26 = uVar26 - uVar31 * (uVar26 / uVar31);
                    }
                    *(uint ***)(iVar2 + uVar26 * 4) = &puStack_1a4;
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
                      puVar17 = (uint *)(uint)(byte)puVar21[5];
                      puVar36 = puVar21;
                      puVar21 = (uint *)*puVar21;
LAB_0c8c2c0c:
                      puVar32 = puVar36;
                      if (-1 < (int)puVar17 << 0x1f) break;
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
              pbVar14 = (byte *)((int)puRam2013d354 + -1);
              puVar17 = (uint *)((uint)puRam2013d354 & (uint)pbVar14);
              if (puVar17 == (uint *)0x0) {
                puStack_178 = (uint *)((uint)puVar4 & (uint)pbVar14);
LAB_0c8bfe52:
                piVar19 = (int *)puRam2013d350[(int)puStack_178];
                if (piVar19 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) goto LAB_0c8c21f0;
                if (puVar17 == (uint *)0x0) {
                  do {
                    while (puVar36 = puStack_178, puVar4 != (uint *)piVar19[1]) {
                      if ((puStack_178 != (uint *)((uint)pbVar14 & (uint)piVar19[1])) ||
                         (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c1f02;
                    }
                    puVar22 = (uint *)piVar19[2];
                    if (puVar22 == (uint *)*puVar27) goto LAB_0c8bfeda;
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
                else {
                  do {
                    puVar22 = (uint *)piVar19[1];
                    puVar36 = puVar17;
                    if (puVar4 == puVar22) {
                      puVar22 = (uint *)*puVar27;
                      if (puVar22 != (uint *)piVar19[2]) goto LAB_0c8bfec4;
                      goto LAB_0c8bfeda;
                    }
                    if (puVar22 < puRam2013d354) {
                      if (puStack_178 == puVar22) goto LAB_0c8bfec4;
                      break;
                    }
                    if (puStack_178 !=
                        (uint *)((int)puVar22 -
                                (int)puRam2013d354 * ((uint)puVar22 / (uint)puRam2013d354))) break;
LAB_0c8bfec4:
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
LAB_0c8c1f02:
                puStack_178 = puVar36;
                fVar40 = (float)(uRam2013d35c + 1);
                fVar39 = (float)puRam2013d354 * fRam2013d360;
                if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
                goto LAB_0c8c1f2c;
                puVar17 = (uint *)((uint)puRam2013d354 & (uint)pbVar14);
                goto LAB_0c8c1eb6;
              }
              puStack_178 = puVar4;
              if (puVar4 < puRam2013d354) goto LAB_0c8bfe52;
              puStack_178 = (uint *)((int)puVar4 -
                                    (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
              piVar19 = (int *)puRam2013d350[(int)puStack_178];
              if (piVar19 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
              fVar40 = (float)(uRam2013d35c + 1);
              fVar39 = (float)puRam2013d354 * fRam2013d360;
              if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
LAB_0c8c1eb6:
                puVar5 = puRam2013d354;
                puVar36 = puRam2013d350;
                if (puVar17 == (uint *)0x0) goto LAB_0c8c1fd2;
                if (puRam2013d354 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 -
                                   (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
                }
                puVar9 = (undefined4 *)puRam2013d350[(int)puVar4];
                if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
                puVar22 = (uint *)*puVar9;
                *puVar28 = (uint)puVar22;
                *puVar9 = puVar28;
              }
              else {
LAB_0c8c1f2c:
                puVar36 = (uint *)((int)puRam2013d354 * 2);
                if (puRam2013d354 < (uint *)0x3) {
                  fVar39 = (float)FPRoundInt(fVar40 / fRam2013d360,0x20,1,0);
                  puVar27 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                  if (puVar27 < (uint *)((int)puVar36 + 1)) {
                    puVar27 = (uint *)((int)puVar36 + 1);
                  }
                  puVar4 = (uint *)((int)puVar27 + -1);
                  if (((uint)puVar4 & (uint)puVar27) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                  puVar27 = (uint *)FUN_0c14b6ec(puVar27);
LAB_0c8c1f60:
                  if (puRam2013d354 < puVar27) goto LAB_0c8c1dd4;
                  if (puVar27 < puRam2013d354) goto LAB_0c8c1f68;
                  goto LAB_0c8c1ea6;
                }
                fVar39 = (float)FPRoundInt(fVar40 / fRam2013d360,0x20,1,0);
                puVar4 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar17 != (uint *)0x0) {
                  puVar36 = (uint *)((int)puVar36 + 1);
                }
                puVar27 = puVar36;
                if (puVar36 < puVar4) {
                  puVar27 = puVar4;
                }
                if (puVar27 != (uint *)0x1) {
                  puVar4 = (uint *)((int)puVar27 + -1);
                  if (((uint)puVar4 & (uint)puVar27) != 0) goto LAB_0c8c228e;
                  goto LAB_0c8c1f60;
                }
                puVar27 = (uint *)0x2;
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
                    if (puVar27 < puVar22) goto LAB_0c8c2300;
                    goto LAB_0c8c2306;
                  }
                  puVar4 = puVar22;
                  if (puVar22 <= puVar27) goto LAB_0c8c1f9e;
                  puVar27 = (uint *)0x1;
LAB_0c8c230e:
                  puVar4 = (uint *)FUN_0c689664((int)puVar27 * 4);
                  puVar17 = puRam2013d350;
                  bVar37 = puRam2013d350 != (uint *)0x0;
                  puRam2013d350 = puVar4;
                  if (bVar37) {
                    FUN_0c688864(puVar17,(int)puRam2013d354 << 2);
                  }
                  pbVar14 = (byte *)0x0;
                  puRam2013d354 = puVar27;
                  *puRam2013d350 = 0;
                  if (puVar27 == (uint *)0x1) {
                    if (puRam2013d358 != (uint *)0x0) {
                      puVar17 = (uint *)puRam2013d358[1];
LAB_0c8c2a78:
                      puVar4 = puRam2013d358;
                      puRam2013d350[(uint)puVar17 & (uint)pbVar14] = 0x2013d358;
                      uVar31 = (uint)puVar17 & (uint)pbVar14;
                      puVar17 = (uint *)*puVar4;
                      while (puVar27 = puVar17, puVar27 != (uint *)0x0) {
                        uVar26 = puVar27[1] & (uint)pbVar14;
                        if (uVar26 != uVar31) {
                          if (puRam2013d350[uVar26] == 0) {
                            puRam2013d350[uVar26] = (uint)puVar4;
                          }
                          else {
                            *puVar4 = *puVar27;
                            *puVar27 = *(uint *)puRam2013d350[uVar26];
                            *(uint **)puRam2013d350[uVar26] = puVar27;
                            uVar26 = uVar31;
                            puVar27 = puVar4;
                          }
                        }
                        uVar31 = uVar26;
                        puVar4 = puVar27;
                        puVar17 = (uint *)*puVar27;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d350 + iVar2);
                      pbVar14[0] = 0;
                      puVar4 = puRam2013d358;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)puVar27 * 4 != iVar2);
                    if (puRam2013d358 != (uint *)0x0) {
                      pbVar14 = (byte *)((int)puVar27 + -1);
                      puVar17 = (uint *)puRam2013d358[1];
                      if (((uint)pbVar14 & (uint)puVar27) == 0) goto LAB_0c8c2a78;
                      if (puVar27 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar27 * ((uint)puVar17 / (uint)puVar27));
                      }
                      puRam2013d350[(int)puVar17] = 0x2013d358;
LAB_0c8c237c:
                      puVar22 = puVar4;
                      puVar36 = puVar17;
                      puVar4 = (uint *)*puVar22;
                      if (puVar4 != (uint *)0x0) {
                        while( true ) {
                          puVar17 = (uint *)puVar4[1];
                          if (puVar27 <= puVar17) {
                            puVar17 = (uint *)((int)puVar17 -
                                              (int)puVar27 * ((uint)puVar17 / (uint)puVar27));
                          }
                          if (puVar17 == puVar36) goto LAB_0c8c237c;
                          if (puRam2013d350[(int)puVar17] == 0) break;
                          *puVar22 = *puVar4;
                          *puVar4 = *(uint *)puRam2013d350[(int)puVar17];
                          *(uint **)puRam2013d350[(int)puVar17] = puVar4;
                          puVar4 = (uint *)*puVar22;
                          if (puVar4 == (uint *)0x0) goto LAB_0c8c1ea6;
                        }
                        puRam2013d350[(int)puVar17] = (uint)puVar22;
                        goto LAB_0c8c237c;
                      }
                    }
                  }
LAB_0c8c1ea6:
                  pbVar14 = (byte *)((int)puRam2013d354 + -1);
                  puVar4 = (uint *)puVar28[1];
                  puVar17 = (uint *)((uint)puRam2013d354 & (uint)pbVar14);
                  goto LAB_0c8c1eb6;
                }
                puVar22 = (uint *)FUN_0c14b6ec(puVar22);
                if (puVar27 < puVar22) {
LAB_0c8c2300:
                  puVar27 = puVar22;
                  if (puVar36 <= puVar22) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                  cVar38 = (uint *)0x3fffffff < puVar27;
                  if ((bool)cVar38) goto LAB_0c8c2b72;
                  goto LAB_0c8c230e;
                }
LAB_0c8c1f9e:
                puVar22 = puRam2013d350;
                if (puVar27 != (uint *)0x0) goto LAB_0c8c2306;
                if (puRam2013d350 == (uint *)0x0) {
                  puVar36 = (uint *)0x0;
                  puRam2013d350 = puVar27;
                }
                else {
                  puRam2013d350 = puVar27;
                  FUN_0c688864(puVar22,(int)puRam2013d354 << 2);
                  puVar36 = puRam2013d350;
                }
                pbVar14 = (byte *)0xffffffff;
                puVar4 = (uint *)puVar28[1];
                puVar5 = (uint *)0x0;
                puRam2013d354 = puVar27;
LAB_0c8c1fd2:
                puVar4 = (uint *)((uint)puVar4 & (uint)pbVar14);
                puVar9 = (undefined4 *)puVar36[(int)puVar4];
                puVar17 = (uint *)0x0;
                if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
                *puVar28 = (uint)puRam2013d358;
                puRam2013d358 = puVar28;
                puRam2013d350[(int)puVar4] = 0x2013d358;
                puVar4 = puRam2013d350;
                puVar22 = puVar17;
                if (*puVar28 != 0) {
                  puVar27 = *(uint **)(*puVar28 + 4);
                  if (puVar17 == (uint *)0x0) {
                    puVar27 = (uint *)((uint)puVar27 & (uint)pbVar14);
                  }
                  else if (puVar5 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar5 * ((uint)puVar27 / (uint)puVar5));
                  }
                  puRam2013d350[(int)puVar27] = (uint)puVar28;
                  puVar22 = puVar4;
                }
              }
              uRam2013d35c = uRam2013d35c + 1;
              puVar36 = puStack_178;
LAB_0c8bfeda:
              puStack_178 = puVar36;
              if (puVar21 == (uint *)0x0) goto LAB_0c8bff26;
              puVar32 = puVar32 + 7;
              puVar17 = puVar22;
              puVar28 = puVar21;
            } while (puVar32 != &uStack_c);
            bVar1 = (byte)puVar21[5];
            puVar17 = (uint *)*puVar21;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
                FUN_0c688864(puVar21,0x24);
              }
              else {
                FUN_0c688864(puVar21,0x24);
              }
              if (puVar17 == (uint *)0x0) break;
              bVar1 = (byte)puVar17[5];
              puVar21 = puVar17;
              puVar17 = (uint *)*puVar17;
            }
LAB_0c8bff26:
            puVar17 = &uStack_28;
            if (puStack_174 != puVar17) goto LAB_0c8c0264;
            goto LAB_0c8bff32;
          }
LAB_0c8c025e:
          puStack_174 = &uStack_d0;
LAB_0c8c0264:
          puVar32 = puStack_174 + 7;
          puVar21 = (uint *)*puStack_174;
          puVar36 = puRam2013d354;
          do {
            puVar28 = puVar36;
            puRam2013d354 = puVar36;
            if (puVar36 != (uint *)0x0) {
              pbVar14 = (byte *)((int)puVar36 + -1);
              puVar17 = (uint *)((uint)puVar36 & (uint)pbVar14);
              if (puVar17 == (uint *)0x0) {
                puVar4 = (uint *)((uint)puVar21 & (uint)pbVar14);
              }
              else {
                puVar4 = puVar21;
                if (puVar36 <= puVar21) {
                  puVar4 = (uint *)((int)puVar21 - (int)puVar36 * ((uint)puVar21 / (uint)puVar36));
                }
              }
              puVar28 = (uint *)((int)puVar4 << 2);
              if (((int *)puRam2013d350[(int)puVar4] == (int *)0x0) ||
                 (piVar19 = *(int **)puRam2013d350[(int)puVar4], piVar19 == (int *)0x0))
              goto LAB_0c8c030c;
              if (puVar17 == (uint *)0x0) {
                do {
                  if (puVar21 == (uint *)piVar19[1]) {
                    puVar17 = (uint *)piVar19[2];
                    if (puVar21 == puVar17) goto joined_r0x0c8c03ce;
                  }
                  else {
                    puVar17 = (uint *)((uint)piVar19[1] & (uint)pbVar14);
                    if (puVar4 != puVar17) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
                goto LAB_0c8c030c;
              }
              while( true ) {
                puVar17 = (uint *)piVar19[1];
                if (puVar21 == puVar17) {
                  puVar17 = (uint *)piVar19[2];
                  if (puVar21 != puVar17) goto LAB_0c8c02de;
                  goto joined_r0x0c8c03ce;
                }
                if (puVar17 < puVar36) break;
                puVar17 = (uint *)((int)puVar17 - (int)puVar36 * ((uint)puVar17 / (uint)puVar36));
                if (puVar4 != puVar17) goto LAB_0c8c030c;
LAB_0c8c02de:
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) goto LAB_0c8c030c;
              }
              if (puVar4 == puVar17) goto LAB_0c8c02de;
            }
LAB_0c8c030c:
            puVar27 = (uint *)FUN_0c689664(0x24);
            puVar4 = puVar27 + 2;
            if (puVar4 != (uint *)0x0) {
              uVar31 = puVar32[-5];
              puVar27[2] = puVar32[-7];
              puVar27[4] = uVar31;
              uVar31 = puVar32[-4];
              puVar27[3] = puVar32[-6];
              if ((int)((uint)(byte)uVar31 << 0x1f) < 0) {
                puVar17 = (uint *)puVar32[-3];
                puStack_174 = (uint *)puVar32[-2];
                if (puVar17 < (uint *)0xb) {
                  *(byte *)(puVar27 + 5) = (byte)((int)puVar17 << 1);
                  pbVar14 = (byte *)((int)puVar27 + 0x15);
                  puStack_178 = puVar4;
                }
                else {
                  cVar38 = (uint *)0xffffffee < puVar17;
                  puStack_180 = puVar4;
                  if ((uint *)0xffffffef < puVar17) goto LAB_0c8c2b72;
                  puStack_178 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
                  puStack_17c = puVar17;
                  pbVar14 = (byte *)FUN_0c689664(puStack_178);
                  puStack_180[4] = (uint)puStack_17c;
                  puStack_180[5] = (uint)pbVar14;
                  puStack_180[3] = (uint)puStack_178 | 1;
                  puVar17 = puStack_17c;
                  puStack_178 = puStack_180;
                }
                func_0x0c4c7d80(pbVar14,puStack_174,(byte *)((int)puVar17 + 1));
                puVar4 = puStack_178;
              }
              else {
                uVar31 = puVar32[-3];
                uVar26 = puVar32[-2];
                puVar27[5] = puVar32[-4];
                puVar27[6] = uVar31;
                puVar27[7] = uVar26;
              }
              puVar17 = (uint *)(uint)(byte)puVar32[-1];
              *(byte *)(puVar4 + 6) = (byte)puVar32[-1];
            }
            fVar39 = fRam2013d360;
            fVar41 = (float)(uRam2013d35c + 1);
            fVar40 = (float)puVar36 * fRam2013d360;
            puVar27[1] = (uint)puVar21;
            *puVar27 = 0;
            if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
              puVar22 = puRam2013d350;
              if (puVar36 == (uint *)0x0) {
                puVar28 = (uint *)0x1;
                goto LAB_0c8c0ec8;
              }
LAB_0c8c0384:
              puVar9 = *(undefined4 **)((int)puVar22 + (int)puVar28);
              if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
              puVar17 = (uint *)*puVar9;
              *puVar27 = (uint)puVar17;
              *puVar9 = puVar27;
            }
            else {
              puVar28 = (uint *)((int)puVar36 * 2);
              if (puVar36 < (uint *)0x3) {
                puVar28 = (uint *)((int)puVar28 + 1);
              }
              else if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) {
                puVar28 = (uint *)((int)puVar28 + 1);
              }
LAB_0c8c0ec8:
              fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
              puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar22 < puVar28) {
                puVar22 = puVar28;
              }
              if (puVar22 == (uint *)0x1) {
                if ((uint *)0x1 < puRam2013d354) {
                  puVar22 = (uint *)0x2;
                  goto LAB_0c8c1352;
                }
                puVar17 = (uint *)FUN_0c689664(8);
                if (puRam2013d350 != (uint *)0x0) {
                  puVar22 = (uint *)0x2;
                  puVar28 = puRam2013d350;
                  puRam2013d350 = puVar17;
LAB_0c8c0f16:
                  FUN_0c688864(puVar28,(int)puRam2013d354 << 2);
                  goto LAB_0c8c0f24;
                }
                puRam2013d350 = puVar17;
                *puVar17 = 0;
                puVar22 = (uint *)0x2;
                puRam2013d354 = (uint *)0x2;
LAB_0c8c0f34:
                iVar2 = 4;
                do {
                  puVar17 = puRam2013d350;
                  pbVar14 = (byte *)((int)puRam2013d350 + iVar2);
                  pbVar14[0] = 0;
                  puVar28 = puRam2013d358;
                  pbVar14[1] = 0;
                  pbVar14[2] = 0;
                  pbVar14[3] = 0;
                  iVar2 = iVar2 + 4;
                } while (iVar2 != (int)puVar22 * 4);
                if (puRam2013d358 != (uint *)0x0) {
                  puVar17 = (uint *)((int)puVar22 + -1);
                  puVar4 = (uint *)puRam2013d358[1];
                  if (((uint)puVar17 & (uint)puVar22) == 0) goto LAB_0c8c185c;
                  if (puVar22 <= puVar4) {
                    puVar4 = (uint *)((int)puVar4 - (int)puVar22 * ((uint)puVar4 / (uint)puVar22));
                  }
                  puVar17 = (uint *)0x0;
                  puRam2013d350[(int)puVar4] = 0x2013d358;
                  puVar36 = (uint *)*puVar28;
                  while (puVar5 = puVar36, puVar5 != (uint *)0x0) {
                    while( true ) {
                      puVar36 = puRam2013d350;
                      puVar24 = (uint *)puVar5[1];
                      if (puVar22 <= puVar24) {
                        puVar17 = (uint *)((uint)puVar24 / (uint)puVar22);
                        puVar24 = (uint *)((int)puVar24 - (int)puVar22 * (int)puVar17);
                      }
                      if (puVar24 == puVar4) goto LAB_0c8c0fc6;
                      if (puRam2013d350[(int)puVar24] == 0) break;
                      *puVar28 = *puVar5;
                      *puVar5 = *(uint *)puRam2013d350[(int)puVar24];
                      puVar17 = puRam2013d350;
                      *(uint **)puRam2013d350[(int)puVar24] = puVar5;
                      puVar5 = (uint *)*puVar28;
                      if (puVar5 == (uint *)0x0) goto LAB_0c8c0fd2;
                    }
                    puRam2013d350[(int)puVar24] = (uint)puVar28;
                    puVar17 = puVar36;
LAB_0c8c0fc6:
                    puVar4 = puVar24;
                    puVar28 = puVar5;
                    puVar36 = (uint *)*puVar5;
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
                  puVar17 = (uint *)FUN_0c689664((int)puVar22 << 2);
                  bVar37 = puRam2013d350 != (uint *)0x0;
                  puVar28 = puRam2013d350;
                  puRam2013d350 = puVar17;
                  if (bVar37) goto LAB_0c8c0f16;
LAB_0c8c0f24:
                  puRam2013d354 = puVar22;
                  *puRam2013d350 = 0;
                  if (puVar22 != (uint *)0x1) goto LAB_0c8c0f34;
                  puVar17 = (uint *)0x0;
                  if (puRam2013d358 != (uint *)0x0) {
                    puVar17 = (uint *)0x0;
                    puVar4 = (uint *)puRam2013d358[1];
LAB_0c8c185c:
                    puVar28 = puRam2013d358;
                    puRam2013d350[(uint)puVar4 & (uint)puVar17] = 0x2013d358;
                    uVar31 = (uint)puVar4 & (uint)puVar17;
                    puVar4 = (uint *)*puVar28;
                    while (puVar36 = puVar4, puVar36 != (uint *)0x0) {
                      uVar26 = puVar36[1] & (uint)puVar17;
                      if (uVar31 != uVar26) {
                        if (puRam2013d350[uVar26] == 0) {
                          puRam2013d350[uVar26] = (uint)puVar28;
                        }
                        else {
                          *puVar28 = *puVar36;
                          *puVar36 = *(uint *)puRam2013d350[uVar26];
                          *(uint **)puRam2013d350[uVar26] = puVar36;
                          uVar26 = uVar31;
                          puVar36 = puVar28;
                        }
                      }
                      uVar31 = uVar26;
                      puVar28 = puVar36;
                      puVar4 = (uint *)*puVar36;
                    }
                  }
                }
                else {
LAB_0c8c1352:
                  puVar4 = puVar22;
                  puVar36 = puRam2013d354;
                  if (puVar4 < puRam2013d354) {
                    fVar39 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                    puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                    if ((puRam2013d354 < (uint *)0x3) ||
                       (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) != 0)) {
                      puVar28 = (uint *)FUN_0c14b6ec();
                      if (puVar4 < puVar28) {
LAB_0c8c1480:
                        puVar4 = puVar28;
                        if (puVar36 <= puVar28) goto LAB_0c8c0fd2;
                      }
                      else {
LAB_0c8c1a88:
                        puVar28 = puRam2013d350;
                        if (puVar4 == (uint *)0x0) {
                          if (puRam2013d350 == (uint *)0x0) {
                            puVar22 = (uint *)0x0;
                            puRam2013d350 = puVar4;
                          }
                          else {
                            puRam2013d350 = puVar4;
                            FUN_0c688864(puVar28,(int)puRam2013d354 << 2);
                            puVar22 = puRam2013d350;
                          }
                          puVar36 = (uint *)0x0;
                          puVar28 = (uint *)((int)puVar21 << 2);
                          puRam2013d354 = puVar4;
                          goto LAB_0c8c0384;
                        }
                      }
LAB_0c8c1398:
                      cVar38 = (uint *)0x3fffffff < puVar4;
                      if ((bool)cVar38) goto LAB_0c8c2b72;
                    }
                    else {
                      if ((uint *)0x1 < puVar28) {
                        puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar28 + -1)));
                        puVar28 = (uint *)(1 << ((uint)puVar17 & 0xff));
                        if (puVar4 < puVar28) goto LAB_0c8c1480;
                        goto LAB_0c8c1398;
                      }
                      if (puVar28 <= puVar4) goto LAB_0c8c1a88;
                      puVar4 = (uint *)0x1;
                    }
                    puStack_174 = puVar4;
                    puVar28 = (uint *)FUN_0c689664((int)puVar4 * 4);
                    puVar17 = puRam2013d350;
                    bVar37 = puRam2013d350 != (uint *)0x0;
                    puRam2013d350 = puVar28;
                    if (bVar37) {
                      FUN_0c688864(puVar17,(int)puRam2013d354 << 2);
                    }
                    puVar17 = (uint *)0x0;
                    puRam2013d354 = puStack_174;
                    *puRam2013d350 = 0;
                    if (puStack_174 == (uint *)0x1) {
                      if (puRam2013d358 != (uint *)0x0) {
                        puVar28 = (uint *)puRam2013d358[1];
LAB_0c8c296a:
                        puVar4 = puRam2013d358;
                        puRam2013d350[(uint)puVar28 & (uint)puVar17] = 0x2013d358;
                        uVar31 = (uint)puVar28 & (uint)puVar17;
                        puVar28 = (uint *)*puVar4;
                        while (puVar36 = puVar28, puVar36 != (uint *)0x0) {
                          uVar26 = puVar36[1] & (uint)puVar17;
                          if (uVar26 != uVar31) {
                            if (puRam2013d350[uVar26] == 0) {
                              puRam2013d350[uVar26] = (uint)puVar4;
                            }
                            else {
                              *puVar4 = *puVar36;
                              *puVar36 = *(uint *)puRam2013d350[uVar26];
                              *(uint **)puRam2013d350[uVar26] = puVar36;
                              puVar36 = puVar4;
                              uVar26 = uVar31;
                            }
                          }
                          uVar31 = uVar26;
                          puVar4 = puVar36;
                          puVar28 = (uint *)*puVar36;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        pbVar14 = (byte *)((int)puRam2013d350 + iVar2);
                        pbVar14[0] = 0;
                        puVar36 = puRam2013d358;
                        puVar22 = puRam2013d350;
                        pbVar14[1] = 0;
                        pbVar14[2] = 0;
                        pbVar14[3] = 0;
                        iVar2 = iVar2 + 4;
                      } while ((int)puVar4 * 4 - iVar2 != 0);
                      if (puRam2013d358 != (uint *)0x0) {
                        puVar17 = (uint *)((int)puStack_174 + -1);
                        puVar28 = (uint *)puRam2013d358[1];
                        if (((uint)puVar17 & (uint)puStack_174) == 0) goto LAB_0c8c296a;
                        if (puStack_174 <= puVar28) {
                          puVar28 = (uint *)((int)puVar28 -
                                            (int)puStack_174 * ((uint)puVar28 / (uint)puStack_174));
                        }
                        puRam2013d350[(int)puVar28] = 0x2013d358;
                        puVar4 = (uint *)*puVar36;
                        puVar17 = puVar22;
                        if (puVar4 == (uint *)0x0) goto LAB_0c8c0fd2;
                        do {
                          puVar17 = (uint *)puVar4[1];
                          if (puStack_174 <= puVar17) {
                            puVar17 = (uint *)((int)puVar17 -
                                              (int)puStack_174 * ((uint)puVar17 / (uint)puStack_174)
                                              );
                          }
                          if (puVar17 == puVar28) {
LAB_0c8c146a:
                            puVar22 = (uint *)*puVar4;
                            puVar36 = puVar4;
                            puVar28 = puVar17;
                          }
                          else {
                            if (puRam2013d350[(int)puVar17] == 0) {
                              puRam2013d350[(int)puVar17] = (uint)puVar36;
                              goto LAB_0c8c146a;
                            }
                            *puVar36 = *puVar4;
                            *puVar4 = *(uint *)puRam2013d350[(int)puVar17];
                            puVar17 = (uint *)puRam2013d350[(int)puVar17];
                            *puVar17 = (uint)puVar4;
                            puVar22 = (uint *)*puVar36;
                          }
                          puVar4 = puVar22;
                        } while (puVar4 != (uint *)0x0);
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
                puVar28 = (uint *)((int)puVar21 << 2);
                goto LAB_0c8c0384;
              }
              if (puVar21 < puRam2013d354) goto LAB_0c8c10b4;
              iVar2 = (int)puVar21 - (int)puRam2013d354 * ((uint)puVar21 / (uint)puRam2013d354);
              puVar28 = (uint *)(iVar2 * 4);
              puVar9 = (undefined4 *)puRam2013d350[iVar2];
              if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
              puVar21 = puVar27;
              *puVar27 = (uint)puRam2013d358;
              puRam2013d358 = puVar21;
              pbVar14 = (byte *)((int)puVar22 + (int)puVar28);
              pbVar14[0] = 0x58;
              puVar21 = puRam2013d350;
              pbVar14[1] = 0xd3;
              pbVar14[2] = 0x13;
              pbVar14[3] = 0x20;
              if (*puVar27 != 0) {
                puVar17 = *(uint **)(*puVar27 + 4);
                if (((uint)puVar36 & (uint)((int)puVar36 + -1)) == 0) {
                  puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar36 + -1));
                }
                else if (puVar36 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar36 * ((uint)puVar17 / (uint)puVar36));
                }
                puRam2013d350[(int)puVar17] = (uint)puVar27;
                puVar17 = puVar21;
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
        uVar26 = uVar31 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 8) = uVar26;
        iVar2 = FUN_0c689664(uVar26);
        uVar26 = *(uint *)(unaff_r7 + 8);
        piVar19[6] = iVar2;
        piVar19[4] = uVar26 | 1;
        piVar19[5] = uVar31;
      }
      func_0x0c4c7d80(iVar2,uVar33,uVar31 + 1);
LAB_0c8bf60e:
      *piVar19 = 0;
      piVar19[1] = 0;
      iVar2 = *(int *)(unaff_r7 + 0x10);
      piVar19[2] = (int)unaff_r4;
      *unaff_r6 = (int)piVar19;
      iVar15 = **(int **)(iVar2 + 0xc);
      if (iVar15 != 0) {
        *(int *)(iVar2 + 0xc) = iVar15;
        piVar19 = (int *)*unaff_r6;
      }
      iVar2 = *(int *)(unaff_r7 + 0x10);
      piVar3 = *(int **)(iVar2 + 0x10);
      bVar37 = piVar3 == piVar19;
      if (bVar37) {
        iVar2 = 1;
      }
      uVar18 = (undefined1)iVar2;
      if (!bVar37) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar19 + 3) = uVar18;
      if (!bVar37) {
        do {
          piVar16 = (int *)piVar19[2];
          if ((char)piVar16[3] != '\0') break;
          piVar20 = (int *)piVar16[2];
          piVar8 = (int *)*piVar20;
          if (piVar16 == piVar8) {
            piVar8 = (int *)piVar20[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar16 != piVar19) {
                piVar19 = (int *)piVar16[1];
                iVar2 = *piVar19;
                piVar16[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar16;
                  piVar20 = (int *)piVar16[2];
                }
                piVar19[2] = (int)piVar20;
                piVar3 = (int *)*piVar20;
                if (piVar16 == piVar3) {
                  *piVar20 = (int)piVar19;
                }
                if (piVar16 != piVar3) {
                  piVar20[1] = (int)piVar19;
                }
                *piVar19 = (int)piVar16;
                piVar16[2] = (int)piVar19;
                piVar20 = (int *)piVar19[2];
                piVar16 = piVar19;
              }
              *(undefined1 *)(piVar16 + 3) = 1;
              iVar15 = *piVar20;
              *(undefined1 *)(piVar20 + 3) = 0;
              iVar2 = *(int *)(iVar15 + 4);
              *piVar20 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar20;
              }
              piVar3 = (int *)piVar20[2];
              *(int **)(iVar15 + 8) = piVar3;
              piVar19 = (int *)*piVar3;
              if (piVar19 == piVar20) {
                *piVar3 = iVar15;
              }
              if (piVar19 != piVar20) {
                piVar3[1] = iVar15;
              }
              *(int **)(iVar15 + 4) = piVar20;
              piVar20[2] = iVar15;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar16 == piVar19) {
              iVar2 = piVar19[1];
              *piVar16 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar16;
                piVar20 = (int *)piVar16[2];
              }
              piVar19[2] = (int)piVar20;
              piVar3 = (int *)*piVar20;
              if (piVar16 == piVar3) {
                *piVar20 = (int)piVar19;
              }
              if (piVar16 != piVar3) {
                piVar20[1] = (int)piVar19;
              }
              piVar19[1] = (int)piVar16;
              piVar16[2] = (int)piVar19;
              piVar20 = (int *)piVar19[2];
              piVar16 = piVar19;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            piVar19 = (int *)piVar20[1];
            *(undefined1 *)(piVar20 + 3) = 0;
            iVar2 = *piVar19;
            piVar20[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar20;
            }
            puVar9 = (undefined4 *)piVar20[2];
            piVar19[2] = (int)puVar9;
            piVar3 = (int *)*puVar9;
            if (piVar3 == piVar20) {
              *puVar9 = piVar19;
            }
            if (piVar3 != piVar20) {
              puVar9[1] = piVar19;
            }
            *piVar19 = (int)piVar20;
            piVar20[2] = (int)piVar19;
            *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) =
                 *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
            goto LAB_0c8bf518;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          *(bool *)(piVar20 + 3) = piVar3 == piVar20;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar19 = piVar20;
        } while (piVar3 != piVar20);
      }
      *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
      iVar2 = **(int **)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x14) = iVar2;
      if (iVar2 == 0) {
        return;
      }
      unaff_r4 = *(int **)(unaff_r7 + 0xc);
      piVar19 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
      iVar2 = *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 8) = iVar2 + 8;
      unaff_r6 = unaff_r4;
      if (piVar19 != (int *)0x0) {
        if ((*(byte *)(iVar2 + 8) & 1) != 0) {
          uVar31 = *(uint *)(iVar2 + 0xc);
          uVar33 = *(undefined4 *)(iVar2 + 0x10);
          do {
            while( true ) {
              unaff_r4 = piVar19;
              if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
                uVar26 = unaff_r4[5];
                iVar2 = unaff_r4[6];
              }
              else {
                uVar26 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
                iVar2 = (int)unaff_r4 + 0x11;
              }
              unaff_r10 = uVar26;
              if (uVar31 <= uVar26) {
                unaff_r10 = uVar31;
              }
              iVar15 = FUN_0c130b48(uVar33,iVar2,unaff_r10);
              if (iVar15 == 0) break;
              if (-1 < iVar15) goto LAB_0c8bf500;
LAB_0c8bf56c:
              piVar19 = (int *)*unaff_r4;
              unaff_r6 = unaff_r4;
              if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c8bf5f2;
            }
            if (uVar31 < uVar26) goto LAB_0c8bf56c;
LAB_0c8bf500:
            iVar2 = FUN_0c130b48(iVar2,uVar33,unaff_r10);
            if (iVar2 == 0) {
              if (uVar31 <= uVar26) goto LAB_0c8bf512;
            }
            else if (-1 < iVar2) goto LAB_0c8bf512;
            if ((int *)unaff_r4[1] == (int *)0x0) goto LAB_0c8bf5ec;
            piVar19 = (int *)unaff_r4[1];
            unaff_r6 = unaff_r4 + 1;
          } while( true );
        }
        unaff_r8 = (uint)(*(byte *)(iVar2 + 8) >> 1);
        param_1 = iVar2 + 9;
        goto LAB_0c8bf590;
      }
      goto LAB_0c8bf5f2;
    }
  }
LAB_0c8bf590:
  if ((int)((uint)*(byte *)(piVar19 + 4) << 0x1f) < 0) {
    unaff_r5 = piVar19[5];
    param_2 = piVar19[6];
  }
  else {
    unaff_r5 = (uint)(*(byte *)(piVar19 + 4) >> 1);
    param_2 = (int)piVar19 + 0x11;
  }
  unaff_r4 = piVar19;
  unaff_r9 = unaff_r8;
  unaff_r10 = param_2;
  unaff_r11 = param_1;
  if (unaff_r5 <= unaff_r8) {
    unaff_r9 = unaff_r5;
  }
  goto code_r0x0c8bf5ac;
LAB_0c8bf512:
  if (*unaff_r6 == 0) goto LAB_0c8bf5f2;
  goto LAB_0c8bf518;
LAB_0c8bf5ec:
  unaff_r6 = unaff_r4 + 1;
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
  puVar21 = (uint *)0x0;
  uStack_16b = uRam2cb40908;
  uStack_16a = 0;
  uStack_15f = uRam2cb98324;
  uStack_170 = CONCAT31((int3)uRam2cb40904,10);
  uStack_16c = (undefined1)((uint)uRam2cb40904 >> 0x18);
  puStack_114 = &UNK_0c97ba11;
  puVar4 = &uStack_120;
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
  if (puRam2013d340 == (uint *)0x0) {
LAB_0c8c03d6:
    puStack_178 = puVar4;
    puVar4 = (uint *)((int)puStack_178 + 1);
    do {
      puVar32 = puRam2013d340;
      if ((int)((uint)*(byte *)((int)puVar4 + -1) << 0x1f) < 0) {
        uVar31 = *(uint *)((int)puVar4 + 3);
        puVar17 = *(uint **)((int)puVar4 + 7);
      }
      else {
        uVar31 = (uint)(byte)((byte)*puStack_178 >> 1);
        puVar17 = puVar4;
      }
      uVar26 = uVar31;
      uVar25 = uVar31;
      puVar21 = puVar17;
      if (3 < uVar31) {
        puVar21 = (uint *)((uVar31 - 4 & 0xfffffffc) + 4 + (int)puVar17);
        puVar28 = puVar17;
        do {
          puVar27 = puVar28 + 1;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*puVar28 * 0x5bd1e995 ^ *puVar28 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar28 = puVar27;
        } while (puVar27 != puVar21);
        uVar26 = uVar31 & 3;
      }
      if (uVar26 == 2) {
LAB_0c8c0bba:
        uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c8c0438:
        uVar25 = ((byte)*puVar21 ^ uVar25) * 0x5bd1e995;
      }
      else {
        if (uVar26 == 3) {
          uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
          goto LAB_0c8c0bba;
        }
        if (uVar26 == 1) goto LAB_0c8c0438;
      }
      uVar26 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
      puVar36 = (uint *)(uVar26 ^ uVar26 >> 0xf);
      if (puRam2013d340 == (uint *)0x0) {
        puStack_174 = puRam2013d340;
LAB_0c8c04d8:
        puStack_17c = puVar4;
        puVar28 = (uint *)FUN_0c689664(0x1c);
        puVar21 = puVar28 + 2;
        if (puVar21 != (uint *)0x0) {
          puVar17 = (uint *)((uint)*(byte *)((int)puStack_17c + -1) << 0x1f);
          if ((int)puVar17 < 0) {
            uVar31 = *(uint *)((int)puStack_17c + 3);
            puVar27 = *(uint **)((int)puStack_17c + 7);
            if (uVar31 < 0xb) {
              *(byte *)(puVar28 + 2) = (byte)(uVar31 << 1);
              pbVar14 = (byte *)((int)puVar28 + 9);
            }
            else {
              cVar38 = 0xffffffee < uVar31;
              puStack_184 = puStack_17c;
              puVar4 = puStack_17c;
              puStack_180 = puVar27;
              if (0xffffffef < uVar31) goto LAB_0c8c2b72;
              puStack_17c = (uint *)(uVar31 + 0x10 & 0xfffffff0);
              pbVar14 = (byte *)FUN_0c689664(puStack_17c);
              puVar28[4] = (uint)pbVar14;
              puVar28[2] = (uint)puStack_17c | 1;
              puVar28[3] = uVar31;
              puVar27 = puStack_180;
              puStack_17c = puStack_184;
            }
            func_0x0c4c7d80(pbVar14,puVar27,uVar31 + 1);
          }
          else {
            uVar31 = *(uint *)((int)puStack_17c + 3);
            uVar26 = *(uint *)((int)puStack_17c + 7);
            *puVar21 = *(uint *)((int)puStack_17c + -1);
            puVar28[3] = uVar31;
            puVar28[4] = uVar26;
          }
          uVar31 = *(uint *)((int)puStack_17c + 0xf);
          puVar28[5] = *(uint *)((int)puStack_17c + 0xb);
          puVar28[6] = uVar31;
        }
        fVar39 = fRam2013d34c;
        fVar41 = (float)(uRam2013d348 + 1);
        fVar40 = (float)puVar32 * fRam2013d34c;
        puVar28[1] = (uint)puVar36;
        *puVar28 = 0;
        puVar4 = puStack_17c;
        if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
          puVar17 = puRam2013d33c;
          if (puVar32 == (uint *)0x0) {
            puVar17 = (uint *)0x1;
            goto LAB_0c8c0d5e;
          }
LAB_0c8c0548:
          puVar21 = *(uint **)((int)puVar17 + (int)puStack_174);
          if (puVar21 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
          *puVar28 = *puVar21;
          *puVar21 = (uint)puVar28;
        }
        else {
          puVar17 = (uint *)((int)puVar32 * 2);
          if (puVar32 < (uint *)0x3) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
          else if (((uint)((int)puVar32 + -1) & (uint)puVar32) != 0) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
LAB_0c8c0d5e:
          fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
          puVar21 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar21 < puVar17) {
            puVar21 = puVar17;
          }
          if (puVar21 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d340) {
              puVar21 = (uint *)0x2;
              puVar17 = (uint *)0x1;
              goto LAB_0c8c10c8;
            }
            puStack_174 = puStack_17c;
            puVar17 = (uint *)FUN_0c689664(8);
            if (puRam2013d33c != (uint *)0x0) {
              puVar21 = (uint *)0x2;
              puVar32 = puRam2013d33c;
              puRam2013d33c = puVar17;
LAB_0c8c0dac:
              FUN_0c688864(puVar32,(int)puRam2013d340 << 2);
              goto LAB_0c8c0dbe;
            }
            puVar21 = (uint *)0x2;
            puRam2013d33c = puVar17;
            *puVar17 = 0;
            puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
            iVar2 = 4;
            do {
              pbVar14 = (byte *)((int)puRam2013d33c + iVar2);
              pbVar14[0] = 0;
              puVar17 = puRam2013d344;
              pbVar14[1] = 0;
              pbVar14[2] = 0;
              pbVar14[3] = 0;
              iVar2 = iVar2 + 4;
            } while (iVar2 != (int)puVar21 * 4);
            puVar4 = puStack_174;
            if (puRam2013d344 != (uint *)0x0) {
              pbVar14 = (byte *)((int)puVar21 + -1);
              puVar32 = (uint *)puRam2013d344[1];
              if (((uint)pbVar14 & (uint)puVar21) == 0) goto LAB_0c8c1742;
              if (puVar21 <= puVar32) {
                puVar32 = (uint *)((int)puVar32 - (int)puVar21 * ((uint)puVar32 / (uint)puVar21));
              }
              puRam2013d33c[(int)puVar32] = 0x2013d344;
              puVar27 = (uint *)*puVar17;
              if (puVar27 == (uint *)0x0) goto LAB_0c8c0e5e;
              do {
                puVar22 = (uint *)puVar27[1];
                if (puVar21 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
                }
                if (puVar22 == puVar32) {
LAB_0c8c0e52:
                  puVar5 = (uint *)*puVar27;
                  puVar17 = puVar27;
                  puVar32 = puVar22;
                }
                else {
                  if (puRam2013d33c[(int)puVar22] == 0) {
                    puRam2013d33c[(int)puVar22] = (uint)puVar17;
                    goto LAB_0c8c0e52;
                  }
                  *puVar17 = *puVar27;
                  *puVar27 = *(uint *)puRam2013d33c[(int)puVar22];
                  *(uint **)puRam2013d33c[(int)puVar22] = puVar27;
                  puVar5 = (uint *)*puVar17;
                }
                puVar27 = puVar5;
              } while (puVar27 != (uint *)0x0);
            }
          }
          else {
            puVar17 = (uint *)((int)puVar21 + -1);
            if (((uint)puVar17 & (uint)puVar21) != 0) {
              puStack_174 = puStack_17c;
              puVar21 = (uint *)FUN_0c14b6ec(puVar21);
              puVar4 = puStack_174;
            }
            if (puRam2013d340 < puVar21) {
              cVar38 = (uint *)0x3fffffff < puVar21;
              puStack_174 = puVar4;
              if ((bool)cVar38) goto LAB_0c8c2b72;
              puVar17 = (uint *)FUN_0c689664((int)puVar21 << 2);
              bVar37 = puRam2013d33c != (uint *)0x0;
              puVar32 = puRam2013d33c;
              puRam2013d33c = puVar17;
              if (bVar37) goto LAB_0c8c0dac;
LAB_0c8c0dbe:
              pbVar14 = (byte *)0x0;
              puRam2013d340 = puVar21;
              *puRam2013d33c = 0;
              if (puVar21 != (uint *)0x1) goto LAB_0c8c0dcc;
              puVar4 = puStack_174;
              if (puRam2013d344 != (uint *)0x0) {
                puVar32 = (uint *)puRam2013d344[1];
LAB_0c8c1742:
                puVar17 = puRam2013d344;
                puRam2013d33c[(uint)puVar32 & (uint)pbVar14] = 0x2013d344;
                uVar31 = (uint)puVar32 & (uint)pbVar14;
                puVar32 = (uint *)*puVar17;
                while (puVar21 = puVar32, puVar4 = puStack_174, puVar21 != (uint *)0x0) {
                  uVar26 = puVar21[1] & (uint)pbVar14;
                  if (uVar26 != uVar31) {
                    if (puRam2013d33c[uVar26] == 0) {
                      puRam2013d33c[uVar26] = (uint)puVar17;
                    }
                    else {
                      *puVar17 = *puVar21;
                      *puVar21 = *(uint *)puRam2013d33c[uVar26];
                      *(uint **)puRam2013d33c[uVar26] = puVar21;
                      puVar21 = puVar17;
                      uVar26 = uVar31;
                    }
                  }
                  uVar31 = uVar26;
                  puVar17 = puVar21;
                  puVar32 = (uint *)*puVar21;
                }
              }
              goto LAB_0c8c0e5e;
            }
LAB_0c8c10c8:
            puVar32 = puRam2013d340;
            if (puVar21 < puRam2013d340) {
              fVar39 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
              puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar27 = puVar21;
              if ((puRam2013d340 < (uint *)0x3) ||
                 (puVar17 = (uint *)((int)puRam2013d340 + -1),
                 ((uint)puVar17 & (uint)puRam2013d340) != 0)) {
                puStack_174 = puVar4;
                puVar22 = (uint *)FUN_0c14b6ec();
                puVar4 = puStack_174;
                if (puVar21 < puVar22) {
LAB_0c8c11fa:
                  puVar27 = puVar22;
                  if (puVar32 <= puVar22) goto LAB_0c8c0e5e;
                }
                else {
LAB_0c8c19ba:
                  puVar32 = puRam2013d33c;
                  if (puVar21 == (uint *)0x0) {
                    if (puRam2013d33c == (uint *)0x0) {
                      puVar17 = (uint *)0x0;
                      puRam2013d33c = puVar21;
                    }
                    else {
                      puRam2013d33c = puVar21;
                      puStack_174 = puVar4;
                      FUN_0c688864(puVar32,(int)puRam2013d340 << 2);
                      puVar17 = puRam2013d33c;
                      puVar4 = puStack_174;
                    }
                    puStack_174 = (uint *)((int)puVar36 << 2);
                    puVar32 = (uint *)0x0;
                    puRam2013d340 = puVar21;
                    goto LAB_0c8c0548;
                  }
                }
LAB_0c8c1112:
                cVar38 = (uint *)0x3fffffff < puVar27;
                if ((bool)cVar38) goto LAB_0c8c2b72;
              }
              else {
                if ((uint *)0x1 < puVar22) {
                  puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar22 + -1)));
                  puVar22 = (uint *)(1 << ((uint)puVar17 & 0xff));
                  if (puVar21 < puVar22) goto LAB_0c8c11fa;
                  goto LAB_0c8c1112;
                }
                if (puVar22 <= puVar21) goto LAB_0c8c19ba;
                puVar27 = (uint *)0x1;
              }
              puStack_174 = puVar4;
              puVar32 = (uint *)FUN_0c689664((int)puVar27 * 4);
              puVar17 = puRam2013d33c;
              bVar37 = puRam2013d33c != (uint *)0x0;
              puRam2013d33c = puVar32;
              if (bVar37) {
                FUN_0c688864(puVar17,(int)puRam2013d340 << 2);
              }
              pbVar14 = (byte *)0x0;
              puRam2013d340 = puVar27;
              *puRam2013d33c = 0;
              puVar4 = puStack_174;
              if (puVar27 == (uint *)0x1) {
                if (puRam2013d344 != (uint *)0x0) {
                  puVar32 = (uint *)puRam2013d344[1];
LAB_0c8c2892:
                  puVar17 = puRam2013d344;
                  puRam2013d33c[(uint)puVar32 & (uint)pbVar14] = 0x2013d344;
                  uVar31 = (uint)puVar32 & (uint)pbVar14;
                  puVar32 = (uint *)*puVar17;
                  while (puVar21 = puVar32, puVar21 != (uint *)0x0) {
                    uVar26 = puVar21[1] & (uint)pbVar14;
                    if (uVar26 != uVar31) {
                      if (puRam2013d33c[uVar26] == 0) {
                        puRam2013d33c[uVar26] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar21;
                        *puVar21 = *(uint *)puRam2013d33c[uVar26];
                        *(uint **)puRam2013d33c[uVar26] = puVar21;
                        puVar21 = puVar17;
                        uVar26 = uVar31;
                      }
                    }
                    uVar31 = uVar26;
                    puVar17 = puVar21;
                    puVar32 = (uint *)*puVar21;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  pbVar14 = (byte *)((int)puRam2013d33c + iVar2);
                  pbVar14[0] = 0;
                  puVar17 = puRam2013d344;
                  pbVar14[1] = 0;
                  pbVar14[2] = 0;
                  pbVar14[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)puVar27 * 4 != iVar2);
                if (puRam2013d344 != (uint *)0x0) {
                  pbVar14 = (byte *)((int)puVar27 + -1);
                  puVar32 = (uint *)puRam2013d344[1];
                  if (((uint)pbVar14 & (uint)puVar27) == 0) goto LAB_0c8c2892;
                  if (puVar27 <= puVar32) {
                    puVar32 = (uint *)((int)puVar32 - (int)puVar27 * ((uint)puVar32 / (uint)puVar27)
                                      );
                  }
                  puRam2013d33c[(int)puVar32] = 0x2013d344;
                  puVar21 = (uint *)*puVar17;
                  while (puVar22 = puVar21, puVar22 != (uint *)0x0) {
                    while( true ) {
                      puVar5 = (uint *)puVar22[1];
                      if (puVar27 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puVar27 * ((uint)puVar5 / (uint)puVar27));
                      }
                      if (puVar5 == puVar32) goto LAB_0c8c11e0;
                      if (puRam2013d33c[(int)puVar5] == 0) break;
                      *puVar17 = *puVar22;
                      *puVar22 = *(uint *)puRam2013d33c[(int)puVar5];
                      *(uint **)puRam2013d33c[(int)puVar5] = puVar22;
                      puVar22 = (uint *)*puVar17;
                      if (puVar22 == (uint *)0x0) goto LAB_0c8c0e5e;
                    }
                    puRam2013d33c[(int)puVar5] = (uint)puVar17;
LAB_0c8c11e0:
                    puVar32 = puVar5;
                    puVar17 = puVar22;
                    puVar21 = (uint *)*puVar22;
                  }
                }
              }
            }
          }
LAB_0c8c0e5e:
          puVar32 = puRam2013d340;
          puVar17 = puRam2013d33c;
          if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
            puVar36 = (uint *)((uint)puVar36 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
            puStack_174 = (uint *)((int)puVar36 << 2);
            goto LAB_0c8c0548;
          }
          if (puVar36 < puRam2013d340) goto LAB_0c8c1086;
          iVar2 = (int)puVar36 - (int)puRam2013d340 * ((uint)puVar36 / (uint)puRam2013d340);
          puStack_174 = (uint *)(iVar2 * 4);
          puVar21 = (uint *)puRam2013d33c[iVar2];
          if (puVar21 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
          *puVar28 = (uint)puRam2013d344;
          pbVar14 = (byte *)((int)puVar17 + (int)puStack_174);
          puRam2013d344 = puVar28;
          pbVar14[0] = 0x44;
          pbVar14[1] = 0xd3;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
          if (*puVar28 != 0) {
            puVar17 = *(uint **)(*puVar28 + 4);
            if (((uint)puVar32 & (uint)((int)puVar32 + -1)) == 0) {
              puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar32 + -1));
            }
            else if (puVar32 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar32 * ((uint)puVar17 / (uint)puVar32));
            }
            puRam2013d33c[(int)puVar17] = (uint)puVar28;
          }
        }
        uRam2013d348 = uRam2013d348 + 1;
      }
      else {
        puVar21 = (uint *)((int)puRam2013d340 + -1);
        puStack_17c = (uint *)((uint)puRam2013d340 & (uint)puVar21);
        if ((uint *)((uint)puRam2013d340 & (uint)puVar21) == (uint *)0x0) {
          puVar28 = (uint *)((uint)puVar36 & (uint)puVar21);
        }
        else {
          puVar28 = puVar36;
          if (puRam2013d340 <= puVar36) {
            puVar28 = (uint *)((int)puVar36 -
                              (int)puRam2013d340 * ((uint)puVar36 / (uint)puRam2013d340));
          }
        }
        puStack_174 = (uint *)((int)puVar28 << 2);
        if (((int *)puRam2013d33c[(int)puVar28] == (int *)0x0) ||
           (piVar19 = *(int **)puRam2013d33c[(int)puVar28], piVar19 == (int *)0x0))
        goto LAB_0c8c04d8;
        puStack_188 = puVar21;
        puStack_184 = puVar4;
        puStack_180 = puVar17;
        while( true ) {
          puVar17 = (uint *)piVar19[1];
          if (puVar36 != puVar17) {
            puVar4 = puStack_184;
            if (puStack_17c == (uint *)0x0) {
              do {
                if ((puVar28 != (uint *)((uint)puVar17 & (uint)puStack_188)) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c04d8;
                puVar17 = (uint *)piVar19[1];
              } while (puVar36 != puVar17);
            }
            else {
              do {
                if (puVar32 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar32 * ((uint)puVar17 / (uint)puVar32));
                }
                if ((puVar28 != puVar17) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                goto LAB_0c8c04d8;
                puVar17 = (uint *)piVar19[1];
              } while (puVar36 != puVar17);
            }
          }
          bVar1 = *(byte *)(piVar19 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) break;
          if (uVar31 == bVar1 >> 1) {
            puVar4 = puStack_184;
            if (uVar31 == 0) goto LAB_0c8c0566;
            pbVar12 = (byte *)((int)puStack_180 + -1);
            pbVar14 = (byte *)(piVar19 + 2);
            while( true ) {
              pbVar14 = pbVar14 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar14 != *pbVar12) break;
              if ((byte *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar14)) == (byte *)0x0)
              goto LAB_0c8c0566;
            }
          }
LAB_0c8c04d0:
          piVar19 = (int *)*piVar19;
          puVar4 = puStack_184;
          if (piVar19 == (int *)0x0) goto LAB_0c8c04d8;
        }
        if ((piVar19[3] != uVar31) ||
           (iVar2 = FUN_0c130b48(piVar19[4],puStack_180,uVar31), puVar4 = puStack_184, iVar2 != 0))
        goto LAB_0c8c04d0;
      }
LAB_0c8c0566:
      puVar4 = puVar4 + 5;
      puStack_178 = puStack_178 + 5;
    } while (puStack_178 != &uStack_d0);
    puStack_180 = &uStack_d0;
  }
  else {
    do {
      puRam2013d33c[(int)puVar21] = 0;
      puVar17 = puRam2013d344;
      puVar21 = (uint *)((int)puVar21 + 1);
    } while (puVar32 != puVar21);
    puRam2013d344 = (uint *)0x0;
    uRam2013d348 = 0;
    if (puVar17 == (uint *)0x0) goto LAB_0c8c03d6;
    do {
      puVar28 = puVar17 + 2;
      puStack_174 = puVar4;
      FUN_0c15daf8(puVar28,puVar4);
      puVar4 = puStack_174;
      puVar17[5] = puStack_174[3];
      *(byte *)(puVar17 + 6) = (byte)puStack_174[4];
      puVar32 = (uint *)*puVar17;
      if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
        uVar31 = puVar17[3];
        puVar21 = (uint *)puVar17[4];
      }
      else {
        uVar31 = (uint)(byte)((byte)*puVar28 >> 1);
        puVar21 = (uint *)((int)puVar17 + 9);
      }
      uVar26 = uVar31;
      if (3 < uVar31) {
        puVar27 = (uint *)((uVar31 - 4 & 0xfffffffc) + 4 + (int)puVar21);
        uVar25 = uVar31;
        do {
          puVar36 = puVar21 + 1;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar21 = puVar36;
        } while (puVar36 != puVar27);
        uVar26 = uVar31 & 3;
        uVar31 = uVar25;
        puVar21 = puVar27;
      }
      if (uVar26 == 2) {
LAB_0c8c1ef0:
        uVar31 = uVar31 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c8c00d6:
        uVar31 = ((byte)*puVar21 ^ uVar31) * 0x5bd1e995;
      }
      else {
        if (uVar26 == 3) {
          uVar31 = uVar31 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
          goto LAB_0c8c1ef0;
        }
        if (uVar26 == 1) goto LAB_0c8c00d6;
      }
      uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
      puVar22 = (uint *)(uVar31 ^ uVar31 >> 0xf);
      puVar17[1] = (uint)puVar22;
      puVar27 = puRam2013d340;
      if (puRam2013d340 == (uint *)0x0) {
        fVar39 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
        puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar36 < (uint *)0x2) {
          puStack_178 = puStack_174;
          puStack_174 = puVar17;
          puVar17 = (uint *)FUN_0c689664(8);
          if (puRam2013d33c != (uint *)0x0) {
            puVar36 = (uint *)0x2;
            puVar21 = puRam2013d33c;
            puRam2013d33c = puVar17;
LAB_0c8c1c8a:
            FUN_0c688864(puVar21,(int)puRam2013d340 << 2);
            goto LAB_0c8c1ca0;
          }
          puVar36 = (uint *)0x2;
          puRam2013d33c = puVar17;
          *puVar17 = 0;
          puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
          iVar2 = 4;
          do {
            pbVar14 = (byte *)((int)puRam2013d33c + iVar2);
            pbVar14[0] = 0;
            puVar21 = puRam2013d344;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar2 = iVar2 + 4;
          } while ((int)puVar36 * 4 - iVar2 != 0);
          puVar17 = puStack_174;
          puVar4 = puStack_178;
          puVar27 = puRam2013d340;
          if (puRam2013d344 != (uint *)0x0) {
            pbVar14 = (byte *)((int)puVar36 + -1);
            puVar28 = (uint *)puRam2013d344[1];
            if (((uint)pbVar14 & (uint)puVar36) == 0) goto LAB_0c8c23d6;
            if (puVar36 <= puVar28) {
              puVar28 = (uint *)((int)puVar28 - (int)puVar36 * ((uint)puVar28 / (uint)puVar36));
            }
            puRam2013d33c[(int)puVar28] = 0x2013d344;
            puVar22 = (uint *)*puVar21;
            puVar27 = puRam2013d340;
            if (puVar22 == (uint *)0x0) goto LAB_0c8c1d40;
            do {
              puVar27 = (uint *)puVar22[1];
              if (puVar36 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar36 * ((uint)puVar27 / (uint)puVar36));
              }
              if (puVar27 == puVar28) {
LAB_0c8c1d34:
                puVar5 = (uint *)*puVar22;
                puVar21 = puVar22;
                puVar28 = puVar27;
                puVar27 = puRam2013d340;
              }
              else {
                if (puRam2013d33c[(int)puVar27] == 0) {
                  puRam2013d33c[(int)puVar27] = (uint)puVar21;
                  goto LAB_0c8c1d34;
                }
                *puVar21 = *puVar22;
                *puVar22 = *(uint *)puRam2013d33c[(int)puVar27];
                *(uint **)puRam2013d33c[(int)puVar27] = puVar22;
                puVar5 = (uint *)*puVar21;
                puVar27 = puRam2013d340;
              }
              puVar22 = puVar5;
              puRam2013d340 = puVar27;
            } while (puVar22 != (uint *)0x0);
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
          puStack_174 = puVar17;
          if ((bool)cVar38) goto LAB_0c8c2b72;
          puVar17 = (uint *)FUN_0c689664((int)puVar36 << 2);
          bVar37 = puRam2013d33c != (uint *)0x0;
          puVar21 = puRam2013d33c;
          puRam2013d33c = puVar17;
          if (bVar37) goto LAB_0c8c1c8a;
LAB_0c8c1ca0:
          pbVar14 = (byte *)0x0;
          puRam2013d340 = puVar36;
          *puRam2013d33c = 0;
          if (puVar36 != (uint *)0x1) goto LAB_0c8c1cae;
          puVar17 = puStack_174;
          puVar4 = puStack_178;
          puVar27 = puRam2013d340;
          if (puRam2013d344 != (uint *)0x0) {
            puVar28 = (uint *)puRam2013d344[1];
LAB_0c8c23d6:
            puVar21 = puRam2013d344;
            puRam2013d33c[(uint)pbVar14 & (uint)puVar28] = 0x2013d344;
            uVar31 = (uint)pbVar14 & (uint)puVar28;
            puVar17 = (uint *)*puVar21;
            while (puVar28 = puVar17, puVar17 = puStack_174, puVar4 = puStack_178,
                  puVar27 = puRam2013d340, puVar28 != (uint *)0x0) {
              uVar26 = puVar28[1] & (uint)pbVar14;
              if (uVar26 != uVar31) {
                if (puRam2013d33c[uVar26] == 0) {
                  puRam2013d33c[uVar26] = (uint)puVar21;
                }
                else {
                  *puVar21 = *puVar28;
                  *puVar28 = *(uint *)puRam2013d33c[uVar26];
                  *(uint **)puRam2013d33c[uVar26] = puVar28;
                  puVar28 = puVar21;
                  uVar26 = uVar31;
                }
              }
              uVar31 = uVar26;
              puVar21 = puVar28;
              puVar17 = (uint *)*puVar28;
            }
          }
        }
LAB_0c8c1d40:
        puVar36 = (uint *)((uint)puVar27 & (uint)((int)puVar27 + -1));
        puVar22 = (uint *)puVar17[1];
        puVar28 = (uint *)((int)puVar27 + -1);
        puVar5 = puRam2013d33c;
joined_r0x0c8c1d52:
        puRam2013d33c = puVar5;
        if (puVar36 == (uint *)0x0) {
          puVar22 = (uint *)((uint)puVar22 & (uint)puVar28);
LAB_0c8c1d5e:
          puVar36 = (uint *)0x0;
          puVar21 = (uint *)puVar5[(int)puVar22];
          if (puVar21 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
          *puVar17 = (uint)puRam2013d344;
          puRam2013d344 = puVar17;
          puRam2013d33c[(int)puVar22] = 0x2013d344;
          if (*puVar17 != 0) {
            puVar21 = *(uint **)(*puVar17 + 4);
            if (puVar36 == (uint *)0x0) {
              puVar21 = (uint *)((uint)puVar21 & (uint)puVar28);
            }
            else if (puVar27 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar27 * ((uint)puVar21 / (uint)puVar27));
            }
            puRam2013d33c[(int)puVar21] = (uint)puVar17;
          }
        }
        else {
          if (puVar27 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar27 * ((uint)puVar22 / (uint)puVar27));
          }
          puVar21 = (uint *)puVar5[(int)puVar22];
          if (puVar21 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
          *puVar17 = *puVar21;
          *puVar21 = (uint)puVar17;
        }
        puVar4 = puVar4 + 5;
        uRam2013d348 = uRam2013d348 + 1;
        puVar17 = puVar32;
        if (puVar32 != (uint *)0x0) goto LAB_0c8c0206;
LAB_0c8c1c20:
        puStack_180 = &uStack_d0;
        puStack_178 = puVar4;
        if (puVar4 != &uStack_d0) goto LAB_0c8c03d6;
        goto LAB_0c8c057c;
      }
      puStack_178 = (uint *)((int)puRam2013d340 + -1);
      puVar36 = (uint *)((uint)puRam2013d340 & (uint)puStack_178);
      if (puVar36 != (uint *)0x0) {
        puStack_174 = puVar22;
        if (puVar22 < puRam2013d340) goto LAB_0c8c0108;
        puStack_174 = (uint *)((int)puVar22 -
                              (int)puRam2013d340 * ((uint)puVar22 / (uint)puRam2013d340));
        puVar9 = (undefined4 *)puRam2013d33c[(int)puStack_174];
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
        fVar40 = (float)(uRam2013d348 + 1);
        fVar39 = (float)puRam2013d340 * fRam2013d34c;
        puVar28 = puStack_178;
        puVar5 = puRam2013d33c;
        if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
        goto joined_r0x0c8c1d52;
LAB_0c8c207c:
        puVar28 = (uint *)((int)puVar27 * 2);
        if (puVar27 < (uint *)0x3) {
          fVar39 = (float)FPRoundInt(fVar40 / fRam2013d34c,0x20,1,0);
          puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar36 < (uint *)((int)puVar28 + 1)) {
            puVar36 = (uint *)((int)puVar28 + 1);
          }
          if (((uint)((int)puVar36 + -1) & (uint)puVar36) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
          puStack_178 = puVar4;
          puStack_174 = puVar17;
          puVar36 = (uint *)FUN_0c14b6ec(puVar36);
          puVar17 = puStack_174;
          puVar4 = puStack_178;
          puVar27 = puRam2013d340;
LAB_0c8c20b2:
          if (puVar27 < puVar36) goto LAB_0c8c1c68;
          if (puVar36 < puVar27) goto LAB_0c8c20bc;
          goto LAB_0c8c1d40;
        }
        fVar39 = (float)FPRoundInt(fVar40 / fRam2013d34c,0x20,1,0);
        puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar36 != (uint *)0x0) {
          puVar28 = (uint *)((int)puVar28 + 1);
        }
        puVar36 = puVar28;
        if (puVar28 < puVar22) {
          puVar36 = puVar22;
        }
        if (puVar36 != (uint *)0x1) {
          if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) goto LAB_0c8c2256;
          goto LAB_0c8c20b2;
        }
        puVar36 = (uint *)0x2;
LAB_0c8c20bc:
        fVar39 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
        puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        puVar21 = puVar36;
        if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
          if ((uint *)0x1 < puVar28) {
            puVar28 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar28 + -1)) & 0xff));
            if (puVar36 < puVar28) goto LAB_0c8c22de;
            goto LAB_0c8c2102;
          }
          if (puVar28 <= puVar36) goto LAB_0c8c253a;
          puVar21 = (uint *)0x1;
LAB_0c8c210a:
          puStack_178 = puVar4;
          puStack_174 = puVar17;
          puVar28 = (uint *)FUN_0c689664((int)puVar21 * 4);
          puVar17 = puRam2013d33c;
          bVar37 = puRam2013d33c != (uint *)0x0;
          puRam2013d33c = puVar28;
          if (bVar37) {
            FUN_0c688864(puVar17,(int)puRam2013d340 << 2);
          }
          pbVar14 = (byte *)0x0;
          puRam2013d340 = puVar21;
          *puRam2013d33c = 0;
          puVar17 = puStack_174;
          puVar4 = puStack_178;
          if (puVar21 == (uint *)0x1) {
            puVar27 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              puVar36 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
              puVar21 = puRam2013d344;
              puRam2013d33c[(uint)puVar36 & (uint)pbVar14] = 0x2013d344;
              uVar31 = (uint)puVar36 & (uint)pbVar14;
              puVar28 = (uint *)*puVar21;
              puVar27 = puRam2013d340;
              while (puVar36 = puVar28, puRam2013d340 = puVar27, puVar36 != (uint *)0x0) {
                uVar26 = puVar36[1] & (uint)pbVar14;
                if (uVar26 != uVar31) {
                  if (puRam2013d33c[uVar26] == 0) {
                    puRam2013d33c[uVar26] = (uint)puVar21;
                  }
                  else {
                    *puVar21 = *puVar36;
                    *puVar36 = *(uint *)puRam2013d33c[uVar26];
                    *(uint **)puRam2013d33c[uVar26] = puVar36;
                    puVar36 = puVar21;
                    uVar26 = uVar31;
                  }
                }
                uVar31 = uVar26;
                puVar27 = puRam2013d340;
                puVar21 = puVar36;
                puVar28 = (uint *)*puVar36;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              pbVar14 = (byte *)((int)puRam2013d33c + iVar2);
              pbVar14[0] = 0;
              puVar28 = puRam2013d344;
              pbVar14[1] = 0;
              pbVar14[2] = 0;
              pbVar14[3] = 0;
              iVar2 = iVar2 + 4;
            } while ((int)puVar21 * 4 - iVar2 != 0);
            puVar27 = puRam2013d340;
            if (puRam2013d344 != (uint *)0x0) {
              pbVar14 = (byte *)((int)puVar21 + -1);
              puVar36 = (uint *)puRam2013d344[1];
              if (((uint)pbVar14 & (uint)puVar21) == 0) goto LAB_0c8c2ae0;
              if (puVar21 <= puVar36) {
                puVar36 = (uint *)((int)puVar36 - (int)puVar21 * ((uint)puVar36 / (uint)puVar21));
              }
              puRam2013d33c[(int)puVar36] = 0x2013d344;
              puVar22 = (uint *)*puVar28;
              puVar27 = puRam2013d340;
              while (puVar5 = puVar22, puRam2013d340 = puVar27, puVar5 != (uint *)0x0) {
                puVar27 = (uint *)puVar5[1];
                if (puVar21 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 - (int)puVar21 * ((uint)puVar27 / (uint)puVar21));
                }
                if (puVar27 != puVar36) {
                  if (puRam2013d33c[(int)puVar27] == 0) {
                    puRam2013d33c[(int)puVar27] = (uint)puVar28;
                  }
                  else {
                    *puVar28 = *puVar5;
                    *puVar5 = *(uint *)puRam2013d33c[(int)puVar27];
                    *(uint **)puRam2013d33c[(int)puVar27] = puVar5;
                    puVar5 = puVar28;
                    puVar27 = puVar36;
                  }
                }
                puVar36 = puVar27;
                puVar27 = puRam2013d340;
                puVar28 = puVar5;
                puVar22 = (uint *)*puVar5;
              }
            }
          }
          goto LAB_0c8c1d40;
        }
        puStack_178 = puVar4;
        puStack_174 = puVar17;
        puVar28 = (uint *)FUN_0c14b6ec(puVar28);
        puVar17 = puStack_174;
        puVar4 = puStack_178;
        if (puVar36 < puVar28) {
LAB_0c8c22de:
          bVar37 = puVar27 <= puVar28;
          puVar21 = puVar28;
          puVar27 = puRam2013d340;
          if (bVar37) goto LAB_0c8c1d40;
LAB_0c8c2102:
          cVar38 = (uint *)0x3fffffff < puVar21;
          if ((bool)cVar38) goto LAB_0c8c2b72;
          goto LAB_0c8c210a;
        }
LAB_0c8c253a:
        puVar28 = puRam2013d33c;
        if (puVar36 != (uint *)0x0) goto LAB_0c8c2102;
        if (puRam2013d33c == (uint *)0x0) {
          puVar5 = (uint *)0x0;
          puRam2013d33c = puVar36;
        }
        else {
          puRam2013d33c = puVar36;
          puStack_178 = puVar4;
          puStack_174 = puVar17;
          FUN_0c688864(puVar28,(int)puRam2013d340 << 2);
          puVar5 = puRam2013d33c;
          puVar17 = puStack_174;
          puVar4 = puStack_178;
        }
        puVar28 = (uint *)0xffffffff;
        puVar22 = (uint *)puVar17[1];
        puVar27 = (uint *)0x0;
        puRam2013d340 = puVar36;
        goto LAB_0c8c1d5e;
      }
      puStack_174 = (uint *)((uint)puStack_178 & (uint)puVar22);
LAB_0c8c0108:
      puVar9 = (undefined4 *)puRam2013d33c[(int)puStack_174];
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
      puVar5 = puStack_174;
      puVar21 = (uint *)*puVar9;
      if (puVar21 == (uint *)0x0) goto LAB_0c8c2052;
      puStack_184 = puVar17;
      puStack_180 = puVar4;
      puStack_17c = puVar32;
      puStack_174 = puVar36;
      while( true ) {
        puVar32 = (uint *)puVar21[1];
        if (puVar22 != puVar32) {
          if (puStack_174 == (uint *)0x0) {
            do {
              if ((puVar5 != (uint *)((uint)puVar32 & (uint)puStack_178)) ||
                 (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0)) goto LAB_0c8c018c;
              puVar32 = (uint *)puVar21[1];
            } while (puVar22 != puVar32);
          }
          else {
            do {
              if (puVar27 <= puVar32) {
                puVar32 = (uint *)((int)puVar32 - (int)puVar27 * ((uint)puVar32 / (uint)puVar27));
              }
              if ((puVar5 != puVar32) || (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0))
              goto LAB_0c8c018c;
              puVar32 = (uint *)puVar21[1];
            } while (puVar22 != puVar32);
          }
        }
        bVar1 = (byte)puVar21[2];
        if ((bVar1 & 1) != 0) break;
        uVar31 = (uint)(bVar1 >> 1);
        if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) {
LAB_0c8c1bba:
          if (puVar17[3] == uVar31) {
            pbVar14 = (byte *)puVar17[4];
            if ((bVar1 & 1) != 0) {
              uVar31 = puVar21[4];
              goto LAB_0c8c017c;
            }
            goto LAB_0c8c1bf0;
          }
        }
        else if (uVar31 == (byte)((byte)*puVar28 >> 1)) {
          pbVar14 = (byte *)((int)puVar17 + 9);
LAB_0c8c1bf0:
          if (uVar31 == 0) goto LAB_0c8c1c12;
          pbVar14 = pbVar14 + -1;
          puVar32 = puVar21 + 2;
          while( true ) {
            puVar32 = (uint *)((int)puVar32 + 1);
            pbVar14 = pbVar14 + 1;
            if (*(byte *)puVar32 != *pbVar14) break;
            if ((byte *)((int)puVar21 + (uVar31 - (int)puVar32) + 8) == (byte *)0x0)
            goto LAB_0c8c1c12;
          }
        }
LAB_0c8c0186:
        puVar21 = (uint *)*puVar21;
        if (puVar21 == (uint *)0x0) {
LAB_0c8c018c:
          fVar40 = (float)(uRam2013d348 + 1);
          fVar39 = (float)puVar27 * fRam2013d34c;
          puVar17 = puStack_184;
          puVar4 = puStack_180;
          puVar32 = puStack_17c;
          puVar36 = puStack_174;
          if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
          goto LAB_0c8c207c;
          puVar36 = (uint *)((uint)puVar27 & (uint)puStack_178);
          puVar28 = puStack_178;
          puVar5 = puRam2013d33c;
          goto joined_r0x0c8c1d52;
        }
      }
      uVar31 = puVar21[3];
      if ((int)((uint)(byte)*puVar28 << 0x1f) < 0) goto LAB_0c8c1bba;
      if (uVar31 != (byte)((byte)*puVar28 >> 1)) goto LAB_0c8c0186;
      uVar31 = puVar21[4];
      pbVar14 = (byte *)((int)puVar17 + 9);
LAB_0c8c017c:
      iVar2 = FUN_0c130b48(uVar31,pbVar14);
      if (iVar2 != 0) goto LAB_0c8c0186;
LAB_0c8c1c12:
      puVar4 = puStack_180 + 5;
      puVar17 = puStack_17c;
      if (puStack_17c == (uint *)0x0) goto LAB_0c8c1c20;
LAB_0c8c0206:
    } while (puVar4 != &uStack_d0);
    bVar1 = (byte)puVar17[2];
    puStack_180 = &uStack_d0;
    puVar32 = (uint *)*puVar17;
    while( true ) {
      puVar21 = puVar32;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(puVar17,0x1c);
        if (puVar21 != (uint *)0x0) goto LAB_0c8c0230;
        break;
      }
      FUN_0c688864(puVar17[4],puVar17[2] & 0xfffffffe);
      FUN_0c688864(puVar17,0x1c);
      if (puVar21 == (uint *)0x0) break;
LAB_0c8c0230:
      bVar1 = (byte)puVar21[2];
      puVar32 = (uint *)*puVar21;
      puVar17 = puVar21;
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
  puVar17 = puRam2013d32c;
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
    puVar17 = (uint *)(auStack_134 + 1);
    do {
      puVar21 = puVar17 + 1;
      uVar31 = uVar31 * 0x5bd1e995 ^
               (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar17 = puVar21;
    } while (puVar21 != (uint *)(auStack_12c + 1));
    uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
    puVar36 = (uint *)(uVar31 ^ uVar31 >> 0xf);
    puVar17 = puStack_17c;
    if (puRam2013d32c != (uint *)0x0) {
      pbVar14 = (byte *)((int)puRam2013d32c + -1);
      puStack_178 = (uint *)((uint)puRam2013d32c & (uint)pbVar14);
      if (puStack_178 == (uint *)0x0) {
        puVar21 = (uint *)((uint)puVar36 & (uint)pbVar14);
      }
      else {
        puVar21 = puVar36;
        if (puRam2013d32c <= puVar36) {
          puVar21 = (uint *)((int)puVar36 -
                            (int)puRam2013d32c * ((uint)puVar36 / (uint)puRam2013d32c));
        }
      }
      puStack_174 = (uint *)((int)puVar21 << 2);
      if ((int *)puRam2013d328[(int)puVar21] == (int *)0x0) goto LAB_0c8c09ea;
      piVar19 = *(int **)puRam2013d328[(int)puVar21];
      puStack_17c = (uint *)(auStack_134 + 1);
      do {
        if (piVar19 == (int *)0x0) goto LAB_0c8c09ea;
        puVar28 = (uint *)piVar19[1];
        if (puVar36 != puVar28) {
          puVar17 = puStack_17c;
          if (puStack_178 == (uint *)0x0) {
            while ((puVar21 == (uint *)((uint)pbVar14 & (uint)puVar28) &&
                   (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0))) {
              puVar28 = (uint *)piVar19[1];
              if (puVar36 == puVar28) {
                bVar1 = *(byte *)(piVar19 + 2);
                goto joined_r0x0c8c0b20;
              }
            }
          }
          else {
            while( true ) {
              if (puVar32 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar32 * ((uint)puVar28 / (uint)puVar32));
              }
              if ((puVar21 != puVar28) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) break;
              puVar28 = (uint *)piVar19[1];
              if (puVar36 == puVar28) goto LAB_0c8c09c0;
            }
          }
          goto LAB_0c8c09ea;
        }
LAB_0c8c09c0:
        bVar1 = *(byte *)(piVar19 + 2);
joined_r0x0c8c0b20:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          if ((piVar19[3] != 8) ||
             (puVar17 = (uint *)0x0, iVar2 = FUN_0c130b48(piVar19[4],puStack_17c), iVar2 != 0))
          goto LAB_0c8c09e4;
          goto LAB_0c8c0a6c;
        }
        if (bVar1 >> 1 == 8) {
          pbVar11 = (byte *)((int)puStack_17c + -1);
          pbVar12 = (byte *)(piVar19 + 2);
          while( true ) {
            pbVar12 = pbVar12 + 1;
            pbVar11 = pbVar11 + 1;
            if (*pbVar12 != *pbVar11) break;
            puVar17 = (uint *)((int)(piVar19 + 2) + -(int)pbVar12);
            if ((byte *)((int)puVar17 + (uint)(bVar1 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
          }
        }
LAB_0c8c09e4:
        piVar19 = (int *)*piVar19;
        puVar17 = puStack_17c;
      } while( true );
    }
    puStack_174 = puRam2013d32c;
LAB_0c8c09ea:
    puStack_17c = puVar17;
    puVar21 = (uint *)FUN_0c689664(0x1c);
    uVar31 = uStack_130;
    if (puVar21 + 2 != (uint *)0x0) {
      puVar17 = (uint *)((int)((uint)auStack_134 & 0xff) << 0x1f);
      if ((int)puVar17 < 0) {
        if (uStack_130 < 0xb) {
          *(byte *)(puVar21 + 2) = (byte)(uStack_130 << 1);
          pbVar14 = (byte *)((int)puVar21 + 9);
          auVar13 = auStack_12c;
        }
        else {
          cVar38 = 0xffffffee < uStack_130;
          puStack_178 = (uint *)auStack_12c;
          puVar4 = (uint *)((uint)auStack_134 & 0xff);
          if (0xffffffef < uStack_130) goto LAB_0c8c2b72;
          uVar26 = uStack_130 + 0x10 & 0xfffffff0;
          pbVar14 = (byte *)FUN_0c689664(uVar26);
          puVar21[4] = (uint)pbVar14;
          puVar21[2] = uVar26 | 1;
          puVar21[3] = uVar31;
          auVar13 = (undefined1  [4])puStack_178;
        }
        func_0x0c4c7d80(pbVar14,auVar13,uVar31 + 1);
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
    puVar17 = (uint *)0x0;
    puVar21[1] = (uint)puVar36;
    *puVar21 = 0;
    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
      puVar28 = puRam2013d328;
      if (puVar32 == (uint *)0x0) {
        puVar28 = (uint *)0x1;
        goto LAB_0c8c0c04;
      }
LAB_0c8c0a58:
      puVar9 = *(undefined4 **)((int)puVar28 + (int)puStack_174);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
      puVar17 = (uint *)*puVar9;
      *puVar21 = (uint)puVar17;
      *puVar9 = puVar21;
    }
    else {
      puVar28 = (uint *)((int)puVar32 * 2);
      if (puVar32 < (uint *)0x3) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
      else if (((uint)((int)puVar32 + -1) & (uint)puVar32) != 0) {
        puVar28 = (uint *)((int)puVar28 + 1);
      }
LAB_0c8c0c04:
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      puVar27 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar27 < puVar28) {
        puVar27 = puVar28;
      }
      if (puVar27 == (uint *)0x1) {
        if (puRam2013d32c < (uint *)0x2) {
          puVar17 = (uint *)FUN_0c689664(8);
          if (puRam2013d328 != (uint *)0x0) {
            puVar27 = (uint *)0x2;
            puVar32 = puRam2013d328;
            puRam2013d328 = puVar17;
LAB_0c8c0c4e:
            FUN_0c688864(puVar32,(int)puRam2013d32c << 2);
            goto LAB_0c8c0c58;
          }
          puRam2013d328 = puVar17;
          *puVar17 = 0;
          puVar27 = (uint *)0x2;
          puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
          iVar2 = 4;
          do {
            pbVar14 = (byte *)((int)puRam2013d328 + iVar2);
            pbVar14[0] = 0;
            puVar17 = puRam2013d330;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar2 = iVar2 + 4;
          } while ((int)puVar27 * 4 != iVar2);
          if (puRam2013d330 == (uint *)0x0) goto LAB_0c8c0cfe;
          pbVar14 = (byte *)((int)puVar27 + -1);
          puVar32 = (uint *)puRam2013d330[1];
          if (((uint)pbVar14 & (uint)puVar27) == 0) goto LAB_0c8c17aa;
          if (puVar27 <= puVar32) {
            puVar32 = (uint *)((int)puVar32 - (int)puVar27 * ((uint)puVar32 / (uint)puVar27));
          }
          puRam2013d328[(int)puVar32] = 0x2013d330;
          puVar28 = (uint *)*puVar17;
          while (uVar33 = puVar28, (uint *)uVar33 != (uint *)0x0) {
            puVar4 = *(uint **)(uVar33 + 4);
            if (puVar27 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar27 * ((uint)puVar4 / (uint)puVar27));
            }
            if (puVar4 == puVar32) {
LAB_0c8c0cf2:
              puVar28 = *(uint **)uVar33;
              puVar32 = puVar4;
              puVar17 = (uint *)uVar33;
            }
            else {
              if (*(uint *)((int)puRam2013d328 + (int)puVar4 * 4) == 0) {
                *(uint **)((int)puRam2013d328 + (int)puVar4 * 4) = puVar17;
                goto LAB_0c8c0cf2;
              }
              *puVar17 = *(uint *)uVar33;
              *(uint *)uVar33 = *(uint *)puRam2013d328[(int)puVar4];
              *(undefined4 *)puRam2013d328[(int)puVar4] = uVar33;
              puVar28 = (uint *)*puVar17;
            }
          }
        }
        else {
          puVar27 = (uint *)0x2;
          puVar4 = (uint *)0x1;
LAB_0c8c1210:
          puVar32 = puRam2013d32c;
          if (puVar27 < puRam2013d32c) {
            fVar39 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if ((puRam2013d32c < (uint *)0x3) ||
               (puVar4 = (uint *)((int)puRam2013d32c + -1),
               ((uint)puVar4 & (uint)puRam2013d32c) != 0)) {
              puVar28 = (uint *)FUN_0c14b6ec();
              if (puVar27 < puVar28) {
LAB_0c8c133e:
                puVar27 = puVar28;
                if (puVar32 <= puVar28) goto LAB_0c8c0cfe;
              }
              else {
LAB_0c8c19ee:
                puVar32 = puRam2013d328;
                if (puVar27 == (uint *)0x0) {
                  if (puRam2013d328 == (uint *)0x0) {
                    puVar28 = (uint *)0x0;
                    puRam2013d328 = puVar27;
                  }
                  else {
                    puRam2013d328 = puVar27;
                    FUN_0c688864(puVar32,(int)puRam2013d32c << 2);
                    puVar28 = puRam2013d328;
                  }
                  puStack_174 = (uint *)((int)puVar36 << 2);
                  puVar32 = (uint *)0x0;
                  puRam2013d32c = puVar27;
                  goto LAB_0c8c0a58;
                }
              }
LAB_0c8c1260:
              cVar38 = (uint *)0x3fffffff < puVar27;
              if ((bool)cVar38) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar28) {
                puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar28 + -1)));
                puVar28 = (uint *)(1 << ((uint)puVar4 & 0xff));
                if (puVar27 < puVar28) goto LAB_0c8c133e;
                goto LAB_0c8c1260;
              }
              if (puVar28 <= puVar27) goto LAB_0c8c19ee;
              puVar27 = (uint *)0x1;
            }
            puVar32 = (uint *)FUN_0c689664((int)puVar27 * 4);
            puVar17 = puRam2013d328;
            bVar37 = puRam2013d328 != (uint *)0x0;
            puRam2013d328 = puVar32;
            if (bVar37) {
              FUN_0c688864(puVar17,(int)puRam2013d32c << 2);
            }
            puRam2013d32c = puVar27;
            *puRam2013d328 = 0;
            if (puVar27 == (uint *)0x1) {
              if (puRam2013d330 != (uint *)0x0) {
                pbVar14 = (byte *)0x0;
                puVar17 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                puVar32 = puRam2013d330;
                puRam2013d328[(uint)puVar17 & (uint)pbVar14] = 0x2013d330;
                uVar31 = (uint)puVar17 & (uint)pbVar14;
                puVar17 = (uint *)*puVar32;
                while (puVar28 = puVar17, puVar28 != (uint *)0x0) {
                  uVar26 = (uint)pbVar14 & puVar28[1];
                  if (uVar26 != uVar31) {
                    if (puRam2013d328[uVar26] == 0) {
                      puRam2013d328[uVar26] = (uint)puVar32;
                    }
                    else {
                      *puVar32 = *puVar28;
                      *puVar28 = *(uint *)puRam2013d328[uVar26];
                      *(uint **)puRam2013d328[uVar26] = puVar28;
                      uVar26 = uVar31;
                      puVar28 = puVar32;
                    }
                  }
                  uVar31 = uVar26;
                  puVar32 = puVar28;
                  puVar17 = (uint *)*puVar28;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                pbVar14 = (byte *)((int)puRam2013d328 + iVar2);
                pbVar14[0] = 0;
                puVar32 = puRam2013d330;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar2 = iVar2 + 4;
              } while ((int)puVar27 * 4 != iVar2);
              if (puRam2013d330 != (uint *)0x0) {
                pbVar14 = (byte *)((int)puVar27 + -1);
                puVar17 = (uint *)puRam2013d330[1];
                if (((uint)pbVar14 & (uint)puVar27) == 0) goto LAB_0c8c28fa;
                if (puVar27 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar27 * ((uint)puVar17 / (uint)puVar27));
                }
                puRam2013d328[(int)puVar17] = 0x2013d330;
                puVar28 = (uint *)*puVar32;
                while (puVar4 = puVar28, puVar4 != (uint *)0x0) {
                  puVar22 = (uint *)puVar4[1];
                  if (puVar27 <= puVar22) {
                    puVar22 = (uint *)((int)puVar22 - (int)puVar27 * ((uint)puVar22 / (uint)puVar27)
                                      );
                  }
                  if (puVar22 != puVar17) {
                    if (puRam2013d328[(int)puVar22] == 0) {
                      puRam2013d328[(int)puVar22] = (uint)puVar32;
                    }
                    else {
                      *puVar32 = *puVar4;
                      *puVar4 = *(uint *)puRam2013d328[(int)puVar22];
                      *(uint **)puRam2013d328[(int)puVar22] = puVar4;
                      puVar22 = puVar17;
                      puVar4 = puVar32;
                    }
                  }
                  puVar17 = puVar22;
                  puVar32 = puVar4;
                  puVar28 = (uint *)*puVar4;
                }
              }
            }
          }
        }
      }
      else {
        puVar4 = (uint *)((int)puVar27 + -1);
        if (((uint)puVar4 & (uint)puVar27) != 0) {
          puVar27 = (uint *)FUN_0c14b6ec(puVar27);
        }
        if (puVar27 <= puRam2013d32c) goto LAB_0c8c1210;
        cVar38 = (uint *)0x3fffffff < puVar27;
        if ((bool)cVar38) goto LAB_0c8c2b72;
        puVar17 = (uint *)FUN_0c689664((int)puVar27 << 2);
        bVar37 = puRam2013d328 != (uint *)0x0;
        puVar32 = puRam2013d328;
        puRam2013d328 = puVar17;
        if (bVar37) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
        puRam2013d32c = puVar27;
        *puRam2013d328 = 0;
        if (puVar27 != (uint *)0x1) goto LAB_0c8c0c68;
        if (puRam2013d330 != (uint *)0x0) {
          pbVar14 = (byte *)0x0;
          puVar32 = (uint *)puRam2013d330[1];
LAB_0c8c17aa:
          puVar17 = puRam2013d330;
          puRam2013d328[(uint)puVar32 & (uint)pbVar14] = 0x2013d330;
          uVar31 = (uint)puVar32 & (uint)pbVar14;
          puVar32 = (uint *)*puVar17;
          while (puVar28 = puVar32, puVar28 != (uint *)0x0) {
            while (uVar26 = (uint)pbVar14 & puVar28[1], uVar26 != uVar31) {
              if (puRam2013d328[uVar26] == 0) {
                puRam2013d328[uVar26] = (uint)puVar17;
                break;
              }
              *puVar17 = *puVar28;
              *puVar28 = *(uint *)puRam2013d328[uVar26];
              *(uint **)puRam2013d328[uVar26] = puVar28;
              puVar28 = (uint *)*puVar17;
              if (puVar28 == (uint *)0x0) goto LAB_0c8c0cfe;
            }
            uVar31 = uVar26;
            puVar17 = puVar28;
            puVar32 = (uint *)*puVar28;
          }
        }
      }
LAB_0c8c0cfe:
      puVar32 = puRam2013d32c;
      puVar28 = puRam2013d328;
      if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
        puVar36 = (uint *)((uint)puVar36 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
        puStack_174 = (uint *)((int)puVar36 << 2);
        goto LAB_0c8c0a58;
      }
      if (puVar36 < puRam2013d32c) goto LAB_0c8c1090;
      iVar2 = (int)puVar36 - (int)puRam2013d32c * ((uint)puVar36 / (uint)puRam2013d32c);
      puStack_174 = (uint *)(iVar2 * 4);
      puVar9 = (undefined4 *)puRam2013d328[iVar2];
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
      *puVar21 = (uint)puRam2013d330;
      pbVar14 = (byte *)((int)puVar28 + (int)puStack_174);
      puRam2013d330 = puVar21;
      pbVar14[0] = 0x30;
      puVar28 = puRam2013d328;
      pbVar14[1] = 0xd3;
      pbVar14[2] = 0x13;
      pbVar14[3] = 0x20;
      puVar17 = puStack_174;
      if (*puVar21 != 0) {
        puVar17 = *(uint **)(*puVar21 + 4);
        if (((uint)puVar32 & (uint)((int)puVar32 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar32 + -1));
        }
        else if (puVar32 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar32 * ((uint)puVar17 / (uint)puVar32));
        }
        puRam2013d328[(int)puVar17] = (uint)puVar21;
        puVar17 = puVar28;
      }
    }
    uRam2013d334 = uRam2013d334 + 1;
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
        puVar17 = puRam2013d320 + 4;
        puVar6 = (undefined *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
        uStack_d0 = (uint)puVar17 & 0xfffffff0 | 1;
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
    puVar17 = (uint *)FUN_0c8cb898();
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
        puVar17 = puRam2013d320 + 4;
        puVar6 = (undefined *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
        uStack_d0 = (uint)puVar17 & 0xfffffff0 | 1;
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
    puVar17 = (uint *)((int)(uRam2013d31c & 0xff) << 0x1f);
    if (-1 < (int)puVar17) {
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
      puVar17 = puRam2013d320 + 4;
      puVar6 = (undefined *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
      uStack_d0 = (uint)puVar17 & 0xfffffff0 | 1;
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
  do {
    puRam2013d328[(int)puVar32] = 0;
    puVar28 = puRam2013d330;
    puVar32 = (uint *)((int)puVar32 + 1);
  } while (puVar17 != puVar32);
  puRam2013d330 = (uint *)0x0;
  uRam2013d334 = 0;
  if (puVar28 == (uint *)0x0) goto LAB_0c8c08ee;
  puVar32 = puVar28 + 2;
  FUN_0c15daf8(puVar32,auStack_134);
  puVar28[5] = (uint)puStack_128;
  *(byte *)(puVar28 + 6) = (byte)uStack_124;
  if ((int)((uint)(byte)puVar28[2] << 0x1f) < 0) {
    puVar27 = (uint *)puVar28[3];
    puVar4 = (uint *)puVar28[4];
  }
  else {
    puVar27 = (uint *)(uint)(byte)((byte)puVar28[2] >> 1);
    puVar4 = (uint *)((int)puVar28 + 9);
  }
  puVar22 = (uint *)*puVar28;
  puVar17 = puVar4;
  puVar21 = puVar27;
  if ((uint *)0x3 < puVar27) {
    puVar5 = (uint *)(((uint)(puVar27 + -1) & 0xfffffffc) + 4 + (int)puVar4);
    puVar36 = puVar27;
    do {
      puVar17 = puVar4 + 1;
      puVar36 = (uint *)((int)puVar36 * 0x5bd1e995 ^
                        (*puVar4 * 0x5bd1e995 ^ *puVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar4 = puVar17;
    } while (puVar17 != puVar5);
    puVar21 = (uint *)((uint)puVar27 & 3);
    puVar4 = puVar5;
    puVar27 = puVar36;
  }
  if (puVar21 == (uint *)0x2) {
LAB_0c8c14d0:
    puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar4 + 1) << 8);
LAB_0c8c0672:
    puVar17 = (uint *)0x5bd1e995;
    puVar27 = (uint *)(((uint)(byte)*puVar4 ^ (uint)puVar27) * 0x5bd1e995);
  }
  else {
    if (puVar21 == (uint *)0x3) {
      puVar27 = (uint *)((uint)puVar27 ^ (uint)*(byte *)((int)puVar4 + 2) << 0x10);
      goto LAB_0c8c14d0;
    }
    if (puVar21 == (uint *)0x1) goto LAB_0c8c0672;
  }
  uVar31 = ((uint)puVar27 ^ (uint)puVar27 >> 0xd) * 0x5bd1e995;
  puVar4 = (uint *)(uVar31 ^ uVar31 >> 0xf);
  puVar28[1] = (uint)puVar4;
  puVar27 = puRam2013d32c;
  puVar5 = puVar28;
  if (puRam2013d32c == (uint *)0x0) {
    fVar40 = (float)(uRam2013d334 + 1);
    if ((int)((uint)(fRam2013d338 * 0.0 < fVar40) << 0x1f) < 0) {
      puVar36 = (uint *)0x0;
LAB_0c8c170e:
      puVar32 = (uint *)((int)puVar36 + 1);
      puVar5 = puVar28;
    }
    else {
      puVar32 = (uint *)0x1;
    }
    fVar39 = (float)FPRoundInt(fVar40 / fRam2013d338,0x20,1,0);
    puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
    if (puVar36 < puVar32) {
      puVar36 = puVar32;
    }
    if (puVar36 == (uint *)0x1) {
      if ((uint *)0x1 < puVar27) {
        puVar36 = (uint *)0x2;
        puVar4 = (uint *)0x1;
        goto LAB_0c8c153e;
      }
      puVar32 = (uint *)FUN_0c689664(8);
      if (puRam2013d328 != (uint *)0x0) {
        puVar36 = (uint *)0x2;
        puVar17 = puRam2013d328;
        puRam2013d328 = puVar32;
LAB_0c8c07b6:
        FUN_0c688864(puVar17,(int)puRam2013d32c << 2);
        goto LAB_0c8c07c0;
      }
      puVar36 = (uint *)0x2;
      puRam2013d328 = puVar32;
      *puVar32 = 0;
      puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
      iVar2 = 4;
      do {
        pbVar14 = (byte *)((int)puRam2013d328 + iVar2);
        pbVar14[0] = 0;
        puVar32 = puRam2013d330;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        iVar2 = iVar2 + 4;
      } while ((int)puVar36 * 4 - iVar2 != 0);
      puVar27 = puRam2013d32c;
      if (puRam2013d330 != (uint *)0x0) {
        pbVar14 = (byte *)((int)puVar36 + -1);
        puVar17 = (uint *)puRam2013d330[1];
        if (((uint)pbVar14 & (uint)puVar36) == 0) {
LAB_0c8c1a26:
          puVar32 = puRam2013d330;
          puRam2013d328[(uint)puVar17 & (uint)pbVar14] = 0x2013d330;
          uVar31 = (uint)puVar17 & (uint)pbVar14;
          puVar17 = (uint *)*puVar32;
          while (puVar21 = puVar17, puVar27 = puRam2013d32c, puVar21 != (uint *)0x0) {
            uVar26 = puVar21[1] & (uint)pbVar14;
            if (uVar26 != uVar31) {
              if (puRam2013d328[uVar26] == 0) {
                puRam2013d328[uVar26] = (uint)puVar32;
              }
              else {
                *puVar32 = *puVar21;
                *puVar21 = *(uint *)puRam2013d328[uVar26];
                *(uint **)puRam2013d328[uVar26] = puVar21;
                puVar21 = puVar32;
                uVar26 = uVar31;
              }
            }
            uVar31 = uVar26;
            puVar32 = puVar21;
            puVar17 = (uint *)*puVar21;
          }
        }
        else {
          if (puVar36 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar36 * ((uint)puVar17 / (uint)puVar36));
          }
          puRam2013d328[(int)puVar17] = 0x2013d330;
          puVar21 = (uint *)*puVar32;
          while (puVar28 = puVar21, puVar27 = puRam2013d32c, puVar28 != (uint *)0x0) {
            while( true ) {
              puVar4 = (uint *)puVar28[1];
              if (puVar36 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar36 * ((uint)puVar4 / (uint)puVar36));
              }
              if (puVar4 == puVar17) goto LAB_0c8c0854;
              if (puRam2013d328[(int)puVar4] == 0) break;
              *puVar32 = *puVar28;
              *puVar28 = *(uint *)puRam2013d328[(int)puVar4];
              *(uint **)puRam2013d328[(int)puVar4] = puVar28;
              puVar28 = (uint *)*puVar32;
              puVar27 = puRam2013d32c;
              if (puVar28 == (uint *)0x0) goto LAB_0c8c085e;
            }
            puRam2013d328[(int)puVar4] = (uint)puVar32;
LAB_0c8c0854:
            puVar17 = puVar4;
            puVar32 = puVar28;
            puVar21 = (uint *)*puVar28;
          }
        }
      }
LAB_0c8c085e:
      puVar10 = (uint *)((int)puVar27 + -1);
      puVar4 = (uint *)puVar5[1];
      uVar31 = (uint)puVar27 & (uint)puVar10;
      puVar24 = puRam2013d328;
LAB_0c8c086c:
      if (uVar31 == 0) goto LAB_0c8c159c;
      if (puVar27 <= puVar4) {
        puVar4 = (uint *)((int)puVar4 - (int)puVar27 * ((uint)puVar4 / (uint)puVar27));
      }
      puVar9 = (undefined4 *)puVar24[(int)puVar4];
    }
    else {
LAB_0c8c0792:
      puVar4 = (uint *)((int)puVar36 + -1);
      if (((uint)puVar4 & (uint)puVar36) != 0) {
        puVar36 = (uint *)FUN_0c14b6ec(puVar36);
        puVar27 = puRam2013d32c;
      }
      if (puVar27 < puVar36) {
        cVar38 = (uint *)0x3fffffff < puVar36;
        if ((bool)cVar38) goto LAB_0c8c2b72;
        puVar32 = (uint *)FUN_0c689664((int)puVar36 << 2);
        bVar37 = puRam2013d328 != (uint *)0x0;
        puVar17 = puRam2013d328;
        puRam2013d328 = puVar32;
        if (bVar37) goto LAB_0c8c07b6;
LAB_0c8c07c0:
        pbVar14 = (byte *)0x0;
        puRam2013d32c = puVar36;
        *puRam2013d328 = 0;
        if (puVar36 != (uint *)0x1) goto LAB_0c8c07cc;
        puVar27 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          puVar17 = (uint *)puRam2013d330[1];
          goto LAB_0c8c1a26;
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c153e:
      if (puVar27 <= puVar36) goto LAB_0c8c085e;
LAB_0c8c1544:
      fVar39 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
      puVar32 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      puVar21 = puVar36;
      if (((uint *)0x2 < puVar27) &&
         (puVar4 = (uint *)((int)puVar27 + -1), ((uint)puVar4 & (uint)puVar27) == 0)) {
        if ((uint *)0x1 < puVar32) {
          puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar32 + -1)));
          puVar28 = (uint *)(1 << ((uint)puVar4 & 0xff));
          if (puVar36 < puVar28) goto LAB_0c8c1af0;
          goto LAB_0c8c1af6;
        }
        if (puVar32 <= puVar36) goto LAB_0c8c1574;
        puVar21 = (uint *)0x1;
LAB_0c8c1afe:
        puVar32 = (uint *)FUN_0c689664((int)puVar21 * 4);
        puVar17 = puRam2013d328;
        bVar37 = puRam2013d328 != (uint *)0x0;
        puRam2013d328 = puVar32;
        if (bVar37) {
          FUN_0c688864(puVar17,(int)puRam2013d32c << 2);
        }
        pbVar14 = (byte *)0x0;
        puRam2013d32c = puVar21;
        *puRam2013d328 = 0;
        if (puVar21 == (uint *)0x1) {
          puVar27 = puRam2013d32c;
          if (puRam2013d330 != (uint *)0x0) {
            puVar17 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
            puVar32 = puRam2013d330;
            puRam2013d328[(uint)puVar17 & (uint)pbVar14] = 0x2013d330;
            uVar31 = (uint)puVar17 & (uint)pbVar14;
            puVar17 = (uint *)*puVar32;
            while (puVar21 = puVar17, puVar27 = puRam2013d32c, puVar21 != (uint *)0x0) {
              uVar26 = puVar21[1] & (uint)pbVar14;
              if (uVar26 != uVar31) {
                if (puRam2013d328[uVar26] == 0) {
                  puRam2013d328[uVar26] = (uint)puVar32;
                }
                else {
                  *puVar32 = *puVar21;
                  *puVar21 = *(uint *)puRam2013d328[uVar26];
                  *(uint **)puRam2013d328[uVar26] = puVar21;
                  puVar21 = puVar32;
                  uVar26 = uVar31;
                }
              }
              uVar31 = uVar26;
              puVar32 = puVar21;
              puVar17 = (uint *)*puVar21;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            pbVar14 = (byte *)((int)puRam2013d328 + iVar2);
            pbVar14[0] = 0;
            puVar32 = puRam2013d330;
            pbVar14[1] = 0;
            pbVar14[2] = 0;
            pbVar14[3] = 0;
            iVar2 = iVar2 + 4;
          } while ((int)puVar21 * 4 - iVar2 != 0);
          puVar27 = puRam2013d32c;
          if (puRam2013d330 != (uint *)0x0) {
            pbVar14 = (byte *)((int)puVar21 + -1);
            puVar17 = (uint *)puRam2013d330[1];
            if (((uint)pbVar14 & (uint)puVar21) == 0) goto LAB_0c8c2a16;
            if (puVar21 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar21 * ((uint)puVar17 / (uint)puVar21));
            }
            puRam2013d328[(int)puVar17] = 0x2013d330;
            puVar28 = (uint *)*puVar32;
            while (puVar4 = puVar28, puVar27 = puRam2013d32c, puVar4 != (uint *)0x0) {
              puVar27 = (uint *)puVar4[1];
              if (puVar21 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar21 * ((uint)puVar27 / (uint)puVar21));
              }
              if (puVar27 != puVar17) {
                if (puRam2013d328[(int)puVar27] == 0) {
                  puRam2013d328[(int)puVar27] = (uint)puVar32;
                }
                else {
                  *puVar32 = *puVar4;
                  *puVar4 = *(uint *)puRam2013d328[(int)puVar27];
                  *(uint **)puRam2013d328[(int)puVar27] = puVar4;
                  puVar4 = puVar32;
                  puVar27 = puVar17;
                }
              }
              puVar17 = puVar27;
              puVar32 = puVar4;
              puVar28 = (uint *)*puVar4;
            }
          }
        }
        goto LAB_0c8c085e;
      }
      puVar28 = (uint *)FUN_0c14b6ec(puVar32);
      puVar32 = puVar4;
      if (puVar36 < puVar28) {
LAB_0c8c1af0:
        bVar37 = puVar27 <= puVar28;
        puVar21 = puVar28;
        puVar27 = puRam2013d32c;
        if (bVar37) goto LAB_0c8c085e;
LAB_0c8c1af6:
        cVar38 = (uint *)0x3fffffff < puVar21;
        if ((bool)cVar38) goto LAB_0c8c2b72;
        goto LAB_0c8c1afe;
      }
LAB_0c8c1574:
      puVar28 = puRam2013d328;
      puVar4 = puVar32;
      if (puVar36 != (uint *)0x0) goto LAB_0c8c1af6;
      if (puRam2013d328 == (uint *)0x0) {
        puVar24 = (uint *)0x0;
        puRam2013d328 = puVar36;
      }
      else {
        puRam2013d328 = puVar36;
        FUN_0c688864(puVar28,(int)puRam2013d32c << 2);
        puVar24 = puRam2013d328;
      }
      puVar27 = (uint *)0x0;
      puVar10 = (uint *)0xffffffff;
      puVar4 = (uint *)puVar5[1];
      puRam2013d32c = puVar36;
LAB_0c8c159c:
      puVar4 = (uint *)((uint)puVar4 & (uint)puVar10);
      puVar9 = (undefined4 *)puVar24[(int)puVar4];
      uVar31 = 0;
    }
    if (puVar9 == (undefined4 *)0x0) {
      *puVar5 = (uint)puRam2013d330;
      puRam2013d330 = puVar5;
      puRam2013d328[(int)puVar4] = 0x2013d330;
      puVar32 = puRam2013d328;
      puVar17 = (uint *)0x0;
      if (*puVar5 != 0) {
        puVar17 = *(uint **)(*puVar5 + 4);
        if (uVar31 == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)puVar10);
        }
        else if (puVar27 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar27 * ((uint)puVar17 / (uint)puVar27));
        }
        puRam2013d328[(int)puVar17] = (uint)puVar5;
        puVar17 = puVar32;
      }
    }
    else {
      puVar17 = (uint *)*puVar9;
      *puVar5 = (uint)puVar17;
      *puVar9 = puVar5;
    }
    uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
    if (puVar22 == (uint *)0x0) goto LAB_0c8c0a6c;
    puVar17 = (uint *)(uint)(byte)puVar22[2];
    puVar32 = (uint *)*puVar22;
    if ((int)puVar17 << 0x1f < 0) goto LAB_0c8c08ce;
    do {
      FUN_0c688864(puVar22,0x1c);
      puVar22 = puVar32;
      while( true ) {
        if (puVar22 == (uint *)0x0) goto LAB_0c8c0a6c;
        puVar17 = (uint *)(uint)*(byte *)((int)puVar22 + 8);
        puVar32 = (uint *)*puVar22;
        if (-1 < (int)puVar17 << 0x1f) break;
LAB_0c8c08ce:
        FUN_0c688864(puVar22[4],puVar22[2] & 0xfffffffe);
        FUN_0c688864(puVar22,0x1c);
        puVar22 = puVar32;
      }
    } while( true );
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
  puVar24 = puRam2013d328;
  puVar10 = puStack_174;
  puVar17 = puVar36;
  if (((undefined4 *)puRam2013d328[(int)puVar36] == (undefined4 *)0x0) ||
     (puVar21 = *(uint **)puRam2013d328[(int)puVar36], puVar21 == (uint *)0x0)) goto LAB_0c8c0736;
  puStack_17c = puVar28;
  puStack_188 = puRam2013d328;
  puStack_184 = puStack_174;
  puStack_178 = puVar22;
  do {
    puVar23 = (uint *)puVar21[1];
    puVar22 = puStack_178;
    if (puVar4 != puVar23) {
      puVar24 = puStack_188;
      puVar10 = puStack_184;
      puVar5 = puStack_17c;
      if (uVar31 == 0) {
        while ((puVar17 = puStack_174, puVar36 == (uint *)((uint)puVar23 & (uint)puStack_174) &&
               (puVar21 = (uint *)*puVar21, puVar21 != (uint *)0x0))) {
          puVar23 = (uint *)puVar21[1];
          if (puVar4 == puVar23) goto LAB_0c8c06f2;
        }
      }
      else {
        while( true ) {
          if (puVar27 <= puVar23) {
            puVar17 = (uint *)((uint)puVar23 / (uint)puVar27);
            puVar23 = (uint *)((int)puVar23 - (int)puVar27 * (int)puVar17);
          }
          if ((puVar36 != puVar23) || (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0)) break;
          puVar23 = (uint *)puVar21[1];
          if (puVar4 == puVar23) goto LAB_0c8c06f2;
        }
      }
LAB_0c8c0736:
      fVar40 = (float)(uRam2013d334 + 1);
      fVar39 = (float)puVar27 * fRam2013d338;
      if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) {
        puVar36 = (uint *)((int)puVar27 * 2);
        puVar28 = puVar5;
        if (puVar27 < (uint *)0x3) goto LAB_0c8c170e;
        fVar39 = (float)FPRoundInt(fVar40 / fRam2013d338,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (((uint)puStack_174 & (uint)puVar27) != 0) {
          puVar36 = (uint *)((int)puVar36 + 1);
        }
        if (puVar36 < puVar4) {
          puVar36 = puVar4;
        }
        if (puVar36 != (uint *)0x1) goto LAB_0c8c0792;
        puVar36 = (uint *)0x2;
        goto LAB_0c8c1544;
      }
      goto LAB_0c8c086c;
    }
LAB_0c8c06f2:
    bVar1 = (byte)puVar21[2];
    if ((bVar1 & 1) == 0) {
      puVar17 = (uint *)(uint)(bVar1 >> 1);
      if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) goto LAB_0c8c1026;
      if (puVar17 != (uint *)(uint)(byte)((byte)*puVar32 >> 1)) goto LAB_0c8c0722;
      pbVar14 = (byte *)((int)puVar28 + 9);
LAB_0c8c105c:
      if (puVar17 != (uint *)0x0) {
        pbVar14 = pbVar14 + -1;
        puVar5 = puVar21 + 2;
        do {
          puVar5 = (uint *)((int)puVar5 + 1);
          pbVar14 = pbVar14 + 1;
          if (*(byte *)puVar5 != *pbVar14) goto LAB_0c8c0722;
        } while ((byte *)((int)puVar21 + (int)((int)puVar17 + (8 - (int)puVar5))) != (byte *)0x0);
      }
      goto LAB_0c8c089a;
    }
    puVar17 = (uint *)puVar21[3];
    if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) {
LAB_0c8c1026:
      if ((uint *)puVar28[3] == puVar17) {
        pbVar14 = (byte *)puVar28[4];
        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
        uVar26 = puVar21[4];
        goto LAB_0c8c0718;
      }
    }
    else if (puVar17 == (uint *)(uint)(byte)((byte)*puVar32 >> 1)) {
      uVar26 = puVar21[4];
      pbVar14 = (byte *)((int)puVar28 + 9);
LAB_0c8c0718:
      iVar2 = FUN_0c130b48(uVar26,pbVar14);
      puVar22 = puStack_178;
      if (iVar2 == 0) goto LAB_0c8c089a;
    }
LAB_0c8c0722:
    puVar21 = (uint *)*puVar21;
    puVar24 = puStack_188;
    puVar10 = puStack_184;
    puVar5 = puStack_17c;
    puVar22 = puStack_178;
    if (puVar21 == (uint *)0x0) goto LAB_0c8c0736;
  } while( true );
}


