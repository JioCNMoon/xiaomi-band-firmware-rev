// FUN_0c8bf4e4 @ 0xc8bf4e4  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf4e4(void)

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
  uint *puVar15;
  undefined1 uVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  byte *pbVar22;
  int *piVar23;
  uint uVar24;
  int unaff_r5;
  uint uVar25;
  uint *puVar26;
  int *piVar27;
  uint *puVar28;
  int unaff_r7;
  uint **ppuVar29;
  uint **ppuVar30;
  uint uVar31;
  int iVar32;
  uint unaff_r10;
  uint *puVar33;
  undefined4 uVar34;
  uint **ppuVar35;
  undefined4 uVar36;
  uint *puVar37;
  bool bVar38;
  char cVar39;
  float fVar40;
  float fVar41;
  float fVar42;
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
  
  iVar32 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
  if (iVar32 == 0) {
    return;
  }
  *(uint *)(unaff_r7 + 0x10) = unaff_r10;
  *(int *)(unaff_r7 + 0x14) = iVar32;
  *(int *)(unaff_r7 + 0xc) = unaff_r5 + 0x18;
LAB_0c8bf524:
  piVar27 = *(int **)(unaff_r7 + 0xc);
  piVar23 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar32 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar32 + 8;
  piVar3 = piVar27;
  if (piVar23 != (int *)0x0) {
    if ((*(byte *)(iVar32 + 8) & 1) == 0) {
      uVar31 = (uint)(*(byte *)(iVar32 + 8) >> 1);
      do {
        while( true ) {
          piVar27 = piVar23;
          if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
            uVar25 = piVar27[5];
            unaff_r10 = piVar27[6];
          }
          else {
            uVar25 = (uint)(*(byte *)(piVar27 + 4) >> 1);
            unaff_r10 = (int)piVar27 + 0x11;
          }
          uVar24 = uVar31;
          if (uVar25 <= uVar31) {
            uVar24 = uVar25;
          }
          iVar2 = FUN_0c130b48(iVar32 + 9,unaff_r10,uVar24);
          if (iVar2 != 0) break;
          if (uVar31 < uVar25) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar2 = FUN_0c130b48(unaff_r10,iVar32 + 9,uVar24);
          if (iVar2 == 0) {
            if (uVar31 <= uVar25) goto LAB_0c8bf512;
            piVar23 = (int *)piVar27[1];
          }
          else {
            if (-1 < iVar2) goto LAB_0c8bf512;
            piVar23 = (int *)piVar27[1];
          }
          if (piVar23 == (int *)0x0) goto LAB_0c8bf5ec;
          piVar3 = piVar27 + 1;
        }
        if (-1 < iVar2) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        piVar23 = (int *)*piVar27;
        piVar3 = piVar27;
      } while ((int *)*piVar27 != (int *)0x0);
    }
    else {
      uVar31 = *(uint *)(iVar32 + 0xc);
      uVar34 = *(undefined4 *)(iVar32 + 0x10);
LAB_0c8bf544:
      do {
        piVar27 = piVar23;
        if ((int)((uint)*(byte *)(piVar27 + 4) << 0x1f) < 0) {
          uVar25 = piVar27[5];
          iVar32 = piVar27[6];
        }
        else {
          uVar25 = (uint)(*(byte *)(piVar27 + 4) >> 1);
          iVar32 = (int)piVar27 + 0x11;
        }
        unaff_r10 = uVar25;
        if (uVar31 <= uVar25) {
          unaff_r10 = uVar31;
        }
        iVar2 = FUN_0c130b48(uVar34,iVar32,unaff_r10);
        if (iVar2 == 0) {
          if (uVar25 <= uVar31) goto LAB_0c8bf500;
        }
        else if (-1 < iVar2) {
LAB_0c8bf500:
          iVar32 = FUN_0c130b48(iVar32,uVar34,unaff_r10);
          if (iVar32 == 0) {
            if (uVar31 <= uVar25) goto LAB_0c8bf512;
          }
          else if (-1 < iVar32) goto LAB_0c8bf512;
          if ((int *)piVar27[1] == (int *)0x0) goto LAB_0c8bf5ec;
          piVar23 = (int *)piVar27[1];
          piVar3 = piVar27 + 1;
          goto LAB_0c8bf544;
        }
        piVar23 = (int *)*piVar27;
        piVar3 = piVar27;
      } while ((int *)*piVar27 != (int *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*piVar3 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  piVar3 = piVar27 + 1;
LAB_0c8bf5f2:
  piVar23 = (int *)FUN_0c689664(0x1c);
  pbVar14 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar14 << 0x1f) < 0) {
    uVar31 = *(uint *)(pbVar14 + 4);
    uVar34 = *(undefined4 *)(pbVar14 + 8);
    if (uVar31 < 0xb) {
      *(char *)(piVar23 + 4) = (char)(uVar31 << 1);
      iVar32 = (int)piVar23 + 0x11;
    }
    else {
      if (0xffffffef < uVar31) {
        uVar36 = 0xc8bfcd7;
        heapcheck();
        iVar32 = iRam2013d368;
        uStack_4 = uVar36;
        uStack_8 = uVar34;
        uStack_c = unaff_r10;
        piStack_1c = piVar3;
        piStack_20 = piVar23;
        piStack_24 = piVar27;
        ppuVar35 = &puStack_188;
        ppuVar29 = &puStack_188;
        if (iRam2013d368 != 0) {
          iVar2 = 0;
          do {
            *(undefined4 *)(iRam2013d364 + iVar2 * 4) = 0;
            piVar23 = piRam2013d36c;
            iVar2 = iVar2 + 1;
          } while (iVar32 != iVar2);
          piRam2013d36c = (int *)0x0;
          uRam2013d370 = 0;
          if (piVar23 != (int *)0x0) {
            bVar1 = *(byte *)(piVar23 + 5);
            piVar3 = (int *)*piVar23;
            while( true ) {
              piVar27 = piVar3;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
                FUN_0c688864(piVar23,0x24);
              }
              else {
                FUN_0c688864(piVar23,0x24);
              }
              if (piVar27 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar27 + 5);
              piVar3 = (int *)*piVar27;
              piVar23 = piVar27;
            }
          }
        }
        puVar33 = puRam2013d354;
        puVar18 = (uint *)0x0;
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
            puRam2013d350[(int)puVar18] = 0;
            puVar20 = puRam2013d358;
            puVar18 = (uint *)((int)puVar18 + 1);
          } while (puVar33 != puVar18);
          puRam2013d358 = (uint *)0x0;
          uRam2013d35c = 0;
          if (puVar20 != (uint *)0x0) {
            puVar33 = &uStack_b4;
            do {
              puVar26 = puVar20 + 2;
              puVar20[2] = puVar33[-7];
              puVar20[3] = puVar33[-6];
              puVar20[4] = puVar33[-5];
              puStack_174 = puVar33;
              FUN_0c15daf8(puVar20 + 5,puVar33 + -4);
              puVar4 = (uint *)*puVar26;
              *(byte *)(puVar20 + 8) = (byte)puVar33[-1];
              puVar18 = (uint *)*puVar20;
              puVar20[1] = (uint)puVar4;
              if (puRam2013d354 == (uint *)0x0) {
                fVar40 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
                puVar26 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                if (puVar26 < (uint *)0x2) {
                  puVar15 = (uint *)FUN_0c689664(8);
                  if (puRam2013d350 != (uint *)0x0) {
                    puVar26 = (uint *)0x2;
                    puVar4 = puRam2013d350;
                    puRam2013d350 = puVar15;
                    goto LAB_0c8c1dee;
                  }
                  puVar26 = (uint *)0x2;
                  puRam2013d350 = puVar15;
                  *puVar15 = 0;
                  puRam2013d354 = (uint *)0x2;
LAB_0c8c1e0a:
                  iVar32 = 4;
                  do {
                    pbVar14 = (byte *)((int)puRam2013d350 + iVar32);
                    pbVar14[0] = 0;
                    puVar15 = puRam2013d358;
                    pbVar14[1] = 0;
                    pbVar14[2] = 0;
                    pbVar14[3] = 0;
                    iVar32 = iVar32 + 4;
                  } while ((int)puVar26 * 4 - iVar32 != 0);
                  if (puRam2013d358 != (uint *)0x0) {
                    pbVar14 = (byte *)((int)puVar26 + -1);
                    puVar4 = (uint *)puRam2013d358[1];
                    if (((uint)pbVar14 & (uint)puVar26) != 0) {
                      if (puVar26 <= puVar4) {
                        puVar4 = (uint *)((int)puVar4 -
                                         (int)puVar26 * ((uint)puVar4 / (uint)puVar26));
                      }
                      puRam2013d350[(int)puVar4] = 0x2013d358;
                      puVar37 = (uint *)*puVar15;
joined_r0x0c8c1e48:
                      if (puVar37 != (uint *)0x0) {
                        do {
                          puVar19 = (uint *)puVar37[1];
                          if (puVar26 <= puVar19) {
                            puVar19 = (uint *)((int)puVar19 -
                                              (int)puVar26 * ((uint)puVar19 / (uint)puVar26));
                          }
                          if (puVar19 != puVar4) {
                            if (puRam2013d350[(int)puVar19] != 0) goto code_r0x0c8c1e66;
                            puRam2013d350[(int)puVar19] = (uint)puVar15;
                          }
                          puVar5 = (uint *)*puVar37;
                          puVar4 = puVar19;
                          puVar15 = puVar37;
                          puVar37 = puVar5;
                          if (puVar5 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1ea6;
                    }
                    goto LAB_0c8c2460;
                  }
                }
                else {
                  if (puVar26 == (uint *)0x0) {
                    puVar26 = (uint *)0x1;
                  }
                  puVar4 = (uint *)((int)puVar26 + -1);
                  if (((uint)puVar4 & (uint)puVar26) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                  cVar39 = (uint *)0x3fffffff < puVar26;
                  puVar37 = puRam2013d354;
                  if ((bool)cVar39) goto LAB_0c8c2b72;
                  puVar15 = (uint *)FUN_0c689664((int)puVar26 << 2);
                  bVar38 = puRam2013d350 != (uint *)0x0;
                  puVar4 = puRam2013d350;
                  puRam2013d350 = puVar15;
                  if (bVar38) {
LAB_0c8c1dee:
                    FUN_0c688864(puVar4,(int)puRam2013d354 << 2);
                  }
                  puRam2013d354 = puVar26;
                  *puRam2013d350 = 0;
                  if (puVar26 != (uint *)0x1) goto LAB_0c8c1e0a;
                  if (puRam2013d358 == (uint *)0x0) goto LAB_0c8c1ea6;
                  pbVar14 = (byte *)0x0;
                  puVar4 = (uint *)puRam2013d358[1];
LAB_0c8c2460:
                  puVar15 = puRam2013d358;
                  puRam2013d350[(uint)puVar4 & (uint)pbVar14] = 0x2013d358;
                  uVar31 = (uint)puVar4 & (uint)pbVar14;
                  puVar4 = (uint *)*puVar15;
                  while (puVar26 = puVar4, puVar26 != (uint *)0x0) {
                    uVar25 = puVar26[1] & (uint)pbVar14;
                    if (uVar25 != uVar31) {
                      if (puRam2013d350[uVar25] == 0) {
                        puRam2013d350[uVar25] = (uint)puVar15;
                      }
                      else {
                        *puVar15 = *puVar26;
                        *puVar26 = *(uint *)puRam2013d350[uVar25];
                        *(uint **)puRam2013d350[uVar25] = puVar26;
                        uVar25 = uVar31;
                        puVar26 = puVar15;
                      }
                    }
                    uVar31 = uVar25;
                    puVar15 = puVar26;
                    puVar4 = (uint *)*puVar26;
                  }
                }
LAB_0c8c1ea6:
                pbVar14 = (byte *)((int)puRam2013d354 + -1);
                puVar4 = (uint *)puVar20[1];
                puVar15 = (uint *)((uint)puRam2013d354 & (uint)pbVar14);
LAB_0c8c1eb6:
                puVar5 = puRam2013d354;
                puVar37 = puRam2013d350;
                if (puVar15 == (uint *)0x0) goto LAB_0c8c1fd2;
                if (puRam2013d354 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 -
                                   (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
                }
                puVar9 = (undefined4 *)puRam2013d350[(int)puVar4];
                if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
                puVar19 = (uint *)*puVar9;
                *puVar20 = (uint)puVar19;
                *puVar9 = puVar20;
              }
              else {
                pbVar14 = (byte *)((int)puRam2013d354 + -1);
                puVar15 = (uint *)((uint)puRam2013d354 & (uint)pbVar14);
                if (puVar15 == (uint *)0x0) {
                  puStack_178 = (uint *)((uint)puVar4 & (uint)pbVar14);
LAB_0c8bfe52:
                  piVar23 = (int *)puRam2013d350[(int)puStack_178];
                  if (piVar23 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                  piVar23 = (int *)*piVar23;
                  if (piVar23 == (int *)0x0) goto LAB_0c8c21f0;
                  if (puVar15 == (uint *)0x0) {
                    do {
                      while (puVar37 = puStack_178, puVar4 != (uint *)piVar23[1]) {
                        if ((puStack_178 != (uint *)((uint)pbVar14 & (uint)piVar23[1])) ||
                           (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8c1f02;
                      }
                      puVar19 = (uint *)piVar23[2];
                      if (puVar19 == (uint *)*puVar26) goto LAB_0c8bfeda;
                      piVar23 = (int *)*piVar23;
                    } while (piVar23 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar19 = (uint *)piVar23[1];
                      puVar37 = puVar15;
                      if (puVar4 == puVar19) {
                        puVar19 = (uint *)*puVar26;
                        if (puVar19 == (uint *)piVar23[2]) goto LAB_0c8bfeda;
                      }
                      else {
                        if (puRam2013d354 <= puVar19) {
                          puVar19 = (uint *)((int)puVar19 -
                                            (int)puRam2013d354 *
                                            ((uint)puVar19 / (uint)puRam2013d354));
                        }
                        if (puStack_178 != puVar19) break;
                      }
                      piVar23 = (int *)*piVar23;
                    } while (piVar23 != (int *)0x0);
                  }
LAB_0c8c1f02:
                  puStack_178 = puVar37;
                  fVar41 = (float)(uRam2013d35c + 1);
                  fVar40 = (float)puRam2013d354 * fRam2013d360;
                  if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
                  goto LAB_0c8c1f2c;
                  puVar15 = (uint *)((uint)puRam2013d354 & (uint)pbVar14);
                  goto LAB_0c8c1eb6;
                }
                puStack_178 = puVar4;
                if (puVar4 < puRam2013d354) goto LAB_0c8bfe52;
                puStack_178 = (uint *)((int)puVar4 -
                                      (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
                piVar23 = (int *)puRam2013d350[(int)puStack_178];
                if (piVar23 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
                fVar41 = (float)(uRam2013d35c + 1);
                fVar40 = (float)puRam2013d354 * fRam2013d360;
                if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40)))
                goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
                puVar37 = (uint *)((int)puRam2013d354 * 2);
                if (puRam2013d354 < (uint *)0x3) {
                  fVar40 = (float)FPRoundInt(fVar41 / fRam2013d360,0x20,1,0);
                  puVar26 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                  if (puVar26 < (uint *)((int)puVar37 + 1)) {
                    puVar26 = (uint *)((int)puVar37 + 1);
                  }
                  puVar4 = (uint *)((int)puVar26 + -1);
                  if (((uint)puVar4 & (uint)puVar26) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                  puVar26 = (uint *)FUN_0c14b6ec(puVar26);
LAB_0c8c1f60:
                  if (puRam2013d354 < puVar26) goto LAB_0c8c1dd4;
                  if (puVar26 < puRam2013d354) goto LAB_0c8c1f68;
                  goto LAB_0c8c1ea6;
                }
                fVar40 = (float)FPRoundInt(fVar41 / fRam2013d360,0x20,1,0);
                puVar4 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                if (puVar15 != (uint *)0x0) {
                  puVar37 = (uint *)((int)puVar37 + 1);
                }
                puVar26 = puVar37;
                if (puVar37 < puVar4) {
                  puVar26 = puVar4;
                }
                if (puVar26 != (uint *)0x1) {
                  puVar4 = (uint *)((int)puVar26 + -1);
                  if (((uint)puVar4 & (uint)puVar26) != 0) goto LAB_0c8c228e;
                  goto LAB_0c8c1f60;
                }
                puVar26 = (uint *)0x2;
LAB_0c8c1f68:
                puVar37 = puRam2013d354;
                fVar40 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                puVar19 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                if (((uint *)0x2 < puRam2013d354) &&
                   (puVar4 = (uint *)((int)puRam2013d354 + -1),
                   ((uint)puVar4 & (uint)puRam2013d354) == 0)) {
                  if ((uint *)0x1 < puVar19) {
                    puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
                    puVar19 = (uint *)(1 << ((uint)puVar4 & 0xff));
                    if (puVar26 < puVar19) goto LAB_0c8c2300;
                    goto LAB_0c8c2306;
                  }
                  puVar4 = puVar19;
                  if (puVar19 <= puVar26) goto LAB_0c8c1f9e;
                  puVar26 = (uint *)0x1;
LAB_0c8c230e:
                  puVar4 = (uint *)FUN_0c689664((int)puVar26 * 4);
                  puVar15 = puRam2013d350;
                  bVar38 = puRam2013d350 != (uint *)0x0;
                  puRam2013d350 = puVar4;
                  if (bVar38) {
                    FUN_0c688864(puVar15,(int)puRam2013d354 << 2);
                  }
                  pbVar14 = (byte *)0x0;
                  puRam2013d354 = puVar26;
                  *puRam2013d350 = 0;
                  if (puVar26 == (uint *)0x1) {
                    if (puRam2013d358 != (uint *)0x0) {
                      puVar15 = (uint *)puRam2013d358[1];
LAB_0c8c2a78:
                      puVar4 = puRam2013d358;
                      puRam2013d350[(uint)puVar15 & (uint)pbVar14] = 0x2013d358;
                      uVar31 = (uint)puVar15 & (uint)pbVar14;
                      puVar15 = (uint *)*puVar4;
                      while (puVar26 = puVar15, puVar26 != (uint *)0x0) {
                        uVar25 = puVar26[1] & (uint)pbVar14;
                        if (uVar25 != uVar31) {
                          if (puRam2013d350[uVar25] == 0) {
                            puRam2013d350[uVar25] = (uint)puVar4;
                          }
                          else {
                            *puVar4 = *puVar26;
                            *puVar26 = *(uint *)puRam2013d350[uVar25];
                            *(uint **)puRam2013d350[uVar25] = puVar26;
                            uVar25 = uVar31;
                            puVar26 = puVar4;
                          }
                        }
                        uVar31 = uVar25;
                        puVar4 = puVar26;
                        puVar15 = (uint *)*puVar26;
                      }
                    }
                  }
                  else {
                    iVar32 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d350 + iVar32);
                      pbVar14[0] = 0;
                      puVar4 = puRam2013d358;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar32 = iVar32 + 4;
                    } while ((int)puVar26 * 4 != iVar32);
                    if (puRam2013d358 != (uint *)0x0) {
                      pbVar14 = (byte *)((int)puVar26 + -1);
                      puVar15 = (uint *)puRam2013d358[1];
                      if (((uint)pbVar14 & (uint)puVar26) == 0) goto LAB_0c8c2a78;
                      if (puVar26 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar26 * ((uint)puVar15 / (uint)puVar26));
                      }
                      puRam2013d350[(int)puVar15] = 0x2013d358;
LAB_0c8c237c:
                      puVar19 = puVar4;
                      puVar37 = puVar15;
                      puVar4 = (uint *)*puVar19;
                      if (puVar4 != (uint *)0x0) {
                        while( true ) {
                          puVar15 = (uint *)puVar4[1];
                          if (puVar26 <= puVar15) {
                            puVar15 = (uint *)((int)puVar15 -
                                              (int)puVar26 * ((uint)puVar15 / (uint)puVar26));
                          }
                          if (puVar15 == puVar37) goto LAB_0c8c237c;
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
                if (puVar26 < puVar19) {
LAB_0c8c2300:
                  puVar26 = puVar19;
                  if (puVar37 <= puVar19) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                  cVar39 = (uint *)0x3fffffff < puVar26;
                  if (!(bool)cVar39) goto LAB_0c8c230e;
                  goto LAB_0c8c2b72;
                }
LAB_0c8c1f9e:
                puVar19 = puRam2013d350;
                if (puVar26 != (uint *)0x0) goto LAB_0c8c2306;
                if (puRam2013d350 == (uint *)0x0) {
                  puVar37 = (uint *)0x0;
                  puRam2013d350 = puVar26;
                }
                else {
                  puRam2013d350 = puVar26;
                  FUN_0c688864(puVar19,(int)puRam2013d354 << 2);
                  puVar37 = puRam2013d350;
                }
                pbVar14 = (byte *)0xffffffff;
                puVar4 = (uint *)puVar20[1];
                puVar5 = (uint *)0x0;
                puRam2013d354 = puVar26;
LAB_0c8c1fd2:
                puVar4 = (uint *)((uint)puVar4 & (uint)pbVar14);
                puVar9 = (undefined4 *)puVar37[(int)puVar4];
                puVar15 = (uint *)0x0;
                if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
                *puVar20 = (uint)puRam2013d358;
                puRam2013d358 = puVar20;
                puRam2013d350[(int)puVar4] = 0x2013d358;
                puVar4 = puRam2013d350;
                puVar19 = puVar15;
                if (*puVar20 != 0) {
                  puVar26 = *(uint **)(*puVar20 + 4);
                  if (puVar15 == (uint *)0x0) {
                    puVar26 = (uint *)((uint)puVar26 & (uint)pbVar14);
                  }
                  else if (puVar5 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar5 * ((uint)puVar26 / (uint)puVar5));
                  }
                  puRam2013d350[(int)puVar26] = (uint)puVar20;
                  puVar19 = puVar4;
                }
              }
              uRam2013d35c = uRam2013d35c + 1;
              puVar37 = puStack_178;
LAB_0c8bfeda:
              puStack_178 = puVar37;
              if (puVar18 == (uint *)0x0) goto LAB_0c8bff26;
              puVar33 = puVar33 + 7;
              puVar15 = puVar19;
              puVar20 = puVar18;
            } while (puVar33 != &uStack_c);
            bVar1 = (byte)puVar18[5];
            puVar15 = (uint *)*puVar18;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar18[7],puVar18[5] & 0xfffffffe);
                FUN_0c688864(puVar18,0x24);
              }
              else {
                FUN_0c688864(puVar18,0x24);
              }
              if (puVar15 == (uint *)0x0) break;
              bVar1 = (byte)puVar15[5];
              puVar18 = puVar15;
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
            puVar33 = puRam2013d340;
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
            puVar18 = puStack_174;
            if (puRam2013d340 == (uint *)0x0) {
LAB_0c8c03d6:
              puStack_178 = puVar18;
              puVar4 = (uint *)((int)puStack_178 + 1);
              do {
                puVar33 = puRam2013d340;
                if ((int)((uint)*(byte *)((int)puVar4 + -1) << 0x1f) < 0) {
                  uVar31 = *(uint *)((int)puVar4 + 3);
                  puVar15 = *(uint **)((int)puVar4 + 7);
                }
                else {
                  uVar31 = (uint)(byte)((byte)*puStack_178 >> 1);
                  puVar15 = puVar4;
                }
                uVar25 = uVar31;
                uVar24 = uVar31;
                puVar18 = puVar15;
                if (3 < uVar31) {
                  puVar18 = (uint *)((uVar31 - 4 & 0xfffffffc) + 4 + (int)puVar15);
                  puVar20 = puVar15;
                  do {
                    puVar26 = puVar20 + 1;
                    uVar24 = uVar24 * 0x5bd1e995 ^
                             (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
                    puVar20 = puVar26;
                  } while (puVar26 != puVar18);
                  uVar25 = uVar31 & 3;
                }
                if (uVar25 == 2) {
LAB_0c8c0bba:
                  uVar24 = uVar24 ^ (uint)*(byte *)((int)puVar18 + 1) << 8;
LAB_0c8c0438:
                  uVar24 = ((byte)*puVar18 ^ uVar24) * 0x5bd1e995;
                }
                else {
                  if (uVar25 == 3) {
                    uVar24 = uVar24 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10;
                    goto LAB_0c8c0bba;
                  }
                  if (uVar25 == 1) goto LAB_0c8c0438;
                }
                uVar25 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
                puVar37 = (uint *)(uVar25 ^ uVar25 >> 0xf);
                if (puRam2013d340 == (uint *)0x0) {
                  puStack_174 = puRam2013d340;
                }
                else {
                  puVar18 = (uint *)((int)puRam2013d340 + -1);
                  puStack_17c = (uint *)((uint)puRam2013d340 & (uint)puVar18);
                  if ((uint *)((uint)puRam2013d340 & (uint)puVar18) == (uint *)0x0) {
                    puVar20 = (uint *)((uint)puVar37 & (uint)puVar18);
                  }
                  else {
                    puVar20 = puVar37;
                    if (puRam2013d340 <= puVar37) {
                      puVar20 = (uint *)((int)puVar37 -
                                        (int)puRam2013d340 * ((uint)puVar37 / (uint)puRam2013d340));
                    }
                  }
                  puStack_174 = (uint *)((int)puVar20 << 2);
                  if (((int *)puRam2013d33c[(int)puVar20] != (int *)0x0) &&
                     (piVar23 = *(int **)puRam2013d33c[(int)puVar20], piVar23 != (int *)0x0)) {
                    puStack_188 = puVar18;
                    puStack_184 = puVar4;
                    puStack_180 = puVar15;
                    do {
                      puVar15 = (uint *)piVar23[1];
                      if (puVar37 != puVar15) {
                        puVar4 = puStack_184;
                        if (puStack_17c == (uint *)0x0) {
                          do {
                            if ((puVar20 != (uint *)((uint)puVar15 & (uint)puStack_188)) ||
                               (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            puVar15 = (uint *)piVar23[1];
                          } while (puVar37 != puVar15);
                        }
                        else {
                          do {
                            if (puVar33 <= puVar15) {
                              puVar15 = (uint *)((int)puVar15 -
                                                (int)puVar33 * ((uint)puVar15 / (uint)puVar33));
                            }
                            if ((puVar20 != puVar15) ||
                               (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
                            goto LAB_0c8c04d8;
                            puVar15 = (uint *)piVar23[1];
                          } while (puVar37 != puVar15);
                        }
                      }
                      bVar1 = *(byte *)(piVar23 + 2);
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        if ((piVar23[3] == uVar31) &&
                           (iVar32 = FUN_0c130b48(piVar23[4],puStack_180,uVar31),
                           puVar4 = puStack_184, iVar32 == 0)) goto LAB_0c8c0566;
                      }
                      else if (uVar31 == bVar1 >> 1) {
                        puVar4 = puStack_184;
                        if (uVar31 == 0) goto LAB_0c8c0566;
                        pbVar12 = (byte *)((int)puStack_180 + -1);
                        pbVar14 = (byte *)(piVar23 + 2);
                        while( true ) {
                          pbVar14 = pbVar14 + 1;
                          pbVar12 = pbVar12 + 1;
                          if (*pbVar14 != *pbVar12) break;
                          if ((byte *)((int)(piVar23 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar14)) ==
                              (byte *)0x0) goto LAB_0c8c0566;
                        }
                      }
                      piVar23 = (int *)*piVar23;
                      puVar4 = puStack_184;
                    } while (piVar23 != (int *)0x0);
                  }
                }
LAB_0c8c04d8:
                puStack_17c = puVar4;
                puVar20 = (uint *)FUN_0c689664(0x1c);
                puVar18 = puVar20 + 2;
                if (puVar18 != (uint *)0x0) {
                  puVar15 = (uint *)((uint)*(byte *)((int)puStack_17c + -1) << 0x1f);
                  if ((int)puVar15 < 0) {
                    uVar31 = *(uint *)((int)puStack_17c + 3);
                    puVar26 = *(uint **)((int)puStack_17c + 7);
                    if (uVar31 < 0xb) {
                      *(byte *)(puVar20 + 2) = (byte)(uVar31 << 1);
                      pbVar14 = (byte *)((int)puVar20 + 9);
                    }
                    else {
                      cVar39 = 0xffffffee < uVar31;
                      puStack_184 = puStack_17c;
                      puVar4 = puStack_17c;
                      puStack_180 = puVar26;
                      if (0xffffffef < uVar31) goto LAB_0c8c2b72;
                      puStack_17c = (uint *)(uVar31 + 0x10 & 0xfffffff0);
                      pbVar14 = (byte *)FUN_0c689664(puStack_17c);
                      puVar20[4] = (uint)pbVar14;
                      puVar20[2] = (uint)puStack_17c | 1;
                      puVar20[3] = uVar31;
                      puVar26 = puStack_180;
                      puStack_17c = puStack_184;
                    }
                    func_0x0c4c7d80(pbVar14,puVar26,uVar31 + 1);
                  }
                  else {
                    uVar31 = *(uint *)((int)puStack_17c + 3);
                    uVar25 = *(uint *)((int)puStack_17c + 7);
                    *puVar18 = *(uint *)((int)puStack_17c + -1);
                    puVar20[3] = uVar31;
                    puVar20[4] = uVar25;
                  }
                  uVar31 = *(uint *)((int)puStack_17c + 0xf);
                  puVar20[5] = *(uint *)((int)puStack_17c + 0xb);
                  puVar20[6] = uVar31;
                }
                fVar40 = fRam2013d34c;
                fVar42 = (float)(uRam2013d348 + 1);
                fVar41 = (float)puVar33 * fRam2013d34c;
                puVar20[1] = (uint)puVar37;
                *puVar20 = 0;
                puVar4 = puStack_17c;
                if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
                  puVar15 = puRam2013d33c;
                  if (puVar33 == (uint *)0x0) {
                    puVar15 = (uint *)0x1;
                    goto LAB_0c8c0d5e;
                  }
LAB_0c8c0548:
                  puVar18 = *(uint **)((int)puVar15 + (int)puStack_174);
                  if (puVar18 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                  *puVar20 = *puVar18;
                  *puVar18 = (uint)puVar20;
                }
                else {
                  puVar15 = (uint *)((int)puVar33 * 2);
                  if (puVar33 < (uint *)0x3) {
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  else if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) {
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
LAB_0c8c0d5e:
                  fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
                  puVar18 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                  if (puVar18 < puVar15) {
                    puVar18 = puVar15;
                  }
                  if (puVar18 == (uint *)0x1) {
                    if ((uint *)0x1 < puRam2013d340) {
                      puVar18 = (uint *)0x2;
                      puVar15 = (uint *)0x1;
                      goto LAB_0c8c10c8;
                    }
                    puStack_174 = puStack_17c;
                    puVar15 = (uint *)FUN_0c689664(8);
                    if (puRam2013d33c != (uint *)0x0) {
                      puVar18 = (uint *)0x2;
                      puVar33 = puRam2013d33c;
                      puRam2013d33c = puVar15;
                      goto LAB_0c8c0dac;
                    }
                    puVar18 = (uint *)0x2;
                    puRam2013d33c = puVar15;
                    *puVar15 = 0;
                    puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
                    iVar32 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d33c + iVar32);
                      pbVar14[0] = 0;
                      puVar15 = puRam2013d344;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar32 = iVar32 + 4;
                    } while (iVar32 != (int)puVar18 * 4);
                    puVar4 = puStack_174;
                    if (puRam2013d344 != (uint *)0x0) {
                      pbVar14 = (byte *)((int)puVar18 + -1);
                      puVar33 = (uint *)puRam2013d344[1];
                      if (((uint)pbVar14 & (uint)puVar18) != 0) {
                        if (puVar18 <= puVar33) {
                          puVar33 = (uint *)((int)puVar33 -
                                            (int)puVar18 * ((uint)puVar33 / (uint)puVar18));
                        }
                        puRam2013d33c[(int)puVar33] = 0x2013d344;
                        puVar26 = (uint *)*puVar15;
joined_r0x0c8c0e0c:
                        if (puVar26 != (uint *)0x0) {
                          do {
                            puVar19 = (uint *)puVar26[1];
                            if (puVar18 <= puVar19) {
                              puVar19 = (uint *)((int)puVar19 -
                                                (int)puVar18 * ((uint)puVar19 / (uint)puVar18));
                            }
                            if (puVar19 != puVar33) {
                              if (puRam2013d33c[(int)puVar19] != 0) goto code_r0x0c8c0e1e;
                              puRam2013d33c[(int)puVar19] = (uint)puVar15;
                            }
                            puVar5 = (uint *)*puVar26;
                            puVar15 = puVar26;
                            puVar26 = puVar5;
                            puVar33 = puVar19;
                            if (puVar5 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c1742:
                      puVar15 = puRam2013d344;
                      puRam2013d33c[(uint)puVar33 & (uint)pbVar14] = 0x2013d344;
                      uVar31 = (uint)puVar33 & (uint)pbVar14;
                      puVar33 = (uint *)*puVar15;
                      while (puVar18 = puVar33, puVar4 = puStack_174, puVar18 != (uint *)0x0) {
                        uVar25 = puVar18[1] & (uint)pbVar14;
                        if (uVar25 != uVar31) {
                          if (puRam2013d33c[uVar25] == 0) {
                            puRam2013d33c[uVar25] = (uint)puVar15;
                          }
                          else {
                            *puVar15 = *puVar18;
                            *puVar18 = *(uint *)puRam2013d33c[uVar25];
                            *(uint **)puRam2013d33c[uVar25] = puVar18;
                            puVar18 = puVar15;
                            uVar25 = uVar31;
                          }
                        }
                        uVar31 = uVar25;
                        puVar15 = puVar18;
                        puVar33 = (uint *)*puVar18;
                      }
                    }
                  }
                  else {
                    puVar15 = (uint *)((int)puVar18 + -1);
                    if (((uint)puVar15 & (uint)puVar18) != 0) {
                      puStack_174 = puStack_17c;
                      puVar18 = (uint *)FUN_0c14b6ec(puVar18);
                      puVar4 = puStack_174;
                    }
                    if (puRam2013d340 < puVar18) {
                      cVar39 = (uint *)0x3fffffff < puVar18;
                      puStack_174 = puVar4;
                      if ((bool)cVar39) goto LAB_0c8c2b72;
                      puVar15 = (uint *)FUN_0c689664((int)puVar18 << 2);
                      bVar38 = puRam2013d33c != (uint *)0x0;
                      puVar33 = puRam2013d33c;
                      puRam2013d33c = puVar15;
                      if (bVar38) {
LAB_0c8c0dac:
                        FUN_0c688864(puVar33,(int)puRam2013d340 << 2);
                      }
                      pbVar14 = (byte *)0x0;
                      puRam2013d340 = puVar18;
                      *puRam2013d33c = 0;
                      if (puVar18 != (uint *)0x1) goto LAB_0c8c0dcc;
                      puVar4 = puStack_174;
                      if (puRam2013d344 != (uint *)0x0) {
                        puVar33 = (uint *)puRam2013d344[1];
                        goto LAB_0c8c1742;
                      }
                    }
                    else {
LAB_0c8c10c8:
                      puVar33 = puRam2013d340;
                      if (puVar18 < puRam2013d340) {
                        fVar40 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                        puVar19 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                        puVar26 = puVar18;
                        if ((puRam2013d340 < (uint *)0x3) ||
                           (puVar15 = (uint *)((int)puRam2013d340 + -1),
                           ((uint)puVar15 & (uint)puRam2013d340) != 0)) {
                          puStack_174 = puVar4;
                          puVar19 = (uint *)FUN_0c14b6ec();
                          puVar4 = puStack_174;
                          if (puVar18 < puVar19) {
LAB_0c8c11fa:
                            puVar26 = puVar19;
                            if (puVar33 <= puVar19) goto LAB_0c8c0e5e;
                          }
                          else {
LAB_0c8c19ba:
                            puVar33 = puRam2013d33c;
                            if (puVar18 == (uint *)0x0) {
                              if (puRam2013d33c == (uint *)0x0) {
                                puVar15 = (uint *)0x0;
                                puRam2013d33c = puVar18;
                              }
                              else {
                                puRam2013d33c = puVar18;
                                puStack_174 = puVar4;
                                FUN_0c688864(puVar33,(int)puRam2013d340 << 2);
                                puVar15 = puRam2013d33c;
                                puVar4 = puStack_174;
                              }
                              puStack_174 = (uint *)((int)puVar37 << 2);
                              puVar33 = (uint *)0x0;
                              puRam2013d340 = puVar18;
                              goto LAB_0c8c0548;
                            }
                          }
LAB_0c8c1112:
                          cVar39 = (uint *)0x3fffffff < puVar26;
                          if ((bool)cVar39) goto LAB_0c8c2b72;
                        }
                        else {
                          if ((uint *)0x1 < puVar19) {
                            puVar15 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
                            puVar19 = (uint *)(1 << ((uint)puVar15 & 0xff));
                            if (puVar18 < puVar19) goto LAB_0c8c11fa;
                            goto LAB_0c8c1112;
                          }
                          if (puVar19 <= puVar18) goto LAB_0c8c19ba;
                          puVar26 = (uint *)0x1;
                        }
                        puStack_174 = puVar4;
                        puVar33 = (uint *)FUN_0c689664((int)puVar26 * 4);
                        puVar15 = puRam2013d33c;
                        bVar38 = puRam2013d33c != (uint *)0x0;
                        puRam2013d33c = puVar33;
                        if (bVar38) {
                          FUN_0c688864(puVar15,(int)puRam2013d340 << 2);
                        }
                        pbVar14 = (byte *)0x0;
                        puRam2013d340 = puVar26;
                        *puRam2013d33c = 0;
                        puVar4 = puStack_174;
                        if (puVar26 == (uint *)0x1) {
                          if (puRam2013d344 != (uint *)0x0) {
                            puVar15 = (uint *)puRam2013d344[1];
                            goto LAB_0c8c2892;
                          }
                        }
                        else {
                          iVar32 = 4;
                          do {
                            pbVar14 = (byte *)((int)puRam2013d33c + iVar32);
                            pbVar14[0] = 0;
                            puVar33 = puRam2013d344;
                            pbVar14[1] = 0;
                            pbVar14[2] = 0;
                            pbVar14[3] = 0;
                            iVar32 = iVar32 + 4;
                          } while ((int)puVar26 * 4 != iVar32);
                          if (puRam2013d344 != (uint *)0x0) {
                            pbVar14 = (byte *)((int)puVar26 + -1);
                            puVar15 = (uint *)puRam2013d344[1];
                            if (((uint)pbVar14 & (uint)puVar26) != 0) {
                              if (puVar26 <= puVar15) {
                                puVar15 = (uint *)((int)puVar15 -
                                                  (int)puVar26 * ((uint)puVar15 / (uint)puVar26));
                              }
                              puRam2013d33c[(int)puVar15] = 0x2013d344;
                              puVar18 = (uint *)*puVar33;
joined_r0x0c8c119a:
                              if (puVar18 != (uint *)0x0) {
                                do {
                                  puVar19 = (uint *)puVar18[1];
                                  if (puVar26 <= puVar19) {
                                    puVar19 = (uint *)((int)puVar19 -
                                                      (int)puVar26 * ((uint)puVar19 / (uint)puVar26)
                                                      );
                                  }
                                  if (puVar19 != puVar15) {
                                    if (puRam2013d33c[(int)puVar19] != 0) goto code_r0x0c8c11ac;
                                    puRam2013d33c[(int)puVar19] = (uint)puVar33;
                                  }
                                  puVar5 = (uint *)*puVar18;
                                  puVar33 = puVar18;
                                  puVar18 = puVar5;
                                  puVar15 = puVar19;
                                  if (puVar5 == (uint *)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8c0e5e;
                            }
LAB_0c8c2892:
                            puVar33 = puRam2013d344;
                            puRam2013d33c[(uint)puVar15 & (uint)pbVar14] = 0x2013d344;
                            uVar31 = (uint)puVar15 & (uint)pbVar14;
                            puVar15 = (uint *)*puVar33;
                            while (puVar18 = puVar15, puVar18 != (uint *)0x0) {
                              uVar25 = puVar18[1] & (uint)pbVar14;
                              if (uVar25 != uVar31) {
                                if (puRam2013d33c[uVar25] == 0) {
                                  puRam2013d33c[uVar25] = (uint)puVar33;
                                }
                                else {
                                  *puVar33 = *puVar18;
                                  *puVar18 = *(uint *)puRam2013d33c[uVar25];
                                  *(uint **)puRam2013d33c[uVar25] = puVar18;
                                  puVar18 = puVar33;
                                  uVar25 = uVar31;
                                }
                              }
                              uVar31 = uVar25;
                              puVar33 = puVar18;
                              puVar15 = (uint *)*puVar18;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8c0e5e:
                  puVar33 = puRam2013d340;
                  puVar15 = puRam2013d33c;
                  if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
                    puVar37 = (uint *)((uint)puVar37 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
                    puStack_174 = (uint *)((int)puVar37 << 2);
                    goto LAB_0c8c0548;
                  }
                  if (puVar37 < puRam2013d340) goto LAB_0c8c1086;
                  iVar32 = (int)puVar37 - (int)puRam2013d340 * ((uint)puVar37 / (uint)puRam2013d340)
                  ;
                  puStack_174 = (uint *)(iVar32 * 4);
                  puVar18 = (uint *)puRam2013d33c[iVar32];
                  if (puVar18 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                  *puVar20 = (uint)puRam2013d344;
                  pbVar14 = (byte *)((int)puVar15 + (int)puStack_174);
                  puRam2013d344 = puVar20;
                  pbVar14[0] = 0x44;
                  pbVar14[1] = 0xd3;
                  pbVar14[2] = 0x13;
                  pbVar14[3] = 0x20;
                  if (*puVar20 != 0) {
                    puVar15 = *(uint **)(*puVar20 + 4);
                    if (((uint)puVar33 & (uint)((int)puVar33 + -1)) == 0) {
                      puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar33 + -1));
                    }
                    else if (puVar33 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar33 * ((uint)puVar15 / (uint)puVar33));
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
              } while (puVar33 != puVar20);
              puRam2013d344 = (uint *)0x0;
              uRam2013d348 = 0;
              if (puVar15 == (uint *)0x0) goto LAB_0c8c03d6;
              do {
                puVar20 = puVar15 + 2;
                FUN_0c15daf8(puVar20,puStack_174);
                puVar4 = puStack_174;
                puVar15[5] = puStack_174[3];
                *(byte *)(puVar15 + 6) = (byte)puStack_174[4];
                puVar33 = (uint *)*puVar15;
                if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
                  uVar31 = puVar15[3];
                  puVar18 = (uint *)puVar15[4];
                }
                else {
                  uVar31 = (uint)(byte)((byte)*puVar20 >> 1);
                  puVar18 = (uint *)((int)puVar15 + 9);
                }
                uVar25 = uVar31;
                if (3 < uVar31) {
                  puVar26 = (uint *)((uVar31 - 4 & 0xfffffffc) + 4 + (int)puVar18);
                  uVar24 = uVar31;
                  do {
                    puVar37 = puVar18 + 1;
                    uVar24 = uVar24 * 0x5bd1e995 ^
                             (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
                    puVar18 = puVar37;
                  } while (puVar37 != puVar26);
                  uVar25 = uVar31 & 3;
                  uVar31 = uVar24;
                  puVar18 = puVar26;
                }
                if (uVar25 == 2) {
LAB_0c8c1ef0:
                  uVar31 = uVar31 ^ (uint)*(byte *)((int)puVar18 + 1) << 8;
LAB_0c8c00d6:
                  uVar31 = ((byte)*puVar18 ^ uVar31) * 0x5bd1e995;
                }
                else {
                  if (uVar25 == 3) {
                    uVar31 = uVar31 ^ (uint)*(byte *)((int)puVar18 + 2) << 0x10;
                    goto LAB_0c8c1ef0;
                  }
                  if (uVar25 == 1) goto LAB_0c8c00d6;
                }
                uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
                puVar19 = (uint *)(uVar31 ^ uVar31 >> 0xf);
                puVar15[1] = (uint)puVar19;
                puVar26 = puRam2013d340;
                if (puRam2013d340 == (uint *)0x0) {
                  fVar40 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                  puVar37 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                  if (puVar37 < (uint *)0x2) {
                    puStack_178 = puStack_174;
                    puStack_174 = puVar15;
                    puVar15 = (uint *)FUN_0c689664(8);
                    if (puRam2013d33c != (uint *)0x0) {
                      puVar37 = (uint *)0x2;
                      puVar18 = puRam2013d33c;
                      puRam2013d33c = puVar15;
                      goto LAB_0c8c1c8a;
                    }
                    puVar37 = (uint *)0x2;
                    puRam2013d33c = puVar15;
                    *puVar15 = 0;
                    puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
                    iVar32 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d33c + iVar32);
                      pbVar14[0] = 0;
                      puVar18 = puRam2013d344;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar32 = iVar32 + 4;
                    } while ((int)puVar37 * 4 - iVar32 != 0);
                    puVar15 = puStack_174;
                    puVar4 = puStack_178;
                    puVar26 = puRam2013d340;
                    if (puRam2013d344 != (uint *)0x0) {
                      pbVar14 = (byte *)((int)puVar37 + -1);
                      puVar20 = (uint *)puRam2013d344[1];
                      if (((uint)pbVar14 & (uint)puVar37) != 0) {
                        if (puVar37 <= puVar20) {
                          puVar20 = (uint *)((int)puVar20 -
                                            (int)puVar37 * ((uint)puVar20 / (uint)puVar37));
                        }
                        puRam2013d33c[(int)puVar20] = 0x2013d344;
                        puVar19 = (uint *)*puVar18;
joined_r0x0c8c1cee:
                        puVar26 = puRam2013d340;
                        if (puVar19 != (uint *)0x0) {
                          do {
                            puVar5 = (uint *)puVar19[1];
                            if (puVar37 <= puVar5) {
                              puVar5 = (uint *)((int)puVar5 -
                                               (int)puVar37 * ((uint)puVar5 / (uint)puVar37));
                            }
                            if (puVar5 != puVar20) {
                              if (puRam2013d33c[(int)puVar5] != 0) goto code_r0x0c8c1d00;
                              puRam2013d33c[(int)puVar5] = (uint)puVar18;
                            }
                            puVar28 = (uint *)*puVar19;
                            puVar18 = puVar19;
                            puVar19 = puVar28;
                            puVar26 = puRam2013d340;
                            puVar20 = puVar5;
                            if (puVar28 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c1d40;
                      }
                      goto LAB_0c8c23d6;
                    }
                  }
                  else {
                    if (puVar37 == (uint *)0x0) {
                      puVar37 = (uint *)0x1;
                    }
                    if (((uint)((int)puVar37 + -1) & (uint)puVar37) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                    cVar39 = (uint *)0x3fffffff < puVar37;
                    puStack_178 = puVar4;
                    puStack_174 = puVar15;
                    if ((bool)cVar39) goto LAB_0c8c2b72;
                    puVar15 = (uint *)FUN_0c689664((int)puVar37 << 2);
                    bVar38 = puRam2013d33c != (uint *)0x0;
                    puVar18 = puRam2013d33c;
                    puRam2013d33c = puVar15;
                    if (bVar38) {
LAB_0c8c1c8a:
                      FUN_0c688864(puVar18,(int)puRam2013d340 << 2);
                    }
                    pbVar14 = (byte *)0x0;
                    puRam2013d340 = puVar37;
                    *puRam2013d33c = 0;
                    if (puVar37 != (uint *)0x1) goto LAB_0c8c1cae;
                    puVar15 = puStack_174;
                    puVar4 = puStack_178;
                    puVar26 = puRam2013d340;
                    if (puRam2013d344 == (uint *)0x0) goto LAB_0c8c1d40;
                    puVar20 = (uint *)puRam2013d344[1];
LAB_0c8c23d6:
                    puVar18 = puRam2013d344;
                    puRam2013d33c[(uint)pbVar14 & (uint)puVar20] = 0x2013d344;
                    uVar31 = (uint)pbVar14 & (uint)puVar20;
                    puVar15 = (uint *)*puVar18;
                    while (puVar20 = puVar15, puVar15 = puStack_174, puVar4 = puStack_178,
                          puVar26 = puRam2013d340, puVar20 != (uint *)0x0) {
                      uVar25 = puVar20[1] & (uint)pbVar14;
                      if (uVar25 != uVar31) {
                        if (puRam2013d33c[uVar25] == 0) {
                          puRam2013d33c[uVar25] = (uint)puVar18;
                        }
                        else {
                          *puVar18 = *puVar20;
                          *puVar20 = *(uint *)puRam2013d33c[uVar25];
                          *(uint **)puRam2013d33c[uVar25] = puVar20;
                          puVar20 = puVar18;
                          uVar25 = uVar31;
                        }
                      }
                      uVar31 = uVar25;
                      puVar18 = puVar20;
                      puVar15 = (uint *)*puVar20;
                    }
                  }
LAB_0c8c1d40:
                  puVar20 = (uint *)((int)puVar26 + -1);
                  puVar37 = (uint *)((uint)puVar26 & (uint)puVar20);
                  puVar19 = (uint *)puVar15[1];
                  if (puVar37 != (uint *)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                  puVar19 = (uint *)((uint)puVar19 & (uint)puVar20);
                  puVar18 = puRam2013d33c;
LAB_0c8c1d5e:
                  puVar37 = (uint *)0x0;
                  puVar18 = (uint *)puVar18[(int)puVar19];
                  if (puVar18 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                  *puVar15 = (uint)puRam2013d344;
                  puRam2013d344 = puVar15;
                  puRam2013d33c[(int)puVar19] = 0x2013d344;
                  if (*puVar15 != 0) {
                    puVar18 = *(uint **)(*puVar15 + 4);
                    if (puVar37 == (uint *)0x0) {
                      puVar18 = (uint *)((uint)puVar18 & (uint)puVar20);
                    }
                    else if (puVar26 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar26 * ((uint)puVar18 / (uint)puVar26));
                    }
                    puRam2013d33c[(int)puVar18] = (uint)puVar15;
                  }
                }
                else {
                  puStack_178 = (uint *)((int)puRam2013d340 + -1);
                  puVar37 = (uint *)((uint)puRam2013d340 & (uint)puStack_178);
                  if (puVar37 != (uint *)0x0) {
                    puStack_174 = puVar19;
                    if (puVar19 < puRam2013d340) goto LAB_0c8c0108;
                    puStack_174 = (uint *)((int)puVar19 -
                                          (int)puRam2013d340 * ((uint)puVar19 / (uint)puRam2013d340)
                                          );
                    puVar9 = (undefined4 *)puRam2013d33c[(int)puStack_174];
                    if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                    fVar41 = (float)(uRam2013d348 + 1);
                    fVar40 = (float)puRam2013d340 * fRam2013d34c;
                    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40)))
                    goto LAB_0c8c01ce;
LAB_0c8c207c:
                    puVar20 = (uint *)((int)puVar26 * 2);
                    if (puVar26 < (uint *)0x3) {
                      fVar40 = (float)FPRoundInt(fVar41 / fRam2013d34c,0x20,1,0);
                      puVar37 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                      if (puVar37 < (uint *)((int)puVar20 + 1)) {
                        puVar37 = (uint *)((int)puVar20 + 1);
                      }
                      if (((uint)((int)puVar37 + -1) & (uint)puVar37) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                      puStack_178 = puVar4;
                      puStack_174 = puVar15;
                      puVar37 = (uint *)FUN_0c14b6ec(puVar37);
                      puVar15 = puStack_174;
                      puVar4 = puStack_178;
                      puVar26 = puRam2013d340;
LAB_0c8c20b2:
                      if (puVar26 < puVar37) goto LAB_0c8c1c68;
                      if (puVar37 < puVar26) goto LAB_0c8c20bc;
                      goto LAB_0c8c1d40;
                    }
                    fVar40 = (float)FPRoundInt(fVar41 / fRam2013d34c,0x20,1,0);
                    puVar19 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                    if (puVar37 != (uint *)0x0) {
                      puVar20 = (uint *)((int)puVar20 + 1);
                    }
                    puVar37 = puVar20;
                    if (puVar20 < puVar19) {
                      puVar37 = puVar19;
                    }
                    if (puVar37 != (uint *)0x1) {
                      if (((uint)((int)puVar37 + -1) & (uint)puVar37) != 0) goto LAB_0c8c2256;
                      goto LAB_0c8c20b2;
                    }
                    puVar37 = (uint *)0x2;
LAB_0c8c20bc:
                    fVar40 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                    puVar20 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                    puVar18 = puVar37;
                    if ((puVar26 < (uint *)0x3) ||
                       (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0)) {
                      puStack_178 = puVar4;
                      puStack_174 = puVar15;
                      puVar20 = (uint *)FUN_0c14b6ec(puVar20);
                      puVar15 = puStack_174;
                      puVar4 = puStack_178;
                      if (puVar37 < puVar20) {
LAB_0c8c22de:
                        bVar38 = puVar20 < puVar26;
                        puVar18 = puVar20;
                        puVar26 = puRam2013d340;
                        if (bVar38) goto LAB_0c8c2102;
                        goto LAB_0c8c1d40;
                      }
LAB_0c8c253a:
                      puVar20 = puRam2013d33c;
                      if (puVar37 != (uint *)0x0) goto LAB_0c8c2102;
                      if (puRam2013d33c == (uint *)0x0) {
                        puVar18 = (uint *)0x0;
                        puRam2013d33c = puVar37;
                      }
                      else {
                        puRam2013d33c = puVar37;
                        puStack_178 = puVar4;
                        puStack_174 = puVar15;
                        FUN_0c688864(puVar20,(int)puRam2013d340 << 2);
                        puVar18 = puRam2013d33c;
                        puVar15 = puStack_174;
                        puVar4 = puStack_178;
                      }
                      puVar20 = (uint *)0xffffffff;
                      puVar19 = (uint *)puVar15[1];
                      puVar26 = (uint *)0x0;
                      puRam2013d340 = puVar37;
                      goto LAB_0c8c1d5e;
                    }
                    if (puVar20 < (uint *)0x2) {
                      if (puVar20 <= puVar37) goto LAB_0c8c253a;
                      puVar18 = (uint *)0x1;
                    }
                    else {
                      puVar20 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar20 + -1)) & 0xff))
                      ;
                      if (puVar37 < puVar20) goto LAB_0c8c22de;
LAB_0c8c2102:
                      cVar39 = (uint *)0x3fffffff < puVar18;
                      if ((bool)cVar39) goto LAB_0c8c2b72;
                    }
                    puStack_178 = puVar4;
                    puStack_174 = puVar15;
                    puVar20 = (uint *)FUN_0c689664((int)puVar18 * 4);
                    puVar15 = puRam2013d33c;
                    bVar38 = puRam2013d33c != (uint *)0x0;
                    puRam2013d33c = puVar20;
                    if (bVar38) {
                      FUN_0c688864(puVar15,(int)puRam2013d340 << 2);
                    }
                    pbVar14 = (byte *)0x0;
                    puRam2013d340 = puVar18;
                    *puRam2013d33c = 0;
                    puVar15 = puStack_174;
                    puVar4 = puStack_178;
                    if (puVar18 == (uint *)0x1) {
                      puVar26 = puRam2013d340;
                      if (puRam2013d344 != (uint *)0x0) {
                        puVar20 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
                        puVar18 = puRam2013d344;
                        puRam2013d33c[(uint)puVar20 & (uint)pbVar14] = 0x2013d344;
                        uVar31 = (uint)puVar20 & (uint)pbVar14;
                        puVar20 = (uint *)*puVar18;
                        while (puVar37 = puVar20, puVar26 = puRam2013d340, puVar37 != (uint *)0x0) {
                          uVar25 = puVar37[1] & (uint)pbVar14;
                          if (uVar25 != uVar31) {
                            if (puRam2013d33c[uVar25] == 0) {
                              puRam2013d33c[uVar25] = (uint)puVar18;
                            }
                            else {
                              *puVar18 = *puVar37;
                              *puVar37 = *(uint *)puRam2013d33c[uVar25];
                              *(uint **)puRam2013d33c[uVar25] = puVar37;
                              puVar37 = puVar18;
                              uVar25 = uVar31;
                            }
                          }
                          uVar31 = uVar25;
                          puVar18 = puVar37;
                          puVar20 = (uint *)*puVar37;
                        }
                      }
                    }
                    else {
                      iVar32 = 4;
                      do {
                        pbVar14 = (byte *)((int)puRam2013d33c + iVar32);
                        pbVar14[0] = 0;
                        puVar37 = puRam2013d344;
                        pbVar14[1] = 0;
                        pbVar14[2] = 0;
                        pbVar14[3] = 0;
                        iVar32 = iVar32 + 4;
                      } while ((int)puVar18 * 4 - iVar32 != 0);
                      puVar26 = puRam2013d340;
                      if (puRam2013d344 != (uint *)0x0) {
                        pbVar14 = (byte *)((int)puVar18 + -1);
                        puVar20 = (uint *)puRam2013d344[1];
                        if (((uint)pbVar14 & (uint)puVar18) == 0) goto LAB_0c8c2ae0;
                        if (puVar18 <= puVar20) {
                          puVar20 = (uint *)((int)puVar20 -
                                            (int)puVar18 * ((uint)puVar20 / (uint)puVar18));
                        }
                        puRam2013d33c[(int)puVar20] = 0x2013d344;
                        puVar26 = (uint *)*puVar37;
                        while (puVar19 = puVar26, puVar26 = puRam2013d340, puVar19 != (uint *)0x0) {
                          puVar5 = (uint *)puVar19[1];
                          if (puVar18 <= puVar5) {
                            puVar5 = (uint *)((int)puVar5 -
                                             (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
                          }
                          if (puVar5 != puVar20) {
                            if (puRam2013d33c[(int)puVar5] == 0) {
                              puRam2013d33c[(int)puVar5] = (uint)puVar37;
                            }
                            else {
                              *puVar37 = *puVar19;
                              *puVar19 = *(uint *)puRam2013d33c[(int)puVar5];
                              *(uint **)puRam2013d33c[(int)puVar5] = puVar19;
                              puVar19 = puVar37;
                              puVar5 = puVar20;
                            }
                          }
                          puVar20 = puVar5;
                          puVar37 = puVar19;
                          puVar26 = (uint *)*puVar19;
                        }
                      }
                    }
                    goto LAB_0c8c1d40;
                  }
                  puStack_174 = (uint *)((uint)puStack_178 & (uint)puVar19);
LAB_0c8c0108:
                  puVar9 = (undefined4 *)puRam2013d33c[(int)puStack_174];
                  if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                  puVar5 = puStack_174;
                  puVar18 = (uint *)*puVar9;
                  if (puVar18 == (uint *)0x0) goto LAB_0c8c2052;
                  puStack_184 = puVar15;
                  puStack_180 = puVar4;
                  puStack_17c = puVar33;
                  puStack_174 = puVar37;
                  do {
                    puVar33 = (uint *)puVar18[1];
                    if (puVar19 != puVar33) {
                      if (puStack_174 == (uint *)0x0) {
                        do {
                          if ((puVar5 != (uint *)((uint)puVar33 & (uint)puStack_178)) ||
                             (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0))
                          goto LAB_0c8c018c;
                          puVar33 = (uint *)puVar18[1];
                        } while (puVar19 != puVar33);
                      }
                      else {
                        do {
                          if (puVar26 <= puVar33) {
                            puVar33 = (uint *)((int)puVar33 -
                                              (int)puVar26 * ((uint)puVar33 / (uint)puVar26));
                          }
                          if ((puVar5 != puVar33) ||
                             (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0))
                          goto LAB_0c8c018c;
                          puVar33 = (uint *)puVar18[1];
                        } while (puVar19 != puVar33);
                      }
                    }
                    bVar1 = (byte)puVar18[2];
                    if ((bVar1 & 1) == 0) {
                      uVar31 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) goto LAB_0c8c1bba;
                      if (uVar31 != (byte)((byte)*puVar20 >> 1)) goto LAB_0c8c0186;
                      pbVar14 = (byte *)((int)puVar15 + 9);
LAB_0c8c1bf0:
                      puVar33 = puStack_17c;
                      puVar37 = puStack_174;
                      puVar4 = puStack_180;
                      if (uVar31 == 0) goto joined_r0x0c8c1c1c;
                      pbVar14 = pbVar14 + -1;
                      puVar28 = puVar18 + 2;
                      while( true ) {
                        puVar28 = (uint *)((int)puVar28 + 1);
                        pbVar14 = pbVar14 + 1;
                        if (*(byte *)puVar28 != *pbVar14) break;
                        if ((byte *)((int)puVar18 + (uVar31 - (int)puVar28) + 8) == (byte *)0x0)
                        goto joined_r0x0c8c1c1c;
                      }
                    }
                    else {
                      uVar31 = puVar18[3];
                      if ((int)((uint)(byte)*puVar20 << 0x1f) < 0) {
LAB_0c8c1bba:
                        if (puVar15[3] == uVar31) {
                          pbVar14 = (byte *)puVar15[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                          uVar31 = puVar18[4];
                          goto LAB_0c8c017c;
                        }
                      }
                      else if (uVar31 == (byte)((byte)*puVar20 >> 1)) {
                        uVar31 = puVar18[4];
                        pbVar14 = (byte *)((int)puVar15 + 9);
LAB_0c8c017c:
                        iVar32 = FUN_0c130b48(uVar31,pbVar14);
                        puVar33 = puStack_17c;
                        puVar37 = puStack_174;
                        puVar4 = puStack_180;
                        if (iVar32 == 0) goto joined_r0x0c8c1c1c;
                      }
                    }
LAB_0c8c0186:
                    puVar18 = (uint *)*puVar18;
                  } while (puVar18 != (uint *)0x0);
LAB_0c8c018c:
                  fVar41 = (float)(uRam2013d348 + 1);
                  fVar40 = (float)puVar26 * fRam2013d34c;
                  puVar15 = puStack_184;
                  puVar4 = puStack_180;
                  puVar33 = puStack_17c;
                  puVar37 = puStack_174;
                  if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40)))
                  goto LAB_0c8c207c;
                  puVar37 = (uint *)((uint)puVar26 & (uint)puStack_178);
LAB_0c8c01ce:
                  puVar20 = puStack_178;
                  if (puVar37 == (uint *)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                  if (puVar26 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 - (int)puVar26 * ((uint)puVar19 / (uint)puVar26)
                                      );
                  }
                  puVar18 = (uint *)puRam2013d33c[(int)puVar19];
                  if (puVar18 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                  *puVar15 = *puVar18;
                  *puVar18 = (uint)puVar15;
                }
                uRam2013d348 = uRam2013d348 + 1;
                puVar37 = puStack_174;
joined_r0x0c8c1c1c:
                puVar15 = puVar33;
                puStack_174 = puVar4 + 5;
                if (puVar15 == (uint *)0x0) {
                  bVar38 = puStack_174 != &uStack_d0;
                  puStack_180 = &uStack_d0;
                  puStack_178 = puStack_174;
                  puVar18 = puStack_174;
                  puStack_174 = puVar37;
                  if (bVar38) goto LAB_0c8c03d6;
                  goto LAB_0c8c057c;
                }
              } while (puStack_174 != &uStack_d0);
              bVar1 = (byte)puVar15[2];
              puStack_180 = &uStack_d0;
              puVar33 = (uint *)*puVar15;
              puStack_174 = puVar37;
              while( true ) {
                puVar18 = puVar33;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(puVar15[4],puVar15[2] & 0xfffffffe);
                  FUN_0c688864(puVar15,0x1c);
                }
                else {
                  FUN_0c688864(puVar15,0x1c);
                }
                if (puVar18 == (uint *)0x0) break;
                bVar1 = (byte)puVar18[2];
                puVar33 = (uint *)*puVar18;
                puVar15 = puVar18;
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
            puVar33 = (uint *)0x0;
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
              puVar33 = puRam2013d32c;
              uVar31 = 8;
              puVar15 = (uint *)(auStack_134 + 1);
              do {
                puVar18 = puVar15 + 1;
                uVar31 = uVar31 * 0x5bd1e995 ^
                         (*puVar15 * 0x5bd1e995 ^ *puVar15 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
                puVar15 = puVar18;
              } while (puVar18 != (uint *)(auStack_12c + 1));
              uVar31 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
              puVar37 = (uint *)(uVar31 ^ uVar31 >> 0xf);
              puVar15 = puStack_17c;
              if (puRam2013d32c == (uint *)0x0) {
                puStack_174 = puRam2013d32c;
              }
              else {
                pbVar14 = (byte *)((int)puRam2013d32c + -1);
                puStack_178 = (uint *)((uint)puRam2013d32c & (uint)pbVar14);
                if (puStack_178 == (uint *)0x0) {
                  puVar18 = (uint *)((uint)puVar37 & (uint)pbVar14);
                }
                else {
                  puVar18 = puVar37;
                  if (puRam2013d32c <= puVar37) {
                    puVar18 = (uint *)((int)puVar37 -
                                      (int)puRam2013d32c * ((uint)puVar37 / (uint)puRam2013d32c));
                  }
                }
                puStack_174 = (uint *)((int)puVar18 << 2);
                if ((int *)puRam2013d328[(int)puVar18] != (int *)0x0) {
                  puStack_17c = (uint *)(auStack_134 + 1);
                  for (piVar23 = *(int **)puRam2013d328[(int)puVar18]; piVar23 != (int *)0x0;
                      piVar23 = (int *)*piVar23) {
                    puVar20 = (uint *)piVar23[1];
                    if (puVar37 == puVar20) {
LAB_0c8c09c0:
                      uVar31 = (uint)*(byte *)(piVar23 + 2);
                      pbVar12 = (byte *)(piVar23 + 2);
                      if ((int)(uVar31 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                      if (uVar31 >> 1 == 8) {
                        pbVar11 = (byte *)((int)puStack_17c + -1);
                        pbVar22 = pbVar12;
                        while( true ) {
                          pbVar22 = pbVar22 + 1;
                          pbVar11 = pbVar11 + 1;
                          if (*pbVar22 != *pbVar11) break;
                          puVar15 = (uint *)(pbVar12 + -(int)pbVar22);
                          if ((byte *)((int)puVar15 + (uVar31 >> 1)) == (byte *)0x0)
                          goto LAB_0c8c0a6c;
                        }
                      }
                    }
                    else {
                      puVar15 = puStack_17c;
                      if (puStack_178 != (uint *)0x0) {
                        do {
                          if (puVar33 <= puVar20) {
                            puVar20 = (uint *)((int)puVar20 -
                                              (int)puVar33 * ((uint)puVar20 / (uint)puVar33));
                          }
                          if ((puVar18 != puVar20) ||
                             (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8c09ea;
                          puVar20 = (uint *)piVar23[1];
                        } while (puVar37 != puVar20);
                        goto LAB_0c8c09c0;
                      }
                      do {
                        if ((puVar18 != (uint *)((uint)pbVar14 & (uint)puVar20)) ||
                           (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8c09ea;
                        puVar20 = (uint *)piVar23[1];
                      } while (puVar37 != puVar20);
                      uVar31 = (uint)*(byte *)(piVar23 + 2);
                      pbVar12 = (byte *)(piVar23 + 2);
                      if (-1 < (int)(uVar31 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                      if ((*(int *)(pbVar12 + 4) == 8) &&
                         (puVar15 = (uint *)0x0,
                         iVar32 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),puStack_17c),
                         iVar32 == 0)) goto LAB_0c8c0a6c;
                    }
                    puVar15 = puStack_17c;
                  }
                }
              }
LAB_0c8c09ea:
              puStack_17c = puVar15;
              puVar18 = (uint *)FUN_0c689664(0x1c);
              uVar31 = uStack_130;
              if (puVar18 + 2 != (uint *)0x0) {
                puVar15 = (uint *)((int)((uint)auStack_134 & 0xff) << 0x1f);
                if ((int)puVar15 < 0) {
                  if (uStack_130 < 0xb) {
                    *(byte *)(puVar18 + 2) = (byte)(uStack_130 << 1);
                    pbVar14 = (byte *)((int)puVar18 + 9);
                    auVar13 = auStack_12c;
                  }
                  else {
                    cVar39 = 0xffffffee < uStack_130;
                    puStack_178 = (uint *)auStack_12c;
                    puVar4 = (uint *)((uint)auStack_134 & 0xff);
                    if (0xffffffef < uStack_130) goto LAB_0c8c2b72;
                    uVar25 = uStack_130 + 0x10 & 0xfffffff0;
                    pbVar14 = (byte *)FUN_0c689664(uVar25);
                    puVar18[4] = (uint)pbVar14;
                    puVar18[2] = uVar25 | 1;
                    puVar18[3] = uVar31;
                    auVar13 = (undefined1  [4])puStack_178;
                  }
                  func_0x0c4c7d80(pbVar14,auVar13,uVar31 + 1);
                }
                else {
                  puVar18[2] = (uint)auStack_134;
                  puVar18[3] = uStack_130;
                  puVar18[4] = (uint)auStack_12c;
                }
                puVar18[5] = (uint)puStack_128;
                puVar18[6] = uStack_124;
              }
              fVar40 = fRam2013d338;
              fVar42 = (float)(uRam2013d334 + 1);
              fVar41 = (float)puVar33 * fRam2013d338;
              puVar15 = (uint *)0x0;
              puVar18[1] = (uint)puVar37;
              *puVar18 = 0;
              if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
                puVar20 = puRam2013d328;
                if (puVar33 == (uint *)0x0) {
                  puVar20 = (uint *)0x1;
                  goto LAB_0c8c0c04;
                }
LAB_0c8c0a58:
                puVar9 = *(undefined4 **)((int)puVar20 + (int)puStack_174);
                if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
                puVar15 = (uint *)*puVar9;
                *puVar18 = (uint)puVar15;
                *puVar9 = puVar18;
              }
              else {
                puVar20 = (uint *)((int)puVar33 * 2);
                if (puVar33 < (uint *)0x3) {
                  puVar20 = (uint *)((int)puVar20 + 1);
                }
                else if (((uint)((int)puVar33 + -1) & (uint)puVar33) != 0) {
                  puVar20 = (uint *)((int)puVar20 + 1);
                }
LAB_0c8c0c04:
                fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
                puVar26 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                if (puVar26 < puVar20) {
                  puVar26 = puVar20;
                }
                if (puVar26 == (uint *)0x1) {
                  if ((uint *)0x1 < puRam2013d32c) {
                    puVar26 = (uint *)0x2;
                    puVar4 = (uint *)0x1;
                    goto LAB_0c8c1210;
                  }
                  puVar15 = (uint *)FUN_0c689664(8);
                  if (puRam2013d328 != (uint *)0x0) {
                    puVar26 = (uint *)0x2;
                    puVar33 = puRam2013d328;
                    puRam2013d328 = puVar15;
LAB_0c8c0c4e:
                    FUN_0c688864(puVar33,(int)puRam2013d32c << 2);
                    goto LAB_0c8c0c58;
                  }
                  puRam2013d328 = puVar15;
                  *puVar15 = 0;
                  puVar26 = (uint *)0x2;
                  puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
                  iVar32 = 4;
                  do {
                    pbVar14 = (byte *)((int)puRam2013d328 + iVar32);
                    pbVar14[0] = 0;
                    puVar15 = puRam2013d330;
                    pbVar14[1] = 0;
                    pbVar14[2] = 0;
                    pbVar14[3] = 0;
                    iVar32 = iVar32 + 4;
                  } while ((int)puVar26 * 4 != iVar32);
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar14 = (byte *)((int)puVar26 + -1);
                    puVar33 = (uint *)puRam2013d330[1];
                    if (((uint)pbVar14 & (uint)puVar26) != 0) {
                      if (puVar26 <= puVar33) {
                        puVar33 = (uint *)((int)puVar33 -
                                          (int)puVar26 * ((uint)puVar33 / (uint)puVar26));
                      }
                      puRam2013d328[(int)puVar33] = 0x2013d330;
                      puVar20 = (uint *)*puVar15;
joined_r0x0c8c0caa:
                      if (puVar20 != (uint *)0x0) {
                        do {
                          puVar4 = (uint *)puVar20[1];
                          if (puVar26 <= puVar4) {
                            puVar4 = (uint *)((int)puVar4 -
                                             (int)puVar26 * ((uint)puVar4 / (uint)puVar26));
                          }
                          if (puVar4 != puVar33) {
                            if (puRam2013d328[(int)puVar4] != 0) goto code_r0x0c8c0cc0;
                            puRam2013d328[(int)puVar4] = (uint)puVar15;
                          }
                          puVar19 = (uint *)*puVar20;
                          puVar33 = puVar4;
                          puVar15 = puVar20;
                          puVar20 = puVar19;
                          if (puVar19 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0cfe;
                    }
LAB_0c8c17aa:
                    puVar20 = puRam2013d330;
                    uVar31 = (uint)puVar33 & (uint)pbVar14;
                    puRam2013d328[uVar31] = 0x2013d330;
                    puVar15 = (uint *)*puVar20;
joined_r0x0c8c17be:
                    if (puVar15 != (uint *)0x0) {
                      do {
                        uVar25 = (uint)pbVar14 & puVar15[1];
                        if (uVar25 != uVar31) {
                          if (puRam2013d328[uVar25] != 0) goto code_r0x0c8c17d4;
                          puRam2013d328[uVar25] = (uint)puVar20;
                        }
                        puVar33 = (uint *)*puVar15;
                        uVar31 = uVar25;
                        puVar20 = puVar15;
                        puVar15 = puVar33;
                        if (puVar33 == (uint *)0x0) break;
                      } while( true );
                    }
                  }
                }
                else {
                  puVar4 = (uint *)((int)puVar26 + -1);
                  if (((uint)puVar4 & (uint)puVar26) != 0) {
                    puVar26 = (uint *)FUN_0c14b6ec(puVar26);
                  }
                  if (puRam2013d32c < puVar26) {
                    cVar39 = (uint *)0x3fffffff < puVar26;
                    if ((bool)cVar39) goto LAB_0c8c2b72;
                    puVar15 = (uint *)FUN_0c689664((int)puVar26 << 2);
                    bVar38 = puRam2013d328 != (uint *)0x0;
                    puVar33 = puRam2013d328;
                    puRam2013d328 = puVar15;
                    if (bVar38) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                    puRam2013d32c = puVar26;
                    *puRam2013d328 = 0;
                    if (puVar26 != (uint *)0x1) goto LAB_0c8c0c68;
                    if (puRam2013d330 != (uint *)0x0) {
                      pbVar14 = (byte *)0x0;
                      puVar33 = (uint *)puRam2013d330[1];
                      goto LAB_0c8c17aa;
                    }
                  }
                  else {
LAB_0c8c1210:
                    puVar33 = puRam2013d32c;
                    if (puVar26 < puRam2013d32c) {
                      fVar40 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                      puVar20 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                      if ((puRam2013d32c < (uint *)0x3) ||
                         (puVar4 = (uint *)((int)puRam2013d32c + -1),
                         ((uint)puVar4 & (uint)puRam2013d32c) != 0)) {
                        puVar20 = (uint *)FUN_0c14b6ec();
                        if (puVar26 < puVar20) {
LAB_0c8c133e:
                          puVar26 = puVar20;
                          if (puVar33 <= puVar20) goto LAB_0c8c0cfe;
                        }
                        else {
LAB_0c8c19ee:
                          puVar33 = puRam2013d328;
                          if (puVar26 == (uint *)0x0) {
                            if (puRam2013d328 == (uint *)0x0) {
                              puVar20 = (uint *)0x0;
                              puRam2013d328 = puVar26;
                            }
                            else {
                              puRam2013d328 = puVar26;
                              FUN_0c688864(puVar33,(int)puRam2013d32c << 2);
                              puVar20 = puRam2013d328;
                            }
                            puStack_174 = (uint *)((int)puVar37 << 2);
                            puVar33 = (uint *)0x0;
                            puRam2013d32c = puVar26;
                            goto LAB_0c8c0a58;
                          }
                        }
LAB_0c8c1260:
                        cVar39 = (uint *)0x3fffffff < puVar26;
                        if ((bool)cVar39) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((uint *)0x1 < puVar20) {
                          puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                          puVar20 = (uint *)(1 << ((uint)puVar4 & 0xff));
                          if (puVar26 < puVar20) goto LAB_0c8c133e;
                          goto LAB_0c8c1260;
                        }
                        if (puVar20 <= puVar26) goto LAB_0c8c19ee;
                        puVar26 = (uint *)0x1;
                      }
                      puVar33 = (uint *)FUN_0c689664((int)puVar26 * 4);
                      puVar15 = puRam2013d328;
                      bVar38 = puRam2013d328 != (uint *)0x0;
                      puRam2013d328 = puVar33;
                      if (bVar38) {
                        FUN_0c688864(puVar15,(int)puRam2013d32c << 2);
                      }
                      puRam2013d32c = puVar26;
                      *puRam2013d328 = 0;
                      if (puVar26 == (uint *)0x1) {
                        if (puRam2013d330 != (uint *)0x0) {
                          pbVar14 = (byte *)0x0;
                          puVar15 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                          puVar33 = puRam2013d330;
                          puRam2013d328[(uint)puVar15 & (uint)pbVar14] = 0x2013d330;
                          uVar31 = (uint)puVar15 & (uint)pbVar14;
                          puVar15 = (uint *)*puVar33;
                          while (puVar20 = puVar15, puVar20 != (uint *)0x0) {
                            uVar25 = (uint)pbVar14 & puVar20[1];
                            if (uVar25 != uVar31) {
                              if (puRam2013d328[uVar25] == 0) {
                                puRam2013d328[uVar25] = (uint)puVar33;
                              }
                              else {
                                *puVar33 = *puVar20;
                                *puVar20 = *(uint *)puRam2013d328[uVar25];
                                *(uint **)puRam2013d328[uVar25] = puVar20;
                                uVar25 = uVar31;
                                puVar20 = puVar33;
                              }
                            }
                            uVar31 = uVar25;
                            puVar33 = puVar20;
                            puVar15 = (uint *)*puVar20;
                          }
                        }
                      }
                      else {
                        iVar32 = 4;
                        do {
                          pbVar14 = (byte *)((int)puRam2013d328 + iVar32);
                          pbVar14[0] = 0;
                          puVar33 = puRam2013d330;
                          pbVar14[1] = 0;
                          pbVar14[2] = 0;
                          pbVar14[3] = 0;
                          iVar32 = iVar32 + 4;
                        } while ((int)puVar26 * 4 != iVar32);
                        if (puRam2013d330 != (uint *)0x0) {
                          pbVar14 = (byte *)((int)puVar26 + -1);
                          puVar15 = (uint *)puRam2013d330[1];
                          if (((uint)pbVar14 & (uint)puVar26) == 0) goto LAB_0c8c28fa;
                          if (puVar26 <= puVar15) {
                            puVar15 = (uint *)((int)puVar15 -
                                              (int)puVar26 * ((uint)puVar15 / (uint)puVar26));
                          }
                          puRam2013d328[(int)puVar15] = 0x2013d330;
                          puVar20 = (uint *)*puVar33;
                          while (puVar4 = puVar20, puVar4 != (uint *)0x0) {
                            puVar19 = (uint *)puVar4[1];
                            if (puVar26 <= puVar19) {
                              puVar19 = (uint *)((int)puVar19 -
                                                (int)puVar26 * ((uint)puVar19 / (uint)puVar26));
                            }
                            if (puVar19 != puVar15) {
                              if (puRam2013d328[(int)puVar19] == 0) {
                                puRam2013d328[(int)puVar19] = (uint)puVar33;
                              }
                              else {
                                *puVar33 = *puVar4;
                                *puVar4 = *(uint *)puRam2013d328[(int)puVar19];
                                *(uint **)puRam2013d328[(int)puVar19] = puVar4;
                                puVar19 = puVar15;
                                puVar4 = puVar33;
                              }
                            }
                            puVar15 = puVar19;
                            puVar33 = puVar4;
                            puVar20 = (uint *)*puVar4;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0cfe:
                puVar33 = puRam2013d32c;
                puVar20 = puRam2013d328;
                if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
                  puVar37 = (uint *)((uint)puVar37 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
                  puStack_174 = (uint *)((int)puVar37 << 2);
                  goto LAB_0c8c0a58;
                }
                if (puVar37 < puRam2013d32c) goto LAB_0c8c1090;
                iVar32 = (int)puVar37 - (int)puRam2013d32c * ((uint)puVar37 / (uint)puRam2013d32c);
                puStack_174 = (uint *)(iVar32 * 4);
                puVar9 = (undefined4 *)puRam2013d328[iVar32];
                if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
                *puVar18 = (uint)puRam2013d330;
                pbVar14 = (byte *)((int)puVar20 + (int)puStack_174);
                puRam2013d330 = puVar18;
                pbVar14[0] = 0x30;
                puVar20 = puRam2013d328;
                pbVar14[1] = 0xd3;
                pbVar14[2] = 0x13;
                pbVar14[3] = 0x20;
                puVar15 = puStack_174;
                if (*puVar18 != 0) {
                  puVar15 = *(uint **)(*puVar18 + 4);
                  if (((uint)puVar33 & (uint)((int)puVar33 + -1)) == 0) {
                    puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar33 + -1));
                  }
                  else if (puVar33 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar33 * ((uint)puVar15 / (uint)puVar33)
                                      );
                  }
                  puRam2013d328[(int)puVar15] = (uint)puVar18;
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
                uVar31 = uRam2013d324;
                puVar33 = puRam2013d320;
                if (puRam2013d320 < (uint *)0xb) {
                  uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
                  puVar6 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar39 = (uint *)0xffffffee < puRam2013d320;
                  puVar37 = (uint *)0x2013d31c;
                  puVar18 = puRam2013d320;
                  if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
                  puVar15 = puRam2013d320 + 4;
                  puVar6 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
                  uStack_d0 = (uint)puVar15 & 0xfffffff0 | 1;
                  puStack_cc = puVar33;
                  puStack_c8 = puVar6;
                }
                func_0x0c4c7d80(puVar6,uVar31,(byte *)((int)puVar33 + 1));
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
              uVar31 = uRam2013d324;
              puVar33 = puRam2013d320;
              puVar37 = (uint *)0x2013d31c;
              if ((int)(uRam2013d31c & 0xff) << 0x1f < 0) {
                if (puRam2013d320 < (uint *)0xb) {
                  uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
                  puVar6 = (undefined *)((int)&uStack_d0 + 1);
                }
                else {
                  cVar39 = (uint *)0xffffffee < puRam2013d320;
                  puVar4 = (uint *)(uRam2013d31c & 0xff);
                  puVar18 = puRam2013d320;
                  if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
                  puVar15 = puRam2013d320 + 4;
                  puVar6 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
                  uStack_d0 = (uint)puVar15 & 0xfffffff0 | 1;
                  puStack_cc = puVar33;
                  puStack_c8 = puVar6;
                }
                func_0x0c4c7d80(puVar6,uVar31,(byte *)((int)puVar33 + 1));
              }
              else {
                *puStack_180 = uRam2013d31c;
                puStack_180[1] = (uint)puRam2013d320;
                puStack_180[2] = uRam2013d324;
              }
              uVar34 = FUN_0c8cb8ac();
              FUN_0c8be300(puStack_180,0x2013d33c,uVar34);
              if ((int)(uStack_d0 << 0x1f) < 0) {
                FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
              }
              uVar31 = uRam2013d324;
              puVar33 = puRam2013d320;
              puVar15 = (uint *)((int)(uRam2013d31c & 0xff) << 0x1f);
              if (-1 < (int)puVar15) {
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
                cVar39 = (uint *)0xffffffee < puRam2013d320;
                puVar4 = (uint *)(uRam2013d31c & 0xff);
                puVar18 = puRam2013d320;
                if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
                puVar15 = puRam2013d320 + 4;
                puVar6 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
                uStack_d0 = (uint)puVar15 & 0xfffffff0 | 1;
                puStack_cc = puVar33;
                puStack_c8 = puVar6;
              }
              func_0x0c4c7d80(puVar6,uVar31,(byte *)((int)puVar33 + 1));
LAB_0c8c0ade:
              uVar34 = FUN_0c8cb8ac();
              FUN_0c8befec(puStack_180,0x2013d328,uVar34);
              if ((int)(uStack_d0 << 0x1f) < 0) {
                FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
                return;
              }
              return;
            }
            do {
              puRam2013d328[(int)puVar33] = 0;
              puVar20 = puRam2013d330;
              puVar33 = (uint *)((int)puVar33 + 1);
            } while (puVar15 != puVar33);
            puRam2013d330 = (uint *)0x0;
            uRam2013d334 = 0;
            if (puVar20 == (uint *)0x0) goto LAB_0c8c08ee;
            puVar33 = puVar20 + 2;
            FUN_0c15daf8(puVar33,auStack_134);
            puVar20[5] = (uint)puStack_128;
            *(byte *)(puVar20 + 6) = (byte)uStack_124;
            if ((int)((uint)(byte)puVar20[2] << 0x1f) < 0) {
              puVar26 = (uint *)puVar20[3];
              puVar4 = (uint *)puVar20[4];
            }
            else {
              puVar26 = (uint *)(uint)(byte)((byte)puVar20[2] >> 1);
              puVar4 = (uint *)((int)puVar20 + 9);
            }
            puVar19 = (uint *)*puVar20;
            puVar15 = puVar4;
            puVar18 = puVar26;
            if ((uint *)0x3 < puVar26) {
              puVar5 = (uint *)(((uint)(puVar26 + -1) & 0xfffffffc) + 4 + (int)puVar4);
              puVar37 = puVar26;
              do {
                puVar15 = puVar4 + 1;
                puVar37 = (uint *)((int)puVar37 * 0x5bd1e995 ^
                                  (*puVar4 * 0x5bd1e995 ^ *puVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995
                                  );
                puVar4 = puVar15;
              } while (puVar15 != puVar5);
              puVar18 = (uint *)((uint)puVar26 & 3);
              puVar4 = puVar5;
              puVar26 = puVar37;
            }
            if (puVar18 == (uint *)0x2) {
LAB_0c8c14d0:
              puVar26 = (uint *)((uint)puVar26 ^ (uint)*(byte *)((int)puVar4 + 1) << 8);
LAB_0c8c0672:
              puVar15 = (uint *)0x5bd1e995;
              puVar26 = (uint *)(((uint)(byte)*puVar4 ^ (uint)puVar26) * 0x5bd1e995);
            }
            else {
              if (puVar18 == (uint *)0x3) {
                puVar26 = (uint *)((uint)puVar26 ^ (uint)*(byte *)((int)puVar4 + 2) << 0x10);
                goto LAB_0c8c14d0;
              }
              if (puVar18 == (uint *)0x1) goto LAB_0c8c0672;
            }
            uVar31 = ((uint)puVar26 ^ (uint)puVar26 >> 0xd) * 0x5bd1e995;
            puVar4 = (uint *)(uVar31 ^ uVar31 >> 0xf);
            puVar20[1] = (uint)puVar4;
            puVar26 = puRam2013d32c;
            puVar5 = puVar20;
            if (puRam2013d32c != (uint *)0x0) {
              puStack_174 = (uint *)((int)puRam2013d32c + -1);
              uVar31 = (uint)puRam2013d32c & (uint)puStack_174;
              if (uVar31 == 0) {
                puVar37 = (uint *)((uint)puStack_174 & (uint)puVar4);
              }
              else {
                puVar37 = puVar4;
                if (puRam2013d32c <= puVar4) {
                  puVar37 = (uint *)((int)puVar4 -
                                    (int)puRam2013d32c * ((uint)puVar4 / (uint)puRam2013d32c));
                }
              }
              puVar28 = puRam2013d328;
              puVar10 = puStack_174;
              puVar15 = puVar37;
              if (((undefined4 *)puRam2013d328[(int)puVar37] != (undefined4 *)0x0) &&
                 (puVar18 = *(uint **)puRam2013d328[(int)puVar37], puVar18 != (uint *)0x0)) {
                puStack_17c = puVar20;
                puStack_188 = puRam2013d328;
                puStack_184 = puStack_174;
                puStack_178 = puVar19;
                do {
                  puVar21 = (uint *)puVar18[1];
                  puVar19 = puStack_178;
                  if (puVar4 != puVar21) {
                    puVar28 = puStack_188;
                    puVar10 = puStack_184;
                    puVar5 = puStack_17c;
                    if (uVar31 == 0) {
                      do {
                        puVar15 = puStack_174;
                        if ((puVar37 != (uint *)((uint)puVar21 & (uint)puStack_174)) ||
                           (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c8c0736;
                        puVar21 = (uint *)puVar18[1];
                      } while (puVar4 != puVar21);
                    }
                    else {
                      do {
                        if (puVar26 <= puVar21) {
                          puVar15 = (uint *)((uint)puVar21 / (uint)puVar26);
                          puVar21 = (uint *)((int)puVar21 - (int)puVar26 * (int)puVar15);
                        }
                        if ((puVar37 != puVar21) ||
                           (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c8c0736;
                        puVar21 = (uint *)puVar18[1];
                      } while (puVar4 != puVar21);
                    }
                  }
                  bVar1 = (byte)puVar18[2];
                  if ((bVar1 & 1) == 0) {
                    puVar15 = (uint *)(uint)(bVar1 >> 1);
                    if ((int)((uint)(byte)*puVar33 << 0x1f) < 0) goto LAB_0c8c1026;
                    if (puVar15 != (uint *)(uint)(byte)((byte)*puVar33 >> 1)) goto LAB_0c8c0722;
                    pbVar14 = (byte *)((int)puVar20 + 9);
LAB_0c8c105c:
                    if (puVar15 == (uint *)0x0) goto LAB_0c8c089a;
                    pbVar14 = pbVar14 + -1;
                    puVar5 = puVar18 + 2;
                    while( true ) {
                      puVar5 = (uint *)((int)puVar5 + 1);
                      pbVar14 = pbVar14 + 1;
                      if (*(byte *)puVar5 != *pbVar14) break;
                      if ((byte *)((int)puVar18 + (int)((int)puVar15 + (8 - (int)puVar5))) ==
                          (byte *)0x0) goto LAB_0c8c089a;
                    }
                  }
                  else {
                    puVar15 = (uint *)puVar18[3];
                    if ((int)((uint)(byte)*puVar33 << 0x1f) < 0) {
LAB_0c8c1026:
                      if ((uint *)puVar20[3] == puVar15) {
                        pbVar14 = (byte *)puVar20[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                        uVar25 = puVar18[4];
                        goto LAB_0c8c0718;
                      }
                    }
                    else if (puVar15 == (uint *)(uint)(byte)((byte)*puVar33 >> 1)) {
                      uVar25 = puVar18[4];
                      pbVar14 = (byte *)((int)puVar20 + 9);
LAB_0c8c0718:
                      iVar32 = FUN_0c130b48(uVar25,pbVar14);
                      puVar19 = puStack_178;
                      if (iVar32 == 0) goto LAB_0c8c089a;
                    }
                  }
LAB_0c8c0722:
                  puVar18 = (uint *)*puVar18;
                  puVar28 = puStack_188;
                  puVar10 = puStack_184;
                  puVar5 = puStack_17c;
                  puVar19 = puStack_178;
                } while (puVar18 != (uint *)0x0);
              }
LAB_0c8c0736:
              fVar41 = (float)(uRam2013d334 + 1);
              fVar40 = (float)puVar26 * fRam2013d338;
              if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40)))
              goto LAB_0c8c086c;
              puVar37 = (uint *)((int)puVar26 * 2);
              puVar20 = puVar5;
              if (puVar26 < (uint *)0x3) goto LAB_0c8c170e;
              fVar40 = (float)FPRoundInt(fVar41 / fRam2013d338,0x20,1,0);
              puVar4 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
              if (((uint)puStack_174 & (uint)puVar26) != 0) {
                puVar37 = (uint *)((int)puVar37 + 1);
              }
              if (puVar37 < puVar4) {
                puVar37 = puVar4;
              }
              if (puVar37 != (uint *)0x1) goto LAB_0c8c0792;
              puVar37 = (uint *)0x2;
LAB_0c8c1544:
              fVar40 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
              puVar33 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
              puVar18 = puVar37;
              if (((uint *)0x2 < puVar26) &&
                 (puVar4 = (uint *)((int)puVar26 + -1), ((uint)puVar4 & (uint)puVar26) == 0)) {
                if ((uint *)0x1 < puVar33) {
                  puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar33 + -1)));
                  puVar20 = (uint *)(1 << ((uint)puVar4 & 0xff));
                  if (puVar37 < puVar20) goto LAB_0c8c1af0;
                  goto LAB_0c8c1af6;
                }
                if (puVar33 <= puVar37) goto LAB_0c8c1574;
                puVar18 = (uint *)0x1;
LAB_0c8c1afe:
                puVar33 = (uint *)FUN_0c689664((int)puVar18 * 4);
                puVar15 = puRam2013d328;
                bVar38 = puRam2013d328 != (uint *)0x0;
                puRam2013d328 = puVar33;
                if (bVar38) {
                  FUN_0c688864(puVar15,(int)puRam2013d32c << 2);
                }
                pbVar14 = (byte *)0x0;
                puRam2013d32c = puVar18;
                *puRam2013d328 = 0;
                if (puVar18 == (uint *)0x1) {
                  puVar26 = puRam2013d32c;
                  if (puRam2013d330 != (uint *)0x0) {
                    puVar15 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
                    puVar33 = puRam2013d330;
                    puRam2013d328[(uint)puVar15 & (uint)pbVar14] = 0x2013d330;
                    uVar31 = (uint)puVar15 & (uint)pbVar14;
                    puVar15 = (uint *)*puVar33;
                    while (puVar18 = puVar15, puVar26 = puRam2013d32c, puVar18 != (uint *)0x0) {
                      uVar25 = puVar18[1] & (uint)pbVar14;
                      if (uVar25 != uVar31) {
                        if (puRam2013d328[uVar25] == 0) {
                          puRam2013d328[uVar25] = (uint)puVar33;
                        }
                        else {
                          *puVar33 = *puVar18;
                          *puVar18 = *(uint *)puRam2013d328[uVar25];
                          *(uint **)puRam2013d328[uVar25] = puVar18;
                          puVar18 = puVar33;
                          uVar25 = uVar31;
                        }
                      }
                      uVar31 = uVar25;
                      puVar33 = puVar18;
                      puVar15 = (uint *)*puVar18;
                    }
                  }
                }
                else {
                  iVar32 = 4;
                  do {
                    pbVar14 = (byte *)((int)puRam2013d328 + iVar32);
                    pbVar14[0] = 0;
                    puVar33 = puRam2013d330;
                    pbVar14[1] = 0;
                    pbVar14[2] = 0;
                    pbVar14[3] = 0;
                    iVar32 = iVar32 + 4;
                  } while ((int)puVar18 * 4 - iVar32 != 0);
                  puVar26 = puRam2013d32c;
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar14 = (byte *)((int)puVar18 + -1);
                    puVar15 = (uint *)puRam2013d330[1];
                    if (((uint)pbVar14 & (uint)puVar18) == 0) goto LAB_0c8c2a16;
                    if (puVar18 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
                    }
                    puRam2013d328[(int)puVar15] = 0x2013d330;
                    puVar20 = (uint *)*puVar33;
                    while (puVar4 = puVar20, puVar26 = puRam2013d32c, puVar4 != (uint *)0x0) {
                      puVar26 = (uint *)puVar4[1];
                      if (puVar18 <= puVar26) {
                        puVar26 = (uint *)((int)puVar26 -
                                          (int)puVar18 * ((uint)puVar26 / (uint)puVar18));
                      }
                      if (puVar26 != puVar15) {
                        if (puRam2013d328[(int)puVar26] == 0) {
                          puRam2013d328[(int)puVar26] = (uint)puVar33;
                        }
                        else {
                          *puVar33 = *puVar4;
                          *puVar4 = *(uint *)puRam2013d328[(int)puVar26];
                          *(uint **)puRam2013d328[(int)puVar26] = puVar4;
                          puVar4 = puVar33;
                          puVar26 = puVar15;
                        }
                      }
                      puVar15 = puVar26;
                      puVar33 = puVar4;
                      puVar20 = (uint *)*puVar4;
                    }
                  }
                }
                goto LAB_0c8c085e;
              }
              puVar20 = (uint *)FUN_0c14b6ec(puVar33);
              puVar33 = puVar4;
              if (puVar37 < puVar20) {
LAB_0c8c1af0:
                bVar38 = puVar26 <= puVar20;
                puVar18 = puVar20;
                puVar26 = puRam2013d32c;
                if (bVar38) goto LAB_0c8c085e;
LAB_0c8c1af6:
                cVar39 = (uint *)0x3fffffff < puVar18;
                if ((bool)cVar39) goto LAB_0c8c2b72;
                goto LAB_0c8c1afe;
              }
LAB_0c8c1574:
              puVar20 = puRam2013d328;
              puVar4 = puVar33;
              if (puVar37 != (uint *)0x0) goto LAB_0c8c1af6;
              if (puRam2013d328 == (uint *)0x0) {
                puVar28 = (uint *)0x0;
                puRam2013d328 = puVar37;
              }
              else {
                puRam2013d328 = puVar37;
                FUN_0c688864(puVar20,(int)puRam2013d32c << 2);
                puVar28 = puRam2013d328;
              }
              puVar26 = (uint *)0x0;
              puVar10 = (uint *)0xffffffff;
              puVar4 = (uint *)puVar5[1];
              puRam2013d32c = puVar37;
LAB_0c8c159c:
              puVar4 = (uint *)((uint)puVar4 & (uint)puVar10);
              puVar9 = (undefined4 *)puVar28[(int)puVar4];
              uVar31 = 0;
              if (puVar9 == (undefined4 *)0x0) {
LAB_0c8c15ac:
                *puVar5 = (uint)puRam2013d330;
                puRam2013d330 = puVar5;
                puRam2013d328[(int)puVar4] = 0x2013d330;
                puVar33 = puRam2013d328;
                puVar15 = (uint *)0x0;
                if (*puVar5 != 0) {
                  puVar15 = *(uint **)(*puVar5 + 4);
                  if (uVar31 == 0) {
                    puVar15 = (uint *)((uint)puVar15 & (uint)puVar10);
                  }
                  else if (puVar26 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar26 * ((uint)puVar15 / (uint)puVar26)
                                      );
                  }
                  puRam2013d328[(int)puVar15] = (uint)puVar5;
                  puVar15 = puVar33;
                }
              }
              else {
LAB_0c8c088a:
                puVar15 = (uint *)*puVar9;
                *puVar5 = (uint)puVar15;
                *puVar9 = puVar5;
              }
              uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
              if (puVar19 != (uint *)0x0) {
                puVar15 = (uint *)(uint)(byte)puVar19[2];
                puVar33 = (uint *)*puVar19;
                if ((int)puVar15 << 0x1f < 0) goto LAB_0c8c08ce;
                while (FUN_0c688864(puVar19,0x1c), puVar19 = puVar33, puVar33 != (uint *)0x0) {
                  while( true ) {
                    puVar15 = (uint *)(uint)(byte)puVar19[2];
                    puVar33 = (uint *)*puVar19;
                    if (-1 < (int)puVar15 << 0x1f) break;
LAB_0c8c08ce:
                    FUN_0c688864(puVar19[4],puVar19[2] & 0xfffffffe);
                    FUN_0c688864(puVar19,0x1c);
                    puVar19 = puVar33;
                    if (puVar33 == (uint *)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              goto LAB_0c8c0a6c;
            }
            fVar41 = (float)(uRam2013d334 + 1);
            if ((int)((uint)(fRam2013d338 * 0.0 < fVar41) << 0x1f) < 0) {
              puVar37 = (uint *)0x0;
LAB_0c8c170e:
              puVar33 = (uint *)((int)puVar37 + 1);
              puVar5 = puVar20;
            }
            else {
              puVar33 = (uint *)0x1;
            }
            fVar40 = (float)FPRoundInt(fVar41 / fRam2013d338,0x20,1,0);
            puVar37 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
            if (puVar37 < puVar33) {
              puVar37 = puVar33;
            }
            if (puVar37 == (uint *)0x1) {
              if ((uint *)0x1 < puVar26) {
                puVar37 = (uint *)0x2;
                puVar4 = (uint *)0x1;
                goto LAB_0c8c153e;
              }
              puVar15 = (uint *)FUN_0c689664(8);
              if (puRam2013d328 != (uint *)0x0) {
                puVar37 = (uint *)0x2;
                puVar33 = puRam2013d328;
                puRam2013d328 = puVar15;
LAB_0c8c07b6:
                FUN_0c688864(puVar33,(int)puRam2013d32c << 2);
                goto LAB_0c8c07c0;
              }
              puVar37 = (uint *)0x2;
              puRam2013d328 = puVar15;
              *puVar15 = 0;
              puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
              iVar32 = 4;
              do {
                pbVar14 = (byte *)((int)puRam2013d328 + iVar32);
                pbVar14[0] = 0;
                puVar15 = puRam2013d330;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar32 = iVar32 + 4;
              } while ((int)puVar37 * 4 - iVar32 != 0);
              puVar26 = puRam2013d32c;
              if (puRam2013d330 != (uint *)0x0) {
                pbVar14 = (byte *)((int)puVar37 + -1);
                puVar33 = (uint *)puRam2013d330[1];
                if (((uint)pbVar14 & (uint)puVar37) != 0) {
                  if (puVar37 <= puVar33) {
                    puVar33 = (uint *)((int)puVar33 - (int)puVar37 * ((uint)puVar33 / (uint)puVar37)
                                      );
                  }
                  puRam2013d328[(int)puVar33] = 0x2013d330;
                  puVar18 = (uint *)*puVar15;
joined_r0x0c8c07fe:
                  puVar26 = puRam2013d32c;
                  if (puVar18 != (uint *)0x0) {
                    do {
                      puVar20 = (uint *)puVar18[1];
                      if (puVar37 <= puVar20) {
                        puVar20 = (uint *)((int)puVar20 -
                                          (int)puVar37 * ((uint)puVar20 / (uint)puVar37));
                      }
                      if (puVar20 != puVar33) {
                        if (puRam2013d328[(int)puVar20] != 0) goto code_r0x0c8c0824;
                        puRam2013d328[(int)puVar20] = (uint)puVar15;
                      }
                      puVar4 = (uint *)*puVar18;
                      puVar15 = puVar18;
                      puVar18 = puVar4;
                      puVar26 = puRam2013d32c;
                      puVar33 = puVar20;
                      if (puVar4 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c085e;
                }
LAB_0c8c1a26:
                puVar15 = puRam2013d330;
                puRam2013d328[(uint)puVar33 & (uint)pbVar14] = 0x2013d330;
                uVar31 = (uint)puVar33 & (uint)pbVar14;
                puVar33 = (uint *)*puVar15;
                while (puVar18 = puVar33, puVar26 = puRam2013d32c, puVar18 != (uint *)0x0) {
                  uVar25 = puVar18[1] & (uint)pbVar14;
                  if (uVar25 != uVar31) {
                    if (puRam2013d328[uVar25] == 0) {
                      puRam2013d328[uVar25] = (uint)puVar15;
                    }
                    else {
                      *puVar15 = *puVar18;
                      *puVar18 = *(uint *)puRam2013d328[uVar25];
                      *(uint **)puRam2013d328[uVar25] = puVar18;
                      puVar18 = puVar15;
                      uVar25 = uVar31;
                    }
                  }
                  uVar31 = uVar25;
                  puVar15 = puVar18;
                  puVar33 = (uint *)*puVar18;
                }
              }
LAB_0c8c085e:
              puVar10 = (uint *)((int)puVar26 + -1);
              puVar4 = (uint *)puVar5[1];
              uVar31 = (uint)puVar26 & (uint)puVar10;
              puVar28 = puRam2013d328;
LAB_0c8c086c:
              if (uVar31 == 0) goto LAB_0c8c159c;
              if (puVar26 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar26 * ((uint)puVar4 / (uint)puVar26));
              }
              puVar9 = (undefined4 *)puVar28[(int)puVar4];
              if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c15ac;
              goto LAB_0c8c088a;
            }
LAB_0c8c0792:
            puVar4 = (uint *)((int)puVar37 + -1);
            if (((uint)puVar4 & (uint)puVar37) != 0) {
              puVar37 = (uint *)FUN_0c14b6ec(puVar37);
              puVar26 = puRam2013d32c;
            }
            if (puVar37 <= puVar26) {
LAB_0c8c153e:
              if (puVar37 < puVar26) goto LAB_0c8c1544;
              goto LAB_0c8c085e;
            }
            cVar39 = (uint *)0x3fffffff < puVar37;
            if (!(bool)cVar39) {
              puVar15 = (uint *)FUN_0c689664((int)puVar37 << 2);
              bVar38 = puRam2013d328 != (uint *)0x0;
              puVar33 = puRam2013d328;
              puRam2013d328 = puVar15;
              if (bVar38) goto LAB_0c8c07b6;
LAB_0c8c07c0:
              pbVar14 = (byte *)0x0;
              puRam2013d32c = puVar37;
              *puRam2013d328 = 0;
              if (puVar37 != (uint *)0x1) goto LAB_0c8c07cc;
              puVar26 = puRam2013d32c;
              if (puRam2013d330 != (uint *)0x0) {
                puVar33 = (uint *)puRam2013d330[1];
                goto LAB_0c8c1a26;
              }
              goto LAB_0c8c085e;
            }
LAB_0c8c2b72:
            uVar34 = 0xc8c2b77;
            heapcheck();
            iVar2 = iRam0000001f;
            puVar33 = puRam0000001b;
            uVar31 = uRam00000017;
            iVar32 = iRam00000013;
            if (cVar39 == '\0') {
              piVar23 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
              uVar31 = piVar23[1];
              uVar25 = *(uint *)(piVar23[2] + 4);
              if ((uVar31 & uVar31 - 1) == 0) {
                uVar25 = uVar25 & uVar31 - 1;
              }
              else if (uVar31 <= uVar25) {
                uVar25 = uVar25 - uVar31 * (uVar25 / uVar31);
              }
              *(int **)(*piVar23 + uVar25 * 4) = piVar23 + 2;
              ppuVar29 = ppuVar35;
LAB_0c8c2be8:
              puVar33 = *(uint **)((int)ppuVar29 + 0xc);
            }
            else {
              iVar7 = 0x13;
              ppuVar30 = &puStack_188;
              if (cVar39 == '\0') goto LAB_0c8c2c30;
              if (cVar39 == '\0') goto LAB_0c8c2c0c;
              piVar23 = (int *)0x13;
              uStack_18c = uVar34;
              puStack_190 = (undefined1 *)&puStack_188;
              puStack_194 = puVar18;
              puStack_198 = puVar37;
              ppuVar29 = (uint **)auStack_1b0;
              ppuVar35 = (uint **)auStack_1b0;
              uStack_19c = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_1ac = iVar32;
              uStack_1a8 = uRam00000017;
              uRam00000017 = 0;
              puStack_1a4 = puRam0000001b;
              puRam0000001b = (uint *)0x0;
              iStack_1a0 = iVar2;
              if (iVar2 != 0) {
                uVar25 = puVar33[1];
                if ((uVar31 & uVar31 - 1) == 0) {
                  uVar25 = uVar25 & uVar31 - 1;
                }
                else if (uVar31 <= uVar25) {
                  uVar25 = uVar25 - uVar31 * (uVar25 / uVar31);
                }
                *(uint ***)(iVar32 + uVar25 * 4) = &puStack_1a4;
                ppuVar29 = (uint **)auStack_1b0;
                if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
                goto LAB_0c8c2be8;
              }
            }
            if (puVar33 != (uint *)0x0) {
              puVar4 = puVar33 + 2;
              puVar18 = (uint *)*puVar33;
              if ((int)((uint)(byte)puVar33[5] << 0x1f) < 0) goto LAB_0c8c2c10;
              while (FUN_0c688864(puVar33,0x24), puVar18 != (uint *)0x0) {
                while( true ) {
                  puVar4 = puVar18 + 2;
                  puVar15 = (uint *)(uint)(byte)puVar18[5];
                  puVar37 = puVar18;
                  puVar18 = (uint *)*puVar18;
LAB_0c8c2c0c:
                  puVar33 = puVar37;
                  if (-1 < (int)puVar15 << 0x1f) break;
LAB_0c8c2c10:
                  FUN_0c688864(puVar4[5],puVar4[3] & 0xfffffffe);
                  FUN_0c688864(puVar33,0x24);
                  if (puVar18 == (uint *)0x0) goto LAB_0c8c2c28;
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
        }
        puStack_174 = &uStack_d0;
LAB_0c8c0264:
        puVar33 = puStack_174 + 7;
        puVar18 = (uint *)*puStack_174;
        puVar37 = puRam2013d354;
        do {
          puVar20 = puVar37;
          puRam2013d354 = puVar37;
          if (puVar37 != (uint *)0x0) {
            pbVar14 = (byte *)((int)puVar37 + -1);
            puVar15 = (uint *)((uint)puVar37 & (uint)pbVar14);
            if (puVar15 == (uint *)0x0) {
              puVar4 = (uint *)((uint)puVar18 & (uint)pbVar14);
            }
            else {
              puVar4 = puVar18;
              if (puVar37 <= puVar18) {
                puVar4 = (uint *)((int)puVar18 - (int)puVar37 * ((uint)puVar18 / (uint)puVar37));
              }
            }
            puVar20 = (uint *)((int)puVar4 << 2);
            if (((int *)puRam2013d350[(int)puVar4] != (int *)0x0) &&
               (piVar23 = *(int **)puRam2013d350[(int)puVar4], piVar23 != (int *)0x0)) {
              if (puVar15 == (uint *)0x0) {
                do {
                  if (puVar18 == (uint *)piVar23[1]) {
                    puVar15 = (uint *)piVar23[2];
                    if (puVar18 == puVar15) goto joined_r0x0c8c03ce;
                  }
                  else {
                    puVar15 = (uint *)((uint)piVar23[1] & (uint)pbVar14);
                    if (puVar4 != puVar15) break;
                  }
                  piVar23 = (int *)*piVar23;
                } while (piVar23 != (int *)0x0);
              }
              else {
                do {
                  puVar15 = (uint *)piVar23[1];
                  if (puVar18 == puVar15) {
                    puVar15 = (uint *)piVar23[2];
                    if (puVar18 == puVar15) goto joined_r0x0c8c03ce;
                  }
                  else {
                    if (puVar37 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar37 * ((uint)puVar15 / (uint)puVar37));
                    }
                    if (puVar4 != puVar15) break;
                  }
                  piVar23 = (int *)*piVar23;
                } while (piVar23 != (int *)0x0);
              }
            }
          }
          puVar26 = (uint *)FUN_0c689664(0x24);
          puVar4 = puVar26 + 2;
          if (puVar4 != (uint *)0x0) {
            uVar31 = puVar33[-5];
            puVar26[2] = puVar33[-7];
            puVar26[4] = uVar31;
            uVar31 = puVar33[-4];
            puVar26[3] = puVar33[-6];
            if ((int)((uint)(byte)uVar31 << 0x1f) < 0) {
              puVar15 = (uint *)puVar33[-3];
              puStack_174 = (uint *)puVar33[-2];
              if (puVar15 < (uint *)0xb) {
                *(byte *)(puVar26 + 5) = (byte)((int)puVar15 << 1);
                pbVar14 = (byte *)((int)puVar26 + 0x15);
                puStack_178 = puVar4;
              }
              else {
                cVar39 = (uint *)0xffffffee < puVar15;
                puStack_180 = puVar4;
                if ((uint *)0xffffffef < puVar15) goto LAB_0c8c2b72;
                puStack_178 = (uint *)((uint)(puVar15 + 4) & 0xfffffff0);
                puStack_17c = puVar15;
                pbVar14 = (byte *)FUN_0c689664(puStack_178);
                puStack_180[4] = (uint)puStack_17c;
                puStack_180[5] = (uint)pbVar14;
                puStack_180[3] = (uint)puStack_178 | 1;
                puVar15 = puStack_17c;
                puStack_178 = puStack_180;
              }
              func_0x0c4c7d80(pbVar14,puStack_174,(byte *)((int)puVar15 + 1));
              puVar4 = puStack_178;
            }
            else {
              uVar31 = puVar33[-3];
              uVar25 = puVar33[-2];
              puVar26[5] = puVar33[-4];
              puVar26[6] = uVar31;
              puVar26[7] = uVar25;
            }
            puVar15 = (uint *)(uint)(byte)puVar33[-1];
            *(byte *)(puVar4 + 6) = (byte)puVar33[-1];
          }
          fVar40 = fRam2013d360;
          fVar42 = (float)(uRam2013d35c + 1);
          fVar41 = (float)puVar37 * fRam2013d360;
          puVar26[1] = (uint)puVar18;
          *puVar26 = 0;
          if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
            puVar19 = puRam2013d350;
            if (puVar37 == (uint *)0x0) {
              puVar20 = (uint *)0x1;
              goto LAB_0c8c0ec8;
            }
LAB_0c8c0384:
            puVar9 = *(undefined4 **)((int)puVar19 + (int)puVar20);
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
            puVar15 = (uint *)*puVar9;
            *puVar26 = (uint)puVar15;
            *puVar9 = puVar26;
          }
          else {
            puVar20 = (uint *)((int)puVar37 * 2);
            if (puVar37 < (uint *)0x3) {
              puVar20 = (uint *)((int)puVar20 + 1);
            }
            else if (((uint)((int)puVar37 + -1) & (uint)puVar37) != 0) {
              puVar20 = (uint *)((int)puVar20 + 1);
            }
LAB_0c8c0ec8:
            fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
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
              iVar32 = 4;
              do {
                puVar15 = puRam2013d350;
                pbVar14 = (byte *)((int)puRam2013d350 + iVar32);
                pbVar14[0] = 0;
                puVar20 = puRam2013d358;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar32 = iVar32 + 4;
              } while (iVar32 != (int)puVar19 * 4);
              if (puRam2013d358 != (uint *)0x0) {
                puVar15 = (uint *)((int)puVar19 + -1);
                puVar4 = (uint *)puRam2013d358[1];
                if (((uint)puVar15 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar4) {
                    puVar4 = (uint *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                  }
                  puVar15 = (uint *)0x0;
                  puRam2013d350[(int)puVar4] = 0x2013d358;
                  puVar37 = (uint *)*puVar20;
joined_r0x0c8c0f72:
                  if (puVar37 != (uint *)0x0) {
                    do {
                      puVar5 = puRam2013d350;
                      puVar28 = (uint *)puVar37[1];
                      if (puVar19 <= puVar28) {
                        puVar15 = (uint *)((uint)puVar28 / (uint)puVar19);
                        puVar28 = (uint *)((int)puVar28 - (int)puVar19 * (int)puVar15);
                      }
                      if (puVar28 != puVar4) {
                        if (puRam2013d350[(int)puVar28] != 0) goto code_r0x0c8c0f92;
                        puRam2013d350[(int)puVar28] = (uint)puVar20;
                        puVar15 = puVar5;
                      }
                      puVar5 = (uint *)*puVar37;
                      puVar4 = puVar28;
                      puVar20 = puVar37;
                      puVar37 = puVar5;
                      if (puVar5 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c185c:
                puVar20 = puRam2013d358;
                puRam2013d350[(uint)puVar4 & (uint)puVar15] = 0x2013d358;
                uVar31 = (uint)puVar4 & (uint)puVar15;
                puVar4 = (uint *)*puVar20;
                while (puVar37 = puVar4, puVar37 != (uint *)0x0) {
                  uVar25 = puVar37[1] & (uint)puVar15;
                  if (uVar31 != uVar25) {
                    if (puRam2013d350[uVar25] == 0) {
                      puRam2013d350[uVar25] = (uint)puVar20;
                    }
                    else {
                      *puVar20 = *puVar37;
                      *puVar37 = *(uint *)puRam2013d350[uVar25];
                      *(uint **)puRam2013d350[uVar25] = puVar37;
                      uVar25 = uVar31;
                      puVar37 = puVar20;
                    }
                  }
                  uVar31 = uVar25;
                  puVar20 = puVar37;
                  puVar4 = (uint *)*puVar37;
                }
              }
            }
            else {
              puVar4 = (uint *)((int)puVar19 + -1);
              if (((uint)puVar4 & (uint)puVar19) != 0) {
                puVar19 = (uint *)FUN_0c14b6ec(puVar19);
              }
              if (puRam2013d354 < puVar19) {
                cVar39 = (uint *)0x3fffffff < puVar19;
                puVar37 = puRam2013d354;
                if ((bool)cVar39) goto LAB_0c8c2b72;
                puVar15 = (uint *)FUN_0c689664((int)puVar19 << 2);
                bVar38 = puRam2013d350 != (uint *)0x0;
                puVar20 = puRam2013d350;
                puRam2013d350 = puVar15;
                if (bVar38) {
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
                puVar37 = puRam2013d354;
                if (puVar4 < puRam2013d354) {
                  fVar40 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                  puVar20 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
                  if ((puRam2013d354 < (uint *)0x3) ||
                     (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) != 0)) {
                    puVar20 = (uint *)FUN_0c14b6ec();
                    if (puVar4 < puVar20) {
LAB_0c8c1480:
                      puVar4 = puVar20;
                      if (puVar37 <= puVar20) goto LAB_0c8c0fd2;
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
                        puVar37 = (uint *)0x0;
                        puVar20 = (uint *)((int)puVar18 << 2);
                        puRam2013d354 = puVar4;
                        goto LAB_0c8c0384;
                      }
                    }
LAB_0c8c1398:
                    cVar39 = (uint *)0x3fffffff < puVar4;
                    if ((bool)cVar39) goto LAB_0c8c2b72;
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
                  bVar38 = puRam2013d350 != (uint *)0x0;
                  puRam2013d350 = puVar20;
                  if (bVar38) {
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
                    iVar32 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d350 + iVar32);
                      pbVar14[0] = 0;
                      puVar37 = puRam2013d358;
                      puVar19 = puRam2013d350;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar32 = iVar32 + 4;
                    } while ((int)puVar4 * 4 - iVar32 != 0);
                    if (puRam2013d358 != (uint *)0x0) {
                      puVar15 = (uint *)((int)puStack_174 + -1);
                      puVar20 = (uint *)puRam2013d358[1];
                      if (((uint)puVar15 & (uint)puStack_174) != 0) {
                        if (puStack_174 <= puVar20) {
                          puVar20 = (uint *)((int)puVar20 -
                                            (int)puStack_174 * ((uint)puVar20 / (uint)puStack_174));
                        }
                        puRam2013d350[(int)puVar20] = 0x2013d358;
                        puVar4 = (uint *)*puVar37;
                        puVar15 = puVar19;
joined_r0x0c8c141c:
                        if (puVar4 != (uint *)0x0) {
                          do {
                            puVar15 = (uint *)puVar4[1];
                            if (puStack_174 <= puVar15) {
                              puVar15 = (uint *)((int)puVar15 -
                                                (int)puStack_174 *
                                                ((uint)puVar15 / (uint)puStack_174));
                            }
                            if (puVar15 != puVar20) {
                              if (puRam2013d350[(int)puVar15] != 0) goto code_r0x0c8c1434;
                              puRam2013d350[(int)puVar15] = (uint)puVar37;
                            }
                            puVar19 = (uint *)*puVar4;
                            puVar37 = puVar4;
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
                      uVar31 = (uint)puVar20 & (uint)puVar15;
                      puVar20 = (uint *)*puVar4;
                      while (puVar37 = puVar20, puVar37 != (uint *)0x0) {
                        uVar25 = puVar37[1] & (uint)puVar15;
                        if (uVar25 != uVar31) {
                          if (puRam2013d350[uVar25] == 0) {
                            puRam2013d350[uVar25] = (uint)puVar4;
                          }
                          else {
                            *puVar4 = *puVar37;
                            *puVar37 = *(uint *)puRam2013d350[uVar25];
                            *(uint **)puRam2013d350[uVar25] = puVar37;
                            puVar37 = puVar4;
                            uVar25 = uVar31;
                          }
                        }
                        uVar31 = uVar25;
                        puVar4 = puVar37;
                        puVar20 = (uint *)*puVar37;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0fd2:
            puVar37 = puRam2013d354;
            puVar19 = puRam2013d350;
            if (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) == 0) {
              puVar18 = (uint *)((uint)puVar18 & (uint)((int)puRam2013d354 + -1));
LAB_0c8c10b4:
              puVar20 = (uint *)((int)puVar18 << 2);
              goto LAB_0c8c0384;
            }
            if (puVar18 < puRam2013d354) goto LAB_0c8c10b4;
            iVar32 = (int)puVar18 - (int)puRam2013d354 * ((uint)puVar18 / (uint)puRam2013d354);
            puVar20 = (uint *)(iVar32 * 4);
            puVar9 = (undefined4 *)puRam2013d350[iVar32];
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
            puVar18 = puVar26;
            *puVar26 = (uint)puRam2013d358;
            puRam2013d358 = puVar18;
            pbVar14 = (byte *)((int)puVar19 + (int)puVar20);
            pbVar14[0] = 0x58;
            puVar18 = puRam2013d350;
            pbVar14[1] = 0xd3;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            if (*puVar26 != 0) {
              puVar15 = *(uint **)(*puVar26 + 4);
              if (((uint)puVar37 & (uint)((int)puVar37 + -1)) == 0) {
                puVar15 = (uint *)((uint)puVar15 & (uint)((int)puVar37 + -1));
              }
              else if (puVar37 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar37 * ((uint)puVar15 / (uint)puVar37));
              }
              puRam2013d350[(int)puVar15] = (uint)puVar26;
              puVar15 = puVar18;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
          if (puVar33 == &uStack_28) goto LAB_0c8bff32;
          puVar33 = puVar33 + 7;
          puVar18 = (uint *)puVar33[-7];
          puVar37 = puRam2013d354;
        } while( true );
      }
      uVar25 = uVar31 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar25;
      iVar32 = FUN_0c689664(uVar25);
      uVar25 = *(uint *)(unaff_r7 + 8);
      piVar23[6] = iVar32;
      piVar23[4] = uVar25 | 1;
      piVar23[5] = uVar31;
    }
    func_0x0c4c7d80(iVar32,uVar34,uVar31 + 1);
  }
  else {
    iVar32 = *(int *)(pbVar14 + 4);
    iVar2 = *(int *)(pbVar14 + 8);
    piVar23[4] = *(int *)pbVar14;
    piVar23[5] = iVar32;
    piVar23[6] = iVar2;
  }
  *piVar23 = 0;
  piVar23[1] = 0;
  iVar32 = *(int *)(unaff_r7 + 0x10);
  piVar23[2] = (int)piVar27;
  *piVar3 = (int)piVar23;
  iVar2 = **(int **)(iVar32 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar32 + 0xc) = iVar2;
    piVar23 = (int *)*piVar3;
  }
  iVar32 = *(int *)(unaff_r7 + 0x10);
  piVar3 = *(int **)(iVar32 + 0x10);
  bVar38 = piVar3 == piVar23;
  if (bVar38) {
    iVar32 = 1;
  }
  uVar16 = (undefined1)iVar32;
  if (!bVar38) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar23 + 3) = uVar16;
  if (!bVar38) {
    do {
      piVar27 = (int *)piVar23[2];
      if ((char)piVar27[3] != '\0') break;
      piVar17 = (int *)piVar27[2];
      piVar8 = (int *)*piVar17;
      if (piVar27 == piVar8) {
        piVar8 = (int *)piVar17[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar27 != piVar23) {
            piVar23 = (int *)piVar27[1];
            iVar32 = *piVar23;
            piVar27[1] = iVar32;
            if (iVar32 != 0) {
              *(int **)(iVar32 + 8) = piVar27;
              piVar17 = (int *)piVar27[2];
            }
            piVar23[2] = (int)piVar17;
            piVar3 = (int *)*piVar17;
            if (piVar27 == piVar3) {
              *piVar17 = (int)piVar23;
            }
            if (piVar27 != piVar3) {
              piVar17[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar27;
            piVar27[2] = (int)piVar23;
            piVar17 = (int *)piVar23[2];
            piVar27 = piVar23;
          }
          *(undefined1 *)(piVar27 + 3) = 1;
          iVar2 = *piVar17;
          *(undefined1 *)(piVar17 + 3) = 0;
          iVar32 = *(int *)(iVar2 + 4);
          *piVar17 = iVar32;
          if (iVar32 != 0) {
            *(int **)(iVar32 + 8) = piVar17;
          }
          piVar3 = (int *)piVar17[2];
          *(int **)(iVar2 + 8) = piVar3;
          piVar23 = (int *)*piVar3;
          if (piVar23 == piVar17) {
            *piVar3 = iVar2;
          }
          if (piVar23 != piVar17) {
            piVar3[1] = iVar2;
          }
          *(int **)(iVar2 + 4) = piVar17;
          piVar17[2] = iVar2;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar27 == piVar23) {
          iVar32 = piVar23[1];
          *piVar27 = iVar32;
          if (iVar32 != 0) {
            *(int **)(iVar32 + 8) = piVar27;
            piVar17 = (int *)piVar27[2];
          }
          piVar23[2] = (int)piVar17;
          piVar3 = (int *)*piVar17;
          if (piVar27 == piVar3) {
            *piVar17 = (int)piVar23;
          }
          if (piVar27 != piVar3) {
            piVar17[1] = (int)piVar23;
          }
          piVar23[1] = (int)piVar27;
          piVar27[2] = (int)piVar23;
          piVar17 = (int *)piVar23[2];
          piVar27 = piVar23;
        }
        *(undefined1 *)(piVar27 + 3) = 1;
        piVar23 = (int *)piVar17[1];
        *(undefined1 *)(piVar17 + 3) = 0;
        iVar32 = *piVar23;
        piVar17[1] = iVar32;
        if (iVar32 != 0) {
          *(int **)(iVar32 + 8) = piVar17;
        }
        puVar9 = (undefined4 *)piVar17[2];
        piVar23[2] = (int)puVar9;
        piVar3 = (int *)*puVar9;
        if (piVar3 == piVar17) {
          *puVar9 = piVar23;
        }
        if (piVar3 != piVar17) {
          puVar9[1] = piVar23;
        }
        *piVar23 = (int)piVar17;
        piVar17[2] = (int)piVar23;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar27 + 3) = 1;
      *(bool *)(piVar17 + 3) = piVar3 == piVar17;
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar23 = piVar17;
    } while (piVar3 != piVar17);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar32 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar32;
  if (iVar32 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *puVar15 = *puVar37;
  *puVar37 = *(uint *)puRam2013d350[(int)puVar19];
  *(uint **)puRam2013d350[(int)puVar19] = puVar37;
  puVar37 = (uint *)*puVar15;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *puVar37 = *puVar4;
  *puVar4 = *(uint *)puRam2013d350[(int)puVar15];
  puVar15 = (uint *)puRam2013d350[(int)puVar15];
  *puVar15 = (uint)puVar4;
  puVar4 = (uint *)*puVar37;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *puVar20 = *puVar37;
  *puVar37 = *(uint *)puRam2013d350[(int)puVar28];
  puVar15 = puRam2013d350;
  *(uint **)puRam2013d350[(int)puVar28] = puVar37;
  puVar37 = (uint *)*puVar20;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *puVar18 = *puVar19;
  *puVar19 = *(uint *)puRam2013d33c[(int)puVar5];
  *(uint **)puRam2013d33c[(int)puVar5] = puVar19;
  puVar19 = (uint *)*puVar18;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *puVar33 = *puVar18;
  *puVar18 = *(uint *)puRam2013d33c[(int)puVar19];
  *(uint **)puRam2013d33c[(int)puVar19] = puVar18;
  puVar18 = (uint *)*puVar33;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *puVar15 = *puVar26;
  *puVar26 = *(uint *)puRam2013d33c[(int)puVar19];
  *(uint **)puRam2013d33c[(int)puVar19] = puVar26;
  puVar26 = (uint *)*puVar15;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *puVar15 = *puVar20;
  *puVar20 = *(uint *)puRam2013d328[(int)puVar4];
  *(uint **)puRam2013d328[(int)puVar4] = puVar20;
  puVar20 = (uint *)*puVar15;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *puVar20 = *puVar15;
  *puVar15 = *(uint *)puRam2013d328[uVar25];
  *(uint **)puRam2013d328[uVar25] = puVar15;
  puVar15 = (uint *)*puVar20;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *puVar15 = *puVar18;
  *puVar18 = *(uint *)puRam2013d328[(int)puVar20];
  *(uint **)puRam2013d328[(int)puVar20] = puVar18;
  puVar18 = (uint *)*puVar15;
  goto joined_r0x0c8c07fe;
}


