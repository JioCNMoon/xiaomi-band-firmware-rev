// FUN_0c932a4c @ 0xc932a4c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c932a4c(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined *puVar12;
  int *piVar13;
  uint *puVar14;
  byte *pbVar15;
  byte *extraout_r1;
  uint *puVar16;
  uint *puVar17;
  int *piVar18;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  uint uVar26;
  uint *puVar27;
  int *piVar28;
  int *piVar29;
  byte *pbVar30;
  uint *puVar31;
  int iVar32;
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
  
  uStack_1d1 = uRam2cca7802;
  uStack_1d3 = uRam2cca7800;
  puVar23 = puRam2013d844;
  piVar29 = &iStack_1f8;
  puVar17 = (uint *)0x0;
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
  puVar16 = puStack_1d0;
  if (puRam2013d844 == (uint *)0x0) {
LAB_0c933382:
    puVar17 = &uStack_198;
    puVar23 = (uint *)0x7d;
    puStack_1e8 = puVar17;
    puVar21 = puRam2013d844;
joined_r0x0c933394:
    puVar24 = puVar21;
    puRam2013d844 = puVar21;
    if (puVar21 != (uint *)0x0) {
      pbVar30 = (byte *)((int)puVar21 + -1);
      puVar16 = (uint *)((uint)puVar21 & (uint)pbVar30);
      if (puVar16 == (uint *)0x0) {
        puVar8 = (uint *)((uint)puVar23 & (uint)pbVar30);
      }
      else {
        puVar8 = puVar23;
        if (puVar21 <= puVar23) {
          puVar8 = (uint *)((int)puVar23 - (int)puVar21 * ((uint)puVar23 / (uint)puVar21));
        }
      }
      puVar24 = (uint *)((int)puVar8 << 2);
      if (((int *)puRam2013d840[(int)puVar8] != (int *)0x0) &&
         (piVar25 = *(int **)puRam2013d840[(int)puVar8], piVar25 != (int *)0x0)) {
        if (puVar16 == (uint *)0x0) {
          do {
            if (puVar23 == (uint *)piVar25[1]) {
              puVar16 = (uint *)piVar25[2];
              if (puVar23 == puVar16) goto joined_r0x0c9334d0;
            }
            else {
              puVar16 = (uint *)((uint)piVar25[1] & (uint)pbVar30);
              if (puVar8 != puVar16) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
        else {
          do {
            puVar16 = (uint *)piVar25[1];
            if (puVar23 == puVar16) {
              puVar16 = (uint *)piVar25[2];
              if (puVar23 == puVar16) goto joined_r0x0c9334d0;
            }
            else {
              if (puVar21 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar21 * ((uint)puVar16 / (uint)puVar21));
              }
              if (puVar8 != puVar16) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
      }
    }
    puVar27 = (uint *)FUN_0c689664(0x24);
    puVar8 = puVar27 + 2;
    if (puVar8 != (uint *)0x0) {
      puVar27[2] = puVar17[-7];
      puVar27[4] = puVar17[-5];
      puVar27[3] = puVar17[-6];
      if ((int)((uint)(byte)puVar17[-4] << 0x1f) < 0) {
        puVar16 = (uint *)puVar17[-3];
        puStack_1dc = (uint *)puVar17[-2];
        if (puVar16 < (uint *)0xb) {
          *(byte *)(puVar27 + 5) = (byte)((int)puVar16 << 1);
          pbVar30 = (byte *)((int)puVar27 + 0x15);
          puStack_1e0 = puVar8;
        }
        else {
          bVar35 = (uint *)0xffffffee < puVar16;
          bVar34 = puVar16 == (uint *)0xffffffef;
          puStack_1ec = puVar8;
          if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
          puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
          puStack_1e4 = puVar16;
          pbVar30 = (byte *)FUN_0c689664(puStack_1e0);
          puStack_1ec[4] = (uint)puStack_1e4;
          puStack_1ec[5] = (uint)pbVar30;
          puStack_1ec[3] = (uint)puStack_1e0 | 1;
          puVar16 = puStack_1e4;
          puStack_1e0 = puStack_1ec;
        }
        func_0x0ca00680(pbVar30,puStack_1dc,(byte *)((int)puVar16 + 1));
        puVar8 = puStack_1e0;
      }
      else {
        uVar7 = puVar17[-3];
        uVar26 = puVar17[-2];
        puVar27[5] = puVar17[-4];
        puVar27[6] = uVar7;
        puVar27[7] = uVar26;
      }
      puVar16 = (uint *)(uint)(byte)puVar17[-1];
      *(byte *)(puVar8 + 6) = (byte)puVar17[-1];
    }
    fVar36 = fRam2013d850;
    fVar37 = (float)(uRam2013d84c + 1);
    fVar38 = (float)puVar21 * fRam2013d850;
    puVar27[1] = (uint)puVar23;
    *puVar27 = 0;
    if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
      puVar14 = puRam2013d840;
      if (puVar21 == (uint *)0x0) {
        puVar24 = (uint *)0x1;
        goto LAB_0c933adc;
      }
LAB_0c933474:
      puVar9 = *(undefined4 **)((int)puVar14 + (int)puVar24);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      puVar23 = puVar27;
      *puVar27 = (uint)puRam2013d848;
      puRam2013d848 = puVar23;
      pbVar30 = (byte *)((int)puVar14 + (int)puVar24);
      pbVar30[0] = 0x48;
      puVar23 = puRam2013d840;
      pbVar30[1] = 0xd8;
      pbVar30[2] = 0x13;
      pbVar30[3] = 0x20;
      if (*puVar27 != 0) {
        puVar16 = *(uint **)(*puVar27 + 4);
        if (((uint)puVar21 & (uint)((int)puVar21 + -1)) == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar21 + -1));
        }
        else if (puVar21 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar21 * ((uint)puVar16 / (uint)puVar21));
        }
        puRam2013d840[(int)puVar16] = (uint)puVar27;
        puVar16 = puVar23;
      }
    }
    else {
      puVar24 = (uint *)((int)puVar21 * 2);
      if (puVar21 < (uint *)0x3) {
        puVar24 = (uint *)((int)puVar24 + 1);
      }
      else if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
        puVar24 = (uint *)((int)puVar24 + 1);
      }
LAB_0c933adc:
      fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
      puVar14 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (puVar14 < puVar24) {
        puVar14 = puVar24;
      }
      if (puVar14 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d844) {
          puVar14 = (uint *)0x2;
          goto LAB_0c933dac;
        }
        puVar16 = (uint *)FUN_0c689664(8);
        if (puRam2013d840 != (uint *)0x0) {
          puVar14 = (uint *)0x2;
          puVar21 = puRam2013d840;
          puRam2013d840 = puVar16;
          goto LAB_0c933b2a;
        }
        puRam2013d840 = puVar16;
        *puVar16 = 0;
        puVar14 = (uint *)0x2;
        puRam2013d844 = (uint *)0x2;
LAB_0c933b48:
        iVar32 = 4;
        do {
          pbVar30 = (byte *)((int)puRam2013d840 + iVar32);
          pbVar30[0] = 0;
          puVar16 = puRam2013d848;
          pbVar30[1] = 0;
          pbVar30[2] = 0;
          pbVar30[3] = 0;
          iVar32 = iVar32 + 4;
        } while (iVar32 != (int)puVar14 * 4);
        if (puRam2013d848 != (uint *)0x0) {
          pbVar30 = (byte *)((int)puVar14 + -1);
          puVar21 = (uint *)puRam2013d848[1];
          if (((uint)pbVar30 & (uint)puVar14) != 0) {
            if (puVar14 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14));
            }
            puRam2013d840[(int)puVar21] = 0x2013d848;
            puVar24 = (uint *)*puVar16;
joined_r0x0c933b86:
            puVar8 = puVar16;
            if (puVar24 != (uint *)0x0) {
              do {
                puVar16 = puVar24;
                puVar31 = (uint *)puVar16[1];
                if (puVar14 <= puVar31) {
                  puVar31 = (uint *)((int)puVar31 - (int)puVar14 * ((uint)puVar31 / (uint)puVar14));
                }
                if (puVar31 != puVar21) {
                  if (puRam2013d840[(int)puVar31] != 0) goto code_r0x0c933baa;
                  puRam2013d840[(int)puVar31] = (uint)puVar8;
                }
                puVar24 = (uint *)*puVar16;
                puVar8 = puVar16;
                puVar21 = puVar31;
                if ((uint *)*puVar16 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c933bea;
          }
LAB_0c93448a:
          puVar16 = puRam2013d848;
          puRam2013d840[(uint)puVar21 & (uint)pbVar30] = 0x2013d848;
          uVar7 = (uint)puVar21 & (uint)pbVar30;
          puVar21 = (uint *)*puVar16;
          while (puVar24 = puVar21, puVar24 != (uint *)0x0) {
            uVar26 = puVar24[1] & (uint)pbVar30;
            if (uVar26 != uVar7) {
              if (puRam2013d840[uVar26] == 0) {
                puRam2013d840[uVar26] = (uint)puVar16;
              }
              else {
                *puVar16 = *puVar24;
                *puVar24 = *(uint *)puRam2013d840[uVar26];
                *(uint **)puRam2013d840[uVar26] = puVar24;
                puVar24 = puVar16;
                uVar26 = uVar7;
              }
            }
            uVar7 = uVar26;
            puVar16 = puVar24;
            puVar21 = (uint *)*puVar24;
          }
        }
      }
      else {
        puVar8 = (uint *)((int)puVar14 + -1);
        if (((uint)puVar8 & (uint)puVar14) != 0) {
          puVar14 = (uint *)FUN_0c14b6ec(puVar14);
        }
        if (puRam2013d844 < puVar14) {
          bVar35 = (uint *)0x3fffffff < puVar14;
          bVar34 = puVar14 == (uint *)0x40000000;
          puVar21 = puRam2013d844;
          if (bVar35) goto LAB_0c9357bc;
          puVar16 = (uint *)FUN_0c689664((int)puVar14 << 2);
          bVar34 = puRam2013d840 != (uint *)0x0;
          puVar21 = puRam2013d840;
          puRam2013d840 = puVar16;
          if (bVar34) {
LAB_0c933b2a:
            FUN_0c688864(puVar21,(int)puRam2013d844 << 2);
          }
          puRam2013d844 = puVar14;
          *puRam2013d840 = 0;
          if (puVar14 != (uint *)0x1) goto LAB_0c933b48;
          puVar16 = puRam2013d848;
          if (puRam2013d848 != (uint *)0x0) {
            pbVar30 = (byte *)0x0;
            puVar21 = (uint *)puRam2013d848[1];
            goto LAB_0c93448a;
          }
        }
        else {
LAB_0c933dac:
          puVar8 = puVar14;
          puVar21 = puRam2013d844;
          if (puVar8 < puRam2013d844) {
            fVar36 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if ((puRam2013d844 < (uint *)0x3) ||
               (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) != 0)) {
              puVar24 = (uint *)FUN_0c14b6ec();
              if (puVar8 < puVar24) {
LAB_0c933eda:
                puVar8 = puVar24;
                if (puVar21 <= puVar24) goto LAB_0c933bea;
              }
              else {
LAB_0c9346ae:
                puVar24 = puRam2013d840;
                if (puVar8 == (uint *)0x0) {
                  if (puRam2013d840 == (uint *)0x0) {
                    puVar14 = (uint *)0x0;
                    puRam2013d840 = puVar8;
                  }
                  else {
                    puRam2013d840 = puVar8;
                    FUN_0c688864(puVar24,(int)puRam2013d844 << 2);
                    puVar14 = puRam2013d840;
                  }
                  puVar21 = (uint *)0x0;
                  puVar24 = (uint *)((int)puVar23 << 2);
                  puRam2013d844 = puVar8;
                  goto LAB_0c933474;
                }
              }
LAB_0c933df2:
              bVar35 = (uint *)0x3fffffff < puVar8;
              bVar34 = puVar8 == (uint *)0x40000000;
              if (bVar35) goto LAB_0c9357bc;
            }
            else {
              if ((uint *)0x1 < puVar24) {
                puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar24 + -1)));
                puVar24 = (uint *)(1 << ((uint)puVar16 & 0xff));
                if (puVar8 < puVar24) goto LAB_0c933eda;
                goto LAB_0c933df2;
              }
              if (puVar24 <= puVar8) goto LAB_0c9346ae;
              puVar8 = (uint *)0x1;
            }
            puStack_1dc = puVar8;
            puVar21 = (uint *)FUN_0c689664((int)puVar8 * 4);
            puVar16 = puRam2013d840;
            bVar34 = puRam2013d840 != (uint *)0x0;
            puRam2013d840 = puVar21;
            if (bVar34) {
              FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
            }
            pbVar30 = (byte *)0x0;
            puRam2013d844 = puStack_1dc;
            *puRam2013d840 = 0;
            if (puStack_1dc == (uint *)0x1) {
              puVar16 = puRam2013d848;
              if (puRam2013d848 != (uint *)0x0) {
                puVar21 = (uint *)puRam2013d848[1];
                goto LAB_0c935506;
              }
            }
            else {
              iVar32 = 4;
              do {
                pbVar30 = (byte *)((int)puRam2013d840 + iVar32);
                pbVar30[0] = 0;
                puVar24 = puRam2013d848;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                iVar32 = iVar32 + 4;
              } while ((int)puVar8 * 4 - iVar32 != 0);
              puVar16 = puRam2013d848;
              if (puRam2013d848 != (uint *)0x0) {
                pbVar30 = (byte *)((int)puStack_1dc + -1);
                puVar21 = (uint *)puRam2013d848[1];
                if (((uint)pbVar30 & (uint)puStack_1dc) != 0) {
                  if (puStack_1dc <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 -
                                      (int)puStack_1dc * ((uint)puVar21 / (uint)puStack_1dc));
                  }
                  puRam2013d840[(int)puVar21] = 0x2013d848;
                  puVar8 = (uint *)*puVar24;
joined_r0x0c933e76:
                  puVar16 = puVar24;
                  if (puVar8 != (uint *)0x0) {
                    do {
                      puVar16 = puVar8;
                      puVar14 = (uint *)puVar16[1];
                      if (puStack_1dc <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puStack_1dc * ((uint)puVar14 / (uint)puStack_1dc));
                      }
                      if (puVar14 != puVar21) {
                        if (puRam2013d840[(int)puVar14] != 0) goto code_r0x0c933e8e;
                        puRam2013d840[(int)puVar14] = (uint)puVar24;
                      }
                      puVar8 = (uint *)*puVar16;
                      puVar24 = puVar16;
                      puVar21 = puVar14;
                      if ((uint *)*puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c935506:
                puVar16 = puRam2013d848;
                puRam2013d840[(uint)puVar21 & (uint)pbVar30] = 0x2013d848;
                uVar7 = (uint)puVar21 & (uint)pbVar30;
                puVar21 = (uint *)*puVar16;
                while (puVar24 = puVar21, puVar24 != (uint *)0x0) {
                  uVar26 = puVar24[1] & (uint)pbVar30;
                  if (uVar7 != uVar26) {
                    if (puRam2013d840[uVar26] == 0) {
                      puRam2013d840[uVar26] = (uint)puVar16;
                    }
                    else {
                      *puVar16 = *puVar24;
                      *puVar24 = *(uint *)puRam2013d840[uVar26];
                      *(uint **)puRam2013d840[uVar26] = puVar24;
                      puVar24 = puVar16;
                      uVar26 = uVar7;
                    }
                  }
                  uVar7 = uVar26;
                  puVar16 = puVar24;
                  puVar21 = (uint *)*puVar24;
                }
              }
            }
          }
        }
      }
LAB_0c933bea:
      puVar21 = puRam2013d844;
      puVar14 = puRam2013d840;
      if (((uint)((int)puRam2013d844 + -1) & (uint)puRam2013d844) == 0) {
        puVar23 = (uint *)((uint)puVar23 & (uint)((int)puRam2013d844 + -1));
LAB_0c933c60:
        puVar24 = (uint *)((int)puVar23 << 2);
        goto LAB_0c933474;
      }
      if (puVar23 < puRam2013d844) goto LAB_0c933c60;
      iVar32 = (int)puVar23 - (int)puRam2013d844 * ((uint)puVar23 / (uint)puRam2013d844);
      puVar24 = (uint *)(iVar32 * 4);
      puVar9 = (undefined4 *)puRam2013d840[iVar32];
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      puVar16 = (uint *)*puVar9;
      *puVar27 = (uint)puVar16;
      *puVar9 = puVar27;
    }
    uRam2013d84c = uRam2013d84c + 1;
    if (puVar17 != puStack_1e8) goto LAB_0c9333ec;
    goto LAB_0c932b98;
  }
  do {
    puVar16 = puRam2013d840;
    puRam2013d840[(int)puVar17] = 0;
    puVar21 = puRam2013d848;
    puVar17 = (uint *)((int)puVar17 + 1);
  } while (puVar23 != puVar17);
  puRam2013d848 = (uint *)0x0;
  uRam2013d84c = 0;
  if (puVar21 == (uint *)0x0) goto LAB_0c933382;
  puVar21[2] = 0x7d;
  puVar21[3] = (uint)&UNK_0c9ef8fd;
  puVar21[4] = (uint)&UNK_0c9eff31;
  FUN_0c15daf8(puVar21 + 5,&uStack_1a8);
  *(byte *)(puVar21 + 8) = bStack_19c;
  puVar16 = (uint *)puVar21[2];
  piVar25 = (int *)*puVar21;
  puVar21[1] = (uint)puVar16;
  if (puRam2013d844 != (uint *)0x0) {
    pbVar30 = (byte *)((int)puRam2013d844 + -1);
    uVar7 = (uint)puRam2013d844 & (uint)pbVar30;
    if (uVar7 == 0) {
      puVar23 = (uint *)((uint)puVar16 & (uint)pbVar30);
    }
    else {
      puVar23 = puVar16;
      if (puRam2013d844 <= puVar16) {
        puVar23 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
    }
    if (((int *)puRam2013d840[(int)puVar23] == (int *)0x0) ||
       (piVar18 = *(int **)puRam2013d840[(int)puVar23], piVar18 == (int *)0x0)) {
      fVar38 = (float)(uRam2013d84c + 1);
      fVar36 = (float)puRam2013d844 * fRam2013d850;
      if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36))) goto LAB_0c9341be;
LAB_0c934156:
      puVar24 = puRam2013d844;
      puVar17 = puRam2013d840;
      if (uVar7 == 0) goto LAB_0c934268;
      if (puRam2013d844 <= puVar16) {
        puVar16 = (uint *)((int)puVar16 - (int)puRam2013d844 * ((uint)puVar16 / (uint)puRam2013d844)
                          );
      }
      puVar23 = (uint *)puRam2013d840[(int)puVar16];
      if (puVar23 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *puVar21 = *puVar23;
      *puVar23 = (uint)puVar21;
    }
    else {
      if (uVar7 == 0) {
        do {
          while (puVar16 != (uint *)piVar18[1]) {
            if ((puVar23 != (uint *)((uint)pbVar30 & (uint)piVar18[1])) ||
               (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c934310;
          }
          if (piVar18[2] == puVar21[2]) goto LAB_0c932b5a;
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
      else {
        do {
          puVar17 = (uint *)piVar18[1];
          if (puVar16 == puVar17) {
            if (puVar21[2] == piVar18[2]) goto LAB_0c932b5a;
          }
          else {
            if (puRam2013d844 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 -
                                (int)puRam2013d844 * ((uint)puVar17 / (uint)puRam2013d844));
            }
            if (puVar23 != puVar17) break;
          }
          piVar18 = (int *)*piVar18;
        } while (piVar18 != (int *)0x0);
      }
LAB_0c934310:
      fVar38 = (float)(uRam2013d84c + 1);
      fVar36 = (float)puRam2013d844 * fRam2013d850;
      if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
        uVar7 = (uint)puRam2013d844 & (uint)pbVar30;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      puVar17 = (uint *)((int)puRam2013d844 * 2);
      if (puRam2013d844 < (uint *)0x3) {
        fVar36 = (float)FPRoundInt(fVar38 / fRam2013d850,0x20,1,0);
        puVar23 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar23 < (uint *)((int)puVar17 + 1)) {
          puVar23 = (uint *)((int)puVar17 + 1);
        }
        puVar8 = (uint *)((int)puVar23 + -1);
        if (((uint)puVar8 & (uint)puVar23) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        puVar23 = (uint *)FUN_0c14b6ec(puVar23);
LAB_0c9341fe:
        if (puRam2013d844 < puVar23) goto LAB_0c934086;
        if (puVar23 < puRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar36 = (float)FPRoundInt(fVar38 / fRam2013d850,0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      if (uVar7 != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      puVar23 = puVar17;
      if (puVar17 < puVar8) {
        puVar23 = puVar8;
      }
      if (puVar23 != (uint *)0x1) {
        puVar8 = (uint *)((int)puVar23 + -1);
        if (((uint)puVar8 & (uint)puVar23) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      puVar23 = (uint *)0x2;
LAB_0c934206:
      puVar24 = puRam2013d844;
      fVar36 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
      puVar17 = puVar23;
      if (((uint *)0x2 < puRam2013d844) &&
         (puVar8 = (uint *)((int)puRam2013d844 + -1), ((uint)puVar8 & (uint)puRam2013d844) == 0)) {
        if ((uint *)0x1 < puVar27) {
          puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
          puVar14 = (uint *)(1 << ((uint)puVar8 & 0xff));
          if (puVar23 < puVar14) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (puVar27 <= puVar23) goto LAB_0c934236;
        puVar17 = (uint *)0x1;
LAB_0c9347ee:
        puVar23 = (uint *)FUN_0c689664((int)puVar17 * 4);
        puVar16 = puRam2013d840;
        bVar34 = puRam2013d840 != (uint *)0x0;
        puRam2013d840 = puVar23;
        if (bVar34) {
          FUN_0c688864(puVar16,(int)puRam2013d844 << 2);
        }
        pbVar30 = (byte *)0x0;
        puRam2013d844 = puVar17;
        *puRam2013d840 = 0;
        if (puVar17 == (uint *)0x1) {
          if (puRam2013d848 != (uint *)0x0) {
            puVar16 = (uint *)puRam2013d848[1];
LAB_0c9356f8:
            puVar23 = puRam2013d848;
            puRam2013d840[(uint)puVar16 & (uint)pbVar30] = 0x2013d848;
            uVar7 = (uint)puVar16 & (uint)pbVar30;
            puVar16 = (uint *)*puVar23;
            while (puVar17 = puVar16, puVar17 != (uint *)0x0) {
              uVar26 = puVar17[1] & (uint)pbVar30;
              if (uVar26 != uVar7) {
                if (puRam2013d840[uVar26] == 0) {
                  puRam2013d840[uVar26] = (uint)puVar23;
                }
                else {
                  *puVar23 = *puVar17;
                  *puVar17 = *(uint *)puRam2013d840[uVar26];
                  *(uint **)puRam2013d840[uVar26] = puVar17;
                  puVar17 = puVar23;
                  uVar26 = uVar7;
                }
              }
              uVar7 = uVar26;
              puVar23 = puVar17;
              puVar16 = (uint *)*puVar17;
            }
          }
        }
        else {
          iVar32 = 4;
          do {
            pbVar30 = (byte *)((int)puRam2013d840 + iVar32);
            pbVar30[0] = 0;
            puVar23 = puRam2013d848;
            pbVar30[1] = 0;
            pbVar30[2] = 0;
            pbVar30[3] = 0;
            iVar32 = iVar32 + 4;
          } while ((int)puVar17 * 4 != iVar32);
          if (puRam2013d848 != (uint *)0x0) {
            pbVar30 = (byte *)((int)puVar17 + -1);
            puVar16 = (uint *)puRam2013d848[1];
            if (((uint)pbVar30 & (uint)puVar17) == 0) goto LAB_0c9356f8;
            if (puVar17 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
            }
            puRam2013d840[(int)puVar16] = 0x2013d848;
            puVar24 = (uint *)*puVar23;
            while (puVar8 = puVar24, puVar8 != (uint *)0x0) {
              puVar27 = (uint *)puVar8[1];
              if (puVar17 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar17 * ((uint)puVar27 / (uint)puVar17));
              }
              if (puVar27 != puVar16) {
                if (puRam2013d840[(int)puVar27] == 0) {
                  puRam2013d840[(int)puVar27] = (uint)puVar23;
                }
                else {
                  *puVar23 = *puVar8;
                  *puVar8 = *(uint *)puRam2013d840[(int)puVar27];
                  *(uint **)puRam2013d840[(int)puVar27] = puVar8;
                  puVar8 = puVar23;
                  puVar27 = puVar16;
                }
              }
              puVar16 = puVar27;
              puVar23 = puVar8;
              puVar24 = (uint *)*puVar8;
            }
          }
        }
LAB_0c934148:
        pbVar30 = (byte *)((int)puRam2013d844 + -1);
        puVar16 = (uint *)puVar21[1];
        uVar7 = (uint)puRam2013d844 & (uint)pbVar30;
        goto LAB_0c934156;
      }
      puVar14 = (uint *)FUN_0c14b6ec(puVar27);
      puVar27 = puVar8;
      if (puVar23 < puVar14) {
LAB_0c9347e0:
        puVar17 = puVar14;
        if (puVar24 <= puVar14) goto LAB_0c934148;
LAB_0c9347e6:
        bVar35 = (uint *)0x3fffffff < puVar17;
        bVar34 = puVar17 == (uint *)0x40000000;
        if (bVar35) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      puVar24 = puRam2013d840;
      puVar8 = puVar27;
      if (puVar23 != (uint *)0x0) goto LAB_0c9347e6;
      bVar34 = puRam2013d840 != (uint *)0x0;
      puVar17 = puRam2013d840;
      puRam2013d840 = puVar23;
      if (bVar34) {
        FUN_0c688864(puVar24,(int)puRam2013d844 << 2);
        puVar17 = puRam2013d840;
      }
      puVar24 = (uint *)0x0;
      pbVar30 = (byte *)0xffffffff;
      puVar16 = (uint *)puVar21[1];
      puRam2013d844 = puVar23;
LAB_0c934268:
      puVar16 = (uint *)((uint)puVar16 & (uint)pbVar30);
      puVar23 = (uint *)puVar17[(int)puVar16];
      uVar7 = 0;
      if (puVar23 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *puVar21 = (uint)puRam2013d848;
      puRam2013d848 = puVar21;
      puRam2013d840[(int)puVar16] = 0x2013d848;
      if (*puVar21 != 0) {
        puVar16 = *(uint **)(*puVar21 + 4);
        if (uVar7 == 0) {
          puVar16 = (uint *)((uint)puVar16 & (uint)pbVar30);
        }
        else if (puVar24 <= puVar16) {
          puVar16 = (uint *)((int)puVar16 - (int)puVar24 * ((uint)puVar16 / (uint)puVar24));
        }
        puRam2013d840[(int)puVar16] = (uint)puVar21;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (piVar25 != (int *)0x0) {
      bVar1 = *(byte *)(piVar25 + 5);
      piVar18 = (int *)*piVar25;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
          FUN_0c688864(piVar25,0x24);
        }
        else {
          FUN_0c688864(piVar25,0x24);
        }
        if (piVar18 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar18 + 5);
        piVar25 = piVar18;
        piVar18 = (int *)*piVar18;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_1a8 << 0x1f) < 0) {
      FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
    }
    puVar23 = puRam2013d830;
    puVar17 = (uint *)0x0;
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
    puVar21 = (uint *)0x2013d82c;
    uStack_88 = 2;
    uStack_6c = 2;
    uStack_68 = 0xf1;
    uStack_50 = 2;
    puStack_48 = &UNK_0c9efedd;
    uStack_34 = 2;
    puVar16 = (uint *)&UNK_0c9efe89;
    puStack_44 = &UNK_0c9efefd;
    uStack_40 = 0;
    uStack_78 = 0;
    puStack_64 = &UNK_0c9efbad;
    uStack_5c = 0;
    puStack_60 = &UNK_0c9efe89;
    if (puRam2013d830 != (uint *)0x0) {
      do {
        puVar16 = puRam2013d82c;
        puRam2013d82c[(int)puVar17] = 0;
        puVar24 = puRam2013d834;
        puVar17 = (uint *)((int)puVar17 + 1);
      } while (puVar23 != puVar17);
      puRam2013d834 = (uint *)0x0;
      uRam2013d838 = 0;
      if (puVar24 != (uint *)0x0) {
        puVar17 = &uStack_12c;
        do {
          puVar27 = puVar24 + 2;
          puVar24[2] = puVar17[-7];
          puVar24[3] = puVar17[-6];
          puVar24[4] = puVar17[-5];
          puStack_1dc = puVar17;
          FUN_0c15daf8(puVar24 + 5,puVar17 + -4);
          puVar8 = (uint *)*puVar27;
          *(byte *)(puVar24 + 8) = (byte)puVar17[-1];
          puVar23 = (uint *)*puVar24;
          puVar24[1] = (uint)puVar8;
          if (puRam2013d830 == (uint *)0x0) {
            fVar36 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar27 < (uint *)0x2) {
              puVar16 = (uint *)FUN_0c689664(8);
              if (puRam2013d82c != (uint *)0x0) {
                puVar27 = (uint *)0x2;
                puVar8 = puRam2013d82c;
                puRam2013d82c = puVar16;
                goto LAB_0c93498a;
              }
              puVar27 = (uint *)0x2;
              puRam2013d82c = puVar16;
              *puVar16 = 0;
              puRam2013d830 = (uint *)0x2;
LAB_0c9349a0:
              iVar32 = 4;
              do {
                pbVar30 = (byte *)((int)puRam2013d82c + iVar32);
                pbVar30[0] = 0;
                puVar16 = puRam2013d834;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                iVar32 = iVar32 + 4;
              } while (iVar32 != (int)puVar27 * 4);
              if (puRam2013d834 != (uint *)0x0) {
                pbVar30 = (byte *)((int)puVar27 + -1);
                puVar8 = (uint *)puRam2013d834[1];
                if (((uint)pbVar30 & (uint)puVar27) != 0) {
                  if (puVar27 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 - (int)puVar27 * ((uint)puVar8 / (uint)puVar27));
                  }
                  puRam2013d82c[(int)puVar8] = 0x2013d834;
                  puVar14 = (uint *)*puVar16;
joined_r0x0c9349dc:
                  if (puVar14 != (uint *)0x0) {
                    do {
                      puVar31 = puVar14;
                      puVar33 = (uint *)puVar31[1];
                      if (puVar27 <= puVar33) {
                        puVar33 = (uint *)((int)puVar33 -
                                          (int)puVar27 * ((uint)puVar33 / (uint)puVar27));
                      }
                      if (puVar33 != puVar8) {
                        if (puRam2013d82c[(int)puVar33] != 0) goto code_r0x0c9349fa;
                        puRam2013d82c[(int)puVar33] = (uint)puVar16;
                      }
                      puVar14 = (uint *)*puVar31;
                      puVar8 = puVar33;
                      puVar16 = puVar31;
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
              puVar8 = (uint *)((int)puVar27 + -1);
              if (((uint)puVar8 & (uint)puVar27) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar35 = (uint *)0x3fffffff < puVar27;
              bVar34 = puVar27 == (uint *)0x40000000;
              if (bVar35) goto LAB_0c9357bc;
              puVar16 = (uint *)FUN_0c689664((int)puVar27 << 2);
              bVar34 = puRam2013d82c != (uint *)0x0;
              puVar8 = puRam2013d82c;
              puRam2013d82c = puVar16;
              if (bVar34) {
LAB_0c93498a:
                FUN_0c688864(puVar8,(int)puRam2013d830 << 2);
              }
              puRam2013d830 = puVar27;
              *puRam2013d82c = 0;
              if (puVar27 != (uint *)0x1) goto LAB_0c9349a0;
              if (puRam2013d834 == (uint *)0x0) goto LAB_0c934a38;
              pbVar30 = (byte *)0x0;
              puVar8 = (uint *)puRam2013d834[1];
LAB_0c935066:
              puVar16 = puRam2013d834;
              puRam2013d82c[(uint)puVar8 & (uint)pbVar30] = 0x2013d834;
              uVar7 = (uint)puVar8 & (uint)pbVar30;
              puVar8 = (uint *)*puVar16;
              while (puVar27 = puVar8, puVar27 != (uint *)0x0) {
                uVar26 = puVar27[1] & (uint)pbVar30;
                if (uVar26 != uVar7) {
                  if (puRam2013d82c[uVar26] == 0) {
                    puRam2013d82c[uVar26] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar27;
                    *puVar27 = *(uint *)puRam2013d82c[uVar26];
                    *(uint **)puRam2013d82c[uVar26] = puVar27;
                    puVar27 = puVar16;
                    uVar26 = uVar7;
                  }
                }
                uVar7 = uVar26;
                puVar16 = puVar27;
                puVar8 = (uint *)*puVar27;
              }
            }
LAB_0c934a38:
            puVar31 = (uint *)((int)puRam2013d830 + -1);
            puVar8 = (uint *)puVar24[1];
            puVar14 = (uint *)((uint)puRam2013d830 & (uint)puVar31);
LAB_0c934a48:
            puVar33 = puRam2013d830;
            puVar16 = puRam2013d82c;
            if (puVar14 == (uint *)0x0) goto LAB_0c934c8a;
            if (puRam2013d830 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 -
                               (int)puRam2013d830 * ((uint)puVar8 / (uint)puRam2013d830));
            }
            puVar9 = (undefined4 *)puRam2013d82c[(int)puVar8];
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *puVar24 = (uint)puRam2013d834;
            puRam2013d834 = puVar24;
            puRam2013d82c[(int)puVar8] = 0x2013d834;
            puVar8 = puRam2013d82c;
            puVar16 = puVar31;
            if (*puVar24 != 0) {
              puVar16 = *(uint **)(*puVar24 + 4);
              if (puVar14 == (uint *)0x0) {
                puVar16 = (uint *)((uint)puVar16 & (uint)puVar31);
              }
              else if (puVar33 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar33 * ((uint)puVar16 / (uint)puVar33));
              }
              puRam2013d82c[(int)puVar16] = (uint)puVar24;
              puVar16 = puVar8;
            }
          }
          else {
            puVar31 = (uint *)((int)puRam2013d830 + -1);
            puVar14 = (uint *)((uint)puRam2013d830 & (uint)puVar31);
            if (puVar14 == (uint *)0x0) {
              puVar33 = (uint *)((uint)puVar8 & (uint)puVar31);
              piVar25 = (int *)puRam2013d82c[(int)puVar33];
              if (piVar25 == (int *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar25 = (int *)*piVar25;
              if (piVar25 == (int *)0x0) goto LAB_0c934d2e;
              if (puVar14 == (uint *)0x0) {
                do {
                  while (puVar8 != (uint *)piVar25[1]) {
                    puVar16 = (uint *)((uint)puVar31 & (uint)piVar25[1]);
                    if ((puVar33 != puVar16) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                    goto LAB_0c934bb6;
                  }
                  puVar16 = (uint *)*puVar27;
                  if ((uint *)piVar25[2] == puVar16) goto LAB_0c932dce;
                  piVar25 = (int *)*piVar25;
                } while (piVar25 != (int *)0x0);
              }
              else {
                do {
                  puVar16 = (uint *)piVar25[1];
                  puStack_1e0 = puVar14;
                  if (puVar8 == puVar16) {
                    puVar16 = (uint *)piVar25[2];
                    if ((uint *)*puVar27 == puVar16) goto LAB_0c932dce;
                  }
                  else {
                    if (puRam2013d830 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puRam2013d830 * ((uint)puVar16 / (uint)puRam2013d830));
                    }
                    if (puVar33 != puVar16) break;
                  }
                  piVar25 = (int *)*piVar25;
                } while (piVar25 != (int *)0x0);
              }
LAB_0c934bb6:
              fVar38 = (float)(uRam2013d838 + 1);
              fVar36 = (float)puRam2013d830 * fRam2013d83c;
              if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36)))
              goto LAB_0c934bde;
              puVar14 = (uint *)((uint)puRam2013d830 & (uint)puVar31);
              goto LAB_0c934a48;
            }
            puVar33 = puVar8;
            if (puRam2013d830 <= puVar8) {
              puVar33 = (uint *)((int)puVar8 -
                                (int)puRam2013d830 * ((uint)puVar8 / (uint)puRam2013d830));
            }
            piVar25 = (int *)puRam2013d82c[(int)puVar33];
            if (piVar25 != (int *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar38 = (float)(uRam2013d838 + 1);
            puVar16 = puVar31;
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
              puVar8 = (uint *)((int)puVar27 + -1);
              if (((uint)puVar8 & (uint)puVar27) == 0) goto LAB_0c934974;
LAB_0c934df8:
              puVar27 = (uint *)FUN_0c14b6ec(puVar27);
LAB_0c934c14:
              if (puRam2013d830 < puVar27) goto LAB_0c934974;
              if (puVar27 < puRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar36 = (float)FPRoundInt(fVar38 / fRam2013d83c,0x20,1,0);
            puVar8 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar14 != (uint *)0x0) {
              puVar31 = (uint *)((int)puVar31 + 1);
            }
            puVar27 = puVar31;
            if (puVar31 < puVar8) {
              puVar27 = puVar8;
            }
            if (puVar27 != (uint *)0x1) {
              puVar8 = (uint *)((int)puVar27 + -1);
              if (((uint)puVar8 & (uint)puVar27) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            puVar27 = (uint *)0x2;
LAB_0c934c1e:
            puVar14 = puRam2013d830;
            fVar36 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            puVar31 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (((uint *)0x2 < puRam2013d830) &&
               (puVar8 = (uint *)((int)puRam2013d830 + -1),
               ((uint)puVar8 & (uint)puRam2013d830) == 0)) {
              if ((uint *)0x1 < puVar31) {
                puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar31 + -1)));
                puVar31 = (uint *)(1 << ((uint)puVar8 & 0xff));
                if (puVar27 < puVar31) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              puVar8 = puVar31;
              if (puVar31 <= puVar27) goto LAB_0c934c5a;
              puVar27 = (uint *)0x1;
LAB_0c934f46:
              puVar8 = (uint *)FUN_0c689664((int)puVar27 * 4);
              puVar16 = puRam2013d82c;
              bVar34 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar8;
              if (bVar34) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              pbVar30 = (byte *)0x0;
              puRam2013d830 = puVar27;
              *puRam2013d82c = 0;
              if (puVar27 == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)puRam2013d834[1];
LAB_0c935622:
                  puVar8 = puRam2013d834;
                  puRam2013d82c[(uint)puVar16 & (uint)pbVar30] = 0x2013d834;
                  uVar7 = (uint)puVar16 & (uint)pbVar30;
                  puVar16 = (uint *)*puVar8;
                  while (puVar27 = puVar16, puVar27 != (uint *)0x0) {
                    uVar26 = puVar27[1] & (uint)pbVar30;
                    if (uVar26 != uVar7) {
                      if (puRam2013d82c[uVar26] == 0) {
                        puRam2013d82c[uVar26] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar27;
                        *puVar27 = *(uint *)puRam2013d82c[uVar26];
                        *(uint **)puRam2013d82c[uVar26] = puVar27;
                        puVar27 = puVar8;
                        uVar26 = uVar7;
                      }
                    }
                    uVar7 = uVar26;
                    puVar8 = puVar27;
                    puVar16 = (uint *)*puVar27;
                  }
                }
              }
              else {
                iVar32 = 4;
                do {
                  pbVar30 = (byte *)((int)puRam2013d82c + iVar32);
                  pbVar30[0] = 0;
                  puVar8 = puRam2013d834;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar32 = iVar32 + 4;
                } while ((int)puVar27 * 4 != iVar32);
                if (puRam2013d834 != (uint *)0x0) {
                  pbVar30 = (byte *)((int)puVar27 + -1);
                  puVar16 = (uint *)puRam2013d834[1];
                  if (((uint)pbVar30 & (uint)puVar27) == 0) goto LAB_0c935622;
                  if (puVar27 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar27 * ((uint)puVar16 / (uint)puVar27)
                                      );
                  }
                  puRam2013d82c[(int)puVar16] = 0x2013d834;
                  puVar14 = (uint *)*puVar8;
                  while (puVar31 = puVar14, puVar31 != (uint *)0x0) {
                    puVar33 = (uint *)puVar31[1];
                    if (puVar27 <= puVar33) {
                      puVar33 = (uint *)((int)puVar33 -
                                        (int)puVar27 * ((uint)puVar33 / (uint)puVar27));
                    }
                    if (puVar33 != puVar16) {
                      if (puRam2013d82c[(int)puVar33] == 0) {
                        puRam2013d82c[(int)puVar33] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar31;
                        *puVar31 = *(uint *)puRam2013d82c[(int)puVar33];
                        *(uint **)puRam2013d82c[(int)puVar33] = puVar31;
                        puVar33 = puVar16;
                        puVar31 = puVar8;
                      }
                    }
                    puVar16 = puVar33;
                    puVar8 = puVar31;
                    puVar14 = (uint *)*puVar31;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            puVar31 = (uint *)FUN_0c14b6ec(puVar31);
            if (puVar27 < puVar31) {
LAB_0c934f38:
              puVar27 = puVar31;
              if (puVar14 <= puVar31) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar35 = (uint *)0x3fffffff < puVar27;
              bVar34 = puVar27 == (uint *)0x40000000;
              if (!bVar35) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            puVar14 = puRam2013d82c;
            if (puVar27 != (uint *)0x0) goto LAB_0c934f3e;
            if (puRam2013d82c == (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puRam2013d82c = puVar27;
            }
            else {
              puRam2013d82c = puVar27;
              FUN_0c688864(puVar14,(int)puRam2013d830 << 2);
              puVar16 = puRam2013d82c;
            }
            puVar31 = (uint *)0xffffffff;
            puVar8 = (uint *)puVar24[1];
            puVar33 = (uint *)0x0;
            puRam2013d830 = puVar27;
LAB_0c934c8a:
            puVar8 = (uint *)((uint)puVar8 & (uint)puVar31);
            puVar9 = (undefined4 *)puVar16[(int)puVar8];
            puVar14 = (uint *)0x0;
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            puVar16 = (uint *)*puVar9;
            *puVar24 = (uint)puVar16;
            *puVar9 = puVar24;
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (puVar23 == (uint *)0x0) goto LAB_0c932dfa;
          puVar17 = puVar17 + 7;
          puVar24 = puVar23;
        } while (puVar17 != (uint *)&stack0xffffffec);
        do {
          while (puVar16 = (uint *)*puVar23, (int)((uint)(byte)puVar23[5] << 0x1f) < 0) {
            FUN_0c688864(puVar23[7],puVar23[5] & 0xfffffffe);
            FUN_0c688864(puVar23,0x24);
            puVar23 = puVar16;
            if (puVar16 == (uint *)0x0) {
              puVar16 = &uStack_30;
              if (puStack_1dc == puVar16) goto LAB_0c932e06;
              goto LAB_0c9334dc;
            }
          }
          FUN_0c688864(puVar23,0x24);
          puVar23 = puVar16;
        } while (puVar16 != (uint *)0x0);
LAB_0c932dfa:
        puVar16 = &uStack_30;
        if (puStack_1dc != puVar16) goto LAB_0c9334dc;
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
        uVar3 = uRam2cc991f0;
        uVar2 = uRam2cc991ec;
        uVar10 = uRam2cc991e8;
        puStack_18c = &UNK_0c9f04c9;
        uStack_194 = 0x14;
        *puStack_190 = uRam2cc991e4;
        uVar6 = uRam2cc991f4;
        puStack_190[1] = uVar10;
        puStack_190[2] = uVar2;
        puStack_190[3] = uVar3;
        puStack_190[4] = uVar6;
        uStack_198 = 0x21;
        uStack_188 = 2;
        puVar9 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[6] = 0x13;
        *(undefined1 *)((int)puVar9 + 0x13) = 0;
        puVar16[5] = 0x21;
        puVar16[7] = (uint)puVar9;
        puVar16[8] = (uint)&UNK_0c9ef909;
        *(byte *)(puVar16 + 9) = 2;
        uVar3 = uRam2cc991d8;
        uVar2 = uRam2cc991d4;
        uVar10 = uRam2cc991d0;
        puVar9[3] = uRam2cc991dc;
        uVar5 = uRam2cc991e0;
        *puVar9 = uVar10;
        *(undefined2 *)(puVar9 + 4) = uVar5;
        uVar4 = uRam2cc991e2;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        *(undefined1 *)((int)puVar9 + 0x12) = uVar4;
        puVar9 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[0xb] = 0x12;
        *(undefined1 *)((int)puVar9 + 0x12) = 0;
        puVar16[10] = 0x21;
        puVar16[0xc] = (uint)puVar9;
        puVar16[0xd] = (uint)&UNK_0c9f05b5;
        *(byte *)(puVar16 + 0xe) = 2;
        uVar3 = uRam2cc991c4;
        uVar2 = uRam2cc991c0;
        uVar10 = uRam2cc991bc;
        puVar9[3] = uRam2cc991c8;
        uVar5 = uRam2cc991cc;
        *puVar9 = uVar10;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        *(undefined2 *)(puVar9 + 4) = uVar5;
        puVar9 = (undefined4 *)FUN_0c689664(0x20);
        puVar16 = puStack_1e8;
        puStack_1e8[0xf] = 0x21;
        piVar25 = _FUN_0c933190;
        *(undefined1 *)((int)puVar9 + 0x11) = 0;
        *(byte *)(puVar16 + 0x13) = 2;
        puVar16[0x12] = (uint)&UNK_0c9ef925;
        puVar16[0x11] = (uint)puVar9;
        puVar16[0x10] = 0x11;
        uVar3 = uRam2cc991b0;
        uVar2 = uRam2cc991ac;
        uVar10 = uRam2cc991a8;
        iVar32 = piVar25[1];
        puVar9[3] = uRam2cc991b4;
        uVar4 = uRam2cc991b8;
        *puVar9 = uVar10;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        *(undefined1 *)(puVar9 + 4) = uVar4;
        if (iVar32 == 0) {
LAB_0c933616:
          puStack_1e4 = puStack_1e8;
LAB_0c93361a:
          puStack_1dc = (uint *)((int)puStack_1e4 + 1);
          if (-1 < (int)((uint)(byte)*puStack_1e4 << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
          uVar26 = *(uint *)((int)puStack_1dc + 3);
          puVar16 = *(uint **)((int)puStack_1dc + 7);
          uVar7 = uVar26;
          if (uVar26 < 4) goto LAB_0c9337da;
LAB_0c933640:
          puVar23 = (uint *)((uVar26 - 4 & 0xfffffffc) + 4 + (int)puVar16);
          puVar17 = puVar16;
          uVar22 = uVar26;
          do {
            puVar21 = puVar17 + 1;
            uVar22 = uVar22 * 0x5bd1e995 ^
                     (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
            puVar17 = puVar21;
          } while (puVar21 != puVar23);
          uVar7 = uVar26 & 3;
          if (uVar7 == 2) goto LAB_0c9337e6;
LAB_0c933676:
          if (uVar7 == 3) {
            uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar23 + 2) << 0x10 ^
                     (uint)*(byte *)((int)puVar23 + 1) << 8;
          }
          else if (uVar7 != 1) goto LAB_0c933688;
          do {
            uVar22 = ((byte)*puVar23 ^ uVar22) * 0x5bd1e995;
LAB_0c933688:
            uVar7 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
            puVar24 = (uint *)piVar25[1];
            puVar21 = (uint *)(uVar7 ^ uVar7 >> 0xf);
            puVar23 = puStack_1f4;
            puVar17 = puStack_1f0;
            if (puVar24 == (uint *)0x0) {
              puStack_1e0 = (uint *)0x0;
            }
            else {
              puStack_1f4 = (uint *)((int)puVar24 + -1);
              puStack_1ec = (uint *)((uint)puVar24 & (uint)puStack_1f4);
              if (puStack_1ec == (uint *)0x0) {
                puVar8 = (uint *)((uint)puVar21 & (uint)puStack_1f4);
              }
              else {
                puVar8 = puVar21;
                if (puVar24 <= puVar21) {
                  puVar8 = (uint *)((int)puVar21 - (int)puVar24 * ((uint)puVar21 / (uint)puVar24));
                }
              }
              puStack_1e0 = (uint *)((int)puVar8 << 2);
              piVar18 = *(int **)(*piVar25 + (int)puVar8 * 4);
              if (piVar18 != (int *)0x0) {
                for (piVar18 = (int *)*piVar18; puStack_1f0 = puVar16, piVar18 != (int *)0x0;
                    piVar18 = (int *)*piVar18) {
                  puVar16 = (uint *)piVar18[1];
                  if (puVar21 != puVar16) {
                    puVar23 = puStack_1f4;
                    puVar17 = puStack_1f0;
                    if (puStack_1ec == (uint *)0x0) {
                      do {
                        if ((puVar8 != (uint *)((uint)puVar16 & (uint)puStack_1f4)) ||
                           (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c933718;
                        puVar16 = (uint *)piVar18[1];
                      } while (puVar21 != puVar16);
                    }
                    else {
                      do {
                        if (puVar24 <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puVar24 * ((uint)puVar16 / (uint)puVar24));
                        }
                        if ((puVar8 != puVar16) ||
                           (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c933718;
                        puVar16 = (uint *)piVar18[1];
                      } while (puVar21 != puVar16);
                    }
                  }
                  bVar1 = *(byte *)(piVar18 + 2);
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    if ((piVar18[3] == uVar26) &&
                       (iVar32 = FUN_0c130b48(piVar18[4],puStack_1f0,uVar26), iVar32 == 0))
                    goto LAB_0c9337a4;
                  }
                  else if (uVar26 == bVar1 >> 1) {
                    if (uVar26 == 0) goto LAB_0c9337a4;
                    pbVar15 = (byte *)((int)puStack_1f0 + -1);
                    pbVar30 = (byte *)(piVar18 + 2);
                    while( true ) {
                      pbVar30 = pbVar30 + 1;
                      pbVar15 = pbVar15 + 1;
                      if (*pbVar30 != *pbVar15) break;
                      if ((byte *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar30)) ==
                          (byte *)0x0) goto LAB_0c9337a4;
                    }
                  }
                  puVar16 = puStack_1f0;
                  puVar23 = puStack_1f4;
                  puVar17 = puStack_1f0;
                }
              }
            }
LAB_0c933718:
            puStack_1f0 = puVar17;
            puStack_1f4 = puVar23;
            piVar18 = (int *)FUN_0c689664(0x1c);
            puVar23 = (uint *)(piVar18 + 2);
            if (puVar23 != (uint *)0x0) {
              puVar8 = (uint *)((uint)*(byte *)((int)puStack_1dc + -1) << 0x1f);
              if ((int)puVar8 < 0) {
                uVar7 = *(uint *)((int)puStack_1dc + 3);
                puVar17 = *(uint **)((int)puStack_1dc + 7);
                if (uVar7 < 0xb) {
                  *(char *)(piVar18 + 2) = (char)(uVar7 << 1);
                  iVar32 = (int)piVar18 + 9;
                }
                else {
                  bVar35 = 0xffffffee < uVar7;
                  bVar34 = uVar7 == 0xffffffef;
                  puVar16 = puStack_1dc;
                  puStack_1f0 = puVar17;
                  if (0xffffffef < uVar7) goto LAB_0c9357bc;
                  puStack_1ec = (uint *)(uVar7 + 0x10 & 0xfffffff0);
                  iVar32 = FUN_0c689664(puStack_1ec);
                  piVar18[4] = iVar32;
                  piVar18[2] = (uint)puStack_1ec | 1;
                  piVar18[3] = uVar7;
                  puVar17 = puStack_1f0;
                }
                func_0x0ca00680(iVar32,puVar17,uVar7 + 1);
              }
              else {
                iVar32 = *(int *)((int)puStack_1dc + 3);
                iVar19 = *(int *)((int)puStack_1dc + 7);
                *puVar23 = *(uint *)((int)puStack_1dc + -1);
                piVar18[3] = iVar32;
                piVar18[4] = iVar19;
              }
              iVar32 = *(int *)((int)puStack_1dc + 0xf);
              piVar18[5] = *(int *)((int)puStack_1dc + 0xb);
              piVar18[6] = iVar32;
            }
            fVar36 = (float)piVar25[4];
            fVar37 = (float)(piVar25[3] + 1);
            fVar38 = (float)puVar24 * fVar36;
            puVar16 = (uint *)0x0;
            piVar18[1] = (int)puVar21;
            *piVar18 = 0;
            if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
              if (puVar24 == (uint *)0x0) {
                puVar17 = (uint *)0x1;
                goto LAB_0c93383a;
              }
              iVar32 = *piVar25;
LAB_0c933788:
              piVar28 = *(int **)(iVar32 + (int)puStack_1e0);
              if (piVar28 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
              *piVar18 = piVar25[2];
              piVar25[2] = (int)piVar18;
              pbVar30 = (byte *)(iVar32 + (int)puStack_1e0);
              pbVar30[0] = 0x20;
              pbVar30[1] = 0xd8;
              pbVar30[2] = 0x13;
              pbVar30[3] = 0x20;
              if (*piVar18 != 0) {
                puVar16 = *(uint **)(*piVar18 + 4);
                if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
                  puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar24 + -1));
                }
                else if (puVar24 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar24 * ((uint)puVar16 / (uint)puVar24));
                }
                *(int **)(*piVar25 + (int)puVar16 * 4) = piVar18;
              }
            }
            else {
              puVar17 = (uint *)((int)puVar24 * 2);
              if (puVar24 < (uint *)0x3) {
                puVar17 = (uint *)((int)puVar17 + 1);
              }
              else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
                puVar17 = (uint *)((int)puVar17 + 1);
              }
LAB_0c93383a:
              fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
              puVar23 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (puVar23 < puVar17) {
                puVar23 = puVar17;
              }
              if (puVar23 == (uint *)0x1) {
                puVar24 = (uint *)piVar25[1];
                if ((uint *)0x1 < puVar24) {
                  puVar23 = (uint *)0x2;
                  puVar8 = (uint *)0x1;
                  goto LAB_0c933c7a;
                }
                puVar9 = (undefined4 *)FUN_0c689664(8);
                iVar32 = *piVar25;
                *piVar25 = (int)puVar9;
                if (iVar32 != 0) {
                  puVar23 = (uint *)0x2;
                  goto FUN_0c933884;
                }
                puVar23 = (uint *)0x2;
                *puVar9 = 0;
                piVar25[1] = 2;
LAB_0c9338a0:
                iVar32 = 4;
                do {
                  *(undefined4 *)(*piVar25 + iVar32) = 0;
                  iVar32 = iVar32 + 4;
                } while ((int)puVar23 * 4 - iVar32 != 0);
                piVar28 = (int *)piVar25[2];
                if (piVar28 != (int *)0x0) {
                  pbVar30 = (byte *)((int)puVar23 + -1);
                  puVar16 = (uint *)piVar28[1];
                  if (((uint)pbVar30 & (uint)puVar23) != 0) {
                    if (puVar23 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
                    }
                    *(undefined4 *)(*piVar25 + (int)puVar16 * 4) = 0x2013d820;
                    piVar11 = (int *)*piVar28;
joined_r0x0c9338de:
                    if (piVar11 != (int *)0x0) {
                      do {
                        piVar13 = piVar11;
                        puVar17 = (uint *)piVar13[1];
                        if (puVar23 <= puVar17) {
                          puVar17 = (uint *)((int)puVar17 -
                                            (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
                        }
                        if (puVar17 != puVar16) {
                          if (*(int *)(*piVar25 + (int)puVar17 * 4) != 0) goto code_r0x0c9338f0;
                          *(int **)(*piVar25 + (int)puVar17 * 4) = piVar28;
                        }
                        piVar11 = (int *)*piVar13;
                        piVar28 = piVar13;
                        puVar16 = puVar17;
                        if ((int *)*piVar13 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c93392c;
                  }
LAB_0c934406:
                  *(undefined4 *)(*piVar25 + ((uint)puVar16 & (uint)pbVar30) * 4) = 0x2013d820;
                  uVar7 = (uint)puVar16 & (uint)pbVar30;
                  piVar11 = (int *)*piVar28;
                  while (piVar13 = piVar11, piVar13 != (int *)0x0) {
                    uVar26 = piVar13[1] & (uint)pbVar30;
                    if (uVar26 != uVar7) {
                      if (*(int *)(*piVar25 + uVar26 * 4) == 0) {
                        *(int **)(*piVar25 + uVar26 * 4) = piVar28;
                      }
                      else {
                        *piVar28 = *piVar13;
                        *piVar13 = **(int **)(*piVar25 + uVar26 * 4);
                        **(undefined4 **)(*piVar25 + uVar26 * 4) = piVar13;
                        piVar13 = piVar28;
                        uVar26 = uVar7;
                      }
                    }
                    uVar7 = uVar26;
                    piVar28 = piVar13;
                    piVar11 = (int *)*piVar13;
                  }
                }
LAB_0c93392c:
                puVar24 = (uint *)piVar25[1];
              }
              else {
                puVar8 = (uint *)((int)puVar23 + -1);
                if (((uint)puVar8 & (uint)puVar23) != 0) {
                  puVar23 = (uint *)FUN_0c14b6ec(puVar23);
                }
                puVar24 = (uint *)piVar25[1];
                if (puVar24 < puVar23) {
                  bVar35 = (uint *)0x3fffffff < puVar23;
                  bVar34 = puVar23 == (uint *)0x40000000;
                  if (!bVar35) {
                    puVar9 = (undefined4 *)FUN_0c689664((int)puVar23 << 2);
                    iVar32 = *piVar25;
                    *piVar25 = (int)puVar9;
                    if (iVar32 != 0) {
FUN_0c933884:
                      FUN_0c688864(iVar32,piVar25[1] << 2);
                      puVar9 = (undefined4 *)*piVar25;
                    }
                    pbVar30 = (byte *)0x0;
                    piVar25[1] = (int)puVar23;
                    *puVar9 = 0;
                    if (puVar23 != (uint *)0x1) goto LAB_0c9338a0;
                    piVar28 = (int *)piVar25[2];
                    if (piVar28 != (int *)0x0) {
                      puVar16 = (uint *)piVar28[1];
                      goto LAB_0c934406;
                    }
                    goto LAB_0c93392c;
                  }
                  goto LAB_0c9357bc;
                }
LAB_0c933c7a:
                if (puVar23 < puVar24) {
                  fVar36 = (float)FPRoundInt((float)(uint)piVar25[3] / (float)piVar25[4],0x20,1,0);
                  puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
                  puVar17 = puVar23;
                  if ((puVar24 < (uint *)0x3) ||
                     (puVar8 = (uint *)((int)puVar24 + -1), ((uint)puVar8 & (uint)puVar24) != 0)) {
                    puVar27 = (uint *)FUN_0c14b6ec();
                    if (puVar23 < puVar27) {
LAB_0c933d98:
                      puVar17 = puVar27;
                      if (puVar24 <= puVar27) goto LAB_0c93392c;
                    }
                    else {
LAB_0c93467e:
                      if (puVar23 == (uint *)0x0) {
                        iVar32 = *piVar25;
                        *piVar25 = 0;
                        if (iVar32 == 0) {
                          piVar25[1] = 0;
                          iVar32 = 0;
                        }
                        else {
                          FUN_0c688864(iVar32,piVar25[1] << 2);
                          iVar32 = *piVar25;
                          piVar25[1] = 0;
                        }
                        puStack_1e0 = (uint *)((int)puVar21 << 2);
                        puVar24 = (uint *)0x0;
                        goto LAB_0c933788;
                      }
                    }
LAB_0c933cc4:
                    bVar35 = (uint *)0x3fffffff < puVar17;
                    bVar34 = puVar17 == (uint *)0x40000000;
                    if (bVar35) goto LAB_0c9357bc;
                  }
                  else {
                    if ((uint *)0x1 < puVar27) {
                      puVar8 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                      puVar27 = (uint *)(1 << ((uint)puVar8 & 0xff));
                      if (puVar23 < puVar27) goto LAB_0c933d98;
                      goto LAB_0c933cc4;
                    }
                    if (puVar27 <= puVar23) goto LAB_0c93467e;
                    puVar17 = (uint *)0x1;
                  }
                  puVar9 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
                  iVar32 = *piVar25;
                  *piVar25 = (int)puVar9;
                  if (iVar32 == 0) {
                    piVar25[1] = (int)puVar17;
                  }
                  else {
                    FUN_0c688864(iVar32,piVar25[1] << 2);
                    puVar9 = (undefined4 *)*piVar25;
                    piVar25[1] = (int)puVar17;
                  }
                  pbVar30 = (byte *)0x0;
                  *puVar9 = 0;
                  if (puVar17 == (uint *)0x1) {
                    piVar28 = (int *)piVar25[2];
                    if (piVar28 != (int *)0x0) {
                      puVar16 = (uint *)piVar28[1];
LAB_0c935576:
                      *(undefined4 *)(*piVar25 + ((uint)puVar16 & (uint)pbVar30) * 4) = 0x2013d820;
                      uVar7 = (uint)puVar16 & (uint)pbVar30;
                      piVar11 = (int *)*piVar28;
                      while (piVar13 = piVar11, piVar13 != (int *)0x0) {
                        uVar26 = piVar13[1] & (uint)pbVar30;
                        if (uVar26 != uVar7) {
                          if (*(int *)(*piVar25 + uVar26 * 4) == 0) {
                            *(int **)(*piVar25 + uVar26 * 4) = piVar28;
                          }
                          else {
                            *piVar28 = *piVar13;
                            *piVar13 = **(undefined4 **)(*piVar25 + uVar26 * 4);
                            **(int **)(*piVar25 + uVar26 * 4) = (int)piVar13;
                            piVar13 = piVar28;
                            uVar26 = uVar7;
                          }
                        }
                        uVar7 = uVar26;
                        piVar28 = piVar13;
                        piVar11 = (int *)*piVar13;
                      }
                    }
                  }
                  else {
                    iVar32 = 4;
                    do {
                      *(undefined4 *)(*piVar25 + iVar32) = 0;
                      iVar32 = iVar32 + 4;
                    } while ((int)puVar17 * 4 != iVar32);
                    piVar28 = (int *)piVar25[2];
                    if (piVar28 != (int *)0x0) {
                      pbVar30 = (byte *)((int)puVar17 + -1);
                      puVar16 = (uint *)piVar28[1];
                      if (((uint)pbVar30 & (uint)puVar17) == 0) goto LAB_0c935576;
                      if (puVar17 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
                      }
                      *(undefined4 *)(*piVar25 + (int)puVar16 * 4) = 0x2013d820;
LAB_0c933d40:
                      puVar23 = puVar16;
                      piVar11 = piVar28;
                      piVar28 = (int *)*piVar11;
                      if (piVar28 != (int *)0x0) {
                        while( true ) {
                          puVar16 = (uint *)piVar28[1];
                          if (puVar17 <= puVar16) {
                            puVar16 = (uint *)((int)puVar16 -
                                              (int)puVar17 * ((uint)puVar16 / (uint)puVar17));
                          }
                          if (puVar16 == puVar23) goto LAB_0c933d40;
                          if (*(int *)(*piVar25 + (int)puVar16 * 4) == 0) break;
                          *piVar11 = *piVar28;
                          *piVar28 = **(int **)(*piVar25 + (int)puVar16 * 4);
                          **(undefined4 **)(*piVar25 + (int)puVar16 * 4) = piVar28;
                          piVar28 = (int *)*piVar11;
                          if (piVar28 == (int *)0x0) goto LAB_0c93392c;
                        }
                        *(int **)(*piVar25 + (int)puVar16 * 4) = piVar11;
                        goto LAB_0c933d40;
                      }
                    }
                  }
                  goto LAB_0c93392c;
                }
              }
              iVar32 = *piVar25;
              if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
                puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar24 + -1));
LAB_0c933c3e:
                puStack_1e0 = (uint *)((int)puVar21 << 2);
                goto LAB_0c933788;
              }
              if (puVar21 < puVar24) goto LAB_0c933c3e;
              puStack_1e0 = (uint *)(((int)puVar21 - (int)puVar24 * ((uint)puVar21 / (uint)puVar24))
                                    * 4);
              piVar28 = *(int **)(iVar32 + (int)puStack_1e0);
              if (piVar28 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
              *piVar18 = *piVar28;
              *piVar28 = (int)piVar18;
            }
            piVar25[3] = piVar25[3] + 1;
LAB_0c9337a4:
            puVar31 = puStack_1dc + 5;
            puStack_1e4 = puStack_1e4 + 5;
            if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
            pbVar30 = (byte *)((int)puStack_1dc + 0x13);
            puStack_1dc = puVar31;
            if ((int)((uint)*pbVar30 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
            uVar26 = (uint)(byte)((byte)*puStack_1e4 >> 1);
            puVar16 = puStack_1dc;
            uVar7 = uVar26;
            if (3 < uVar26) goto LAB_0c933640;
LAB_0c9337da:
            puVar23 = puVar16;
            uVar22 = uVar7;
            uVar26 = uVar7;
            if (uVar7 != 2) goto LAB_0c933676;
LAB_0c9337e6:
            uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar23 + 1) << 8;
          } while( true );
        }
        iVar19 = 0;
        do {
          *(undefined4 *)(*piVar25 + iVar19 * 4) = 0;
          iVar19 = iVar19 + 1;
        } while (iVar32 != iVar19);
        puVar16 = (uint *)piVar25[2];
        piVar25[2] = 0;
        piVar25[3] = 0;
        puStack_1dc = puStack_1e8;
        if (puVar16 == (uint *)0x0) goto LAB_0c933616;
        do {
          puVar21 = puVar16 + 2;
          FUN_0c15daf8(puVar21,puStack_1dc);
          puVar8 = puStack_1dc;
          puVar16[5] = puStack_1dc[3];
          *(byte *)(puVar16 + 6) = (byte)puStack_1dc[4];
          puVar17 = (uint *)*puVar16;
          if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
            uVar7 = puVar16[3];
            puVar23 = (uint *)puVar16[4];
          }
          else {
            uVar7 = (uint)(byte)((byte)*puVar21 >> 1);
            puVar23 = (uint *)((int)puVar16 + 9);
          }
          uVar26 = uVar7;
          if (3 < uVar7) {
            puVar24 = (uint *)((uVar7 - 4 & 0xfffffffc) + 4 + (int)puVar23);
            uVar22 = uVar7;
            do {
              puVar27 = puVar23 + 1;
              uVar22 = uVar22 * 0x5bd1e995 ^
                       (*puVar23 * 0x5bd1e995 ^ *puVar23 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar23 = puVar27;
            } while (puVar24 != puVar27);
            uVar26 = uVar7 & 3;
            uVar7 = uVar22;
            puVar23 = puVar24;
          }
          if (uVar26 == 2) {
LAB_0c934ae8:
            uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar23 + 1) << 8;
LAB_0c932ff0:
            uVar7 = (uVar7 ^ (byte)*puVar23) * 0x5bd1e995;
          }
          else {
            if (uVar26 == 3) {
              uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar23 + 2) << 0x10;
              goto LAB_0c934ae8;
            }
            if (uVar26 == 1) goto LAB_0c932ff0;
          }
          uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
          puVar24 = (uint *)(uVar7 ^ uVar7 >> 0xf);
          puVar16[1] = (uint)puVar24;
          puVar27 = (uint *)piVar25[1];
          if (puVar27 == (uint *)0x0) {
            fVar36 = (float)piVar25[4];
            fVar38 = (float)(piVar25[3] + 1);
            if ((int)((uint)(fVar36 * 0.0 < fVar38) << 0x1f) < 0) {
              puVar21 = (uint *)0x0;
LAB_0c934d0e:
              puVar24 = (uint *)((int)puVar21 + 1);
            }
            else {
              puVar24 = (uint *)0x1;
            }
            fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
            puVar21 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar21 < puVar24) {
              puVar21 = puVar24;
            }
            if (puVar21 == (uint *)0x1) {
              if ((uint *)0x1 < puVar27) {
                puVar21 = (uint *)0x2;
                goto LAB_0c934af4;
              }
              puStack_1e0 = puVar8;
              puStack_1dc = puVar16;
              puVar9 = (undefined4 *)FUN_0c689664(8);
              iVar32 = *piVar25;
              *piVar25 = (int)puVar9;
              if (iVar32 != 0) {
                puVar21 = (uint *)0x2;
                goto LAB_0c933144;
              }
              puVar21 = (uint *)0x2;
              *puVar9 = 0;
              piVar25[1] = 2;
LAB_0c933198:
              iVar32 = 4;
              do {
                *(undefined4 *)(*piVar25 + iVar32) = 0;
                iVar32 = iVar32 + 4;
              } while ((int)puVar21 * 4 - iVar32 != 0);
              piVar18 = (int *)piVar25[2];
              puVar16 = puStack_1dc;
              puVar8 = puStack_1e0;
              if (piVar18 != (int *)0x0) {
                pbVar30 = (byte *)((int)puVar21 + -1);
                puVar23 = (uint *)piVar18[1];
                if (((uint)pbVar30 & (uint)puVar21) != 0) {
                  if (puVar21 <= puVar23) {
                    puVar23 = (uint *)((int)puVar23 - (int)puVar21 * ((uint)puVar23 / (uint)puVar21)
                                      );
                  }
                  *(undefined4 *)(*piVar25 + (int)puVar23 * 4) = 0x2013d820;
                  piVar28 = (int *)*piVar18;
joined_r0x0c9331d8:
                  if (piVar28 != (int *)0x0) {
                    do {
                      puVar24 = (uint *)piVar28[1];
                      if (puVar21 <= puVar24) {
                        puVar24 = (uint *)((int)puVar24 -
                                          (int)puVar21 * ((uint)puVar24 / (uint)puVar21));
                      }
                      if (puVar24 != puVar23) {
                        if (*(int *)(*piVar25 + (int)puVar24 * 4) != 0) goto code_r0x0c9331ea;
                        *(int **)(*piVar25 + (int)puVar24 * 4) = piVar18;
                      }
                      piVar11 = (int *)*piVar28;
                      piVar18 = piVar28;
                      piVar28 = piVar11;
                      puVar23 = puVar24;
                      if (piVar11 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933226;
                }
LAB_0c934ffe:
                *(undefined4 *)(*piVar25 + ((uint)puVar23 & (uint)pbVar30) * 4) = 0x2013d820;
                uVar7 = (uint)puVar23 & (uint)pbVar30;
                piVar28 = (int *)*piVar18;
                while (piVar11 = piVar28, puVar16 = puStack_1dc, puVar8 = puStack_1e0,
                      piVar11 != (int *)0x0) {
                  uVar26 = piVar11[1] & (uint)pbVar30;
                  if (uVar26 != uVar7) {
                    if (*(int *)(*piVar25 + uVar26 * 4) == 0) {
                      *(int **)(*piVar25 + uVar26 * 4) = piVar18;
                    }
                    else {
                      *piVar18 = *piVar11;
                      *piVar11 = **(int **)(*piVar25 + uVar26 * 4);
                      **(undefined4 **)(*piVar25 + uVar26 * 4) = piVar11;
                      piVar11 = piVar18;
                      uVar26 = uVar7;
                    }
                  }
                  uVar7 = uVar26;
                  piVar18 = piVar11;
                  piVar28 = (int *)*piVar11;
                }
              }
LAB_0c933226:
              puVar27 = (uint *)piVar25[1];
            }
            else {
LAB_0c933114:
              if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
                puStack_1e0 = puVar8;
                puStack_1dc = puVar16;
                puVar21 = (uint *)FUN_0c14b6ec(puVar21);
                puVar27 = (uint *)piVar25[1];
                puVar16 = puStack_1dc;
                puVar8 = puStack_1e0;
              }
              if (puVar27 < puVar21) {
                bVar35 = (uint *)0x3fffffff < puVar21;
                bVar34 = puVar21 == (uint *)0x40000000;
                puStack_1e0 = puVar8;
                puStack_1dc = puVar16;
                if (!bVar35) {
                  puVar9 = (undefined4 *)FUN_0c689664((int)puVar21 << 2);
                  iVar32 = *piVar25;
                  *piVar25 = (int)puVar9;
                  if (iVar32 != 0) {
LAB_0c933144:
                    FUN_0c688864(iVar32,piVar25[1] << 2);
                    puVar9 = (undefined4 *)*piVar25;
                  }
                  pbVar30 = (byte *)0x0;
                  piVar25[1] = (int)puVar21;
                  *puVar9 = 0;
                  if (puVar21 != (uint *)0x1) goto LAB_0c933198;
                  piVar18 = (int *)piVar25[2];
                  puVar16 = puStack_1dc;
                  puVar8 = puStack_1e0;
                  if (piVar18 != (int *)0x0) {
                    puVar23 = (uint *)piVar18[1];
                    goto LAB_0c934ffe;
                  }
                  goto LAB_0c933226;
                }
                goto LAB_0c9357bc;
              }
LAB_0c934af4:
              if (puVar21 < puVar27) goto LAB_0c934afa;
            }
            puVar14 = (uint *)((int)puVar27 + -1);
            puVar24 = (uint *)puVar16[1];
            iVar32 = *piVar25;
            puVar31 = (uint *)((uint)puVar27 & (uint)puVar14);
LAB_0c933238:
            if (puVar31 == (uint *)0x0) goto LAB_0c934b66;
            if (puVar27 <= puVar24) {
              puVar24 = (uint *)((int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27));
            }
            puVar23 = *(uint **)(iVar32 + (int)puVar24 * 4);
            if (puVar23 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
            *puVar16 = *puVar23;
            *puVar23 = (uint)puVar16;
          }
          else {
            puVar14 = (uint *)((int)puVar27 + -1);
            puVar31 = (uint *)((uint)puVar27 & (uint)puVar14);
            puStack_1e0 = puVar14;
            if (puVar31 == (uint *)0x0) {
              puStack_1dc = (uint *)((uint)puVar14 & (uint)puVar24);
LAB_0c933022:
              iVar32 = *piVar25;
              puVar9 = *(undefined4 **)(iVar32 + (int)puStack_1dc * 4);
              if (puVar9 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
              puVar33 = puStack_1dc;
              puVar23 = (uint *)*puVar9;
              if (puVar23 == (uint *)0x0) goto LAB_0c934d76;
              puStack_1ec = puVar8;
              iStack_1f8 = iVar32;
              puStack_1f4 = puVar16;
              puStack_1f0 = puVar14;
              puStack_1e4 = puVar17;
              puStack_1dc = puVar31;
              do {
                puVar17 = (uint *)puVar23[1];
                if (puVar24 != puVar17) {
                  if (puStack_1dc == (uint *)0x0) {
                    do {
                      if ((puVar33 != (uint *)((uint)puVar17 & (uint)puStack_1e0)) ||
                         (puVar23 = (uint *)*puVar23, puVar23 == (uint *)0x0)) goto LAB_0c9330aa;
                      puVar17 = (uint *)puVar23[1];
                    } while (puVar24 != puVar17);
                  }
                  else {
                    do {
                      if (puVar27 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar27 * ((uint)puVar17 / (uint)puVar27));
                      }
                      if ((puVar33 != puVar17) ||
                         (puVar23 = (uint *)*puVar23, puVar23 == (uint *)0x0)) goto LAB_0c9330aa;
                      puVar17 = (uint *)puVar23[1];
                    } while (puVar24 != puVar17);
                  }
                }
                bVar1 = (byte)puVar23[2];
                if ((bVar1 & 1) == 0) {
                  uVar7 = (uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) goto LAB_0c9348c8;
                  if (uVar7 != (byte)((byte)*puVar21 >> 1)) goto LAB_0c9330a4;
                  pbVar30 = (byte *)((int)puVar16 + 9);
LAB_0c9348fe:
                  puVar17 = puStack_1e4;
                  puVar14 = puStack_1e4;
                  puVar31 = puStack_1dc;
                  puVar8 = puStack_1ec;
                  if (uVar7 == 0) goto joined_r0x0c93492c;
                  pbVar30 = pbVar30 + -1;
                  puVar20 = puVar23 + 2;
                  while( true ) {
                    puVar20 = (uint *)((int)puVar20 + 1);
                    pbVar30 = pbVar30 + 1;
                    if (*(byte *)puVar20 != *pbVar30) break;
                    if ((byte *)((int)puVar23 + (uVar7 - (int)puVar20) + 8) == (byte *)0x0)
                    goto joined_r0x0c93492c;
                  }
                }
                else {
                  uVar7 = puVar23[3];
                  if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
LAB_0c9348c8:
                    if (puVar16[3] == uVar7) {
                      pbVar30 = (byte *)puVar16[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                      uVar7 = puVar23[4];
                      goto LAB_0c93309a;
                    }
                  }
                  else if (uVar7 == (byte)((byte)*puVar21 >> 1)) {
                    uVar7 = puVar23[4];
                    pbVar30 = (byte *)((int)puVar16 + 9);
LAB_0c93309a:
                    iVar32 = FUN_0c130b48(uVar7,pbVar30);
                    puVar17 = puStack_1e4;
                    puVar14 = puStack_1e4;
                    puVar31 = puStack_1dc;
                    puVar8 = puStack_1ec;
                    if (iVar32 == 0) goto joined_r0x0c93492c;
                  }
                }
LAB_0c9330a4:
                puVar23 = (uint *)*puVar23;
              } while (puVar23 != (uint *)0x0);
LAB_0c9330aa:
              fVar36 = (float)piVar25[4];
              fVar38 = (float)(piVar25[3] + 1);
              fVar37 = (float)puVar27 * fVar36;
              iVar32 = iStack_1f8;
              puVar16 = puStack_1f4;
              puVar8 = puStack_1ec;
              puVar17 = puStack_1e4;
              puVar14 = puStack_1f0;
              puVar31 = puStack_1dc;
              if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))
              goto LAB_0c9330e4;
              goto LAB_0c933238;
            }
            puStack_1dc = puVar24;
            if (puVar24 < puVar27) goto LAB_0c933022;
            puStack_1dc = (uint *)((int)puVar24 - (int)puVar27 * ((uint)puVar24 / (uint)puVar27));
            iVar32 = *piVar25;
            puVar9 = *(undefined4 **)(iVar32 + (int)puStack_1dc * 4);
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
            fVar36 = (float)piVar25[4];
            fVar38 = (float)(piVar25[3] + 1);
            if (-1 < (int)((uint)((float)puVar27 * fVar36 < fVar38) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
            puVar21 = (uint *)((int)puVar27 * 2);
            if (puVar27 < (uint *)0x3) goto LAB_0c934d0e;
            fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (((uint)puStack_1e0 & (uint)puVar27) != 0) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
            if (puVar21 < puVar24) {
              puVar21 = puVar24;
            }
            if (puVar21 != (uint *)0x1) goto LAB_0c933114;
            puVar21 = (uint *)0x2;
LAB_0c934afa:
            fVar36 = (float)FPRoundInt((float)(uint)piVar25[3] / (float)piVar25[4],0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
            puVar23 = puVar21;
            if (((uint *)0x2 < puVar27) && (((uint)((int)puVar27 + -1) & (uint)puVar27) == 0)) {
              if ((uint *)0x1 < puVar24) {
                puVar24 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar24 + -1)) & 0xff));
                if (puVar21 < puVar24) goto LAB_0c934e50;
                goto LAB_0c934e56;
              }
              if (puVar24 <= puVar21) goto LAB_0c934b30;
              puVar23 = (uint *)0x1;
LAB_0c934e5e:
              puStack_1e0 = puVar8;
              puStack_1dc = puVar16;
              puVar9 = (undefined4 *)FUN_0c689664((int)puVar23 * 4);
              iVar32 = *piVar25;
              *piVar25 = (int)puVar9;
              if (iVar32 == 0) {
                piVar25[1] = (int)puVar23;
              }
              else {
                FUN_0c688864(iVar32,piVar25[1] << 2);
                puVar9 = (undefined4 *)*piVar25;
                piVar25[1] = (int)puVar23;
              }
              pbVar30 = (byte *)0x0;
              *puVar9 = 0;
              puVar16 = puStack_1dc;
              puVar8 = puStack_1e0;
              if (puVar23 == (uint *)0x1) {
                piVar18 = (int *)piVar25[2];
                if (piVar18 != (int *)0x0) {
                  puVar21 = (uint *)piVar18[1];
LAB_0c935690:
                  *(undefined4 *)(*piVar25 + ((uint)puVar21 & (uint)pbVar30) * 4) = 0x2013d820;
                  uVar7 = (uint)puVar21 & (uint)pbVar30;
                  piVar28 = (int *)*piVar18;
                  while (piVar11 = piVar28, piVar11 != (int *)0x0) {
                    uVar26 = piVar11[1] & (uint)pbVar30;
                    if (uVar26 != uVar7) {
                      if (*(int *)(*piVar25 + uVar26 * 4) == 0) {
                        *(int **)(*piVar25 + uVar26 * 4) = piVar18;
                      }
                      else {
                        *piVar18 = *piVar11;
                        *piVar11 = **(undefined4 **)(*piVar25 + uVar26 * 4);
                        **(int **)(*piVar25 + uVar26 * 4) = (int)piVar11;
                        piVar11 = piVar18;
                        uVar26 = uVar7;
                      }
                    }
                    uVar7 = uVar26;
                    piVar18 = piVar11;
                    piVar28 = (int *)*piVar11;
                  }
                }
              }
              else {
                iVar32 = 4;
                do {
                  *(undefined4 *)(*piVar25 + iVar32) = 0;
                  iVar32 = iVar32 + 4;
                } while ((int)puVar23 * 4 - iVar32 != 0);
                piVar18 = (int *)piVar25[2];
                if (piVar18 != (int *)0x0) {
                  pbVar30 = (byte *)((int)puVar23 + -1);
                  puVar21 = (uint *)piVar18[1];
                  if (((uint)pbVar30 & (uint)puVar23) == 0) goto LAB_0c935690;
                  if (puVar23 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar23 * ((uint)puVar21 / (uint)puVar23)
                                      );
                  }
                  *(undefined4 *)(*piVar25 + (int)puVar21 * 4) = 0x2013d820;
                  for (piVar28 = (int *)*piVar18; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28)
                  {
                    puVar24 = (uint *)piVar28[1];
                    if (puVar23 <= puVar24) {
                      puVar24 = (uint *)((int)puVar24 -
                                        (int)puVar23 * ((uint)puVar24 / (uint)puVar23));
                    }
                    if (puVar24 != puVar21) {
                      if (*(int *)(*piVar25 + (int)puVar24 * 4) == 0) {
                        *(int **)(*piVar25 + (int)puVar24 * 4) = piVar18;
                      }
                      else {
                        *piVar18 = *piVar28;
                        *piVar28 = **(int **)(*piVar25 + (int)puVar24 * 4);
                        **(undefined4 **)(*piVar25 + (int)puVar24 * 4) = piVar28;
                        piVar28 = piVar18;
                        puVar24 = puVar21;
                      }
                    }
                    piVar18 = piVar28;
                    puVar21 = puVar24;
                  }
                }
              }
              goto LAB_0c933226;
            }
            puStack_1e0 = puVar8;
            puStack_1dc = puVar16;
            puVar24 = (uint *)FUN_0c14b6ec(puVar24);
            puVar16 = puStack_1dc;
            puVar8 = puStack_1e0;
            if (puVar21 < puVar24) {
LAB_0c934e50:
              puVar23 = puVar24;
              if (puVar27 <= puVar24) goto LAB_0c933226;
LAB_0c934e56:
              bVar35 = (uint *)0x3fffffff < puVar23;
              bVar34 = puVar23 == (uint *)0x40000000;
              if (!bVar35) goto LAB_0c934e5e;
              goto LAB_0c9357bc;
            }
LAB_0c934b30:
            if (puVar21 != (uint *)0x0) goto LAB_0c934e56;
            iVar32 = *piVar25;
            *piVar25 = 0;
            if (iVar32 == 0) {
              piVar25[1] = 0;
              iVar32 = 0;
            }
            else {
              puStack_1e0 = puVar8;
              puStack_1dc = puVar16;
              FUN_0c688864(iVar32,piVar25[1] << 2);
              iVar32 = *piVar25;
              piVar25[1] = 0;
              puVar16 = puStack_1dc;
              puVar8 = puStack_1e0;
            }
            puVar27 = (uint *)0x0;
            puVar14 = (uint *)0xffffffff;
            puVar24 = (uint *)puVar16[1];
LAB_0c934b66:
            puVar24 = (uint *)((uint)puVar24 & (uint)puVar14);
            puVar23 = *(uint **)(iVar32 + (int)puVar24 * 4);
            puVar31 = (uint *)0x0;
            if (puVar23 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
            *puVar16 = piVar25[2];
            piVar25[2] = (int)puVar16;
            *(undefined4 *)(*piVar25 + (int)puVar24 * 4) = 0x2013d820;
            if (*puVar16 != 0) {
              puVar23 = *(uint **)(*puVar16 + 4);
              if (puVar31 == (uint *)0x0) {
                puVar23 = (uint *)((uint)puVar23 & (uint)puVar14);
              }
              else if (puVar27 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar27 * ((uint)puVar23 / (uint)puVar27));
              }
              *(uint **)(*piVar25 + (int)puVar23 * 4) = puVar16;
            }
          }
          piVar25[3] = piVar25[3] + 1;
          puVar14 = puStack_1e4;
          puVar31 = puStack_1dc;
joined_r0x0c93492c:
          puVar16 = puVar17;
          puStack_1e4 = puVar8 + 5;
          if (puVar16 == (uint *)0x0) {
            if (puStack_1e4 == &uStack_148) goto LAB_0c9332bc;
            goto LAB_0c93361a;
          }
          bVar34 = puStack_1e4 != &uStack_148;
          puStack_1dc = puStack_1e4;
          puStack_1e4 = puVar14;
        } while (bVar34);
        bVar1 = (byte)puVar16[2];
        puVar23 = (uint *)*puVar16;
        puStack_1dc = puVar31;
        while( true ) {
          puVar17 = puVar23;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar16[4],puVar16[2] & 0xfffffffe);
            FUN_0c688864(puVar16,0x1c);
          }
          else {
            FUN_0c688864(puVar16,0x1c);
          }
          puVar31 = puStack_1dc;
          if (puVar17 == (uint *)0x0) break;
          bVar1 = (byte)puVar17[2];
          puVar23 = (uint *)*puVar17;
          puVar16 = puVar17;
        }
LAB_0c9332bc:
        puStack_1dc = puVar31;
        if ((int)((uint)(byte)puStack_1e8[0xf] << 0x1f) < 0) {
          FUN_0c688864(puStack_1e8[0x11],puStack_1e8[0xf] & 0xfffffffe);
        }
        if ((int)((uint)(byte)puStack_1e8[10] << 0x1f) < 0) {
          FUN_0c688864(puStack_1e8[0xc],puStack_1e8[10] & 0xfffffffe);
        }
        puVar16 = (uint *)((uint)(byte)puStack_1e8[5] << 0x1f);
        if ((int)puVar16 < 0) {
          FUN_0c688864(puStack_1e8[7],puStack_1e8[5] & 0xfffffffe);
        }
        if ((int)((uint)(byte)*puStack_1e8 << 0x1f) < 0) {
          puVar21 = (uint *)0x2013d80c;
          FUN_0c688864(puStack_1e8[2],*puStack_1e8 & 0xfffffffe);
          puVar8 = (uint *)(uint)bRam2013d80c;
          if ((int)puVar8 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
          uStack_148 = *puVar21;
          puStack_144 = (uint *)puVar21[1];
          puStack_140 = (undefined *)puVar21[2];
        }
        else {
          puVar8 = (uint *)(uint)(byte)*_FUN_0c9334a0;
          puVar21 = _FUN_0c9334a0;
          if (-1 < (int)puVar8 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
          puVar23 = (uint *)puVar21[1];
          uVar7 = puVar21[2];
          if (puVar23 < (uint *)0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar23 << 1));
            puVar12 = (undefined *)((int)&uStack_148 + 1);
          }
          else {
            bVar35 = (uint *)0xffffffee < puVar23;
            bVar34 = puVar23 == (uint *)0xffffffef;
            if ((uint *)0xffffffef < puVar23) goto LAB_0c9357bc;
            puVar12 = (undefined *)FUN_0c689664((uint)(puVar23 + 4) & 0xfffffff0);
            uStack_148 = (uint)(puVar23 + 4) & 0xfffffff0 | 1;
            puStack_144 = puVar23;
            puStack_140 = puVar12;
          }
          func_0x0ca00680(puVar12,uVar7,(byte *)((int)puVar23 + 1));
        }
        puVar16 = (uint *)FUN_0c8cb898();
        FUN_0c9305d8(&uStack_148,0x2013d840);
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        }
        puVar8 = (uint *)(uint)(byte)*puVar21;
        if ((int)puVar8 << 0x1f < 0) {
          puVar23 = (uint *)puVar21[1];
          uVar7 = puVar21[2];
          if (puVar23 < (uint *)0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar23 << 1));
            puVar12 = (undefined *)((int)&uStack_148 + 1);
          }
          else {
            bVar35 = (uint *)0xffffffee < puVar23;
            bVar34 = puVar23 == (uint *)0xffffffef;
            if ((uint *)0xffffffef < puVar23) goto LAB_0c9357bc;
            puVar12 = (undefined *)FUN_0c689664((uint)(puVar23 + 4) & 0xfffffff0);
            uStack_148 = (uint)(puVar23 + 4) & 0xfffffff0 | 1;
            puStack_144 = puVar23;
            puStack_140 = puVar12;
          }
          func_0x0ca00680(puVar12,uVar7,(byte *)((int)puVar23 + 1));
        }
        else {
          uStack_148 = *puVar21;
          puStack_144 = (uint *)puVar21[1];
          puStack_140 = (undefined *)puVar21[2];
        }
        uVar10 = FUN_0c8cb898();
        FUN_0c93119c(&uStack_148,0x2013d82c,uVar10);
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        }
        puVar8 = (uint *)(uint)(byte)*puVar21;
        if (-1 < (int)puVar8 << 0x1f) {
          uStack_148 = *puVar21;
          puStack_144 = (uint *)puVar21[1];
          puStack_140 = (undefined *)puVar21[2];
          goto LAB_0c93335a;
        }
        puVar23 = (uint *)puVar21[1];
        uVar7 = puVar21[2];
        if (puVar23 < (uint *)0xb) {
          uStack_148 = CONCAT31(uStack_148._1_3_,(char)((int)puVar23 << 1));
          puVar12 = (undefined *)((int)&uStack_148 + 1);
        }
        else {
          bVar35 = (uint *)0xffffffee < puVar23;
          bVar34 = puVar23 == (uint *)0xffffffef;
          puVar16 = (uint *)((int)puVar8 << 0x1f);
          if ((uint *)0xffffffef < puVar23) goto LAB_0c9357bc;
          puVar12 = (undefined *)FUN_0c689664((uint)(puVar23 + 4) & 0xfffffff0);
          uStack_148 = (uint)(puVar23 + 4) & 0xfffffff0 | 1;
          puStack_144 = puVar23;
          puStack_140 = puVar12;
        }
        func_0x0ca00680(puVar12,uVar7,(byte *)((int)puVar23 + 1));
LAB_0c93335a:
        uVar10 = FUN_0c8cb8ac();
        FUN_0c931d60(&uStack_148,0x2013d818,uVar10);
        if (-1 < (int)(uStack_148 << 0x1f)) {
          return;
        }
        FUN_0c688864(puStack_140,uStack_148 & 0xfffffffe);
        return;
      }
    }
    puStack_1dc = &uStack_148;
LAB_0c9334dc:
    puVar17 = puStack_1dc + 7;
    puVar24 = (uint *)*puStack_1dc;
    puVar23 = puRam2013d830;
    do {
      puVar27 = puVar23;
      puRam2013d830 = puVar23;
      if (puVar23 != (uint *)0x0) {
        pbVar30 = (byte *)((int)puVar23 + -1);
        puVar16 = (uint *)((uint)puVar23 & (uint)pbVar30);
        if (puVar16 == (uint *)0x0) {
          puVar8 = (uint *)((uint)puVar24 & (uint)pbVar30);
        }
        else {
          puVar8 = puVar24;
          if (puVar23 <= puVar24) {
            puVar8 = (uint *)((int)puVar24 - (int)puVar23 * ((uint)puVar24 / (uint)puVar23));
          }
        }
        puVar27 = (uint *)((int)puVar8 << 2);
        if (((int *)puRam2013d82c[(int)puVar8] != (int *)0x0) &&
           (piVar25 = *(int **)puRam2013d82c[(int)puVar8], piVar25 != (int *)0x0)) {
          if (puVar16 == (uint *)0x0) {
            do {
              if (puVar24 == (uint *)piVar25[1]) {
                puVar16 = (uint *)piVar25[2];
                if (puVar24 == puVar16) goto joined_r0x0c933610;
              }
              else {
                puVar16 = (uint *)((uint)piVar25[1] & (uint)pbVar30);
                if (puVar8 != puVar16) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
          else {
            do {
              puVar16 = (uint *)piVar25[1];
              if (puVar24 == puVar16) {
                puVar16 = (uint *)piVar25[2];
                if (puVar24 == puVar16) goto joined_r0x0c933610;
              }
              else {
                if (puVar23 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
                }
                if (puVar8 != puVar16) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
        }
      }
      puVar14 = (uint *)FUN_0c689664(0x24);
      puVar8 = puVar14 + 2;
      if (puVar8 != (uint *)0x0) {
        uVar7 = puVar17[-6];
        puVar14[2] = puVar17[-7];
        uVar26 = puVar17[-5];
        puVar14[3] = uVar7;
        puVar14[4] = uVar26;
        if ((int)((uint)(byte)puVar17[-4] << 0x1f) < 0) {
          puVar16 = (uint *)puVar17[-3];
          puStack_1dc = (uint *)puVar17[-2];
          if (puVar16 < (uint *)0xb) {
            *(byte *)(puVar14 + 5) = (byte)((int)puVar16 << 1);
            pbVar30 = (byte *)((int)puVar14 + 0x15);
            puStack_1e0 = puVar8;
          }
          else {
            bVar35 = (uint *)0xffffffee < puVar16;
            bVar34 = puVar16 == (uint *)0xffffffef;
            puStack_1e8 = puVar8;
            if ((uint *)0xffffffef < puVar16) goto LAB_0c9357bc;
            puStack_1e0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
            puStack_1e4 = puVar16;
            pbVar30 = (byte *)FUN_0c689664(puStack_1e0);
            puStack_1e8[4] = (uint)puStack_1e4;
            puStack_1e8[5] = (uint)pbVar30;
            puStack_1e8[3] = (uint)puStack_1e0 | 1;
            puVar16 = puStack_1e4;
            puStack_1e0 = puStack_1e8;
          }
          func_0x0ca00680(pbVar30,puStack_1dc,(byte *)((int)puVar16 + 1));
          puVar8 = puStack_1e0;
        }
        else {
          uVar7 = puVar17[-3];
          uVar26 = puVar17[-2];
          puVar14[5] = puVar17[-4];
          puVar14[6] = uVar7;
          puVar14[7] = uVar26;
        }
        puVar16 = (uint *)(uint)(byte)puVar17[-1];
        *(byte *)(puVar8 + 6) = (byte)puVar17[-1];
      }
      fVar36 = fRam2013d83c;
      fVar37 = (float)(uRam2013d838 + 1);
      fVar38 = (float)puVar23 * fRam2013d83c;
      puVar14[1] = (uint)puVar24;
      *puVar14 = 0;
      if (fVar37 == fVar38 || fVar37 < fVar38 != (NAN(fVar37) || NAN(fVar38))) {
        puVar31 = puRam2013d82c;
        if (puVar23 == (uint *)0x0) {
          puVar8 = (uint *)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        puVar9 = *(undefined4 **)((int)puVar31 + (int)puVar27);
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        puVar24 = puVar14;
        *puVar14 = (uint)puRam2013d834;
        puRam2013d834 = puVar24;
        pbVar30 = (byte *)((int)puVar31 + (int)puVar27);
        pbVar30[0] = 0x34;
        puVar24 = puRam2013d82c;
        pbVar30[1] = 0xd8;
        pbVar30[2] = 0x13;
        pbVar30[3] = 0x20;
        if (*puVar14 != 0) {
          puVar16 = *(uint **)(*puVar14 + 4);
          if (((uint)puVar23 & (uint)((int)puVar23 + -1)) == 0) {
            puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar23 + -1));
          }
          else if (puVar23 <= puVar16) {
            puVar16 = (uint *)((int)puVar16 - (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
          }
          puRam2013d82c[(int)puVar16] = (uint)puVar14;
          puVar16 = puVar24;
        }
      }
      else {
        puVar8 = (uint *)((int)puVar23 * 2);
        if (puVar23 < (uint *)0x3) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        else if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
LAB_0c933996:
        fVar36 = (float)FPRoundInt(fVar37 / fVar36,0x20,1,0);
        puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar27 < puVar8) {
          puVar27 = puVar8;
        }
        if (puVar27 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2013d830) {
            puVar27 = (uint *)0x2;
            goto LAB_0c933ef4;
          }
          puVar16 = (uint *)FUN_0c689664(8);
          if (puRam2013d82c != (uint *)0x0) {
            puVar27 = (uint *)0x2;
            puVar23 = puRam2013d82c;
            puRam2013d82c = puVar16;
            goto LAB_0c9339de;
          }
          puRam2013d82c = puVar16;
          *puVar16 = 0;
          puVar27 = (uint *)0x2;
          puRam2013d830 = (uint *)0x2;
LAB_0c9339f8:
          iVar32 = 4;
          do {
            puVar16 = puRam2013d82c;
            pbVar30 = (byte *)((int)puRam2013d82c + iVar32);
            pbVar30[0] = 0;
            puVar23 = puRam2013d834;
            pbVar30[1] = 0;
            pbVar30[2] = 0;
            pbVar30[3] = 0;
            iVar32 = iVar32 + 4;
          } while (iVar32 != (int)puVar27 * 4);
          if (puRam2013d834 != (uint *)0x0) {
            puVar16 = (uint *)((int)puVar27 + -1);
            puVar8 = (uint *)puRam2013d834[1];
            if (((uint)puVar16 & (uint)puVar27) != 0) {
              if (puVar27 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar27 * ((uint)puVar8 / (uint)puVar27));
              }
              puVar16 = (uint *)0x2013d834;
              puRam2013d82c[(int)puVar8] = 0x2013d834;
              puVar31 = (uint *)*puVar23;
joined_r0x0c933a30:
              if (puVar31 != (uint *)0x0) {
                do {
                  puVar33 = puRam2013d82c;
                  puVar20 = (uint *)puVar31[1];
                  if (puVar27 <= puVar20) {
                    puVar16 = (uint *)((uint)puVar20 / (uint)puVar27);
                    puVar20 = (uint *)((int)puVar20 - (int)puVar27 * (int)puVar16);
                  }
                  if (puVar20 != puVar8) {
                    if (puRam2013d82c[(int)puVar20] != 0) goto code_r0x0c933a40;
                    puRam2013d82c[(int)puVar20] = (uint)puVar23;
                    puVar16 = puVar33;
                  }
                  puVar33 = (uint *)*puVar31;
                  puVar8 = puVar20;
                  puVar23 = puVar31;
                  puVar31 = puVar33;
                  if (puVar33 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            puVar23 = puRam2013d834;
            puRam2013d82c[(uint)puVar8 & (uint)puVar16] = 0x2013d834;
            uVar7 = (uint)puVar8 & (uint)puVar16;
            puVar8 = (uint *)*puVar23;
            while (puVar27 = puVar8, puVar27 != (uint *)0x0) {
              uVar26 = puVar27[1] & (uint)puVar16;
              if (uVar26 != uVar7) {
                if (puRam2013d82c[uVar26] == 0) {
                  puRam2013d82c[uVar26] = (uint)puVar23;
                }
                else {
                  *puVar23 = *puVar27;
                  *puVar27 = *(uint *)puRam2013d82c[uVar26];
                  *(uint **)puRam2013d82c[uVar26] = puVar27;
                  uVar26 = uVar7;
                  puVar27 = puVar23;
                }
              }
              uVar7 = uVar26;
              puVar23 = puVar27;
              puVar8 = (uint *)*puVar27;
            }
          }
        }
        else {
          puVar8 = (uint *)((int)puVar27 + -1);
          if (((uint)puVar8 & (uint)puVar27) != 0) {
            puVar27 = (uint *)FUN_0c14b6ec(puVar27);
          }
          if (puRam2013d830 < puVar27) {
            bVar35 = (uint *)0x3fffffff < puVar27;
            bVar34 = puVar27 == (uint *)0x40000000;
            puVar23 = puRam2013d830;
            if (bVar35) goto LAB_0c9357bc;
            puVar16 = (uint *)FUN_0c689664((int)puVar27 << 2);
            bVar34 = puRam2013d82c != (uint *)0x0;
            puVar23 = puRam2013d82c;
            puRam2013d82c = puVar16;
            if (bVar34) {
LAB_0c9339de:
              FUN_0c688864(puVar23,(int)puRam2013d830 << 2);
            }
            puVar16 = (uint *)0x0;
            puRam2013d830 = puVar27;
            *puRam2013d82c = 0;
            if (puVar27 != (uint *)0x1) goto LAB_0c9339f8;
            if (puRam2013d834 != (uint *)0x0) {
              puVar16 = (uint *)0x0;
              puVar8 = (uint *)puRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            puVar8 = puVar27;
            puVar23 = puRam2013d830;
            if (puVar8 < puRam2013d830) {
              fVar36 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              puVar27 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((puRam2013d830 < (uint *)0x3) ||
                 (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) != 0)) {
                puVar27 = (uint *)FUN_0c14b6ec();
                if (puVar8 < puVar27) {
LAB_0c93400e:
                  puVar8 = puVar27;
                  if (puVar23 <= puVar27) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  puVar27 = puRam2013d82c;
                  if (puVar8 == (uint *)0x0) {
                    if (puRam2013d82c == (uint *)0x0) {
                      puVar31 = (uint *)0x0;
                      puRam2013d82c = puVar8;
                    }
                    else {
                      puRam2013d82c = puVar8;
                      FUN_0c688864(puVar27,(int)puRam2013d830 << 2);
                      puVar31 = puRam2013d82c;
                    }
                    puVar23 = (uint *)0x0;
                    puVar27 = (uint *)((int)puVar24 << 2);
                    puRam2013d830 = puVar8;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar35 = (uint *)0x3fffffff < puVar8;
                bVar34 = puVar8 == (uint *)0x40000000;
                if (bVar35) goto LAB_0c9357bc;
              }
              else {
                if ((uint *)0x1 < puVar27) {
                  puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar27 + -1)));
                  puVar27 = (uint *)(1 << ((uint)puVar16 & 0xff));
                  if (puVar8 < puVar27) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (puVar27 <= puVar8) goto LAB_0c9346e0;
                puVar8 = (uint *)0x1;
              }
              puStack_1dc = puVar8;
              puVar23 = (uint *)FUN_0c689664((int)puVar8 * 4);
              puVar16 = puRam2013d82c;
              bVar34 = puRam2013d82c != (uint *)0x0;
              puRam2013d82c = puVar23;
              if (bVar34) {
                FUN_0c688864(puVar16,(int)puRam2013d830 << 2);
              }
              puVar16 = (uint *)0x0;
              puRam2013d830 = puStack_1dc;
              *puRam2013d82c = 0;
              if (puStack_1dc == (uint *)0x1) {
                if (puRam2013d834 != (uint *)0x0) {
                  puVar23 = (uint *)puRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar32 = 4;
                do {
                  pbVar30 = (byte *)((int)puRam2013d82c + iVar32);
                  pbVar30[0] = 0;
                  puVar27 = puRam2013d834;
                  puVar31 = puRam2013d82c;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar32 = iVar32 + 4;
                } while ((int)puVar8 * 4 - iVar32 != 0);
                if (puRam2013d834 != (uint *)0x0) {
                  puVar16 = (uint *)((int)puStack_1dc + -1);
                  puVar23 = (uint *)puRam2013d834[1];
                  if (((uint)puVar16 & (uint)puStack_1dc) != 0) {
                    if (puStack_1dc <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 -
                                        (int)puStack_1dc * ((uint)puVar23 / (uint)puStack_1dc));
                    }
                    puRam2013d82c[(int)puVar23] = 0x2013d834;
                    puVar8 = (uint *)*puVar27;
                    puVar16 = puVar31;
joined_r0x0c933fae:
                    if (puVar8 != (uint *)0x0) {
                      do {
                        puVar16 = (uint *)puVar8[1];
                        if (puStack_1dc <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puStack_1dc * ((uint)puVar16 / (uint)puStack_1dc));
                        }
                        if (puVar16 != puVar23) {
                          if (puRam2013d82c[(int)puVar16] != 0) goto code_r0x0c933fc6;
                          puRam2013d82c[(int)puVar16] = (uint)puVar27;
                        }
                        puVar31 = (uint *)*puVar8;
                        puVar27 = puVar8;
                        puVar8 = puVar31;
                        puVar23 = puVar16;
                        if (puVar31 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  puVar8 = puRam2013d834;
                  puRam2013d82c[(uint)puVar23 & (uint)puVar16] = 0x2013d834;
                  uVar7 = (uint)puVar23 & (uint)puVar16;
                  puVar23 = (uint *)*puVar8;
                  while (puVar27 = puVar23, puVar27 != (uint *)0x0) {
                    uVar26 = puVar27[1] & (uint)puVar16;
                    if (uVar26 != uVar7) {
                      if (puRam2013d82c[uVar26] == 0) {
                        puRam2013d82c[uVar26] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar27;
                        *puVar27 = *(uint *)puRam2013d82c[uVar26];
                        *(uint **)puRam2013d82c[uVar26] = puVar27;
                        puVar27 = puVar8;
                        uVar26 = uVar7;
                      }
                    }
                    uVar7 = uVar26;
                    puVar8 = puVar27;
                    puVar23 = (uint *)*puVar27;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        puVar23 = puRam2013d830;
        puVar31 = puRam2013d82c;
        if (((uint)((int)puRam2013d830 + -1) & (uint)puRam2013d830) == 0) {
          puVar24 = (uint *)((uint)puVar24 & (uint)((int)puRam2013d830 + -1));
LAB_0c933c68:
          puVar27 = (uint *)((int)puVar24 << 2);
          goto LAB_0c9335c6;
        }
        if (puVar24 < puRam2013d830) goto LAB_0c933c68;
        iVar32 = (int)puVar24 - (int)puRam2013d830 * ((uint)puVar24 / (uint)puRam2013d830);
        puVar27 = (uint *)(iVar32 * 4);
        puVar9 = (undefined4 *)puRam2013d82c[iVar32];
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        puVar16 = (uint *)*puVar9;
        *puVar14 = (uint)puVar16;
        *puVar9 = puVar14;
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (puVar17 == &uStack_30) goto LAB_0c932e06;
      puVar17 = puVar17 + 7;
      puVar24 = (uint *)puVar17[-7];
      puVar23 = puRam2013d830;
    } while( true );
  }
  fVar36 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  puVar23 = (uint *)((uint)(0.0 < fVar36) * (int)fVar36);
  if (puVar23 < (uint *)0x2) {
    puVar16 = (uint *)FUN_0c689664(8);
    if (puRam2013d840 != (uint *)0x0) {
      puVar23 = (uint *)0x2;
      puVar17 = puRam2013d840;
      puRam2013d840 = puVar16;
LAB_0c9340a0:
      FUN_0c688864(puVar17,(int)puRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    puRam2013d840 = puVar16;
    *puVar16 = 0;
    puVar23 = (uint *)0x2;
    puRam2013d844 = (uint *)0x2;
LAB_0c9340bc:
    iVar32 = 4;
    do {
      pbVar30 = (byte *)((int)puRam2013d840 + iVar32);
      pbVar30[0] = 0;
      puVar16 = puRam2013d848;
      pbVar30[1] = 0;
      pbVar30[2] = 0;
      pbVar30[3] = 0;
      iVar32 = iVar32 + 4;
    } while ((int)puVar23 * 4 - iVar32 != 0);
    if (puRam2013d848 != (uint *)0x0) {
      pbVar30 = (byte *)((int)puVar23 + -1);
      puVar17 = (uint *)puRam2013d848[1];
      if (((uint)pbVar30 & (uint)puVar23) != 0) {
        if (puVar23 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
        }
        puRam2013d840[(int)puVar17] = 0x2013d848;
        puVar24 = (uint *)*puVar16;
joined_r0x0c9340f6:
        if (puVar24 != (uint *)0x0) {
          do {
            puVar8 = puVar24;
            puVar27 = (uint *)puVar8[1];
            if (puVar23 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar23 * ((uint)puVar27 / (uint)puVar23));
            }
            if (puVar27 != puVar17) {
              if (puRam2013d840[(int)puVar27] != 0) goto code_r0x0c934108;
              puRam2013d840[(int)puVar27] = (uint)puVar16;
            }
            puVar24 = (uint *)*puVar8;
            puVar16 = puVar8;
            puVar17 = puVar27;
            if ((uint *)*puVar8 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      puVar16 = puRam2013d848;
      puRam2013d840[(uint)pbVar30 & (uint)puVar17] = 0x2013d848;
      uVar7 = (uint)pbVar30 & (uint)puVar17;
      puVar23 = (uint *)*puVar16;
      while (puVar17 = puVar23, puVar17 != (uint *)0x0) {
        uVar26 = puVar17[1] & (uint)pbVar30;
        if (uVar26 != uVar7) {
          if (puRam2013d840[uVar26] == 0) {
            puRam2013d840[uVar26] = (uint)puVar16;
          }
          else {
            *puVar16 = *puVar17;
            *puVar17 = *(uint *)puRam2013d840[uVar26];
            *(uint **)puRam2013d840[uVar26] = puVar17;
            puVar17 = puVar16;
            uVar26 = uVar7;
          }
        }
        uVar7 = uVar26;
        puVar16 = puVar17;
        puVar23 = (uint *)*puVar17;
      }
    }
    goto LAB_0c934148;
  }
  if (puVar23 == (uint *)0x0) {
    puVar23 = (uint *)0x1;
  }
  puVar8 = (uint *)((int)puVar23 + -1);
  if (((uint)puVar8 & (uint)puVar23) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar35 = (uint *)0x3fffffff < puVar23;
  bVar34 = puVar23 == (uint *)0x40000000;
  if (!bVar35) {
    puVar16 = (uint *)FUN_0c689664((int)puVar23 << 2);
    bVar34 = puRam2013d840 != (uint *)0x0;
    puVar17 = puRam2013d840;
    puRam2013d840 = puVar16;
    if (bVar34) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar30 = (byte *)0x0;
    puRam2013d844 = puVar23;
    *puRam2013d840 = 0;
    if (puVar23 != (uint *)0x1) goto LAB_0c9340bc;
    if (puRam2013d848 == (uint *)0x0) goto LAB_0c934148;
    puVar17 = (uint *)puRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar10 = 0xc9357c1;
  heapcheck();
  iVar32 = iRam0000001f;
  puVar27 = puRam0000001b;
  puVar24 = puRam00000017;
  puVar17 = puRam00000013;
  piVar25 = &iStack_1f8;
  if (bVar35 && !bVar34) {
LAB_0c93582c:
    puVar16[(int)puVar8] = (uint)puVar21;
  }
  else {
    bVar34 = false;
    pbVar30 = extraout_r1;
    piVar18 = &iStack_1f8;
    if (bVar35) {
LAB_0c935808:
      puVar17 = puVar23;
      if (!bVar35 || bVar34) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar16 * (int)pbVar30);
      }
    }
    else {
      uVar7 = 0x13;
      if (bVar35) goto LAB_0c93585c;
      uStack_1fc = uVar10;
      puStack_200 = (undefined1 *)&iStack_1f8;
      puStack_204 = puVar23;
      puStack_208 = puVar21;
      piVar25 = (int *)auStack_220;
      piVar18 = (int *)auStack_220;
      uStack_20c = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_21c = puVar17;
      puStack_218 = puRam00000017;
      puRam00000017 = (uint *)0x0;
      puStack_214 = puRam0000001b;
      puRam0000001b = (uint *)0x0;
      iStack_210 = iVar32;
      if (iVar32 == 0) goto LAB_0c935832;
      pbVar30 = (byte *)((int)puVar24 + -1);
      puVar8 = (uint *)puVar27[1];
      if (((uint)puVar24 & (uint)pbVar30) != 0) {
        bVar35 = puVar8 <= puVar24;
        bVar34 = puVar24 == puVar8;
        puVar16 = puVar24;
        puVar23 = puVar17;
        piVar18 = (int *)auStack_220;
        if (!bVar35 || bVar34) {
          pbVar30 = (byte *)((uint)puVar8 / (uint)puVar24);
          piVar18 = (int *)auStack_220;
        }
        goto LAB_0c935808;
      }
      puVar8 = (uint *)((uint)puVar8 & (uint)pbVar30);
    }
    puVar17[(int)puVar8] = (uint)((int)piVar18 + 0xc);
    piVar25 = piVar18;
    if (iRam0000001f != 0) {
      puVar8 = (uint *)puRam0000001b[1];
      puVar21 = (uint *)0x1b;
      puVar16 = puRam00000013;
      if (((uint)puRam00000017 & (uint)((int)puRam00000017 + -1)) == 0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)((int)puRam00000017 + -1));
      }
      else if (puRam00000017 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puRam00000017 * ((uint)puVar8 / (uint)puRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  puVar27 = *(uint **)((int)piVar25 + 0xc);
LAB_0c935832:
  if (puVar27 != (uint *)0x0) {
    puVar23 = (uint *)*puVar27;
    bVar1 = (byte)puVar27[5];
    puVar21 = puVar27;
    piVar29 = piVar25;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar30 = (byte *)puVar21[5];
        uVar7 = puVar21[7];
LAB_0c93585c:
        FUN_0c688864(uVar7,(uint)pbVar30 & 0xfffffffe);
        FUN_0c688864(puVar21,0x24);
        puVar21 = puVar23;
        piVar25 = piVar29;
      }
      else {
        FUN_0c688864(puVar21,0x24);
        puVar21 = puVar23;
        piVar25 = piVar29;
      }
      if (puVar21 == (uint *)0x0) break;
      puVar23 = (uint *)*puVar21;
      bVar1 = (byte)puVar21[5];
      piVar29 = piVar25;
    }
  }
  iVar32 = *(int *)((int)piVar25 + 4);
  *(undefined4 *)((int)piVar25 + 4) = 0;
  if (iVar32 != 0) {
    FUN_0c688864(iVar32,*(int *)((int)piVar25 + 8) << 2);
  }
  return;
joined_r0x0c9334d0:
  if (puVar17 == puStack_1e8) goto LAB_0c932b98;
LAB_0c9333ec:
  puVar17 = puVar17 + 7;
  puVar23 = (uint *)puVar17[-7];
  puVar21 = puRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *puVar24 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar14];
  *(uint **)puRam2013d840[(int)puVar14] = puVar16;
  puVar8 = (uint *)*puVar24;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *puVar8 = *puVar16;
  *puVar16 = *(uint *)puRam2013d840[(int)puVar31];
  *(uint **)puRam2013d840[(int)puVar31] = puVar16;
  puVar24 = (uint *)*puVar8;
  puVar16 = puVar8;
  goto joined_r0x0c933b86;
code_r0x0c934108:
  *puVar16 = *puVar8;
  *puVar8 = *(uint *)puRam2013d840[(int)puVar27];
  *(uint **)puRam2013d840[(int)puVar27] = puVar8;
  puVar24 = (uint *)*puVar16;
  goto joined_r0x0c9340f6;
code_r0x0c9349fa:
  *puVar16 = *puVar31;
  *puVar31 = *(uint *)puRam2013d82c[(int)puVar33];
  *(uint **)puRam2013d82c[(int)puVar33] = puVar31;
  puVar14 = (uint *)*puVar16;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *puVar27 = *puVar8;
  *puVar8 = *(uint *)puRam2013d82c[(int)puVar16];
  puVar16 = (uint *)puRam2013d82c[(int)puVar16];
  *puVar16 = (uint)puVar8;
  puVar8 = (uint *)*puVar27;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *puVar23 = *puVar31;
  *puVar31 = *(uint *)puRam2013d82c[(int)puVar20];
  puVar16 = puRam2013d82c;
  *(uint **)puRam2013d82c[(int)puVar20] = puVar31;
  puVar31 = (uint *)*puVar23;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar18 = *piVar28;
  *piVar28 = **(int **)(*piVar25 + (int)puVar24 * 4);
  **(undefined4 **)(*piVar25 + (int)puVar24 * 4) = piVar28;
  piVar28 = (int *)*piVar18;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar28 = *piVar13;
  *piVar13 = **(int **)(*piVar25 + (int)puVar17 * 4);
  **(undefined4 **)(*piVar25 + (int)puVar17 * 4) = piVar13;
  piVar11 = (int *)*piVar28;
  goto joined_r0x0c9338de;
}


