// FUN_0c8bf234 @ 0xc8bf234  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf234(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  byte **ppbVar6;
  byte **ppbVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  uint *puVar13;
  byte **ppbVar14;
  undefined1 auVar15 [4];
  int extraout_r1;
  undefined4 uVar16;
  int *piVar17;
  byte **ppbVar18;
  undefined1 uVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  int *piVar25;
  char *pcVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  byte **ppbVar29;
  byte **ppbVar30;
  byte *unaff_r4;
  uint uVar31;
  uint unaff_r5;
  int *piVar32;
  byte **ppbVar33;
  undefined4 *unaff_r6;
  byte **ppbVar34;
  undefined4 *unaff_r7;
  byte ***pppbVar35;
  byte ***pppbVar36;
  byte *unaff_r8;
  uint uVar37;
  byte *pbVar38;
  uint unaff_r9;
  uint uVar39;
  byte *unaff_r10;
  byte **ppbVar40;
  byte *unaff_r11;
  uint uVar41;
  char *pcVar42;
  byte ***pppbVar43;
  byte *pbVar44;
  byte **ppbVar45;
  bool bVar46;
  char cVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auStack_1b0 [4];
  int iStack_1ac;
  byte *pbStack_1a8;
  byte **ppbStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  byte **ppbStack_198;
  byte **ppbStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  byte **ppbStack_188;
  byte **ppbStack_184;
  byte **ppbStack_180;
  byte **ppbStack_17c;
  byte **ppbStack_178;
  byte **ppbStack_174;
  byte *pbStack_170;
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
  byte *pbStack_140;
  byte *pbStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  undefined2 uStack_136;
  undefined1 auStack_134 [4];
  byte *pbStack_130;
  undefined1 auStack_12c [4];
  byte *pbStack_128;
  byte *pbStack_124;
  byte *pbStack_120;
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
  byte **ppbStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  byte *pbStack_b4;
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
  byte *pbStack_28;
  byte *pbStack_24;
  int *piStack_20;
  byte *pbStack_1c;
  byte *pbStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
  for (; unaff_r6 != (undefined4 *)0x0; unaff_r6 = (undefined4 *)*unaff_r6) {
    pbVar20 = (byte *)unaff_r6[1];
    if (unaff_r4 == pbVar20) {
LAB_0c8bf23c:
      uVar21 = (uint)*(byte *)(unaff_r6 + 2);
      pcVar42 = (char *)(unaff_r6 + 2);
      if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c8bf7a4;
      while ((*(uint *)(pcVar42 + 4) != unaff_r9 ||
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pcVar42 + 8),unaff_r7[5]), iVar2 != 0))) {
        while( true ) {
          unaff_r6 = (undefined4 *)*unaff_r6;
          if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c8bf268;
          pbVar20 = (byte *)unaff_r6[1];
          if (unaff_r4 == pbVar20) goto LAB_0c8bf23c;
          if (unaff_r7[1] != 0) goto LAB_0c8bf222;
          do {
            if ((unaff_r10 != (byte *)((uint)pbVar20 & unaff_r5)) ||
               (unaff_r6 = (undefined4 *)*unaff_r6, unaff_r6 == (undefined4 *)0x0))
            goto LAB_0c8bf268;
            pbVar20 = (byte *)unaff_r6[1];
          } while (unaff_r4 != pbVar20);
          uVar21 = (uint)*(byte *)(unaff_r6 + 2);
          pcVar42 = (char *)(unaff_r6 + 2);
          if ((int)(uVar21 << 0x1f) < 0) break;
LAB_0c8bf7a4:
          if (unaff_r9 == uVar21 >> 1) {
            if (unaff_r9 == 0) goto LAB_0c8bf7d4;
            pcVar12 = (char *)(unaff_r7[5] + -1);
            pcVar26 = pcVar42;
            while( true ) {
              pcVar26 = pcVar26 + 1;
              pcVar12 = pcVar12 + 1;
              if (*pcVar26 != *pcVar12) break;
              if (pcVar42 + ((uVar21 >> 1) - (int)pcVar26) == (char *)0x0) goto LAB_0c8bf7d4;
            }
          }
        }
      }
LAB_0c8bf7d4:
      piVar32 = (int *)unaff_r7[3];
      goto LAB_0c8bf300;
    }
LAB_0c8bf222:
    if (unaff_r8 <= pbVar20) {
      pbVar20 = pbVar20 + -((int)unaff_r8 * ((uint)pbVar20 / (uint)unaff_r8));
    }
    if (unaff_r10 != pbVar20) break;
  }
LAB_0c8bf268:
  piVar32 = (int *)unaff_r7[3];
  pbVar20 = (byte *)FUN_0c689664(0x20);
  if (pbVar20 + 8 != (byte *)0x0) {
    unaff_r10 = (byte *)unaff_r7[0xe];
    iVar2 = unaff_r7[0xf];
    *(undefined4 *)(pbVar20 + 0x14) = unaff_r7[0xd];
    *(byte **)(pbVar20 + 0x18) = unaff_r10;
    uVar3 = unaff_r7[10];
    uVar10 = unaff_r7[0xb];
    uVar16 = unaff_r7[0xc];
    *(int *)(pbVar20 + 0x1c) = iVar2;
    unaff_r7[10] = 0;
    *(undefined4 *)(pbVar20 + 8) = uVar3;
    *(undefined4 *)(pbVar20 + 0xc) = uVar10;
    *(undefined4 *)(pbVar20 + 0x10) = uVar16;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar2 == 0) {
      *(byte **)(pbVar20 + 0x14) = pbVar20 + 0x18;
    }
    else {
      *(byte **)(unaff_r10 + 8) = pbVar20 + 0x18;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar48 = (float)piVar32[4];
  fVar50 = (float)(piVar32[3] + 1);
  fVar49 = (float)unaff_r8 * fVar48;
  *(byte **)(pbVar20 + 4) = unaff_r4;
  pbVar20[0] = 0;
  pbVar20[1] = 0;
  pbVar20[2] = 0;
  pbVar20[3] = 0;
  if (fVar50 == fVar49 || fVar50 < fVar49 != (NAN(fVar50) || NAN(fVar49))) {
    if (unaff_r8 == (byte *)0x0) {
      pbVar44 = (byte *)0x1;
      goto LAB_0c8bf850;
    }
    iVar2 = *piVar32;
    iVar22 = unaff_r7[2];
  }
  else {
    pbVar44 = (byte *)((int)unaff_r8 * 2);
    if (unaff_r8 < (byte *)0x3) {
      pbVar44 = pbVar44 + 1;
    }
    else if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0) {
      pbVar44 = pbVar44 + 1;
    }
LAB_0c8bf850:
    fVar48 = (float)FPRoundInt(fVar50 / fVar48,0x20,1,0);
    pbVar38 = (byte *)((uint)(0.0 < fVar48) * (int)fVar48);
    if (pbVar38 < pbVar44) {
      pbVar38 = pbVar44;
    }
    if (pbVar38 == (byte *)0x1) {
      unaff_r8 = (byte *)piVar32[1];
      if ((byte *)0x1 < unaff_r8) {
        pbVar38 = (byte *)0x2;
        goto LAB_0c8bf980;
      }
      puVar23 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *piVar32;
      *piVar32 = (int)puVar23;
      if (iVar2 != 0) {
        pbVar38 = (byte *)0x2;
LAB_0c8bf898:
        FUN_0c688864(iVar2,piVar32[1] << 2);
        puVar23 = (undefined4 *)*piVar32;
        goto LAB_0c8bf8a2;
      }
      pbVar38 = (byte *)0x2;
      *puVar23 = 0;
      piVar32[1] = 2;
LAB_0c8bf8b4:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar23 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)pbVar38 * 4 == iVar2) break;
        puVar23 = (undefined4 *)*piVar32;
      }
      piVar5 = (int *)piVar32[2];
      if (piVar5 != (int *)0x0) {
        pbVar44 = pbVar38 + -1;
        pbVar4 = (byte *)piVar5[1];
        if (((uint)pbVar44 & (uint)pbVar38) == 0) {
LAB_0c8bfb98:
          *(int **)(*piVar32 + ((uint)pbVar4 & (uint)pbVar44) * 4) = piVar32 + 2;
          uVar21 = (uint)pbVar4 & (uint)pbVar44;
          piVar17 = (int *)*piVar5;
          while (piVar11 = piVar17, piVar11 != (int *)0x0) {
            uVar37 = piVar11[1] & (uint)pbVar44;
            if (uVar37 != uVar21) {
              if (*(int *)(*piVar32 + uVar37 * 4) == 0) {
                *(int **)(*piVar32 + uVar37 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar11;
                *piVar11 = **(int **)(*piVar32 + uVar37 * 4);
                **(undefined4 **)(*piVar32 + uVar37 * 4) = piVar11;
                uVar37 = uVar21;
                piVar11 = piVar5;
              }
            }
            uVar21 = uVar37;
            piVar5 = piVar11;
            piVar17 = (int *)*piVar11;
          }
        }
        else {
          if (pbVar38 <= pbVar4) {
            pbVar4 = pbVar4 + -((int)pbVar38 * ((uint)pbVar4 / (uint)pbVar38));
          }
          *(int **)(*piVar32 + (int)pbVar4 * 4) = piVar32 + 2;
          for (piVar17 = (int *)*piVar5; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            pbVar44 = (byte *)piVar17[1];
            if (pbVar38 <= pbVar44) {
              pbVar44 = pbVar44 + -((int)pbVar38 * ((uint)pbVar44 / (uint)pbVar38));
            }
            if (pbVar44 != pbVar4) {
              if (*(int *)(*piVar32 + (int)pbVar44 * 4) == 0) {
                *(int **)(*piVar32 + (int)pbVar44 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar17;
                *piVar17 = **(undefined4 **)(*piVar32 + (int)pbVar44 * 4);
                **(int **)(*piVar32 + (int)pbVar44 * 4) = (int)piVar17;
                pbVar44 = pbVar4;
                piVar17 = piVar5;
              }
            }
            piVar5 = piVar17;
            pbVar4 = pbVar44;
          }
        }
      }
      goto LAB_0c8bf946;
    }
    if (((uint)(pbVar38 + -1) & (uint)pbVar38) != 0) {
      pbVar38 = (byte *)FUN_0c14b6ec(pbVar38);
    }
    unaff_r8 = (byte *)piVar32[1];
    if (unaff_r8 < pbVar38) {
      if (pbVar38 < (byte *)0x40000000) {
        puVar23 = (undefined4 *)FUN_0c689664((int)pbVar38 << 2);
        iVar2 = *piVar32;
        *piVar32 = (int)puVar23;
        if (iVar2 != 0) goto LAB_0c8bf898;
LAB_0c8bf8a2:
        pbVar44 = (byte *)0x0;
        piVar32[1] = (int)pbVar38;
        *puVar23 = 0;
        if (pbVar38 != (byte *)0x1) {
          puVar23 = (undefined4 *)*piVar32;
          goto LAB_0c8bf8b4;
        }
        piVar5 = (int *)piVar32[2];
        if (piVar5 != (int *)0x0) {
          pbVar4 = (byte *)piVar5[1];
          goto LAB_0c8bfb98;
        }
        goto LAB_0c8bf946;
      }
LAB_0c8bfcd2:
      uVar3 = 0xc8bfcd7;
      heapcheck();
      iVar2 = iRam2013d368;
      uStack_4 = uVar3;
      pbStack_8 = unaff_r11;
      pbStack_c = unaff_r10;
      pbStack_1c = pbVar20;
      piStack_20 = piVar32;
      pbStack_24 = unaff_r4;
      pppbVar43 = &ppbStack_188;
      pppbVar35 = &ppbStack_188;
      if (iRam2013d368 != 0) {
        iVar22 = 0;
        do {
          *(undefined4 *)(iRam2013d364 + iVar22 * 4) = 0;
          piVar32 = piRam2013d36c;
          iVar22 = iVar22 + 1;
        } while (iVar2 != iVar22);
        piRam2013d36c = (int *)0x0;
        uRam2013d370 = 0;
        if (piVar32 != (int *)0x0) {
          bVar1 = *(byte *)(piVar32 + 5);
          piVar5 = (int *)*piVar32;
          while( true ) {
            piVar17 = piVar5;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar32[7],piVar32[5] & 0xfffffffe);
              FUN_0c688864(piVar32,0x24);
            }
            else {
              FUN_0c688864(piVar32,0x24);
            }
            if (piVar17 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar17 + 5);
            piVar5 = (int *)*piVar17;
            piVar32 = piVar17;
          }
        }
      }
      ppbVar40 = ppbRam2013d354;
      ppbVar27 = (byte **)0x0;
      pbStack_b4 = (byte *)0xdc;
      puStack_b0 = &UNK_0c97b8a1;
      uStack_d0 = (byte *)0xd7;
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
      ppbStack_cc = (byte **)&UNK_0c98388d;
      uStack_44 = 0xd1;
      puStack_c8 = &UNK_0c97d3a5;
      ppbVar18 = (byte **)&UNK_0c97b6c9;
      uStack_c4 = 0;
      puStack_94 = &UNK_0c97b6b5;
      puStack_90 = &UNK_0c97b6c9;
      uStack_98 = 0xf6;
      puStack_ac = &UNK_0c97b651;
      uStack_a8 = 0;
      uStack_8c = 0;
      uStack_60 = 199;
      if (ppbRam2013d354 != (byte **)0x0) {
        do {
          ppbVar18 = ppbRam2013d350;
          ppbRam2013d350[(int)ppbVar27] = (byte *)0x0;
          ppbVar29 = ppbRam2013d358;
          ppbVar27 = (byte **)((int)ppbVar27 + 1);
        } while (ppbVar40 != ppbVar27);
        ppbRam2013d358 = (byte **)0x0;
        uRam2013d35c = 0;
        if (ppbVar29 != (byte **)0x0) {
          ppbVar40 = &pbStack_b4;
          do {
            ppbVar33 = ppbVar29 + 2;
            ppbVar29[2] = ppbVar40[-7];
            ppbVar29[3] = ppbVar40[-6];
            ppbVar29[4] = ppbVar40[-5];
            ppbStack_174 = ppbVar40;
            FUN_0c15daf8(ppbVar29 + 5,ppbVar40 + -4);
            ppbVar6 = (byte **)*ppbVar33;
            *(byte *)(ppbVar29 + 8) = *(byte *)(ppbVar40 + -1);
            ppbVar27 = (byte **)*ppbVar29;
            ppbVar29[1] = (byte *)ppbVar6;
            if (ppbRam2013d354 == (byte **)0x0) {
              fVar48 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
              ppbVar33 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
              if (ppbVar33 < (byte **)0x2) {
                ppbVar18 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d350 != (byte **)0x0) {
                  ppbVar33 = (byte **)0x2;
                  ppbVar6 = ppbRam2013d350;
                  ppbRam2013d350 = ppbVar18;
                  goto LAB_0c8c1dee;
                }
                ppbVar33 = (byte **)0x2;
                ppbRam2013d350 = ppbVar18;
                *ppbVar18 = (byte *)0x0;
                ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
                iVar2 = 4;
                do {
                  pbVar20 = (byte *)((int)ppbRam2013d350 + iVar2);
                  pbVar20[0] = 0;
                  ppbVar18 = ppbRam2013d358;
                  pbVar20[1] = 0;
                  pbVar20[2] = 0;
                  pbVar20[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar33 * 4 - iVar2 != 0);
                if (ppbRam2013d358 != (byte **)0x0) {
                  pbVar20 = (byte *)((int)ppbVar33 + -1);
                  ppbVar6 = (byte **)ppbRam2013d358[1];
                  if (((uint)pbVar20 & (uint)ppbVar33) != 0) {
                    if (ppbVar33 <= ppbVar6) {
                      ppbVar6 = (byte **)((int)ppbVar6 -
                                         (int)ppbVar33 * ((uint)ppbVar6 / (uint)ppbVar33));
                    }
                    ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                    ppbVar45 = (byte **)*ppbVar18;
joined_r0x0c8c1e48:
                    if (ppbVar45 != (byte **)0x0) {
                      do {
                        ppbVar28 = (byte **)ppbVar45[1];
                        if (ppbVar33 <= ppbVar28) {
                          ppbVar28 = (byte **)((int)ppbVar28 -
                                              (int)ppbVar33 * ((uint)ppbVar28 / (uint)ppbVar33));
                        }
                        if (ppbVar28 != ppbVar6) {
                          if (ppbRam2013d350[(int)ppbVar28] != (byte *)0x0) goto code_r0x0c8c1e66;
                          ppbRam2013d350[(int)ppbVar28] = (byte *)ppbVar18;
                        }
                        ppbVar7 = (byte **)*ppbVar45;
                        ppbVar6 = ppbVar28;
                        ppbVar18 = ppbVar45;
                        ppbVar45 = ppbVar7;
                        if (ppbVar7 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c1ea6;
                  }
                  goto LAB_0c8c2460;
                }
              }
              else {
                if (ppbVar33 == (byte **)0x0) {
                  ppbVar33 = (byte **)0x1;
                }
                ppbVar6 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar6 & (uint)ppbVar33) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                cVar47 = (byte **)0x3fffffff < ppbVar33;
                ppbVar45 = ppbRam2013d354;
                if ((bool)cVar47) goto LAB_0c8c2b72;
                ppbVar18 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
                bVar46 = ppbRam2013d350 != (byte **)0x0;
                ppbVar6 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar18;
                if (bVar46) {
LAB_0c8c1dee:
                  FUN_0c688864(ppbVar6,(int)ppbRam2013d354 << 2);
                }
                ppbRam2013d354 = ppbVar33;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar33 != (byte **)0x1) goto LAB_0c8c1e0a;
                if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
                pbVar20 = (byte *)0x0;
                ppbVar6 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
                ppbVar18 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar6 & (uint)pbVar20] = (byte *)0x2013d358;
                uVar21 = (uint)ppbVar6 & (uint)pbVar20;
                ppbVar6 = (byte **)*ppbVar18;
                while (ppbVar33 = ppbVar6, ppbVar33 != (byte **)0x0) {
                  uVar37 = (uint)ppbVar33[1] & (uint)pbVar20;
                  if (uVar37 != uVar21) {
                    if (ppbRam2013d350[uVar37] == (byte *)0x0) {
                      ppbRam2013d350[uVar37] = (byte *)ppbVar18;
                    }
                    else {
                      *ppbVar18 = *ppbVar33;
                      *ppbVar33 = *(byte **)ppbRam2013d350[uVar37];
                      *(byte ***)ppbRam2013d350[uVar37] = ppbVar33;
                      uVar37 = uVar21;
                      ppbVar33 = ppbVar18;
                    }
                  }
                  uVar21 = uVar37;
                  ppbVar18 = ppbVar33;
                  ppbVar6 = (byte **)*ppbVar33;
                }
              }
LAB_0c8c1ea6:
              pbVar20 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar6 = (byte **)ppbVar29[1];
              ppbVar18 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar20);
LAB_0c8c1eb6:
              ppbVar7 = ppbRam2013d354;
              ppbVar45 = ppbRam2013d350;
              if (ppbVar18 == (byte **)0x0) goto LAB_0c8c1fd2;
              if (ppbRam2013d354 <= ppbVar6) {
                ppbVar6 = (byte **)((int)ppbVar6 -
                                   (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354));
              }
              pbVar44 = ppbRam2013d350[(int)ppbVar6];
              if (pbVar44 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
              ppbVar28 = *(byte ***)pbVar44;
              *ppbVar29 = (byte *)ppbVar28;
              *(byte ***)pbVar44 = ppbVar29;
            }
            else {
              pbVar20 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar18 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar20);
              if (ppbVar18 == (byte **)0x0) {
                ppbStack_178 = (byte **)((uint)ppbVar6 & (uint)pbVar20);
LAB_0c8bfe52:
                pbVar44 = ppbRam2013d350[(int)ppbStack_178];
                if (pbVar44 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                piVar32 = *(int **)pbVar44;
                if (piVar32 == (int *)0x0) goto LAB_0c8c21f0;
                if (ppbVar18 == (byte **)0x0) {
                  do {
                    while (ppbVar45 = ppbStack_178, ppbVar6 != (byte **)piVar32[1]) {
                      if ((ppbStack_178 != (byte **)((uint)pbVar20 & (uint)piVar32[1])) ||
                         (piVar32 = (int *)*piVar32, piVar32 == (int *)0x0)) goto LAB_0c8c1f02;
                    }
                    ppbVar28 = (byte **)piVar32[2];
                    if (ppbVar28 == (byte **)*ppbVar33) goto LAB_0c8bfeda;
                    piVar32 = (int *)*piVar32;
                  } while (piVar32 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar28 = (byte **)piVar32[1];
                    ppbVar45 = ppbVar18;
                    if (ppbVar6 == ppbVar28) {
                      ppbVar28 = (byte **)*ppbVar33;
                      if (ppbVar28 == (byte **)piVar32[2]) goto LAB_0c8bfeda;
                    }
                    else {
                      if (ppbRam2013d354 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbRam2013d354 *
                                            ((uint)ppbVar28 / (uint)ppbRam2013d354));
                      }
                      if (ppbStack_178 != ppbVar28) break;
                    }
                    piVar32 = (int *)*piVar32;
                  } while (piVar32 != (int *)0x0);
                }
LAB_0c8c1f02:
                ppbStack_178 = ppbVar45;
                fVar49 = (float)(uRam2013d35c + 1);
                fVar48 = (float)ppbRam2013d354 * fRam2013d360;
                if (fVar49 != fVar48 && fVar49 < fVar48 == (NAN(fVar49) || NAN(fVar48)))
                goto LAB_0c8c1f2c;
                ppbVar18 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar20);
                goto LAB_0c8c1eb6;
              }
              ppbStack_178 = ppbVar6;
              if (ppbVar6 < ppbRam2013d354) goto LAB_0c8bfe52;
              ppbStack_178 = (byte **)((int)ppbVar6 -
                                      (int)ppbRam2013d354 * ((uint)ppbVar6 / (uint)ppbRam2013d354));
              pbVar44 = ppbRam2013d350[(int)ppbStack_178];
              if (pbVar44 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
              fVar49 = (float)(uRam2013d35c + 1);
              fVar48 = (float)ppbRam2013d354 * fRam2013d360;
              if (fVar49 == fVar48 || fVar49 < fVar48 != (NAN(fVar49) || NAN(fVar48)))
              goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
              ppbVar45 = (byte **)((int)ppbRam2013d354 * 2);
              if (ppbRam2013d354 < (byte **)0x3) {
                fVar48 = (float)FPRoundInt(fVar49 / fRam2013d360,0x20,1,0);
                ppbVar33 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                if (ppbVar33 < (byte **)((int)ppbVar45 + 1)) {
                  ppbVar33 = (byte **)((int)ppbVar45 + 1);
                }
                ppbVar6 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar6 & (uint)ppbVar33) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c8c1f60:
                if (ppbRam2013d354 < ppbVar33) goto LAB_0c8c1dd4;
                if (ppbVar33 < ppbRam2013d354) goto LAB_0c8c1f68;
                goto LAB_0c8c1ea6;
              }
              fVar48 = (float)FPRoundInt(fVar49 / fRam2013d360,0x20,1,0);
              ppbVar6 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
              if (ppbVar18 != (byte **)0x0) {
                ppbVar45 = (byte **)((int)ppbVar45 + 1);
              }
              ppbVar33 = ppbVar45;
              if (ppbVar45 < ppbVar6) {
                ppbVar33 = ppbVar6;
              }
              if (ppbVar33 != (byte **)0x1) {
                ppbVar6 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar6 & (uint)ppbVar33) != 0) goto LAB_0c8c228e;
                goto LAB_0c8c1f60;
              }
              ppbVar33 = (byte **)0x2;
LAB_0c8c1f68:
              ppbVar45 = ppbRam2013d354;
              fVar48 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
              ppbVar28 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
              if (((byte **)0x2 < ppbRam2013d354) &&
                 (ppbVar6 = (byte **)((int)ppbRam2013d354 + -1),
                 ((uint)ppbVar6 & (uint)ppbRam2013d354) == 0)) {
                if ((byte **)0x1 < ppbVar28) {
                  ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar28 + -1)));
                  ppbVar28 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                  if (ppbVar33 < ppbVar28) goto LAB_0c8c2300;
                  goto LAB_0c8c2306;
                }
                ppbVar6 = ppbVar28;
                if (ppbVar28 <= ppbVar33) goto LAB_0c8c1f9e;
                ppbVar33 = (byte **)0x1;
LAB_0c8c230e:
                ppbVar6 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
                ppbVar18 = ppbRam2013d350;
                bVar46 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar6;
                if (bVar46) {
                  FUN_0c688864(ppbVar18,(int)ppbRam2013d354 << 2);
                }
                pbVar20 = (byte *)0x0;
                ppbRam2013d354 = ppbVar33;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar33 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar18 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                    ppbVar6 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar18 & (uint)pbVar20] = (byte *)0x2013d358;
                    uVar21 = (uint)ppbVar18 & (uint)pbVar20;
                    ppbVar18 = (byte **)*ppbVar6;
                    while (ppbVar33 = ppbVar18, ppbVar33 != (byte **)0x0) {
                      uVar37 = (uint)ppbVar33[1] & (uint)pbVar20;
                      if (uVar37 != uVar21) {
                        if (ppbRam2013d350[uVar37] == (byte *)0x0) {
                          ppbRam2013d350[uVar37] = (byte *)ppbVar6;
                        }
                        else {
                          *ppbVar6 = *ppbVar33;
                          *ppbVar33 = *(byte **)ppbRam2013d350[uVar37];
                          *(byte ***)ppbRam2013d350[uVar37] = ppbVar33;
                          uVar37 = uVar21;
                          ppbVar33 = ppbVar6;
                        }
                      }
                      uVar21 = uVar37;
                      ppbVar6 = ppbVar33;
                      ppbVar18 = (byte **)*ppbVar33;
                    }
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    pbVar20 = (byte *)((int)ppbRam2013d350 + iVar2);
                    pbVar20[0] = 0;
                    ppbVar6 = ppbRam2013d358;
                    pbVar20[1] = 0;
                    pbVar20[2] = 0;
                    pbVar20[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar33 * 4 != iVar2);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    pbVar20 = (byte *)((int)ppbVar33 + -1);
                    ppbVar18 = (byte **)ppbRam2013d358[1];
                    if (((uint)pbVar20 & (uint)ppbVar33) == 0) goto LAB_0c8c2a78;
                    if (ppbVar33 <= ppbVar18) {
                      ppbVar18 = (byte **)((int)ppbVar18 -
                                          (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33));
                    }
                    ppbRam2013d350[(int)ppbVar18] = (byte *)0x2013d358;
LAB_0c8c237c:
                    ppbVar28 = ppbVar6;
                    ppbVar45 = ppbVar18;
                    ppbVar6 = (byte **)*ppbVar28;
                    if (ppbVar6 != (byte **)0x0) {
                      while( true ) {
                        ppbVar18 = (byte **)ppbVar6[1];
                        if (ppbVar33 <= ppbVar18) {
                          ppbVar18 = (byte **)((int)ppbVar18 -
                                              (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33));
                        }
                        if (ppbVar18 == ppbVar45) goto LAB_0c8c237c;
                        if (ppbRam2013d350[(int)ppbVar18] == (byte *)0x0) break;
                        *ppbVar28 = *ppbVar6;
                        *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar18];
                        *(byte ***)ppbRam2013d350[(int)ppbVar18] = ppbVar6;
                        ppbVar6 = (byte **)*ppbVar28;
                        if (ppbVar6 == (byte **)0x0) goto LAB_0c8c1ea6;
                      }
                      ppbRam2013d350[(int)ppbVar18] = (byte *)ppbVar28;
                      goto LAB_0c8c237c;
                    }
                  }
                }
                goto LAB_0c8c1ea6;
              }
              ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar28);
              if (ppbVar33 < ppbVar28) {
LAB_0c8c2300:
                ppbVar33 = ppbVar28;
                if (ppbVar45 <= ppbVar28) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                cVar47 = (byte **)0x3fffffff < ppbVar33;
                if (!(bool)cVar47) goto LAB_0c8c230e;
                goto LAB_0c8c2b72;
              }
LAB_0c8c1f9e:
              ppbVar28 = ppbRam2013d350;
              if (ppbVar33 != (byte **)0x0) goto LAB_0c8c2306;
              if (ppbRam2013d350 == (byte **)0x0) {
                ppbVar45 = (byte **)0x0;
                ppbRam2013d350 = ppbVar33;
              }
              else {
                ppbRam2013d350 = ppbVar33;
                FUN_0c688864(ppbVar28,(int)ppbRam2013d354 << 2);
                ppbVar45 = ppbRam2013d350;
              }
              pbVar20 = (byte *)0xffffffff;
              ppbVar6 = (byte **)ppbVar29[1];
              ppbVar7 = (byte **)0x0;
              ppbRam2013d354 = ppbVar33;
LAB_0c8c1fd2:
              ppbVar6 = (byte **)((uint)ppbVar6 & (uint)pbVar20);
              pbVar44 = ppbVar45[(int)ppbVar6];
              ppbVar18 = (byte **)0x0;
              if (pbVar44 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
              *ppbVar29 = (byte *)ppbRam2013d358;
              ppbRam2013d358 = ppbVar29;
              ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
              ppbVar6 = ppbRam2013d350;
              ppbVar28 = ppbVar18;
              if (*ppbVar29 != (byte *)0x0) {
                ppbVar33 = *(byte ***)(*ppbVar29 + 4);
                if (ppbVar18 == (byte **)0x0) {
                  ppbVar33 = (byte **)((uint)ppbVar33 & (uint)pbVar20);
                }
                else if (ppbVar7 <= ppbVar33) {
                  ppbVar33 = (byte **)((int)ppbVar33 -
                                      (int)ppbVar7 * ((uint)ppbVar33 / (uint)ppbVar7));
                }
                ppbRam2013d350[(int)ppbVar33] = (byte *)ppbVar29;
                ppbVar28 = ppbVar6;
              }
            }
            uRam2013d35c = uRam2013d35c + 1;
            ppbVar45 = ppbStack_178;
LAB_0c8bfeda:
            ppbStack_178 = ppbVar45;
            if (ppbVar27 == (byte **)0x0) goto LAB_0c8bff26;
            ppbVar40 = ppbVar40 + 7;
            ppbVar18 = ppbVar28;
            ppbVar29 = ppbVar27;
          } while (ppbVar40 != &pbStack_c);
          bVar1 = *(byte *)(ppbVar27 + 5);
          ppbVar18 = (byte **)*ppbVar27;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar27[7],(uint)ppbVar27[5] & 0xfffffffe);
              FUN_0c688864(ppbVar27,0x24);
            }
            else {
              FUN_0c688864(ppbVar27,0x24);
            }
            if (ppbVar18 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar18 + 5);
            ppbVar27 = ppbVar18;
            ppbVar18 = (byte **)*ppbVar18;
          }
LAB_0c8bff26:
          ppbVar18 = &pbStack_28;
          if (ppbStack_174 != ppbVar18) goto LAB_0c8c0264;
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
          ppbVar40 = ppbRam2013d340;
          ppbVar29 = (byte **)0x0;
          uStack_16b = uRam2cb40908;
          uStack_16a = 0;
          uStack_15f = uRam2cb98324;
          pbStack_170 = (byte *)CONCAT31((int3)uRam2cb40904,10);
          uStack_16c = (undefined1)((uint)uRam2cb40904 >> 0x18);
          puStack_114 = &UNK_0c97ba11;
          ppbStack_174 = &pbStack_120;
          puStack_100 = &UNK_0c97b7c5;
          uStack_110 = 0;
          pbStack_120 = pbStack_170;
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
          ppbVar27 = ppbStack_174;
          if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
            ppbStack_178 = ppbVar27;
            ppbVar6 = (byte **)((int)ppbStack_178 + 1);
            do {
              ppbVar40 = ppbRam2013d340;
              if ((int)((uint)*(byte *)((int)ppbVar6 + -1) << 0x1f) < 0) {
                uVar21 = *(uint *)((int)ppbVar6 + 3);
                ppbVar18 = *(byte ***)((int)ppbVar6 + 7);
              }
              else {
                uVar21 = (uint)(*(byte *)ppbStack_178 >> 1);
                ppbVar18 = ppbVar6;
              }
              uVar37 = uVar21;
              uVar31 = uVar21;
              ppbVar27 = ppbVar18;
              if (3 < uVar21) {
                ppbVar27 = (byte **)((uVar21 - 4 & 0xfffffffc) + 4 + (int)ppbVar18);
                ppbVar29 = ppbVar18;
                do {
                  ppbVar33 = ppbVar29 + 1;
                  uVar31 = uVar31 * 0x5bd1e995 ^
                           ((int)*ppbVar29 * 0x5bd1e995 ^
                           (uint)((int)*ppbVar29 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                  ppbVar29 = ppbVar33;
                } while (ppbVar33 != ppbVar27);
                uVar37 = uVar21 & 3;
              }
              if (uVar37 == 2) {
LAB_0c8c0bba:
                uVar31 = uVar31 ^ (uint)*(byte *)((int)ppbVar27 + 1) << 8;
LAB_0c8c0438:
                uVar31 = (*(byte *)ppbVar27 ^ uVar31) * 0x5bd1e995;
              }
              else {
                if (uVar37 == 3) {
                  uVar31 = uVar31 ^ (uint)*(byte *)((int)ppbVar27 + 2) << 0x10;
                  goto LAB_0c8c0bba;
                }
                if (uVar37 == 1) goto LAB_0c8c0438;
              }
              uVar37 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
              ppbVar45 = (byte **)(uVar37 ^ uVar37 >> 0xf);
              if (ppbRam2013d340 == (byte **)0x0) {
                ppbStack_174 = ppbRam2013d340;
              }
              else {
                ppbVar27 = (byte **)((int)ppbRam2013d340 + -1);
                ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar27);
                if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar27) == (byte **)0x0) {
                  ppbVar29 = (byte **)((uint)ppbVar45 & (uint)ppbVar27);
                }
                else {
                  ppbVar29 = ppbVar45;
                  if (ppbRam2013d340 <= ppbVar45) {
                    ppbVar29 = (byte **)((int)ppbVar45 -
                                        (int)ppbRam2013d340 *
                                        ((uint)ppbVar45 / (uint)ppbRam2013d340));
                  }
                }
                ppbStack_174 = (byte **)((int)ppbVar29 << 2);
                if ((ppbRam2013d33c[(int)ppbVar29] != (byte *)0x0) &&
                   (piVar32 = *(int **)ppbRam2013d33c[(int)ppbVar29], piVar32 != (int *)0x0)) {
                  ppbStack_188 = ppbVar27;
                  ppbStack_184 = ppbVar6;
                  ppbStack_180 = ppbVar18;
                  do {
                    ppbVar18 = (byte **)piVar32[1];
                    if (ppbVar45 != ppbVar18) {
                      ppbVar6 = ppbStack_184;
                      if (ppbStack_17c == (byte **)0x0) {
                        do {
                          if ((ppbVar29 != (byte **)((uint)ppbVar18 & (uint)ppbStack_188)) ||
                             (piVar32 = (int *)*piVar32, piVar32 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar18 = (byte **)piVar32[1];
                        } while (ppbVar45 != ppbVar18);
                      }
                      else {
                        do {
                          if (ppbVar40 <= ppbVar18) {
                            ppbVar18 = (byte **)((int)ppbVar18 -
                                                (int)ppbVar40 * ((uint)ppbVar18 / (uint)ppbVar40));
                          }
                          if ((ppbVar29 != ppbVar18) ||
                             (piVar32 = (int *)*piVar32, piVar32 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar18 = (byte **)piVar32[1];
                        } while (ppbVar45 != ppbVar18);
                      }
                    }
                    bVar1 = *(byte *)(piVar32 + 2);
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      if ((piVar32[3] == uVar21) &&
                         (iVar2 = FUN_0c130b48(piVar32[4],ppbStack_180,uVar21),
                         ppbVar6 = ppbStack_184, iVar2 == 0)) goto LAB_0c8c0566;
                    }
                    else if (uVar21 == bVar1 >> 1) {
                      ppbVar6 = ppbStack_184;
                      if (uVar21 == 0) goto LAB_0c8c0566;
                      pbVar44 = (byte *)((int)ppbStack_180 + -1);
                      pbVar20 = (byte *)(piVar32 + 2);
                      while( true ) {
                        pbVar20 = pbVar20 + 1;
                        pbVar44 = pbVar44 + 1;
                        if (*pbVar20 != *pbVar44) break;
                        if ((byte *)((int)(piVar32 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar20)) ==
                            (byte *)0x0) goto LAB_0c8c0566;
                      }
                    }
                    piVar32 = (int *)*piVar32;
                    ppbVar6 = ppbStack_184;
                  } while (piVar32 != (int *)0x0);
                }
              }
LAB_0c8c04d8:
              ppbStack_17c = ppbVar6;
              ppbVar29 = (byte **)FUN_0c689664(0x1c);
              ppbVar27 = ppbVar29 + 2;
              if (ppbVar27 != (byte **)0x0) {
                ppbVar18 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
                if ((int)ppbVar18 < 0) {
                  pbVar20 = *(byte **)((int)ppbStack_17c + 3);
                  ppbVar33 = *(byte ***)((int)ppbStack_17c + 7);
                  if (pbVar20 < (byte *)0xb) {
                    *(byte *)(ppbVar29 + 2) = (byte)((int)pbVar20 << 1);
                    pbVar44 = (byte *)((int)ppbVar29 + 9);
                  }
                  else {
                    cVar47 = (byte *)0xffffffee < pbVar20;
                    ppbStack_184 = ppbStack_17c;
                    ppbVar6 = ppbStack_17c;
                    ppbStack_180 = ppbVar33;
                    if ((byte *)0xffffffef < pbVar20) goto LAB_0c8c2b72;
                    ppbStack_17c = (byte **)((uint)(pbVar20 + 0x10) & 0xfffffff0);
                    pbVar44 = (byte *)FUN_0c689664(ppbStack_17c);
                    ppbVar29[4] = pbVar44;
                    ppbVar29[2] = (byte *)((uint)ppbStack_17c | 1);
                    ppbVar29[3] = pbVar20;
                    ppbVar33 = ppbStack_180;
                    ppbStack_17c = ppbStack_184;
                  }
                  func_0x0c4c7d80(pbVar44,ppbVar33,pbVar20 + 1);
                }
                else {
                  pbVar20 = *(byte **)((int)ppbStack_17c + 3);
                  pbVar44 = *(byte **)((int)ppbStack_17c + 7);
                  *ppbVar27 = *(byte **)((int)ppbStack_17c + -1);
                  ppbVar29[3] = pbVar20;
                  ppbVar29[4] = pbVar44;
                }
                pbVar20 = *(byte **)((int)ppbStack_17c + 0xf);
                ppbVar29[5] = *(byte **)((int)ppbStack_17c + 0xb);
                ppbVar29[6] = pbVar20;
              }
              fVar48 = fRam2013d34c;
              fVar50 = (float)(uRam2013d348 + 1);
              fVar49 = (float)ppbVar40 * fRam2013d34c;
              ppbVar29[1] = (byte *)ppbVar45;
              *ppbVar29 = (byte *)0x0;
              ppbVar6 = ppbStack_17c;
              if (fVar50 == fVar49 || fVar50 < fVar49 != (NAN(fVar50) || NAN(fVar49))) {
                ppbVar18 = ppbRam2013d33c;
                if (ppbVar40 == (byte **)0x0) {
                  ppbVar18 = (byte **)0x1;
                  goto LAB_0c8c0d5e;
                }
LAB_0c8c0548:
                puVar13 = *(uint **)((int)ppbVar18 + (int)ppbStack_174);
                if (puVar13 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                *ppbVar29 = (byte *)*puVar13;
                *puVar13 = (uint)ppbVar29;
              }
              else {
                ppbVar18 = (byte **)((int)ppbVar40 * 2);
                if (ppbVar40 < (byte **)0x3) {
                  ppbVar18 = (byte **)((int)ppbVar18 + 1);
                }
                else if (((uint)((int)ppbVar40 + -1) & (uint)ppbVar40) != 0) {
                  ppbVar18 = (byte **)((int)ppbVar18 + 1);
                }
LAB_0c8c0d5e:
                fVar48 = (float)FPRoundInt(fVar50 / fVar48,0x20,1,0);
                ppbVar27 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                if (ppbVar27 < ppbVar18) {
                  ppbVar27 = ppbVar18;
                }
                if (ppbVar27 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013d340) {
                    ppbVar27 = (byte **)0x2;
                    ppbVar18 = (byte **)0x1;
                    goto LAB_0c8c10c8;
                  }
                  ppbStack_174 = ppbStack_17c;
                  ppbVar18 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar27 = (byte **)0x2;
                    ppbVar40 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar18;
                    goto LAB_0c8c0dac;
                  }
                  ppbVar27 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar18;
                  *ppbVar18 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
                  iVar2 = 4;
                  do {
                    pbVar20 = (byte *)((int)ppbRam2013d33c + iVar2);
                    pbVar20[0] = 0;
                    ppbVar18 = ppbRam2013d344;
                    pbVar20[1] = 0;
                    pbVar20[2] = 0;
                    pbVar20[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while (iVar2 != (int)ppbVar27 * 4);
                  ppbVar6 = ppbStack_174;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar20 = (byte *)((int)ppbVar27 + -1);
                    ppbVar40 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar20 & (uint)ppbVar27) != 0) {
                      if (ppbVar27 <= ppbVar40) {
                        ppbVar40 = (byte **)((int)ppbVar40 -
                                            (int)ppbVar27 * ((uint)ppbVar40 / (uint)ppbVar27));
                      }
                      ppbRam2013d33c[(int)ppbVar40] = (byte *)0x2013d344;
                      ppbVar33 = (byte **)*ppbVar18;
joined_r0x0c8c0e0c:
                      if (ppbVar33 != (byte **)0x0) {
                        do {
                          ppbVar28 = (byte **)ppbVar33[1];
                          if (ppbVar27 <= ppbVar28) {
                            ppbVar28 = (byte **)((int)ppbVar28 -
                                                (int)ppbVar27 * ((uint)ppbVar28 / (uint)ppbVar27));
                          }
                          if (ppbVar28 != ppbVar40) {
                            if (ppbRam2013d33c[(int)ppbVar28] != (byte *)0x0) goto code_r0x0c8c0e1e;
                            ppbRam2013d33c[(int)ppbVar28] = (byte *)ppbVar18;
                          }
                          ppbVar7 = (byte **)*ppbVar33;
                          ppbVar18 = ppbVar33;
                          ppbVar33 = ppbVar7;
                          ppbVar40 = ppbVar28;
                          if (ppbVar7 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0e5e;
                    }
LAB_0c8c1742:
                    ppbVar18 = ppbRam2013d344;
                    ppbRam2013d33c[(uint)ppbVar40 & (uint)pbVar20] = (byte *)0x2013d344;
                    uVar21 = (uint)ppbVar40 & (uint)pbVar20;
                    ppbVar40 = (byte **)*ppbVar18;
                    while (ppbVar27 = ppbVar40, ppbVar6 = ppbStack_174, ppbVar27 != (byte **)0x0) {
                      uVar37 = (uint)ppbVar27[1] & (uint)pbVar20;
                      if (uVar37 != uVar21) {
                        if (ppbRam2013d33c[uVar37] == (byte *)0x0) {
                          ppbRam2013d33c[uVar37] = (byte *)ppbVar18;
                        }
                        else {
                          *ppbVar18 = *ppbVar27;
                          *ppbVar27 = *(byte **)ppbRam2013d33c[uVar37];
                          *(byte ***)ppbRam2013d33c[uVar37] = ppbVar27;
                          ppbVar27 = ppbVar18;
                          uVar37 = uVar21;
                        }
                      }
                      uVar21 = uVar37;
                      ppbVar18 = ppbVar27;
                      ppbVar40 = (byte **)*ppbVar27;
                    }
                  }
                }
                else {
                  ppbVar18 = (byte **)((int)ppbVar27 + -1);
                  if (((uint)ppbVar18 & (uint)ppbVar27) != 0) {
                    ppbStack_174 = ppbStack_17c;
                    ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
                    ppbVar6 = ppbStack_174;
                  }
                  if (ppbRam2013d340 < ppbVar27) {
                    cVar47 = (byte **)0x3fffffff < ppbVar27;
                    ppbStack_174 = ppbVar6;
                    if ((bool)cVar47) goto LAB_0c8c2b72;
                    ppbVar18 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
                    bVar46 = ppbRam2013d33c != (byte **)0x0;
                    ppbVar40 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar18;
                    if (bVar46) {
LAB_0c8c0dac:
                      FUN_0c688864(ppbVar40,(int)ppbRam2013d340 << 2);
                    }
                    pbVar20 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar27;
                    *ppbRam2013d33c = (byte *)0x0;
                    if (ppbVar27 != (byte **)0x1) goto LAB_0c8c0dcc;
                    ppbVar6 = ppbStack_174;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar40 = (byte **)ppbRam2013d344[1];
                      goto LAB_0c8c1742;
                    }
                  }
                  else {
LAB_0c8c10c8:
                    ppbVar40 = ppbRam2013d340;
                    if (ppbVar27 < ppbRam2013d340) {
                      fVar48 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                      ppbVar28 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                      ppbVar33 = ppbVar27;
                      if ((ppbRam2013d340 < (byte **)0x3) ||
                         (ppbVar18 = (byte **)((int)ppbRam2013d340 + -1),
                         ((uint)ppbVar18 & (uint)ppbRam2013d340) != 0)) {
                        ppbStack_174 = ppbVar6;
                        ppbVar28 = (byte **)FUN_0c14b6ec();
                        ppbVar6 = ppbStack_174;
                        if (ppbVar27 < ppbVar28) {
LAB_0c8c11fa:
                          ppbVar33 = ppbVar28;
                          if (ppbVar40 <= ppbVar28) goto LAB_0c8c0e5e;
                        }
                        else {
LAB_0c8c19ba:
                          ppbVar40 = ppbRam2013d33c;
                          if (ppbVar27 == (byte **)0x0) {
                            if (ppbRam2013d33c == (byte **)0x0) {
                              ppbVar18 = (byte **)0x0;
                              ppbRam2013d33c = ppbVar27;
                            }
                            else {
                              ppbRam2013d33c = ppbVar27;
                              ppbStack_174 = ppbVar6;
                              FUN_0c688864(ppbVar40,(int)ppbRam2013d340 << 2);
                              ppbVar18 = ppbRam2013d33c;
                              ppbVar6 = ppbStack_174;
                            }
                            ppbStack_174 = (byte **)((int)ppbVar45 << 2);
                            ppbVar40 = (byte **)0x0;
                            ppbRam2013d340 = ppbVar27;
                            goto LAB_0c8c0548;
                          }
                        }
LAB_0c8c1112:
                        cVar47 = (byte **)0x3fffffff < ppbVar33;
                        if ((bool)cVar47) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar28) {
                          ppbVar18 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar28 + -1)));
                          ppbVar28 = (byte **)(1 << ((uint)ppbVar18 & 0xff));
                          if (ppbVar27 < ppbVar28) goto LAB_0c8c11fa;
                          goto LAB_0c8c1112;
                        }
                        if (ppbVar28 <= ppbVar27) goto LAB_0c8c19ba;
                        ppbVar33 = (byte **)0x1;
                      }
                      ppbStack_174 = ppbVar6;
                      ppbVar40 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
                      ppbVar18 = ppbRam2013d33c;
                      bVar46 = ppbRam2013d33c != (byte **)0x0;
                      ppbRam2013d33c = ppbVar40;
                      if (bVar46) {
                        FUN_0c688864(ppbVar18,(int)ppbRam2013d340 << 2);
                      }
                      pbVar20 = (byte *)0x0;
                      ppbRam2013d340 = ppbVar33;
                      *ppbRam2013d33c = (byte *)0x0;
                      ppbVar6 = ppbStack_174;
                      if (ppbVar33 == (byte **)0x1) {
                        if (ppbRam2013d344 != (byte **)0x0) {
                          ppbVar18 = (byte **)ppbRam2013d344[1];
                          goto LAB_0c8c2892;
                        }
                      }
                      else {
                        iVar2 = 4;
                        do {
                          pbVar20 = (byte *)((int)ppbRam2013d33c + iVar2);
                          pbVar20[0] = 0;
                          ppbVar40 = ppbRam2013d344;
                          pbVar20[1] = 0;
                          pbVar20[2] = 0;
                          pbVar20[3] = 0;
                          iVar2 = iVar2 + 4;
                        } while ((int)ppbVar33 * 4 != iVar2);
                        if (ppbRam2013d344 != (byte **)0x0) {
                          pbVar20 = (byte *)((int)ppbVar33 + -1);
                          ppbVar18 = (byte **)ppbRam2013d344[1];
                          if (((uint)pbVar20 & (uint)ppbVar33) != 0) {
                            if (ppbVar33 <= ppbVar18) {
                              ppbVar18 = (byte **)((int)ppbVar18 -
                                                  (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33))
                              ;
                            }
                            ppbRam2013d33c[(int)ppbVar18] = (byte *)0x2013d344;
                            ppbVar27 = (byte **)*ppbVar40;
joined_r0x0c8c119a:
                            if (ppbVar27 != (byte **)0x0) {
                              do {
                                ppbVar28 = (byte **)ppbVar27[1];
                                if (ppbVar33 <= ppbVar28) {
                                  ppbVar28 = (byte **)((int)ppbVar28 -
                                                      (int)ppbVar33 *
                                                      ((uint)ppbVar28 / (uint)ppbVar33));
                                }
                                if (ppbVar28 != ppbVar18) {
                                  if (ppbRam2013d33c[(int)ppbVar28] != (byte *)0x0)
                                  goto code_r0x0c8c11ac;
                                  ppbRam2013d33c[(int)ppbVar28] = (byte *)ppbVar40;
                                }
                                ppbVar7 = (byte **)*ppbVar27;
                                ppbVar40 = ppbVar27;
                                ppbVar27 = ppbVar7;
                                ppbVar18 = ppbVar28;
                                if (ppbVar7 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c8c0e5e;
                          }
LAB_0c8c2892:
                          ppbVar40 = ppbRam2013d344;
                          ppbRam2013d33c[(uint)ppbVar18 & (uint)pbVar20] = (byte *)0x2013d344;
                          uVar21 = (uint)ppbVar18 & (uint)pbVar20;
                          ppbVar18 = (byte **)*ppbVar40;
                          while (ppbVar27 = ppbVar18, ppbVar27 != (byte **)0x0) {
                            uVar37 = (uint)ppbVar27[1] & (uint)pbVar20;
                            if (uVar37 != uVar21) {
                              if (ppbRam2013d33c[uVar37] == (byte *)0x0) {
                                ppbRam2013d33c[uVar37] = (byte *)ppbVar40;
                              }
                              else {
                                *ppbVar40 = *ppbVar27;
                                *ppbVar27 = *(byte **)ppbRam2013d33c[uVar37];
                                *(byte ***)ppbRam2013d33c[uVar37] = ppbVar27;
                                ppbVar27 = ppbVar40;
                                uVar37 = uVar21;
                              }
                            }
                            uVar21 = uVar37;
                            ppbVar40 = ppbVar27;
                            ppbVar18 = (byte **)*ppbVar27;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0e5e:
                ppbVar40 = ppbRam2013d340;
                ppbVar18 = ppbRam2013d33c;
                if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
                  ppbVar45 = (byte **)((uint)ppbVar45 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
                  ppbStack_174 = (byte **)((int)ppbVar45 << 2);
                  goto LAB_0c8c0548;
                }
                if (ppbVar45 < ppbRam2013d340) goto LAB_0c8c1086;
                iVar2 = (int)ppbVar45 -
                        (int)ppbRam2013d340 * ((uint)ppbVar45 / (uint)ppbRam2013d340);
                ppbStack_174 = (byte **)(iVar2 * 4);
                puVar13 = (uint *)ppbRam2013d33c[iVar2];
                if (puVar13 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                *ppbVar29 = (byte *)ppbRam2013d344;
                pbVar20 = (byte *)((int)ppbVar18 + (int)ppbStack_174);
                ppbRam2013d344 = ppbVar29;
                pbVar20[0] = 0x44;
                pbVar20[1] = 0xd3;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
                if (*ppbVar29 != (byte *)0x0) {
                  ppbVar18 = *(byte ***)(*ppbVar29 + 4);
                  if (((uint)ppbVar40 & (uint)((int)ppbVar40 + -1)) == 0) {
                    ppbVar18 = (byte **)((uint)ppbVar18 & (uint)((int)ppbVar40 + -1));
                  }
                  else if (ppbVar40 <= ppbVar18) {
                    ppbVar18 = (byte **)((int)ppbVar18 -
                                        (int)ppbVar40 * ((uint)ppbVar18 / (uint)ppbVar40));
                  }
                  ppbRam2013d33c[(int)ppbVar18] = (byte *)ppbVar29;
                }
              }
              uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
              ppbVar6 = ppbVar6 + 5;
              ppbStack_178 = ppbStack_178 + 5;
            } while (ppbStack_178 != (byte **)&uStack_d0);
            ppbStack_180 = (byte **)&uStack_d0;
          }
          else {
            do {
              ppbRam2013d33c[(int)ppbVar29] = (byte *)0x0;
              ppbVar18 = ppbRam2013d344;
              ppbVar29 = (byte **)((int)ppbVar29 + 1);
            } while (ppbVar40 != ppbVar29);
            ppbRam2013d344 = (byte **)0x0;
            uRam2013d348 = 0;
            if (ppbVar18 == (byte **)0x0) goto LAB_0c8c03d6;
            do {
              ppbVar29 = ppbVar18 + 2;
              FUN_0c15daf8(ppbVar29,ppbStack_174);
              ppbVar6 = ppbStack_174;
              ppbVar18[5] = ppbStack_174[3];
              *(byte *)(ppbVar18 + 6) = *(byte *)(ppbStack_174 + 4);
              ppbVar40 = (byte **)*ppbVar18;
              if ((int)((uint)*(byte *)ppbVar29 << 0x1f) < 0) {
                pbVar20 = ppbVar18[3];
                ppbVar27 = (byte **)ppbVar18[4];
              }
              else {
                pbVar20 = (byte *)(uint)(*(byte *)ppbVar29 >> 1);
                ppbVar27 = (byte **)((int)ppbVar18 + 9);
              }
              pbVar44 = pbVar20;
              if ((byte *)0x3 < pbVar20) {
                ppbVar33 = (byte **)(((uint)(pbVar20 + -4) & 0xfffffffc) + 4 + (int)ppbVar27);
                pbVar38 = pbVar20;
                do {
                  ppbVar45 = ppbVar27 + 1;
                  pbVar38 = (byte *)((int)pbVar38 * 0x5bd1e995 ^
                                    ((int)*ppbVar27 * 0x5bd1e995 ^
                                    (uint)((int)*ppbVar27 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppbVar27 = ppbVar45;
                } while (ppbVar45 != ppbVar33);
                pbVar44 = (byte *)((uint)pbVar20 & 3);
                pbVar20 = pbVar38;
                ppbVar27 = ppbVar33;
              }
              if (pbVar44 == (byte *)0x2) {
LAB_0c8c1ef0:
                pbVar20 = (byte *)((uint)pbVar20 ^ (uint)*(byte *)((int)ppbVar27 + 1) << 8);
LAB_0c8c00d6:
                pbVar20 = (byte *)(((uint)*(byte *)ppbVar27 ^ (uint)pbVar20) * 0x5bd1e995);
              }
              else {
                if (pbVar44 == (byte *)0x3) {
                  pbVar20 = (byte *)((uint)pbVar20 ^ (uint)*(byte *)((int)ppbVar27 + 2) << 0x10);
                  goto LAB_0c8c1ef0;
                }
                if (pbVar44 == (byte *)0x1) goto LAB_0c8c00d6;
              }
              uVar21 = ((uint)pbVar20 ^ (uint)pbVar20 >> 0xd) * 0x5bd1e995;
              ppbVar28 = (byte **)(uVar21 ^ uVar21 >> 0xf);
              ppbVar18[1] = (byte *)ppbVar28;
              ppbVar33 = ppbRam2013d340;
              if (ppbRam2013d340 == (byte **)0x0) {
                fVar48 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                ppbVar45 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                if (ppbVar45 < (byte **)0x2) {
                  ppbStack_178 = ppbStack_174;
                  ppbStack_174 = ppbVar18;
                  ppbVar18 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar45 = (byte **)0x2;
                    ppbVar27 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar18;
                    goto LAB_0c8c1c8a;
                  }
                  ppbVar45 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar18;
                  *ppbVar18 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
                  iVar2 = 4;
                  do {
                    pbVar20 = (byte *)((int)ppbRam2013d33c + iVar2);
                    pbVar20[0] = 0;
                    ppbVar27 = ppbRam2013d344;
                    pbVar20[1] = 0;
                    pbVar20[2] = 0;
                    pbVar20[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar45 * 4 - iVar2 != 0);
                  ppbVar18 = ppbStack_174;
                  ppbVar6 = ppbStack_178;
                  ppbVar33 = ppbRam2013d340;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar20 = (byte *)((int)ppbVar45 + -1);
                    ppbVar29 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar20 & (uint)ppbVar45) != 0) {
                      if (ppbVar45 <= ppbVar29) {
                        ppbVar29 = (byte **)((int)ppbVar29 -
                                            (int)ppbVar45 * ((uint)ppbVar29 / (uint)ppbVar45));
                      }
                      ppbRam2013d33c[(int)ppbVar29] = (byte *)0x2013d344;
                      ppbVar28 = (byte **)*ppbVar27;
joined_r0x0c8c1cee:
                      ppbVar33 = ppbRam2013d340;
                      if (ppbVar28 != (byte **)0x0) {
                        do {
                          ppbVar7 = (byte **)ppbVar28[1];
                          if (ppbVar45 <= ppbVar7) {
                            ppbVar7 = (byte **)((int)ppbVar7 -
                                               (int)ppbVar45 * ((uint)ppbVar7 / (uint)ppbVar45));
                          }
                          if (ppbVar7 != ppbVar29) {
                            if (ppbRam2013d33c[(int)ppbVar7] != (byte *)0x0) goto code_r0x0c8c1d00;
                            ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar27;
                          }
                          ppbVar34 = (byte **)*ppbVar28;
                          ppbVar27 = ppbVar28;
                          ppbVar28 = ppbVar34;
                          ppbVar33 = ppbRam2013d340;
                          ppbVar29 = ppbVar7;
                          if (ppbVar34 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1d40;
                    }
                    goto LAB_0c8c23d6;
                  }
                }
                else {
                  if (ppbVar45 == (byte **)0x0) {
                    ppbVar45 = (byte **)0x1;
                  }
                  if (((uint)((int)ppbVar45 + -1) & (uint)ppbVar45) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                  cVar47 = (byte **)0x3fffffff < ppbVar45;
                  ppbStack_178 = ppbVar6;
                  ppbStack_174 = ppbVar18;
                  if ((bool)cVar47) goto LAB_0c8c2b72;
                  ppbVar18 = (byte **)FUN_0c689664((int)ppbVar45 << 2);
                  bVar46 = ppbRam2013d33c != (byte **)0x0;
                  ppbVar27 = ppbRam2013d33c;
                  ppbRam2013d33c = ppbVar18;
                  if (bVar46) {
LAB_0c8c1c8a:
                    FUN_0c688864(ppbVar27,(int)ppbRam2013d340 << 2);
                  }
                  pbVar20 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar45;
                  *ppbRam2013d33c = (byte *)0x0;
                  if (ppbVar45 != (byte **)0x1) goto LAB_0c8c1cae;
                  ppbVar18 = ppbStack_174;
                  ppbVar6 = ppbStack_178;
                  ppbVar33 = ppbRam2013d340;
                  if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
                  ppbVar29 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
                  ppbVar27 = ppbRam2013d344;
                  ppbRam2013d33c[(uint)pbVar20 & (uint)ppbVar29] = (byte *)0x2013d344;
                  uVar21 = (uint)pbVar20 & (uint)ppbVar29;
                  ppbVar18 = (byte **)*ppbVar27;
                  while (ppbVar29 = ppbVar18, ppbVar18 = ppbStack_174, ppbVar6 = ppbStack_178,
                        ppbVar33 = ppbRam2013d340, ppbVar29 != (byte **)0x0) {
                    uVar37 = (uint)ppbVar29[1] & (uint)pbVar20;
                    if (uVar37 != uVar21) {
                      if (ppbRam2013d33c[uVar37] == (byte *)0x0) {
                        ppbRam2013d33c[uVar37] = (byte *)ppbVar27;
                      }
                      else {
                        *ppbVar27 = *ppbVar29;
                        *ppbVar29 = *(byte **)ppbRam2013d33c[uVar37];
                        *(byte ***)ppbRam2013d33c[uVar37] = ppbVar29;
                        ppbVar29 = ppbVar27;
                        uVar37 = uVar21;
                      }
                    }
                    uVar21 = uVar37;
                    ppbVar27 = ppbVar29;
                    ppbVar18 = (byte **)*ppbVar29;
                  }
                }
LAB_0c8c1d40:
                ppbVar29 = (byte **)((int)ppbVar33 + -1);
                ppbVar45 = (byte **)((uint)ppbVar33 & (uint)ppbVar29);
                ppbVar28 = (byte **)ppbVar18[1];
                if (ppbVar45 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                ppbVar28 = (byte **)((uint)ppbVar28 & (uint)ppbVar29);
                ppbVar27 = ppbRam2013d33c;
LAB_0c8c1d5e:
                ppbVar45 = (byte **)0x0;
                puVar13 = (uint *)ppbVar27[(int)ppbVar28];
                if (puVar13 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                *ppbVar18 = (byte *)ppbRam2013d344;
                ppbRam2013d344 = ppbVar18;
                ppbRam2013d33c[(int)ppbVar28] = (byte *)0x2013d344;
                if (*ppbVar18 != (byte *)0x0) {
                  ppbVar27 = *(byte ***)(*ppbVar18 + 4);
                  if (ppbVar45 == (byte **)0x0) {
                    ppbVar27 = (byte **)((uint)ppbVar27 & (uint)ppbVar29);
                  }
                  else if (ppbVar33 <= ppbVar27) {
                    ppbVar27 = (byte **)((int)ppbVar27 -
                                        (int)ppbVar33 * ((uint)ppbVar27 / (uint)ppbVar33));
                  }
                  ppbRam2013d33c[(int)ppbVar27] = (byte *)ppbVar18;
                }
              }
              else {
                ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
                ppbVar45 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
                if (ppbVar45 != (byte **)0x0) {
                  ppbStack_174 = ppbVar28;
                  if (ppbVar28 < ppbRam2013d340) goto LAB_0c8c0108;
                  ppbStack_174 = (byte **)((int)ppbVar28 -
                                          (int)ppbRam2013d340 *
                                          ((uint)ppbVar28 / (uint)ppbRam2013d340));
                  pbVar20 = ppbRam2013d33c[(int)ppbStack_174];
                  if (pbVar20 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                  fVar49 = (float)(uRam2013d348 + 1);
                  fVar48 = (float)ppbRam2013d340 * fRam2013d34c;
                  if (fVar49 == fVar48 || fVar49 < fVar48 != (NAN(fVar49) || NAN(fVar48)))
                  goto LAB_0c8c01ce;
LAB_0c8c207c:
                  ppbVar29 = (byte **)((int)ppbVar33 * 2);
                  if (ppbVar33 < (byte **)0x3) {
                    fVar48 = (float)FPRoundInt(fVar49 / fRam2013d34c,0x20,1,0);
                    ppbVar45 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                    if (ppbVar45 < (byte **)((int)ppbVar29 + 1)) {
                      ppbVar45 = (byte **)((int)ppbVar29 + 1);
                    }
                    if (((uint)((int)ppbVar45 + -1) & (uint)ppbVar45) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                    ppbStack_178 = ppbVar6;
                    ppbStack_174 = ppbVar18;
                    ppbVar45 = (byte **)FUN_0c14b6ec(ppbVar45);
                    ppbVar18 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    ppbVar33 = ppbRam2013d340;
LAB_0c8c20b2:
                    if (ppbVar33 < ppbVar45) goto LAB_0c8c1c68;
                    if (ppbVar45 < ppbVar33) goto LAB_0c8c20bc;
                    goto LAB_0c8c1d40;
                  }
                  fVar48 = (float)FPRoundInt(fVar49 / fRam2013d34c,0x20,1,0);
                  ppbVar28 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                  if (ppbVar45 != (byte **)0x0) {
                    ppbVar29 = (byte **)((int)ppbVar29 + 1);
                  }
                  ppbVar45 = ppbVar29;
                  if (ppbVar29 < ppbVar28) {
                    ppbVar45 = ppbVar28;
                  }
                  if (ppbVar45 != (byte **)0x1) {
                    if (((uint)((int)ppbVar45 + -1) & (uint)ppbVar45) != 0) goto LAB_0c8c2256;
                    goto LAB_0c8c20b2;
                  }
                  ppbVar45 = (byte **)0x2;
LAB_0c8c20bc:
                  fVar48 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                  ppbVar27 = ppbVar45;
                  if ((ppbVar33 < (byte **)0x3) ||
                     (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0)) {
                    ppbStack_178 = ppbVar6;
                    ppbStack_174 = ppbVar18;
                    ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
                    ppbVar18 = ppbStack_174;
                    ppbVar6 = ppbStack_178;
                    if (ppbVar45 < ppbVar29) {
LAB_0c8c22de:
                      bVar46 = ppbVar29 < ppbVar33;
                      ppbVar27 = ppbVar29;
                      ppbVar33 = ppbRam2013d340;
                      if (bVar46) goto LAB_0c8c2102;
                      goto LAB_0c8c1d40;
                    }
LAB_0c8c253a:
                    ppbVar29 = ppbRam2013d33c;
                    if (ppbVar45 != (byte **)0x0) goto LAB_0c8c2102;
                    if (ppbRam2013d33c == (byte **)0x0) {
                      ppbVar27 = (byte **)0x0;
                      ppbRam2013d33c = ppbVar45;
                    }
                    else {
                      ppbRam2013d33c = ppbVar45;
                      ppbStack_178 = ppbVar6;
                      ppbStack_174 = ppbVar18;
                      FUN_0c688864(ppbVar29,(int)ppbRam2013d340 << 2);
                      ppbVar27 = ppbRam2013d33c;
                      ppbVar18 = ppbStack_174;
                      ppbVar6 = ppbStack_178;
                    }
                    ppbVar29 = (byte **)0xffffffff;
                    ppbVar28 = (byte **)ppbVar18[1];
                    ppbVar33 = (byte **)0x0;
                    ppbRam2013d340 = ppbVar45;
                    goto LAB_0c8c1d5e;
                  }
                  if (ppbVar29 < (byte **)0x2) {
                    if (ppbVar29 <= ppbVar45) goto LAB_0c8c253a;
                    ppbVar27 = (byte **)0x1;
                  }
                  else {
                    ppbVar29 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar29 + -1)) & 0xff)
                                        );
                    if (ppbVar45 < ppbVar29) goto LAB_0c8c22de;
LAB_0c8c2102:
                    cVar47 = (byte **)0x3fffffff < ppbVar27;
                    if ((bool)cVar47) goto LAB_0c8c2b72;
                  }
                  ppbStack_178 = ppbVar6;
                  ppbStack_174 = ppbVar18;
                  ppbVar29 = (byte **)FUN_0c689664((int)ppbVar27 * 4);
                  ppbVar18 = ppbRam2013d33c;
                  bVar46 = ppbRam2013d33c != (byte **)0x0;
                  ppbRam2013d33c = ppbVar29;
                  if (bVar46) {
                    FUN_0c688864(ppbVar18,(int)ppbRam2013d340 << 2);
                  }
                  pbVar20 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar27;
                  *ppbRam2013d33c = (byte *)0x0;
                  ppbVar18 = ppbStack_174;
                  ppbVar6 = ppbStack_178;
                  if (ppbVar27 == (byte **)0x1) {
                    ppbVar33 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar29 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                      ppbVar27 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar29 & (uint)pbVar20] = (byte *)0x2013d344;
                      uVar21 = (uint)ppbVar29 & (uint)pbVar20;
                      ppbVar29 = (byte **)*ppbVar27;
                      while (ppbVar45 = ppbVar29, ppbVar33 = ppbRam2013d340,
                            ppbVar45 != (byte **)0x0) {
                        uVar37 = (uint)ppbVar45[1] & (uint)pbVar20;
                        if (uVar37 != uVar21) {
                          if (ppbRam2013d33c[uVar37] == (byte *)0x0) {
                            ppbRam2013d33c[uVar37] = (byte *)ppbVar27;
                          }
                          else {
                            *ppbVar27 = *ppbVar45;
                            *ppbVar45 = *(byte **)ppbRam2013d33c[uVar37];
                            *(byte ***)ppbRam2013d33c[uVar37] = ppbVar45;
                            ppbVar45 = ppbVar27;
                            uVar37 = uVar21;
                          }
                        }
                        uVar21 = uVar37;
                        ppbVar27 = ppbVar45;
                        ppbVar29 = (byte **)*ppbVar45;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar20 = (byte *)((int)ppbRam2013d33c + iVar2);
                      pbVar20[0] = 0;
                      ppbVar45 = ppbRam2013d344;
                      pbVar20[1] = 0;
                      pbVar20[2] = 0;
                      pbVar20[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppbVar27 * 4 - iVar2 != 0);
                    ppbVar33 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar20 = (byte *)((int)ppbVar27 + -1);
                      ppbVar29 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar20 & (uint)ppbVar27) == 0) goto LAB_0c8c2ae0;
                      if (ppbVar27 <= ppbVar29) {
                        ppbVar29 = (byte **)((int)ppbVar29 -
                                            (int)ppbVar27 * ((uint)ppbVar29 / (uint)ppbVar27));
                      }
                      ppbRam2013d33c[(int)ppbVar29] = (byte *)0x2013d344;
                      ppbVar33 = (byte **)*ppbVar45;
                      while (ppbVar28 = ppbVar33, ppbVar33 = ppbRam2013d340,
                            ppbVar28 != (byte **)0x0) {
                        ppbVar7 = (byte **)ppbVar28[1];
                        if (ppbVar27 <= ppbVar7) {
                          ppbVar7 = (byte **)((int)ppbVar7 -
                                             (int)ppbVar27 * ((uint)ppbVar7 / (uint)ppbVar27));
                        }
                        if (ppbVar7 != ppbVar29) {
                          if (ppbRam2013d33c[(int)ppbVar7] == (byte *)0x0) {
                            ppbRam2013d33c[(int)ppbVar7] = (byte *)ppbVar45;
                          }
                          else {
                            *ppbVar45 = *ppbVar28;
                            *ppbVar28 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
                            *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar28;
                            ppbVar28 = ppbVar45;
                            ppbVar7 = ppbVar29;
                          }
                        }
                        ppbVar29 = ppbVar7;
                        ppbVar45 = ppbVar28;
                        ppbVar33 = (byte **)*ppbVar28;
                      }
                    }
                  }
                  goto LAB_0c8c1d40;
                }
                ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar28);
LAB_0c8c0108:
                pbVar20 = ppbRam2013d33c[(int)ppbStack_174];
                if (pbVar20 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                ppbVar7 = ppbStack_174;
                ppbVar27 = *(byte ***)pbVar20;
                if (ppbVar27 == (byte **)0x0) goto LAB_0c8c2052;
                ppbStack_184 = ppbVar18;
                ppbStack_180 = ppbVar6;
                ppbStack_17c = ppbVar40;
                ppbStack_174 = ppbVar45;
                do {
                  ppbVar40 = (byte **)ppbVar27[1];
                  if (ppbVar28 != ppbVar40) {
                    if (ppbStack_174 == (byte **)0x0) {
                      do {
                        if ((ppbVar7 != (byte **)((uint)ppbVar40 & (uint)ppbStack_178)) ||
                           (ppbVar27 = (byte **)*ppbVar27, ppbVar27 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar40 = (byte **)ppbVar27[1];
                      } while (ppbVar28 != ppbVar40);
                    }
                    else {
                      do {
                        if (ppbVar33 <= ppbVar40) {
                          ppbVar40 = (byte **)((int)ppbVar40 -
                                              (int)ppbVar33 * ((uint)ppbVar40 / (uint)ppbVar33));
                        }
                        if ((ppbVar7 != ppbVar40) ||
                           (ppbVar27 = (byte **)*ppbVar27, ppbVar27 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar40 = (byte **)ppbVar27[1];
                      } while (ppbVar28 != ppbVar40);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar27 + 2);
                  if ((bVar1 & 1) == 0) {
                    pbVar20 = (byte *)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar29 << 0x1f) < 0) goto LAB_0c8c1bba;
                    if (pbVar20 != (byte *)(uint)(*(byte *)ppbVar29 >> 1)) goto LAB_0c8c0186;
                    pbVar44 = (byte *)((int)ppbVar18 + 9);
LAB_0c8c1bf0:
                    ppbVar40 = ppbStack_17c;
                    ppbVar45 = ppbStack_174;
                    ppbVar6 = ppbStack_180;
                    if (pbVar20 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                    pbVar44 = pbVar44 + -1;
                    ppbVar34 = ppbVar27 + 2;
                    while( true ) {
                      ppbVar34 = (byte **)((int)ppbVar34 + 1);
                      pbVar44 = pbVar44 + 1;
                      if (*(byte *)ppbVar34 != *pbVar44) break;
                      if ((byte *)((int)ppbVar27 + (int)(pbVar20 + (8 - (int)ppbVar34))) ==
                          (byte *)0x0) goto joined_r0x0c8c1c1c;
                    }
                  }
                  else {
                    pbVar20 = ppbVar27[3];
                    if ((int)((uint)*(byte *)ppbVar29 << 0x1f) < 0) {
LAB_0c8c1bba:
                      if (ppbVar18[3] == pbVar20) {
                        pbVar44 = ppbVar18[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                        pbVar20 = ppbVar27[4];
                        goto LAB_0c8c017c;
                      }
                    }
                    else if (pbVar20 == (byte *)(uint)(*(byte *)ppbVar29 >> 1)) {
                      pbVar20 = ppbVar27[4];
                      pbVar44 = (byte *)((int)ppbVar18 + 9);
LAB_0c8c017c:
                      iVar2 = FUN_0c130b48(pbVar20,pbVar44);
                      ppbVar40 = ppbStack_17c;
                      ppbVar45 = ppbStack_174;
                      ppbVar6 = ppbStack_180;
                      if (iVar2 == 0) goto joined_r0x0c8c1c1c;
                    }
                  }
LAB_0c8c0186:
                  ppbVar27 = (byte **)*ppbVar27;
                } while (ppbVar27 != (byte **)0x0);
LAB_0c8c018c:
                fVar49 = (float)(uRam2013d348 + 1);
                fVar48 = (float)ppbVar33 * fRam2013d34c;
                ppbVar18 = ppbStack_184;
                ppbVar6 = ppbStack_180;
                ppbVar40 = ppbStack_17c;
                ppbVar45 = ppbStack_174;
                if (fVar49 != fVar48 && fVar49 < fVar48 == (NAN(fVar49) || NAN(fVar48)))
                goto LAB_0c8c207c;
                ppbVar45 = (byte **)((uint)ppbVar33 & (uint)ppbStack_178);
LAB_0c8c01ce:
                ppbVar29 = ppbStack_178;
                if (ppbVar45 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                if (ppbVar33 <= ppbVar28) {
                  ppbVar28 = (byte **)((int)ppbVar28 -
                                      (int)ppbVar33 * ((uint)ppbVar28 / (uint)ppbVar33));
                }
                puVar13 = (uint *)ppbRam2013d33c[(int)ppbVar28];
                if (puVar13 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                *ppbVar18 = (byte *)*puVar13;
                *puVar13 = (uint)ppbVar18;
              }
              uRam2013d348 = uRam2013d348 + 1;
              ppbVar45 = ppbStack_174;
joined_r0x0c8c1c1c:
              ppbVar18 = ppbVar40;
              ppbStack_174 = ppbVar6 + 5;
              if (ppbVar18 == (byte **)0x0) {
                bVar46 = ppbStack_174 != (byte **)&uStack_d0;
                ppbStack_180 = (byte **)&uStack_d0;
                ppbStack_178 = ppbStack_174;
                ppbVar27 = ppbStack_174;
                ppbStack_174 = ppbVar45;
                if (bVar46) goto LAB_0c8c03d6;
                goto LAB_0c8c057c;
              }
            } while (ppbStack_174 != (byte **)&uStack_d0);
            bVar1 = *(byte *)(ppbVar18 + 2);
            ppbStack_180 = (byte **)&uStack_d0;
            ppbVar40 = (byte **)*ppbVar18;
            ppbStack_174 = ppbVar45;
            while( true ) {
              ppbVar27 = ppbVar40;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar18[4],(uint)ppbVar18[2] & 0xfffffffe);
                FUN_0c688864(ppbVar18,0x1c);
              }
              else {
                FUN_0c688864(ppbVar18,0x1c);
              }
              if (ppbVar27 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar27 + 2);
              ppbVar40 = (byte **)*ppbVar27;
              ppbVar18 = ppbVar27;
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
          if ((int)pbStack_120 << 0x1f < 0) {
            FUN_0c688864(uStack_118,(uint)pbStack_120 & 0xfffffffe);
          }
          ppbVar18 = ppbRam2013d32c;
          ppbVar40 = (byte **)0x0;
          pbStack_128 = &UNK_0c97b7f5;
          bStack_138 = (byte)((uint)uRam2cc95050 >> 0x18);
          uStack_137 = 0;
          pbStack_140 = (byte *)CONCAT31((int3)uRam2cc9504c,0x10);
          pbStack_13c._0_1_ = (undefined1)((uint)uRam2cc9504c >> 0x18);
          pbStack_13c = (byte *)CONCAT31((int3)uRam2cc95050,pbStack_13c._0_1_);
          pbStack_124 = (byte *)((uint)pbStack_124 & 0xffffff00);
          auStack_134 = (undefined1  [4])pbStack_140;
          pbStack_130 = pbStack_13c;
          auStack_12c = (undefined1  [4])CONCAT22(uStack_136,(ushort)bStack_138);
          if (ppbRam2013d32c == (byte **)0x0) {
LAB_0c8c08ee:
            ppbVar40 = ppbRam2013d32c;
            uVar21 = 8;
            ppbVar18 = (byte **)(auStack_134 + 1);
            do {
              ppbVar27 = ppbVar18 + 1;
              uVar21 = uVar21 * 0x5bd1e995 ^
                       ((int)*ppbVar18 * 0x5bd1e995 ^ (uint)((int)*ppbVar18 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar18 = ppbVar27;
            } while (ppbVar27 != (byte **)(auStack_12c + 1));
            uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
            ppbVar45 = (byte **)(uVar21 ^ uVar21 >> 0xf);
            ppbVar18 = ppbStack_17c;
            if (ppbRam2013d32c == (byte **)0x0) {
              ppbStack_174 = ppbRam2013d32c;
            }
            else {
              pbVar20 = (byte *)((int)ppbRam2013d32c + -1);
              ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar20);
              if (ppbStack_178 == (byte **)0x0) {
                ppbVar27 = (byte **)((uint)ppbVar45 & (uint)pbVar20);
              }
              else {
                ppbVar27 = ppbVar45;
                if (ppbRam2013d32c <= ppbVar45) {
                  ppbVar27 = (byte **)((int)ppbVar45 -
                                      (int)ppbRam2013d32c * ((uint)ppbVar45 / (uint)ppbRam2013d32c))
                  ;
                }
              }
              ppbStack_174 = (byte **)((int)ppbVar27 << 2);
              if (ppbRam2013d328[(int)ppbVar27] != (byte *)0x0) {
                ppbStack_17c = (byte **)(auStack_134 + 1);
                for (piVar32 = *(int **)ppbRam2013d328[(int)ppbVar27]; piVar32 != (int *)0x0;
                    piVar32 = (int *)*piVar32) {
                  ppbVar29 = (byte **)piVar32[1];
                  if (ppbVar45 == ppbVar29) {
LAB_0c8c09c0:
                    uVar21 = (uint)*(byte *)(piVar32 + 2);
                    pbVar44 = (byte *)(piVar32 + 2);
                    if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                    if (uVar21 >> 1 == 8) {
                      pbVar4 = (byte *)((int)ppbStack_17c + -1);
                      pbVar38 = pbVar44;
                      while( true ) {
                        pbVar38 = pbVar38 + 1;
                        pbVar4 = pbVar4 + 1;
                        if (*pbVar38 != *pbVar4) break;
                        ppbVar18 = (byte **)(pbVar44 + -(int)pbVar38);
                        if ((byte *)((int)ppbVar18 + (uVar21 >> 1)) == (byte *)0x0)
                        goto LAB_0c8c0a6c;
                      }
                    }
                  }
                  else {
                    ppbVar18 = ppbStack_17c;
                    if (ppbStack_178 != (byte **)0x0) {
                      do {
                        if (ppbVar40 <= ppbVar29) {
                          ppbVar29 = (byte **)((int)ppbVar29 -
                                              (int)ppbVar40 * ((uint)ppbVar29 / (uint)ppbVar40));
                        }
                        if ((ppbVar27 != ppbVar29) ||
                           (piVar32 = (int *)*piVar32, piVar32 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppbVar29 = (byte **)piVar32[1];
                      } while (ppbVar45 != ppbVar29);
                      goto LAB_0c8c09c0;
                    }
                    do {
                      if ((ppbVar27 != (byte **)((uint)pbVar20 & (uint)ppbVar29)) ||
                         (piVar32 = (int *)*piVar32, piVar32 == (int *)0x0)) goto LAB_0c8c09ea;
                      ppbVar29 = (byte **)piVar32[1];
                    } while (ppbVar45 != ppbVar29);
                    uVar21 = (uint)*(byte *)(piVar32 + 2);
                    pbVar44 = (byte *)(piVar32 + 2);
                    if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                    if ((*(int *)(pbVar44 + 4) == 8) &&
                       (ppbVar18 = (byte **)0x0,
                       iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar44 + 8),ppbStack_17c), iVar2 == 0))
                    goto LAB_0c8c0a6c;
                  }
                  ppbVar18 = ppbStack_17c;
                }
              }
            }
LAB_0c8c09ea:
            ppbStack_17c = ppbVar18;
            ppbVar27 = (byte **)FUN_0c689664(0x1c);
            pbVar20 = pbStack_130;
            if (ppbVar27 + 2 != (byte **)0x0) {
              ppbVar18 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
              if ((int)ppbVar18 < 0) {
                if (pbStack_130 < (byte *)0xb) {
                  *(byte *)(ppbVar27 + 2) = (byte)((int)pbStack_130 << 1);
                  pbVar44 = (byte *)((int)ppbVar27 + 9);
                  auVar15 = auStack_12c;
                }
                else {
                  cVar47 = (byte *)0xffffffee < pbStack_130;
                  ppbStack_178 = (byte **)auStack_12c;
                  ppbVar6 = (byte **)((uint)auStack_134 & 0xff);
                  if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
                  pbVar38 = pbStack_130 + 0x10;
                  pbVar44 = (byte *)FUN_0c689664((uint)pbVar38 & 0xfffffff0);
                  ppbVar27[4] = pbVar44;
                  ppbVar27[2] = (byte *)((uint)pbVar38 & 0xfffffff0 | 1);
                  ppbVar27[3] = pbVar20;
                  auVar15 = (undefined1  [4])ppbStack_178;
                }
                func_0x0c4c7d80(pbVar44,auVar15,pbVar20 + 1);
              }
              else {
                ppbVar27[2] = (byte *)auStack_134;
                ppbVar27[3] = pbStack_130;
                ppbVar27[4] = (byte *)auStack_12c;
              }
              ppbVar27[5] = pbStack_128;
              ppbVar27[6] = pbStack_124;
            }
            fVar48 = fRam2013d338;
            fVar50 = (float)(uRam2013d334 + 1);
            fVar49 = (float)ppbVar40 * fRam2013d338;
            ppbVar18 = (byte **)0x0;
            ppbVar27[1] = (byte *)ppbVar45;
            *ppbVar27 = (byte *)0x0;
            if (fVar50 == fVar49 || fVar50 < fVar49 != (NAN(fVar50) || NAN(fVar49))) {
              ppbVar29 = ppbRam2013d328;
              if (ppbVar40 == (byte **)0x0) {
                ppbVar29 = (byte **)0x1;
                goto LAB_0c8c0c04;
              }
LAB_0c8c0a58:
              pbVar20 = *(byte **)((int)ppbVar29 + (int)ppbStack_174);
              if (pbVar20 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
              ppbVar18 = *(byte ***)pbVar20;
              *ppbVar27 = (byte *)ppbVar18;
              *(byte ***)pbVar20 = ppbVar27;
            }
            else {
              ppbVar29 = (byte **)((int)ppbVar40 * 2);
              if (ppbVar40 < (byte **)0x3) {
                ppbVar29 = (byte **)((int)ppbVar29 + 1);
              }
              else if (((uint)((int)ppbVar40 + -1) & (uint)ppbVar40) != 0) {
                ppbVar29 = (byte **)((int)ppbVar29 + 1);
              }
LAB_0c8c0c04:
              fVar48 = (float)FPRoundInt(fVar50 / fVar48,0x20,1,0);
              ppbVar33 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
              if (ppbVar33 < ppbVar29) {
                ppbVar33 = ppbVar29;
              }
              if (ppbVar33 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013d32c) {
                  ppbVar33 = (byte **)0x2;
                  ppbVar6 = (byte **)0x1;
                  goto LAB_0c8c1210;
                }
                ppbVar18 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d328 != (byte **)0x0) {
                  ppbVar33 = (byte **)0x2;
                  ppbVar40 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar18;
LAB_0c8c0c4e:
                  FUN_0c688864(ppbVar40,(int)ppbRam2013d32c << 2);
                  goto LAB_0c8c0c58;
                }
                ppbRam2013d328 = ppbVar18;
                *ppbVar18 = (byte *)0x0;
                ppbVar33 = (byte **)0x2;
                ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
                iVar2 = 4;
                do {
                  pbVar20 = (byte *)((int)ppbRam2013d328 + iVar2);
                  pbVar20[0] = 0;
                  ppbVar18 = ppbRam2013d330;
                  pbVar20[1] = 0;
                  pbVar20[2] = 0;
                  pbVar20[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar33 * 4 != iVar2);
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar20 = (byte *)((int)ppbVar33 + -1);
                  ppbVar40 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar20 & (uint)ppbVar33) != 0) {
                    if (ppbVar33 <= ppbVar40) {
                      ppbVar40 = (byte **)((int)ppbVar40 -
                                          (int)ppbVar33 * ((uint)ppbVar40 / (uint)ppbVar33));
                    }
                    ppbRam2013d328[(int)ppbVar40] = (byte *)0x2013d330;
                    ppbVar29 = (byte **)*ppbVar18;
joined_r0x0c8c0caa:
                    if (ppbVar29 != (byte **)0x0) {
                      do {
                        ppbVar6 = (byte **)ppbVar29[1];
                        if (ppbVar33 <= ppbVar6) {
                          ppbVar6 = (byte **)((int)ppbVar6 -
                                             (int)ppbVar33 * ((uint)ppbVar6 / (uint)ppbVar33));
                        }
                        if (ppbVar6 != ppbVar40) {
                          if (ppbRam2013d328[(int)ppbVar6] != (byte *)0x0) goto code_r0x0c8c0cc0;
                          ppbRam2013d328[(int)ppbVar6] = (byte *)ppbVar18;
                        }
                        ppbVar28 = (byte **)*ppbVar29;
                        ppbVar40 = ppbVar6;
                        ppbVar18 = ppbVar29;
                        ppbVar29 = ppbVar28;
                        if (ppbVar28 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0cfe;
                  }
LAB_0c8c17aa:
                  ppbVar29 = ppbRam2013d330;
                  uVar21 = (uint)ppbVar40 & (uint)pbVar20;
                  ppbRam2013d328[uVar21] = (byte *)0x2013d330;
                  ppbVar18 = (byte **)*ppbVar29;
joined_r0x0c8c17be:
                  if (ppbVar18 != (byte **)0x0) {
                    do {
                      uVar37 = (uint)pbVar20 & (uint)ppbVar18[1];
                      if (uVar37 != uVar21) {
                        if (ppbRam2013d328[uVar37] != (byte *)0x0) goto code_r0x0c8c17d4;
                        ppbRam2013d328[uVar37] = (byte *)ppbVar29;
                      }
                      ppbVar40 = (byte **)*ppbVar18;
                      uVar21 = uVar37;
                      ppbVar29 = ppbVar18;
                      ppbVar18 = ppbVar40;
                      if (ppbVar40 == (byte **)0x0) break;
                    } while( true );
                  }
                }
              }
              else {
                ppbVar6 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar6 & (uint)ppbVar33) != 0) {
                  ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
                }
                if (ppbRam2013d32c < ppbVar33) {
                  cVar47 = (byte **)0x3fffffff < ppbVar33;
                  if ((bool)cVar47) goto LAB_0c8c2b72;
                  ppbVar18 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
                  bVar46 = ppbRam2013d328 != (byte **)0x0;
                  ppbVar40 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar18;
                  if (bVar46) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                  ppbRam2013d32c = ppbVar33;
                  *ppbRam2013d328 = (byte *)0x0;
                  if (ppbVar33 != (byte **)0x1) goto LAB_0c8c0c68;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar20 = (byte *)0x0;
                    ppbVar40 = (byte **)ppbRam2013d330[1];
                    goto LAB_0c8c17aa;
                  }
                }
                else {
LAB_0c8c1210:
                  ppbVar40 = ppbRam2013d32c;
                  if (ppbVar33 < ppbRam2013d32c) {
                    fVar48 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                    ppbVar29 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                    if ((ppbRam2013d32c < (byte **)0x3) ||
                       (ppbVar6 = (byte **)((int)ppbRam2013d32c + -1),
                       ((uint)ppbVar6 & (uint)ppbRam2013d32c) != 0)) {
                      ppbVar29 = (byte **)FUN_0c14b6ec();
                      if (ppbVar33 < ppbVar29) {
LAB_0c8c133e:
                        ppbVar33 = ppbVar29;
                        if (ppbVar40 <= ppbVar29) goto LAB_0c8c0cfe;
                      }
                      else {
LAB_0c8c19ee:
                        ppbVar40 = ppbRam2013d328;
                        if (ppbVar33 == (byte **)0x0) {
                          if (ppbRam2013d328 == (byte **)0x0) {
                            ppbVar29 = (byte **)0x0;
                            ppbRam2013d328 = ppbVar33;
                          }
                          else {
                            ppbRam2013d328 = ppbVar33;
                            FUN_0c688864(ppbVar40,(int)ppbRam2013d32c << 2);
                            ppbVar29 = ppbRam2013d328;
                          }
                          ppbStack_174 = (byte **)((int)ppbVar45 << 2);
                          ppbVar40 = (byte **)0x0;
                          ppbRam2013d32c = ppbVar33;
                          goto LAB_0c8c0a58;
                        }
                      }
LAB_0c8c1260:
                      cVar47 = (byte **)0x3fffffff < ppbVar33;
                      if ((bool)cVar47) goto LAB_0c8c2b72;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar29) {
                        ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                        ppbVar29 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                        if (ppbVar33 < ppbVar29) goto LAB_0c8c133e;
                        goto LAB_0c8c1260;
                      }
                      if (ppbVar29 <= ppbVar33) goto LAB_0c8c19ee;
                      ppbVar33 = (byte **)0x1;
                    }
                    ppbVar40 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
                    ppbVar18 = ppbRam2013d328;
                    bVar46 = ppbRam2013d328 != (byte **)0x0;
                    ppbRam2013d328 = ppbVar40;
                    if (bVar46) {
                      FUN_0c688864(ppbVar18,(int)ppbRam2013d32c << 2);
                    }
                    ppbRam2013d32c = ppbVar33;
                    *ppbRam2013d328 = (byte *)0x0;
                    if (ppbVar33 == (byte **)0x1) {
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar20 = (byte *)0x0;
                        ppbVar18 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                        ppbVar40 = ppbRam2013d330;
                        ppbRam2013d328[(uint)ppbVar18 & (uint)pbVar20] = (byte *)0x2013d330;
                        uVar21 = (uint)ppbVar18 & (uint)pbVar20;
                        ppbVar18 = (byte **)*ppbVar40;
                        while (ppbVar29 = ppbVar18, ppbVar29 != (byte **)0x0) {
                          uVar37 = (uint)pbVar20 & (uint)ppbVar29[1];
                          if (uVar37 != uVar21) {
                            if (ppbRam2013d328[uVar37] == (byte *)0x0) {
                              ppbRam2013d328[uVar37] = (byte *)ppbVar40;
                            }
                            else {
                              *ppbVar40 = *ppbVar29;
                              *ppbVar29 = *(byte **)ppbRam2013d328[uVar37];
                              *(byte ***)ppbRam2013d328[uVar37] = ppbVar29;
                              uVar37 = uVar21;
                              ppbVar29 = ppbVar40;
                            }
                          }
                          uVar21 = uVar37;
                          ppbVar40 = ppbVar29;
                          ppbVar18 = (byte **)*ppbVar29;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        pbVar20 = (byte *)((int)ppbRam2013d328 + iVar2);
                        pbVar20[0] = 0;
                        ppbVar40 = ppbRam2013d330;
                        pbVar20[1] = 0;
                        pbVar20[2] = 0;
                        pbVar20[3] = 0;
                        iVar2 = iVar2 + 4;
                      } while ((int)ppbVar33 * 4 != iVar2);
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar20 = (byte *)((int)ppbVar33 + -1);
                        ppbVar18 = (byte **)ppbRam2013d330[1];
                        if (((uint)pbVar20 & (uint)ppbVar33) == 0) goto LAB_0c8c28fa;
                        if (ppbVar33 <= ppbVar18) {
                          ppbVar18 = (byte **)((int)ppbVar18 -
                                              (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33));
                        }
                        ppbRam2013d328[(int)ppbVar18] = (byte *)0x2013d330;
                        ppbVar29 = (byte **)*ppbVar40;
                        while (ppbVar6 = ppbVar29, ppbVar6 != (byte **)0x0) {
                          ppbVar28 = (byte **)ppbVar6[1];
                          if (ppbVar33 <= ppbVar28) {
                            ppbVar28 = (byte **)((int)ppbVar28 -
                                                (int)ppbVar33 * ((uint)ppbVar28 / (uint)ppbVar33));
                          }
                          if (ppbVar28 != ppbVar18) {
                            if (ppbRam2013d328[(int)ppbVar28] == (byte *)0x0) {
                              ppbRam2013d328[(int)ppbVar28] = (byte *)ppbVar40;
                            }
                            else {
                              *ppbVar40 = *ppbVar6;
                              *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar28];
                              *(byte ***)ppbRam2013d328[(int)ppbVar28] = ppbVar6;
                              ppbVar28 = ppbVar18;
                              ppbVar6 = ppbVar40;
                            }
                          }
                          ppbVar18 = ppbVar28;
                          ppbVar40 = ppbVar6;
                          ppbVar29 = (byte **)*ppbVar6;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8c0cfe:
              ppbVar40 = ppbRam2013d32c;
              ppbVar29 = ppbRam2013d328;
              if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
                ppbVar45 = (byte **)((uint)ppbVar45 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
                ppbStack_174 = (byte **)((int)ppbVar45 << 2);
                goto LAB_0c8c0a58;
              }
              if (ppbVar45 < ppbRam2013d32c) goto LAB_0c8c1090;
              iVar2 = (int)ppbVar45 - (int)ppbRam2013d32c * ((uint)ppbVar45 / (uint)ppbRam2013d32c);
              ppbStack_174 = (byte **)(iVar2 * 4);
              pbVar20 = ppbRam2013d328[iVar2];
              if (pbVar20 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
              *ppbVar27 = (byte *)ppbRam2013d330;
              pbVar20 = (byte *)((int)ppbVar29 + (int)ppbStack_174);
              ppbRam2013d330 = ppbVar27;
              pbVar20[0] = 0x30;
              ppbVar29 = ppbRam2013d328;
              pbVar20[1] = 0xd3;
              pbVar20[2] = 0x13;
              pbVar20[3] = 0x20;
              ppbVar18 = ppbStack_174;
              if (*ppbVar27 != (byte *)0x0) {
                ppbVar18 = *(byte ***)(*ppbVar27 + 4);
                if (((uint)ppbVar40 & (uint)((int)ppbVar40 + -1)) == 0) {
                  ppbVar18 = (byte **)((uint)ppbVar18 & (uint)((int)ppbVar40 + -1));
                }
                else if (ppbVar40 <= ppbVar18) {
                  ppbVar18 = (byte **)((int)ppbVar18 -
                                      (int)ppbVar40 * ((uint)ppbVar18 / (uint)ppbVar40));
                }
                ppbRam2013d328[(int)ppbVar18] = (byte *)ppbVar27;
                ppbVar18 = ppbVar29;
              }
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
            if ((int)auStack_134 << 0x1f < 0) {
              FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
              ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
              if (-1 < (int)ppbVar6 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
              pbVar20 = pbRam2013d324;
              ppbVar40 = ppbRam2013d320;
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar8 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar47 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar45 = (byte **)0x2013d31c;
                ppbVar27 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar18 = ppbRam2013d320 + 4;
                puVar8 = (undefined *)FUN_0c689664((uint)ppbVar18 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar18 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar40;
                puStack_c8 = puVar8;
              }
              func_0x0c4c7d80(puVar8,pbVar20,(byte *)((int)ppbVar40 + 1));
            }
            else {
              ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
              if ((int)ppbVar6 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
            }
            ppbVar18 = (byte **)FUN_0c8cb898();
            FUN_0c8bd73c(ppbStack_180,0x2013d350);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
            }
            pbVar20 = pbRam2013d324;
            ppbVar40 = ppbRam2013d320;
            ppbVar45 = (byte **)0x2013d31c;
            if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar8 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar47 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
                ppbVar27 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar18 = ppbRam2013d320 + 4;
                puVar8 = (undefined *)FUN_0c689664((uint)ppbVar18 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar18 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar40;
                puStack_c8 = puVar8;
              }
              func_0x0c4c7d80(puVar8,pbVar20,(byte *)((int)ppbVar40 + 1));
            }
            else {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
            }
            uVar3 = FUN_0c8cb8ac();
            FUN_0c8be300(ppbStack_180,0x2013d33c,uVar3);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
            }
            pbVar20 = pbRam2013d324;
            ppbVar40 = ppbRam2013d320;
            ppbVar18 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
            if (-1 < (int)ppbVar18) {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
              goto LAB_0c8c0ade;
            }
            if (ppbRam2013d320 < (byte **)0xb) {
              uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
              puVar8 = (undefined *)((int)&uStack_d0 + 1);
            }
            else {
              cVar47 = (byte **)0xffffffee < ppbRam2013d320;
              ppbVar6 = (byte **)((uint)pbRam2013d31c & 0xff);
              ppbVar27 = ppbRam2013d320;
              if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
              ppbVar18 = ppbRam2013d320 + 4;
              puVar8 = (undefined *)FUN_0c689664((uint)ppbVar18 & 0xfffffff0);
              uStack_d0 = (byte *)((uint)ppbVar18 & 0xfffffff0 | 1);
              ppbStack_cc = ppbVar40;
              puStack_c8 = puVar8;
            }
            func_0x0c4c7d80(puVar8,pbVar20,(byte *)((int)ppbVar40 + 1));
LAB_0c8c0ade:
            uVar3 = FUN_0c8cb8ac();
            FUN_0c8befec(ppbStack_180,0x2013d328,uVar3);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              return;
            }
            return;
          }
          do {
            ppbRam2013d328[(int)ppbVar40] = (byte *)0x0;
            ppbVar29 = ppbRam2013d330;
            ppbVar40 = (byte **)((int)ppbVar40 + 1);
          } while (ppbVar18 != ppbVar40);
          ppbRam2013d330 = (byte **)0x0;
          uRam2013d334 = 0;
          if (ppbVar29 == (byte **)0x0) goto LAB_0c8c08ee;
          ppbVar40 = ppbVar29 + 2;
          FUN_0c15daf8(ppbVar40,auStack_134);
          ppbVar29[5] = pbStack_128;
          *(byte *)(ppbVar29 + 6) = (byte)pbStack_124;
          if ((int)((uint)*(byte *)(ppbVar29 + 2) << 0x1f) < 0) {
            ppbVar33 = (byte **)ppbVar29[3];
            ppbVar6 = (byte **)ppbVar29[4];
          }
          else {
            ppbVar33 = (byte **)(uint)(*(byte *)(ppbVar29 + 2) >> 1);
            ppbVar6 = (byte **)((int)ppbVar29 + 9);
          }
          ppbVar28 = (byte **)*ppbVar29;
          ppbVar18 = ppbVar6;
          ppbVar27 = ppbVar33;
          if ((byte **)0x3 < ppbVar33) {
            ppbVar7 = (byte **)(((uint)(ppbVar33 + -1) & 0xfffffffc) + 4 + (int)ppbVar6);
            ppbVar45 = ppbVar33;
            do {
              ppbVar18 = ppbVar6 + 1;
              ppbVar45 = (byte **)((int)ppbVar45 * 0x5bd1e995 ^
                                  ((int)*ppbVar6 * 0x5bd1e995 ^
                                  (uint)((int)*ppbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppbVar6 = ppbVar18;
            } while (ppbVar18 != ppbVar7);
            ppbVar27 = (byte **)((uint)ppbVar33 & 3);
            ppbVar6 = ppbVar7;
            ppbVar33 = ppbVar45;
          }
          if (ppbVar27 == (byte **)0x2) {
LAB_0c8c14d0:
            ppbVar33 = (byte **)((uint)ppbVar33 ^ (uint)*(byte *)((int)ppbVar6 + 1) << 8);
LAB_0c8c0672:
            ppbVar18 = (byte **)0x5bd1e995;
            ppbVar33 = (byte **)(((uint)*(byte *)ppbVar6 ^ (uint)ppbVar33) * 0x5bd1e995);
          }
          else {
            if (ppbVar27 == (byte **)0x3) {
              ppbVar33 = (byte **)((uint)ppbVar33 ^ (uint)*(byte *)((int)ppbVar6 + 2) << 0x10);
              goto LAB_0c8c14d0;
            }
            if (ppbVar27 == (byte **)0x1) goto LAB_0c8c0672;
          }
          uVar21 = ((uint)ppbVar33 ^ (uint)ppbVar33 >> 0xd) * 0x5bd1e995;
          ppbVar6 = (byte **)(uVar21 ^ uVar21 >> 0xf);
          ppbVar29[1] = (byte *)ppbVar6;
          ppbVar33 = ppbRam2013d32c;
          ppbVar7 = ppbVar29;
          if (ppbRam2013d32c != (byte **)0x0) {
            ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
            uVar21 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
            if (uVar21 == 0) {
              ppbVar45 = (byte **)((uint)ppbStack_174 & (uint)ppbVar6);
            }
            else {
              ppbVar45 = ppbVar6;
              if (ppbRam2013d32c <= ppbVar6) {
                ppbVar45 = (byte **)((int)ppbVar6 -
                                    (int)ppbRam2013d32c * ((uint)ppbVar6 / (uint)ppbRam2013d32c));
              }
            }
            ppbVar34 = ppbRam2013d328;
            ppbVar14 = ppbStack_174;
            ppbVar18 = ppbVar45;
            if ((ppbRam2013d328[(int)ppbVar45] != (byte *)0x0) &&
               (ppbVar27 = *(byte ***)ppbRam2013d328[(int)ppbVar45], ppbVar27 != (byte **)0x0)) {
              ppbStack_17c = ppbVar29;
              ppbStack_188 = ppbRam2013d328;
              ppbStack_184 = ppbStack_174;
              ppbStack_178 = ppbVar28;
              do {
                ppbVar30 = (byte **)ppbVar27[1];
                ppbVar28 = ppbStack_178;
                if (ppbVar6 != ppbVar30) {
                  ppbVar34 = ppbStack_188;
                  ppbVar14 = ppbStack_184;
                  ppbVar7 = ppbStack_17c;
                  if (uVar21 == 0) {
                    do {
                      ppbVar18 = ppbStack_174;
                      if ((ppbVar45 != (byte **)((uint)ppbVar30 & (uint)ppbStack_174)) ||
                         (ppbVar27 = (byte **)*ppbVar27, ppbVar27 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar30 = (byte **)ppbVar27[1];
                    } while (ppbVar6 != ppbVar30);
                  }
                  else {
                    do {
                      if (ppbVar33 <= ppbVar30) {
                        ppbVar18 = (byte **)((uint)ppbVar30 / (uint)ppbVar33);
                        ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbVar33 * (int)ppbVar18);
                      }
                      if ((ppbVar45 != ppbVar30) ||
                         (ppbVar27 = (byte **)*ppbVar27, ppbVar27 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar30 = (byte **)ppbVar27[1];
                    } while (ppbVar6 != ppbVar30);
                  }
                }
                bVar1 = *(byte *)(ppbVar27 + 2);
                if ((bVar1 & 1) == 0) {
                  ppbVar18 = (byte **)(uint)(bVar1 >> 1);
                  if ((int)((uint)*(byte *)ppbVar40 << 0x1f) < 0) goto LAB_0c8c1026;
                  if (ppbVar18 != (byte **)(uint)(*(byte *)ppbVar40 >> 1)) goto LAB_0c8c0722;
                  pbVar20 = (byte *)((int)ppbVar29 + 9);
LAB_0c8c105c:
                  if (ppbVar18 == (byte **)0x0) goto LAB_0c8c089a;
                  pbVar20 = pbVar20 + -1;
                  ppbVar7 = ppbVar27 + 2;
                  while( true ) {
                    ppbVar7 = (byte **)((int)ppbVar7 + 1);
                    pbVar20 = pbVar20 + 1;
                    if (*(byte *)ppbVar7 != *pbVar20) break;
                    if ((byte *)((int)ppbVar27 + (int)((int)ppbVar18 + (8 - (int)ppbVar7))) ==
                        (byte *)0x0) goto LAB_0c8c089a;
                  }
                }
                else {
                  ppbVar18 = (byte **)ppbVar27[3];
                  if ((int)((uint)*(byte *)ppbVar40 << 0x1f) < 0) {
LAB_0c8c1026:
                    if ((byte **)ppbVar29[3] == ppbVar18) {
                      pbVar20 = ppbVar29[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                      pbVar44 = ppbVar27[4];
                      goto LAB_0c8c0718;
                    }
                  }
                  else if (ppbVar18 == (byte **)(uint)(*(byte *)ppbVar40 >> 1)) {
                    pbVar44 = ppbVar27[4];
                    pbVar20 = (byte *)((int)ppbVar29 + 9);
LAB_0c8c0718:
                    iVar2 = FUN_0c130b48(pbVar44,pbVar20);
                    ppbVar28 = ppbStack_178;
                    if (iVar2 == 0) goto LAB_0c8c089a;
                  }
                }
LAB_0c8c0722:
                ppbVar27 = (byte **)*ppbVar27;
                ppbVar34 = ppbStack_188;
                ppbVar14 = ppbStack_184;
                ppbVar7 = ppbStack_17c;
                ppbVar28 = ppbStack_178;
              } while (ppbVar27 != (byte **)0x0);
            }
LAB_0c8c0736:
            fVar49 = (float)(uRam2013d334 + 1);
            fVar48 = (float)ppbVar33 * fRam2013d338;
            if (fVar49 == fVar48 || fVar49 < fVar48 != (NAN(fVar49) || NAN(fVar48)))
            goto LAB_0c8c086c;
            ppbVar45 = (byte **)((int)ppbVar33 * 2);
            ppbVar29 = ppbVar7;
            if (ppbVar33 < (byte **)0x3) goto LAB_0c8c170e;
            fVar48 = (float)FPRoundInt(fVar49 / fRam2013d338,0x20,1,0);
            ppbVar6 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
            if (((uint)ppbStack_174 & (uint)ppbVar33) != 0) {
              ppbVar45 = (byte **)((int)ppbVar45 + 1);
            }
            if (ppbVar45 < ppbVar6) {
              ppbVar45 = ppbVar6;
            }
            if (ppbVar45 != (byte **)0x1) goto LAB_0c8c0792;
            ppbVar45 = (byte **)0x2;
LAB_0c8c1544:
            fVar48 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            ppbVar40 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
            ppbVar27 = ppbVar45;
            if (((byte **)0x2 < ppbVar33) &&
               (ppbVar6 = (byte **)((int)ppbVar33 + -1), ((uint)ppbVar6 & (uint)ppbVar33) == 0)) {
              if ((byte **)0x1 < ppbVar40) {
                ppbVar6 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar40 + -1)));
                ppbVar29 = (byte **)(1 << ((uint)ppbVar6 & 0xff));
                if (ppbVar45 < ppbVar29) goto LAB_0c8c1af0;
                goto LAB_0c8c1af6;
              }
              if (ppbVar40 <= ppbVar45) goto LAB_0c8c1574;
              ppbVar27 = (byte **)0x1;
LAB_0c8c1afe:
              ppbVar40 = (byte **)FUN_0c689664((int)ppbVar27 * 4);
              ppbVar18 = ppbRam2013d328;
              bVar46 = ppbRam2013d328 != (byte **)0x0;
              ppbRam2013d328 = ppbVar40;
              if (bVar46) {
                FUN_0c688864(ppbVar18,(int)ppbRam2013d32c << 2);
              }
              pbVar20 = (byte *)0x0;
              ppbRam2013d32c = ppbVar27;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar27 == (byte **)0x1) {
                ppbVar33 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  ppbVar18 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
                  ppbVar40 = ppbRam2013d330;
                  ppbRam2013d328[(uint)ppbVar18 & (uint)pbVar20] = (byte *)0x2013d330;
                  uVar21 = (uint)ppbVar18 & (uint)pbVar20;
                  ppbVar18 = (byte **)*ppbVar40;
                  while (ppbVar27 = ppbVar18, ppbVar33 = ppbRam2013d32c, ppbVar27 != (byte **)0x0) {
                    uVar37 = (uint)ppbVar27[1] & (uint)pbVar20;
                    if (uVar37 != uVar21) {
                      if (ppbRam2013d328[uVar37] == (byte *)0x0) {
                        ppbRam2013d328[uVar37] = (byte *)ppbVar40;
                      }
                      else {
                        *ppbVar40 = *ppbVar27;
                        *ppbVar27 = *(byte **)ppbRam2013d328[uVar37];
                        *(byte ***)ppbRam2013d328[uVar37] = ppbVar27;
                        ppbVar27 = ppbVar40;
                        uVar37 = uVar21;
                      }
                    }
                    uVar21 = uVar37;
                    ppbVar40 = ppbVar27;
                    ppbVar18 = (byte **)*ppbVar27;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  pbVar20 = (byte *)((int)ppbRam2013d328 + iVar2);
                  pbVar20[0] = 0;
                  ppbVar40 = ppbRam2013d330;
                  pbVar20[1] = 0;
                  pbVar20[2] = 0;
                  pbVar20[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar27 * 4 - iVar2 != 0);
                ppbVar33 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar20 = (byte *)((int)ppbVar27 + -1);
                  ppbVar18 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar20 & (uint)ppbVar27) == 0) goto LAB_0c8c2a16;
                  if (ppbVar27 <= ppbVar18) {
                    ppbVar18 = (byte **)((int)ppbVar18 -
                                        (int)ppbVar27 * ((uint)ppbVar18 / (uint)ppbVar27));
                  }
                  ppbRam2013d328[(int)ppbVar18] = (byte *)0x2013d330;
                  ppbVar29 = (byte **)*ppbVar40;
                  while (ppbVar6 = ppbVar29, ppbVar33 = ppbRam2013d32c, ppbVar6 != (byte **)0x0) {
                    ppbVar33 = (byte **)ppbVar6[1];
                    if (ppbVar27 <= ppbVar33) {
                      ppbVar33 = (byte **)((int)ppbVar33 -
                                          (int)ppbVar27 * ((uint)ppbVar33 / (uint)ppbVar27));
                    }
                    if (ppbVar33 != ppbVar18) {
                      if (ppbRam2013d328[(int)ppbVar33] == (byte *)0x0) {
                        ppbRam2013d328[(int)ppbVar33] = (byte *)ppbVar40;
                      }
                      else {
                        *ppbVar40 = *ppbVar6;
                        *ppbVar6 = *(byte **)ppbRam2013d328[(int)ppbVar33];
                        *(byte ***)ppbRam2013d328[(int)ppbVar33] = ppbVar6;
                        ppbVar6 = ppbVar40;
                        ppbVar33 = ppbVar18;
                      }
                    }
                    ppbVar18 = ppbVar33;
                    ppbVar40 = ppbVar6;
                    ppbVar29 = (byte **)*ppbVar6;
                  }
                }
              }
              goto LAB_0c8c085e;
            }
            ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar40);
            ppbVar40 = ppbVar6;
            if (ppbVar45 < ppbVar29) {
LAB_0c8c1af0:
              bVar46 = ppbVar33 <= ppbVar29;
              ppbVar27 = ppbVar29;
              ppbVar33 = ppbRam2013d32c;
              if (bVar46) goto LAB_0c8c085e;
LAB_0c8c1af6:
              cVar47 = (byte **)0x3fffffff < ppbVar27;
              if ((bool)cVar47) goto LAB_0c8c2b72;
              goto LAB_0c8c1afe;
            }
LAB_0c8c1574:
            ppbVar29 = ppbRam2013d328;
            ppbVar6 = ppbVar40;
            if (ppbVar45 != (byte **)0x0) goto LAB_0c8c1af6;
            if (ppbRam2013d328 == (byte **)0x0) {
              ppbVar34 = (byte **)0x0;
              ppbRam2013d328 = ppbVar45;
            }
            else {
              ppbRam2013d328 = ppbVar45;
              FUN_0c688864(ppbVar29,(int)ppbRam2013d32c << 2);
              ppbVar34 = ppbRam2013d328;
            }
            ppbVar33 = (byte **)0x0;
            ppbVar14 = (byte **)0xffffffff;
            ppbVar6 = (byte **)ppbVar7[1];
            ppbRam2013d32c = ppbVar45;
LAB_0c8c159c:
            ppbVar6 = (byte **)((uint)ppbVar6 & (uint)ppbVar14);
            pbVar20 = ppbVar34[(int)ppbVar6];
            uVar21 = 0;
            if (pbVar20 == (byte *)0x0) {
LAB_0c8c15ac:
              *ppbVar7 = (byte *)ppbRam2013d330;
              ppbRam2013d330 = ppbVar7;
              ppbRam2013d328[(int)ppbVar6] = (byte *)0x2013d330;
              ppbVar40 = ppbRam2013d328;
              ppbVar18 = (byte **)0x0;
              if (*ppbVar7 != (byte *)0x0) {
                ppbVar18 = *(byte ***)(*ppbVar7 + 4);
                if (uVar21 == 0) {
                  ppbVar18 = (byte **)((uint)ppbVar18 & (uint)ppbVar14);
                }
                else if (ppbVar33 <= ppbVar18) {
                  ppbVar18 = (byte **)((int)ppbVar18 -
                                      (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33));
                }
                ppbRam2013d328[(int)ppbVar18] = (byte *)ppbVar7;
                ppbVar18 = ppbVar40;
              }
            }
            else {
LAB_0c8c088a:
              ppbVar18 = *(byte ***)pbVar20;
              *ppbVar7 = (byte *)ppbVar18;
              *(byte ***)pbVar20 = ppbVar7;
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
            if (ppbVar28 != (byte **)0x0) {
              ppbVar18 = (byte **)(uint)*(byte *)(ppbVar28 + 2);
              ppbVar40 = (byte **)*ppbVar28;
              if ((int)ppbVar18 << 0x1f < 0) goto LAB_0c8c08ce;
              while (FUN_0c688864(ppbVar28,0x1c), ppbVar28 = ppbVar40, ppbVar40 != (byte **)0x0) {
                while( true ) {
                  ppbVar18 = (byte **)(uint)*(byte *)(ppbVar28 + 2);
                  ppbVar40 = (byte **)*ppbVar28;
                  if (-1 < (int)ppbVar18 << 0x1f) break;
LAB_0c8c08ce:
                  FUN_0c688864(ppbVar28[4],(uint)ppbVar28[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar28,0x1c);
                  ppbVar28 = ppbVar40;
                  if (ppbVar40 == (byte **)0x0) goto LAB_0c8c0a6c;
                }
              }
            }
            goto LAB_0c8c0a6c;
          }
          fVar49 = (float)(uRam2013d334 + 1);
          if ((int)((uint)(fRam2013d338 * 0.0 < fVar49) << 0x1f) < 0) {
            ppbVar45 = (byte **)0x0;
LAB_0c8c170e:
            ppbVar40 = (byte **)((int)ppbVar45 + 1);
            ppbVar7 = ppbVar29;
          }
          else {
            ppbVar40 = (byte **)0x1;
          }
          fVar48 = (float)FPRoundInt(fVar49 / fRam2013d338,0x20,1,0);
          ppbVar45 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
          if (ppbVar45 < ppbVar40) {
            ppbVar45 = ppbVar40;
          }
          if (ppbVar45 == (byte **)0x1) {
            if ((byte **)0x1 < ppbVar33) {
              ppbVar45 = (byte **)0x2;
              ppbVar6 = (byte **)0x1;
              goto LAB_0c8c153e;
            }
            ppbVar18 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d328 != (byte **)0x0) {
              ppbVar45 = (byte **)0x2;
              ppbVar40 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar18;
LAB_0c8c07b6:
              FUN_0c688864(ppbVar40,(int)ppbRam2013d32c << 2);
              goto LAB_0c8c07c0;
            }
            ppbVar45 = (byte **)0x2;
            ppbRam2013d328 = ppbVar18;
            *ppbVar18 = (byte *)0x0;
            ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
            iVar2 = 4;
            do {
              pbVar20 = (byte *)((int)ppbRam2013d328 + iVar2);
              pbVar20[0] = 0;
              ppbVar18 = ppbRam2013d330;
              pbVar20[1] = 0;
              pbVar20[2] = 0;
              pbVar20[3] = 0;
              iVar2 = iVar2 + 4;
            } while ((int)ppbVar45 * 4 - iVar2 != 0);
            ppbVar33 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar20 = (byte *)((int)ppbVar45 + -1);
              ppbVar40 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar20 & (uint)ppbVar45) != 0) {
                if (ppbVar45 <= ppbVar40) {
                  ppbVar40 = (byte **)((int)ppbVar40 -
                                      (int)ppbVar45 * ((uint)ppbVar40 / (uint)ppbVar45));
                }
                ppbRam2013d328[(int)ppbVar40] = (byte *)0x2013d330;
                ppbVar27 = (byte **)*ppbVar18;
joined_r0x0c8c07fe:
                ppbVar33 = ppbRam2013d32c;
                if (ppbVar27 != (byte **)0x0) {
                  do {
                    ppbVar29 = (byte **)ppbVar27[1];
                    if (ppbVar45 <= ppbVar29) {
                      ppbVar29 = (byte **)((int)ppbVar29 -
                                          (int)ppbVar45 * ((uint)ppbVar29 / (uint)ppbVar45));
                    }
                    if (ppbVar29 != ppbVar40) {
                      if (ppbRam2013d328[(int)ppbVar29] != (byte *)0x0) goto code_r0x0c8c0824;
                      ppbRam2013d328[(int)ppbVar29] = (byte *)ppbVar18;
                    }
                    ppbVar6 = (byte **)*ppbVar27;
                    ppbVar18 = ppbVar27;
                    ppbVar27 = ppbVar6;
                    ppbVar33 = ppbRam2013d32c;
                    ppbVar40 = ppbVar29;
                    if (ppbVar6 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c085e;
              }
LAB_0c8c1a26:
              ppbVar18 = ppbRam2013d330;
              ppbRam2013d328[(uint)ppbVar40 & (uint)pbVar20] = (byte *)0x2013d330;
              uVar21 = (uint)ppbVar40 & (uint)pbVar20;
              ppbVar40 = (byte **)*ppbVar18;
              while (ppbVar27 = ppbVar40, ppbVar33 = ppbRam2013d32c, ppbVar27 != (byte **)0x0) {
                uVar37 = (uint)ppbVar27[1] & (uint)pbVar20;
                if (uVar37 != uVar21) {
                  if (ppbRam2013d328[uVar37] == (byte *)0x0) {
                    ppbRam2013d328[uVar37] = (byte *)ppbVar18;
                  }
                  else {
                    *ppbVar18 = *ppbVar27;
                    *ppbVar27 = *(byte **)ppbRam2013d328[uVar37];
                    *(byte ***)ppbRam2013d328[uVar37] = ppbVar27;
                    ppbVar27 = ppbVar18;
                    uVar37 = uVar21;
                  }
                }
                uVar21 = uVar37;
                ppbVar18 = ppbVar27;
                ppbVar40 = (byte **)*ppbVar27;
              }
            }
LAB_0c8c085e:
            ppbVar14 = (byte **)((int)ppbVar33 + -1);
            ppbVar6 = (byte **)ppbVar7[1];
            uVar21 = (uint)ppbVar33 & (uint)ppbVar14;
            ppbVar34 = ppbRam2013d328;
LAB_0c8c086c:
            if (uVar21 == 0) goto LAB_0c8c159c;
            if (ppbVar33 <= ppbVar6) {
              ppbVar6 = (byte **)((int)ppbVar6 - (int)ppbVar33 * ((uint)ppbVar6 / (uint)ppbVar33));
            }
            pbVar20 = ppbVar34[(int)ppbVar6];
            if (pbVar20 == (byte *)0x0) goto LAB_0c8c15ac;
            goto LAB_0c8c088a;
          }
LAB_0c8c0792:
          ppbVar6 = (byte **)((int)ppbVar45 + -1);
          if (((uint)ppbVar6 & (uint)ppbVar45) != 0) {
            ppbVar45 = (byte **)FUN_0c14b6ec(ppbVar45);
            ppbVar33 = ppbRam2013d32c;
          }
          if (ppbVar45 <= ppbVar33) {
LAB_0c8c153e:
            if (ppbVar45 < ppbVar33) goto LAB_0c8c1544;
            goto LAB_0c8c085e;
          }
          cVar47 = (byte **)0x3fffffff < ppbVar45;
          if (!(bool)cVar47) {
            ppbVar18 = (byte **)FUN_0c689664((int)ppbVar45 << 2);
            bVar46 = ppbRam2013d328 != (byte **)0x0;
            ppbVar40 = ppbRam2013d328;
            ppbRam2013d328 = ppbVar18;
            if (bVar46) goto LAB_0c8c07b6;
LAB_0c8c07c0:
            pbVar20 = (byte *)0x0;
            ppbRam2013d32c = ppbVar45;
            *ppbRam2013d328 = (byte *)0x0;
            if (ppbVar45 != (byte **)0x1) goto LAB_0c8c07cc;
            ppbVar33 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              ppbVar40 = (byte **)ppbRam2013d330[1];
              goto LAB_0c8c1a26;
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c2b72:
          uVar3 = 0xc8c2b77;
          heapcheck();
          iVar22 = iRam0000001f;
          ppbVar40 = ppbRam0000001b;
          pbVar20 = pbRam00000017;
          iVar2 = iRam00000013;
          if (cVar47 == '\0') {
            piVar32 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
            uVar21 = piVar32[1];
            uVar37 = *(uint *)(piVar32[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar37 = uVar37 & uVar21 - 1;
            }
            else if (uVar21 <= uVar37) {
              uVar37 = uVar37 - uVar21 * (uVar37 / uVar21);
            }
            *(int **)(*piVar32 + uVar37 * 4) = piVar32 + 2;
            pppbVar35 = pppbVar43;
LAB_0c8c2be8:
            ppbVar40 = *(byte ***)((int)pppbVar35 + 0xc);
          }
          else {
            iVar9 = 0x13;
            pppbVar36 = &ppbStack_188;
            if (cVar47 == '\0') goto LAB_0c8c2c30;
            if (cVar47 == '\0') goto LAB_0c8c2c0c;
            piVar32 = (int *)0x13;
            uStack_18c = uVar3;
            puStack_190 = (undefined1 *)&ppbStack_188;
            ppbStack_194 = ppbVar27;
            ppbStack_198 = ppbVar45;
            pppbVar35 = (byte ***)auStack_1b0;
            pppbVar43 = (byte ***)auStack_1b0;
            uStack_19c = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_1ac = iVar2;
            pbStack_1a8 = pbRam00000017;
            pbRam00000017 = (byte *)0x0;
            ppbStack_1a4 = ppbRam0000001b;
            ppbRam0000001b = (byte **)0x0;
            iStack_1a0 = iVar22;
            if (iVar22 != 0) {
              pbVar44 = ppbVar40[1];
              if (((uint)pbVar20 & (uint)(pbVar20 + -1)) == 0) {
                pbVar44 = (byte *)((uint)pbVar44 & (uint)(pbVar20 + -1));
              }
              else if (pbVar20 <= pbVar44) {
                pbVar44 = pbVar44 + -((int)pbVar20 * ((uint)pbVar44 / (uint)pbVar20));
              }
              *(byte ****)(iVar2 + (int)pbVar44 * 4) = &ppbStack_1a4;
              pppbVar35 = (byte ***)auStack_1b0;
              if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
              goto LAB_0c8c2be8;
            }
          }
          if (ppbVar40 != (byte **)0x0) {
            ppbVar6 = ppbVar40 + 2;
            ppbVar27 = (byte **)*ppbVar40;
            if ((int)((uint)*(byte *)(ppbVar40 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
            while (FUN_0c688864(ppbVar40,0x24), ppbVar27 != (byte **)0x0) {
              while( true ) {
                ppbVar6 = ppbVar27 + 2;
                ppbVar18 = (byte **)(uint)*(byte *)(ppbVar27 + 5);
                ppbVar45 = ppbVar27;
                ppbVar27 = (byte **)*ppbVar27;
LAB_0c8c2c0c:
                ppbVar40 = ppbVar45;
                if (-1 < (int)ppbVar18 << 0x1f) break;
LAB_0c8c2c10:
                FUN_0c688864(ppbVar6[5],(uint)ppbVar6[3] & 0xfffffffe);
                FUN_0c688864(ppbVar40,0x24);
                if (ppbVar27 == (byte **)0x0) goto LAB_0c8c2c28;
              }
            }
          }
LAB_0c8c2c28:
          iVar9 = *(int *)((int)pppbVar35 + 4);
          *(undefined4 *)((int)pppbVar35 + 4) = 0;
          pppbVar36 = pppbVar35;
          if (iVar9 == 0) {
            return;
          }
LAB_0c8c2c30:
          FUN_0c688864(iVar9,*(int *)((int)pppbVar36 + 8) << 2);
          return;
        }
      }
      ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
      ppbVar40 = ppbStack_174 + 7;
      ppbVar27 = (byte **)*ppbStack_174;
      ppbVar45 = ppbRam2013d354;
      do {
        ppbVar29 = ppbVar45;
        ppbRam2013d354 = ppbVar45;
        if (ppbVar45 != (byte **)0x0) {
          pbVar20 = (byte *)((int)ppbVar45 + -1);
          ppbVar18 = (byte **)((uint)ppbVar45 & (uint)pbVar20);
          if (ppbVar18 == (byte **)0x0) {
            ppbVar6 = (byte **)((uint)ppbVar27 & (uint)pbVar20);
          }
          else {
            ppbVar6 = ppbVar27;
            if (ppbVar45 <= ppbVar27) {
              ppbVar6 = (byte **)((int)ppbVar27 - (int)ppbVar45 * ((uint)ppbVar27 / (uint)ppbVar45))
              ;
            }
          }
          ppbVar29 = (byte **)((int)ppbVar6 << 2);
          if ((ppbRam2013d350[(int)ppbVar6] != (byte *)0x0) &&
             (piVar32 = *(int **)ppbRam2013d350[(int)ppbVar6], piVar32 != (int *)0x0)) {
            if (ppbVar18 == (byte **)0x0) {
              do {
                if (ppbVar27 == (byte **)piVar32[1]) {
                  ppbVar18 = (byte **)piVar32[2];
                  if (ppbVar27 == ppbVar18) goto joined_r0x0c8c03ce;
                }
                else {
                  ppbVar18 = (byte **)((uint)piVar32[1] & (uint)pbVar20);
                  if (ppbVar6 != ppbVar18) break;
                }
                piVar32 = (int *)*piVar32;
              } while (piVar32 != (int *)0x0);
            }
            else {
              do {
                ppbVar18 = (byte **)piVar32[1];
                if (ppbVar27 == ppbVar18) {
                  ppbVar18 = (byte **)piVar32[2];
                  if (ppbVar27 == ppbVar18) goto joined_r0x0c8c03ce;
                }
                else {
                  if (ppbVar45 <= ppbVar18) {
                    ppbVar18 = (byte **)((int)ppbVar18 -
                                        (int)ppbVar45 * ((uint)ppbVar18 / (uint)ppbVar45));
                  }
                  if (ppbVar6 != ppbVar18) break;
                }
                piVar32 = (int *)*piVar32;
              } while (piVar32 != (int *)0x0);
            }
          }
        }
        ppbVar33 = (byte **)FUN_0c689664(0x24);
        ppbVar6 = ppbVar33 + 2;
        if (ppbVar6 != (byte **)0x0) {
          pbVar20 = ppbVar40[-5];
          ppbVar33[2] = ppbVar40[-7];
          ppbVar33[4] = pbVar20;
          bVar1 = *(byte *)(ppbVar40 + -4);
          ppbVar33[3] = ppbVar40[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppbVar18 = (byte **)ppbVar40[-3];
            ppbStack_174 = (byte **)ppbVar40[-2];
            if (ppbVar18 < (byte **)0xb) {
              *(byte *)(ppbVar33 + 5) = (byte)((int)ppbVar18 << 1);
              pbVar20 = (byte *)((int)ppbVar33 + 0x15);
              ppbStack_178 = ppbVar6;
            }
            else {
              cVar47 = (byte **)0xffffffee < ppbVar18;
              ppbStack_180 = ppbVar6;
              if ((byte **)0xffffffef < ppbVar18) goto LAB_0c8c2b72;
              ppbStack_178 = (byte **)((uint)(ppbVar18 + 4) & 0xfffffff0);
              ppbStack_17c = ppbVar18;
              pbVar20 = (byte *)FUN_0c689664(ppbStack_178);
              ppbStack_180[4] = (byte *)ppbStack_17c;
              ppbStack_180[5] = pbVar20;
              ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
              ppbVar18 = ppbStack_17c;
              ppbStack_178 = ppbStack_180;
            }
            func_0x0c4c7d80(pbVar20,ppbStack_174,(byte *)((int)ppbVar18 + 1));
            ppbVar6 = ppbStack_178;
          }
          else {
            pbVar20 = ppbVar40[-3];
            pbVar44 = ppbVar40[-2];
            ppbVar33[5] = ppbVar40[-4];
            ppbVar33[6] = pbVar20;
            ppbVar33[7] = pbVar44;
          }
          ppbVar18 = (byte **)(uint)*(byte *)(ppbVar40 + -1);
          *(byte *)(ppbVar6 + 6) = *(byte *)(ppbVar40 + -1);
        }
        fVar48 = fRam2013d360;
        fVar50 = (float)(uRam2013d35c + 1);
        fVar49 = (float)ppbVar45 * fRam2013d360;
        ppbVar33[1] = (byte *)ppbVar27;
        *ppbVar33 = (byte *)0x0;
        if (fVar50 == fVar49 || fVar50 < fVar49 != (NAN(fVar50) || NAN(fVar49))) {
          ppbVar28 = ppbRam2013d350;
          if (ppbVar45 == (byte **)0x0) {
            ppbVar29 = (byte **)0x1;
            goto LAB_0c8c0ec8;
          }
LAB_0c8c0384:
          pbVar20 = *(byte **)((int)ppbVar28 + (int)ppbVar29);
          if (pbVar20 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
          ppbVar18 = *(byte ***)pbVar20;
          *ppbVar33 = (byte *)ppbVar18;
          *(byte ***)pbVar20 = ppbVar33;
        }
        else {
          ppbVar29 = (byte **)((int)ppbVar45 * 2);
          if (ppbVar45 < (byte **)0x3) {
            ppbVar29 = (byte **)((int)ppbVar29 + 1);
          }
          else if (((uint)((int)ppbVar45 + -1) & (uint)ppbVar45) != 0) {
            ppbVar29 = (byte **)((int)ppbVar29 + 1);
          }
LAB_0c8c0ec8:
          fVar48 = (float)FPRoundInt(fVar50 / fVar48,0x20,1,0);
          ppbVar28 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
          if (ppbVar28 < ppbVar29) {
            ppbVar28 = ppbVar29;
          }
          if (ppbVar28 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d354) {
              ppbVar28 = (byte **)0x2;
              goto LAB_0c8c1352;
            }
            ppbVar18 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d350 != (byte **)0x0) {
              ppbVar28 = (byte **)0x2;
              ppbVar29 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar18;
              goto LAB_0c8c0f16;
            }
            ppbRam2013d350 = ppbVar18;
            *ppbVar18 = (byte *)0x0;
            ppbVar28 = (byte **)0x2;
            ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
            iVar2 = 4;
            do {
              ppbVar18 = ppbRam2013d350;
              pbVar20 = (byte *)((int)ppbRam2013d350 + iVar2);
              pbVar20[0] = 0;
              ppbVar29 = ppbRam2013d358;
              pbVar20[1] = 0;
              pbVar20[2] = 0;
              pbVar20[3] = 0;
              iVar2 = iVar2 + 4;
            } while (iVar2 != (int)ppbVar28 * 4);
            if (ppbRam2013d358 != (byte **)0x0) {
              ppbVar18 = (byte **)((int)ppbVar28 + -1);
              ppbVar6 = (byte **)ppbRam2013d358[1];
              if (((uint)ppbVar18 & (uint)ppbVar28) != 0) {
                if (ppbVar28 <= ppbVar6) {
                  ppbVar6 = (byte **)((int)ppbVar6 -
                                     (int)ppbVar28 * ((uint)ppbVar6 / (uint)ppbVar28));
                }
                ppbVar18 = (byte **)0x0;
                ppbRam2013d350[(int)ppbVar6] = (byte *)0x2013d358;
                ppbVar45 = (byte **)*ppbVar29;
joined_r0x0c8c0f72:
                if (ppbVar45 != (byte **)0x0) {
                  do {
                    ppbVar7 = ppbRam2013d350;
                    ppbVar34 = (byte **)ppbVar45[1];
                    if (ppbVar28 <= ppbVar34) {
                      ppbVar18 = (byte **)((uint)ppbVar34 / (uint)ppbVar28);
                      ppbVar34 = (byte **)((int)ppbVar34 - (int)ppbVar28 * (int)ppbVar18);
                    }
                    if (ppbVar34 != ppbVar6) {
                      if (ppbRam2013d350[(int)ppbVar34] != (byte *)0x0) goto code_r0x0c8c0f92;
                      ppbRam2013d350[(int)ppbVar34] = (byte *)ppbVar29;
                      ppbVar18 = ppbVar7;
                    }
                    ppbVar7 = (byte **)*ppbVar45;
                    ppbVar6 = ppbVar34;
                    ppbVar29 = ppbVar45;
                    ppbVar45 = ppbVar7;
                    if (ppbVar7 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0fd2;
              }
LAB_0c8c185c:
              ppbVar29 = ppbRam2013d358;
              ppbRam2013d350[(uint)ppbVar6 & (uint)ppbVar18] = (byte *)0x2013d358;
              uVar21 = (uint)ppbVar6 & (uint)ppbVar18;
              ppbVar6 = (byte **)*ppbVar29;
              while (ppbVar45 = ppbVar6, ppbVar45 != (byte **)0x0) {
                uVar37 = (uint)ppbVar45[1] & (uint)ppbVar18;
                if (uVar21 != uVar37) {
                  if (ppbRam2013d350[uVar37] == (byte *)0x0) {
                    ppbRam2013d350[uVar37] = (byte *)ppbVar29;
                  }
                  else {
                    *ppbVar29 = *ppbVar45;
                    *ppbVar45 = *(byte **)ppbRam2013d350[uVar37];
                    *(byte ***)ppbRam2013d350[uVar37] = ppbVar45;
                    uVar37 = uVar21;
                    ppbVar45 = ppbVar29;
                  }
                }
                uVar21 = uVar37;
                ppbVar29 = ppbVar45;
                ppbVar6 = (byte **)*ppbVar45;
              }
            }
          }
          else {
            ppbVar6 = (byte **)((int)ppbVar28 + -1);
            if (((uint)ppbVar6 & (uint)ppbVar28) != 0) {
              ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar28);
            }
            if (ppbRam2013d354 < ppbVar28) {
              cVar47 = (byte **)0x3fffffff < ppbVar28;
              ppbVar45 = ppbRam2013d354;
              if ((bool)cVar47) goto LAB_0c8c2b72;
              ppbVar18 = (byte **)FUN_0c689664((int)ppbVar28 << 2);
              bVar46 = ppbRam2013d350 != (byte **)0x0;
              ppbVar29 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar18;
              if (bVar46) {
LAB_0c8c0f16:
                FUN_0c688864(ppbVar29,(int)ppbRam2013d354 << 2);
              }
              ppbVar18 = (byte **)0x0;
              ppbRam2013d354 = ppbVar28;
              *ppbRam2013d350 = (byte *)0x0;
              if (ppbVar28 != (byte **)0x1) goto LAB_0c8c0f34;
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar18 = (byte **)0x0;
                ppbVar6 = (byte **)ppbRam2013d358[1];
                goto LAB_0c8c185c;
              }
            }
            else {
LAB_0c8c1352:
              ppbVar6 = ppbVar28;
              ppbVar45 = ppbRam2013d354;
              if (ppbVar6 < ppbRam2013d354) {
                fVar48 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppbVar29 = (byte **)((uint)(0.0 < fVar48) * (int)fVar48);
                if ((ppbRam2013d354 < (byte **)0x3) ||
                   (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
                  ppbVar29 = (byte **)FUN_0c14b6ec();
                  if (ppbVar6 < ppbVar29) {
LAB_0c8c1480:
                    ppbVar6 = ppbVar29;
                    if (ppbVar45 <= ppbVar29) goto LAB_0c8c0fd2;
                  }
                  else {
LAB_0c8c1a88:
                    ppbVar29 = ppbRam2013d350;
                    if (ppbVar6 == (byte **)0x0) {
                      if (ppbRam2013d350 == (byte **)0x0) {
                        ppbVar28 = (byte **)0x0;
                        ppbRam2013d350 = ppbVar6;
                      }
                      else {
                        ppbRam2013d350 = ppbVar6;
                        FUN_0c688864(ppbVar29,(int)ppbRam2013d354 << 2);
                        ppbVar28 = ppbRam2013d350;
                      }
                      ppbVar45 = (byte **)0x0;
                      ppbVar29 = (byte **)((int)ppbVar27 << 2);
                      ppbRam2013d354 = ppbVar6;
                      goto LAB_0c8c0384;
                    }
                  }
LAB_0c8c1398:
                  cVar47 = (byte **)0x3fffffff < ppbVar6;
                  if ((bool)cVar47) goto LAB_0c8c2b72;
                }
                else {
                  if ((byte **)0x1 < ppbVar29) {
                    ppbVar18 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                    ppbVar29 = (byte **)(1 << ((uint)ppbVar18 & 0xff));
                    if (ppbVar6 < ppbVar29) goto LAB_0c8c1480;
                    goto LAB_0c8c1398;
                  }
                  if (ppbVar29 <= ppbVar6) goto LAB_0c8c1a88;
                  ppbVar6 = (byte **)0x1;
                }
                ppbStack_174 = ppbVar6;
                ppbVar29 = (byte **)FUN_0c689664((int)ppbVar6 * 4);
                ppbVar18 = ppbRam2013d350;
                bVar46 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar29;
                if (bVar46) {
                  FUN_0c688864(ppbVar18,(int)ppbRam2013d354 << 2);
                }
                ppbVar18 = (byte **)0x0;
                ppbRam2013d354 = ppbStack_174;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbStack_174 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar29 = (byte **)ppbRam2013d358[1];
                    goto LAB_0c8c296a;
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    pbVar20 = (byte *)((int)ppbRam2013d350 + iVar2);
                    pbVar20[0] = 0;
                    ppbVar45 = ppbRam2013d358;
                    ppbVar28 = ppbRam2013d350;
                    pbVar20[1] = 0;
                    pbVar20[2] = 0;
                    pbVar20[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar6 * 4 - iVar2 != 0);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar18 = (byte **)((int)ppbStack_174 + -1);
                    ppbVar29 = (byte **)ppbRam2013d358[1];
                    if (((uint)ppbVar18 & (uint)ppbStack_174) != 0) {
                      if (ppbStack_174 <= ppbVar29) {
                        ppbVar29 = (byte **)((int)ppbVar29 -
                                            (int)ppbStack_174 *
                                            ((uint)ppbVar29 / (uint)ppbStack_174));
                      }
                      ppbRam2013d350[(int)ppbVar29] = (byte *)0x2013d358;
                      ppbVar6 = (byte **)*ppbVar45;
                      ppbVar18 = ppbVar28;
joined_r0x0c8c141c:
                      if (ppbVar6 != (byte **)0x0) {
                        do {
                          ppbVar18 = (byte **)ppbVar6[1];
                          if (ppbStack_174 <= ppbVar18) {
                            ppbVar18 = (byte **)((int)ppbVar18 -
                                                (int)ppbStack_174 *
                                                ((uint)ppbVar18 / (uint)ppbStack_174));
                          }
                          if (ppbVar18 != ppbVar29) {
                            if (ppbRam2013d350[(int)ppbVar18] != (byte *)0x0) goto code_r0x0c8c1434;
                            ppbRam2013d350[(int)ppbVar18] = (byte *)ppbVar45;
                          }
                          ppbVar28 = (byte **)*ppbVar6;
                          ppbVar45 = ppbVar6;
                          ppbVar6 = ppbVar28;
                          ppbVar29 = ppbVar18;
                          if (ppbVar28 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0fd2;
                    }
LAB_0c8c296a:
                    ppbVar6 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar29 & (uint)ppbVar18] = (byte *)0x2013d358;
                    uVar21 = (uint)ppbVar29 & (uint)ppbVar18;
                    ppbVar29 = (byte **)*ppbVar6;
                    while (ppbVar45 = ppbVar29, ppbVar45 != (byte **)0x0) {
                      uVar37 = (uint)ppbVar45[1] & (uint)ppbVar18;
                      if (uVar37 != uVar21) {
                        if (ppbRam2013d350[uVar37] == (byte *)0x0) {
                          ppbRam2013d350[uVar37] = (byte *)ppbVar6;
                        }
                        else {
                          *ppbVar6 = *ppbVar45;
                          *ppbVar45 = *(byte **)ppbRam2013d350[uVar37];
                          *(byte ***)ppbRam2013d350[uVar37] = ppbVar45;
                          ppbVar45 = ppbVar6;
                          uVar37 = uVar21;
                        }
                      }
                      uVar21 = uVar37;
                      ppbVar6 = ppbVar45;
                      ppbVar29 = (byte **)*ppbVar45;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0fd2:
          ppbVar45 = ppbRam2013d354;
          ppbVar28 = ppbRam2013d350;
          if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
            ppbVar27 = (byte **)((uint)ppbVar27 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
            ppbVar29 = (byte **)((int)ppbVar27 << 2);
            goto LAB_0c8c0384;
          }
          if (ppbVar27 < ppbRam2013d354) goto LAB_0c8c10b4;
          iVar2 = (int)ppbVar27 - (int)ppbRam2013d354 * ((uint)ppbVar27 / (uint)ppbRam2013d354);
          ppbVar29 = (byte **)(iVar2 * 4);
          pbVar20 = ppbRam2013d350[iVar2];
          if (pbVar20 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
          ppbVar27 = ppbVar33;
          *ppbVar33 = (byte *)ppbRam2013d358;
          ppbRam2013d358 = ppbVar27;
          pbVar20 = (byte *)((int)ppbVar28 + (int)ppbVar29);
          pbVar20[0] = 0x58;
          ppbVar27 = ppbRam2013d350;
          pbVar20[1] = 0xd3;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
          if (*ppbVar33 != (byte *)0x0) {
            ppbVar18 = *(byte ***)(*ppbVar33 + 4);
            if (((uint)ppbVar45 & (uint)((int)ppbVar45 + -1)) == 0) {
              ppbVar18 = (byte **)((uint)ppbVar18 & (uint)((int)ppbVar45 + -1));
            }
            else if (ppbVar45 <= ppbVar18) {
              ppbVar18 = (byte **)((int)ppbVar18 - (int)ppbVar45 * ((uint)ppbVar18 / (uint)ppbVar45)
                                  );
            }
            ppbRam2013d350[(int)ppbVar18] = (byte *)ppbVar33;
            ppbVar18 = ppbVar27;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
        if (ppbVar40 == &pbStack_28) goto LAB_0c8bff32;
        ppbVar40 = ppbVar40 + 7;
        ppbVar27 = (byte **)ppbVar40[-7];
        ppbVar45 = ppbRam2013d354;
      } while( true );
    }
LAB_0c8bf980:
    if (pbVar38 < unaff_r8) {
      fVar48 = (float)FPRoundInt((float)(uint)piVar32[3] / (float)piVar32[4],0x20,1,0);
      pbVar44 = (byte *)((uint)(0.0 < fVar48) * (int)fVar48);
      unaff_r10 = pbVar38;
      if (((byte *)0x2 < unaff_r8) && (((uint)(unaff_r8 + -1) & (uint)unaff_r8) == 0)) {
        if ((byte *)0x1 < pbVar44) {
          pbVar44 = (byte *)(1 << (0x20U - LZCOUNT(pbVar44 + -1) & 0xff));
          if (pbVar38 < pbVar44) goto LAB_0c8bf9b4;
          goto LAB_0c8bf9b8;
        }
        if (pbVar44 <= pbVar38) goto LAB_0c8bfc16;
        unaff_r10 = (byte *)0x1;
LAB_0c8bf9c0:
        puVar23 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar2 = *piVar32;
        *piVar32 = (int)puVar23;
        if (iVar2 == 0) {
          piVar32[1] = (int)unaff_r10;
        }
        else {
          FUN_0c688864(iVar2,piVar32[1] << 2);
          puVar23 = (undefined4 *)*piVar32;
          piVar32[1] = (int)unaff_r10;
        }
        *puVar23 = 0;
        if (unaff_r10 == (byte *)0x1) {
          piVar5 = (int *)piVar32[2];
          if (piVar5 != (int *)0x0) {
            pbVar38 = (byte *)0x0;
            pbVar44 = (byte *)piVar5[1];
LAB_0c8bfc6e:
            *(int **)(*piVar32 + ((uint)pbVar44 & (uint)pbVar38) * 4) = piVar32 + 2;
            uVar21 = (uint)pbVar44 & (uint)pbVar38;
            piVar17 = (int *)*piVar5;
            while (piVar11 = piVar17, piVar11 != (int *)0x0) {
              uVar37 = piVar11[1] & (uint)pbVar38;
              if (uVar37 != uVar21) {
                if (*(int *)(*piVar32 + uVar37 * 4) == 0) {
                  *(int **)(*piVar32 + uVar37 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar11;
                  *piVar11 = **(undefined4 **)(*piVar32 + uVar37 * 4);
                  **(int **)(*piVar32 + uVar37 * 4) = (int)piVar11;
                  uVar37 = uVar21;
                  piVar11 = piVar5;
                }
              }
              uVar21 = uVar37;
              piVar5 = piVar11;
              piVar17 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*piVar32 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r10 * 4 != iVar2);
          piVar5 = (int *)piVar32[2];
          if (piVar5 != (int *)0x0) {
            pbVar38 = unaff_r10 + -1;
            pbVar44 = (byte *)piVar5[1];
            if (((uint)unaff_r10 & (uint)pbVar38) == 0) goto LAB_0c8bfc6e;
            if (unaff_r10 <= pbVar44) {
              pbVar44 = pbVar44 + -((int)unaff_r10 * ((uint)pbVar44 / (uint)unaff_r10));
            }
            *(int **)(*piVar32 + (int)pbVar44 * 4) = piVar32 + 2;
            for (piVar17 = (int *)*piVar5; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              pbVar38 = (byte *)piVar17[1];
              if (unaff_r10 <= pbVar38) {
                pbVar38 = pbVar38 + -((int)unaff_r10 * ((uint)pbVar38 / (uint)unaff_r10));
              }
              if (pbVar38 != pbVar44) {
                if (*(int *)(*piVar32 + (int)pbVar38 * 4) == 0) {
                  *(int **)(*piVar32 + (int)pbVar38 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar17;
                  *piVar17 = **(int **)(*piVar32 + (int)pbVar38 * 4);
                  **(undefined4 **)(*piVar32 + (int)pbVar38 * 4) = piVar17;
                  pbVar38 = pbVar44;
                  piVar17 = piVar5;
                }
              }
              piVar5 = piVar17;
              pbVar44 = pbVar38;
            }
          }
        }
LAB_0c8bf946:
        unaff_r8 = (byte *)piVar32[1];
        goto LAB_0c8bf94a;
      }
      pbVar44 = (byte *)FUN_0c14b6ec();
      if (pbVar38 < pbVar44) {
LAB_0c8bf9b4:
        unaff_r10 = pbVar44;
        if (unaff_r8 <= pbVar44) goto LAB_0c8bf946;
LAB_0c8bf9b8:
        if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c8bfcd2;
        goto LAB_0c8bf9c0;
      }
LAB_0c8bfc16:
      if (pbVar38 != (byte *)0x0) goto LAB_0c8bf9b8;
      iVar2 = *piVar32;
      *piVar32 = 0;
      if (iVar2 == 0) {
        piVar32[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,piVar32[1] << 2);
        iVar2 = *piVar32;
        piVar32[1] = 0;
      }
      unaff_r8 = (byte *)0x0;
    }
    else {
LAB_0c8bf94a:
      iVar2 = *piVar32;
      if (((uint)(unaff_r8 + -1) & (uint)unaff_r8) == 0) {
        unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(unaff_r8 + -1));
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar22 = ((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8)) * 4;
        unaff_r7[2] = iVar22;
        goto LAB_0c8bf2ec;
      }
    }
    iVar22 = (int)unaff_r4 << 2;
    unaff_r7[2] = iVar22;
  }
LAB_0c8bf2ec:
  puVar23 = *(undefined4 **)(iVar2 + iVar22);
  if (puVar23 == (undefined4 *)0x0) {
    iVar22 = piVar32[2];
    piVar32[2] = (int)pbVar20;
    *(int *)pbVar20 = iVar22;
    *(int **)(iVar2 + unaff_r7[2]) = piVar32 + 2;
    if (*(int *)pbVar20 != 0) {
      pbVar44 = *(byte **)(*(int *)pbVar20 + 4);
      if (((uint)unaff_r8 & (uint)(unaff_r8 + -1)) == 0) {
        pbVar44 = (byte *)((uint)pbVar44 & (uint)(unaff_r8 + -1));
      }
      else if (unaff_r8 <= pbVar44) {
        pbVar44 = pbVar44 + -((int)unaff_r8 * ((uint)pbVar44 / (uint)unaff_r8));
      }
      *(byte **)(*piVar32 + (int)pbVar44 * 4) = pbVar20;
    }
  }
  else {
    *(undefined4 *)pbVar20 = *puVar23;
    *puVar23 = pbVar20;
  }
  piVar32[3] = piVar32[3] + 1;
LAB_0c8bf300:
  if (unaff_r7[0xe] != 0) {
    FUN_0c8bbc70();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c8bbc70();
  }
  uVar21 = piVar32[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar44 = unaff_r11 + 1;
    uVar37 = (uint)(*unaff_r11 >> 1);
    uVar31 = uVar37;
    pbVar20 = pbVar44;
    if (3 < uVar37) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar41 = uVar37;
    uVar31 = uVar37;
    pbVar20 = pbVar44;
    if (uVar37 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar37 = uVar37 ^ (uint)pbVar44[1] << 8;
  }
  else {
    uVar37 = *(uint *)(unaff_r11 + 4);
    pbVar44 = *(byte **)(unaff_r11 + 8);
    uVar31 = uVar37;
    pbVar20 = pbVar44;
    if (uVar37 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar44 = pbVar20 + (uVar31 - 4 & 0xfffffffc) + 4;
    pbVar38 = pbVar20;
    uVar37 = uVar31;
    do {
      pbVar4 = pbVar38 + 4;
      uVar37 = uVar37 * 0x5bd1e995 ^
               (*(int *)pbVar38 * 0x5bd1e995 ^ (uint)(*(int *)pbVar38 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar38 = pbVar4;
    } while (pbVar4 != pbVar44);
    uVar41 = uVar31 & 3;
    if ((uVar31 & 3) == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar41 == 3) {
      uVar37 = uVar37 ^ (uint)pbVar44[2] << 0x10 ^ (uint)pbVar44[1] << 8;
    }
    else if (uVar41 != 1) goto LAB_0c8bf384;
  }
  uVar37 = (*pbVar44 ^ uVar37) * 0x5bd1e995;
LAB_0c8bf384:
  if (uVar21 != 0) {
    uVar37 = (uVar37 ^ uVar37 >> 0xd) * 0x5bd1e995;
    uVar41 = uVar21 - 1;
    uVar37 = uVar37 ^ uVar37 >> 0xf;
    unaff_r7[5] = uVar41 & uVar21;
    if ((uVar41 & uVar21) == 0) {
      uVar39 = uVar37 & uVar41;
    }
    else {
      uVar39 = uVar37;
      if (uVar21 <= uVar37) {
        uVar39 = uVar37 - uVar21 * (uVar37 / uVar21);
      }
    }
    piVar32 = *(int **)(*piVar32 + uVar39 * 4);
    if (piVar32 != (int *)0x0) {
      for (piVar32 = (int *)*piVar32; piVar32 != (int *)0x0; piVar32 = (int *)*piVar32) {
        uVar24 = piVar32[1];
        if (uVar37 == uVar24) {
LAB_0c8bf3d6:
          uVar24 = (uint)*(byte *)(piVar32 + 2);
          unaff_r10 = (byte *)(piVar32 + 2);
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (uVar31 == uVar24 >> 1) {
            if (uVar31 != 0) {
              pbVar38 = pbVar20 + -1;
              pbVar44 = unaff_r10;
              while( true ) {
                pbVar44 = pbVar44 + 1;
                pbVar38 = pbVar38 + 1;
                if (*pbVar44 != *pbVar38) break;
                if (unaff_r10 + ((uVar24 >> 1) - (int)pbVar44) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (uVar21 <= uVar24) {
                if (uVar39 != uVar24 - uVar21 * (uVar24 / uVar21)) {
                  return;
                }
                piVar32 = (int *)*piVar32;
                if (piVar32 == (int *)0x0) {
                  return;
                }
                uVar24 = piVar32[1];
                if (uVar24 == uVar37) goto LAB_0c8bf3d6;
              }
              if (uVar24 != uVar39) {
                return;
              }
              piVar32 = (int *)*piVar32;
              if (piVar32 == (int *)0x0) {
                return;
              }
              uVar24 = piVar32[1];
            } while (uVar37 != uVar24);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar39 != (uVar24 & uVar41)) {
              return;
            }
            piVar32 = (int *)*piVar32;
            if (piVar32 == (int *)0x0) {
              return;
            }
            uVar24 = piVar32[1];
          } while (uVar37 != uVar24);
          uVar24 = (uint)*(byte *)(piVar32 + 2);
          unaff_r10 = (byte *)(piVar32 + 2);
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(unaff_r10 + 4) == uVar31) {
            uVar3 = *(undefined4 *)(unaff_r10 + 8);
            unaff_r7[3] = pbVar20;
            iVar2 = FUN_0c130b48(uVar3,pbVar20,uVar31);
            pbVar20 = (byte *)unaff_r7[3];
            if (iVar2 == 0) {
FUN_0c8bf4e4:
              iVar2 = *(int *)(unaff_r7[4] + 8);
              if (iVar2 == 0) {
                return;
              }
              unaff_r7[4] = unaff_r10;
              unaff_r7[5] = iVar2;
              unaff_r7[3] = piVar32 + 6;
              goto LAB_0c8bf524;
            }
          }
        }
LAB_0c8bf402:
      }
    }
  }
  return;
LAB_0c8bf524:
  unaff_r4 = (byte *)unaff_r7[3];
  pbVar44 = *(byte **)(unaff_r7[4] + 0x10);
  iVar2 = unaff_r7[5];
  unaff_r7[2] = iVar2 + 8;
  pbVar20 = unaff_r4;
  if (pbVar44 != (byte *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar21 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = pbVar44;
          if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
            uVar37 = *(uint *)(unaff_r4 + 0x14);
            unaff_r10 = *(byte **)(unaff_r4 + 0x18);
          }
          else {
            uVar37 = (uint)(unaff_r4[0x10] >> 1);
            unaff_r10 = unaff_r4 + 0x11;
          }
          uVar31 = uVar21;
          if (uVar37 <= uVar21) {
            uVar31 = uVar37;
          }
          iVar22 = FUN_0c130b48(iVar2 + 9,unaff_r10,uVar31);
          if (iVar22 != 0) break;
          if (uVar21 < uVar37) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar22 = FUN_0c130b48(unaff_r10,iVar2 + 9,uVar31);
          if (iVar22 == 0) {
            if (uVar21 <= uVar37) goto LAB_0c8bf512;
            pbVar44 = *(byte **)(unaff_r4 + 4);
          }
          else {
            if (-1 < iVar22) goto LAB_0c8bf512;
            pbVar44 = *(byte **)(unaff_r4 + 4);
          }
          if (pbVar44 == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar20 = unaff_r4 + 4;
        }
        if (-1 < iVar22) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        pbVar44 = *(byte **)unaff_r4;
        pbVar20 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
    else {
      pbVar38 = *(byte **)(iVar2 + 0xc);
      uVar3 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c8bf544:
      do {
        unaff_r4 = pbVar44;
        if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
          pbVar44 = *(byte **)(unaff_r4 + 0x14);
          pbVar4 = *(byte **)(unaff_r4 + 0x18);
        }
        else {
          pbVar44 = (byte *)(uint)(unaff_r4[0x10] >> 1);
          pbVar4 = unaff_r4 + 0x11;
        }
        unaff_r10 = pbVar44;
        if (pbVar38 <= pbVar44) {
          unaff_r10 = pbVar38;
        }
        iVar2 = FUN_0c130b48(uVar3,pbVar4,unaff_r10);
        if (iVar2 == 0) {
          if (pbVar44 <= pbVar38) goto LAB_0c8bf500;
        }
        else if (-1 < iVar2) {
LAB_0c8bf500:
          iVar2 = FUN_0c130b48(pbVar4,uVar3,unaff_r10);
          if (iVar2 == 0) {
            if (pbVar38 <= pbVar44) goto LAB_0c8bf512;
          }
          else if (-1 < iVar2) goto LAB_0c8bf512;
          if (*(byte **)(unaff_r4 + 4) == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar44 = *(byte **)(unaff_r4 + 4);
          pbVar20 = unaff_r4 + 4;
          goto LAB_0c8bf544;
        }
        pbVar44 = *(byte **)unaff_r4;
        pbVar20 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*(int *)pbVar20 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  pbVar20 = unaff_r4 + 4;
LAB_0c8bf5f2:
  piVar32 = (int *)FUN_0c689664(0x1c);
  pbVar44 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar44 << 0x1f) < 0) {
    uVar21 = *(uint *)(pbVar44 + 4);
    unaff_r11 = *(byte **)(pbVar44 + 8);
    if (uVar21 < 0xb) {
      *(char *)(piVar32 + 4) = (char)(uVar21 << 1);
      iVar2 = (int)piVar32 + 0x11;
    }
    else {
      if (0xffffffef < uVar21) goto LAB_0c8bfcd2;
      uVar37 = uVar21 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar37;
      iVar2 = FUN_0c689664(uVar37);
      uVar37 = unaff_r7[2];
      piVar32[6] = iVar2;
      piVar32[4] = uVar37 | 1;
      piVar32[5] = uVar21;
    }
    func_0x0c4c7d80(iVar2,unaff_r11,uVar21 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar44 + 4);
    iVar22 = *(int *)(pbVar44 + 8);
    piVar32[4] = *(int *)pbVar44;
    piVar32[5] = iVar2;
    piVar32[6] = iVar22;
  }
  *piVar32 = 0;
  piVar32[1] = 0;
  iVar2 = unaff_r7[4];
  piVar32[2] = (int)unaff_r4;
  *(int **)pbVar20 = piVar32;
  iVar22 = **(int **)(iVar2 + 0xc);
  if (iVar22 != 0) {
    *(int *)(iVar2 + 0xc) = iVar22;
    piVar32 = *(int **)pbVar20;
  }
  iVar2 = unaff_r7[4];
  piVar5 = *(int **)(iVar2 + 0x10);
  bVar46 = piVar5 == piVar32;
  if (bVar46) {
    iVar2 = 1;
  }
  uVar19 = (undefined1)iVar2;
  if (!bVar46) {
    uVar19 = 0;
  }
  *(undefined1 *)(piVar32 + 3) = uVar19;
  if (!bVar46) {
    do {
      piVar17 = (int *)piVar32[2];
      if ((char)piVar17[3] != '\0') break;
      piVar25 = (int *)piVar17[2];
      piVar11 = (int *)*piVar25;
      if (piVar17 == piVar11) {
        piVar11 = (int *)piVar25[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar17 != piVar32) {
            piVar32 = (int *)piVar17[1];
            iVar2 = *piVar32;
            piVar17[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
              piVar25 = (int *)piVar17[2];
            }
            piVar32[2] = (int)piVar25;
            piVar5 = (int *)*piVar25;
            if (piVar17 == piVar5) {
              *piVar25 = (int)piVar32;
            }
            if (piVar17 != piVar5) {
              piVar25[1] = (int)piVar32;
            }
            *piVar32 = (int)piVar17;
            piVar17[2] = (int)piVar32;
            piVar25 = (int *)piVar32[2];
            piVar17 = piVar32;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar22 = *piVar25;
          *(undefined1 *)(piVar25 + 3) = 0;
          iVar2 = *(int *)(iVar22 + 4);
          *piVar25 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar25;
          }
          piVar5 = (int *)piVar25[2];
          *(int **)(iVar22 + 8) = piVar5;
          piVar32 = (int *)*piVar5;
          if (piVar32 == piVar25) {
            *piVar5 = iVar22;
          }
          if (piVar32 != piVar25) {
            piVar5[1] = iVar22;
          }
          *(int **)(iVar22 + 4) = piVar25;
          piVar25[2] = iVar22;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar17 == piVar32) {
          iVar2 = piVar32[1];
          *piVar17 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar17;
            piVar25 = (int *)piVar17[2];
          }
          piVar32[2] = (int)piVar25;
          piVar5 = (int *)*piVar25;
          if (piVar17 == piVar5) {
            *piVar25 = (int)piVar32;
          }
          if (piVar17 != piVar5) {
            piVar25[1] = (int)piVar32;
          }
          piVar32[1] = (int)piVar17;
          piVar17[2] = (int)piVar32;
          piVar25 = (int *)piVar32[2];
          piVar17 = piVar32;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar32 = (int *)piVar25[1];
        *(undefined1 *)(piVar25 + 3) = 0;
        iVar2 = *piVar32;
        piVar25[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar25;
        }
        puVar23 = (undefined4 *)piVar25[2];
        piVar32[2] = (int)puVar23;
        piVar5 = (int *)*puVar23;
        if (piVar5 == piVar25) {
          *puVar23 = piVar32;
        }
        if (piVar5 != piVar25) {
          puVar23[1] = piVar32;
        }
        *piVar32 = (int)piVar25;
        piVar25[2] = (int)piVar32;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar17 + 3) = 1;
      *(bool *)(piVar25 + 3) = piVar5 == piVar25;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar32 = piVar25;
    } while (piVar5 != piVar25);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c8bf518:
  iVar2 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppbVar18 = *ppbVar45;
  *ppbVar45 = *(byte **)ppbRam2013d350[(int)ppbVar28];
  *(byte ***)ppbRam2013d350[(int)ppbVar28] = ppbVar45;
  ppbVar45 = (byte **)*ppbVar18;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar45 = *ppbVar6;
  *ppbVar6 = *(byte **)ppbRam2013d350[(int)ppbVar18];
  ppbVar18 = (byte **)ppbRam2013d350[(int)ppbVar18];
  *ppbVar18 = (byte *)ppbVar6;
  ppbVar6 = (byte **)*ppbVar45;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar29 = *ppbVar45;
  *ppbVar45 = *(byte **)ppbRam2013d350[(int)ppbVar34];
  ppbVar18 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar34] = ppbVar45;
  ppbVar45 = (byte **)*ppbVar29;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar27 = *ppbVar28;
  *ppbVar28 = *(byte **)ppbRam2013d33c[(int)ppbVar7];
  *(byte ***)ppbRam2013d33c[(int)ppbVar7] = ppbVar28;
  ppbVar28 = (byte **)*ppbVar27;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar40 = *ppbVar27;
  *ppbVar27 = *(byte **)ppbRam2013d33c[(int)ppbVar28];
  *(byte ***)ppbRam2013d33c[(int)ppbVar28] = ppbVar27;
  ppbVar27 = (byte **)*ppbVar40;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar18 = *ppbVar33;
  *ppbVar33 = *(byte **)ppbRam2013d33c[(int)ppbVar28];
  *(byte ***)ppbRam2013d33c[(int)ppbVar28] = ppbVar33;
  ppbVar33 = (byte **)*ppbVar18;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar18 = *ppbVar29;
  *ppbVar29 = *(byte **)ppbRam2013d328[(int)ppbVar6];
  *(byte ***)ppbRam2013d328[(int)ppbVar6] = ppbVar29;
  ppbVar29 = (byte **)*ppbVar18;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar29 = *ppbVar18;
  *ppbVar18 = *(byte **)ppbRam2013d328[uVar37];
  *(byte ***)ppbRam2013d328[uVar37] = ppbVar18;
  ppbVar18 = (byte **)*ppbVar29;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar18 = *ppbVar27;
  *ppbVar27 = *(byte **)ppbRam2013d328[(int)ppbVar29];
  *(byte ***)ppbRam2013d328[(int)ppbVar29] = ppbVar27;
  ppbVar27 = (byte **)*ppbVar18;
  goto joined_r0x0c8c07fe;
}


