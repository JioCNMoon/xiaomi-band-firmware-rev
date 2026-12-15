// FUN_0c4ae896 @ 0xc4ae896  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4ae896(void)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  undefined1 uVar14;
  byte bVar15;
  int *piVar16;
  uint *puVar17;
  int in_r3;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  uint *puVar23;
  uint unaff_r4;
  uint *puVar24;
  int *unaff_r5;
  int unaff_r6;
  uint *puVar25;
  int unaff_r7;
  int *unaff_r8;
  uint uVar26;
  uint uVar27;
  uint unaff_r10;
  uint unaff_r11;
  int *piVar28;
  byte *pbVar29;
  undefined4 uVar30;
  bool bVar31;
  bool bVar32;
  float in_s13;
  float fVar33;
  uint uVar34;
  float in_s15;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  char *pcStack_220;
  uint uStack_218;
  char cStack_20d;
  char acStack_20c [8];
  undefined4 uStack_204;
  uint uStack_200;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int aiStack_1f0 [19];
  uint auStack_1a4 [11];
  undefined4 *puStack_178;
  undefined4 uStack_170;
  uint *puStack_16c;
  undefined4 uStack_168;
  uint **ppuStack_164;
  uint *puStack_160;
  uint *puStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  uint *puStack_150;
  uint *puStack_14c;
  uint *puStack_148;
  uint uStack_144;
  undefined1 auStack_140 [4];
  uint *puStack_13c;
  uint *puStack_138;
  uint *puStack_134;
  uint *puStack_130;
  uint *puStack_12c;
  uint uStack_128;
  byte bStack_124;
  undefined1 uStack_123;
  undefined2 uStack_122;
  undefined4 uStack_120;
  undefined1 auStack_11c [4];
  uint *puStack_118;
  uint *puStack_114;
  undefined1 auStack_110 [4];
  uint *puStack_10c;
  uint *puStack_108;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  byte bStack_d4;
  undefined1 auStack_d0 [4];
  uint *puStack_cc;
  uint *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  uint uStack_8c;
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
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  uint uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (in_r3 != 0) {
    unaff_r10 = unaff_r10 + 1;
  }
  fVar33 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  uVar34 = (uint)(0.0 < fVar33) * (int)fVar33;
  if (uVar34 < unaff_r10) {
    uVar34 = unaff_r10;
  }
  if (uVar34 == 1) {
    uVar26 = unaff_r8[1];
    if (1 < uVar26) {
      uVar34 = 2;
      goto LAB_0c4ae754;
    }
    puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar3 = *unaff_r8;
    *unaff_r8 = (int)puVar2;
    if (iVar3 != 0) {
      uVar34 = 2;
LAB_0c4ae612:
      FUN_0c9c1eac(iVar3,unaff_r8[1] << 2);
      puVar2 = (undefined4 *)*unaff_r8;
      goto LAB_0c4ae620;
    }
    uVar34 = 2;
    *puVar2 = 0;
    unaff_r8[1] = 2;
LAB_0c4ae634:
    iVar3 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar2 + iVar3) = 0;
      iVar3 = iVar3 + 4;
      if (uVar34 * 4 == iVar3) break;
      puVar2 = (undefined4 *)*unaff_r8;
    }
    piVar9 = (int *)unaff_r8[2];
    if (piVar9 != (int *)0x0) {
      uVar26 = uVar34 - 1;
      uVar4 = piVar9[1];
      if ((uVar26 & uVar34) != 0) {
        if (uVar34 <= uVar4) {
          uVar4 = uVar4 - uVar34 * (uVar4 / uVar34);
        }
        *(int **)(*unaff_r8 + uVar4 * 4) = unaff_r8 + 2;
        piVar28 = (int *)*piVar9;
joined_r0x0c4ae680:
        if (piVar28 != (int *)0x0) {
          do {
            uVar26 = piVar28[1];
            if (uVar34 <= uVar26) {
              uVar26 = uVar26 - uVar34 * (uVar26 / uVar34);
            }
            if (uVar26 != uVar4) {
              if (*(int *)(*unaff_r8 + uVar26 * 4) != 0) goto code_r0x0c4ae696;
              *(int **)(*unaff_r8 + uVar26 * 4) = piVar9;
            }
            piVar11 = (int *)*piVar28;
            uVar4 = uVar26;
            piVar9 = piVar28;
            piVar28 = piVar11;
            if (piVar11 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c4ae6d4;
      }
LAB_0c4ae93a:
      uVar4 = uVar4 & uVar26;
      *(int **)(*unaff_r8 + uVar4 * 4) = unaff_r8 + 2;
      piVar28 = (int *)*piVar9;
joined_r0x0c4ae94c:
      if (piVar28 != (int *)0x0) {
        do {
          uVar34 = uVar26 & piVar28[1];
          if (uVar34 != uVar4) {
            if (*(int *)(*unaff_r8 + uVar34 * 4) != 0) goto code_r0x0c4ae964;
            *(int **)(*unaff_r8 + uVar34 * 4) = piVar9;
          }
          piVar11 = (int *)*piVar28;
          uVar4 = uVar34;
          piVar9 = piVar28;
          piVar28 = piVar11;
          if (piVar11 == (int *)0x0) break;
        } while( true );
      }
    }
    goto LAB_0c4ae6d4;
  }
  if ((uVar34 - 1 & uVar34) != 0) {
    uVar34 = FUN_0c9b1a94(uVar34);
  }
  uVar26 = unaff_r8[1];
  if (uVar26 < uVar34) {
    if (uVar34 < 0x40000000) {
      puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar34 << 2);
      iVar3 = *unaff_r8;
      *unaff_r8 = (int)puVar2;
      if (iVar3 != 0) goto LAB_0c4ae612;
LAB_0c4ae620:
      uVar26 = 0;
      unaff_r8[1] = uVar34;
      *puVar2 = 0;
      if (uVar34 != 1) {
        puVar2 = (undefined4 *)*unaff_r8;
        goto LAB_0c4ae634;
      }
      piVar9 = (int *)unaff_r8[2];
      if (piVar9 != (int *)0x0) {
        uVar4 = piVar9[1];
        goto LAB_0c4ae93a;
      }
      goto LAB_0c4ae6d4;
    }
LAB_0c4aeaa0:
    uVar30 = 0xc4aeaa5;
    FUN_0ca47fd4();
    puVar23 = puRam20103eac;
    uStack_4 = uVar30;
    uStack_8 = unaff_r11;
    uStack_c = uVar34;
    puVar17 = (uint *)0x0;
    uStack_b4 = 0xf0;
    auStack_d0 = (undefined1  [4])0x114;
    uStack_b0 = 0xc4ad6b5;
    uStack_7c = 0x125;
    uStack_78 = 0xc4ad6c5;
    uStack_b8 = 2;
    uStack_74 = 0xc4ad71d;
    uStack_70 = 0;
    uStack_9c = 2;
    uStack_5c = 0xc4ad755;
    uStack_80 = 2;
    puStack_58 = &UNK_0c4b1349;
    uStack_54 = 0;
    uStack_64 = 2;
    uStack_48 = 2;
    uStack_40 = 0xc4ad769;
    uStack_2c = 2;
    puVar5 = (uint *)0x20103ea8;
    puStack_3c = &UNK_0c4b1609;
    uStack_38 = 0;
    puStack_cc = (uint *)0xc4ad699;
    uStack_44 = 0x127;
    puStack_c8 = (uint *)0xc4ad6d5;
    uStack_c4 = 0;
    uStack_98 = 0xc4;
    uStack_ac = 0xc4ad6f9;
    uStack_a8 = 0;
    uStack_8c = 0;
    uStack_60 = 0x126;
    uStack_94 = 0xc4ad741;
    puStack_90 = &UNK_0c4b18c9;
    if (puRam20103eac != (uint *)0x0) {
      do {
        puRam20103ea8[(int)puVar17] = 0;
        puVar10 = puRam20103eb0;
        puVar17 = (uint *)((int)puVar17 + 1);
      } while (puVar23 != puVar17);
      puRam20103eb0 = (uint *)0x0;
      uRam20103eb4 = 0;
      if (puVar10 != (uint *)0x0) {
        puVar23 = &uStack_b4;
        puVar17 = puVar10;
        do {
          puVar25 = puVar17 + 2;
          puVar17[2] = puVar23[-7];
          puVar17[3] = puVar23[-6];
          puVar17[4] = puVar23[-5];
          puStack_12c = puVar23;
          FUN_0c9c2ef4(puVar17 + 5,puVar23 + -4);
          puVar6 = (uint *)*puVar25;
          *(byte *)(puVar17 + 8) = (byte)puVar23[-1];
          puVar8 = (uint *)*puVar17;
          puVar17[1] = (uint)puVar6;
          if (puRam20103eac == (uint *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam20103eb4 + 1) / fRam20103eb8,0x20,1,0);
            puVar25 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar25 < (uint *)0x2) {
              puVar10 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103ea8 != (uint *)0x0) {
                puVar25 = (uint *)0x2;
                puVar6 = puRam20103ea8;
                puRam20103ea8 = puVar10;
                goto LAB_0c4b013e;
              }
              puVar25 = (uint *)0x2;
              puRam20103ea8 = puVar10;
              *puVar10 = 0;
              puRam20103eac = (uint *)0x2;
LAB_0c4b015a:
              iVar3 = 4;
              do {
                pbVar29 = (byte *)((int)puRam20103ea8 + iVar3);
                pbVar29[0] = 0;
                puVar10 = puRam20103eb0;
                pbVar29[1] = 0;
                pbVar29[2] = 0;
                pbVar29[3] = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)puVar25 * 4);
              if (puRam20103eb0 != (uint *)0x0) {
                pbVar29 = (byte *)((int)puVar25 + -1);
                puVar6 = (uint *)puRam20103eb0[1];
                if (((uint)pbVar29 & (uint)puVar25) != 0) {
                  if (puVar25 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar25 * ((uint)puVar6 / (uint)puVar25));
                  }
                  puRam20103ea8[(int)puVar6] = 0x20103eb0;
                  puVar12 = (uint *)*puVar10;
joined_r0x0c4b0198:
                  if (puVar12 != (uint *)0x0) {
                    do {
                      puVar19 = (uint *)puVar12[1];
                      if (puVar25 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar25 * ((uint)puVar19 / (uint)puVar25));
                      }
                      if (puVar19 != puVar6) {
                        if (puRam20103ea8[(int)puVar19] != 0) goto code_r0x0c4b01aa;
                        puRam20103ea8[(int)puVar19] = (uint)puVar10;
                      }
                      puVar18 = (uint *)*puVar12;
                      puVar6 = puVar19;
                      puVar10 = puVar12;
                      puVar12 = puVar18;
                      if (puVar18 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4b01ea;
                }
                goto LAB_0c4b0624;
              }
            }
            else {
              if (puVar25 == (uint *)0x0) {
                puVar25 = (uint *)0x1;
              }
              if (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0) goto LAB_0c4b03d0;
LAB_0c4b0124:
              puVar6 = puRam20103eac;
              if ((uint *)0x3fffffff < puVar25) goto LAB_0c4b1070;
              puVar10 = (uint *)FUN_0c9c1e5c((int)puVar25 << 2);
              bVar32 = puRam20103ea8 != (uint *)0x0;
              puVar6 = puRam20103ea8;
              puRam20103ea8 = puVar10;
              if (bVar32) {
LAB_0c4b013e:
                FUN_0c9c1eac(puVar6,(int)puRam20103eac << 2);
              }
              puRam20103eac = puVar25;
              *puRam20103ea8 = 0;
              if (puVar25 != (uint *)0x1) goto LAB_0c4b015a;
              if (puRam20103eb0 == (uint *)0x0) goto LAB_0c4b01ea;
              pbVar29 = (byte *)0x0;
              puVar6 = (uint *)puRam20103eb0[1];
LAB_0c4b0624:
              puVar10 = puRam20103eb0;
              puRam20103ea8[(uint)puVar6 & (uint)pbVar29] = 0x20103eb0;
              uVar34 = (uint)puVar6 & (uint)pbVar29;
              puVar6 = (uint *)*puVar10;
              while (puVar25 = puVar6, puVar25 != (uint *)0x0) {
                uVar26 = puVar25[1] & (uint)pbVar29;
                if (uVar26 != uVar34) {
                  if (puRam20103ea8[uVar26] == 0) {
                    puRam20103ea8[uVar26] = (uint)puVar10;
                  }
                  else {
                    *puVar10 = *puVar25;
                    *puVar25 = *(uint *)puRam20103ea8[uVar26];
                    *(uint **)puRam20103ea8[uVar26] = puVar25;
                    uVar26 = uVar34;
                    puVar25 = puVar10;
                  }
                }
                uVar34 = uVar26;
                puVar10 = puVar25;
                puVar6 = (uint *)*puVar25;
              }
            }
LAB_0c4b01ea:
            pbVar29 = (byte *)((int)puRam20103eac + -1);
            puVar6 = (uint *)puVar17[1];
            puVar12 = (uint *)((uint)puRam20103eac & (uint)pbVar29);
LAB_0c4b01fa:
            puVar19 = puRam20103eac;
            puVar10 = puRam20103ea8;
            if (puVar12 == (uint *)0x0) goto LAB_0c4b0304;
            if (puRam20103eac <= puVar6) {
              puVar6 = (uint *)((int)puVar6 -
                               (int)puRam20103eac * ((uint)puVar6 / (uint)puRam20103eac));
            }
            puVar25 = (uint *)puRam20103ea8[(int)puVar6];
            if (puVar25 != (uint *)0x0) goto LAB_0c4b0214;
LAB_0c4b0312:
            *puVar17 = (uint)puRam20103eb0;
            puRam20103eb0 = puVar17;
            puRam20103ea8[(int)puVar6] = 0x20103eb0;
            if (*puVar17 != 0) {
              puVar6 = *(uint **)(*puVar17 + 4);
              if (puVar12 == (uint *)0x0) {
                puVar6 = (uint *)((uint)puVar6 & (uint)pbVar29);
              }
              else if (puVar19 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar19 * ((uint)puVar6 / (uint)puVar19));
              }
              puRam20103ea8[(int)puVar6] = (uint)puVar17;
            }
          }
          else {
            pbVar29 = (byte *)((int)puRam20103eac + -1);
            puVar12 = (uint *)((uint)puRam20103eac & (uint)pbVar29);
            puVar10 = puRam20103ea8;
            if (puVar12 == (uint *)0x0) {
              puStack_130 = (uint *)((uint)puVar6 & (uint)pbVar29);
LAB_0c4aebc4:
              piVar9 = (int *)puRam20103ea8[(int)puStack_130];
              if (piVar9 == (int *)0x0) goto LAB_0c4b0378;
LAB_0c4aebd2:
              puVar19 = puStack_130;
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c4b0378;
              if (puVar12 == (uint *)0x0) {
                do {
                  while (puVar6 != (uint *)piVar9[1]) {
                    if ((puStack_130 != (uint *)((uint)pbVar29 & (uint)piVar9[1])) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c4b0404;
                  }
                  puVar10 = (uint *)0x0;
                  if (piVar9[2] == *puVar25) goto LAB_0c4aec12;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
LAB_0c4b0404:
                puVar10 = (uint *)0x0;
              }
              else {
                puStack_130 = puVar12;
                do {
                  puVar18 = (uint *)piVar9[1];
                  if (puVar6 == puVar18) {
                    if (*puVar25 == piVar9[2]) goto LAB_0c4aec12;
                  }
                  else {
                    if (puRam20103eac <= puVar18) {
                      puVar10 = (uint *)((uint)puVar18 / (uint)puRam20103eac);
                      puVar18 = (uint *)((int)puVar18 - (int)puRam20103eac * (int)puVar10);
                    }
                    if (puVar19 != puVar18) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              fVar35 = (float)(uRam20103eb4 + 1);
              fVar33 = (float)puRam20103eac * fRam20103eb8;
              if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33)))
              goto LAB_0c4b025e;
              puVar12 = (uint *)((uint)puRam20103eac & (uint)pbVar29);
              goto LAB_0c4b01fa;
            }
            if (puVar6 < puRam20103eac) {
              puStack_130 = puVar6;
              goto LAB_0c4aebc4;
            }
            puStack_130 = (uint *)((int)puVar6 -
                                  (int)puRam20103eac * ((uint)puVar6 / (uint)puRam20103eac));
            piVar9 = (int *)puRam20103ea8[(int)puStack_130];
            if (piVar9 != (int *)0x0) goto LAB_0c4aebd2;
LAB_0c4b0378:
            fVar35 = (float)(uRam20103eb4 + 1);
            if (-1 < (int)((uint)((float)puRam20103eac * fRam20103eb8 < fVar35) << 0x1f))
            goto LAB_0c4b01fa;
LAB_0c4b025e:
            puVar6 = (uint *)((int)puRam20103eac * 2);
            if (puRam20103eac < (uint *)0x3) {
              fVar33 = (float)FPRoundInt(fVar35 / fRam20103eb8,0x20,1,0);
              puVar25 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar25 < (uint *)((int)puVar6 + 1)) {
                puVar25 = (uint *)((int)puVar6 + 1);
              }
              if (((uint)((int)puVar25 + -1) & (uint)puVar25) == 0) goto LAB_0c4b0124;
LAB_0c4b03d0:
              puVar25 = (uint *)FUN_0c9b1a94(puVar25);
LAB_0c4b0292:
              if (puRam20103eac < puVar25) goto LAB_0c4b0124;
              if (puVar25 < puRam20103eac) goto LAB_0c4b029a;
              goto LAB_0c4b01ea;
            }
            fVar33 = (float)FPRoundInt(fVar35 / fRam20103eb8,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar12 != (uint *)0x0) {
              puVar6 = (uint *)((int)puVar6 + 1);
            }
            puVar25 = puVar6;
            if (puVar6 < puVar19) {
              puVar25 = puVar19;
            }
            if (puVar25 != (uint *)0x1) {
              if (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0) goto LAB_0c4b03d0;
              goto LAB_0c4b0292;
            }
            puVar25 = (uint *)0x2;
LAB_0c4b029a:
            puVar6 = puRam20103eac;
            fVar33 = (float)FPRoundInt((float)uRam20103eb4 / fRam20103eb8,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            puVar10 = puVar25;
            if (((uint *)0x2 < puRam20103eac) &&
               (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) == 0)) {
              if ((uint *)0x1 < puVar12) {
                puVar12 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar12 + -1)) & 0xff));
                if (puVar25 < puVar12) goto LAB_0c4b054a;
                goto LAB_0c4b0550;
              }
              if (puVar12 <= puVar25) goto LAB_0c4b02d0;
              puVar10 = (uint *)0x1;
LAB_0c4b0558:
              puVar25 = (uint *)FUN_0c9c1e5c((int)puVar10 * 4);
              puVar6 = puRam20103ea8;
              bVar32 = puRam20103ea8 != (uint *)0x0;
              puRam20103ea8 = puVar25;
              if (bVar32) {
                FUN_0c9c1eac(puVar6,(int)puRam20103eac << 2);
              }
              pbVar29 = (byte *)0x0;
              puRam20103eac = puVar10;
              *puRam20103ea8 = 0;
              if (puVar10 == (uint *)0x1) {
                if (puRam20103eb0 != (uint *)0x0) {
                  puVar6 = (uint *)puRam20103eb0[1];
LAB_0c4b0e82:
                  puVar10 = puRam20103eb0;
                  puRam20103ea8[(uint)puVar6 & (uint)pbVar29] = 0x20103eb0;
                  uVar34 = (uint)puVar6 & (uint)pbVar29;
                  puVar6 = (uint *)*puVar10;
                  while (puVar25 = puVar6, puVar25 != (uint *)0x0) {
                    uVar26 = puVar25[1] & (uint)pbVar29;
                    if (uVar26 != uVar34) {
                      if (puRam20103ea8[uVar26] == 0) {
                        puRam20103ea8[uVar26] = (uint)puVar10;
                      }
                      else {
                        *puVar10 = *puVar25;
                        *puVar25 = *(uint *)puRam20103ea8[uVar26];
                        *(uint **)puRam20103ea8[uVar26] = puVar25;
                        uVar26 = uVar34;
                        puVar25 = puVar10;
                      }
                    }
                    uVar34 = uVar26;
                    puVar10 = puVar25;
                    puVar6 = (uint *)*puVar25;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  pbVar29 = (byte *)((int)puRam20103ea8 + iVar3);
                  pbVar29[0] = 0;
                  puVar25 = puRam20103eb0;
                  pbVar29[1] = 0;
                  pbVar29[2] = 0;
                  pbVar29[3] = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar10 * 4 != iVar3);
                if (puRam20103eb0 != (uint *)0x0) {
                  pbVar29 = (byte *)((int)puVar10 + -1);
                  puVar6 = (uint *)puRam20103eb0[1];
                  if (((uint)pbVar29 & (uint)puVar10) == 0) goto LAB_0c4b0e82;
                  if (puVar10 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                  }
                  puRam20103ea8[(int)puVar6] = 0x20103eb0;
LAB_0c4b05c6:
                  puVar19 = puVar25;
                  puVar12 = puVar6;
                  puVar25 = (uint *)*puVar19;
                  if (puVar25 != (uint *)0x0) {
                    while( true ) {
                      puVar6 = (uint *)puVar25[1];
                      if (puVar10 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                      }
                      if (puVar6 == puVar12) goto LAB_0c4b05c6;
                      if (puRam20103ea8[(int)puVar6] == 0) break;
                      *puVar19 = *puVar25;
                      *puVar25 = *(uint *)puRam20103ea8[(int)puVar6];
                      *(uint **)puRam20103ea8[(int)puVar6] = puVar25;
                      puVar25 = (uint *)*puVar19;
                      if (puVar25 == (uint *)0x0) goto LAB_0c4b01ea;
                    }
                    puRam20103ea8[(int)puVar6] = (uint)puVar19;
                    goto LAB_0c4b05c6;
                  }
                }
              }
              goto LAB_0c4b01ea;
            }
            puVar12 = (uint *)FUN_0c9b1a94();
            if (puVar25 < puVar12) {
LAB_0c4b054a:
              puVar10 = puVar12;
              if (puVar6 <= puVar12) goto LAB_0c4b01ea;
LAB_0c4b0550:
              if (puVar10 < (uint *)0x40000000) goto LAB_0c4b0558;
              goto LAB_0c4b1070;
            }
LAB_0c4b02d0:
            puVar12 = puRam20103ea8;
            if (puVar25 != (uint *)0x0) goto LAB_0c4b0550;
            if (puRam20103ea8 == (uint *)0x0) {
              puVar10 = (uint *)0x0;
              puRam20103ea8 = puVar25;
            }
            else {
              puRam20103ea8 = puVar25;
              FUN_0c9c1eac(puVar12,(int)puRam20103eac << 2);
              puVar10 = puRam20103ea8;
            }
            pbVar29 = (byte *)0xffffffff;
            puVar6 = (uint *)puVar17[1];
            puVar19 = (uint *)0x0;
            puRam20103eac = puVar25;
LAB_0c4b0304:
            puVar6 = (uint *)((uint)puVar6 & (uint)pbVar29);
            puVar25 = (uint *)puVar10[(int)puVar6];
            puVar12 = (uint *)0x0;
            if (puVar25 == (uint *)0x0) goto LAB_0c4b0312;
LAB_0c4b0214:
            *puVar17 = *puVar25;
            *puVar25 = (uint)puVar17;
          }
          uRam20103eb4 = uRam20103eb4 + 1;
LAB_0c4aec12:
          if (puVar8 == (uint *)0x0) goto LAB_0c4aec5e;
          puVar23 = puVar23 + 7;
          puVar17 = puVar8;
        } while (puVar23 != &uStack_c);
        bVar15 = (byte)puVar8[5];
        puVar10 = puVar8;
        puVar23 = (uint *)*puVar8;
        while( true ) {
          if ((int)((uint)bVar15 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar10[7],puVar10[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar10,0x24);
          }
          else {
            FUN_0c9c1eac(puVar10,0x24);
          }
          if (puVar23 == (uint *)0x0) break;
          bVar15 = (byte)puVar23[5];
          puVar10 = puVar23;
          puVar23 = (uint *)*puVar23;
        }
LAB_0c4aec5e:
        if (puStack_12c != &uStack_28) goto LAB_0c4af132;
LAB_0c4aec6a:
        if ((int)(uStack_38 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
        }
        if ((int)(uStack_54 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
        }
        if ((int)(uStack_70 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
        }
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
        }
        if ((int)(uStack_a8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
        }
        if ((int)(uStack_c4 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
        }
        puVar23 = puRam20103ec0;
        puVar8 = (uint *)0x0;
        uStack_123 = 0;
        uStack_128 = CONCAT31((int3)uRam2cbe42a0,8);
        bStack_124 = (byte)((uint)uRam2cbe42a0 >> 0x18);
        uStack_fc = uStack_128;
        uStack_f8 = CONCAT22(uStack_122,(ushort)bStack_124);
        uStack_f4 = uStack_120;
        puVar17 = (uint *)0x20103ebc;
        puVar25 = &uStack_e0;
        bStack_d4 = 2;
        uStack_ec = 0x70;
        uStack_e8 = 0xc4ad911;
        uStack_e0 = uStack_128;
        uStack_dc = CONCAT22(uStack_122,(ushort)bStack_124);
        uStack_d8 = uStack_120;
        uStack_e4 = 0xc4b1075;
        if (puRam20103ec0 == (uint *)0x0) {
LAB_0c4af288:
          puVar10 = (uint *)auStack_d0;
          puVar8 = (uint *)0x70;
          puStack_12c = puVar10;
          puVar6 = puRam20103ec0;
joined_r0x0c4af29a:
          puVar23 = puVar6;
          puRam20103ec0 = puVar6;
          if (puVar6 != (uint *)0x0) {
            pbVar29 = (byte *)((int)puVar6 + -1);
            if (((uint)puVar6 & (uint)pbVar29) == 0) {
              puVar5 = (uint *)((uint)puVar8 & (uint)pbVar29);
            }
            else {
              puVar5 = puVar8;
              if (puVar6 <= puVar8) {
                puVar5 = (uint *)((int)puVar8 - (int)puVar6 * ((uint)puVar8 / (uint)puVar6));
              }
            }
            puVar12 = (uint *)((int)puVar5 << 2);
            puVar23 = puVar12;
            if (((int *)puRam20103ebc[(int)puVar5] != (int *)0x0) &&
               (piVar9 = *(int **)puRam20103ebc[(int)puVar5], piVar9 != (int *)0x0)) {
              if (((uint)puVar6 & (uint)pbVar29) == 0) {
                do {
                  if (puVar8 == (uint *)piVar9[1]) {
                    if (puVar8 == (uint *)piVar9[2]) goto joined_r0x0c4af3ba;
                  }
                  else if (puVar5 != (uint *)((uint)piVar9[1] & (uint)pbVar29)) break;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar19 = (uint *)piVar9[1];
                  if (puVar8 == puVar19) {
                    if (puVar8 == (uint *)piVar9[2]) goto joined_r0x0c4af3ba;
                  }
                  else {
                    if (puVar6 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 - (int)puVar6 * ((uint)puVar19 / (uint)puVar6)
                                        );
                    }
                    if (puVar5 != puVar19) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
            }
          }
          puVar25 = (uint *)FUN_0c9c1e5c(0x24);
          puVar12 = puVar25 + 2;
          puVar5 = puVar10;
          if (puVar12 != (uint *)0x0) {
            uVar34 = puVar10[-6];
            puVar25[2] = puVar10[-7];
            uVar26 = puVar10[-5];
            puVar25[3] = uVar34;
            puVar25[4] = uVar26;
            if ((int)((uint)(byte)puVar10[-4] << 0x1f) < 0) {
              puVar19 = (uint *)puVar10[-3];
              puStack_130 = (uint *)puVar10[-2];
              if (puVar19 < (uint *)0xb) {
                *(byte *)(puVar25 + 5) = (byte)((int)puVar19 << 1);
                pbVar29 = (byte *)((int)puVar25 + 0x15);
                puStack_134 = puVar12;
              }
              else {
                puStack_13c = puVar12;
                if ((uint *)0xffffffef < puVar19) goto LAB_0c4b1070;
                puStack_134 = (uint *)((uint)(puVar19 + 4) & 0xfffffff0);
                puStack_138 = puVar19;
                pbVar29 = (byte *)FUN_0c9c1e5c(puStack_134);
                puStack_13c[4] = (uint)puStack_138;
                puStack_13c[5] = (uint)pbVar29;
                puStack_13c[3] = (uint)puStack_134 | 1;
                puVar19 = puStack_138;
                puStack_134 = puStack_13c;
              }
              func_0x0c595c58(pbVar29,puStack_130,(byte *)((int)puVar19 + 1));
              puVar12 = puStack_134;
            }
            else {
              uVar34 = puVar10[-3];
              uVar26 = puVar10[-2];
              puVar25[5] = puVar10[-4];
              puVar25[6] = uVar34;
              puVar25[7] = uVar26;
            }
            *(byte *)(puVar12 + 6) = (byte)puVar10[-1];
          }
          fVar33 = fRam20103ecc;
          fVar36 = (float)(uRam20103ec8 + 1);
          fVar35 = (float)puVar6 * fRam20103ecc;
          puVar25[1] = (uint)puVar8;
          *puVar25 = 0;
          if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
            puVar19 = puRam20103ebc;
            puVar12 = puVar23;
            if (puVar6 == (uint *)0x0) {
              puVar12 = (uint *)0x1;
              goto LAB_0c4af3da;
            }
LAB_0c4af374:
            puVar5 = *(uint **)((int)puVar19 + (int)puVar12);
            if (puVar5 != (uint *)0x0) goto LAB_0c4af37e;
LAB_0c4af4fe:
            puVar5 = puVar25;
            *puVar25 = (uint)puRam20103ec4;
            puRam20103ec4 = puVar5;
            pbVar29 = (byte *)((int)puVar19 + (int)puVar12);
            pbVar29[0] = 0xc4;
            pbVar29[1] = 0x3e;
            pbVar29[2] = 0x10;
            pbVar29[3] = 0x20;
            if (*puVar25 != 0) {
              puVar5 = *(uint **)(*puVar25 + 4);
              if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
                puVar5 = (uint *)((uint)puVar5 & (uint)((int)puVar6 + -1));
              }
              else if (puVar6 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
              }
              puRam20103ebc[(int)puVar5] = (uint)puVar25;
            }
          }
          else {
            puVar12 = (uint *)((int)puVar6 * 2);
            if (puVar6 < (uint *)0x3) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
            else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
LAB_0c4af3da:
            fVar33 = (float)FPRoundInt(fVar36 / fVar33,0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar23 < puVar12) {
              puVar23 = puVar12;
            }
            if (puVar23 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103ec0) {
                puVar23 = (uint *)0x2;
                goto LAB_0c4af7ee;
              }
              puVar5 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103ebc != (uint *)0x0) {
                puVar23 = (uint *)0x2;
                puVar6 = puRam20103ebc;
                puRam20103ebc = puVar5;
                goto LAB_0c4af428;
              }
              puRam20103ebc = puVar5;
              *puVar5 = 0;
              puVar23 = (uint *)0x2;
              puRam20103ec0 = (uint *)0x2;
LAB_0c4af446:
              iVar3 = 4;
              do {
                pbVar29 = (byte *)((int)puRam20103ebc + iVar3);
                pbVar29[0] = 0;
                puVar5 = puRam20103ec4;
                pbVar29[1] = 0;
                pbVar29[2] = 0;
                pbVar29[3] = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)puVar23 * 4);
              if (puRam20103ec4 != (uint *)0x0) {
                pbVar29 = (byte *)((int)puVar23 + -1);
                puVar6 = (uint *)puRam20103ec4[1];
                if (((uint)pbVar29 & (uint)puVar23) != 0) {
                  if (puVar23 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar23 * ((uint)puVar6 / (uint)puVar23));
                  }
                  puRam20103ebc[(int)puVar6] = 0x20103ec4;
                  puVar12 = (uint *)*puVar5;
joined_r0x0c4af484:
                  if (puVar12 != (uint *)0x0) {
                    do {
                      puVar19 = puVar12;
                      puVar18 = (uint *)puVar19[1];
                      if (puVar23 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puVar23 * ((uint)puVar18 / (uint)puVar23));
                      }
                      if (puVar18 != puVar6) {
                        if (puRam20103ebc[(int)puVar18] != 0) goto code_r0x0c4af496;
                        puRam20103ebc[(int)puVar18] = (uint)puVar5;
                      }
                      puVar12 = (uint *)*puVar19;
                      puVar5 = puVar19;
                      puVar6 = puVar18;
                      if ((uint *)*puVar19 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4af4d6;
                }
LAB_0c4afd06:
                puVar5 = puRam20103ec4;
                puRam20103ebc[(uint)puVar6 & (uint)pbVar29] = 0x20103ec4;
                uVar34 = (uint)puVar6 & (uint)pbVar29;
                puVar23 = (uint *)*puVar5;
                while (puVar6 = puVar23, puVar6 != (uint *)0x0) {
                  uVar26 = puVar6[1] & (uint)pbVar29;
                  if (uVar34 != uVar26) {
                    if (puRam20103ebc[uVar26] == 0) {
                      puRam20103ebc[uVar26] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar6;
                      *puVar6 = *(uint *)puRam20103ebc[uVar26];
                      *(uint **)puRam20103ebc[uVar26] = puVar6;
                      puVar6 = puVar5;
                      uVar26 = uVar34;
                    }
                  }
                  uVar34 = uVar26;
                  puVar5 = puVar6;
                  puVar23 = (uint *)*puVar6;
                }
              }
            }
            else {
              if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
                puVar23 = (uint *)FUN_0c9b1a94(puVar23);
              }
              if (puRam20103ec0 < puVar23) {
                puVar6 = puRam20103ec0;
                if ((uint *)0x3fffffff < puVar23) goto LAB_0c4b1070;
                puVar5 = (uint *)FUN_0c9c1e5c((int)puVar23 << 2);
                bVar32 = puRam20103ebc != (uint *)0x0;
                puVar6 = puRam20103ebc;
                puRam20103ebc = puVar5;
                if (bVar32) {
LAB_0c4af428:
                  FUN_0c9c1eac(puVar6,(int)puRam20103ec0 << 2);
                }
                puRam20103ec0 = puVar23;
                *puRam20103ebc = 0;
                if (puVar23 != (uint *)0x1) goto LAB_0c4af446;
                if (puRam20103ec4 != (uint *)0x0) {
                  pbVar29 = (byte *)0x0;
                  puVar6 = (uint *)puRam20103ec4[1];
                  goto LAB_0c4afd06;
                }
              }
              else {
LAB_0c4af7ee:
                puVar6 = puRam20103ec0;
                if (puVar23 < puRam20103ec0) {
                  fVar33 = (float)FPRoundInt((float)uRam20103ec8 / fRam20103ecc,0x20,1,0);
                  puVar19 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  puVar12 = puVar23;
                  if ((puRam20103ec0 < (uint *)0x3) ||
                     (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) != 0)) {
                    puVar19 = (uint *)FUN_0c9b1a94();
                    if (puVar23 < puVar19) {
LAB_0c4af926:
                      puVar12 = puVar19;
                      if (puVar6 <= puVar19) goto LAB_0c4af4d6;
                    }
                    else {
LAB_0c4afe84:
                      puVar19 = puRam20103ebc;
                      if (puVar23 == (uint *)0x0) {
                        if (puRam20103ebc == (uint *)0x0) {
                          puVar19 = (uint *)0x0;
                          puRam20103ebc = puVar23;
                        }
                        else {
                          puRam20103ebc = puVar23;
                          FUN_0c9c1eac(puVar19,(int)puRam20103ec0 << 2);
                          puVar19 = puRam20103ebc;
                        }
                        puVar6 = (uint *)0x0;
                        puVar12 = (uint *)((int)puVar8 << 2);
                        puRam20103ec0 = puVar23;
                        goto LAB_0c4af374;
                      }
                    }
LAB_0c4af836:
                    if ((uint *)0x3fffffff < puVar12) goto LAB_0c4b1070;
                  }
                  else {
                    if ((uint *)0x1 < puVar19) {
                      puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff))
                      ;
                      if (puVar23 < puVar19) goto LAB_0c4af926;
                      goto LAB_0c4af836;
                    }
                    if (puVar19 <= puVar23) goto LAB_0c4afe84;
                    puVar12 = (uint *)0x1;
                  }
                  puStack_130 = puVar12;
                  puVar23 = (uint *)FUN_0c9c1e5c((int)puVar12 * 4);
                  puVar5 = puRam20103ebc;
                  bVar32 = puRam20103ebc != (uint *)0x0;
                  puRam20103ebc = puVar23;
                  if (bVar32) {
                    FUN_0c9c1eac(puVar5,(int)puRam20103ec0 << 2);
                  }
                  pbVar29 = (byte *)0x0;
                  puRam20103ec0 = puStack_130;
                  *puRam20103ebc = 0;
                  if (puStack_130 == (uint *)0x1) {
                    if (puRam20103ec4 != (uint *)0x0) {
                      puVar5 = (uint *)puRam20103ec4[1];
                      goto LAB_0c4b0da6;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      pbVar29 = (byte *)((int)puRam20103ebc + iVar3);
                      pbVar29[0] = 0;
                      puVar23 = puRam20103ec4;
                      pbVar29[1] = 0;
                      pbVar29[2] = 0;
                      pbVar29[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)puVar12 * 4 - iVar3 != 0);
                    if (puRam20103ec4 != (uint *)0x0) {
                      pbVar29 = (byte *)((int)puStack_130 + -1);
                      puVar5 = (uint *)puRam20103ec4[1];
                      if (((uint)pbVar29 & (uint)puStack_130) != 0) {
                        if (puStack_130 <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puStack_130 * ((uint)puVar5 / (uint)puStack_130));
                        }
                        puRam20103ebc[(int)puVar5] = 0x20103ec4;
                        puVar6 = (uint *)*puVar23;
joined_r0x0c4af8ba:
                        if (puVar6 != (uint *)0x0) {
                          do {
                            puVar12 = puVar6;
                            puVar19 = (uint *)puVar12[1];
                            if (puStack_130 <= puVar19) {
                              puVar19 = (uint *)((int)puVar19 -
                                                (int)puStack_130 *
                                                ((uint)puVar19 / (uint)puStack_130));
                            }
                            if (puVar19 != puVar5) {
                              if (puRam20103ebc[(int)puVar19] != 0) goto code_r0x0c4af8da;
                              puRam20103ebc[(int)puVar19] = (uint)puVar23;
                            }
                            puVar6 = (uint *)*puVar12;
                            puVar23 = puVar12;
                            puVar5 = puVar19;
                            if ((uint *)*puVar12 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c4af4d6;
                      }
LAB_0c4b0da6:
                      puVar23 = puRam20103ec4;
                      puRam20103ebc[(uint)puVar5 & (uint)pbVar29] = 0x20103ec4;
                      uVar34 = (uint)puVar5 & (uint)pbVar29;
                      puVar5 = (uint *)*puVar23;
                      while (puVar6 = puVar5, puVar6 != (uint *)0x0) {
                        uVar26 = puVar6[1] & (uint)pbVar29;
                        if (uVar26 != uVar34) {
                          if (puRam20103ebc[uVar26] == 0) {
                            puRam20103ebc[uVar26] = (uint)puVar23;
                          }
                          else {
                            *puVar23 = *puVar6;
                            *puVar6 = *(uint *)puRam20103ebc[uVar26];
                            *(uint **)puRam20103ebc[uVar26] = puVar6;
                            puVar6 = puVar23;
                            uVar26 = uVar34;
                          }
                        }
                        uVar34 = uVar26;
                        puVar23 = puVar6;
                        puVar5 = (uint *)*puVar6;
                      }
                    }
                  }
                }
              }
            }
LAB_0c4af4d6:
            puVar6 = puRam20103ec0;
            puVar19 = puRam20103ebc;
            if (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) == 0) {
              puVar8 = (uint *)((uint)puVar8 & (uint)((int)puRam20103ec0 + -1));
LAB_0c4af692:
              puVar12 = (uint *)((int)puVar8 << 2);
              goto LAB_0c4af374;
            }
            if (puVar8 < puRam20103ec0) goto LAB_0c4af692;
            iVar3 = (int)puVar8 - (int)puRam20103ec0 * ((uint)puVar8 / (uint)puRam20103ec0);
            puVar12 = (uint *)(iVar3 * 4);
            puVar5 = (uint *)puRam20103ebc[iVar3];
            if (puVar5 == (uint *)0x0) goto LAB_0c4af4fe;
LAB_0c4af37e:
            *puVar25 = *puVar5;
            *puVar5 = (uint)puVar25;
          }
          puVar5 = puVar10 + 7;
          uRam20103ec8 = uRam20103ec8 + 1;
          if (puVar10 != puStack_12c) goto LAB_0c4af2ee;
          goto LAB_0c4aee20;
        }
        do {
          puRam20103ebc[(int)puVar8] = 0;
          puVar6 = puRam20103ec4;
          puVar8 = (uint *)((int)puVar8 + 1);
        } while (puVar23 != puVar8);
        puRam20103ec4 = (uint *)0x0;
        uRam20103ec8 = 0;
        if (puVar6 == (uint *)0x0) goto LAB_0c4af288;
        puVar6[2] = 0x70;
        puVar6[3] = 0xc4ad911;
        puVar6[4] = 0xc4b1075;
        FUN_0c9c2ef4(puVar6 + 5,puVar25);
        *(byte *)(puVar6 + 8) = bStack_d4;
        puVar23 = (uint *)puVar6[2];
        puVar25 = (uint *)*puVar6;
        puVar6[1] = (uint)puVar23;
        if (puRam20103ec0 != (uint *)0x0) {
          pbVar29 = (byte *)((int)puRam20103ec0 + -1);
          puVar8 = (uint *)((uint)puRam20103ec0 & (uint)pbVar29);
          if (puVar8 == (uint *)0x0) {
            puVar19 = (uint *)((uint)puVar23 & (uint)pbVar29);
          }
          else {
            puVar19 = puVar23;
            if (puRam20103ec0 <= puVar23) {
              puVar19 = (uint *)((int)puVar23 -
                                (int)puRam20103ec0 * ((uint)puVar23 / (uint)puRam20103ec0));
            }
          }
          puVar10 = puRam20103ebc;
          if (((int *)puRam20103ebc[(int)puVar19] == (int *)0x0) ||
             (piVar9 = *(int **)puRam20103ebc[(int)puVar19], piVar9 == (int *)0x0)) {
            fVar35 = (float)(uRam20103ec8 + 1);
            fVar33 = (float)puRam20103ec0 * fRam20103ecc;
            if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33)))
            goto LAB_0c4afaa6;
LAB_0c4afa52:
            puVar12 = puRam20103ec0;
            puVar10 = puRam20103ebc;
            if (puVar8 == (uint *)0x0) goto LAB_0c4afb50;
            if (puRam20103ec0 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 -
                                (int)puRam20103ec0 * ((uint)puVar23 / (uint)puRam20103ec0));
            }
            puVar19 = (uint *)puRam20103ebc[(int)puVar23];
            if (puVar19 != (uint *)0x0) goto LAB_0c4afa6a;
LAB_0c4afb5c:
            *puVar6 = (uint)puRam20103ec4;
            puRam20103ec4 = puVar6;
            puRam20103ebc[(int)puVar23] = 0x20103ec4;
            if (*puVar6 != 0) {
              puVar23 = *(uint **)(*puVar6 + 4);
              if (puVar8 == (uint *)0x0) {
                puVar23 = (uint *)((uint)puVar23 & (uint)pbVar29);
              }
              else if (puVar12 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar12 * ((uint)puVar23 / (uint)puVar12));
              }
              puRam20103ebc[(int)puVar23] = (uint)puVar6;
            }
          }
          else {
            puVar12 = puRam20103ec0;
            if (puVar8 == (uint *)0x0) {
              do {
                while (puVar23 != (uint *)piVar9[1]) {
                  if ((puVar19 != (uint *)((uint)pbVar29 & (uint)piVar9[1])) ||
                     (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c4afdf2;
                }
                puVar10 = (uint *)0x0;
                if (piVar9[2] == puVar6[2]) goto LAB_0c4aede2;
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
LAB_0c4afdf2:
              puVar10 = (uint *)0x0;
            }
            else {
              do {
                puVar18 = (uint *)piVar9[1];
                puVar5 = puVar8;
                if (puVar23 == puVar18) {
                  if (puVar6[2] == piVar9[2]) goto LAB_0c4aede2;
                }
                else {
                  if (puRam20103ec0 <= puVar18) {
                    puVar10 = (uint *)((uint)puVar18 / (uint)puRam20103ec0);
                    puVar18 = (uint *)((int)puVar18 - (int)puRam20103ec0 * (int)puVar10);
                  }
                  if (puVar19 != puVar18) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            fVar35 = (float)(uRam20103ec8 + 1);
            fVar33 = (float)puRam20103ec0 * fRam20103ecc;
            if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
              puVar8 = (uint *)((uint)puRam20103ec0 & (uint)pbVar29);
              goto LAB_0c4afa52;
            }
LAB_0c4afaa6:
            puVar23 = (uint *)((int)puRam20103ec0 * 2);
            if (puRam20103ec0 < (uint *)0x3) {
              fVar33 = (float)FPRoundInt(fVar35 / fRam20103ecc,0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar8 < (uint *)((int)puVar23 + 1)) {
                puVar8 = (uint *)((int)puVar23 + 1);
              }
              if (((uint)((int)puVar8 + -1) & (uint)puVar8) == 0) goto LAB_0c4af982;
LAB_0c4afada:
              puVar8 = (uint *)FUN_0c9b1a94(puVar8);
LAB_0c4afae6:
              if (puRam20103ec0 < puVar8) goto LAB_0c4af982;
              if (puVar8 < puRam20103ec0) goto LAB_0c4afaee;
              goto LAB_0c4afa44;
            }
            fVar33 = (float)FPRoundInt(fVar35 / fRam20103ecc,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar8 != (uint *)0x0) {
              puVar23 = (uint *)((int)puVar23 + 1);
            }
            puVar8 = puVar23;
            if (puVar23 < puVar12) {
              puVar8 = puVar12;
            }
            if (puVar8 != (uint *)0x1) {
              if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) goto LAB_0c4afada;
              goto LAB_0c4afae6;
            }
            puVar8 = (uint *)0x2;
LAB_0c4afaee:
            puVar23 = puRam20103ec0;
            fVar33 = (float)FPRoundInt((float)uRam20103ec8 / fRam20103ecc,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            puVar10 = puVar8;
            if (((uint *)0x2 < puRam20103ec0) &&
               (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) == 0)) {
              if ((uint *)0x1 < puVar12) {
                puVar12 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar12 + -1)) & 0xff));
                if (puVar8 < puVar12) goto LAB_0c4aff7a;
                goto LAB_0c4aff80;
              }
              if (puVar12 <= puVar8) goto LAB_0c4afb1e;
              puVar10 = (uint *)0x1;
LAB_0c4aff88:
              puVar8 = (uint *)FUN_0c9c1e5c((int)puVar10 * 4);
              puVar23 = puRam20103ebc;
              bVar32 = puRam20103ebc != (uint *)0x0;
              puRam20103ebc = puVar8;
              if (bVar32) {
                FUN_0c9c1eac(puVar23,(int)puRam20103ec0 << 2);
              }
              pbVar29 = (byte *)0x0;
              puRam20103ec0 = puVar10;
              *puRam20103ebc = 0;
              if (puVar10 == (uint *)0x1) {
                if (puRam20103ec4 != (uint *)0x0) {
                  puVar23 = (uint *)puRam20103ec4[1];
LAB_0c4b0f12:
                  puVar10 = puRam20103ec4;
                  puRam20103ebc[(uint)puVar23 & (uint)pbVar29] = 0x20103ec4;
                  uVar34 = (uint)puVar23 & (uint)pbVar29;
                  puVar23 = (uint *)*puVar10;
                  while (puVar8 = puVar23, puVar8 != (uint *)0x0) {
                    uVar26 = puVar8[1] & (uint)pbVar29;
                    if (uVar26 != uVar34) {
                      if (puRam20103ebc[uVar26] == 0) {
                        puRam20103ebc[uVar26] = (uint)puVar10;
                      }
                      else {
                        *puVar10 = *puVar8;
                        *puVar8 = *(uint *)puRam20103ebc[uVar26];
                        *(uint **)puRam20103ebc[uVar26] = puVar8;
                        puVar8 = puVar10;
                        uVar26 = uVar34;
                      }
                    }
                    uVar34 = uVar26;
                    puVar10 = puVar8;
                    puVar23 = (uint *)*puVar8;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  pbVar29 = (byte *)((int)puRam20103ebc + iVar3);
                  pbVar29[0] = 0;
                  puVar8 = puRam20103ec4;
                  pbVar29[1] = 0;
                  pbVar29[2] = 0;
                  pbVar29[3] = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar10 * 4 != iVar3);
                if (puRam20103ec4 != (uint *)0x0) {
                  pbVar29 = (byte *)((int)puVar10 + -1);
                  puVar23 = (uint *)puRam20103ec4[1];
                  if (((uint)pbVar29 & (uint)puVar10) == 0) goto LAB_0c4b0f12;
                  if (puVar10 <= puVar23) {
                    puVar23 = (uint *)((int)puVar23 - (int)puVar10 * ((uint)puVar23 / (uint)puVar10)
                                      );
                  }
                  puRam20103ebc[(int)puVar23] = 0x20103ec4;
                  puVar12 = (uint *)*puVar8;
                  while (puVar19 = puVar12, puVar19 != (uint *)0x0) {
                    puVar18 = (uint *)puVar19[1];
                    if (puVar10 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar10 * ((uint)puVar18 / (uint)puVar10));
                    }
                    if (puVar18 != puVar23) {
                      if (puRam20103ebc[(int)puVar18] == 0) {
                        puRam20103ebc[(int)puVar18] = (uint)puVar8;
                      }
                      else {
                        *puVar8 = *puVar19;
                        *puVar19 = *(uint *)puRam20103ebc[(int)puVar18];
                        *(uint **)puRam20103ebc[(int)puVar18] = puVar19;
                        puVar19 = puVar8;
                        puVar18 = puVar23;
                      }
                    }
                    puVar23 = puVar18;
                    puVar8 = puVar19;
                    puVar12 = (uint *)*puVar19;
                  }
                }
              }
LAB_0c4afa44:
              pbVar29 = (byte *)((int)puRam20103ec0 + -1);
              puVar23 = (uint *)puVar6[1];
              puVar8 = (uint *)((uint)puRam20103ec0 & (uint)pbVar29);
              goto LAB_0c4afa52;
            }
            puVar12 = (uint *)FUN_0c9b1a94();
            if (puVar8 < puVar12) {
LAB_0c4aff7a:
              puVar10 = puVar12;
              if (puVar23 <= puVar12) goto LAB_0c4afa44;
LAB_0c4aff80:
              if ((uint *)0x3fffffff < puVar10) goto LAB_0c4b1070;
              goto LAB_0c4aff88;
            }
LAB_0c4afb1e:
            puVar12 = puRam20103ebc;
            if (puVar8 != (uint *)0x0) goto LAB_0c4aff80;
            bVar32 = puRam20103ebc != (uint *)0x0;
            puVar10 = puRam20103ebc;
            puRam20103ebc = puVar8;
            if (bVar32) {
              FUN_0c9c1eac(puVar12,(int)puRam20103ec0 << 2);
              puVar10 = puRam20103ebc;
            }
            puVar12 = (uint *)0x0;
            pbVar29 = (byte *)0xffffffff;
            puVar23 = (uint *)puVar6[1];
            puRam20103ec0 = puVar8;
LAB_0c4afb50:
            puVar23 = (uint *)((uint)puVar23 & (uint)pbVar29);
            puVar19 = (uint *)puVar10[(int)puVar23];
            puVar8 = (uint *)0x0;
            if (puVar19 == (uint *)0x0) goto LAB_0c4afb5c;
LAB_0c4afa6a:
            *puVar6 = *puVar19;
            *puVar19 = (uint)puVar6;
          }
          uRam20103ec8 = uRam20103ec8 + 1;
LAB_0c4aede2:
          if (puVar25 != (uint *)0x0) {
            bVar15 = (byte)puVar25[5];
            puVar23 = (uint *)*puVar25;
            while( true ) {
              if ((int)((uint)bVar15 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar25[7],puVar25[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar25,0x24);
              }
              else {
                FUN_0c9c1eac(puVar25,0x24);
              }
              if (puVar23 == (uint *)0x0) break;
              bVar15 = (byte)puVar23[5];
              puVar25 = puVar23;
              puVar23 = (uint *)*puVar23;
            }
          }
LAB_0c4aee20:
          if ((int)(uStack_e0 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_d8,uStack_e0 & 0xfffffffe);
          }
          puVar19 = puRam20103ea4;
          puVar8 = puRam20103ea0;
          puVar6 = (uint *)0x20103e9c;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_d0[0] = (char)((int)puRam20103ea0 << 1);
              puVar23 = (uint *)(auStack_d0 + 1);
            }
            else {
              puVar23 = puRam20103ea4;
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar25 = puRam20103ea0 + 4;
              puVar23 = (uint *)FUN_0c9c1e5c((uint)puVar25 & 0xfffffff0);
              puVar25 = (uint *)((uint)puVar25 & 0xfffffff0 | 1);
              puStack_cc = puVar8;
              auStack_d0 = (undefined1  [4])puVar25;
              puStack_c8 = puVar23;
            }
            func_0x0c595c58(puVar23,puVar19,(byte *)((int)puVar8 + 1));
          }
          else {
            auStack_d0 = (undefined1  [4])puRam20103e9c;
            puStack_cc = puRam20103ea0;
            puStack_c8 = puRam20103ea4;
            puVar19 = puVar12;
          }
          puStack_12c = (uint *)auStack_d0;
          uVar30 = FUN_0c439b3c();
          FUN_0c4ad9bc(puStack_12c,0x20103ea8,uVar30);
          if ((int)auStack_d0 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_c8,(uint)auStack_d0 & 0xfffffffe);
          }
          puVar23 = puRam20103ea4;
          puVar8 = puRam20103ea0;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_d0[0] = (char)((int)puRam20103ea0 << 1);
              puVar25 = (uint *)(auStack_d0 + 1);
            }
            else {
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar12 = puRam20103ea0 + 4;
              puVar25 = (uint *)FUN_0c9c1e5c((uint)puVar12 & 0xfffffff0);
              auStack_d0 = (undefined1  [4])((uint)puVar12 & 0xfffffff0 | 1);
              puStack_cc = puVar8;
              puStack_c8 = puVar25;
            }
            func_0x0c595c58(puVar25,puVar23,(byte *)((int)puVar8 + 1));
          }
          else {
            *puStack_12c = (uint)puRam20103e9c;
            puStack_12c[1] = (uint)puRam20103ea0;
            puStack_12c[2] = (uint)puRam20103ea4;
            puVar23 = puVar19;
          }
          uVar30 = FUN_0c439b3c();
          FUN_0c4ae230(puStack_12c,0x20103ebc,uVar30);
          if ((int)auStack_d0 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_c8,(uint)auStack_d0 & 0xfffffffe);
          }
          puVar25 = puRam20103ea4;
          puVar8 = puRam20103ea0;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_11c[0] = (char)((int)puRam20103ea0 << 1);
              puVar23 = (uint *)(auStack_11c + 1);
            }
            else {
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar17 = puRam20103ea0 + 4;
              puVar23 = (uint *)FUN_0c9c1e5c((uint)puVar17 & 0xfffffff0);
              auStack_11c = (undefined1  [4])((uint)puVar17 & 0xfffffff0 | 1);
              puStack_118 = puVar8;
              puStack_114 = puVar23;
            }
            func_0x0c595c58(puVar23,puVar25,(byte *)((int)puVar8 + 1));
          }
          else {
            auStack_11c = (undefined1  [4])puRam20103e9c;
            puStack_118 = puRam20103ea0;
            puStack_114 = puRam20103ea4;
          }
          puVar25 = (uint *)FUN_0c439b50();
          auVar1 = auStack_11c;
          auStack_110 = auStack_11c;
          puStack_10c = puStack_118;
          puStack_108 = puStack_114;
          auStack_110[0] = auStack_11c[0];
          auStack_11c = (undefined1  [4])0x0;
          bVar32 = ((uint)auVar1 & 1) == 0;
          if (bVar32) {
            auStack_110[0] = auStack_110[0] >> 1;
          }
          puVar17 = puStack_118;
          puVar8 = puStack_114;
          if (bVar32) {
            puVar17 = (uint *)(uint)auStack_110[0];
            puVar8 = (uint *)(auStack_110 + 1);
          }
          puStack_118 = (uint *)0x0;
          puStack_114 = (uint *)0x0;
          puVar23 = puVar17;
          puVar6 = puVar17;
          puVar12 = puVar8;
          if ((uint *)0x3 < puVar17) {
            puVar12 = (uint *)(((uint)(puVar17 + -1) & 0xfffffffc) + 4 + (int)puVar8);
            puVar6 = puVar8;
            do {
              puVar19 = puVar6 + 1;
              puVar23 = (uint *)((int)puVar23 * 0x5bd1e995 ^
                                (*puVar6 * 0x5bd1e995 ^ *puVar6 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
              puVar6 = puVar19;
            } while (puVar19 != puVar12);
            puVar6 = (uint *)((uint)puVar17 & 3);
          }
          if (puVar6 == (uint *)0x2) {
LAB_0c4af276:
            puVar23 = (uint *)((uint)puVar23 ^ (uint)*(byte *)((int)puVar12 + 1) << 8);
LAB_0c4af27c:
            puVar23 = (uint *)(((uint)(byte)*puVar12 ^ (uint)puVar23) * 0x5bd1e995);
          }
          else {
            if (puVar6 == (uint *)0x3) {
              puVar23 = (uint *)((uint)puVar23 ^ (uint)*(byte *)((int)puVar12 + 2) << 0x10);
              goto LAB_0c4af276;
            }
            if (puVar6 == (uint *)0x1) goto LAB_0c4af27c;
          }
          uVar34 = ((uint)puVar23 ^ (uint)puVar23 >> 0xd) * 0x5bd1e995;
          puVar23 = (uint *)puVar25[1];
          puVar6 = (uint *)(uVar34 ^ uVar34 >> 0xf);
          auStack_110 = auVar1;
          if (puVar23 == (uint *)0x0) {
            puStack_12c = (uint *)0x0;
          }
          else {
            puVar5 = (uint *)((int)puVar23 + -1);
            puStack_130 = (uint *)((uint)puVar23 & (uint)puVar5);
            if ((uint *)((uint)puVar23 & (uint)puVar5) == (uint *)0x0) {
              puVar10 = (uint *)((uint)puVar6 & (uint)puVar5);
            }
            else {
              puVar10 = puVar6;
              if (puVar23 <= puVar6) {
                puVar10 = (uint *)((int)puVar6 - (int)puVar23 * ((uint)puVar6 / (uint)puVar23));
              }
            }
            piVar9 = *(int **)(*puVar25 + (int)puVar10 * 4);
            puStack_12c = (uint *)((int)puVar10 << 2);
            if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
              puStack_138 = puVar25;
              do {
                puVar12 = (uint *)piVar9[1];
                if (puVar6 == puVar12) {
LAB_0c4aef82:
                  uVar34 = (uint)*(byte *)(piVar9 + 2);
                  puVar12 = (uint *)(piVar9 + 2);
                  if ((int)(uVar34 << 0x1f) < 0) goto LAB_0c4aef8e;
LAB_0c4b0070:
                  if (puVar17 == (uint *)(uVar34 >> 1)) {
                    if (puVar17 == (uint *)0x0) goto LAB_0c4af02c;
                    pbVar29 = (byte *)((int)puVar8 + -1);
                    puVar25 = puVar12;
                    while( true ) {
                      puVar25 = (uint *)((int)puVar25 + 1);
                      pbVar29 = pbVar29 + 1;
                      if (*(byte *)puVar25 != *pbVar29) break;
                      if ((byte *)((int)puVar12 + ((uVar34 >> 1) - (int)puVar25)) == (byte *)0x0)
                      goto LAB_0c4af02c;
                    }
                  }
                }
                else {
                  puVar25 = puStack_138;
                  if (puStack_130 != (uint *)0x0) {
                    do {
                      if (puVar23 <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)puVar23 * ((uint)puVar12 / (uint)puVar23));
                      }
                      if ((puVar10 != puVar12) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                      goto LAB_0c4aefae;
                      puVar12 = (uint *)piVar9[1];
                    } while (puVar6 != puVar12);
                    goto LAB_0c4aef82;
                  }
                  do {
                    if ((puVar10 != (uint *)((uint)puVar12 & (uint)puVar5)) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c4aefae;
                    puVar12 = (uint *)piVar9[1];
                  } while (puVar6 != puVar12);
                  uVar34 = (uint)*(byte *)(piVar9 + 2);
                  puVar12 = (uint *)(piVar9 + 2);
                  if (-1 < (int)(uVar34 << 0x1f)) goto LAB_0c4b0070;
LAB_0c4aef8e:
                  if (((uint *)puVar12[1] == puVar17) &&
                     (puStack_134 = puVar8, iVar3 = FUN_0ca4ed90(puVar12[2],puVar8,puVar17),
                     puVar8 = puStack_134, iVar3 == 0)) goto LAB_0c4af02c;
                }
                piVar9 = (int *)*piVar9;
                puVar25 = puStack_138;
              } while (piVar9 != (int *)0x0);
            }
          }
LAB_0c4aefae:
          puVar8 = (uint *)FUN_0c9c1e5c(0x20);
          puVar12 = puVar8 + 2;
          if (puVar12 != (uint *)0x0) {
            puVar8[5] = (uint)(puVar8 + 6);
            puVar8[6] = 0;
            *puVar12 = (uint)auStack_110;
            puVar8[3] = (uint)puStack_10c;
            puVar8[4] = (uint)puStack_108;
            auStack_110 = (undefined1  [4])0x0;
            puStack_10c = (uint *)0x0;
            puVar8[7] = 0;
            puStack_108 = (uint *)0x0;
          }
          puVar8[1] = (uint)puVar6;
          *puVar8 = 0;
          fVar35 = (float)(puVar25[3] + 1);
          fVar33 = (float)puVar23 * (float)puVar25[4];
          if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
            if (puVar23 == (uint *)0x0) {
              puVar19 = (uint *)0x1;
              goto LAB_0c4b06b6;
            }
            uVar34 = *puVar25;
          }
          else {
            puVar19 = (uint *)((int)puVar23 * 2);
            if (puVar23 < (uint *)0x3) {
              puVar19 = (uint *)((int)puVar19 + 1);
            }
            else if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
              puVar19 = (uint *)((int)puVar19 + 1);
            }
LAB_0c4b06b6:
            fVar33 = (float)FPRoundInt(fVar35 / (float)puVar25[4],0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar17 < puVar19) {
              puVar17 = puVar19;
            }
            if (puVar17 == (uint *)0x1) {
              puVar23 = (uint *)puVar25[1];
              if ((uint *)0x1 < puVar23) {
                puVar17 = (uint *)0x2;
                goto LAB_0c4b086c;
              }
              puStack_12c = puVar12;
              puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
              uVar34 = *puVar25;
              *puVar25 = (uint)puVar2;
              if (uVar34 != 0) {
                puVar17 = (uint *)0x2;
LAB_0c4b0704:
                FUN_0c9c1eac(uVar34,puVar25[1] << 2);
                puVar2 = (undefined4 *)*puVar25;
                puVar12 = puStack_12c;
                goto LAB_0c4b0712;
              }
              puVar17 = (uint *)0x2;
              puVar25[1] = 2;
              *puVar2 = 0;
              puVar12 = puStack_12c;
LAB_0c4b0722:
              iVar3 = 4;
              do {
                *(undefined4 *)(*puVar25 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar17 * 4 != iVar3);
              piVar9 = (int *)puVar25[2];
              if (piVar9 != (int *)0x0) {
                pbVar29 = (byte *)((int)puVar17 + -1);
                puVar23 = (uint *)piVar9[1];
                if (((uint)puVar17 & (uint)pbVar29) != 0) {
                  if (puVar17 <= puVar23) {
                    puVar23 = (uint *)((int)puVar23 - (int)puVar17 * ((uint)puVar23 / (uint)puVar17)
                                      );
                  }
                  *(uint **)(*puVar25 + (int)puVar23 * 4) = puVar25 + 2;
                  piVar28 = (int *)*piVar9;
joined_r0x0c4b0768:
                  if (piVar28 != (int *)0x0) {
                    do {
                      puVar10 = (uint *)piVar28[1];
                      if (puVar17 <= puVar10) {
                        puVar10 = (uint *)((int)puVar10 -
                                          (int)puVar17 * ((uint)puVar10 / (uint)puVar17));
                      }
                      if (puVar10 != puVar23) {
                        if (*(int *)(*puVar25 + (int)puVar10 * 4) != 0) goto code_r0x0c4b077e;
                        *(int **)(*puVar25 + (int)puVar10 * 4) = piVar9;
                      }
                      piVar11 = (int *)*piVar28;
                      piVar9 = piVar28;
                      piVar28 = piVar11;
                      puVar23 = puVar10;
                      if (piVar11 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4b07b8;
                }
LAB_0c4b0cc2:
                uVar34 = (uint)puVar23 & (uint)pbVar29;
                *(uint **)(*puVar25 + uVar34 * 4) = puVar25 + 2;
                piVar28 = (int *)*piVar9;
joined_r0x0c4b0cd4:
                if (piVar28 != (int *)0x0) {
                  do {
                    uVar26 = (uint)pbVar29 & piVar28[1];
                    puVar17 = puVar12;
                    if (uVar34 != uVar26) {
                      if (*(int *)(*puVar25 + uVar26 * 4) != 0) goto code_r0x0c4b0cec;
                      *(int **)(*puVar25 + uVar26 * 4) = piVar9;
                    }
                    piVar11 = (int *)*piVar28;
                    piVar9 = piVar28;
                    piVar28 = piVar11;
                    uVar34 = uVar26;
                    if (piVar11 == (int *)0x0) break;
                  } while( true );
                }
              }
LAB_0c4b07b8:
              puVar23 = (uint *)puVar25[1];
LAB_0c4b07bc:
              uVar34 = *puVar25;
              if (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0) {
                puVar6 = (uint *)((uint)puVar6 & (uint)((int)puVar23 + -1));
              }
              else if (puVar23 <= puVar6) {
                puStack_12c = (uint *)(((int)puVar6 - (int)puVar23 * ((uint)puVar6 / (uint)puVar23))
                                      * 4);
                puVar10 = *(uint **)(uVar34 + (int)puStack_12c);
                goto joined_r0x0c4b07de;
              }
            }
            else {
              if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
                puStack_12c = puVar12;
                puVar17 = (uint *)FUN_0c9b1a94(puVar17);
                puVar12 = puStack_12c;
              }
              puVar23 = (uint *)puVar25[1];
              if (puVar23 < puVar17) {
                puStack_12c = puVar12;
                if ((uint *)0x3fffffff < puVar17) goto LAB_0c4b1070;
                puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 << 2);
                uVar34 = *puVar25;
                *puVar25 = (uint)puVar2;
                puVar12 = puStack_12c;
                if (uVar34 != 0) goto LAB_0c4b0704;
LAB_0c4b0712:
                pbVar29 = (byte *)0x0;
                puVar25[1] = (uint)puVar17;
                *puVar2 = 0;
                if (puVar17 != (uint *)0x1) goto LAB_0c4b0722;
                piVar9 = (int *)puVar25[2];
                if (piVar9 != (int *)0x0) {
                  puVar23 = (uint *)piVar9[1];
                  goto LAB_0c4b0cc2;
                }
                goto LAB_0c4b07b8;
              }
LAB_0c4b086c:
              if (puVar23 <= puVar17) goto LAB_0c4b07bc;
              fVar33 = (float)FPRoundInt((float)puVar25[3] / (float)puVar25[4],0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              puVar10 = puVar17;
              if (((uint *)0x2 < puVar23) && (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0)) {
                if ((uint *)0x1 < puVar19) {
                  puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
                  if (puVar17 < puVar19) goto LAB_0c4b0c58;
                  goto LAB_0c4b08c0;
                }
                if (puVar19 <= puVar17) goto LAB_0c4b0edc;
                puVar10 = (uint *)0x1;
LAB_0c4b08c8:
                puStack_12c = puVar12;
                puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 * 4);
                uVar34 = *puVar25;
                *puVar25 = (uint)puVar2;
                if (uVar34 == 0) {
                  puVar25[1] = (uint)puVar10;
                  puVar12 = puStack_12c;
                }
                else {
                  FUN_0c9c1eac(uVar34,puVar25[1] << 2);
                  puVar2 = (undefined4 *)*puVar25;
                  puVar25[1] = (uint)puVar10;
                  puVar12 = puStack_12c;
                }
                *puVar2 = 0;
                if (puVar10 == (uint *)0x1) {
                  piVar9 = (int *)puVar25[2];
                  if (piVar9 != (int *)0x0) {
                    pbVar29 = (byte *)0x0;
                    puVar23 = (uint *)piVar9[1];
LAB_0c4b0fde:
                    *(uint **)(*puVar25 + ((uint)puVar23 & (uint)pbVar29) * 4) = puVar25 + 2;
                    uVar34 = (uint)puVar23 & (uint)pbVar29;
                    piVar28 = (int *)*piVar9;
                    while (piVar11 = piVar28, piVar11 != (int *)0x0) {
                      uVar26 = (uint)pbVar29 & piVar11[1];
                      if (uVar34 != uVar26) {
                        if (*(int *)(*puVar25 + uVar26 * 4) == 0) {
                          *(int **)(*puVar25 + uVar26 * 4) = piVar9;
                        }
                        else {
                          *piVar9 = *piVar11;
                          *piVar11 = **(undefined4 **)(*puVar25 + uVar26 * 4);
                          **(int **)(*puVar25 + uVar26 * 4) = (int)piVar11;
                          uVar26 = uVar34;
                          piVar11 = piVar9;
                        }
                      }
                      uVar34 = uVar26;
                      piVar9 = piVar11;
                      puVar17 = puVar6;
                      piVar28 = (int *)*piVar11;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    *(undefined4 *)(*puVar25 + iVar3) = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar10 * 4 != iVar3);
                  piVar9 = (int *)puVar25[2];
                  if (piVar9 != (int *)0x0) {
                    pbVar29 = (byte *)((int)puVar10 + -1);
                    puVar23 = (uint *)piVar9[1];
                    if (((uint)pbVar29 & (uint)puVar10) == 0) goto LAB_0c4b0fde;
                    if (puVar10 <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 -
                                        (int)puVar10 * ((uint)puVar23 / (uint)puVar10));
                    }
                    *(uint **)(*puVar25 + (int)puVar23 * 4) = puVar25 + 2;
                    for (piVar28 = (int *)*piVar9; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28)
                    {
                      puVar19 = (uint *)piVar28[1];
                      if (puVar10 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar10 * ((uint)puVar19 / (uint)puVar10));
                      }
                      if (puVar19 != puVar23) {
                        if (*(int *)(*puVar25 + (int)puVar19 * 4) == 0) {
                          *(int **)(*puVar25 + (int)puVar19 * 4) = piVar9;
                        }
                        else {
                          *piVar9 = *piVar28;
                          *piVar28 = **(int **)(*puVar25 + (int)puVar19 * 4);
                          **(undefined4 **)(*puVar25 + (int)puVar19 * 4) = piVar28;
                          puVar19 = puVar23;
                          piVar28 = piVar9;
                        }
                      }
                      piVar9 = piVar28;
                      puVar23 = puVar19;
                    }
                  }
                }
                goto LAB_0c4b07b8;
              }
              puStack_12c = puVar12;
              puVar19 = (uint *)FUN_0c9b1a94();
              puVar12 = puStack_12c;
              if (puVar17 < puVar19) {
LAB_0c4b0c58:
                puVar10 = puVar19;
                if (puVar23 <= puVar19) goto LAB_0c4b07b8;
LAB_0c4b08c0:
                if ((uint *)0x3fffffff < puVar10) goto LAB_0c4b1070;
                goto LAB_0c4b08c8;
              }
LAB_0c4b0edc:
              if (puVar17 != (uint *)0x0) goto LAB_0c4b08c0;
              uVar34 = *puVar25;
              *puVar25 = 0;
              if (uVar34 == 0) {
                puVar25[1] = 0;
                uVar34 = 0;
              }
              else {
                puStack_12c = puVar12;
                FUN_0c9c1eac(uVar34,puVar25[1] << 2);
                uVar34 = *puVar25;
                puVar25[1] = 0;
                puVar12 = puStack_12c;
              }
              puVar23 = (uint *)0x0;
            }
            puStack_12c = (uint *)((int)puVar6 << 2);
          }
          puVar10 = *(uint **)(uVar34 + (int)puStack_12c);
joined_r0x0c4b07de:
          if (puVar10 == (uint *)0x0) {
            *puVar8 = puVar25[2];
            puVar25[2] = (uint)puVar8;
            *(uint **)(uVar34 + (int)puStack_12c) = puVar25 + 2;
            if (*puVar8 != 0) {
              puVar10 = *(uint **)(*puVar8 + 4);
              if (((uint)puVar23 & (uint)((int)puVar23 + -1)) == 0) {
                puVar10 = (uint *)((uint)puVar10 & (uint)((int)puVar23 + -1));
              }
              else if (puVar23 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar23 * ((uint)puVar10 / (uint)puVar23));
              }
              *(uint **)(*puVar25 + (int)puVar10 * 4) = puVar8;
            }
          }
          else {
            *puVar8 = *puVar10;
            *puVar10 = (uint)puVar8;
          }
          puVar25[3] = puVar25[3] + 1;
LAB_0c4af02c:
          puVar10 = (uint *)0x2cdb3450;
          puStack_138 = puVar12 + 4;
          puStack_12c = (uint *)0x2cdb3450;
          puStack_134 = puVar12;
LAB_0c4af03c:
          puVar8 = (uint *)puStack_12c[-2];
          puVar6 = (uint *)puStack_12c[-1];
          puVar25 = (uint *)FUN_0c9c1e5c(0x1c);
          if (puVar6 < (uint *)0xfffffff0) {
            if (puVar6 < (uint *)0xb) {
              *(byte *)(puVar25 + 4) = (byte)((int)puVar6 << 1);
              pbVar29 = (byte *)((int)puVar25 + 0x11);
              if (puVar6 != (uint *)0x0) goto LAB_0c4b052e;
            }
            else {
              puVar23 = (uint *)((uint)(puVar6 + 4) & 0xfffffff0);
              pbVar29 = (byte *)FUN_0c9c1e5c(puVar23);
              puVar25[4] = (uint)puVar23 | 1;
              puVar25[5] = (uint)puVar6;
              puVar25[6] = (uint)pbVar29;
LAB_0c4b052e:
              pbVar29 = (byte *)func_0x0c595c58(pbVar29,puVar8,puVar6);
            }
            pbVar29[(int)puVar6] = 0;
            puVar6 = (uint *)puStack_134[4];
            puVar8 = puStack_138;
            puVar10 = puStack_138;
            if (puVar6 != (uint *)0x0) {
              puStack_130 = puVar25;
              if (((byte)puVar25[4] & 1) == 0) {
                puVar23 = (uint *)(uint)(byte)((byte)puVar25[4] >> 1);
                puVar5 = (uint *)((int)puVar25 + 0x11);
LAB_0c4b0412:
                do {
                  puVar10 = puVar6;
                  if ((int)((uint)(byte)puVar10[4] << 0x1f) < 0) {
                    puVar6 = (uint *)puVar10[5];
                    puVar17 = (uint *)puVar10[6];
                  }
                  else {
                    puVar6 = (uint *)(uint)(byte)((byte)puVar10[4] >> 1);
                    puVar17 = (uint *)((int)puVar10 + 0x11);
                  }
                  puVar25 = puVar23;
                  if (puVar6 <= puVar23) {
                    puVar25 = puVar6;
                  }
                  iVar3 = FUN_0ca4ed90(puVar5,puVar17,puVar25);
                  if (iVar3 == 0) {
                    if (puVar6 <= puVar23) goto LAB_0c4b043e;
                  }
                  else if (-1 < iVar3) {
LAB_0c4b043e:
                    iVar3 = FUN_0ca4ed90(puVar17,puVar5,puVar25);
                    if (iVar3 == 0) {
                      if (puVar23 <= puVar6) {
LAB_0c4b0450:
                        puVar25 = puStack_130;
                        puVar6 = puStack_130;
                        if (*puVar8 != 0) goto LAB_0c4af0ea;
                        break;
                      }
                    }
                    else if (-1 < iVar3) goto LAB_0c4b0450;
                    if ((uint *)puVar10[1] == (uint *)0x0) goto LAB_0c4b069e;
                    puVar8 = puVar10 + 1;
                    puVar6 = (uint *)puVar10[1];
                    goto LAB_0c4b0412;
                  }
                  puVar8 = puVar10;
                  puVar25 = puStack_130;
                  puVar6 = (uint *)*puVar10;
                } while ((uint *)*puVar10 != (uint *)0x0);
              }
              else {
                puVar23 = (uint *)puVar25[5];
                puVar5 = (uint *)puVar25[6];
                do {
                  while( true ) {
                    puVar10 = puVar6;
                    if ((int)((uint)(byte)puVar10[4] << 0x1f) < 0) {
                      puVar25 = (uint *)puVar10[5];
                      pbVar29 = (byte *)puVar10[6];
                    }
                    else {
                      puVar25 = (uint *)(uint)(byte)((byte)puVar10[4] >> 1);
                      pbVar29 = (byte *)((int)puVar10 + 0x11);
                    }
                    puVar17 = puVar25;
                    if (puVar23 <= puVar25) {
                      puVar17 = puVar23;
                    }
                    iVar3 = FUN_0ca4ed90(puVar5,pbVar29,puVar17);
                    if (iVar3 == 0) break;
                    if (iVar3 < 0) goto LAB_0c4b00dc;
LAB_0c4af0be:
                    iVar3 = FUN_0ca4ed90(pbVar29,puVar5,puVar17);
                    puVar6 = puStack_130;
                    if (iVar3 == 0) {
                      if (puVar25 < puVar23) goto LAB_0c4b00c4;
LAB_0c4af0d4:
                      puVar25 = puStack_130;
                      if (*puVar8 != 0) {
                        FUN_0c9c1eac(puVar5,puStack_130[4] & 0xfffffffe);
LAB_0c4af0ea:
                        puVar8 = (uint *)FUN_0c9c1eac(puVar6,0x1c);
                        goto LAB_0c4af0f2;
                      }
                      goto LAB_0c4b045a;
                    }
                    if (-1 < iVar3) goto LAB_0c4af0d4;
LAB_0c4b00c4:
                    if ((uint *)puVar10[1] == (uint *)0x0) goto LAB_0c4b069e;
                    puVar8 = puVar10 + 1;
                    puVar6 = (uint *)puVar10[1];
                  }
                  if (puVar25 <= puVar23) goto LAB_0c4af0be;
LAB_0c4b00dc:
                  puVar8 = puVar10;
                  puVar25 = puStack_130;
                  puVar6 = (uint *)*puVar10;
                } while ((uint *)*puVar10 != (uint *)0x0);
              }
            }
            goto LAB_0c4b045a;
          }
          goto LAB_0c4b1070;
        }
        fVar33 = (float)FPRoundInt((float)(uRam20103ec8 + 1) / fRam20103ecc,0x20,1,0);
        puVar8 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar8 < (uint *)0x2) {
          puVar23 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ebc != (uint *)0x0) {
            puVar8 = (uint *)0x2;
            puVar10 = puRam20103ebc;
            puRam20103ebc = puVar23;
LAB_0c4af99c:
            FUN_0c9c1eac(puVar10,(int)puRam20103ec0 << 2);
            goto LAB_0c4af9aa;
          }
          puVar8 = (uint *)0x2;
          puRam20103ebc = puVar23;
          *puVar23 = 0;
          puRam20103ec0 = (uint *)0x2;
LAB_0c4af9b8:
          iVar3 = 4;
          do {
            pbVar29 = (byte *)((int)puRam20103ebc + iVar3);
            pbVar29[0] = 0;
            puVar23 = puRam20103ec4;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)puVar8 * 4);
          if (puRam20103ec4 != (uint *)0x0) {
            pbVar29 = (byte *)((int)puVar8 + -1);
            puVar10 = (uint *)puRam20103ec4[1];
            if (((uint)pbVar29 & (uint)puVar8) != 0) {
              if (puVar8 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar8 * ((uint)puVar10 / (uint)puVar8));
              }
              puRam20103ebc[(int)puVar10] = 0x20103ec4;
              puVar12 = (uint *)*puVar23;
joined_r0x0c4af9f2:
              if (puVar12 != (uint *)0x0) {
                do {
                  puVar19 = puVar12;
                  puVar18 = (uint *)puVar19[1];
                  if (puVar8 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar8 * ((uint)puVar18 / (uint)puVar8));
                  }
                  if (puVar18 != puVar10) {
                    if (puRam20103ebc[(int)puVar18] != 0) goto code_r0x0c4afa04;
                    puRam20103ebc[(int)puVar18] = (uint)puVar23;
                  }
                  puVar12 = (uint *)*puVar19;
                  puVar23 = puVar19;
                  puVar10 = puVar18;
                  if ((uint *)*puVar19 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4afa44;
            }
LAB_0c4afec4:
            puVar23 = puRam20103ec4;
            puRam20103ebc[(uint)puVar10 & (uint)pbVar29] = 0x20103ec4;
            uVar34 = (uint)puVar10 & (uint)pbVar29;
            puVar10 = (uint *)*puVar23;
            while (puVar8 = puVar10, puVar8 != (uint *)0x0) {
              uVar26 = puVar8[1] & (uint)pbVar29;
              if (uVar26 != uVar34) {
                if (puRam20103ebc[uVar26] == 0) {
                  puRam20103ebc[uVar26] = (uint)puVar23;
                }
                else {
                  *puVar23 = *puVar8;
                  *puVar8 = *(uint *)puRam20103ebc[uVar26];
                  *(uint **)puRam20103ebc[uVar26] = puVar8;
                  puVar8 = puVar23;
                  uVar26 = uVar34;
                }
              }
              uVar34 = uVar26;
              puVar23 = puVar8;
              puVar10 = (uint *)*puVar8;
            }
          }
          goto LAB_0c4afa44;
        }
        if (puVar8 == (uint *)0x0) {
          puVar8 = (uint *)0x1;
        }
        if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) goto LAB_0c4afada;
LAB_0c4af982:
        puVar23 = puRam20103ec0;
        if (puVar8 < (uint *)0x40000000) {
          puVar23 = (uint *)FUN_0c9c1e5c((int)puVar8 << 2);
          bVar32 = puRam20103ebc != (uint *)0x0;
          puVar10 = puRam20103ebc;
          puRam20103ebc = puVar23;
          if (bVar32) goto LAB_0c4af99c;
LAB_0c4af9aa:
          pbVar29 = (byte *)0x0;
          puRam20103ec0 = puVar8;
          *puRam20103ebc = 0;
          if (puVar8 != (uint *)0x1) goto LAB_0c4af9b8;
          if (puRam20103ec4 == (uint *)0x0) goto LAB_0c4afa44;
          puVar10 = (uint *)puRam20103ec4[1];
          goto LAB_0c4afec4;
        }
LAB_0c4b1070:
        uVar34 = 0xc4b1075;
        uVar37 = FUN_0ca47fd4();
        puVar12 = (uint *)((ulonglong)uVar37 >> 0x20);
        iVar3 = 0;
        aiStack_1f0[0xe] = 0x2cda9d54;
        uStack_1f8 = 0x2cda9d40;
        uStack_1f4 = 0;
        ppuStack_164 = (uint **)puVar6;
        puStack_160 = puVar8;
        puStack_15c = puVar25;
        puStack_158 = (uint *)auStack_140;
        puStack_154 = puVar23;
        puStack_150 = puVar17;
        puStack_14c = puVar10;
        puStack_148 = puVar5;
        uStack_144 = uVar34;
        FUN_0c9b2158(aiStack_1f0 + 0xe,aiStack_1f0 + 1);
        uStack_170 = 0;
        puStack_16c = (uint *)0xffffffff;
        uStack_1f8 = 0x2cda9dcc;
        aiStack_1f0[0xe] = 0x2cda9df4;
        aiStack_1f0[0] = 0x2cda9de0;
        FUN_0c9b2530(aiStack_1f0 + 1);
        aiStack_1f0[0xd] = 0x18;
        aiStack_1f0[1] = 0x2cda430c;
        cStack_20d = *(char *)((int)uVar37 + 0xa9);
        aiStack_1f0[10] = 0;
        aiStack_1f0[0xb] = 0;
        aiStack_1f0[9] = 0;
        aiStack_1f0[0xc] = 0;
        FUN_0c9b2588(acStack_20c,aiStack_1f0);
        if (acStack_20c[0] != '\0') {
          iVar20 = *(int *)(aiStack_1f0[0] + -0xc);
          piVar9 = *(int **)((int)aiStack_1f0 + iVar20 + 0x18U);
          if ((*(uint *)((int)aiStack_1f0 + iVar20 + 4U) & 0xb0) == 0x20) {
            pcStack_220 = acStack_20c;
            uStack_218 = *(uint *)((int)auStack_1a4 + iVar20);
            bVar32 = false;
            iVar13 = 1;
            iVar3 = 1;
            if (uStack_218 == 0xffffffff) goto LAB_0c4b1256;
LAB_0c4b1194:
            uStack_218 = uStack_218 & 0xff;
            iVar3 = iVar13;
          }
          else {
            bVar32 = true;
            pcStack_220 = &cStack_20d;
            uStack_218 = *(uint *)((int)auStack_1a4 + iVar20);
            iVar13 = iVar3;
            if (uStack_218 != 0xffffffff) goto LAB_0c4b1194;
LAB_0c4b1256:
            FUN_0c9b212c(&uStack_204,(int)aiStack_1f0 + iVar20);
            piVar28 = (int *)FUN_0c9b67e0(&uStack_204,0x20120084);
            uStack_218 = (**(code **)(*piVar28 + 0x1c))(piVar28,0x20);
            FUN_0c9b60ec(&uStack_204);
            *(uint *)((int)auStack_1a4 + iVar20) = uStack_218;
          }
          if (piVar9 != (int *)0x0) {
            iVar13 = *(int *)((int)aiStack_1f0 + iVar20 + 0xcU);
            if (iVar13 < 2) {
              if ((iVar3 == 0) ||
                 (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,&cStack_20d,iVar3), iVar3 == 1)) {
LAB_0c4b1228:
                if ((!bVar32) ||
                   (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,pcStack_220), iVar3 == 1)) {
                  *(undefined4 *)((int)aiStack_1f0 + iVar20 + 0xcU) = 0;
                  goto LAB_0c4b10f2;
                }
              }
            }
            else if ((iVar3 == 0) ||
                    (iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,&cStack_20d,iVar3), iVar3 == 1)) {
              uVar34 = iVar13 - 1;
              if ((int)uVar34 < 0xb) {
                uStack_204 = (uint *)CONCAT31(uStack_204._1_3_,(char)uVar34 * '\x02');
                uVar26 = (int)&uStack_204 + 1;
              }
              else {
                uVar4 = iVar13 + 0xfU & 0xfffffff0;
                uVar26 = FUN_0c9c1e5c(uVar4);
                uStack_204 = (uint *)(uVar4 | 1);
                uStack_200 = uVar34;
                uStack_1fc = uVar26;
              }
              func_0x0c596e18(uVar26,uStack_218);
              *(undefined1 *)(uVar26 + uVar34) = 0;
              bVar31 = ((uint)uStack_204 & 1) != 0;
              uVar26 = (uint)uStack_204 & 0xff;
              if (bVar31) {
                uVar26 = uStack_1fc;
              }
              if (!bVar31) {
                uVar26 = (int)&uStack_204 + 1;
              }
              uVar26 = (**(code **)(*piVar9 + 0x30))(piVar9,uVar26);
              if (uVar34 == uVar26) {
                if ((int)uStack_204 << 0x1f < 0) {
                  FUN_0c9c1eac(uStack_1fc,(uint)uStack_204 & 0xfffffffe);
                }
                goto LAB_0c4b1228;
              }
              if ((int)uStack_204 << 0x1f < 0) {
                FUN_0c9c1eac(uStack_1fc,(uint)uStack_204 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_1f0 + *(int *)(aiStack_1f0[0] + -0xc),
                       *(uint *)((int)aiStack_1f0 + *(int *)(aiStack_1f0[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4b10f2:
        FUN_0c9b27e8(acStack_20c);
        FUN_0c3b0f18(&uStack_204,aiStack_1f0 + 1);
        uStack_1f8 = 0x2cda9dcc;
        aiStack_1f0[1] = 0x2cda430c;
        aiStack_1f0[0xe] = 0x2cda9df4;
        aiStack_1f0[0] = 0x2cda9de0;
        if (aiStack_1f0[9] << 0x1f < 0) {
          FUN_0c9c1eac(aiStack_1f0[0xb],aiStack_1f0[9] & 0xfffffffe);
        }
        FUN_0c9b240c(aiStack_1f0 + 1);
        FUN_0c9b30c8(&uStack_1f8,0x2cda9d9c);
        FUN_0c9b2284(aiStack_1f0 + 0xe);
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar12[2],*puVar12 & 0xfffffffe);
        }
        *puVar12 = (uint)uStack_204;
        puVar12[1] = uStack_200;
        puVar12[2] = uStack_1fc;
        uVar34 = (uint)*(byte *)((int)uVar37 + 0xa9);
        if (4 < uVar34) {
          puVar5 = (uint *)0x1;
          puStack_148 = (uint *)0x2cc1c6f0;
          puStack_14c = (uint *)uStack_144;
          puStack_150 = puStack_158;
          puStack_154 = puStack_15c;
          puStack_158 = puStack_160;
          puStack_15c = (uint *)ppuStack_164;
          if (iRam200d7038 < 2) {
            puStack_178 = &uStack_168;
            puStack_16c = &uStack_144;
            ppuStack_164 = &puStack_16c;
            uStack_168 = 0x2cc1c6f0;
            uStack_144 = uVar34;
            puVar5 = (uint *)FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1dcd4);
          }
          return puVar5;
        }
        if (*(int *)(uVar34 * 8 + 0x2cdb32c0) == 0) {
          return uStack_204;
        }
        uVar30 = *(undefined4 *)(uVar34 * 8 + 0x2cdb32bc);
        uVar34 = func_0x0cbbb1f8(uVar30);
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          uVar26 = *puVar12 & 0xfffffffe;
          uVar4 = uVar26 - 1;
          if (uVar34 <= uVar4) {
            pbVar29 = (byte *)puVar12[2];
            if (uVar34 != 0) {
LAB_0c9c2e0e:
              pbVar29 = (byte *)func_0x0cbbb490(pbVar29,uVar30,uVar34);
              if (-1 < (int)((uint)(byte)*puVar12 << 0x1f)) goto LAB_0c9c2e08;
            }
            puVar12[1] = uVar34;
LAB_0c9c2d9e:
            pbVar29[uVar34] = 0;
            return puVar12;
          }
          if (-uVar4 - 0x12 < uVar34 - uVar4) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puStack_16c = (uint *)puVar12[2];
          if (uVar4 < 0x7fffffe7) {
            uVar26 = uVar4 * 2;
            if (uVar4 * 2 < uVar34) {
              uVar26 = uVar34;
            }
            if (10 < uVar26) goto LAB_0c9c2e34;
            uVar7 = FUN_0c9c1e5c(0xb);
            uVar27 = 5;
            goto LAB_0c9c2e48;
          }
          uVar7 = FUN_0c9c1e5c(0xffffffef);
          func_0x0cbbb388(uVar7,uVar30,uVar34);
          uVar27 = 0x7ffffff7;
        }
        else {
          if (uVar34 < 0xb) {
            pbVar29 = (byte *)((int)puVar12 + 1);
            if (uVar34 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
            *(byte *)puVar12 = (byte)(uVar34 << 1);
            goto LAB_0c9c2d9e;
          }
          uVar4 = 10;
          uVar26 = uVar34;
          if (uVar34 < 0x14) {
            uVar26 = 0x14;
          }
          puStack_16c = (uint *)((int)puVar12 + 1);
LAB_0c9c2e34:
          uVar27 = uVar26 + 0x10 & 0xfffffff0;
          uVar7 = FUN_0c9c1e5c(uVar27);
          uVar27 = uVar27 >> 1;
LAB_0c9c2e48:
          func_0x0cbbb388(uVar7,uVar30,uVar34);
          if (uVar4 == 10) goto LAB_0c9c2de4;
          uVar26 = uVar4 + 1;
        }
        FUN_0c9c1eac(puStack_16c,uVar26);
LAB_0c9c2de4:
        *puVar12 = uVar27 << 1 | 1;
        puVar12[1] = uVar34;
        puVar12[2] = uVar7;
        *(undefined1 *)(uVar7 + uVar34) = 0;
        return puVar12;
      }
    }
    puStack_12c = (uint *)auStack_d0;
LAB_0c4af132:
    puVar23 = puStack_12c + 7;
    puVar8 = (uint *)*puStack_12c;
    puVar6 = puRam20103eac;
    do {
      puVar17 = puVar6;
      puVar10 = puVar23;
      puRam20103eac = puVar6;
      if (puVar6 != (uint *)0x0) {
        pbVar29 = (byte *)((int)puVar6 + -1);
        if (((uint)puVar6 & (uint)pbVar29) == 0) {
          puVar25 = (uint *)((uint)puVar8 & (uint)pbVar29);
        }
        else {
          puVar25 = puVar8;
          if (puVar6 <= puVar8) {
            puVar25 = (uint *)((int)puVar8 - (int)puVar6 * ((uint)puVar8 / (uint)puVar6));
          }
        }
        puVar17 = (uint *)((int)puVar25 << 2);
        if (((int *)puRam20103ea8[(int)puVar25] != (int *)0x0) &&
           (piVar9 = *(int **)puRam20103ea8[(int)puVar25], piVar9 != (int *)0x0)) {
          if (((uint)puVar6 & (uint)pbVar29) == 0) {
            do {
              if (puVar8 == (uint *)piVar9[1]) {
                if (puVar8 == (uint *)piVar9[2]) goto joined_r0x0c4af26c;
              }
              else if (puVar25 != (uint *)((uint)piVar9[1] & (uint)pbVar29)) break;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
          else {
            do {
              puVar12 = (uint *)piVar9[1];
              if (puVar8 == puVar12) {
                if (puVar8 == (uint *)piVar9[2]) goto joined_r0x0c4af26c;
              }
              else {
                if (puVar6 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
                }
                if (puVar25 != puVar12) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
        }
      }
      puVar25 = (uint *)FUN_0c9c1e5c(0x24);
      puVar12 = puVar25 + 2;
      if (puVar12 != (uint *)0x0) {
        uVar34 = puVar23[-5];
        puVar25[2] = puVar23[-7];
        uVar26 = puVar23[-6];
        puVar25[4] = uVar34;
        uVar34 = puVar23[-4];
        puVar25[3] = uVar26;
        if ((int)((uint)(byte)uVar34 << 0x1f) < 0) {
          puVar19 = (uint *)puVar23[-3];
          puStack_12c = (uint *)puVar23[-2];
          if (puVar19 < (uint *)0xb) {
            *(byte *)(puVar25 + 5) = (byte)((int)puVar19 << 1);
            pbVar29 = (byte *)((int)puVar25 + 0x15);
            puStack_130 = puVar12;
          }
          else {
            puStack_138 = puVar12;
            if ((uint *)0xffffffef < puVar19) goto LAB_0c4b1070;
            puStack_130 = (uint *)((uint)(puVar19 + 4) & 0xfffffff0);
            puStack_134 = puVar19;
            pbVar29 = (byte *)FUN_0c9c1e5c(puStack_130);
            puStack_138[4] = (uint)puStack_134;
            puStack_138[5] = (uint)pbVar29;
            puStack_138[3] = (uint)puStack_130 | 1;
            puVar19 = puStack_134;
            puStack_130 = puStack_138;
          }
          func_0x0c595c58(pbVar29,puStack_12c,(byte *)((int)puVar19 + 1));
          puVar12 = puStack_130;
        }
        else {
          uVar34 = puVar23[-3];
          uVar26 = puVar23[-2];
          puVar25[5] = puVar23[-4];
          puVar25[6] = uVar34;
          puVar25[7] = uVar26;
        }
        *(byte *)(puVar12 + 6) = (byte)puVar23[-1];
      }
      fVar33 = fRam20103eb8;
      fVar36 = (float)(uRam20103eb4 + 1);
      fVar35 = (float)puVar6 * fRam20103eb8;
      puVar25[1] = (uint)puVar8;
      *puVar25 = 0;
      if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
        puVar12 = puRam20103ea8;
        puVar19 = puVar17;
        if (puVar6 == (uint *)0x0) {
          puVar12 = (uint *)0x1;
          goto LAB_0c4af542;
        }
LAB_0c4af222:
        puVar17 = *(uint **)((int)puVar12 + (int)puVar19);
        if (puVar17 != (uint *)0x0) goto LAB_0c4af22c;
LAB_0c4af662:
        puVar17 = puVar25;
        *puVar25 = (uint)puRam20103eb0;
        puRam20103eb0 = puVar17;
        pbVar29 = (byte *)((int)puVar12 + (int)puVar19);
        pbVar29[0] = 0xb0;
        pbVar29[1] = 0x3e;
        pbVar29[2] = 0x10;
        pbVar29[3] = 0x20;
        if (*puVar25 != 0) {
          puVar17 = *(uint **)(*puVar25 + 4);
          if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
            puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar6 + -1));
          }
          else if (puVar6 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar6 * ((uint)puVar17 / (uint)puVar6));
          }
          puRam20103ea8[(int)puVar17] = (uint)puVar25;
        }
      }
      else {
        puVar12 = (uint *)((int)puVar6 * 2);
        if (puVar6 < (uint *)0x3) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
        else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
LAB_0c4af542:
        fVar33 = (float)FPRoundInt(fVar36 / fVar33,0x20,1,0);
        puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar17 < puVar12) {
          puVar17 = puVar12;
        }
        if (puVar17 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103eac) {
            puVar17 = (uint *)0x2;
            goto LAB_0c4af6ae;
          }
          puVar6 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ea8 != (uint *)0x0) {
            puVar17 = (uint *)0x2;
            puVar12 = puRam20103ea8;
            puRam20103ea8 = puVar6;
            goto LAB_0c4af590;
          }
          puRam20103ea8 = puVar6;
          *puVar6 = 0;
          puVar17 = (uint *)0x2;
          puRam20103eac = (uint *)0x2;
LAB_0c4af5ae:
          iVar3 = 4;
          do {
            pbVar29 = (byte *)((int)puRam20103ea8 + iVar3);
            pbVar29[0] = 0;
            puVar6 = puRam20103eb0;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)puVar17 * 4);
          if (puRam20103eb0 != (uint *)0x0) {
            pbVar29 = (byte *)((int)puVar17 + -1);
            puVar12 = (uint *)puRam20103eb0[1];
            if (((uint)pbVar29 & (uint)puVar17) != 0) {
              if (puVar17 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)puVar17 * ((uint)puVar12 / (uint)puVar17));
              }
              puRam20103ea8[(int)puVar12] = 0x20103eb0;
              puVar19 = (uint *)*puVar6;
joined_r0x0c4af5ec:
              if (puVar19 != (uint *)0x0) {
                do {
                  puVar18 = (uint *)puVar19[1];
                  if (puVar17 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar17 * ((uint)puVar18 / (uint)puVar17)
                                      );
                  }
                  if (puVar18 != puVar12) {
                    if (puRam20103ea8[(int)puVar18] != 0) goto code_r0x0c4af5fe;
                    puRam20103ea8[(int)puVar18] = (uint)puVar6;
                  }
                  puVar24 = (uint *)*puVar19;
                  puVar12 = puVar18;
                  puVar6 = puVar19;
                  puVar19 = puVar24;
                  if (puVar24 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4af63e;
            }
LAB_0c4afc8a:
            puVar17 = puRam20103eb0;
            puRam20103ea8[(uint)puVar12 & (uint)pbVar29] = 0x20103eb0;
            uVar34 = (uint)puVar12 & (uint)pbVar29;
            puVar6 = (uint *)*puVar17;
            while (puVar12 = puVar6, puVar12 != (uint *)0x0) {
              uVar26 = puVar12[1] & (uint)pbVar29;
              if (uVar26 != uVar34) {
                if (puRam20103ea8[uVar26] == 0) {
                  puRam20103ea8[uVar26] = (uint)puVar17;
                }
                else {
                  *puVar17 = *puVar12;
                  *puVar12 = *(uint *)puRam20103ea8[uVar26];
                  *(uint **)puRam20103ea8[uVar26] = puVar12;
                  uVar26 = uVar34;
                  puVar12 = puVar17;
                }
              }
              uVar34 = uVar26;
              puVar17 = puVar12;
              puVar6 = (uint *)*puVar12;
            }
          }
        }
        else {
          if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
            puVar17 = (uint *)FUN_0c9b1a94(puVar17);
          }
          if (puRam20103eac < puVar17) {
            puVar6 = puRam20103eac;
            if ((uint *)0x3fffffff < puVar17) goto LAB_0c4b1070;
            puVar6 = (uint *)FUN_0c9c1e5c((int)puVar17 << 2);
            bVar32 = puRam20103ea8 != (uint *)0x0;
            puVar12 = puRam20103ea8;
            puRam20103ea8 = puVar6;
            if (bVar32) {
LAB_0c4af590:
              FUN_0c9c1eac(puVar12,(int)puRam20103eac << 2);
            }
            puRam20103eac = puVar17;
            *puRam20103ea8 = 0;
            if (puVar17 != (uint *)0x1) goto LAB_0c4af5ae;
            if (puRam20103eb0 != (uint *)0x0) {
              pbVar29 = (byte *)0x0;
              puVar12 = (uint *)puRam20103eb0[1];
              goto LAB_0c4afc8a;
            }
          }
          else {
LAB_0c4af6ae:
            puVar6 = puRam20103eac;
            if (puVar17 < puRam20103eac) {
              fVar33 = (float)FPRoundInt((float)uRam20103eb4 / fRam20103eb8,0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              puVar12 = puVar17;
              if ((puRam20103eac < (uint *)0x3) ||
                 (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) != 0)) {
                puVar19 = (uint *)FUN_0c9b1a94();
                if (puVar17 < puVar19) {
LAB_0c4af7da:
                  puVar12 = puVar19;
                  if (puVar6 <= puVar19) goto LAB_0c4af63e;
                }
                else {
LAB_0c4afe52:
                  puVar19 = puRam20103ea8;
                  if (puVar17 == (uint *)0x0) {
                    if (puRam20103ea8 == (uint *)0x0) {
                      puVar12 = (uint *)0x0;
                      puRam20103ea8 = puVar17;
                    }
                    else {
                      puRam20103ea8 = puVar17;
                      FUN_0c9c1eac(puVar19,(int)puRam20103eac << 2);
                      puVar12 = puRam20103ea8;
                    }
                    puVar6 = (uint *)0x0;
                    puVar19 = (uint *)((int)puVar8 << 2);
                    puRam20103eac = puVar17;
                    goto LAB_0c4af222;
                  }
                }
LAB_0c4af6f2:
                if ((uint *)0x3fffffff < puVar12) goto LAB_0c4b1070;
              }
              else {
                if ((uint *)0x1 < puVar19) {
                  puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
                  if (puVar17 < puVar19) goto LAB_0c4af7da;
                  goto LAB_0c4af6f2;
                }
                if (puVar19 <= puVar17) goto LAB_0c4afe52;
                puVar12 = (uint *)0x1;
              }
              puStack_12c = puVar12;
              puVar6 = (uint *)FUN_0c9c1e5c((int)puVar12 * 4);
              puVar17 = puRam20103ea8;
              bVar32 = puRam20103ea8 != (uint *)0x0;
              puRam20103ea8 = puVar6;
              if (bVar32) {
                FUN_0c9c1eac(puVar17,(int)puRam20103eac << 2);
              }
              pbVar29 = (byte *)0x0;
              puRam20103eac = puStack_12c;
              *puRam20103ea8 = 0;
              if (puStack_12c == (uint *)0x1) {
                if (puRam20103eb0 != (uint *)0x0) {
                  puVar17 = (uint *)puRam20103eb0[1];
                  goto LAB_0c4b0d36;
                }
              }
              else {
                iVar3 = 4;
                do {
                  pbVar29 = (byte *)((int)puRam20103ea8 + iVar3);
                  pbVar29[0] = 0;
                  puVar6 = puRam20103eb0;
                  pbVar29[1] = 0;
                  pbVar29[2] = 0;
                  pbVar29[3] = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar12 * 4 - iVar3 != 0);
                if (puRam20103eb0 != (uint *)0x0) {
                  pbVar29 = (byte *)((int)puStack_12c + -1);
                  puVar17 = (uint *)puRam20103eb0[1];
                  if (((uint)pbVar29 & (uint)puStack_12c) != 0) {
                    if (puStack_12c <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puStack_12c * ((uint)puVar17 / (uint)puStack_12c));
                    }
                    puRam20103ea8[(int)puVar17] = 0x20103eb0;
                    puVar12 = (uint *)*puVar6;
joined_r0x0c4af776:
                    if (puVar12 != (uint *)0x0) {
                      do {
                        puVar19 = (uint *)puVar12[1];
                        if (puStack_12c <= puVar19) {
                          puVar19 = (uint *)((int)puVar19 -
                                            (int)puStack_12c * ((uint)puVar19 / (uint)puStack_12c));
                        }
                        if (puVar19 != puVar17) {
                          if (puRam20103ea8[(int)puVar19] != 0) goto code_r0x0c4af78e;
                          puRam20103ea8[(int)puVar19] = (uint)puVar6;
                        }
                        puVar18 = (uint *)*puVar12;
                        puVar6 = puVar12;
                        puVar12 = puVar18;
                        puVar17 = puVar19;
                        if (puVar18 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4af63e;
                  }
LAB_0c4b0d36:
                  puVar6 = puRam20103eb0;
                  puRam20103ea8[(uint)puVar17 & (uint)pbVar29] = 0x20103eb0;
                  uVar34 = (uint)puVar17 & (uint)pbVar29;
                  puVar17 = (uint *)*puVar6;
                  while (puVar12 = puVar17, puVar12 != (uint *)0x0) {
                    uVar26 = puVar12[1] & (uint)pbVar29;
                    if (uVar26 != uVar34) {
                      if (puRam20103ea8[uVar26] == 0) {
                        puRam20103ea8[uVar26] = (uint)puVar6;
                      }
                      else {
                        *puVar6 = *puVar12;
                        *puVar12 = *(uint *)puRam20103ea8[uVar26];
                        *(uint **)puRam20103ea8[uVar26] = puVar12;
                        puVar12 = puVar6;
                        uVar26 = uVar34;
                      }
                    }
                    uVar34 = uVar26;
                    puVar6 = puVar12;
                    puVar17 = (uint *)*puVar12;
                  }
                }
              }
            }
          }
        }
LAB_0c4af63e:
        puVar6 = puRam20103eac;
        puVar12 = puRam20103ea8;
        if (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) == 0) {
          puVar8 = (uint *)((uint)puVar8 & (uint)((int)puRam20103eac + -1));
LAB_0c4af69a:
          puVar19 = (uint *)((int)puVar8 << 2);
          goto LAB_0c4af222;
        }
        if (puVar8 < puRam20103eac) goto LAB_0c4af69a;
        iVar3 = (int)puVar8 - (int)puRam20103eac * ((uint)puVar8 / (uint)puRam20103eac);
        puVar19 = (uint *)(iVar3 * 4);
        puVar17 = (uint *)puRam20103ea8[iVar3];
        if (puVar17 == (uint *)0x0) goto LAB_0c4af662;
LAB_0c4af22c:
        *puVar25 = *puVar17;
        *puVar17 = (uint)puVar25;
      }
      uRam20103eb4 = uRam20103eb4 + 1;
joined_r0x0c4af26c:
      if (puVar23 == &uStack_28) goto LAB_0c4aec6a;
      puVar23 = puVar23 + 7;
      puVar8 = (uint *)puVar23[-7];
      puVar6 = puRam20103eac;
    } while( true );
  }
LAB_0c4ae754:
  if (uVar34 < uVar26) {
    fVar33 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
    uVar4 = (uint)(0.0 < fVar33) * (int)fVar33;
    unaff_r11 = uVar34;
    if ((2 < uVar26) && ((uVar26 - 1 & uVar26) == 0)) {
      if (1 < uVar4) {
        uVar4 = 1 << (0x20U - LZCOUNT(uVar4 - 1) & 0xff);
        if (uVar34 < uVar4) goto LAB_0c4ae8d0;
        goto LAB_0c4ae7a8;
      }
      if (uVar4 <= uVar34) goto LAB_0c4ae9d2;
      unaff_r11 = 1;
LAB_0c4ae7b0:
      puVar2 = (undefined4 *)FUN_0c9c1e5c(unaff_r11 * 4);
      iVar3 = *unaff_r8;
      *unaff_r8 = (int)puVar2;
      if (iVar3 == 0) {
        unaff_r8[1] = unaff_r11;
      }
      else {
        FUN_0c9c1eac(iVar3,unaff_r8[1] << 2);
        puVar2 = (undefined4 *)*unaff_r8;
        unaff_r8[1] = unaff_r11;
      }
      *puVar2 = 0;
      if (unaff_r11 == 1) {
        piVar9 = (int *)unaff_r8[2];
        if (piVar9 != (int *)0x0) {
          uVar26 = 0;
          uVar34 = piVar9[1];
LAB_0c4aea20:
          *(int **)(*unaff_r8 + (uVar34 & uVar26) * 4) = unaff_r8 + 2;
          uVar34 = uVar34 & uVar26;
          piVar28 = (int *)*piVar9;
          while (piVar11 = piVar28, piVar11 != (int *)0x0) {
            uVar4 = piVar11[1] & uVar26;
            if (uVar4 != uVar34) {
              if (*(int *)(*unaff_r8 + uVar4 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar4 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar11;
                *piVar11 = **(undefined4 **)(*unaff_r8 + uVar4 * 4);
                **(int **)(*unaff_r8 + uVar4 * 4) = (int)piVar11;
                uVar4 = uVar34;
                piVar11 = piVar9;
              }
            }
            uVar34 = uVar4;
            piVar9 = piVar11;
            piVar28 = (int *)*piVar11;
          }
        }
      }
      else {
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (unaff_r11 * 4 != iVar3);
        piVar9 = (int *)unaff_r8[2];
        if (piVar9 != (int *)0x0) {
          uVar26 = unaff_r11 - 1;
          uVar34 = piVar9[1];
          if ((uVar26 & unaff_r11) == 0) goto LAB_0c4aea20;
          if (unaff_r11 <= uVar34) {
            uVar34 = uVar34 - unaff_r11 * (uVar34 / unaff_r11);
          }
          *(int **)(*unaff_r8 + uVar34 * 4) = unaff_r8 + 2;
          for (piVar28 = (int *)*piVar9; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
            uVar26 = piVar28[1];
            if (unaff_r11 <= uVar26) {
              uVar26 = uVar26 - unaff_r11 * (uVar26 / unaff_r11);
            }
            if (uVar26 != uVar34) {
              if (*(int *)(*unaff_r8 + uVar26 * 4) == 0) {
                *(int **)(*unaff_r8 + uVar26 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar28;
                *piVar28 = **(int **)(*unaff_r8 + uVar26 * 4);
                **(undefined4 **)(*unaff_r8 + uVar26 * 4) = piVar28;
                uVar26 = uVar34;
                piVar28 = piVar9;
              }
            }
            piVar9 = piVar28;
            uVar34 = uVar26;
          }
        }
      }
LAB_0c4ae6d4:
      uVar26 = unaff_r8[1];
      goto LAB_0c4ae6d8;
    }
    uVar4 = FUN_0c9b1a94();
    if (uVar34 < uVar4) {
LAB_0c4ae8d0:
      unaff_r11 = uVar4;
      if (uVar26 <= uVar4) goto LAB_0c4ae6d4;
LAB_0c4ae7a8:
      if (0x3fffffff < unaff_r11) goto LAB_0c4aeaa0;
      goto LAB_0c4ae7b0;
    }
LAB_0c4ae9d2:
    if (uVar34 != 0) goto LAB_0c4ae7a8;
    iVar3 = *unaff_r8;
    *unaff_r8 = 0;
    if (iVar3 == 0) {
      unaff_r8[1] = 0;
      puVar5 = (uint *)0x0;
    }
    else {
      FUN_0c9c1eac(iVar3,unaff_r8[1] << 2);
      puVar5 = (uint *)*unaff_r8;
      unaff_r8[1] = 0;
    }
    uVar26 = 0;
  }
  else {
LAB_0c4ae6d8:
    puVar5 = (uint *)*unaff_r8;
    if ((uVar26 - 1 & uVar26) == 0) {
      unaff_r4 = unaff_r4 & uVar26 - 1;
    }
    else if (uVar26 <= unaff_r4) {
      *(uint *)(unaff_r7 + 0x14) = (unaff_r4 - uVar26 * (unaff_r4 / uVar26)) * 4;
      piVar9 = *(int **)((int)puVar5 + *(int *)(unaff_r7 + 0x14));
      goto joined_r0x0c4ae6fc;
    }
  }
  *(uint *)(unaff_r7 + 0x14) = unaff_r4 << 2;
  piVar9 = *(int **)((int)puVar5 + *(int *)(unaff_r7 + 0x14));
joined_r0x0c4ae6fc:
  if (piVar9 == (int *)0x0) {
    iVar3 = unaff_r8[2];
    unaff_r8[2] = (int)unaff_r5;
    *unaff_r5 = iVar3;
    *(int **)((int)puVar5 + *(int *)(unaff_r7 + 0x14)) = unaff_r8 + 2;
    if (*unaff_r5 != 0) {
      uVar34 = *(uint *)(*unaff_r5 + 4);
      if ((uVar26 & uVar26 - 1) == 0) {
        uVar34 = uVar34 & uVar26 - 1;
      }
      else if (uVar26 <= uVar34) {
        uVar34 = uVar34 - uVar26 * (uVar34 / uVar26);
      }
      *(int **)(*unaff_r8 + uVar34 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar9;
    *piVar9 = (int)unaff_r5;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
  piVar9 = *(int **)(*(int *)(unaff_r7 + 8) + 8);
  if (piVar9 != (int *)0x0) {
    piVar28 = (int *)(unaff_r6 + 0x10);
LAB_0c4ae3f0:
    do {
      piVar21 = *(int **)(unaff_r6 + 0x10);
      piVar22 = piVar28;
      piVar11 = piVar28;
      if (piVar21 != (int *)0x0) {
        iVar3 = piVar21[4];
        do {
          piVar22 = piVar21;
          if (piVar9[2] < iVar3) {
            piVar16 = (int *)*piVar21;
            piVar11 = piVar21;
          }
          else {
            if (piVar9[2] <= iVar3) {
              if (*piVar11 != 0) {
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return puVar5;
                }
                goto LAB_0c4ae3f0;
              }
              break;
            }
            piVar16 = (int *)piVar21[1];
            piVar11 = piVar21 + 1;
          }
          if (piVar16 == (int *)0x0) break;
          iVar3 = piVar16[4];
          piVar21 = piVar16;
        } while( true );
      }
      puVar5 = (uint *)FUN_0c9c1e5c(0x14);
      uVar34 = piVar9[2];
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[4] = uVar34;
      puVar5[2] = (uint)piVar22;
      *piVar11 = (int)puVar5;
      iVar3 = **(int **)(unaff_r6 + 0xc);
      if (iVar3 != 0) {
        *(int *)(unaff_r6 + 0xc) = iVar3;
        puVar5 = (uint *)*piVar11;
      }
      puVar23 = *(uint **)(unaff_r6 + 0x10);
      bVar32 = puVar23 == puVar5;
      if (bVar32) {
        iVar3 = 1;
      }
      uVar14 = (undefined1)iVar3;
      if (!bVar32) {
        uVar14 = 0;
      }
      *(undefined1 *)(puVar5 + 3) = uVar14;
      puVar17 = puVar5;
      if (!bVar32) {
        do {
          puVar5 = puVar17;
          puVar10 = (uint *)puVar5[2];
          if ((char)puVar10[3] != '\0') break;
          puVar17 = (uint *)puVar10[2];
          puVar8 = (uint *)*puVar17;
          if (puVar10 == puVar8) {
            puVar8 = (uint *)puVar17[1];
            if ((puVar8 == (uint *)0x0) || ((char)puVar8[3] != '\0')) {
              if ((uint *)*puVar10 != puVar5) {
                puVar5 = (uint *)puVar10[1];
                uVar34 = *puVar5;
                puVar10[1] = uVar34;
                if (uVar34 != 0) {
                  *(uint **)(uVar34 + 8) = puVar10;
                  puVar17 = (uint *)puVar10[2];
                }
                puVar5[2] = (uint)puVar17;
                puVar23 = (uint *)*puVar17;
                if (puVar10 == puVar23) {
                  *puVar17 = (uint)puVar5;
                }
                if (puVar10 != puVar23) {
                  puVar17[1] = (uint)puVar5;
                }
                *puVar5 = (uint)puVar10;
                puVar10[2] = (uint)puVar5;
                puVar17 = (uint *)puVar5[2];
                puVar10 = puVar5;
              }
              *(undefined1 *)(puVar10 + 3) = 1;
              uVar26 = *puVar17;
              *(undefined1 *)(puVar17 + 3) = 0;
              uVar34 = *(uint *)(uVar26 + 4);
              *puVar17 = uVar34;
              if (uVar34 != 0) {
                *(uint **)(uVar34 + 8) = puVar17;
              }
              puVar23 = (uint *)puVar17[2];
              *(uint **)(uVar26 + 8) = puVar23;
              puVar5 = (uint *)*puVar23;
              if (puVar5 == puVar17) {
                *puVar23 = uVar26;
              }
              if (puVar5 != puVar17) {
                puVar23[1] = uVar26;
              }
              *(uint **)(uVar26 + 4) = puVar17;
              puVar17[2] = uVar26;
              break;
            }
          }
          else if ((puVar8 == (uint *)0x0) || ((char)puVar8[3] != '\0')) {
            if ((uint *)*puVar10 == puVar5) {
              uVar34 = puVar5[1];
              *puVar10 = uVar34;
              if (uVar34 != 0) {
                *(uint **)(uVar34 + 8) = puVar10;
                puVar17 = (uint *)puVar10[2];
              }
              puVar5[2] = (uint)puVar17;
              puVar23 = (uint *)*puVar17;
              if (puVar10 == puVar23) {
                *puVar17 = (uint)puVar5;
              }
              if (puVar10 != puVar23) {
                puVar17[1] = (uint)puVar5;
              }
              puVar5[1] = (uint)puVar10;
              puVar10[2] = (uint)puVar5;
              puVar17 = (uint *)puVar5[2];
              puVar10 = puVar5;
            }
            *(undefined1 *)(puVar10 + 3) = 1;
            puVar23 = (uint *)puVar17[1];
            *(undefined1 *)(puVar17 + 3) = 0;
            uVar34 = *puVar23;
            puVar17[1] = uVar34;
            if (uVar34 != 0) {
              *(uint **)(uVar34 + 8) = puVar17;
            }
            puVar2 = (undefined4 *)puVar17[2];
            puVar23[2] = (uint)puVar2;
            puVar5 = (uint *)*puVar2;
            if (puVar5 == puVar17) {
              *puVar2 = puVar23;
            }
            if (puVar5 != puVar17) {
              puVar2[1] = puVar23;
            }
            *puVar23 = (uint)puVar17;
            puVar17[2] = (uint)puVar23;
            *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
            goto LAB_0c4ae4ee;
          }
          puVar5 = (uint *)(uint)(puVar23 == puVar17);
          *(undefined1 *)(puVar10 + 3) = 1;
          *(bool *)(puVar17 + 3) = puVar23 == puVar17;
          *(undefined1 *)(puVar8 + 3) = 1;
        } while (puVar23 != puVar17);
      }
      *(int *)(unaff_r6 + 0x14) = *(int *)(unaff_r6 + 0x14) + 1;
LAB_0c4ae4ee:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return puVar5;
code_r0x0c4ae696:
  *piVar9 = *piVar28;
  *piVar28 = **(int **)(*unaff_r8 + uVar26 * 4);
  **(undefined4 **)(*unaff_r8 + uVar26 * 4) = piVar28;
  piVar28 = (int *)*piVar9;
  goto joined_r0x0c4ae680;
code_r0x0c4ae964:
  *piVar9 = *piVar28;
  *piVar28 = **(int **)(*unaff_r8 + uVar34 * 4);
  **(undefined4 **)(*unaff_r8 + uVar34 * 4) = piVar28;
  piVar28 = (int *)*piVar9;
  goto joined_r0x0c4ae94c;
code_r0x0c4b01aa:
  *puVar10 = *puVar12;
  *puVar12 = *(uint *)puRam20103ea8[(int)puVar19];
  *(uint **)puRam20103ea8[(int)puVar19] = puVar12;
  puVar12 = (uint *)*puVar10;
  goto joined_r0x0c4b0198;
code_r0x0c4af78e:
  *puVar6 = *puVar12;
  *puVar12 = *(uint *)puRam20103ea8[(int)puVar19];
  *(uint **)puRam20103ea8[(int)puVar19] = puVar12;
  puVar12 = (uint *)*puVar6;
  goto joined_r0x0c4af776;
code_r0x0c4af5fe:
  *puVar6 = *puVar19;
  *puVar19 = *(uint *)puRam20103ea8[(int)puVar18];
  *(uint **)puRam20103ea8[(int)puVar18] = puVar19;
  puVar19 = (uint *)*puVar6;
  goto joined_r0x0c4af5ec;
joined_r0x0c4af3ba:
  puVar5 = puVar10 + 7;
  if (puVar10 == puStack_12c) goto LAB_0c4aee20;
LAB_0c4af2ee:
  puVar10 = puVar10 + 7;
  puVar8 = (uint *)puVar10[-7];
  puVar6 = puRam20103ec0;
  goto joined_r0x0c4af29a;
code_r0x0c4af8da:
  *puVar23 = *puVar12;
  *puVar12 = *(uint *)puRam20103ebc[(int)puVar19];
  *(uint **)puRam20103ebc[(int)puVar19] = puVar12;
  puVar6 = (uint *)*puVar23;
  goto joined_r0x0c4af8ba;
code_r0x0c4af496:
  *puVar5 = *puVar19;
  *puVar19 = *(uint *)puRam20103ebc[(int)puVar18];
  *(uint **)puRam20103ebc[(int)puVar18] = puVar19;
  puVar12 = (uint *)*puVar5;
  goto joined_r0x0c4af484;
code_r0x0c4afa04:
  *puVar23 = *puVar19;
  *puVar19 = *(uint *)puRam20103ebc[(int)puVar18];
  *(uint **)puRam20103ebc[(int)puVar18] = puVar19;
  puVar12 = (uint *)*puVar23;
  goto joined_r0x0c4af9f2;
code_r0x0c4b077e:
  *piVar9 = *piVar28;
  *piVar28 = **(int **)(*puVar25 + (int)puVar10 * 4);
  **(undefined4 **)(*puVar25 + (int)puVar10 * 4) = piVar28;
  piVar28 = (int *)*piVar9;
  goto joined_r0x0c4b0768;
code_r0x0c4b0cec:
  *piVar9 = *piVar28;
  *piVar28 = **(int **)(*puVar25 + uVar26 * 4);
  **(undefined4 **)(*puVar25 + uVar26 * 4) = piVar28;
  piVar28 = (int *)*piVar9;
  goto joined_r0x0c4b0cd4;
LAB_0c4b069e:
  puVar8 = puVar10 + 1;
  puVar25 = puStack_130;
LAB_0c4b045a:
  *puVar25 = 0;
  puVar25[1] = 0;
  puVar25[2] = (uint)puVar10;
  *puVar8 = (uint)puVar25;
  if (*(uint *)puStack_134[3] != 0) {
    puStack_134[3] = *(uint *)puStack_134[3];
    puVar25 = (uint *)*puVar8;
  }
  puVar8 = (uint *)puStack_134[4];
  bVar32 = puVar8 == puVar25;
  puVar6 = puStack_134;
  if (bVar32) {
    puVar6 = (uint *)0x1;
  }
  bVar15 = (byte)puVar6;
  if (!bVar32) {
    bVar15 = 0;
  }
  *(byte *)(puVar25 + 3) = bVar15;
  if (!bVar32) {
    do {
      puVar6 = (uint *)puVar25[2];
      if ((byte)puVar6[3] != 0) break;
      puVar19 = (uint *)puVar6[2];
      puVar12 = (uint *)*puVar19;
      if (puVar6 == puVar12) {
        uVar34 = puVar19[1];
        if ((uVar34 == 0) || (*(char *)(uVar34 + 0xc) != '\0')) {
          if ((uint *)*puVar6 != puVar25) {
            puVar8 = (uint *)puVar6[1];
            uVar34 = *puVar8;
            puVar6[1] = uVar34;
            if (uVar34 != 0) {
              *(uint **)(uVar34 + 8) = puVar6;
              puVar19 = (uint *)puVar6[2];
            }
            puVar8[2] = (uint)puVar19;
            puVar25 = (uint *)*puVar19;
            if (puVar6 == puVar25) {
              *puVar19 = (uint)puVar8;
            }
            if (puVar6 != puVar25) {
              puVar19[1] = (uint)puVar8;
            }
            *puVar8 = (uint)puVar6;
            puVar6[2] = (uint)puVar8;
            puVar19 = (uint *)puVar8[2];
            puVar6 = puVar8;
          }
          *(byte *)(puVar6 + 3) = 1;
          *(byte *)(puVar19 + 3) = 0;
          uVar26 = *puVar19;
          uVar34 = *(uint *)(uVar26 + 4);
          *puVar19 = uVar34;
          if (uVar34 != 0) {
            *(uint **)(uVar34 + 8) = puVar19;
          }
          puVar6 = (uint *)puVar19[2];
          *(uint **)(uVar26 + 8) = puVar6;
          puVar8 = (uint *)*puVar6;
          if (puVar8 == puVar19) {
            *puVar6 = uVar26;
          }
          if (puVar8 != puVar19) {
            puVar6[1] = uVar26;
          }
          *(uint **)(uVar26 + 4) = puVar19;
          puVar19[2] = uVar26;
          break;
        }
        *(byte *)(puVar6 + 3) = 1;
        *(bool *)(puVar19 + 3) = puVar8 == puVar19;
        *(undefined1 *)(uVar34 + 0xc) = 1;
      }
      else {
        if ((puVar12 == (uint *)0x0) || ((byte)puVar12[3] != 0)) {
          if ((uint *)*puVar6 == puVar25) {
            uVar34 = puVar25[1];
            *puVar6 = uVar34;
            if (uVar34 != 0) {
              *(uint **)(uVar34 + 8) = puVar6;
              puVar19 = (uint *)puVar6[2];
            }
            puVar25[2] = (uint)puVar19;
            puVar8 = (uint *)*puVar19;
            if (puVar6 == puVar8) {
              *puVar19 = (uint)puVar25;
            }
            if (puVar6 != puVar8) {
              puVar19[1] = (uint)puVar25;
            }
            puVar25[1] = (uint)puVar6;
            puVar6[2] = (uint)puVar25;
            puVar19 = (uint *)puVar25[2];
            puVar6 = puVar25;
          }
          *(byte *)(puVar6 + 3) = 1;
          *(byte *)(puVar19 + 3) = 0;
          puVar6 = (uint *)puVar19[1];
          uVar34 = *puVar6;
          puVar19[1] = uVar34;
          if (uVar34 != 0) {
            *(uint **)(uVar34 + 8) = puVar19;
          }
          puVar2 = (undefined4 *)puVar19[2];
          puVar6[2] = (uint)puVar2;
          puVar8 = (uint *)*puVar2;
          if (puVar8 == puVar19) {
            *puVar2 = puVar6;
          }
          if (puVar8 != puVar19) {
            puVar2[1] = puVar6;
          }
          *puVar6 = (uint)puVar19;
          puVar19[2] = (uint)puVar6;
          puStack_134[5] = puStack_134[5] + 1;
          goto LAB_0c4af0f2;
        }
        *(byte *)(puVar6 + 3) = 1;
        *(bool *)(puVar19 + 3) = puVar8 == puVar19;
        *(byte *)(puVar12 + 3) = 1;
      }
      puVar25 = puVar19;
    } while (puVar8 != puVar19);
  }
  puStack_134[5] = puStack_134[5] + 1;
LAB_0c4af0f2:
  puStack_12c = puStack_12c + 2;
  if (puStack_12c == (uint *)0x2cdb3460) {
    if (-1 < (int)auStack_110 << 0x1f) {
      return puVar8;
    }
    puVar5 = (uint *)FUN_0c9c1e9c(puStack_108,(uint)auStack_110 & 0xfffffffe);
    return puVar5;
  }
  goto LAB_0c4af03c;
}


