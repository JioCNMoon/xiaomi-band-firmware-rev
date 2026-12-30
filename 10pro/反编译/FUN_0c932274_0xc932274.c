// FUN_0c932274 @ 0xc932274  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c932274(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *extraout_r1;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  undefined1 uVar18;
  int *piVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  int *unaff_r4;
  int *piVar23;
  uint *puVar24;
  uint uVar25;
  uint unaff_r5;
  uint *puVar26;
  int *unaff_r6;
  uint *puVar27;
  int unaff_r7;
  uint unaff_r8;
  uint uVar28;
  uint unaff_r9;
  uint unaff_r10;
  uint *puVar29;
  undefined4 unaff_r11;
  undefined4 uVar30;
  uint *puVar31;
  undefined4 uVar32;
  uint *puVar33;
  bool bVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStack_220 [4];
  uint *puStack_21c;
  uint *puStack_218;
  uint *puStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  uint *puStack_208;
  uint *puStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  uint *puStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint uStack_1d8;
  undefined1 uStack_1d4;
  undefined2 uStack_1d3;
  undefined1 uStack_1d1;
  uint *puStack_1d0;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  uint *puStack_1bc;
  undefined4 uStack_1b4;
  undefined *puStack_1b0;
  undefined *puStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  uint *puStack_1a0;
  byte bStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined *puStack_18c;
  undefined1 uStack_188;
  undefined4 uStack_148;
  uint *puStack_144;
  undefined *puStack_140;
  uint uStack_13c;
  undefined4 uStack_134;
  undefined1 uStack_130;
  uint uStack_12c;
  undefined *puStack_128;
  undefined *puStack_124;
  uint uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined *puStack_10c;
  undefined *puStack_108;
  uint uStack_104;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  undefined *puStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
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
  uint uStack_30;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
code_r0x0c932274:
  iVar5 = FUN_0c130b48(unaff_r9,unaff_r11,unaff_r10);
  if (iVar5 == 0) {
    if (unaff_r5 < unaff_r8) {
LAB_0c9322f0:
      if ((int *)unaff_r4[1] == (int *)0x0) goto LAB_0c932360;
      piVar23 = (int *)unaff_r4[1];
      unaff_r6 = unaff_r4 + 1;
      goto LAB_0c9322b8;
    }
  }
  else if (iVar5 < 0) goto LAB_0c9322f0;
LAB_0c932286:
  if (*unaff_r6 == 0) goto LAB_0c932366;
LAB_0c93228c:
  iVar5 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar5;
  if (iVar5 == 0) {
    return;
  }
  unaff_r4 = *(int **)(unaff_r7 + 0xc);
  piVar23 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar5 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar5 + 8;
  unaff_r6 = unaff_r4;
  if (piVar23 != (int *)0x0) {
    if ((*(byte *)(iVar5 + 8) & 1) == 0) {
      uVar28 = (uint)(*(byte *)(iVar5 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = piVar23;
          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
            uVar20 = unaff_r4[5];
            unaff_r10 = unaff_r4[6];
          }
          else {
            uVar20 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
            unaff_r10 = (int)unaff_r4 + 0x11;
          }
          unaff_r9 = uVar28;
          if (uVar20 <= uVar28) {
            unaff_r9 = uVar20;
          }
          iVar15 = FUN_0c130b48(iVar5 + 9,unaff_r10,unaff_r9);
          if (iVar15 != 0) break;
          if (uVar28 < uVar20) goto LAB_0c93234c;
LAB_0c93232e:
          iVar15 = FUN_0c130b48(unaff_r10,iVar5 + 9,unaff_r9);
          if (iVar15 == 0) {
            if (uVar28 <= uVar20) goto LAB_0c932286;
            piVar23 = (int *)unaff_r4[1];
          }
          else {
            if (-1 < iVar15) goto LAB_0c932286;
            piVar23 = (int *)unaff_r4[1];
          }
          if (piVar23 == (int *)0x0) goto LAB_0c932360;
          unaff_r6 = unaff_r4 + 1;
        }
        if (-1 < iVar15) goto LAB_0c93232e;
LAB_0c93234c:
        piVar23 = (int *)*unaff_r4;
        unaff_r6 = unaff_r4;
      } while ((int *)*unaff_r4 != (int *)0x0);
    }
    else {
      unaff_r8 = *(uint *)(iVar5 + 0xc);
      unaff_r11 = *(undefined4 *)(iVar5 + 0x10);
LAB_0c9322b8:
      do {
        unaff_r4 = piVar23;
        if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
          unaff_r5 = unaff_r4[5];
          unaff_r9 = unaff_r4[6];
        }
        else {
          unaff_r5 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
          unaff_r9 = (int)unaff_r4 + 0x11;
        }
        unaff_r10 = unaff_r5;
        if (unaff_r8 <= unaff_r5) {
          unaff_r10 = unaff_r8;
        }
        iVar5 = FUN_0c130b48(unaff_r11,unaff_r9,unaff_r10);
        if (iVar5 == 0) {
          if (unaff_r5 <= unaff_r8) goto code_r0x0c932274;
        }
        else if (-1 < iVar5) goto code_r0x0c932274;
        piVar23 = (int *)*unaff_r4;
        unaff_r6 = unaff_r4;
      } while ((int *)*unaff_r4 != (int *)0x0);
    }
  }
  goto LAB_0c932366;
LAB_0c932360:
  unaff_r6 = unaff_r4 + 1;
LAB_0c932366:
  piVar23 = (int *)FUN_0c689664(0x1c);
  pbVar14 = *(byte **)(unaff_r7 + 8);
  if (-1 < (int)((uint)*pbVar14 << 0x1f)) {
    iVar5 = *(int *)(pbVar14 + 4);
    iVar15 = *(int *)(pbVar14 + 8);
    piVar23[4] = *(int *)pbVar14;
    piVar23[5] = iVar5;
    piVar23[6] = iVar15;
    goto LAB_0c932382;
  }
  uVar28 = *(uint *)(pbVar14 + 4);
  uVar30 = *(undefined4 *)(pbVar14 + 8);
  if (uVar28 < 0xb) {
    *(char *)(piVar23 + 4) = (char)(uVar28 << 1);
    iVar5 = (int)piVar23 + 0x11;
  }
  else {
    if (0xffffffef < uVar28) {
      uVar32 = 0xc932a4b;
      heapcheck();
      uStack_1d1 = uRam2cca7802;
      uStack_1d3 = uRam2cca7800;
      puVar29 = puRam2013d844;
      uStack_4 = uVar32;
      uStack_8 = uVar30;
      uStack_c = unaff_r10;
      uStack_10 = unaff_r9;
      uStack_14 = uVar28;
      piVar23 = &iStack_1f8;
      puVar21 = (uint *)0x0;
      uStack_1d8 = CONCAT31((int3)uRam2cca77fc,0xe);
      uStack_1d4 = (undefined1)((uint)uRam2cca77fc >> 0x18);
      puStack_1d0 = (uint *)((uint)puStack_1d0 & 0xffffff00);
      uStack_1b4 = 0x7d;
      bStack_19c = 2;
      puStack_1b0 = &UNK_0c9ef8fd;
      puStack_1ac = &UNK_0c9eff31;
      uStack_1c0 = CONCAT13(uRam2cca7802,CONCAT21(uRam2cca7800,uStack_1d4));
      uStack_1c4 = uStack_1d8;
      puStack_1bc = puStack_1d0;
      uStack_1a8 = uStack_1d8;
      uStack_1a4 = uStack_1c0;
      puStack_1a0 = puStack_1d0;
      puVar17 = puStack_1d0;
      if (puRam2013d844 == (uint *)0x0) goto LAB_0c933382;
      do {
        puVar17 = puRam2013d840;
        puRam2013d840[(int)puVar21] = 0;
        puVar24 = puRam2013d848;
        puVar21 = (uint *)((int)puVar21 + 1);
      } while (puVar29 != puVar21);
      puRam2013d848 = (uint *)0x0;
      uRam2013d84c = 0;
      if (puVar24 == (uint *)0x0) {
LAB_0c933382:
        puVar29 = &uStack_198;
        puVar21 = (uint *)0x7d;
        puStack_1e8 = puVar29;
        puVar24 = puRam2013d844;
        do {
          puVar26 = puVar24;
          puRam2013d844 = puVar24;
          if (puVar24 != (uint *)0x0) {
            pbVar14 = (byte *)((int)puVar24 + -1);
            puVar17 = (uint *)((uint)puVar24 & (uint)pbVar14);
            if (puVar17 == (uint *)0x0) {
              puVar7 = (uint *)((uint)puVar21 & (uint)pbVar14);
            }
            else {
              puVar7 = puVar21;
              if (puVar24 <= puVar21) {
                puVar7 = (uint *)((int)puVar21 - (int)puVar24 * ((uint)puVar21 / (uint)puVar24));
              }
            }
            puVar26 = (uint *)((int)puVar7 << 2);
            if (((int *)puRam2013d840[(int)puVar7] != (int *)0x0) &&
               (piVar6 = *(int **)puRam2013d840[(int)puVar7], piVar6 != (int *)0x0)) {
              if (puVar17 == (uint *)0x0) {
                do {
                  if (puVar21 == (uint *)piVar6[1]) {
                    puVar17 = (uint *)piVar6[2];
                    if (puVar21 == puVar17) goto joined_r0x0c9334d0;
                  }
                  else {
                    puVar17 = (uint *)((uint)piVar6[1] & (uint)pbVar14);
                    if (puVar7 != puVar17) break;
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != (int *)0x0);
              }
              else {
                do {
                  puVar17 = (uint *)piVar6[1];
                  if (puVar21 == puVar17) {
                    puVar17 = (uint *)piVar6[2];
                    if (puVar21 == puVar17) goto joined_r0x0c9334d0;
                  }
                  else {
                    if (puVar24 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puVar24 * ((uint)puVar17 / (uint)puVar24));
                    }
                    if (puVar7 != puVar17) break;
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != (int *)0x0);
              }
            }
          }
          puVar27 = (uint *)FUN_0c689664(0x24);
          puVar7 = puVar27 + 2;
          if (puVar7 != (uint *)0x0) {
            puVar27[2] = puVar29[-7];
            puVar27[4] = puVar29[-5];
            puVar27[3] = puVar29[-6];
            if ((int)((uint)(byte)puVar29[-4] << 0x1f) < 0) {
              puVar17 = (uint *)puVar29[-3];
              puStack_1dc = (uint *)puVar29[-2];
              if (puVar17 < (uint *)0xb) {
                *(byte *)(puVar27 + 5) = (byte)((int)puVar17 << 1);
                pbVar14 = (byte *)((int)puVar27 + 0x15);
                puStack_1e0 = puVar7;
              }
              else {
                bVar35 = (uint *)0xffffffee < puVar17;
                bVar34 = puVar17 == (uint *)0xffffffef;
                puStack_1ec = puVar7;
                if ((uint *)0xffffffef < puVar17) goto LAB_0c9357bc;
                puStack_1e0 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
                puStack_1e4 = puVar17;
                pbVar14 = (byte *)FUN_0c689664(puStack_1e0);
                puStack_1ec[4] = (uint)puStack_1e4;
                puStack_1ec[5] = (uint)pbVar14;
                puStack_1ec[3] = (uint)puStack_1e0 | 1;
                puVar17 = puStack_1e4;
                puStack_1e0 = puStack_1ec;
              }
              func_0x0ca00680(pbVar14,puStack_1dc,(byte *)((int)puVar17 + 1));
              puVar7 = puStack_1e0;
            }
            else {
              uVar28 = puVar29[-3];
              uVar20 = puVar29[-2];
              puVar27[5] = puVar29[-4];
              puVar27[6] = uVar28;
              puVar27[7] = uVar20;
            }
            puVar17 = (uint *)(uint)(byte)puVar29[-1];
            *(byte *)(puVar7 + 6) = (byte)puVar29[-1];
          }
          fVar36 = fRam2013d850;
          fVar37 = (float)(uRam2013d84c + 1);
          fVar38 = (float)puVar24 * fRam2013d850;
          puVar27[1] = (uint)puVar21;
          *puVar27 = 0;
          if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
            puVar12 = puRam2013d840;
            if (puVar24 == (uint *)0x0) {
              puVar7 = (uint *)0x1;
              goto LAB_0c933adc;
            }
LAB_0c933474:
            puVar11 = *(undefined4 **)((int)puVar12 + (int)puVar26);
            if (puVar11 == (undefined4 *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
            puVar17 = (uint *)*puVar11;
            *puVar27 = (uint)puVar17;
            *puVar11 = puVar27;
          }
          else {
            puVar7 = (uint *)((int)puVar24 * 2);
            if (puVar24 < (uint *)0x3) {
              puVar7 = (uint *)((int)puVar7 + 1);
            }
            else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
              puVar7 = (uint *)((int)puVar7 + 1);
            }
LAB_0c933adc:
            fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
            puVar26 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar26 < puVar7) {
              puVar26 = puVar7;
            }
            if (puVar26 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d844) {
                puVar26 = (uint *)0x2;
                goto LAB_0c933dac;
              }
              puVar17 = (uint *)FUN_0c689664(8);
              if (puRam2013d840 != (uint *)0x0) {
                puVar26 = (uint *)0x2;
                puVar24 = puRam2013d840;
                puRam2013d840 = puVar17;
                goto LAB_0c933b2a;
              }
              puRam2013d840 = puVar17;
              *puVar17 = 0;
              puVar26 = (uint *)0x2;
              puRam2013d844 = (uint *)0x2;
LAB_0c933b48:
              iVar5 = 4;
              do {
                pbVar14 = (byte *)((int)puRam2013d840 + iVar5);
                pbVar14[0] = 0;
                puVar17 = puRam2013d848;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)puVar26 * 4);
              if (puRam2013d848 != (uint *)0x0) {
                pbVar14 = (byte *)((int)puVar26 + -1);
                puVar24 = (uint *)puRam2013d848[1];
                if (((uint)pbVar14 & (uint)puVar26) != 0) {
                  if (puVar26 <= puVar24) {
                    puVar24 = (uint *)((int)puVar24 - (int)puVar26 * ((uint)puVar24 / (uint)puVar26)
                                      );
                  }
                  puRam2013d840[(int)puVar24] = 0x2013d848;
                  puVar7 = (uint *)*puVar17;
joined_r0x0c933b86:
                  puVar12 = puVar17;
                  if (puVar7 != (uint *)0x0) {
                    do {
                      puVar17 = puVar7;
                      puVar31 = (uint *)puVar17[1];
                      if (puVar26 <= puVar31) {
                        puVar31 = (uint *)((int)puVar31 -
                                          (int)puVar26 * ((uint)puVar31 / (uint)puVar26));
                      }
                      if (puVar31 != puVar24) {
                        if (puRam2013d840[(int)puVar31] != 0) goto code_r0x0c933baa;
                        puRam2013d840[(int)puVar31] = (uint)puVar12;
                      }
                      puVar7 = (uint *)*puVar17;
                      puVar12 = puVar17;
                      puVar24 = puVar31;
                      if ((uint *)*puVar17 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c93448a:
                puVar17 = puRam2013d848;
                puRam2013d840[(uint)puVar24 & (uint)pbVar14] = 0x2013d848;
                uVar28 = (uint)puVar24 & (uint)pbVar14;
                puVar24 = (uint *)*puVar17;
                while (puVar7 = puVar24, puVar7 != (uint *)0x0) {
                  uVar20 = puVar7[1] & (uint)pbVar14;
                  if (uVar20 != uVar28) {
                    if (puRam2013d840[uVar20] == 0) {
                      puRam2013d840[uVar20] = (uint)puVar17;
                    }
                    else {
                      *puVar17 = *puVar7;
                      *puVar7 = *(uint *)puRam2013d840[uVar20];
                      *(uint **)puRam2013d840[uVar20] = puVar7;
                      puVar7 = puVar17;
                      uVar20 = uVar28;
                    }
                  }
                  uVar28 = uVar20;
                  puVar17 = puVar7;
                  puVar24 = (uint *)*puVar7;
                }
              }
            }
            else {
              puVar7 = (uint *)((int)puVar26 + -1);
              if (((uint)puVar7 & (uint)puVar26) != 0) {
                puVar26 = (uint *)FUN_0c14b6ec(puVar26);
              }
              if (puRam2013d844 < puVar26) {
                bVar35 = (uint *)0x3fffffff < puVar26;
                bVar34 = puVar26 == (uint *)0x40000000;
                puVar24 = puRam2013d844;
                if (bVar35) goto LAB_0c9357bc;
                puVar17 = (uint *)FUN_0c689664((int)puVar26 << 2);
                bVar34 = puRam2013d840 != (uint *)0x0;
                puVar24 = puRam2013d840;
                puRam2013d840 = puVar17;
                if (bVar34) {
LAB_0c933b2a:
                  FUN_0c688864(puVar24,(int)puRam2013d844 << 2);
                }
                puRam2013d844 = puVar26;
                *puRam2013d840 = 0;
                if (puVar26 != (uint *)0x1) goto LAB_0c933b48;
                puVar17 = puRam2013d848;
                if (puRam2013d848 != (uint *)0x0) {
                  pbVar14 = (byte *)0x0;
                  puVar24 = (uint *)puRam2013d848[1];
                  goto LAB_0c93448a;
                }
              }
              else {
LAB_0c933dac:
                puVar7 = puVar26;
                puVar24 = puRam2013d844;
                if (puVar7 < puRam2013d844) {
                  fVar36 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
                  puVar26 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if ((puRam2013d844 < (uint *)0x3) ||
                     (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) != 0)) {
                    puVar26 = (uint *)FUN_0c14b6ec();
                    if (puVar7 < puVar26) {
LAB_0c933eda:
                      puVar7 = puVar26;
                      if (puVar24 <= puVar26) goto LAB_0c933bea;
                    }
                    else {
LAB_0c9346ae:
                      puVar26 = puRam2013d840;
                      if (puVar7 == (uint *)0x0) {
                        if (puRam2013d840 == (uint *)0x0) {
                          puVar12 = (uint *)0x0;
                          puRam2013d840 = puVar7;
                        }
                        else {
                          puRam2013d840 = puVar7;
                          FUN_0c688864(puVar26,(int)puRam2013d844 << 2);
                          puVar12 = puRam2013d840;
                        }
                        puVar24 = (uint *)0x0;
                        puVar26 = (uint *)((int)puVar21 << 2);
                        puRam2013d844 = puVar7;
                        goto LAB_0c933474;
                      }
                    }
LAB_0c933df2:
                    bVar35 = (uint *)0x3fffffff < puVar7;
                    bVar34 = puVar7 == (uint *)0x40000000;
                    if (bVar35) goto LAB_0c9357bc;
                  }
                  else {
                    if ((uint *)0x1 < puVar26) {
                      puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar26 + -1)));
                      puVar26 = (uint *)(1 << ((uint)puVar17 & 0xff));
                      if (puVar7 < puVar26) goto LAB_0c933eda;
                      goto LAB_0c933df2;
                    }
                    if (puVar26 <= puVar7) goto LAB_0c9346ae;
                    puVar7 = (uint *)0x1;
                  }
                  puStack_1dc = puVar7;
                  puVar24 = (uint *)FUN_0c689664((int)puVar7 * 4);
                  puVar17 = puRam2013d840;
                  bVar34 = puRam2013d840 != (uint *)0x0;
                  puRam2013d840 = puVar24;
                  if (bVar34) {
                    FUN_0c688864(puVar17,(int)puRam2013d844 << 2);
                  }
                  pbVar14 = (byte *)0x0;
                  puRam2013d844 = puStack_1dc;
                  *puRam2013d840 = 0;
                  if (puStack_1dc == (uint *)0x1) {
                    puVar17 = puRam2013d848;
                    if (puRam2013d848 != (uint *)0x0) {
                      puVar24 = (uint *)puRam2013d848[1];
                      goto LAB_0c935506;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d840 + iVar5);
                      pbVar14[0] = 0;
                      puVar26 = puRam2013d848;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)puVar7 * 4 - iVar5 != 0);
                    puVar17 = puRam2013d848;
                    if (puRam2013d848 != (uint *)0x0) {
                      pbVar14 = (byte *)((int)puStack_1dc + -1);
                      puVar24 = (uint *)puRam2013d848[1];
                      if (((uint)pbVar14 & (uint)puStack_1dc) != 0) {
                        if (puStack_1dc <= puVar24) {
                          puVar24 = (uint *)((int)puVar24 -
                                            (int)puStack_1dc * ((uint)puVar24 / (uint)puStack_1dc));
                        }
                        puRam2013d840[(int)puVar24] = 0x2013d848;
                        puVar7 = (uint *)*puVar26;
joined_r0x0c933e76:
                        puVar17 = puVar26;
                        if (puVar7 != (uint *)0x0) {
                          do {
                            puVar17 = puVar7;
                            puVar12 = (uint *)puVar17[1];
                            if (puStack_1dc <= puVar12) {
                              puVar12 = (uint *)((int)puVar12 -
                                                (int)puStack_1dc *
                                                ((uint)puVar12 / (uint)puStack_1dc));
                            }
                            if (puVar12 != puVar24) {
                              if (puRam2013d840[(int)puVar12] != 0) goto code_r0x0c933e8e;
                              puRam2013d840[(int)puVar12] = (uint)puVar26;
                            }
                            puVar7 = (uint *)*puVar17;
                            puVar26 = puVar17;
                            puVar24 = puVar12;
                            if ((uint *)*puVar17 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c933bea;
                      }
LAB_0c935506:
                      puVar17 = puRam2013d848;
                      puRam2013d840[(uint)puVar24 & (uint)pbVar14] = 0x2013d848;
                      uVar28 = (uint)puVar24 & (uint)pbVar14;
                      puVar24 = (uint *)*puVar17;
                      while (puVar7 = puVar24, puVar7 != (uint *)0x0) {
                        uVar20 = puVar7[1] & (uint)pbVar14;
                        if (uVar28 != uVar20) {
                          if (puRam2013d840[uVar20] == 0) {
                            puRam2013d840[uVar20] = (uint)puVar17;
                          }
                          else {
                            *puVar17 = *puVar7;
                            *puVar7 = *(uint *)puRam2013d840[uVar20];
                            *(uint **)puRam2013d840[uVar20] = puVar7;
                            puVar7 = puVar17;
                            uVar20 = uVar28;
                          }
                        }
                        uVar28 = uVar20;
                        puVar17 = puVar7;
                        puVar24 = (uint *)*puVar7;
                      }
                    }
                  }
                }
              }
            }
LAB_0c933bea:
            puVar24 = puRam2013d844;
            puVar12 = puRam2013d840;
            if (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) == 0) {
              puVar21 = (uint *)((uint)puVar21 & (uint)((int)puRam2013d844 + -1));
LAB_0c933c60:
              puVar26 = (uint *)((int)puVar21 << 2);
              goto LAB_0c933474;
            }
            if (puVar21 < puRam2013d844) goto LAB_0c933c60;
            iVar5 = (int)puVar21 - (int)puRam2013d844 * ((uint)puVar21 / (uint)puRam2013d844);
            puVar26 = (uint *)(iVar5 * 4);
            puVar11 = (undefined4 *)puRam2013d840[iVar5];
            if (puVar11 != (undefined4 *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
            puVar21 = puVar27;
            *puVar27 = (uint)puRam2013d848;
            puRam2013d848 = puVar21;
            pbVar14 = (byte *)((int)puVar12 + (int)puVar26);
            pbVar14[0] = 0x48;
            puVar21 = puRam2013d840;
            pbVar14[1] = 0xd8;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            if (*puVar27 != 0) {
              puVar17 = *(uint **)(*puVar27 + 4);
              if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
                puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar24 + -1));
              }
              else if (puVar24 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar24 * ((uint)puVar17 / (uint)puVar24));
              }
              puRam2013d840[(int)puVar17] = (uint)puVar27;
              puVar17 = puVar21;
            }
          }
          uRam2013d84c = uRam2013d84c + 1;
joined_r0x0c9334d0:
          if (puVar29 == puStack_1e8) goto LAB_0c932b98;
          puVar29 = puVar29 + 7;
          puVar21 = (uint *)puVar29[-7];
          puVar24 = puRam2013d844;
        } while( true );
      }
      puVar24[2] = 0x7d;
      puVar24[3] = (uint)&UNK_0c9ef8fd;
      puVar24[4] = (uint)&UNK_0c9eff31;
      FUN_0c15daf8(puVar24 + 5,&uStack_1a8);
      *(byte *)(puVar24 + 8) = bStack_19c;
      puVar17 = (uint *)puVar24[2];
      piVar6 = (int *)*puVar24;
      puVar24[1] = (uint)puVar17;
      if (puRam2013d844 != (uint *)0x0) {
        pbVar14 = (byte *)((int)puRam2013d844 + -1);
        uVar28 = (uint)puRam2013d844 & (uint)pbVar14;
        if (uVar28 == 0) {
          puVar29 = (uint *)((uint)puVar17 & (uint)pbVar14);
        }
        else {
          puVar29 = puVar17;
          if (puRam2013d844 <= puVar17) {
            puVar29 = (uint *)((int)puVar17 -
                              (int)puRam2013d844 * ((uint)puVar17 / (uint)puRam2013d844));
          }
        }
        if (((int *)puRam2013d840[(int)puVar29] == (int *)0x0) ||
           (piVar16 = *(int **)puRam2013d840[(int)puVar29], piVar16 == (int *)0x0)) {
          fVar38 = (float)(uRam2013d84c + 1);
          fVar36 = (float)puRam2013d844 * fRam2013d850;
          if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36)))
          goto LAB_0c9341be;
LAB_0c934156:
          puVar7 = puRam2013d844;
          puVar29 = puRam2013d840;
          if (uVar28 == 0) goto LAB_0c934268;
          if (puRam2013d844 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 -
                              (int)puRam2013d844 * ((uint)puVar17 / (uint)puRam2013d844));
          }
          puVar29 = (uint *)puRam2013d840[(int)puVar17];
          if (puVar29 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
          *puVar24 = *puVar29;
          *puVar29 = (uint)puVar24;
        }
        else {
          if (uVar28 == 0) {
            do {
              while (puVar17 != (uint *)piVar16[1]) {
                if ((puVar29 != (uint *)((uint)pbVar14 & (uint)piVar16[1])) ||
                   (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c934310;
              }
              if (piVar16[2] == puVar24[2]) goto LAB_0c932b5a;
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
          }
          else {
            do {
              puVar21 = (uint *)piVar16[1];
              if (puVar17 == puVar21) {
                if (puVar24[2] == piVar16[2]) goto LAB_0c932b5a;
              }
              else {
                if (puRam2013d844 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 -
                                    (int)puRam2013d844 * ((uint)puVar21 / (uint)puRam2013d844));
                }
                if (puVar29 != puVar21) break;
              }
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
          }
LAB_0c934310:
          fVar38 = (float)(uRam2013d84c + 1);
          fVar36 = (float)puRam2013d844 * fRam2013d850;
          if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
            uVar28 = (uint)puRam2013d844 & (uint)pbVar14;
            goto LAB_0c934156;
          }
LAB_0c9341be:
          puVar29 = (uint *)((int)puRam2013d844 * 2);
          if (puRam2013d844 < (uint *)0x3) {
            fVar36 = (float)FPRoundInt(fVar38 / fRam2013d850,0x20,1,0);
            puVar21 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar21 < (uint *)((int)puVar29 + 1)) {
              puVar21 = (uint *)((int)puVar29 + 1);
            }
            puVar7 = (uint *)((int)puVar21 + -1);
            if (((uint)puVar7 & (uint)puVar21) == 0) goto LAB_0c934086;
LAB_0c9341f2:
            puVar21 = (uint *)FUN_0c14b6ec(puVar21);
LAB_0c9341fe:
            if (puRam2013d844 < puVar21) goto LAB_0c934086;
            if (puVar21 < puRam2013d844) goto LAB_0c934206;
            goto LAB_0c934148;
          }
          fVar36 = (float)FPRoundInt(fVar38 / fRam2013d850,0x20,1,0);
          puVar7 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (uVar28 != 0) {
            puVar29 = (uint *)((int)puVar29 + 1);
          }
          puVar21 = puVar29;
          if (puVar29 < puVar7) {
            puVar21 = puVar7;
          }
          if (puVar21 != (uint *)0x1) {
            puVar7 = (uint *)((int)puVar21 + -1);
            if (((uint)puVar7 & (uint)puVar21) != 0) goto LAB_0c9341f2;
            goto LAB_0c9341fe;
          }
          puVar21 = (uint *)0x2;
LAB_0c934206:
          puVar26 = puRam2013d844;
          fVar36 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
          puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
          puVar29 = puVar21;
          if (((uint *)0x2 < puRam2013d844) &&
             (puVar7 = (uint *)((int)puRam2013d844 + -1), ((uint)puVar7 & (uint)puRam2013d844) == 0)
             ) {
            if ((uint *)0x1 < puVar27) {
              puVar7 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
              puVar12 = (uint *)(1 << ((uint)puVar7 & 0xff));
              if (puVar21 < puVar12) goto LAB_0c9347e0;
              goto LAB_0c9347e6;
            }
            if (puVar27 <= puVar21) goto LAB_0c934236;
            puVar29 = (uint *)0x1;
LAB_0c9347ee:
            puVar21 = (uint *)FUN_0c689664((int)puVar29 * 4);
            puVar17 = puRam2013d840;
            bVar34 = puRam2013d840 != (uint *)0x0;
            puRam2013d840 = puVar21;
            if (bVar34) {
              FUN_0c688864(puVar17,(int)puRam2013d844 << 2);
            }
            pbVar14 = (byte *)0x0;
            puRam2013d844 = puVar29;
            *puRam2013d840 = 0;
            if (puVar29 == (uint *)0x1) {
              if (puRam2013d848 != (uint *)0x0) {
                puVar17 = (uint *)puRam2013d848[1];
LAB_0c9356f8:
                puVar29 = puRam2013d848;
                puRam2013d840[(uint)puVar17 & (uint)pbVar14] = 0x2013d848;
                uVar28 = (uint)puVar17 & (uint)pbVar14;
                puVar17 = (uint *)*puVar29;
                while (puVar21 = puVar17, puVar21 != (uint *)0x0) {
                  uVar20 = puVar21[1] & (uint)pbVar14;
                  if (uVar20 != uVar28) {
                    if (puRam2013d840[uVar20] == 0) {
                      puRam2013d840[uVar20] = (uint)puVar29;
                    }
                    else {
                      *puVar29 = *puVar21;
                      *puVar21 = *(uint *)puRam2013d840[uVar20];
                      *(uint **)puRam2013d840[uVar20] = puVar21;
                      puVar21 = puVar29;
                      uVar20 = uVar28;
                    }
                  }
                  uVar28 = uVar20;
                  puVar29 = puVar21;
                  puVar17 = (uint *)*puVar21;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar14 = (byte *)((int)puRam2013d840 + iVar5);
                pbVar14[0] = 0;
                puVar21 = puRam2013d848;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar29 * 4 != iVar5);
              if (puRam2013d848 != (uint *)0x0) {
                pbVar14 = (byte *)((int)puVar29 + -1);
                puVar17 = (uint *)puRam2013d848[1];
                if (((uint)pbVar14 & (uint)puVar29) == 0) goto LAB_0c9356f8;
                if (puVar29 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar29 * ((uint)puVar17 / (uint)puVar29));
                }
                puRam2013d840[(int)puVar17] = 0x2013d848;
                puVar7 = (uint *)*puVar21;
                while (puVar26 = puVar7, puVar26 != (uint *)0x0) {
                  puVar27 = (uint *)puVar26[1];
                  if (puVar29 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar29 * ((uint)puVar27 / (uint)puVar29)
                                      );
                  }
                  if (puVar27 != puVar17) {
                    if (puRam2013d840[(int)puVar27] == 0) {
                      puRam2013d840[(int)puVar27] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar26;
                      *puVar26 = *(uint *)puRam2013d840[(int)puVar27];
                      *(uint **)puRam2013d840[(int)puVar27] = puVar26;
                      puVar26 = puVar21;
                      puVar27 = puVar17;
                    }
                  }
                  puVar17 = puVar27;
                  puVar21 = puVar26;
                  puVar7 = (uint *)*puVar26;
                }
              }
            }
LAB_0c934148:
            pbVar14 = (byte *)((int)puRam2013d844 + -1);
            puVar17 = (uint *)puVar24[1];
            uVar28 = (uint)puRam2013d844 & (uint)pbVar14;
            goto LAB_0c934156;
          }
          puVar12 = (uint *)FUN_0c14b6ec(puVar27);
          puVar27 = puVar7;
          if (puVar21 < puVar12) {
LAB_0c9347e0:
            puVar29 = puVar12;
            if (puVar26 <= puVar12) goto LAB_0c934148;
LAB_0c9347e6:
            bVar35 = (uint *)0x3fffffff < puVar29;
            bVar34 = puVar29 == (uint *)0x40000000;
            if (bVar35) goto LAB_0c9357bc;
            goto LAB_0c9347ee;
          }
LAB_0c934236:
          puVar26 = puRam2013d840;
          puVar7 = puVar27;
          if (puVar21 != (uint *)0x0) goto LAB_0c9347e6;
          bVar34 = puRam2013d840 != (uint *)0x0;
          puVar29 = puRam2013d840;
          puRam2013d840 = puVar21;
          if (bVar34) {
            FUN_0c688864(puVar26,(int)puRam2013d844 << 2);
            puVar29 = puRam2013d840;
          }
          puVar7 = (uint *)0x0;
          pbVar14 = (byte *)0xffffffff;
          puVar17 = (uint *)puVar24[1];
          puRam2013d844 = puVar21;
LAB_0c934268:
          puVar17 = (uint *)((uint)puVar17 & (uint)pbVar14);
          puVar29 = (uint *)puVar29[(int)puVar17];
          uVar28 = 0;
          if (puVar29 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
          *puVar24 = (uint)puRam2013d848;
          puRam2013d848 = puVar24;
          puRam2013d840[(int)puVar17] = 0x2013d848;
          if (*puVar24 != 0) {
            puVar17 = *(uint **)(*puVar24 + 4);
            if (uVar28 == 0) {
              puVar17 = (uint *)((uint)puVar17 & (uint)pbVar14);
            }
            else if (puVar7 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar7 * ((uint)puVar17 / (uint)puVar7));
            }
            puRam2013d840[(int)puVar17] = (uint)puVar24;
          }
        }
        uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
        if (piVar6 != (int *)0x0) {
          bVar1 = *(byte *)(piVar6 + 5);
          piVar16 = (int *)*piVar6;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
              FUN_0c688864(piVar6,0x24);
            }
            else {
              FUN_0c688864(piVar6,0x24);
            }
            if (piVar16 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar16 + 5);
            piVar6 = piVar16;
            piVar16 = (int *)*piVar16;
          }
        }
LAB_0c932b98:
        if ((int)(uStack_1a8 << 0x1f) < 0) {
          FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
        }
        puVar29 = puRam2013d830;
        puVar21 = (uint *)0x0;
        uStack_12c = 0xec;
        puStack_128 = &UNK_0c9efb49;
        puStack_124 = &UNK_0c9efc15;
        uStack_120 = 0;
        uStack_d8 = 0xca;
        uStack_110 = 0xb6;
        uStack_148 = 0xeb;
        puStack_144 = (uint *)&UNK_0c9efb35;
        puStack_10c = &UNK_0c9efdb9;
        uStack_bc = 0xee;
        puStack_108 = &UNK_0c9efde1;
        puStack_b8 = &UNK_0c9efb85;
        uStack_a0 = 0xd4;
        puStack_b4 = &UNK_0c9efd11;
        puStack_9c = &UNK_0c9efb99;
        uStack_f4 = 0xc9;
        puStack_140 = &UNK_0c9efbc1;
        puStack_f0 = &UNK_0c9efb5d;
        puStack_d4 = &UNK_0c9efb71;
        puStack_ec = &UNK_0c9efc69;
        uStack_130 = 2;
        uStack_114 = 2;
        uStack_f8 = 2;
        uStack_dc = 2;
        uStack_c0 = 2;
        uStack_a4 = 2;
        uStack_13c = 0;
        uStack_104 = 0;
        uStack_e8 = 0;
        uStack_cc = 0;
        uStack_b0 = 0;
        puStack_d0 = &UNK_0c9efcbd;
        puStack_98 = &UNK_0c9efd65;
        uStack_94 = 0;
        uStack_84 = 0xe5;
        uStack_4c = 0x112;
        puStack_80 = &UNK_0c9efdcd;
        puStack_7c = &UNK_0c9efe35;
        puVar24 = (uint *)0x2013d82c;
        uStack_88 = 2;
        uStack_6c = 2;
        uStack_68 = 0xf1;
        uStack_50 = 2;
        puStack_48 = &UNK_0c9efedd;
        uStack_34 = 2;
        puVar17 = (uint *)&UNK_0c9efe89;
        puStack_44 = &UNK_0c9efefd;
        uStack_40 = 0;
        uStack_78 = 0;
        puStack_64 = &UNK_0c9efbad;
        uStack_5c = 0;
        puStack_60 = &UNK_0c9efe89;
        if (puRam2013d830 != (uint *)0x0) {
          do {
            puVar17 = puRam2013d82c;
            puRam2013d82c[(int)puVar21] = 0;
            puVar26 = puRam2013d834;
            puVar21 = (uint *)((int)puVar21 + 1);
          } while (puVar29 != puVar21);
          puRam2013d834 = (uint *)0x0;
          uRam2013d838 = 0;
          if (puVar26 != (uint *)0x0) {
            puVar29 = &uStack_12c;
            do {
              puVar27 = puVar26 + 2;
              puVar26[2] = puVar29[-7];
              puVar26[3] = puVar29[-6];
              puVar26[4] = puVar29[-5];
              puStack_1dc = puVar29;
              FUN_0c15daf8(puVar26 + 5,puVar29 + -4);
              puVar7 = (uint *)*puVar27;
              *(byte *)(puVar26 + 8) = (byte)puVar29[-1];
              puVar21 = (uint *)*puVar26;
              puVar26[1] = (uint)puVar7;
              if (puRam2013d830 == (uint *)0x0) {
                fVar36 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
                puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                if (puVar27 < (uint *)0x2) {
                  puVar17 = (uint *)FUN_0c689664(8);
                  if (puRam2013d82c != (uint *)0x0) {
                    puVar27 = (uint *)0x2;
                    puVar7 = puRam2013d82c;
                    puRam2013d82c = puVar17;
                    goto LAB_0c93498a;
                  }
                  puVar27 = (uint *)0x2;
                  puRam2013d82c = puVar17;
                  *puVar17 = 0;
                  puRam2013d830 = (uint *)0x2;
LAB_0c9349a0:
                  iVar5 = 4;
                  do {
                    pbVar14 = (byte *)((int)puRam2013d82c + iVar5);
                    pbVar14[0] = 0;
                    puVar17 = puRam2013d834;
                    pbVar14[1] = 0;
                    pbVar14[2] = 0;
                    pbVar14[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while (iVar5 != (int)puVar27 * 4);
                  if (puRam2013d834 != (uint *)0x0) {
                    pbVar14 = (byte *)((int)puVar27 + -1);
                    puVar7 = (uint *)puRam2013d834[1];
                    if (((uint)pbVar14 & (uint)puVar27) != 0) {
                      if (puVar27 <= puVar7) {
                        puVar7 = (uint *)((int)puVar7 -
                                         (int)puVar27 * ((uint)puVar7 / (uint)puVar27));
                      }
                      puRam2013d82c[(int)puVar7] = 0x2013d834;
                      puVar12 = (uint *)*puVar17;
joined_r0x0c9349dc:
                      if (puVar12 != (uint *)0x0) {
                        do {
                          puVar31 = puVar12;
                          puVar33 = (uint *)puVar31[1];
                          if (puVar27 <= puVar33) {
                            puVar33 = (uint *)((int)puVar33 -
                                              (int)puVar27 * ((uint)puVar33 / (uint)puVar27));
                          }
                          if (puVar33 != puVar7) {
                            if (puRam2013d82c[(int)puVar33] != 0) goto code_r0x0c9349fa;
                            puRam2013d82c[(int)puVar33] = (uint)puVar17;
                          }
                          puVar12 = (uint *)*puVar31;
                          puVar7 = puVar33;
                          puVar17 = puVar31;
                          if ((uint *)*puVar31 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c934a38;
                    }
                    goto LAB_0c935066;
                  }
                }
                else {
                  if (puVar27 == (uint *)0x0) {
                    puVar27 = (uint *)0x1;
                  }
                  puVar7 = (uint *)((int)puVar27 + -1);
                  if (((uint)puVar7 & (uint)puVar27) != 0) goto LAB_0c934df8;
LAB_0c934974:
                  bVar35 = (uint *)0x3fffffff < puVar27;
                  bVar34 = puVar27 == (uint *)0x40000000;
                  if (bVar35) goto LAB_0c9357bc;
                  puVar17 = (uint *)FUN_0c689664((int)puVar27 << 2);
                  bVar34 = puRam2013d82c != (uint *)0x0;
                  puVar7 = puRam2013d82c;
                  puRam2013d82c = puVar17;
                  if (bVar34) {
LAB_0c93498a:
                    FUN_0c688864(puVar7,(int)puRam2013d830 << 2);
                  }
                  puRam2013d830 = puVar27;
                  *puRam2013d82c = 0;
                  if (puVar27 != (uint *)0x1) goto LAB_0c9349a0;
                  if (puRam2013d834 == (uint *)0x0) goto LAB_0c934a38;
                  pbVar14 = (byte *)0x0;
                  puVar7 = (uint *)puRam2013d834[1];
LAB_0c935066:
                  puVar17 = puRam2013d834;
                  puRam2013d82c[(uint)puVar7 & (uint)pbVar14] = 0x2013d834;
                  uVar28 = (uint)puVar7 & (uint)pbVar14;
                  puVar7 = (uint *)*puVar17;
                  while (puVar27 = puVar7, puVar27 != (uint *)0x0) {
                    uVar20 = puVar27[1] & (uint)pbVar14;
                    if (uVar20 != uVar28) {
                      if (puRam2013d82c[uVar20] == 0) {
                        puRam2013d82c[uVar20] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar27;
                        *puVar27 = *(uint *)puRam2013d82c[uVar20];
                        *(uint **)puRam2013d82c[uVar20] = puVar27;
                        puVar27 = puVar17;
                        uVar20 = uVar28;
                      }
                    }
                    uVar28 = uVar20;
                    puVar17 = puVar27;
                    puVar7 = (uint *)*puVar27;
                  }
                }
LAB_0c934a38:
                puVar31 = (uint *)((int)puRam2013d830 + -1);
                puVar7 = (uint *)puVar26[1];
                puVar12 = (uint *)((uint)puRam2013d830 & (uint)puVar31);
LAB_0c934a48:
                puVar33 = puRam2013d830;
                puVar17 = puRam2013d82c;
                if (puVar12 == (uint *)0x0) goto LAB_0c934c8a;
                if (puRam2013d830 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 -
                                   (int)puRam2013d830 * ((uint)puVar7 / (uint)puRam2013d830));
                }
                puVar11 = (undefined4 *)puRam2013d82c[(int)puVar7];
                if (puVar11 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
                puVar17 = (uint *)*puVar11;
                *puVar26 = (uint)puVar17;
                *puVar11 = puVar26;
              }
              else {
                puVar31 = (uint *)((int)puRam2013d830 + -1);
                puVar12 = (uint *)((uint)puRam2013d830 & (uint)puVar31);
                if (puVar12 != (uint *)0x0) {
                  puVar33 = puVar7;
                  if (puRam2013d830 <= puVar7) {
                    puVar33 = (uint *)((int)puVar7 -
                                      (int)puRam2013d830 * ((uint)puVar7 / (uint)puRam2013d830));
                  }
                  piVar6 = (int *)puRam2013d82c[(int)puVar33];
                  if (piVar6 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
                  piVar6 = (int *)*piVar6;
                  if (piVar6 == (int *)0x0) goto LAB_0c934d2e;
                  if (puVar12 == (uint *)0x0) {
                    do {
                      while (puVar7 != (uint *)piVar6[1]) {
                        puVar17 = (uint *)((uint)puVar31 & (uint)piVar6[1]);
                        if ((puVar33 != puVar17) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
                        goto LAB_0c934bb6;
                      }
                      puVar17 = (uint *)*puVar27;
                      if ((uint *)piVar6[2] == puVar17) goto LAB_0c932dce;
                      piVar6 = (int *)*piVar6;
                    } while (piVar6 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar17 = (uint *)piVar6[1];
                      puStack_1e0 = puVar12;
                      if (puVar7 == puVar17) {
                        puVar17 = (uint *)piVar6[2];
                        if ((uint *)*puVar27 == puVar17) goto LAB_0c932dce;
                      }
                      else {
                        if (puRam2013d830 <= puVar17) {
                          puVar17 = (uint *)((int)puVar17 -
                                            (int)puRam2013d830 *
                                            ((uint)puVar17 / (uint)puRam2013d830));
                        }
                        if (puVar33 != puVar17) break;
                      }
                      piVar6 = (int *)*piVar6;
                    } while (piVar6 != (int *)0x0);
                  }
LAB_0c934bb6:
                  fVar38 = (float)(uRam2013d838 + 1);
                  fVar36 = (float)puRam2013d830 * fRam2013d83c;
                  if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36)))
                  goto LAB_0c934bde;
                  puVar12 = (uint *)((uint)puRam2013d830 & (uint)puVar31);
                  goto LAB_0c934a48;
                }
                puVar33 = (uint *)((uint)puVar7 & (uint)puVar31);
                piVar6 = (int *)puRam2013d82c[(int)puVar33];
                if (piVar6 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
                fVar38 = (float)(uRam2013d838 + 1);
                puVar17 = puVar31;
                if (-1 < (int)((uint)((float)puRam2013d830 * fRam2013d83c < fVar38) << 0x1f))
                goto LAB_0c934a48;
LAB_0c934bde:
                puVar31 = (uint *)((int)puRam2013d830 * 2);
                if (puRam2013d830 < (uint *)0x3) {
                  fVar36 = (float)FPRoundInt(fVar38 / fRam2013d83c,0x20,1,0);
                  puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if (puVar27 < (uint *)((int)puVar31 + 1)) {
                    puVar27 = (uint *)((int)puVar31 + 1);
                  }
                  puVar7 = (uint *)((int)puVar27 + -1);
                  if (((uint)puVar7 & (uint)puVar27) == 0) goto LAB_0c934974;
LAB_0c934df8:
                  puVar27 = (uint *)FUN_0c14b6ec(puVar27);
LAB_0c934c14:
                  if (puRam2013d830 < puVar27) goto LAB_0c934974;
                  if (puVar27 < puRam2013d830) goto LAB_0c934c1e;
                  goto LAB_0c934a38;
                }
                fVar36 = (float)FPRoundInt(fVar38 / fRam2013d83c,0x20,1,0);
                puVar7 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                if (puVar12 != (uint *)0x0) {
                  puVar31 = (uint *)((int)puVar31 + 1);
                }
                puVar27 = puVar31;
                if (puVar31 < puVar7) {
                  puVar27 = puVar7;
                }
                if (puVar27 != (uint *)0x1) {
                  puVar7 = (uint *)((int)puVar27 + -1);
                  if (((uint)puVar7 & (uint)puVar27) != 0) goto LAB_0c934df8;
                  goto LAB_0c934c14;
                }
                puVar27 = (uint *)0x2;
LAB_0c934c1e:
                puVar12 = puRam2013d830;
                fVar36 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
                puVar31 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                if (((uint *)0x2 < puRam2013d830) &&
                   (puVar7 = (uint *)((int)puRam2013d830 + -1),
                   ((uint)puVar7 & (uint)puRam2013d830) == 0)) {
                  if ((uint *)0x1 < puVar31) {
                    puVar7 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar31 + -1)));
                    puVar31 = (uint *)(1 << ((uint)puVar7 & 0xff));
                    if (puVar27 < puVar31) goto LAB_0c934f38;
                    goto LAB_0c934f3e;
                  }
                  puVar7 = puVar31;
                  if (puVar31 <= puVar27) goto LAB_0c934c5a;
                  puVar27 = (uint *)0x1;
LAB_0c934f46:
                  puVar7 = (uint *)FUN_0c689664((int)puVar27 * 4);
                  puVar17 = puRam2013d82c;
                  bVar34 = puRam2013d82c != (uint *)0x0;
                  puRam2013d82c = puVar7;
                  if (bVar34) {
                    FUN_0c688864(puVar17,(int)puRam2013d830 << 2);
                  }
                  pbVar14 = (byte *)0x0;
                  puRam2013d830 = puVar27;
                  *puRam2013d82c = 0;
                  if (puVar27 == (uint *)0x1) {
                    if (puRam2013d834 != (uint *)0x0) {
                      puVar17 = (uint *)puRam2013d834[1];
LAB_0c935622:
                      puVar7 = puRam2013d834;
                      puRam2013d82c[(uint)puVar17 & (uint)pbVar14] = 0x2013d834;
                      uVar28 = (uint)puVar17 & (uint)pbVar14;
                      puVar17 = (uint *)*puVar7;
                      while (puVar27 = puVar17, puVar27 != (uint *)0x0) {
                        uVar20 = puVar27[1] & (uint)pbVar14;
                        if (uVar20 != uVar28) {
                          if (puRam2013d82c[uVar20] == 0) {
                            puRam2013d82c[uVar20] = (uint)puVar7;
                          }
                          else {
                            *puVar7 = *puVar27;
                            *puVar27 = *(uint *)puRam2013d82c[uVar20];
                            *(uint **)puRam2013d82c[uVar20] = puVar27;
                            puVar27 = puVar7;
                            uVar20 = uVar28;
                          }
                        }
                        uVar28 = uVar20;
                        puVar7 = puVar27;
                        puVar17 = (uint *)*puVar27;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d82c + iVar5);
                      pbVar14[0] = 0;
                      puVar7 = puRam2013d834;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)puVar27 * 4 != iVar5);
                    if (puRam2013d834 != (uint *)0x0) {
                      pbVar14 = (byte *)((int)puVar27 + -1);
                      puVar17 = (uint *)puRam2013d834[1];
                      if (((uint)pbVar14 & (uint)puVar27) == 0) goto LAB_0c935622;
                      if (puVar27 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar27 * ((uint)puVar17 / (uint)puVar27));
                      }
                      puRam2013d82c[(int)puVar17] = 0x2013d834;
                      puVar12 = (uint *)*puVar7;
                      while (puVar31 = puVar12, puVar31 != (uint *)0x0) {
                        puVar33 = (uint *)puVar31[1];
                        if (puVar27 <= puVar33) {
                          puVar33 = (uint *)((int)puVar33 -
                                            (int)puVar27 * ((uint)puVar33 / (uint)puVar27));
                        }
                        if (puVar33 != puVar17) {
                          if (puRam2013d82c[(int)puVar33] == 0) {
                            puRam2013d82c[(int)puVar33] = (uint)puVar7;
                          }
                          else {
                            *puVar7 = *puVar31;
                            *puVar31 = *(uint *)puRam2013d82c[(int)puVar33];
                            *(uint **)puRam2013d82c[(int)puVar33] = puVar31;
                            puVar33 = puVar17;
                            puVar31 = puVar7;
                          }
                        }
                        puVar17 = puVar33;
                        puVar7 = puVar31;
                        puVar12 = (uint *)*puVar31;
                      }
                    }
                  }
                  goto LAB_0c934a38;
                }
                puVar31 = (uint *)FUN_0c14b6ec(puVar31);
                if (puVar27 < puVar31) {
LAB_0c934f38:
                  puVar27 = puVar31;
                  if (puVar12 <= puVar31) goto LAB_0c934a38;
LAB_0c934f3e:
                  bVar35 = (uint *)0x3fffffff < puVar27;
                  bVar34 = puVar27 == (uint *)0x40000000;
                  if (!bVar35) goto LAB_0c934f46;
                  goto LAB_0c9357bc;
                }
LAB_0c934c5a:
                puVar12 = puRam2013d82c;
                if (puVar27 != (uint *)0x0) goto LAB_0c934f3e;
                if (puRam2013d82c == (uint *)0x0) {
                  puVar17 = (uint *)0x0;
                  puRam2013d82c = puVar27;
                }
                else {
                  puRam2013d82c = puVar27;
                  FUN_0c688864(puVar12,(int)puRam2013d830 << 2);
                  puVar17 = puRam2013d82c;
                }
                puVar31 = (uint *)0xffffffff;
                puVar7 = (uint *)puVar26[1];
                puVar33 = (uint *)0x0;
                puRam2013d830 = puVar27;
LAB_0c934c8a:
                puVar7 = (uint *)((uint)puVar7 & (uint)puVar31);
                puVar11 = (undefined4 *)puVar17[(int)puVar7];
                puVar12 = (uint *)0x0;
                if (puVar11 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
                *puVar26 = (uint)puRam2013d834;
                puRam2013d834 = puVar26;
                puRam2013d82c[(int)puVar7] = 0x2013d834;
                puVar7 = puRam2013d82c;
                puVar17 = puVar31;
                if (*puVar26 != 0) {
                  puVar17 = *(uint **)(*puVar26 + 4);
                  if (puVar12 == (uint *)0x0) {
                    puVar17 = (uint *)((uint)puVar17 & (uint)puVar31);
                  }
                  else if (puVar33 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar33 * ((uint)puVar17 / (uint)puVar33)
                                      );
                  }
                  puRam2013d82c[(int)puVar17] = (uint)puVar26;
                  puVar17 = puVar7;
                }
              }
              uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
              if (puVar21 == (uint *)0x0) goto LAB_0c932dfa;
              puVar29 = puVar29 + 7;
              puVar26 = puVar21;
            } while (puVar29 != &uStack_14);
            do {
              while (puVar17 = (uint *)*puVar21, -1 < (int)((uint)(byte)puVar21[5] << 0x1f)) {
                FUN_0c688864(puVar21,0x24);
                puVar21 = puVar17;
                if (puVar17 == (uint *)0x0) goto LAB_0c932dfa;
              }
              FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
              FUN_0c688864(puVar21,0x24);
              puVar21 = puVar17;
            } while (puVar17 != (uint *)0x0);
            puVar17 = &uStack_30;
            if (puStack_1dc != puVar17) goto LAB_0c9334dc;
            goto LAB_0c932e06;
          }
        }
        puStack_1dc = &uStack_148;
LAB_0c9334dc:
        puVar29 = puStack_1dc + 7;
        puVar26 = (uint *)*puStack_1dc;
        puVar21 = puRam2013d830;
        do {
          puVar27 = puVar21;
          puRam2013d830 = puVar21;
          if (puVar21 != (uint *)0x0) {
            pbVar14 = (byte *)((int)puVar21 + -1);
            puVar17 = (uint *)((uint)puVar21 & (uint)pbVar14);
            if (puVar17 == (uint *)0x0) {
              puVar7 = (uint *)((uint)puVar26 & (uint)pbVar14);
            }
            else {
              puVar7 = puVar26;
              if (puVar21 <= puVar26) {
                puVar7 = (uint *)((int)puVar26 - (int)puVar21 * ((uint)puVar26 / (uint)puVar21));
              }
            }
            puVar27 = (uint *)((int)puVar7 << 2);
            if (((int *)puRam2013d82c[(int)puVar7] != (int *)0x0) &&
               (piVar6 = *(int **)puRam2013d82c[(int)puVar7], piVar6 != (int *)0x0)) {
              if (puVar17 == (uint *)0x0) {
                do {
                  if (puVar26 == (uint *)piVar6[1]) {
                    puVar17 = (uint *)piVar6[2];
                    if (puVar26 == puVar17) goto joined_r0x0c933610;
                  }
                  else {
                    puVar17 = (uint *)((uint)piVar6[1] & (uint)pbVar14);
                    if (puVar7 != puVar17) break;
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != (int *)0x0);
              }
              else {
                do {
                  puVar17 = (uint *)piVar6[1];
                  if (puVar26 == puVar17) {
                    puVar17 = (uint *)piVar6[2];
                    if (puVar26 == puVar17) goto joined_r0x0c933610;
                  }
                  else {
                    if (puVar21 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puVar21 * ((uint)puVar17 / (uint)puVar21));
                    }
                    if (puVar7 != puVar17) break;
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != (int *)0x0);
              }
            }
          }
          puVar12 = (uint *)FUN_0c689664(0x24);
          puVar7 = puVar12 + 2;
          if (puVar7 != (uint *)0x0) {
            uVar28 = puVar29[-6];
            puVar12[2] = puVar29[-7];
            uVar20 = puVar29[-5];
            puVar12[3] = uVar28;
            puVar12[4] = uVar20;
            if ((int)((uint)(byte)puVar29[-4] << 0x1f) < 0) {
              puVar17 = (uint *)puVar29[-3];
              puStack_1dc = (uint *)puVar29[-2];
              if (puVar17 < (uint *)0xb) {
                *(byte *)(puVar12 + 5) = (byte)((int)puVar17 << 1);
                pbVar14 = (byte *)((int)puVar12 + 0x15);
                puStack_1e0 = puVar7;
              }
              else {
                bVar35 = (uint *)0xffffffee < puVar17;
                bVar34 = puVar17 == (uint *)0xffffffef;
                puStack_1e8 = puVar7;
                if ((uint *)0xffffffef < puVar17) goto LAB_0c9357bc;
                puStack_1e0 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
                puStack_1e4 = puVar17;
                pbVar14 = (byte *)FUN_0c689664(puStack_1e0);
                puStack_1e8[4] = (uint)puStack_1e4;
                puStack_1e8[5] = (uint)pbVar14;
                puStack_1e8[3] = (uint)puStack_1e0 | 1;
                puVar17 = puStack_1e4;
                puStack_1e0 = puStack_1e8;
              }
              func_0x0ca00680(pbVar14,puStack_1dc,(byte *)((int)puVar17 + 1));
              puVar7 = puStack_1e0;
            }
            else {
              uVar28 = puVar29[-3];
              uVar20 = puVar29[-2];
              puVar12[5] = puVar29[-4];
              puVar12[6] = uVar28;
              puVar12[7] = uVar20;
            }
            puVar17 = (uint *)(uint)(byte)puVar29[-1];
            *(byte *)(puVar7 + 6) = (byte)puVar29[-1];
          }
          fVar36 = fRam2013d83c;
          fVar37 = (float)(uRam2013d838 + 1);
          fVar38 = (float)puVar21 * fRam2013d83c;
          puVar12[1] = (uint)puVar26;
          *puVar12 = 0;
          if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
            puVar31 = puRam2013d82c;
            if (puVar21 == (uint *)0x0) {
              puVar7 = (uint *)0x1;
              goto LAB_0c933996;
            }
LAB_0c9335c6:
            puVar11 = *(undefined4 **)((int)puVar31 + (int)puVar27);
            if (puVar11 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
            puVar17 = (uint *)*puVar11;
            *puVar12 = (uint)puVar17;
            *puVar11 = puVar12;
          }
          else {
            puVar7 = (uint *)((int)puVar21 * 2);
            if (puVar21 < (uint *)0x3) {
              puVar7 = (uint *)((int)puVar7 + 1);
            }
            else if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
              puVar7 = (uint *)((int)puVar7 + 1);
            }
LAB_0c933996:
            fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar27 < puVar7) {
              puVar27 = puVar7;
            }
            if (puVar27 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d830) {
                puVar27 = (uint *)0x2;
                goto LAB_0c933ef4;
              }
              puVar17 = (uint *)FUN_0c689664(8);
              if (puRam2013d82c != (uint *)0x0) {
                puVar27 = (uint *)0x2;
                puVar21 = puRam2013d82c;
                puRam2013d82c = puVar17;
                goto LAB_0c9339de;
              }
              puRam2013d82c = puVar17;
              *puVar17 = 0;
              puVar27 = (uint *)0x2;
              puRam2013d830 = (uint *)0x2;
LAB_0c9339f8:
              iVar5 = 4;
              do {
                puVar17 = puRam2013d82c;
                pbVar14 = (byte *)((int)puRam2013d82c + iVar5);
                pbVar14[0] = 0;
                puVar21 = puRam2013d834;
                pbVar14[1] = 0;
                pbVar14[2] = 0;
                pbVar14[3] = 0;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)puVar27 * 4);
              if (puRam2013d834 != (uint *)0x0) {
                puVar17 = (uint *)((int)puVar27 + -1);
                puVar7 = (uint *)puRam2013d834[1];
                if (((uint)puVar17 & (uint)puVar27) != 0) {
                  if (puVar27 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar27 * ((uint)puVar7 / (uint)puVar27));
                  }
                  puVar17 = (uint *)0x2013d834;
                  puRam2013d82c[(int)puVar7] = 0x2013d834;
                  puVar31 = (uint *)*puVar21;
joined_r0x0c933a30:
                  if (puVar31 != (uint *)0x0) {
                    do {
                      puVar33 = puRam2013d82c;
                      puVar22 = (uint *)puVar31[1];
                      if (puVar27 <= puVar22) {
                        puVar17 = (uint *)((uint)puVar22 / (uint)puVar27);
                        puVar22 = (uint *)((int)puVar22 - (int)puVar27 * (int)puVar17);
                      }
                      if (puVar22 != puVar7) {
                        if (puRam2013d82c[(int)puVar22] != 0) goto code_r0x0c933a40;
                        puRam2013d82c[(int)puVar22] = (uint)puVar21;
                        puVar17 = puVar33;
                      }
                      puVar33 = (uint *)*puVar31;
                      puVar7 = puVar22;
                      puVar21 = puVar31;
                      puVar31 = puVar33;
                      if (puVar33 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933a7a;
                }
LAB_0c9344fa:
                puVar21 = puRam2013d834;
                puRam2013d82c[(uint)puVar7 & (uint)puVar17] = 0x2013d834;
                uVar28 = (uint)puVar7 & (uint)puVar17;
                puVar7 = (uint *)*puVar21;
                while (puVar27 = puVar7, puVar27 != (uint *)0x0) {
                  uVar20 = puVar27[1] & (uint)puVar17;
                  if (uVar20 != uVar28) {
                    if (puRam2013d82c[uVar20] == 0) {
                      puRam2013d82c[uVar20] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar27;
                      *puVar27 = *(uint *)puRam2013d82c[uVar20];
                      *(uint **)puRam2013d82c[uVar20] = puVar27;
                      uVar20 = uVar28;
                      puVar27 = puVar21;
                    }
                  }
                  uVar28 = uVar20;
                  puVar21 = puVar27;
                  puVar7 = (uint *)*puVar27;
                }
              }
            }
            else {
              puVar7 = (uint *)((int)puVar27 + -1);
              if (((uint)puVar7 & (uint)puVar27) != 0) {
                puVar27 = (uint *)FUN_0c14b6ec(puVar27);
              }
              if (puRam2013d830 < puVar27) {
                bVar35 = (uint *)0x3fffffff < puVar27;
                bVar34 = puVar27 == (uint *)0x40000000;
                puVar21 = puRam2013d830;
                if (bVar35) goto LAB_0c9357bc;
                puVar17 = (uint *)FUN_0c689664((int)puVar27 << 2);
                bVar34 = puRam2013d82c != (uint *)0x0;
                puVar21 = puRam2013d82c;
                puRam2013d82c = puVar17;
                if (bVar34) {
LAB_0c9339de:
                  FUN_0c688864(puVar21,(int)puRam2013d830 << 2);
                }
                puVar17 = (uint *)0x0;
                puRam2013d830 = puVar27;
                *puRam2013d82c = 0;
                if (puVar27 != (uint *)0x1) goto LAB_0c9339f8;
                if (puRam2013d834 != (uint *)0x0) {
                  puVar17 = (uint *)0x0;
                  puVar7 = (uint *)puRam2013d834[1];
                  goto LAB_0c9344fa;
                }
              }
              else {
LAB_0c933ef4:
                puVar7 = puVar27;
                puVar21 = puRam2013d830;
                if (puVar7 < puRam2013d830) {
                  fVar36 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
                  puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if ((puRam2013d830 < (uint *)0x3) ||
                     (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) != 0)) {
                    puVar27 = (uint *)FUN_0c14b6ec();
                    if (puVar7 < puVar27) {
LAB_0c93400e:
                      puVar7 = puVar27;
                      if (puVar21 <= puVar27) goto LAB_0c933a7a;
                    }
                    else {
LAB_0c9346e0:
                      puVar27 = puRam2013d82c;
                      if (puVar7 == (uint *)0x0) {
                        if (puRam2013d82c == (uint *)0x0) {
                          puVar31 = (uint *)0x0;
                          puRam2013d82c = puVar7;
                        }
                        else {
                          puRam2013d82c = puVar7;
                          FUN_0c688864(puVar27,(int)puRam2013d830 << 2);
                          puVar31 = puRam2013d82c;
                        }
                        puVar21 = (uint *)0x0;
                        puVar27 = (uint *)((int)puVar26 << 2);
                        puRam2013d830 = puVar7;
                        goto LAB_0c9335c6;
                      }
                    }
LAB_0c933f3a:
                    bVar35 = (uint *)0x3fffffff < puVar7;
                    bVar34 = puVar7 == (uint *)0x40000000;
                    if (bVar35) goto LAB_0c9357bc;
                  }
                  else {
                    if ((uint *)0x1 < puVar27) {
                      puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                      puVar27 = (uint *)(1 << ((uint)puVar17 & 0xff));
                      if (puVar7 < puVar27) goto LAB_0c93400e;
                      goto LAB_0c933f3a;
                    }
                    if (puVar27 <= puVar7) goto LAB_0c9346e0;
                    puVar7 = (uint *)0x1;
                  }
                  puStack_1dc = puVar7;
                  puVar21 = (uint *)FUN_0c689664((int)puVar7 * 4);
                  puVar17 = puRam2013d82c;
                  bVar34 = puRam2013d82c != (uint *)0x0;
                  puRam2013d82c = puVar21;
                  if (bVar34) {
                    FUN_0c688864(puVar17,(int)puRam2013d830 << 2);
                  }
                  puVar17 = (uint *)0x0;
                  puRam2013d830 = puStack_1dc;
                  *puRam2013d82c = 0;
                  if (puStack_1dc == (uint *)0x1) {
                    if (puRam2013d834 != (uint *)0x0) {
                      puVar21 = (uint *)puRam2013d834[1];
                      goto LAB_0c93549c;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar14 = (byte *)((int)puRam2013d82c + iVar5);
                      pbVar14[0] = 0;
                      puVar27 = puRam2013d834;
                      puVar31 = puRam2013d82c;
                      pbVar14[1] = 0;
                      pbVar14[2] = 0;
                      pbVar14[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)puVar7 * 4 - iVar5 != 0);
                    if (puRam2013d834 != (uint *)0x0) {
                      puVar17 = (uint *)((int)puStack_1dc + -1);
                      puVar21 = (uint *)puRam2013d834[1];
                      if (((uint)puVar17 & (uint)puStack_1dc) != 0) {
                        if (puStack_1dc <= puVar21) {
                          puVar21 = (uint *)((int)puVar21 -
                                            (int)puStack_1dc * ((uint)puVar21 / (uint)puStack_1dc));
                        }
                        puRam2013d82c[(int)puVar21] = 0x2013d834;
                        puVar7 = (uint *)*puVar27;
                        puVar17 = puVar31;
joined_r0x0c933fae:
                        if (puVar7 != (uint *)0x0) {
                          do {
                            puVar17 = (uint *)puVar7[1];
                            if (puStack_1dc <= puVar17) {
                              puVar17 = (uint *)((int)puVar17 -
                                                (int)puStack_1dc *
                                                ((uint)puVar17 / (uint)puStack_1dc));
                            }
                            if (puVar17 != puVar21) {
                              if (puRam2013d82c[(int)puVar17] != 0) goto code_r0x0c933fc6;
                              puRam2013d82c[(int)puVar17] = (uint)puVar27;
                            }
                            puVar31 = (uint *)*puVar7;
                            puVar27 = puVar7;
                            puVar7 = puVar31;
                            puVar21 = puVar17;
                            if (puVar31 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c933a7a;
                      }
LAB_0c93549c:
                      puVar7 = puRam2013d834;
                      puRam2013d82c[(uint)puVar21 & (uint)puVar17] = 0x2013d834;
                      uVar28 = (uint)puVar21 & (uint)puVar17;
                      puVar21 = (uint *)*puVar7;
                      while (puVar27 = puVar21, puVar27 != (uint *)0x0) {
                        uVar20 = puVar27[1] & (uint)puVar17;
                        if (uVar20 != uVar28) {
                          if (puRam2013d82c[uVar20] == 0) {
                            puRam2013d82c[uVar20] = (uint)puVar7;
                          }
                          else {
                            *puVar7 = *puVar27;
                            *puVar27 = *(uint *)puRam2013d82c[uVar20];
                            *(uint **)puRam2013d82c[uVar20] = puVar27;
                            puVar27 = puVar7;
                            uVar20 = uVar28;
                          }
                        }
                        uVar28 = uVar20;
                        puVar7 = puVar27;
                        puVar21 = (uint *)*puVar27;
                      }
                    }
                  }
                }
              }
            }
LAB_0c933a7a:
            puVar21 = puRam2013d830;
            puVar31 = puRam2013d82c;
            if (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) == 0) {
              puVar26 = (uint *)((uint)puVar26 & (uint)((int)puRam2013d830 + -1));
LAB_0c933c68:
              puVar27 = (uint *)((int)puVar26 << 2);
              goto LAB_0c9335c6;
            }
            if (puVar26 < puRam2013d830) goto LAB_0c933c68;
            iVar5 = (int)puVar26 - (int)puRam2013d830 * ((uint)puVar26 / (uint)puRam2013d830);
            puVar27 = (uint *)(iVar5 * 4);
            puVar11 = (undefined4 *)puRam2013d82c[iVar5];
            if (puVar11 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
            puVar7 = puVar12;
            *puVar12 = (uint)puRam2013d834;
            puRam2013d834 = puVar7;
            pbVar14 = (byte *)((int)puVar31 + (int)puVar27);
            pbVar14[0] = 0x34;
            puVar7 = puRam2013d82c;
            pbVar14[1] = 0xd8;
            pbVar14[2] = 0x13;
            pbVar14[3] = 0x20;
            if (*puVar12 != 0) {
              puVar17 = *(uint **)(*puVar12 + 4);
              if (((uint)puVar21 & (uint)((int)puVar21 + -1)) == 0) {
                puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar21 + -1));
              }
              else if (puVar21 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar21 * ((uint)puVar17 / (uint)puVar21));
              }
              puRam2013d82c[(int)puVar17] = (uint)puVar12;
              puVar17 = puVar7;
            }
          }
          uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
          if (puVar29 == &uStack_30) goto LAB_0c932e06;
          puVar29 = puVar29 + 7;
          puVar26 = (uint *)puVar29[-7];
          puVar21 = puRam2013d830;
        } while( true );
      }
      fVar36 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar21 < (uint *)0x2) {
        puVar17 = (uint *)FUN_0c689664(8);
        if (puRam2013d840 != (uint *)0x0) {
          puVar21 = (uint *)0x2;
          puVar29 = puRam2013d840;
          puRam2013d840 = puVar17;
LAB_0c9340a0:
          FUN_0c688864(puVar29,(int)puRam2013d844 << 2);
          goto LAB_0c9340ae;
        }
        puRam2013d840 = puVar17;
        *puVar17 = 0;
        puVar21 = (uint *)0x2;
        puRam2013d844 = (uint *)0x2;
LAB_0c9340bc:
        iVar5 = 4;
        do {
          pbVar14 = (byte *)((int)puRam2013d840 + iVar5);
          pbVar14[0] = 0;
          puVar17 = puRam2013d848;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar21 * 4 - iVar5 != 0);
        if (puRam2013d848 != (uint *)0x0) {
          pbVar14 = (byte *)((int)puVar21 + -1);
          puVar29 = (uint *)puRam2013d848[1];
          if (((uint)pbVar14 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar29) {
              puVar29 = (uint *)((int)puVar29 - (int)puVar21 * ((uint)puVar29 / (uint)puVar21));
            }
            puRam2013d840[(int)puVar29] = 0x2013d848;
            puVar7 = (uint *)*puVar17;
joined_r0x0c9340f6:
            if (puVar7 != (uint *)0x0) {
              do {
                puVar26 = puVar7;
                puVar27 = (uint *)puVar26[1];
                if (puVar21 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 - (int)puVar21 * ((uint)puVar27 / (uint)puVar21));
                }
                if (puVar27 != puVar29) {
                  if (puRam2013d840[(int)puVar27] != 0) goto code_r0x0c934108;
                  puRam2013d840[(int)puVar27] = (uint)puVar17;
                }
                puVar7 = (uint *)*puVar26;
                puVar17 = puVar26;
                puVar29 = puVar27;
                if ((uint *)*puVar26 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c934148;
          }
LAB_0c934726:
          puVar17 = puRam2013d848;
          puRam2013d840[(uint)pbVar14 & (uint)puVar29] = 0x2013d848;
          uVar28 = (uint)pbVar14 & (uint)puVar29;
          puVar29 = (uint *)*puVar17;
          while (puVar21 = puVar29, puVar21 != (uint *)0x0) {
            uVar20 = puVar21[1] & (uint)pbVar14;
            if (uVar20 != uVar28) {
              if (puRam2013d840[uVar20] == 0) {
                puRam2013d840[uVar20] = (uint)puVar17;
              }
              else {
                *puVar17 = *puVar21;
                *puVar21 = *(uint *)puRam2013d840[uVar20];
                *(uint **)puRam2013d840[uVar20] = puVar21;
                puVar21 = puVar17;
                uVar20 = uVar28;
              }
            }
            uVar28 = uVar20;
            puVar17 = puVar21;
            puVar29 = (uint *)*puVar21;
          }
        }
        goto LAB_0c934148;
      }
      if (puVar21 == (uint *)0x0) {
        puVar21 = (uint *)0x1;
      }
      puVar7 = (uint *)((int)puVar21 + -1);
      if (((uint)puVar7 & (uint)puVar21) != 0) goto LAB_0c9341f2;
LAB_0c934086:
      bVar35 = (uint *)0x3fffffff < puVar21;
      bVar34 = puVar21 == (uint *)0x40000000;
      if (!bVar35) {
        puVar17 = (uint *)FUN_0c689664((int)puVar21 << 2);
        bVar34 = puRam2013d840 != (uint *)0x0;
        puVar29 = puRam2013d840;
        puRam2013d840 = puVar17;
        if (bVar34) goto LAB_0c9340a0;
LAB_0c9340ae:
        pbVar14 = (byte *)0x0;
        puRam2013d844 = puVar21;
        *puRam2013d840 = 0;
        if (puVar21 != (uint *)0x1) goto LAB_0c9340bc;
        if (puRam2013d848 == (uint *)0x0) goto LAB_0c934148;
        puVar29 = (uint *)puRam2013d848[1];
        goto LAB_0c934726;
      }
      goto LAB_0c9357bc;
    }
    uVar20 = uVar28 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 8) = uVar20;
    iVar5 = FUN_0c689664(uVar20);
    uVar20 = *(uint *)(unaff_r7 + 8);
    piVar23[6] = iVar5;
    piVar23[4] = uVar20 | 1;
    piVar23[5] = uVar28;
  }
  func_0x0ca00680(iVar5,uVar30,uVar28 + 1);
LAB_0c932382:
  *piVar23 = 0;
  piVar23[1] = 0;
  iVar5 = *(int *)(unaff_r7 + 0x10);
  piVar23[2] = (int)unaff_r4;
  *unaff_r6 = (int)piVar23;
  iVar15 = **(int **)(iVar5 + 0xc);
  if (iVar15 != 0) {
    *(int *)(iVar5 + 0xc) = iVar15;
    piVar23 = (int *)*unaff_r6;
  }
  iVar5 = *(int *)(unaff_r7 + 0x10);
  piVar6 = *(int **)(iVar5 + 0x10);
  bVar34 = piVar6 == piVar23;
  if (bVar34) {
    iVar5 = 1;
  }
  uVar18 = (undefined1)iVar5;
  if (!bVar34) {
    uVar18 = 0;
  }
  *(undefined1 *)(piVar23 + 3) = uVar18;
  if (!bVar34) {
    do {
      piVar16 = (int *)piVar23[2];
      if ((char)piVar16[3] != '\0') break;
      piVar19 = (int *)piVar16[2];
      piVar10 = (int *)*piVar19;
      if (piVar16 == piVar10) {
        piVar10 = (int *)piVar19[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar16 != piVar23) {
            piVar23 = (int *)piVar16[1];
            iVar5 = *piVar23;
            piVar16[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
              piVar19 = (int *)piVar16[2];
            }
            piVar23[2] = (int)piVar19;
            piVar6 = (int *)*piVar19;
            if (piVar16 == piVar6) {
              *piVar19 = (int)piVar23;
            }
            if (piVar16 != piVar6) {
              piVar19[1] = (int)piVar23;
            }
            *piVar23 = (int)piVar16;
            piVar16[2] = (int)piVar23;
            piVar19 = (int *)piVar23[2];
            piVar16 = piVar23;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar15 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar15 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar6 = (int *)piVar19[2];
          *(int **)(iVar15 + 8) = piVar6;
          piVar23 = (int *)*piVar6;
          if (piVar23 == piVar19) {
            *piVar6 = iVar15;
          }
          if (piVar23 != piVar19) {
            piVar6[1] = iVar15;
          }
          *(int **)(iVar15 + 4) = piVar19;
          piVar19[2] = iVar15;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar16 == piVar23) {
          iVar5 = piVar23[1];
          *piVar16 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
            piVar19 = (int *)piVar16[2];
          }
          piVar23[2] = (int)piVar19;
          piVar6 = (int *)*piVar19;
          if (piVar16 == piVar6) {
            *piVar19 = (int)piVar23;
          }
          if (piVar16 != piVar6) {
            piVar19[1] = (int)piVar23;
          }
          piVar23[1] = (int)piVar16;
          piVar16[2] = (int)piVar23;
          piVar19 = (int *)piVar23[2];
          piVar16 = piVar23;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar23 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar5 = *piVar23;
        piVar19[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar19;
        }
        puVar11 = (undefined4 *)piVar19[2];
        piVar23[2] = (int)puVar11;
        piVar6 = (int *)*puVar11;
        if (piVar6 == piVar19) {
          *puVar11 = piVar23;
        }
        if (piVar6 != piVar19) {
          puVar11[1] = piVar23;
        }
        *piVar23 = (int)piVar19;
        piVar19[2] = (int)piVar23;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar6 == piVar19;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar23 = piVar19;
    } while (piVar6 != piVar19);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
  goto LAB_0c93228c;
code_r0x0c934108:
  *puVar17 = *puVar26;
  *puVar26 = *(uint *)puRam2013d840[(int)puVar27];
  *(uint **)puRam2013d840[(int)puVar27] = puVar26;
  puVar7 = (uint *)*puVar17;
  goto joined_r0x0c9340f6;
code_r0x0c933e8e:
  *puVar26 = *puVar17;
  *puVar17 = *(uint *)puRam2013d840[(int)puVar12];
  *(uint **)puRam2013d840[(int)puVar12] = puVar17;
  puVar7 = (uint *)*puVar26;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *puVar12 = *puVar17;
  *puVar17 = *(uint *)puRam2013d840[(int)puVar31];
  *(uint **)puRam2013d840[(int)puVar31] = puVar17;
  puVar7 = (uint *)*puVar12;
  puVar17 = puVar12;
  goto joined_r0x0c933b86;
code_r0x0c9349fa:
  *puVar17 = *puVar31;
  *puVar31 = *(uint *)puRam2013d82c[(int)puVar33];
  *(uint **)puRam2013d82c[(int)puVar33] = puVar31;
  puVar12 = (uint *)*puVar17;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *puVar27 = *puVar7;
  *puVar7 = *(uint *)puRam2013d82c[(int)puVar17];
  puVar17 = (uint *)puRam2013d82c[(int)puVar17];
  *puVar17 = (uint)puVar7;
  puVar7 = (uint *)*puVar27;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *puVar21 = *puVar31;
  *puVar31 = *(uint *)puRam2013d82c[(int)puVar22];
  puVar17 = puRam2013d82c;
  *(uint **)puRam2013d82c[(int)puVar22] = puVar31;
  puVar31 = (uint *)*puVar21;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar16 = *piVar10;
  *piVar10 = **(int **)(*piVar6 + (int)puVar26 * 4);
  **(undefined4 **)(*piVar6 + (int)puVar26 * 4) = piVar10;
  piVar10 = (int *)*piVar16;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar10 = *piVar9;
  *piVar9 = **(int **)(*piVar6 + (int)puVar29 * 4);
  **(undefined4 **)(*piVar6 + (int)puVar29 * 4) = piVar9;
  piVar19 = (int *)*piVar10;
  goto joined_r0x0c9338de;
LAB_0c932dfa:
  puVar17 = &uStack_30;
  if (puStack_1dc != puVar17) goto LAB_0c9334dc;
LAB_0c932e06:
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
  if ((int)(uStack_e8 << 0x1f) < 0) {
    FUN_0c688864(uStack_e0,uStack_e8 & 0xfffffffe);
  }
  if ((int)(uStack_104 << 0x1f) < 0) {
    FUN_0c688864(uStack_fc,uStack_104 & 0xfffffffe);
  }
  if ((int)(uStack_120 << 0x1f) < 0) {
    FUN_0c688864(uStack_118,uStack_120 & 0xfffffffe);
  }
  if ((int)(uStack_13c << 0x1f) < 0) {
    FUN_0c688864(uStack_134,uStack_13c & 0xfffffffe);
  }
  puStack_190 = (undefined4 *)FUN_0c689664(0x20);
  puStack_1e8 = &uStack_198;
  *(undefined1 *)(puStack_190 + 5) = 0;
  uVar2 = uRam2cc991f0;
  uVar32 = uRam2cc991ec;
  uVar30 = uRam2cc991e8;
  puStack_18c = &UNK_0c9f04c9;
  uStack_194 = 0x14;
  *puStack_190 = uRam2cc991e4;
  uVar4 = uRam2cc991f4;
  puStack_190[1] = uVar30;
  puStack_190[2] = uVar32;
  puStack_190[3] = uVar2;
  puStack_190[4] = uVar4;
  uStack_198 = 0x21;
  uStack_188 = 2;
  puVar11 = (undefined4 *)FUN_0c689664(0x20);
  puVar17 = puStack_1e8;
  puStack_1e8[6] = 0x13;
  *(undefined1 *)((int)puVar11 + 0x13) = 0;
  puVar17[5] = 0x21;
  puVar17[7] = (uint)puVar11;
  puVar17[8] = (uint)&UNK_0c9ef909;
  *(byte *)(puVar17 + 9) = 2;
  uVar2 = uRam2cc991d8;
  uVar32 = uRam2cc991d4;
  uVar30 = uRam2cc991d0;
  puVar11[3] = uRam2cc991dc;
  uVar3 = uRam2cc991e0;
  *puVar11 = uVar30;
  *(undefined2 *)(puVar11 + 4) = uVar3;
  uVar18 = uRam2cc991e2;
  puVar11[1] = uVar32;
  puVar11[2] = uVar2;
  *(undefined1 *)((int)puVar11 + 0x12) = uVar18;
  puVar11 = (undefined4 *)FUN_0c689664(0x20);
  puVar17 = puStack_1e8;
  puStack_1e8[0xb] = 0x12;
  *(undefined1 *)((int)puVar11 + 0x12) = 0;
  puVar17[10] = 0x21;
  puVar17[0xc] = (uint)puVar11;
  puVar17[0xd] = (uint)&UNK_0c9f05b5;
  *(byte *)(puVar17 + 0xe) = 2;
  uVar2 = uRam2cc991c4;
  uVar32 = uRam2cc991c0;
  uVar30 = uRam2cc991bc;
  puVar11[3] = uRam2cc991c8;
  uVar3 = uRam2cc991cc;
  *puVar11 = uVar30;
  puVar11[1] = uVar32;
  puVar11[2] = uVar2;
  *(undefined2 *)(puVar11 + 4) = uVar3;
  puVar11 = (undefined4 *)FUN_0c689664(0x20);
  puVar17 = puStack_1e8;
  puStack_1e8[0xf] = 0x21;
  piVar6 = _FUN_0c933190;
  *(undefined1 *)((int)puVar11 + 0x11) = 0;
  *(byte *)(puVar17 + 0x13) = 2;
  puVar17[0x12] = (uint)&UNK_0c9ef925;
  puVar17[0x11] = (uint)puVar11;
  puVar17[0x10] = 0x11;
  uVar2 = uRam2cc991b0;
  uVar32 = uRam2cc991ac;
  uVar30 = uRam2cc991a8;
  iVar5 = piVar6[1];
  puVar11[3] = uRam2cc991b4;
  uVar18 = uRam2cc991b8;
  *puVar11 = uVar30;
  puVar11[1] = uVar32;
  puVar11[2] = uVar2;
  *(undefined1 *)(puVar11 + 4) = uVar18;
  if (iVar5 == 0) {
LAB_0c933616:
    puStack_1e4 = puStack_1e8;
LAB_0c93361a:
    puStack_1dc = (uint *)((int)puStack_1e4 + 1);
    if (-1 < (int)((uint)(byte)*puStack_1e4 << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar20 = *(uint *)((int)puStack_1dc + 3);
    puVar17 = *(uint **)((int)puStack_1dc + 7);
    uVar28 = uVar20;
    if (uVar20 < 4) goto LAB_0c9337da;
LAB_0c933640:
    puVar29 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)puVar17);
    puVar21 = puVar17;
    uVar25 = uVar20;
    do {
      puVar24 = puVar21 + 1;
      uVar25 = uVar25 * 0x5bd1e995 ^
               (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar21 = puVar24;
    } while (puVar24 != puVar29);
    uVar28 = uVar20 & 3;
    if (uVar28 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar28 == 3) {
      uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar29 + 2) << 0x10 ^
               (uint)*(byte *)((int)puVar29 + 1) << 8;
    }
    else if (uVar28 != 1) goto LAB_0c933688;
    do {
      uVar25 = ((byte)*puVar29 ^ uVar25) * 0x5bd1e995;
LAB_0c933688:
      uVar28 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
      puVar26 = (uint *)piVar6[1];
      puVar24 = (uint *)(uVar28 ^ uVar28 >> 0xf);
      puVar29 = puStack_1f4;
      puVar21 = puStack_1f0;
      if (puVar26 == (uint *)0x0) {
        puStack_1e0 = (uint *)0x0;
      }
      else {
        puStack_1f4 = (uint *)((int)puVar26 + -1);
        puStack_1ec = (uint *)((uint)puVar26 & (uint)puStack_1f4);
        if (puStack_1ec == (uint *)0x0) {
          puVar7 = (uint *)((uint)puVar24 & (uint)puStack_1f4);
        }
        else {
          puVar7 = puVar24;
          if (puVar26 <= puVar24) {
            puVar7 = (uint *)((int)puVar24 - (int)puVar26 * ((uint)puVar24 / (uint)puVar26));
          }
        }
        puStack_1e0 = (uint *)((int)puVar7 << 2);
        piVar16 = *(int **)(*piVar6 + (int)puVar7 * 4);
        if (piVar16 != (int *)0x0) {
          for (piVar16 = (int *)*piVar16; puStack_1f0 = puVar17, piVar16 != (int *)0x0;
              piVar16 = (int *)*piVar16) {
            puVar17 = (uint *)piVar16[1];
            if (puVar24 != puVar17) {
              puVar29 = puStack_1f4;
              puVar21 = puStack_1f0;
              if (puStack_1ec == (uint *)0x0) {
                do {
                  if ((puVar7 != (uint *)((uint)puVar17 & (uint)puStack_1f4)) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c933718;
                  puVar17 = (uint *)piVar16[1];
                } while (puVar24 != puVar17);
              }
              else {
                do {
                  if (puVar26 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26)
                                      );
                  }
                  if ((puVar7 != puVar17) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                  goto LAB_0c933718;
                  puVar17 = (uint *)piVar16[1];
                } while (puVar24 != puVar17);
              }
            }
            bVar1 = *(byte *)(piVar16 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar16[3] == uVar20) &&
                 (iVar5 = FUN_0c130b48(piVar16[4],puStack_1f0,uVar20), iVar5 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar20 == bVar1 >> 1) {
              if (uVar20 == 0) goto LAB_0c9337a4;
              pbVar13 = (byte *)((int)puStack_1f0 + -1);
              pbVar14 = (byte *)(piVar16 + 2);
              while( true ) {
                pbVar14 = pbVar14 + 1;
                pbVar13 = pbVar13 + 1;
                if (*pbVar14 != *pbVar13) break;
                if ((byte *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar14)) ==
                    (byte *)0x0) goto LAB_0c9337a4;
              }
            }
            puVar17 = puStack_1f0;
            puVar29 = puStack_1f4;
            puVar21 = puStack_1f0;
          }
        }
      }
LAB_0c933718:
      puStack_1f0 = puVar21;
      puStack_1f4 = puVar29;
      piVar16 = (int *)FUN_0c689664(0x1c);
      puVar21 = (uint *)(piVar16 + 2);
      if (puVar21 != (uint *)0x0) {
        puVar7 = (uint *)((uint)*(byte *)((int)puStack_1dc + -1) << 0x1f);
        if ((int)puVar7 < 0) {
          uVar28 = *(uint *)((int)puStack_1dc + 3);
          puVar29 = *(uint **)((int)puStack_1dc + 7);
          if (uVar28 < 0xb) {
            *(char *)(piVar16 + 2) = (char)(uVar28 << 1);
            iVar5 = (int)piVar16 + 9;
          }
          else {
            bVar35 = 0xffffffee < uVar28;
            bVar34 = uVar28 == 0xffffffef;
            puVar17 = puStack_1dc;
            puStack_1f0 = puVar29;
            if (0xffffffef < uVar28) goto LAB_0c9357bc;
            puStack_1ec = (uint *)(uVar28 + 0x10 & 0xfffffff0);
            iVar5 = FUN_0c689664(puStack_1ec);
            piVar16[4] = iVar5;
            piVar16[2] = (uint)puStack_1ec | 1;
            piVar16[3] = uVar28;
            puVar29 = puStack_1f0;
          }
          func_0x0ca00680(iVar5,puVar29,uVar28 + 1);
        }
        else {
          iVar5 = *(int *)((int)puStack_1dc + 3);
          iVar15 = *(int *)((int)puStack_1dc + 7);
          *puVar21 = *(uint *)((int)puStack_1dc + -1);
          piVar16[3] = iVar5;
          piVar16[4] = iVar15;
        }
        iVar5 = *(int *)((int)puStack_1dc + 0xf);
        piVar16[5] = *(int *)((int)puStack_1dc + 0xb);
        piVar16[6] = iVar5;
      }
      fVar36 = (float)piVar6[4];
      fVar37 = (float)(piVar6[3] + 1);
      fVar38 = (float)puVar26 * fVar36;
      puVar17 = (uint *)0x0;
      piVar16[1] = (int)puVar24;
      *piVar16 = 0;
      if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
        if (puVar26 == (uint *)0x0) {
          puVar29 = (uint *)0x1;
          goto LAB_0c93383a;
        }
        iVar5 = *piVar6;
LAB_0c933788:
        piVar10 = *(int **)(iVar5 + (int)puStack_1e0);
        if (piVar10 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar16 = *piVar10;
        *piVar10 = (int)piVar16;
      }
      else {
        puVar29 = (uint *)((int)puVar26 * 2);
        if (puVar26 < (uint *)0x3) {
          puVar29 = (uint *)((int)puVar29 + 1);
        }
        else if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
          puVar29 = (uint *)((int)puVar29 + 1);
        }
LAB_0c93383a:
        fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
        puVar21 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar21 < puVar29) {
          puVar21 = puVar29;
        }
        if (puVar21 == (uint *)0x1) {
          puVar26 = (uint *)piVar6[1];
          if ((uint *)0x1 < puVar26) {
            puVar21 = (uint *)0x2;
            puVar7 = (uint *)0x1;
            goto LAB_0c933c7a;
          }
          puVar11 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *piVar6;
          *piVar6 = (int)puVar11;
          if (iVar5 != 0) {
            puVar21 = (uint *)0x2;
            goto FUN_0c933884;
          }
          puVar21 = (uint *)0x2;
          *puVar11 = 0;
          piVar6[1] = 2;
LAB_0c9338a0:
          iVar5 = 4;
          do {
            *(undefined4 *)(*piVar6 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)puVar21 * 4 - iVar5 != 0);
          piVar10 = (int *)piVar6[2];
          if (piVar10 != (int *)0x0) {
            pbVar14 = (byte *)((int)puVar21 + -1);
            puVar17 = (uint *)piVar10[1];
            if (((uint)pbVar14 & (uint)puVar21) != 0) {
              if (puVar21 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar21 * ((uint)puVar17 / (uint)puVar21));
              }
              *(undefined4 *)(*piVar6 + (int)puVar17 * 4) = 0x2013d820;
              piVar19 = (int *)*piVar10;
joined_r0x0c9338de:
              if (piVar19 != (int *)0x0) {
                do {
                  piVar9 = piVar19;
                  puVar29 = (uint *)piVar9[1];
                  if (puVar21 <= puVar29) {
                    puVar29 = (uint *)((int)puVar29 - (int)puVar21 * ((uint)puVar29 / (uint)puVar21)
                                      );
                  }
                  if (puVar29 != puVar17) {
                    if (*(int *)(*piVar6 + (int)puVar29 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar6 + (int)puVar29 * 4) = piVar10;
                  }
                  piVar19 = (int *)*piVar9;
                  piVar10 = piVar9;
                  puVar17 = puVar29;
                  if ((int *)*piVar9 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar6 + ((uint)puVar17 & (uint)pbVar14) * 4) = 0x2013d820;
            uVar28 = (uint)puVar17 & (uint)pbVar14;
            piVar19 = (int *)*piVar10;
            while (piVar9 = piVar19, piVar9 != (int *)0x0) {
              uVar20 = piVar9[1] & (uint)pbVar14;
              if (uVar20 != uVar28) {
                if (*(int *)(*piVar6 + uVar20 * 4) == 0) {
                  *(int **)(*piVar6 + uVar20 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar9;
                  *piVar9 = **(int **)(*piVar6 + uVar20 * 4);
                  **(undefined4 **)(*piVar6 + uVar20 * 4) = piVar9;
                  piVar9 = piVar10;
                  uVar20 = uVar28;
                }
              }
              uVar28 = uVar20;
              piVar10 = piVar9;
              piVar19 = (int *)*piVar9;
            }
          }
LAB_0c93392c:
          puVar26 = (uint *)piVar6[1];
        }
        else {
          puVar7 = (uint *)((int)puVar21 + -1);
          if (((uint)puVar7 & (uint)puVar21) != 0) {
            puVar21 = (uint *)FUN_0c14b6ec(puVar21);
          }
          puVar26 = (uint *)piVar6[1];
          if (puVar26 < puVar21) {
            bVar35 = (uint *)0x3fffffff < puVar21;
            bVar34 = puVar21 == (uint *)0x40000000;
            if (!bVar35) {
              puVar11 = (undefined4 *)FUN_0c689664((int)puVar21 << 2);
              iVar5 = *piVar6;
              *piVar6 = (int)puVar11;
              if (iVar5 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar5,piVar6[1] << 2);
                puVar11 = (undefined4 *)*piVar6;
              }
              pbVar14 = (byte *)0x0;
              piVar6[1] = (int)puVar21;
              *puVar11 = 0;
              if (puVar21 != (uint *)0x1) goto LAB_0c9338a0;
              piVar10 = (int *)piVar6[2];
              if (piVar10 != (int *)0x0) {
                puVar17 = (uint *)piVar10[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (puVar21 < puVar26) {
            fVar36 = (float)FPRoundInt((float)(uint)piVar6[3] / (float)piVar6[4],0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            puVar29 = puVar21;
            if ((puVar26 < (uint *)0x3) ||
               (puVar7 = (uint *)((int)puVar26 + -1), ((uint)puVar7 & (uint)puVar26) != 0)) {
              puVar27 = (uint *)FUN_0c14b6ec();
              if (puVar21 < puVar27) {
LAB_0c933d98:
                puVar29 = puVar27;
                if (puVar26 <= puVar27) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (puVar21 == (uint *)0x0) {
                  iVar5 = *piVar6;
                  *piVar6 = 0;
                  if (iVar5 == 0) {
                    piVar6[1] = 0;
                    iVar5 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,piVar6[1] << 2);
                    iVar5 = *piVar6;
                    piVar6[1] = 0;
                  }
                  puStack_1e0 = (uint *)((int)puVar24 << 2);
                  puVar26 = (uint *)0x0;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar35 = (uint *)0x3fffffff < puVar29;
              bVar34 = puVar29 == (uint *)0x40000000;
              if (bVar35) goto LAB_0c9357bc;
            }
            else {
              if ((uint *)0x1 < puVar27) {
                puVar7 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                puVar27 = (uint *)(1 << ((uint)puVar7 & 0xff));
                if (puVar21 < puVar27) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (puVar27 <= puVar21) goto LAB_0c93467e;
              puVar29 = (uint *)0x1;
            }
            puVar11 = (undefined4 *)FUN_0c689664((int)puVar29 * 4);
            iVar5 = *piVar6;
            *piVar6 = (int)puVar11;
            if (iVar5 == 0) {
              piVar6[1] = (int)puVar29;
            }
            else {
              FUN_0c688864(iVar5,piVar6[1] << 2);
              puVar11 = (undefined4 *)*piVar6;
              piVar6[1] = (int)puVar29;
            }
            pbVar14 = (byte *)0x0;
            *puVar11 = 0;
            if (puVar29 == (uint *)0x1) {
              piVar10 = (int *)piVar6[2];
              if (piVar10 != (int *)0x0) {
                puVar17 = (uint *)piVar10[1];
LAB_0c935576:
                *(undefined4 *)(*piVar6 + ((uint)puVar17 & (uint)pbVar14) * 4) = 0x2013d820;
                uVar28 = (uint)puVar17 & (uint)pbVar14;
                piVar19 = (int *)*piVar10;
                while (piVar9 = piVar19, piVar9 != (int *)0x0) {
                  uVar20 = piVar9[1] & (uint)pbVar14;
                  if (uVar20 != uVar28) {
                    if (*(int *)(*piVar6 + uVar20 * 4) == 0) {
                      *(int **)(*piVar6 + uVar20 * 4) = piVar10;
                    }
                    else {
                      *piVar10 = *piVar9;
                      *piVar9 = **(undefined4 **)(*piVar6 + uVar20 * 4);
                      **(int **)(*piVar6 + uVar20 * 4) = (int)piVar9;
                      piVar9 = piVar10;
                      uVar20 = uVar28;
                    }
                  }
                  uVar28 = uVar20;
                  piVar10 = piVar9;
                  piVar19 = (int *)*piVar9;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*piVar6 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar29 * 4 != iVar5);
              piVar10 = (int *)piVar6[2];
              if (piVar10 != (int *)0x0) {
                pbVar14 = (byte *)((int)puVar29 + -1);
                puVar17 = (uint *)piVar10[1];
                if (((uint)pbVar14 & (uint)puVar29) == 0) goto LAB_0c935576;
                if (puVar29 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar29 * ((uint)puVar17 / (uint)puVar29));
                }
                *(undefined4 *)(*piVar6 + (int)puVar17 * 4) = 0x2013d820;
LAB_0c933d40:
                puVar21 = puVar17;
                piVar19 = piVar10;
                piVar10 = (int *)*piVar19;
                if (piVar10 != (int *)0x0) {
                  while( true ) {
                    puVar17 = (uint *)piVar10[1];
                    if (puVar29 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puVar29 * ((uint)puVar17 / (uint)puVar29));
                    }
                    if (puVar17 == puVar21) goto LAB_0c933d40;
                    if (*(int *)(*piVar6 + (int)puVar17 * 4) == 0) break;
                    *piVar19 = *piVar10;
                    *piVar10 = **(int **)(*piVar6 + (int)puVar17 * 4);
                    **(undefined4 **)(*piVar6 + (int)puVar17 * 4) = piVar10;
                    piVar10 = (int *)*piVar19;
                    if (piVar10 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar6 + (int)puVar17 * 4) = piVar19;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar5 = *piVar6;
        if (((uint)((int)puVar26 + -1) & (uint)puVar26) == 0) {
          puVar24 = (uint *)((uint)puVar24 & (uint)((int)puVar26 + -1));
LAB_0c933c3e:
          puStack_1e0 = (uint *)((int)puVar24 << 2);
          goto LAB_0c933788;
        }
        if (puVar24 < puVar26) goto LAB_0c933c3e;
        puStack_1e0 = (uint *)(((int)puVar24 - (int)puVar26 * ((uint)puVar24 / (uint)puVar26)) * 4);
        piVar10 = *(int **)(iVar5 + (int)puStack_1e0);
        if (piVar10 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar16 = piVar6[2];
        piVar6[2] = (int)piVar16;
        pbVar14 = (byte *)(iVar5 + (int)puStack_1e0);
        pbVar14[0] = 0x20;
        pbVar14[1] = 0xd8;
        pbVar14[2] = 0x13;
        pbVar14[3] = 0x20;
        if (*piVar16 != 0) {
          puVar17 = *(uint **)(*piVar16 + 4);
          if (((uint)puVar26 & (uint)((int)puVar26 + -1)) == 0) {
            puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar26 + -1));
          }
          else if (puVar26 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26));
          }
          *(int **)(*piVar6 + (int)puVar17 * 4) = piVar16;
        }
      }
      piVar6[3] = piVar6[3] + 1;
LAB_0c9337a4:
      puVar31 = puStack_1dc + 5;
      puStack_1e4 = puStack_1e4 + 5;
      if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
      pbVar14 = (byte *)((int)puStack_1dc + 0x13);
      puStack_1dc = puVar31;
      if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar20 = (uint)(byte)((byte)*puStack_1e4 >> 1);
      puVar17 = puStack_1dc;
      uVar28 = uVar20;
      if (3 < uVar20) goto LAB_0c933640;
LAB_0c9337da:
      puVar29 = puVar17;
      uVar25 = uVar28;
      uVar20 = uVar28;
      if (uVar28 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar25 = uVar25 ^ (uint)*(byte *)((int)puVar29 + 1) << 8;
    } while( true );
  }
  iVar15 = 0;
  do {
    *(undefined4 *)(*piVar6 + iVar15 * 4) = 0;
    iVar15 = iVar15 + 1;
  } while (iVar5 != iVar15);
  puVar17 = (uint *)piVar6[2];
  piVar6[2] = 0;
  piVar6[3] = 0;
  puStack_1dc = puStack_1e8;
  if (puVar17 == (uint *)0x0) goto LAB_0c933616;
  do {
    puVar24 = puVar17 + 2;
    FUN_0c15daf8(puVar24,puStack_1dc);
    puVar7 = puStack_1dc;
    puVar17[5] = puStack_1dc[3];
    *(byte *)(puVar17 + 6) = (byte)puStack_1dc[4];
    puVar29 = (uint *)*puVar17;
    if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
      uVar28 = puVar17[3];
      puVar21 = (uint *)puVar17[4];
    }
    else {
      uVar28 = (uint)(byte)((byte)*puVar24 >> 1);
      puVar21 = (uint *)((int)puVar17 + 9);
    }
    uVar20 = uVar28;
    if (3 < uVar28) {
      puVar26 = (uint *)((uVar28 - 4 & 0xfffffffc) + 4 + (int)puVar21);
      uVar25 = uVar28;
      do {
        puVar27 = puVar21 + 1;
        uVar25 = uVar25 * 0x5bd1e995 ^
                 (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
        puVar21 = puVar27;
      } while (puVar26 != puVar27);
      uVar20 = uVar28 & 3;
      uVar28 = uVar25;
      puVar21 = puVar26;
    }
    if (uVar20 == 2) {
LAB_0c934ae8:
      uVar28 = uVar28 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c932ff0:
      uVar28 = (uVar28 ^ (byte)*puVar21) * 0x5bd1e995;
    }
    else {
      if (uVar20 == 3) {
        uVar28 = uVar28 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
        goto LAB_0c934ae8;
      }
      if (uVar20 == 1) goto LAB_0c932ff0;
    }
    uVar28 = (uVar28 ^ uVar28 >> 0xd) * 0x5bd1e995;
    puVar26 = (uint *)(uVar28 ^ uVar28 >> 0xf);
    puVar17[1] = (uint)puVar26;
    puVar27 = (uint *)piVar6[1];
    if (puVar27 == (uint *)0x0) {
      fVar36 = (float)piVar6[4];
      fVar38 = (float)(piVar6[3] + 1);
      if ((int)((uint)(fVar36 * 0.0 < fVar38) << 0x1f) < 0) {
        puVar24 = (uint *)0x0;
LAB_0c934d0e:
        puVar26 = (uint *)((int)puVar24 + 1);
      }
      else {
        puVar26 = (uint *)0x1;
      }
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar24 < puVar26) {
        puVar24 = puVar26;
      }
      if (puVar24 == (uint *)0x1) {
        if ((uint *)0x1 < puVar27) {
          puVar24 = (uint *)0x2;
          goto LAB_0c934af4;
        }
        puStack_1e0 = puVar7;
        puStack_1dc = puVar17;
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *piVar6;
        *piVar6 = (int)puVar11;
        if (iVar5 != 0) {
          puVar24 = (uint *)0x2;
          goto LAB_0c933144;
        }
        puVar24 = (uint *)0x2;
        *puVar11 = 0;
        piVar6[1] = 2;
LAB_0c933198:
        iVar5 = 4;
        do {
          *(undefined4 *)(*piVar6 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar24 * 4 - iVar5 != 0);
        piVar16 = (int *)piVar6[2];
        puVar17 = puStack_1dc;
        puVar7 = puStack_1e0;
        if (piVar16 != (int *)0x0) {
          pbVar14 = (byte *)((int)puVar24 + -1);
          puVar21 = (uint *)piVar16[1];
          if (((uint)pbVar14 & (uint)puVar24) != 0) {
            if (puVar24 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar24 * ((uint)puVar21 / (uint)puVar24));
            }
            *(undefined4 *)(*piVar6 + (int)puVar21 * 4) = 0x2013d820;
            piVar10 = (int *)*piVar16;
joined_r0x0c9331d8:
            if (piVar10 != (int *)0x0) {
              do {
                puVar26 = (uint *)piVar10[1];
                if (puVar24 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar24 * ((uint)puVar26 / (uint)puVar24));
                }
                if (puVar26 != puVar21) {
                  if (*(int *)(*piVar6 + (int)puVar26 * 4) != 0) goto code_r0x0c9331ea;
                  *(int **)(*piVar6 + (int)puVar26 * 4) = piVar16;
                }
                piVar19 = (int *)*piVar10;
                piVar16 = piVar10;
                piVar10 = piVar19;
                puVar21 = puVar26;
                if (piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933226;
          }
LAB_0c934ffe:
          *(undefined4 *)(*piVar6 + ((uint)puVar21 & (uint)pbVar14) * 4) = 0x2013d820;
          uVar28 = (uint)puVar21 & (uint)pbVar14;
          piVar10 = (int *)*piVar16;
          while (piVar19 = piVar10, puVar17 = puStack_1dc, puVar7 = puStack_1e0,
                piVar19 != (int *)0x0) {
            uVar20 = piVar19[1] & (uint)pbVar14;
            if (uVar20 != uVar28) {
              if (*(int *)(*piVar6 + uVar20 * 4) == 0) {
                *(int **)(*piVar6 + uVar20 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar19;
                *piVar19 = **(int **)(*piVar6 + uVar20 * 4);
                **(undefined4 **)(*piVar6 + uVar20 * 4) = piVar19;
                piVar19 = piVar16;
                uVar20 = uVar28;
              }
            }
            uVar28 = uVar20;
            piVar16 = piVar19;
            piVar10 = (int *)*piVar19;
          }
        }
LAB_0c933226:
        puVar27 = (uint *)piVar6[1];
      }
      else {
LAB_0c933114:
        if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
          puStack_1e0 = puVar7;
          puStack_1dc = puVar17;
          puVar24 = (uint *)FUN_0c14b6ec(puVar24);
          puVar27 = (uint *)piVar6[1];
          puVar17 = puStack_1dc;
          puVar7 = puStack_1e0;
        }
        if (puVar27 < puVar24) {
          bVar35 = (uint *)0x3fffffff < puVar24;
          bVar34 = puVar24 == (uint *)0x40000000;
          puStack_1e0 = puVar7;
          puStack_1dc = puVar17;
          if (!bVar35) {
            puVar11 = (undefined4 *)FUN_0c689664((int)puVar24 << 2);
            iVar5 = *piVar6;
            *piVar6 = (int)puVar11;
            if (iVar5 != 0) {
LAB_0c933144:
              FUN_0c688864(iVar5,piVar6[1] << 2);
              puVar11 = (undefined4 *)*piVar6;
            }
            pbVar14 = (byte *)0x0;
            piVar6[1] = (int)puVar24;
            *puVar11 = 0;
            if (puVar24 != (uint *)0x1) goto LAB_0c933198;
            piVar16 = (int *)piVar6[2];
            puVar17 = puStack_1dc;
            puVar7 = puStack_1e0;
            if (piVar16 != (int *)0x0) {
              puVar21 = (uint *)piVar16[1];
              goto LAB_0c934ffe;
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (puVar24 < puVar27) goto LAB_0c934afa;
      }
      puVar12 = (uint *)((int)puVar27 + -1);
      puVar26 = (uint *)puVar17[1];
      iVar5 = *piVar6;
      puVar31 = (uint *)((uint)puVar27 & (uint)puVar12);
LAB_0c933238:
      if (puVar31 == (uint *)0x0) goto LAB_0c934b66;
      if (puVar27 <= puVar26) {
        puVar26 = (uint *)((int)puVar26 - (int)puVar27 * ((uint)puVar26 / (uint)puVar27));
      }
      puVar21 = *(uint **)(iVar5 + (int)puVar26 * 4);
      if (puVar21 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *puVar17 = piVar6[2];
      piVar6[2] = (int)puVar17;
      *(undefined4 *)(*piVar6 + (int)puVar26 * 4) = 0x2013d820;
      if (*puVar17 != 0) {
        puVar21 = *(uint **)(*puVar17 + 4);
        if (puVar31 == (uint *)0x0) {
          puVar21 = (uint *)((uint)puVar21 & (uint)puVar12);
        }
        else if (puVar27 <= puVar21) {
          puVar21 = (uint *)((int)puVar21 - (int)puVar27 * ((uint)puVar21 / (uint)puVar27));
        }
        *(uint **)(*piVar6 + (int)puVar21 * 4) = puVar17;
      }
    }
    else {
      puVar12 = (uint *)((int)puVar27 + -1);
      puVar31 = (uint *)((uint)puVar27 & (uint)puVar12);
      puStack_1e0 = puVar12;
      if (puVar31 == (uint *)0x0) {
        puStack_1dc = (uint *)((uint)puVar12 & (uint)puVar26);
LAB_0c933022:
        iVar5 = *piVar6;
        puVar11 = *(undefined4 **)(iVar5 + (int)puStack_1dc * 4);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        puVar33 = puStack_1dc;
        puVar21 = (uint *)*puVar11;
        if (puVar21 == (uint *)0x0) goto LAB_0c934d76;
        puStack_1ec = puVar7;
        iStack_1f8 = iVar5;
        puStack_1f4 = puVar17;
        puStack_1f0 = puVar12;
        puStack_1e4 = puVar29;
        puStack_1dc = puVar31;
        do {
          puVar29 = (uint *)puVar21[1];
          if (puVar26 != puVar29) {
            if (puStack_1dc == (uint *)0x0) {
              do {
                if ((puVar33 != (uint *)((uint)puVar29 & (uint)puStack_1e0)) ||
                   (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0)) goto LAB_0c9330aa;
                puVar29 = (uint *)puVar21[1];
              } while (puVar26 != puVar29);
            }
            else {
              do {
                if (puVar27 <= puVar29) {
                  puVar29 = (uint *)((int)puVar29 - (int)puVar27 * ((uint)puVar29 / (uint)puVar27));
                }
                if ((puVar33 != puVar29) || (puVar21 = (uint *)*puVar21, puVar21 == (uint *)0x0))
                goto LAB_0c9330aa;
                puVar29 = (uint *)puVar21[1];
              } while (puVar26 != puVar29);
            }
          }
          bVar1 = (byte)puVar21[2];
          if ((bVar1 & 1) == 0) {
            uVar28 = (uint)(bVar1 >> 1);
            if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) goto LAB_0c9348c8;
            if (uVar28 != (byte)((byte)*puVar24 >> 1)) goto LAB_0c9330a4;
            pbVar14 = (byte *)((int)puVar17 + 9);
LAB_0c9348fe:
            puVar29 = puStack_1e4;
            puVar12 = puStack_1e4;
            puVar31 = puStack_1dc;
            puVar7 = puStack_1ec;
            if (uVar28 == 0) goto joined_r0x0c93492c;
            pbVar14 = pbVar14 + -1;
            puVar22 = puVar21 + 2;
            while( true ) {
              puVar22 = (uint *)((int)puVar22 + 1);
              pbVar14 = pbVar14 + 1;
              if (*(byte *)puVar22 != *pbVar14) break;
              if ((byte *)((int)puVar21 + (uVar28 - (int)puVar22) + 8) == (byte *)0x0)
              goto joined_r0x0c93492c;
            }
          }
          else {
            uVar28 = puVar21[3];
            if ((int)((uint)(byte)*puVar24 << 0x1f) < 0) {
LAB_0c9348c8:
              if (puVar17[3] == uVar28) {
                pbVar14 = (byte *)puVar17[4];
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                uVar28 = puVar21[4];
                goto LAB_0c93309a;
              }
            }
            else if (uVar28 == (byte)((byte)*puVar24 >> 1)) {
              uVar28 = puVar21[4];
              pbVar14 = (byte *)((int)puVar17 + 9);
LAB_0c93309a:
              iVar5 = FUN_0c130b48(uVar28,pbVar14);
              puVar29 = puStack_1e4;
              puVar12 = puStack_1e4;
              puVar31 = puStack_1dc;
              puVar7 = puStack_1ec;
              if (iVar5 == 0) goto joined_r0x0c93492c;
            }
          }
LAB_0c9330a4:
          puVar21 = (uint *)*puVar21;
        } while (puVar21 != (uint *)0x0);
LAB_0c9330aa:
        fVar36 = (float)piVar6[4];
        fVar38 = (float)(piVar6[3] + 1);
        fVar37 = (float)puVar27 * fVar36;
        iVar5 = iStack_1f8;
        puVar17 = puStack_1f4;
        puVar7 = puStack_1ec;
        puVar29 = puStack_1e4;
        puVar12 = puStack_1f0;
        puVar31 = puStack_1dc;
        if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      puStack_1dc = puVar26;
      if (puVar26 < puVar27) goto LAB_0c933022;
      puStack_1dc = (uint *)((int)puVar26 - (int)puVar27 * ((uint)puVar26 / (uint)puVar27));
      iVar5 = *piVar6;
      puVar11 = *(undefined4 **)(iVar5 + (int)puStack_1dc * 4);
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar36 = (float)piVar6[4];
      fVar38 = (float)(piVar6[3] + 1);
      if (-1 < (int)((uint)((float)puVar27 * fVar36 < fVar38) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      puVar24 = (uint *)((int)puVar27 * 2);
      if (puVar27 < (uint *)0x3) goto LAB_0c934d0e;
      fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (((uint)puStack_1e0 & (uint)puVar27) != 0) {
        puVar24 = (uint *)((int)puVar24 + 1);
      }
      if (puVar24 < puVar26) {
        puVar24 = puVar26;
      }
      if (puVar24 != (uint *)0x1) goto LAB_0c933114;
      puVar24 = (uint *)0x2;
LAB_0c934afa:
      fVar36 = (float)FPRoundInt((float)(uint)piVar6[3] / (float)piVar6[4],0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      puVar21 = puVar24;
      if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
        if ((uint *)0x1 < puVar26) {
          puVar26 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar26 + -1)) & 0xff));
          if (puVar24 < puVar26) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (puVar26 <= puVar24) goto LAB_0c934b30;
        puVar21 = (uint *)0x1;
LAB_0c934e5e:
        puStack_1e0 = puVar7;
        puStack_1dc = puVar17;
        puVar11 = (undefined4 *)FUN_0c689664((int)puVar21 * 4);
        iVar5 = *piVar6;
        *piVar6 = (int)puVar11;
        if (iVar5 == 0) {
          piVar6[1] = (int)puVar21;
        }
        else {
          FUN_0c688864(iVar5,piVar6[1] << 2);
          puVar11 = (undefined4 *)*piVar6;
          piVar6[1] = (int)puVar21;
        }
        pbVar14 = (byte *)0x0;
        *puVar11 = 0;
        puVar17 = puStack_1dc;
        puVar7 = puStack_1e0;
        if (puVar21 == (uint *)0x1) {
          piVar16 = (int *)piVar6[2];
          if (piVar16 != (int *)0x0) {
            puVar24 = (uint *)piVar16[1];
LAB_0c935690:
            *(undefined4 *)(*piVar6 + ((uint)puVar24 & (uint)pbVar14) * 4) = 0x2013d820;
            uVar28 = (uint)puVar24 & (uint)pbVar14;
            piVar10 = (int *)*piVar16;
            while (piVar19 = piVar10, piVar19 != (int *)0x0) {
              uVar20 = piVar19[1] & (uint)pbVar14;
              if (uVar20 != uVar28) {
                if (*(int *)(*piVar6 + uVar20 * 4) == 0) {
                  *(int **)(*piVar6 + uVar20 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar19;
                  *piVar19 = **(undefined4 **)(*piVar6 + uVar20 * 4);
                  **(int **)(*piVar6 + uVar20 * 4) = (int)piVar19;
                  piVar19 = piVar16;
                  uVar20 = uVar28;
                }
              }
              uVar28 = uVar20;
              piVar16 = piVar19;
              piVar10 = (int *)*piVar19;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*piVar6 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)puVar21 * 4 - iVar5 != 0);
          piVar16 = (int *)piVar6[2];
          if (piVar16 != (int *)0x0) {
            pbVar14 = (byte *)((int)puVar21 + -1);
            puVar24 = (uint *)piVar16[1];
            if (((uint)pbVar14 & (uint)puVar21) == 0) goto LAB_0c935690;
            if (puVar21 <= puVar24) {
              puVar24 = (uint *)((int)puVar24 - (int)puVar21 * ((uint)puVar24 / (uint)puVar21));
            }
            *(undefined4 *)(*piVar6 + (int)puVar24 * 4) = 0x2013d820;
            for (piVar10 = (int *)*piVar16; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
              puVar26 = (uint *)piVar10[1];
              if (puVar21 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar21 * ((uint)puVar26 / (uint)puVar21));
              }
              if (puVar26 != puVar24) {
                if (*(int *)(*piVar6 + (int)puVar26 * 4) == 0) {
                  *(int **)(*piVar6 + (int)puVar26 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar10;
                  *piVar10 = **(int **)(*piVar6 + (int)puVar26 * 4);
                  **(undefined4 **)(*piVar6 + (int)puVar26 * 4) = piVar10;
                  piVar10 = piVar16;
                  puVar26 = puVar24;
                }
              }
              piVar16 = piVar10;
              puVar24 = puVar26;
            }
          }
        }
        goto LAB_0c933226;
      }
      puStack_1e0 = puVar7;
      puStack_1dc = puVar17;
      puVar26 = (uint *)FUN_0c14b6ec(puVar26);
      puVar17 = puStack_1dc;
      puVar7 = puStack_1e0;
      if (puVar24 < puVar26) {
LAB_0c934e50:
        puVar21 = puVar26;
        if (puVar27 <= puVar26) goto LAB_0c933226;
LAB_0c934e56:
        bVar35 = (uint *)0x3fffffff < puVar21;
        bVar34 = puVar21 == (uint *)0x40000000;
        if (!bVar35) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (puVar24 != (uint *)0x0) goto LAB_0c934e56;
      iVar5 = *piVar6;
      *piVar6 = 0;
      if (iVar5 == 0) {
        piVar6[1] = 0;
        iVar5 = 0;
      }
      else {
        puStack_1e0 = puVar7;
        puStack_1dc = puVar17;
        FUN_0c688864(iVar5,piVar6[1] << 2);
        iVar5 = *piVar6;
        piVar6[1] = 0;
        puVar17 = puStack_1dc;
        puVar7 = puStack_1e0;
      }
      puVar27 = (uint *)0x0;
      puVar12 = (uint *)0xffffffff;
      puVar26 = (uint *)puVar17[1];
LAB_0c934b66:
      puVar26 = (uint *)((uint)puVar26 & (uint)puVar12);
      puVar21 = *(uint **)(iVar5 + (int)puVar26 * 4);
      puVar31 = (uint *)0x0;
      if (puVar21 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *puVar17 = *puVar21;
      *puVar21 = (uint)puVar17;
    }
    piVar6[3] = piVar6[3] + 1;
    puVar12 = puStack_1e4;
    puVar31 = puStack_1dc;
joined_r0x0c93492c:
    puVar17 = puVar29;
    puStack_1e4 = puVar7 + 5;
    if (puVar17 == (uint *)0x0) {
      if (puStack_1e4 != &uStack_148) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
    bVar34 = puStack_1e4 != &uStack_148;
    puStack_1dc = puStack_1e4;
    puStack_1e4 = puVar12;
  } while (bVar34);
  bVar1 = (byte)puVar17[2];
  puVar29 = (uint *)*puVar17;
  puStack_1dc = puVar31;
  while( true ) {
    puVar21 = puVar29;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar17[4],puVar17[2] & 0xfffffffe);
      FUN_0c688864(puVar17,0x1c);
    }
    else {
      FUN_0c688864(puVar17,0x1c);
    }
    puVar31 = puStack_1dc;
    if (puVar21 == (uint *)0x0) break;
    bVar1 = (byte)puVar21[2];
    puVar29 = (uint *)*puVar21;
    puVar17 = puVar21;
  }
LAB_0c9332bc:
  puStack_1dc = puVar31;
  if ((int)((uint)(byte)puStack_1e8[0xf] << 0x1f) < 0) {
    FUN_0c688864(puStack_1e8[0x11],puStack_1e8[0xf] & 0xfffffffe);
  }
  if ((int)((uint)(byte)puStack_1e8[10] << 0x1f) < 0) {
    FUN_0c688864(puStack_1e8[0xc],puStack_1e8[10] & 0xfffffffe);
  }
  puVar17 = (uint *)((uint)(byte)puStack_1e8[5] << 0x1f);
  if ((int)puVar17 < 0) {
    FUN_0c688864(puStack_1e8[7],puStack_1e8[5] & 0xfffffffe);
  }
  if ((int)((uint)(byte)*puStack_1e8 << 0x1f) < 0) {
    puVar24 = (uint *)0x2013d80c;
    FUN_0c688864(puStack_1e8[2],*puStack_1e8 & 0xfffffffe);
    puVar7 = (uint *)(uint)bRam2013d80c;
    if (-1 < (int)puVar7 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    puVar21 = (uint *)puVar24[1];
    uVar28 = puVar24[2];
    if (puVar21 < (uint *)0xb) {
      uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar21 << 1));
      puVar8 = (undefined *)((int)&uStack_148 + 1);
    }
    else {
      bVar35 = (uint *)0xffffffee < puVar21;
      bVar34 = puVar21 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < puVar21) goto LAB_0c9357bc;
      puVar8 = (undefined *)FUN_0c689664((uint)(puVar21 + 4) & 0xfffffff0);
      uStack_148 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
      puStack_144 = puVar21;
      puStack_140 = puVar8;
    }
    func_0x0ca00680(puVar8,uVar28,(byte *)((int)puVar21 + 1));
  }
  else {
    puVar7 = (uint *)(uint)(byte)*_FUN_0c9334a0;
    puVar24 = _FUN_0c9334a0;
    if ((int)puVar7 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    uStack_148 = *puVar24;
    puStack_144 = (uint *)puVar24[1];
    puStack_140 = (undefined *)puVar24[2];
  }
  puVar17 = (uint *)FUN_0c8cb898();
  FUN_0c9305d8(&uStack_148,0x2013d840);
  if ((int)(uStack_148 << 0x1f) < 0) {
    FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
  }
  puVar7 = (uint *)(uint)(byte)*puVar24;
  if (-1 < (int)puVar7 << 0x1f) {
    uStack_148 = *puVar24;
    puStack_144 = (uint *)puVar24[1];
    puStack_140 = (undefined *)puVar24[2];
LAB_0c93332c:
    uVar30 = FUN_0c8cb898();
    FUN_0c93119c(&uStack_148,0x2013d82c,uVar30);
    if ((int)(uStack_148 << 0x1f) < 0) {
      FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
    }
    puVar7 = (uint *)(uint)(byte)*puVar24;
    if (-1 < (int)puVar7 << 0x1f) {
      uStack_148 = *puVar24;
      puStack_144 = (uint *)puVar24[1];
      puStack_140 = (undefined *)puVar24[2];
      goto LAB_0c93335a;
    }
    puVar21 = (uint *)puVar24[1];
    uVar28 = puVar24[2];
    if (puVar21 < (uint *)0xb) {
      uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar21 << 1));
      puVar8 = (undefined *)((int)&uStack_148 + 1);
    }
    else {
      bVar35 = (uint *)0xffffffee < puVar21;
      bVar34 = puVar21 == (uint *)0xffffffef;
      puVar17 = (uint *)((int)puVar7 << 0x1f);
      if ((uint *)0xffffffef < puVar21) goto LAB_0c9357bc;
      puVar8 = (undefined *)FUN_0c689664((uint)(puVar21 + 4) & 0xfffffff0);
      uStack_148 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
      puStack_144 = puVar21;
      puStack_140 = puVar8;
    }
    func_0x0ca00680(puVar8,uVar28,(byte *)((int)puVar21 + 1));
LAB_0c93335a:
    uVar30 = FUN_0c8cb8ac();
    FUN_0c931d60(&uStack_148,0x2013d818,uVar30);
    if ((int)(uStack_148 << 0x1f) < 0) {
      FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
      return;
    }
    return;
  }
  puVar21 = (uint *)puVar24[1];
  uVar28 = puVar24[2];
  if (puVar21 < (uint *)0xb) {
    uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar21 << 1));
    puVar8 = (undefined *)((int)&uStack_148 + 1);
LAB_0c935364:
    func_0x0ca00680(puVar8,uVar28,(byte *)((int)puVar21 + 1));
    goto LAB_0c93332c;
  }
  bVar35 = (uint *)0xffffffee < puVar21;
  bVar34 = puVar21 == (uint *)0xffffffef;
  if (puVar21 < (uint *)0xfffffff0) {
    puVar8 = (undefined *)FUN_0c689664((uint)(puVar21 + 4) & 0xfffffff0);
    uStack_148 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
    puStack_144 = puVar21;
    puStack_140 = puVar8;
    goto LAB_0c935364;
  }
LAB_0c9357bc:
  uVar30 = 0xc9357c1;
  heapcheck();
  iVar5 = iRam0000001f;
  puVar27 = puRam0000001b;
  puVar26 = puRam00000017;
  puVar29 = puRam00000013;
  piVar6 = &iStack_1f8;
  if (bVar35 && !bVar34) {
LAB_0c93582c:
    puVar17[(int)puVar7] = (uint)puVar24;
  }
  else {
    bVar34 = false;
    pbVar14 = extraout_r1;
    piVar16 = &iStack_1f8;
    if (bVar35) {
LAB_0c935808:
      puVar29 = puVar21;
      if (!bVar35 || bVar34) {
        puVar7 = (uint *)((int)puVar7 - (int)puVar17 * (int)pbVar14);
      }
    }
    else {
      uVar28 = 0x13;
      if (bVar35) goto LAB_0c93585c;
      uStack_1fc = uVar30;
      puStack_200 = (undefined1 *)&iStack_1f8;
      puStack_204 = puVar21;
      puStack_208 = puVar24;
      piVar6 = (int *)auStack_220;
      piVar16 = (int *)auStack_220;
      uStack_20c = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_21c = puVar29;
      puStack_218 = puRam00000017;
      puRam00000017 = (uint *)0x0;
      puStack_214 = puRam0000001b;
      puRam0000001b = (uint *)0x0;
      iStack_210 = iVar5;
      if (iVar5 == 0) goto LAB_0c935832;
      pbVar14 = (byte *)((int)puVar26 + -1);
      puVar7 = (uint *)puVar27[1];
      if (((uint)puVar26 & (uint)pbVar14) != 0) {
        bVar35 = puVar7 <= puVar26;
        bVar34 = puVar26 == puVar7;
        puVar17 = puVar26;
        puVar21 = puVar29;
        piVar16 = (int *)auStack_220;
        if (!bVar35 || bVar34) {
          pbVar14 = (byte *)((uint)puVar7 / (uint)puVar26);
          piVar16 = (int *)auStack_220;
        }
        goto LAB_0c935808;
      }
      puVar7 = (uint *)((uint)puVar7 & (uint)pbVar14);
    }
    puVar29[(int)puVar7] = (uint)((int)piVar16 + 0xc);
    piVar6 = piVar16;
    if (iRam0000001f != 0) {
      puVar7 = (uint *)puRam0000001b[1];
      puVar24 = (uint *)0x1b;
      puVar17 = puRam00000013;
      if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
        puVar7 = (uint *)((uint)puVar7 & (uint)((int)puRam00000017 + -1));
      }
      else if (puRam00000017 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)puRam00000017 * ((uint)puVar7 / (uint)puRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  puVar27 = *(uint **)((int)piVar6 + 0xc);
LAB_0c935832:
  if (puVar27 != (uint *)0x0) {
    puVar21 = (uint *)*puVar27;
    bVar1 = (byte)puVar27[5];
    puVar24 = puVar27;
    piVar23 = piVar6;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar14 = (byte *)puVar24[5];
        uVar28 = puVar24[7];
LAB_0c93585c:
        FUN_0c688864(uVar28,(uint)pbVar14 & 0xfffffffe);
        FUN_0c688864(puVar24,0x24);
        puVar24 = puVar21;
        piVar6 = piVar23;
      }
      else {
        FUN_0c688864(puVar24,0x24);
        puVar24 = puVar21;
        piVar6 = piVar23;
      }
      if (puVar24 == (uint *)0x0) break;
      puVar21 = (uint *)*puVar24;
      bVar1 = (byte)puVar24[5];
      piVar23 = piVar6;
    }
  }
  iVar5 = *(int *)((int)piVar6 + 4);
  *(undefined4 *)((int)piVar6 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)((int)piVar6 + 8) << 2);
  }
  return;
}


