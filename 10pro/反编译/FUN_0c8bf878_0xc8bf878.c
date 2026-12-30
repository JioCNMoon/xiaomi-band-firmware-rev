// FUN_0c8bf878 @ 0xc8bf878  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf878(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte **ppbVar7;
  byte **ppbVar8;
  undefined *puVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  byte **ppbVar13;
  undefined1 auVar14 [4];
  int extraout_r1;
  int *piVar15;
  byte **ppbVar16;
  undefined1 uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  byte **ppbVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  byte *unaff_r4;
  uint uVar26;
  int *unaff_r5;
  byte **ppbVar27;
  uint uVar28;
  byte *unaff_r6;
  byte **ppbVar29;
  int unaff_r7;
  byte ***pppbVar30;
  byte ***pppbVar31;
  uint uVar32;
  byte *pbVar33;
  uint uVar34;
  byte *pbVar35;
  byte *unaff_r9;
  byte *unaff_r10;
  byte **ppbVar36;
  uint uVar37;
  byte *unaff_r11;
  byte ***pppbVar38;
  byte **ppbVar39;
  bool bVar40;
  char cVar41;
  float fVar42;
  float fVar43;
  float fVar44;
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
  
  pbVar33 = (byte *)unaff_r5[1];
  if (pbVar33 < unaff_r9) {
    if ((byte *)0x3fffffff < unaff_r9) {
LAB_0c8bfcd2:
      uVar3 = 0xc8bfcd7;
      heapcheck();
      iVar5 = iRam2013d368;
      uStack_4 = uVar3;
      pbStack_8 = unaff_r11;
      pbStack_c = unaff_r10;
      pbStack_1c = unaff_r6;
      piStack_20 = unaff_r5;
      pbStack_24 = unaff_r4;
      pppbVar38 = &ppbStack_188;
      pppbVar30 = &ppbStack_188;
      if (iRam2013d368 != 0) {
        iVar20 = 0;
        do {
          *(undefined4 *)(iRam2013d364 + iVar20 * 4) = 0;
          piVar21 = piRam2013d36c;
          iVar20 = iVar20 + 1;
        } while (iVar5 != iVar20);
        piRam2013d36c = (int *)0x0;
        uRam2013d370 = 0;
        if (piVar21 != (int *)0x0) {
          bVar1 = *(byte *)(piVar21 + 5);
          piVar15 = (int *)*piVar21;
          while( true ) {
            piVar11 = piVar15;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
              FUN_0c688864(piVar21,0x24);
            }
            else {
              FUN_0c688864(piVar21,0x24);
            }
            if (piVar11 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar11 + 5);
            piVar15 = (int *)*piVar11;
            piVar21 = piVar11;
          }
        }
      }
      ppbVar36 = ppbRam2013d354;
      ppbVar22 = (byte **)0x0;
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
      ppbVar16 = (byte **)&UNK_0c97b6c9;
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
          ppbVar16 = ppbRam2013d350;
          ppbRam2013d350[(int)ppbVar22] = (byte *)0x0;
          ppbVar24 = ppbRam2013d358;
          ppbVar22 = (byte **)((int)ppbVar22 + 1);
        } while (ppbVar36 != ppbVar22);
        ppbRam2013d358 = (byte **)0x0;
        uRam2013d35c = 0;
        if (ppbVar24 != (byte **)0x0) {
          ppbVar36 = &pbStack_b4;
          do {
            ppbVar27 = ppbVar24 + 2;
            ppbVar24[2] = ppbVar36[-7];
            ppbVar24[3] = ppbVar36[-6];
            ppbVar24[4] = ppbVar36[-5];
            ppbStack_174 = ppbVar36;
            FUN_0c15daf8(ppbVar24 + 5,ppbVar36 + -4);
            ppbVar7 = (byte **)*ppbVar27;
            *(byte *)(ppbVar24 + 8) = *(byte *)(ppbVar36 + -1);
            ppbVar22 = (byte **)*ppbVar24;
            ppbVar24[1] = (byte *)ppbVar7;
            if (ppbRam2013d354 == (byte **)0x0) {
              fVar42 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
              ppbVar27 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
              if (ppbVar27 < (byte **)0x2) {
                ppbVar16 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d350 != (byte **)0x0) {
                  ppbVar27 = (byte **)0x2;
                  ppbVar7 = ppbRam2013d350;
                  ppbRam2013d350 = ppbVar16;
                  goto LAB_0c8c1dee;
                }
                ppbVar27 = (byte **)0x2;
                ppbRam2013d350 = ppbVar16;
                *ppbVar16 = (byte *)0x0;
                ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
                iVar5 = 4;
                do {
                  pbVar33 = (byte *)((int)ppbRam2013d350 + iVar5);
                  pbVar33[0] = 0;
                  ppbVar16 = ppbRam2013d358;
                  pbVar33[1] = 0;
                  pbVar33[2] = 0;
                  pbVar33[3] = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)ppbVar27 * 4 - iVar5 != 0);
                if (ppbRam2013d358 != (byte **)0x0) {
                  pbVar33 = (byte *)((int)ppbVar27 + -1);
                  ppbVar7 = (byte **)ppbRam2013d358[1];
                  if (((uint)pbVar33 & (uint)ppbVar27) != 0) {
                    if (ppbVar27 <= ppbVar7) {
                      ppbVar7 = (byte **)((int)ppbVar7 -
                                         (int)ppbVar27 * ((uint)ppbVar7 / (uint)ppbVar27));
                    }
                    ppbRam2013d350[(int)ppbVar7] = (byte *)0x2013d358;
                    ppbVar39 = (byte **)*ppbVar16;
joined_r0x0c8c1e48:
                    if (ppbVar39 != (byte **)0x0) {
                      do {
                        ppbVar23 = (byte **)ppbVar39[1];
                        if (ppbVar27 <= ppbVar23) {
                          ppbVar23 = (byte **)((int)ppbVar23 -
                                              (int)ppbVar27 * ((uint)ppbVar23 / (uint)ppbVar27));
                        }
                        if (ppbVar23 != ppbVar7) {
                          if (ppbRam2013d350[(int)ppbVar23] != (byte *)0x0) goto code_r0x0c8c1e66;
                          ppbRam2013d350[(int)ppbVar23] = (byte *)ppbVar16;
                        }
                        ppbVar8 = (byte **)*ppbVar39;
                        ppbVar7 = ppbVar23;
                        ppbVar16 = ppbVar39;
                        ppbVar39 = ppbVar8;
                        if (ppbVar8 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c1ea6;
                  }
                  goto LAB_0c8c2460;
                }
              }
              else {
                if (ppbVar27 == (byte **)0x0) {
                  ppbVar27 = (byte **)0x1;
                }
                ppbVar7 = (byte **)((int)ppbVar27 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar27) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                cVar41 = (byte **)0x3fffffff < ppbVar27;
                ppbVar39 = ppbRam2013d354;
                if ((bool)cVar41) goto LAB_0c8c2b72;
                ppbVar16 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
                bVar40 = ppbRam2013d350 != (byte **)0x0;
                ppbVar7 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar16;
                if (bVar40) {
LAB_0c8c1dee:
                  FUN_0c688864(ppbVar7,(int)ppbRam2013d354 << 2);
                }
                ppbRam2013d354 = ppbVar27;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar27 != (byte **)0x1) goto LAB_0c8c1e0a;
                if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
                pbVar33 = (byte *)0x0;
                ppbVar7 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
                ppbVar16 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar7 & (uint)pbVar33] = (byte *)0x2013d358;
                uVar28 = (uint)ppbVar7 & (uint)pbVar33;
                ppbVar7 = (byte **)*ppbVar16;
                while (ppbVar27 = ppbVar7, ppbVar27 != (byte **)0x0) {
                  uVar32 = (uint)ppbVar27[1] & (uint)pbVar33;
                  if (uVar32 != uVar28) {
                    if (ppbRam2013d350[uVar32] == (byte *)0x0) {
                      ppbRam2013d350[uVar32] = (byte *)ppbVar16;
                    }
                    else {
                      *ppbVar16 = *ppbVar27;
                      *ppbVar27 = *(byte **)ppbRam2013d350[uVar32];
                      *(byte ***)ppbRam2013d350[uVar32] = ppbVar27;
                      uVar32 = uVar28;
                      ppbVar27 = ppbVar16;
                    }
                  }
                  uVar28 = uVar32;
                  ppbVar16 = ppbVar27;
                  ppbVar7 = (byte **)*ppbVar27;
                }
              }
LAB_0c8c1ea6:
              pbVar33 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar7 = (byte **)ppbVar24[1];
              ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar33);
LAB_0c8c1eb6:
              ppbVar8 = ppbRam2013d354;
              ppbVar39 = ppbRam2013d350;
              if (ppbVar16 == (byte **)0x0) goto LAB_0c8c1fd2;
              if (ppbRam2013d354 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 -
                                   (int)ppbRam2013d354 * ((uint)ppbVar7 / (uint)ppbRam2013d354));
              }
              pbVar6 = ppbRam2013d350[(int)ppbVar7];
              if (pbVar6 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
              ppbVar23 = *(byte ***)pbVar6;
              *ppbVar24 = (byte *)ppbVar23;
              *(byte ***)pbVar6 = ppbVar24;
            }
            else {
              pbVar33 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar33);
              if (ppbVar16 == (byte **)0x0) {
                ppbStack_178 = (byte **)((uint)ppbVar7 & (uint)pbVar33);
LAB_0c8bfe52:
                pbVar6 = ppbRam2013d350[(int)ppbStack_178];
                if (pbVar6 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                piVar21 = *(int **)pbVar6;
                if (piVar21 == (int *)0x0) goto LAB_0c8c21f0;
                if (ppbVar16 == (byte **)0x0) {
                  do {
                    while (ppbVar39 = ppbStack_178, ppbVar7 != (byte **)piVar21[1]) {
                      if ((ppbStack_178 != (byte **)((uint)pbVar33 & (uint)piVar21[1])) ||
                         (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c1f02;
                    }
                    ppbVar23 = (byte **)piVar21[2];
                    if (ppbVar23 == (byte **)*ppbVar27) goto LAB_0c8bfeda;
                    piVar21 = (int *)*piVar21;
                  } while (piVar21 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar23 = (byte **)piVar21[1];
                    ppbVar39 = ppbVar16;
                    if (ppbVar7 == ppbVar23) {
                      ppbVar23 = (byte **)*ppbVar27;
                      if (ppbVar23 == (byte **)piVar21[2]) goto LAB_0c8bfeda;
                    }
                    else {
                      if (ppbRam2013d354 <= ppbVar23) {
                        ppbVar23 = (byte **)((int)ppbVar23 -
                                            (int)ppbRam2013d354 *
                                            ((uint)ppbVar23 / (uint)ppbRam2013d354));
                      }
                      if (ppbStack_178 != ppbVar23) break;
                    }
                    piVar21 = (int *)*piVar21;
                  } while (piVar21 != (int *)0x0);
                }
LAB_0c8c1f02:
                ppbStack_178 = ppbVar39;
                fVar43 = (float)(uRam2013d35c + 1);
                fVar42 = (float)ppbRam2013d354 * fRam2013d360;
                if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c8c1f2c;
                ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar33);
                goto LAB_0c8c1eb6;
              }
              ppbStack_178 = ppbVar7;
              if (ppbVar7 < ppbRam2013d354) goto LAB_0c8bfe52;
              ppbStack_178 = (byte **)((int)ppbVar7 -
                                      (int)ppbRam2013d354 * ((uint)ppbVar7 / (uint)ppbRam2013d354));
              pbVar6 = ppbRam2013d350[(int)ppbStack_178];
              if (pbVar6 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
              fVar43 = (float)(uRam2013d35c + 1);
              fVar42 = (float)ppbRam2013d354 * fRam2013d360;
              if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
              goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
              ppbVar39 = (byte **)((int)ppbRam2013d354 * 2);
              if (ppbRam2013d354 < (byte **)0x3) {
                fVar42 = (float)FPRoundInt(fVar43 / fRam2013d360,0x20,1,0);
                ppbVar27 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if (ppbVar27 < (byte **)((int)ppbVar39 + 1)) {
                  ppbVar27 = (byte **)((int)ppbVar39 + 1);
                }
                ppbVar7 = (byte **)((int)ppbVar27 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar27) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
LAB_0c8c1f60:
                if (ppbRam2013d354 < ppbVar27) goto LAB_0c8c1dd4;
                if (ppbVar27 < ppbRam2013d354) goto LAB_0c8c1f68;
                goto LAB_0c8c1ea6;
              }
              fVar42 = (float)FPRoundInt(fVar43 / fRam2013d360,0x20,1,0);
              ppbVar7 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
              if (ppbVar16 != (byte **)0x0) {
                ppbVar39 = (byte **)((int)ppbVar39 + 1);
              }
              ppbVar27 = ppbVar39;
              if (ppbVar39 < ppbVar7) {
                ppbVar27 = ppbVar7;
              }
              if (ppbVar27 != (byte **)0x1) {
                ppbVar7 = (byte **)((int)ppbVar27 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar27) != 0) goto LAB_0c8c228e;
                goto LAB_0c8c1f60;
              }
              ppbVar27 = (byte **)0x2;
LAB_0c8c1f68:
              ppbVar39 = ppbRam2013d354;
              fVar42 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
              ppbVar23 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
              if (((byte **)0x2 < ppbRam2013d354) &&
                 (ppbVar7 = (byte **)((int)ppbRam2013d354 + -1),
                 ((uint)ppbVar7 & (uint)ppbRam2013d354) == 0)) {
                if ((byte **)0x1 < ppbVar23) {
                  ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar23 + -1)));
                  ppbVar23 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                  if (ppbVar27 < ppbVar23) goto LAB_0c8c2300;
                  goto LAB_0c8c2306;
                }
                ppbVar7 = ppbVar23;
                if (ppbVar23 <= ppbVar27) goto LAB_0c8c1f9e;
                ppbVar27 = (byte **)0x1;
LAB_0c8c230e:
                ppbVar7 = (byte **)FUN_0c689664((int)ppbVar27 * 4);
                ppbVar16 = ppbRam2013d350;
                bVar40 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar7;
                if (bVar40) {
                  FUN_0c688864(ppbVar16,(int)ppbRam2013d354 << 2);
                }
                pbVar33 = (byte *)0x0;
                ppbRam2013d354 = ppbVar27;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar27 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar16 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                    ppbVar7 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar16 & (uint)pbVar33] = (byte *)0x2013d358;
                    uVar28 = (uint)ppbVar16 & (uint)pbVar33;
                    ppbVar16 = (byte **)*ppbVar7;
                    while (ppbVar27 = ppbVar16, ppbVar27 != (byte **)0x0) {
                      uVar32 = (uint)ppbVar27[1] & (uint)pbVar33;
                      if (uVar32 != uVar28) {
                        if (ppbRam2013d350[uVar32] == (byte *)0x0) {
                          ppbRam2013d350[uVar32] = (byte *)ppbVar7;
                        }
                        else {
                          *ppbVar7 = *ppbVar27;
                          *ppbVar27 = *(byte **)ppbRam2013d350[uVar32];
                          *(byte ***)ppbRam2013d350[uVar32] = ppbVar27;
                          uVar32 = uVar28;
                          ppbVar27 = ppbVar7;
                        }
                      }
                      uVar28 = uVar32;
                      ppbVar7 = ppbVar27;
                      ppbVar16 = (byte **)*ppbVar27;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    pbVar33 = (byte *)((int)ppbRam2013d350 + iVar5);
                    pbVar33[0] = 0;
                    ppbVar7 = ppbRam2013d358;
                    pbVar33[1] = 0;
                    pbVar33[2] = 0;
                    pbVar33[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppbVar27 * 4 != iVar5);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    pbVar33 = (byte *)((int)ppbVar27 + -1);
                    ppbVar16 = (byte **)ppbRam2013d358[1];
                    if (((uint)pbVar33 & (uint)ppbVar27) == 0) goto LAB_0c8c2a78;
                    if (ppbVar27 <= ppbVar16) {
                      ppbVar16 = (byte **)((int)ppbVar16 -
                                          (int)ppbVar27 * ((uint)ppbVar16 / (uint)ppbVar27));
                    }
                    ppbRam2013d350[(int)ppbVar16] = (byte *)0x2013d358;
LAB_0c8c237c:
                    ppbVar23 = ppbVar7;
                    ppbVar39 = ppbVar16;
                    ppbVar7 = (byte **)*ppbVar23;
                    if (ppbVar7 != (byte **)0x0) {
                      while( true ) {
                        ppbVar16 = (byte **)ppbVar7[1];
                        if (ppbVar27 <= ppbVar16) {
                          ppbVar16 = (byte **)((int)ppbVar16 -
                                              (int)ppbVar27 * ((uint)ppbVar16 / (uint)ppbVar27));
                        }
                        if (ppbVar16 == ppbVar39) goto LAB_0c8c237c;
                        if (ppbRam2013d350[(int)ppbVar16] == (byte *)0x0) break;
                        *ppbVar23 = *ppbVar7;
                        *ppbVar7 = *(byte **)ppbRam2013d350[(int)ppbVar16];
                        *(byte ***)ppbRam2013d350[(int)ppbVar16] = ppbVar7;
                        ppbVar7 = (byte **)*ppbVar23;
                        if (ppbVar7 == (byte **)0x0) goto LAB_0c8c1ea6;
                      }
                      ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar23;
                      goto LAB_0c8c237c;
                    }
                  }
                }
                goto LAB_0c8c1ea6;
              }
              ppbVar23 = (byte **)FUN_0c14b6ec(ppbVar23);
              if (ppbVar27 < ppbVar23) {
LAB_0c8c2300:
                ppbVar27 = ppbVar23;
                if (ppbVar39 <= ppbVar23) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                cVar41 = (byte **)0x3fffffff < ppbVar27;
                if (!(bool)cVar41) goto LAB_0c8c230e;
                goto LAB_0c8c2b72;
              }
LAB_0c8c1f9e:
              ppbVar23 = ppbRam2013d350;
              if (ppbVar27 != (byte **)0x0) goto LAB_0c8c2306;
              if (ppbRam2013d350 == (byte **)0x0) {
                ppbVar39 = (byte **)0x0;
                ppbRam2013d350 = ppbVar27;
              }
              else {
                ppbRam2013d350 = ppbVar27;
                FUN_0c688864(ppbVar23,(int)ppbRam2013d354 << 2);
                ppbVar39 = ppbRam2013d350;
              }
              pbVar33 = (byte *)0xffffffff;
              ppbVar7 = (byte **)ppbVar24[1];
              ppbVar8 = (byte **)0x0;
              ppbRam2013d354 = ppbVar27;
LAB_0c8c1fd2:
              ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar33);
              pbVar6 = ppbVar39[(int)ppbVar7];
              ppbVar16 = (byte **)0x0;
              if (pbVar6 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
              *ppbVar24 = (byte *)ppbRam2013d358;
              ppbRam2013d358 = ppbVar24;
              ppbRam2013d350[(int)ppbVar7] = (byte *)0x2013d358;
              ppbVar7 = ppbRam2013d350;
              ppbVar23 = ppbVar16;
              if (*ppbVar24 != (byte *)0x0) {
                ppbVar27 = *(byte ***)(*ppbVar24 + 4);
                if (ppbVar16 == (byte **)0x0) {
                  ppbVar27 = (byte **)((uint)ppbVar27 & (uint)pbVar33);
                }
                else if (ppbVar8 <= ppbVar27) {
                  ppbVar27 = (byte **)((int)ppbVar27 -
                                      (int)ppbVar8 * ((uint)ppbVar27 / (uint)ppbVar8));
                }
                ppbRam2013d350[(int)ppbVar27] = (byte *)ppbVar24;
                ppbVar23 = ppbVar7;
              }
            }
            uRam2013d35c = uRam2013d35c + 1;
            ppbVar39 = ppbStack_178;
LAB_0c8bfeda:
            ppbStack_178 = ppbVar39;
            if (ppbVar22 == (byte **)0x0) goto LAB_0c8bff26;
            ppbVar36 = ppbVar36 + 7;
            ppbVar16 = ppbVar23;
            ppbVar24 = ppbVar22;
          } while (ppbVar36 != &pbStack_c);
          bVar1 = *(byte *)(ppbVar22 + 5);
          ppbVar16 = (byte **)*ppbVar22;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar22[7],(uint)ppbVar22[5] & 0xfffffffe);
              FUN_0c688864(ppbVar22,0x24);
            }
            else {
              FUN_0c688864(ppbVar22,0x24);
            }
            if (ppbVar16 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar16 + 5);
            ppbVar22 = ppbVar16;
            ppbVar16 = (byte **)*ppbVar16;
          }
LAB_0c8bff26:
          ppbVar16 = &pbStack_28;
          if (ppbStack_174 != ppbVar16) goto LAB_0c8c0264;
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
          ppbVar36 = ppbRam2013d340;
          ppbVar24 = (byte **)0x0;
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
          ppbVar22 = ppbStack_174;
          if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
            ppbStack_178 = ppbVar22;
            ppbVar7 = (byte **)((int)ppbStack_178 + 1);
            do {
              ppbVar36 = ppbRam2013d340;
              if ((int)((uint)*(byte *)((int)ppbVar7 + -1) << 0x1f) < 0) {
                uVar28 = *(uint *)((int)ppbVar7 + 3);
                ppbVar16 = *(byte ***)((int)ppbVar7 + 7);
              }
              else {
                uVar28 = (uint)(*(byte *)ppbStack_178 >> 1);
                ppbVar16 = ppbVar7;
              }
              uVar32 = uVar28;
              uVar26 = uVar28;
              ppbVar22 = ppbVar16;
              if (3 < uVar28) {
                ppbVar22 = (byte **)((uVar28 - 4 & 0xfffffffc) + 4 + (int)ppbVar16);
                ppbVar24 = ppbVar16;
                do {
                  ppbVar27 = ppbVar24 + 1;
                  uVar26 = uVar26 * 0x5bd1e995 ^
                           ((int)*ppbVar24 * 0x5bd1e995 ^
                           (uint)((int)*ppbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                  ppbVar24 = ppbVar27;
                } while (ppbVar27 != ppbVar22);
                uVar32 = uVar28 & 3;
              }
              if (uVar32 == 2) {
LAB_0c8c0bba:
                uVar26 = uVar26 ^ (uint)*(byte *)((int)ppbVar22 + 1) << 8;
LAB_0c8c0438:
                uVar26 = (*(byte *)ppbVar22 ^ uVar26) * 0x5bd1e995;
              }
              else {
                if (uVar32 == 3) {
                  uVar26 = uVar26 ^ (uint)*(byte *)((int)ppbVar22 + 2) << 0x10;
                  goto LAB_0c8c0bba;
                }
                if (uVar32 == 1) goto LAB_0c8c0438;
              }
              uVar32 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
              ppbVar39 = (byte **)(uVar32 ^ uVar32 >> 0xf);
              if (ppbRam2013d340 == (byte **)0x0) {
                ppbStack_174 = ppbRam2013d340;
              }
              else {
                ppbVar22 = (byte **)((int)ppbRam2013d340 + -1);
                ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar22);
                if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar22) == (byte **)0x0) {
                  ppbVar24 = (byte **)((uint)ppbVar39 & (uint)ppbVar22);
                }
                else {
                  ppbVar24 = ppbVar39;
                  if (ppbRam2013d340 <= ppbVar39) {
                    ppbVar24 = (byte **)((int)ppbVar39 -
                                        (int)ppbRam2013d340 *
                                        ((uint)ppbVar39 / (uint)ppbRam2013d340));
                  }
                }
                ppbStack_174 = (byte **)((int)ppbVar24 << 2);
                if ((ppbRam2013d33c[(int)ppbVar24] != (byte *)0x0) &&
                   (piVar21 = *(int **)ppbRam2013d33c[(int)ppbVar24], piVar21 != (int *)0x0)) {
                  ppbStack_188 = ppbVar22;
                  ppbStack_184 = ppbVar7;
                  ppbStack_180 = ppbVar16;
                  do {
                    ppbVar16 = (byte **)piVar21[1];
                    if (ppbVar39 != ppbVar16) {
                      ppbVar7 = ppbStack_184;
                      if (ppbStack_17c == (byte **)0x0) {
                        do {
                          if ((ppbVar24 != (byte **)((uint)ppbVar16 & (uint)ppbStack_188)) ||
                             (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar16 = (byte **)piVar21[1];
                        } while (ppbVar39 != ppbVar16);
                      }
                      else {
                        do {
                          if (ppbVar36 <= ppbVar16) {
                            ppbVar16 = (byte **)((int)ppbVar16 -
                                                (int)ppbVar36 * ((uint)ppbVar16 / (uint)ppbVar36));
                          }
                          if ((ppbVar24 != ppbVar16) ||
                             (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar16 = (byte **)piVar21[1];
                        } while (ppbVar39 != ppbVar16);
                      }
                    }
                    bVar1 = *(byte *)(piVar21 + 2);
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      if ((piVar21[3] == uVar28) &&
                         (iVar5 = FUN_0c130b48(piVar21[4],ppbStack_180,uVar28),
                         ppbVar7 = ppbStack_184, iVar5 == 0)) goto LAB_0c8c0566;
                    }
                    else if (uVar28 == bVar1 >> 1) {
                      ppbVar7 = ppbStack_184;
                      if (uVar28 == 0) goto LAB_0c8c0566;
                      pbVar6 = (byte *)((int)ppbStack_180 + -1);
                      pbVar33 = (byte *)(piVar21 + 2);
                      while( true ) {
                        pbVar33 = pbVar33 + 1;
                        pbVar6 = pbVar6 + 1;
                        if (*pbVar33 != *pbVar6) break;
                        if ((byte *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar33)) ==
                            (byte *)0x0) goto LAB_0c8c0566;
                      }
                    }
                    piVar21 = (int *)*piVar21;
                    ppbVar7 = ppbStack_184;
                  } while (piVar21 != (int *)0x0);
                }
              }
LAB_0c8c04d8:
              ppbStack_17c = ppbVar7;
              ppbVar24 = (byte **)FUN_0c689664(0x1c);
              ppbVar22 = ppbVar24 + 2;
              if (ppbVar22 != (byte **)0x0) {
                ppbVar16 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
                if ((int)ppbVar16 < 0) {
                  pbVar33 = *(byte **)((int)ppbStack_17c + 3);
                  ppbVar27 = *(byte ***)((int)ppbStack_17c + 7);
                  if (pbVar33 < (byte *)0xb) {
                    *(byte *)(ppbVar24 + 2) = (byte)((int)pbVar33 << 1);
                    pbVar6 = (byte *)((int)ppbVar24 + 9);
                  }
                  else {
                    cVar41 = (byte *)0xffffffee < pbVar33;
                    ppbStack_184 = ppbStack_17c;
                    ppbVar7 = ppbStack_17c;
                    ppbStack_180 = ppbVar27;
                    if ((byte *)0xffffffef < pbVar33) goto LAB_0c8c2b72;
                    ppbStack_17c = (byte **)((uint)(pbVar33 + 0x10) & 0xfffffff0);
                    pbVar6 = (byte *)FUN_0c689664(ppbStack_17c);
                    ppbVar24[4] = pbVar6;
                    ppbVar24[2] = (byte *)((uint)ppbStack_17c | 1);
                    ppbVar24[3] = pbVar33;
                    ppbVar27 = ppbStack_180;
                    ppbStack_17c = ppbStack_184;
                  }
                  func_0x0c4c7d80(pbVar6,ppbVar27,pbVar33 + 1);
                }
                else {
                  pbVar33 = *(byte **)((int)ppbStack_17c + 3);
                  pbVar6 = *(byte **)((int)ppbStack_17c + 7);
                  *ppbVar22 = *(byte **)((int)ppbStack_17c + -1);
                  ppbVar24[3] = pbVar33;
                  ppbVar24[4] = pbVar6;
                }
                pbVar33 = *(byte **)((int)ppbStack_17c + 0xf);
                ppbVar24[5] = *(byte **)((int)ppbStack_17c + 0xb);
                ppbVar24[6] = pbVar33;
              }
              fVar42 = fRam2013d34c;
              fVar44 = (float)(uRam2013d348 + 1);
              fVar43 = (float)ppbVar36 * fRam2013d34c;
              ppbVar24[1] = (byte *)ppbVar39;
              *ppbVar24 = (byte *)0x0;
              ppbVar7 = ppbStack_17c;
              if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
                ppbVar16 = ppbRam2013d33c;
                if (ppbVar36 == (byte **)0x0) {
                  ppbVar16 = (byte **)0x1;
                  goto LAB_0c8c0d5e;
                }
LAB_0c8c0548:
                puVar12 = *(uint **)((int)ppbVar16 + (int)ppbStack_174);
                if (puVar12 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                *ppbVar24 = (byte *)*puVar12;
                *puVar12 = (uint)ppbVar24;
              }
              else {
                ppbVar16 = (byte **)((int)ppbVar36 * 2);
                if (ppbVar36 < (byte **)0x3) {
                  ppbVar16 = (byte **)((int)ppbVar16 + 1);
                }
                else if (((uint)((int)ppbVar36 + -1) & (uint)ppbVar36) != 0) {
                  ppbVar16 = (byte **)((int)ppbVar16 + 1);
                }
LAB_0c8c0d5e:
                fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
                ppbVar22 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if (ppbVar22 < ppbVar16) {
                  ppbVar22 = ppbVar16;
                }
                if (ppbVar22 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013d340) {
                    ppbVar22 = (byte **)0x2;
                    ppbVar16 = (byte **)0x1;
                    goto LAB_0c8c10c8;
                  }
                  ppbStack_174 = ppbStack_17c;
                  ppbVar16 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar22 = (byte **)0x2;
                    ppbVar36 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar16;
                    goto LAB_0c8c0dac;
                  }
                  ppbVar22 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar16;
                  *ppbVar16 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
                  iVar5 = 4;
                  do {
                    pbVar33 = (byte *)((int)ppbRam2013d33c + iVar5);
                    pbVar33[0] = 0;
                    ppbVar16 = ppbRam2013d344;
                    pbVar33[1] = 0;
                    pbVar33[2] = 0;
                    pbVar33[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while (iVar5 != (int)ppbVar22 * 4);
                  ppbVar7 = ppbStack_174;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar33 = (byte *)((int)ppbVar22 + -1);
                    ppbVar36 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar33 & (uint)ppbVar22) != 0) {
                      if (ppbVar22 <= ppbVar36) {
                        ppbVar36 = (byte **)((int)ppbVar36 -
                                            (int)ppbVar22 * ((uint)ppbVar36 / (uint)ppbVar22));
                      }
                      ppbRam2013d33c[(int)ppbVar36] = (byte *)0x2013d344;
                      ppbVar27 = (byte **)*ppbVar16;
joined_r0x0c8c0e0c:
                      if (ppbVar27 != (byte **)0x0) {
                        do {
                          ppbVar23 = (byte **)ppbVar27[1];
                          if (ppbVar22 <= ppbVar23) {
                            ppbVar23 = (byte **)((int)ppbVar23 -
                                                (int)ppbVar22 * ((uint)ppbVar23 / (uint)ppbVar22));
                          }
                          if (ppbVar23 != ppbVar36) {
                            if (ppbRam2013d33c[(int)ppbVar23] != (byte *)0x0) goto code_r0x0c8c0e1e;
                            ppbRam2013d33c[(int)ppbVar23] = (byte *)ppbVar16;
                          }
                          ppbVar8 = (byte **)*ppbVar27;
                          ppbVar16 = ppbVar27;
                          ppbVar27 = ppbVar8;
                          ppbVar36 = ppbVar23;
                          if (ppbVar8 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0e5e;
                    }
LAB_0c8c1742:
                    ppbVar16 = ppbRam2013d344;
                    ppbRam2013d33c[(uint)ppbVar36 & (uint)pbVar33] = (byte *)0x2013d344;
                    uVar28 = (uint)ppbVar36 & (uint)pbVar33;
                    ppbVar36 = (byte **)*ppbVar16;
                    while (ppbVar22 = ppbVar36, ppbVar7 = ppbStack_174, ppbVar22 != (byte **)0x0) {
                      uVar32 = (uint)ppbVar22[1] & (uint)pbVar33;
                      if (uVar32 != uVar28) {
                        if (ppbRam2013d33c[uVar32] == (byte *)0x0) {
                          ppbRam2013d33c[uVar32] = (byte *)ppbVar16;
                        }
                        else {
                          *ppbVar16 = *ppbVar22;
                          *ppbVar22 = *(byte **)ppbRam2013d33c[uVar32];
                          *(byte ***)ppbRam2013d33c[uVar32] = ppbVar22;
                          ppbVar22 = ppbVar16;
                          uVar32 = uVar28;
                        }
                      }
                      uVar28 = uVar32;
                      ppbVar16 = ppbVar22;
                      ppbVar36 = (byte **)*ppbVar22;
                    }
                  }
                }
                else {
                  ppbVar16 = (byte **)((int)ppbVar22 + -1);
                  if (((uint)ppbVar16 & (uint)ppbVar22) != 0) {
                    ppbStack_174 = ppbStack_17c;
                    ppbVar22 = (byte **)FUN_0c14b6ec(ppbVar22);
                    ppbVar7 = ppbStack_174;
                  }
                  if (ppbRam2013d340 < ppbVar22) {
                    cVar41 = (byte **)0x3fffffff < ppbVar22;
                    ppbStack_174 = ppbVar7;
                    if ((bool)cVar41) goto LAB_0c8c2b72;
                    ppbVar16 = (byte **)FUN_0c689664((int)ppbVar22 << 2);
                    bVar40 = ppbRam2013d33c != (byte **)0x0;
                    ppbVar36 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar16;
                    if (bVar40) {
LAB_0c8c0dac:
                      FUN_0c688864(ppbVar36,(int)ppbRam2013d340 << 2);
                    }
                    pbVar33 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar22;
                    *ppbRam2013d33c = (byte *)0x0;
                    if (ppbVar22 != (byte **)0x1) goto LAB_0c8c0dcc;
                    ppbVar7 = ppbStack_174;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar36 = (byte **)ppbRam2013d344[1];
                      goto LAB_0c8c1742;
                    }
                  }
                  else {
LAB_0c8c10c8:
                    ppbVar36 = ppbRam2013d340;
                    if (ppbVar22 < ppbRam2013d340) {
                      fVar42 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                      ppbVar23 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                      ppbVar27 = ppbVar22;
                      if ((ppbRam2013d340 < (byte **)0x3) ||
                         (ppbVar16 = (byte **)((int)ppbRam2013d340 + -1),
                         ((uint)ppbVar16 & (uint)ppbRam2013d340) != 0)) {
                        ppbStack_174 = ppbVar7;
                        ppbVar23 = (byte **)FUN_0c14b6ec();
                        ppbVar7 = ppbStack_174;
                        if (ppbVar22 < ppbVar23) {
LAB_0c8c11fa:
                          ppbVar27 = ppbVar23;
                          if (ppbVar36 <= ppbVar23) goto LAB_0c8c0e5e;
                        }
                        else {
LAB_0c8c19ba:
                          ppbVar36 = ppbRam2013d33c;
                          if (ppbVar22 == (byte **)0x0) {
                            if (ppbRam2013d33c == (byte **)0x0) {
                              ppbVar16 = (byte **)0x0;
                              ppbRam2013d33c = ppbVar22;
                            }
                            else {
                              ppbRam2013d33c = ppbVar22;
                              ppbStack_174 = ppbVar7;
                              FUN_0c688864(ppbVar36,(int)ppbRam2013d340 << 2);
                              ppbVar16 = ppbRam2013d33c;
                              ppbVar7 = ppbStack_174;
                            }
                            ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                            ppbVar36 = (byte **)0x0;
                            ppbRam2013d340 = ppbVar22;
                            goto LAB_0c8c0548;
                          }
                        }
LAB_0c8c1112:
                        cVar41 = (byte **)0x3fffffff < ppbVar27;
                        if ((bool)cVar41) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar23) {
                          ppbVar16 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar23 + -1)));
                          ppbVar23 = (byte **)(1 << ((uint)ppbVar16 & 0xff));
                          if (ppbVar22 < ppbVar23) goto LAB_0c8c11fa;
                          goto LAB_0c8c1112;
                        }
                        if (ppbVar23 <= ppbVar22) goto LAB_0c8c19ba;
                        ppbVar27 = (byte **)0x1;
                      }
                      ppbStack_174 = ppbVar7;
                      ppbVar36 = (byte **)FUN_0c689664((int)ppbVar27 * 4);
                      ppbVar16 = ppbRam2013d33c;
                      bVar40 = ppbRam2013d33c != (byte **)0x0;
                      ppbRam2013d33c = ppbVar36;
                      if (bVar40) {
                        FUN_0c688864(ppbVar16,(int)ppbRam2013d340 << 2);
                      }
                      pbVar33 = (byte *)0x0;
                      ppbRam2013d340 = ppbVar27;
                      *ppbRam2013d33c = (byte *)0x0;
                      ppbVar7 = ppbStack_174;
                      if (ppbVar27 == (byte **)0x1) {
                        if (ppbRam2013d344 != (byte **)0x0) {
                          ppbVar16 = (byte **)ppbRam2013d344[1];
                          goto LAB_0c8c2892;
                        }
                      }
                      else {
                        iVar5 = 4;
                        do {
                          pbVar33 = (byte *)((int)ppbRam2013d33c + iVar5);
                          pbVar33[0] = 0;
                          ppbVar36 = ppbRam2013d344;
                          pbVar33[1] = 0;
                          pbVar33[2] = 0;
                          pbVar33[3] = 0;
                          iVar5 = iVar5 + 4;
                        } while ((int)ppbVar27 * 4 != iVar5);
                        if (ppbRam2013d344 != (byte **)0x0) {
                          pbVar33 = (byte *)((int)ppbVar27 + -1);
                          ppbVar16 = (byte **)ppbRam2013d344[1];
                          if (((uint)pbVar33 & (uint)ppbVar27) != 0) {
                            if (ppbVar27 <= ppbVar16) {
                              ppbVar16 = (byte **)((int)ppbVar16 -
                                                  (int)ppbVar27 * ((uint)ppbVar16 / (uint)ppbVar27))
                              ;
                            }
                            ppbRam2013d33c[(int)ppbVar16] = (byte *)0x2013d344;
                            ppbVar22 = (byte **)*ppbVar36;
joined_r0x0c8c119a:
                            if (ppbVar22 != (byte **)0x0) {
                              do {
                                ppbVar23 = (byte **)ppbVar22[1];
                                if (ppbVar27 <= ppbVar23) {
                                  ppbVar23 = (byte **)((int)ppbVar23 -
                                                      (int)ppbVar27 *
                                                      ((uint)ppbVar23 / (uint)ppbVar27));
                                }
                                if (ppbVar23 != ppbVar16) {
                                  if (ppbRam2013d33c[(int)ppbVar23] != (byte *)0x0)
                                  goto code_r0x0c8c11ac;
                                  ppbRam2013d33c[(int)ppbVar23] = (byte *)ppbVar36;
                                }
                                ppbVar8 = (byte **)*ppbVar22;
                                ppbVar36 = ppbVar22;
                                ppbVar22 = ppbVar8;
                                ppbVar16 = ppbVar23;
                                if (ppbVar8 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c8c0e5e;
                          }
LAB_0c8c2892:
                          ppbVar36 = ppbRam2013d344;
                          ppbRam2013d33c[(uint)ppbVar16 & (uint)pbVar33] = (byte *)0x2013d344;
                          uVar28 = (uint)ppbVar16 & (uint)pbVar33;
                          ppbVar16 = (byte **)*ppbVar36;
                          while (ppbVar22 = ppbVar16, ppbVar22 != (byte **)0x0) {
                            uVar32 = (uint)ppbVar22[1] & (uint)pbVar33;
                            if (uVar32 != uVar28) {
                              if (ppbRam2013d33c[uVar32] == (byte *)0x0) {
                                ppbRam2013d33c[uVar32] = (byte *)ppbVar36;
                              }
                              else {
                                *ppbVar36 = *ppbVar22;
                                *ppbVar22 = *(byte **)ppbRam2013d33c[uVar32];
                                *(byte ***)ppbRam2013d33c[uVar32] = ppbVar22;
                                ppbVar22 = ppbVar36;
                                uVar32 = uVar28;
                              }
                            }
                            uVar28 = uVar32;
                            ppbVar36 = ppbVar22;
                            ppbVar16 = (byte **)*ppbVar22;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0e5e:
                ppbVar36 = ppbRam2013d340;
                ppbVar16 = ppbRam2013d33c;
                if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
                  ppbVar39 = (byte **)((uint)ppbVar39 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
                  ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                  goto LAB_0c8c0548;
                }
                if (ppbVar39 < ppbRam2013d340) goto LAB_0c8c1086;
                iVar5 = (int)ppbVar39 -
                        (int)ppbRam2013d340 * ((uint)ppbVar39 / (uint)ppbRam2013d340);
                ppbStack_174 = (byte **)(iVar5 * 4);
                puVar12 = (uint *)ppbRam2013d33c[iVar5];
                if (puVar12 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                *ppbVar24 = (byte *)ppbRam2013d344;
                pbVar33 = (byte *)((int)ppbVar16 + (int)ppbStack_174);
                ppbRam2013d344 = ppbVar24;
                pbVar33[0] = 0x44;
                pbVar33[1] = 0xd3;
                pbVar33[2] = 0x13;
                pbVar33[3] = 0x20;
                if (*ppbVar24 != (byte *)0x0) {
                  ppbVar16 = *(byte ***)(*ppbVar24 + 4);
                  if (((uint)ppbVar36 & (uint)((int)ppbVar36 + -1)) == 0) {
                    ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar36 + -1));
                  }
                  else if (ppbVar36 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar36 * ((uint)ppbVar16 / (uint)ppbVar36));
                  }
                  ppbRam2013d33c[(int)ppbVar16] = (byte *)ppbVar24;
                }
              }
              uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
              ppbVar7 = ppbVar7 + 5;
              ppbStack_178 = ppbStack_178 + 5;
            } while (ppbStack_178 != (byte **)&uStack_d0);
            ppbStack_180 = (byte **)&uStack_d0;
          }
          else {
            do {
              ppbRam2013d33c[(int)ppbVar24] = (byte *)0x0;
              ppbVar16 = ppbRam2013d344;
              ppbVar24 = (byte **)((int)ppbVar24 + 1);
            } while (ppbVar36 != ppbVar24);
            ppbRam2013d344 = (byte **)0x0;
            uRam2013d348 = 0;
            if (ppbVar16 == (byte **)0x0) goto LAB_0c8c03d6;
            do {
              ppbVar24 = ppbVar16 + 2;
              FUN_0c15daf8(ppbVar24,ppbStack_174);
              ppbVar7 = ppbStack_174;
              ppbVar16[5] = ppbStack_174[3];
              *(byte *)(ppbVar16 + 6) = *(byte *)(ppbStack_174 + 4);
              ppbVar36 = (byte **)*ppbVar16;
              if ((int)((uint)*(byte *)ppbVar24 << 0x1f) < 0) {
                pbVar33 = ppbVar16[3];
                ppbVar22 = (byte **)ppbVar16[4];
              }
              else {
                pbVar33 = (byte *)(uint)(*(byte *)ppbVar24 >> 1);
                ppbVar22 = (byte **)((int)ppbVar16 + 9);
              }
              pbVar6 = pbVar33;
              if ((byte *)0x3 < pbVar33) {
                ppbVar27 = (byte **)(((uint)(pbVar33 + -4) & 0xfffffffc) + 4 + (int)ppbVar22);
                pbVar35 = pbVar33;
                do {
                  ppbVar39 = ppbVar22 + 1;
                  pbVar35 = (byte *)((int)pbVar35 * 0x5bd1e995 ^
                                    ((int)*ppbVar22 * 0x5bd1e995 ^
                                    (uint)((int)*ppbVar22 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppbVar22 = ppbVar39;
                } while (ppbVar39 != ppbVar27);
                pbVar6 = (byte *)((uint)pbVar33 & 3);
                pbVar33 = pbVar35;
                ppbVar22 = ppbVar27;
              }
              if (pbVar6 == (byte *)0x2) {
LAB_0c8c1ef0:
                pbVar33 = (byte *)((uint)pbVar33 ^ (uint)*(byte *)((int)ppbVar22 + 1) << 8);
LAB_0c8c00d6:
                pbVar33 = (byte *)(((uint)*(byte *)ppbVar22 ^ (uint)pbVar33) * 0x5bd1e995);
              }
              else {
                if (pbVar6 == (byte *)0x3) {
                  pbVar33 = (byte *)((uint)pbVar33 ^ (uint)*(byte *)((int)ppbVar22 + 2) << 0x10);
                  goto LAB_0c8c1ef0;
                }
                if (pbVar6 == (byte *)0x1) goto LAB_0c8c00d6;
              }
              uVar28 = ((uint)pbVar33 ^ (uint)pbVar33 >> 0xd) * 0x5bd1e995;
              ppbVar23 = (byte **)(uVar28 ^ uVar28 >> 0xf);
              ppbVar16[1] = (byte *)ppbVar23;
              ppbVar27 = ppbRam2013d340;
              if (ppbRam2013d340 == (byte **)0x0) {
                fVar42 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                ppbVar39 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if (ppbVar39 < (byte **)0x2) {
                  ppbStack_178 = ppbStack_174;
                  ppbStack_174 = ppbVar16;
                  ppbVar16 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar39 = (byte **)0x2;
                    ppbVar22 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar16;
                    goto LAB_0c8c1c8a;
                  }
                  ppbVar39 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar16;
                  *ppbVar16 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
                  iVar5 = 4;
                  do {
                    pbVar33 = (byte *)((int)ppbRam2013d33c + iVar5);
                    pbVar33[0] = 0;
                    ppbVar22 = ppbRam2013d344;
                    pbVar33[1] = 0;
                    pbVar33[2] = 0;
                    pbVar33[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppbVar39 * 4 - iVar5 != 0);
                  ppbVar16 = ppbStack_174;
                  ppbVar7 = ppbStack_178;
                  ppbVar27 = ppbRam2013d340;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar33 = (byte *)((int)ppbVar39 + -1);
                    ppbVar24 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar33 & (uint)ppbVar39) != 0) {
                      if (ppbVar39 <= ppbVar24) {
                        ppbVar24 = (byte **)((int)ppbVar24 -
                                            (int)ppbVar39 * ((uint)ppbVar24 / (uint)ppbVar39));
                      }
                      ppbRam2013d33c[(int)ppbVar24] = (byte *)0x2013d344;
                      ppbVar23 = (byte **)*ppbVar22;
joined_r0x0c8c1cee:
                      ppbVar27 = ppbRam2013d340;
                      if (ppbVar23 != (byte **)0x0) {
                        do {
                          ppbVar8 = (byte **)ppbVar23[1];
                          if (ppbVar39 <= ppbVar8) {
                            ppbVar8 = (byte **)((int)ppbVar8 -
                                               (int)ppbVar39 * ((uint)ppbVar8 / (uint)ppbVar39));
                          }
                          if (ppbVar8 != ppbVar24) {
                            if (ppbRam2013d33c[(int)ppbVar8] != (byte *)0x0) goto code_r0x0c8c1d00;
                            ppbRam2013d33c[(int)ppbVar8] = (byte *)ppbVar22;
                          }
                          ppbVar29 = (byte **)*ppbVar23;
                          ppbVar22 = ppbVar23;
                          ppbVar23 = ppbVar29;
                          ppbVar27 = ppbRam2013d340;
                          ppbVar24 = ppbVar8;
                          if (ppbVar29 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1d40;
                    }
                    goto LAB_0c8c23d6;
                  }
                }
                else {
                  if (ppbVar39 == (byte **)0x0) {
                    ppbVar39 = (byte **)0x1;
                  }
                  if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                  cVar41 = (byte **)0x3fffffff < ppbVar39;
                  ppbStack_178 = ppbVar7;
                  ppbStack_174 = ppbVar16;
                  if ((bool)cVar41) goto LAB_0c8c2b72;
                  ppbVar16 = (byte **)FUN_0c689664((int)ppbVar39 << 2);
                  bVar40 = ppbRam2013d33c != (byte **)0x0;
                  ppbVar22 = ppbRam2013d33c;
                  ppbRam2013d33c = ppbVar16;
                  if (bVar40) {
LAB_0c8c1c8a:
                    FUN_0c688864(ppbVar22,(int)ppbRam2013d340 << 2);
                  }
                  pbVar33 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar39;
                  *ppbRam2013d33c = (byte *)0x0;
                  if (ppbVar39 != (byte **)0x1) goto LAB_0c8c1cae;
                  ppbVar16 = ppbStack_174;
                  ppbVar7 = ppbStack_178;
                  ppbVar27 = ppbRam2013d340;
                  if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
                  ppbVar24 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
                  ppbVar22 = ppbRam2013d344;
                  ppbRam2013d33c[(uint)pbVar33 & (uint)ppbVar24] = (byte *)0x2013d344;
                  uVar28 = (uint)pbVar33 & (uint)ppbVar24;
                  ppbVar16 = (byte **)*ppbVar22;
                  while (ppbVar24 = ppbVar16, ppbVar16 = ppbStack_174, ppbVar7 = ppbStack_178,
                        ppbVar27 = ppbRam2013d340, ppbVar24 != (byte **)0x0) {
                    uVar32 = (uint)ppbVar24[1] & (uint)pbVar33;
                    if (uVar32 != uVar28) {
                      if (ppbRam2013d33c[uVar32] == (byte *)0x0) {
                        ppbRam2013d33c[uVar32] = (byte *)ppbVar22;
                      }
                      else {
                        *ppbVar22 = *ppbVar24;
                        *ppbVar24 = *(byte **)ppbRam2013d33c[uVar32];
                        *(byte ***)ppbRam2013d33c[uVar32] = ppbVar24;
                        ppbVar24 = ppbVar22;
                        uVar32 = uVar28;
                      }
                    }
                    uVar28 = uVar32;
                    ppbVar22 = ppbVar24;
                    ppbVar16 = (byte **)*ppbVar24;
                  }
                }
LAB_0c8c1d40:
                ppbVar24 = (byte **)((int)ppbVar27 + -1);
                ppbVar39 = (byte **)((uint)ppbVar27 & (uint)ppbVar24);
                ppbVar23 = (byte **)ppbVar16[1];
                if (ppbVar39 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                ppbVar23 = (byte **)((uint)ppbVar23 & (uint)ppbVar24);
                ppbVar22 = ppbRam2013d33c;
LAB_0c8c1d5e:
                ppbVar39 = (byte **)0x0;
                puVar12 = (uint *)ppbVar22[(int)ppbVar23];
                if (puVar12 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                *ppbVar16 = (byte *)ppbRam2013d344;
                ppbRam2013d344 = ppbVar16;
                ppbRam2013d33c[(int)ppbVar23] = (byte *)0x2013d344;
                if (*ppbVar16 != (byte *)0x0) {
                  ppbVar22 = *(byte ***)(*ppbVar16 + 4);
                  if (ppbVar39 == (byte **)0x0) {
                    ppbVar22 = (byte **)((uint)ppbVar22 & (uint)ppbVar24);
                  }
                  else if (ppbVar27 <= ppbVar22) {
                    ppbVar22 = (byte **)((int)ppbVar22 -
                                        (int)ppbVar27 * ((uint)ppbVar22 / (uint)ppbVar27));
                  }
                  ppbRam2013d33c[(int)ppbVar22] = (byte *)ppbVar16;
                }
              }
              else {
                ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
                ppbVar39 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
                if (ppbVar39 != (byte **)0x0) {
                  ppbStack_174 = ppbVar23;
                  if (ppbVar23 < ppbRam2013d340) goto LAB_0c8c0108;
                  ppbStack_174 = (byte **)((int)ppbVar23 -
                                          (int)ppbRam2013d340 *
                                          ((uint)ppbVar23 / (uint)ppbRam2013d340));
                  pbVar33 = ppbRam2013d33c[(int)ppbStack_174];
                  if (pbVar33 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                  fVar43 = (float)(uRam2013d348 + 1);
                  fVar42 = (float)ppbRam2013d340 * fRam2013d34c;
                  if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
                  goto LAB_0c8c01ce;
LAB_0c8c207c:
                  ppbVar24 = (byte **)((int)ppbVar27 * 2);
                  if (ppbVar27 < (byte **)0x3) {
                    fVar42 = (float)FPRoundInt(fVar43 / fRam2013d34c,0x20,1,0);
                    ppbVar39 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                    if (ppbVar39 < (byte **)((int)ppbVar24 + 1)) {
                      ppbVar39 = (byte **)((int)ppbVar24 + 1);
                    }
                    if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                    ppbStack_178 = ppbVar7;
                    ppbStack_174 = ppbVar16;
                    ppbVar39 = (byte **)FUN_0c14b6ec(ppbVar39);
                    ppbVar16 = ppbStack_174;
                    ppbVar7 = ppbStack_178;
                    ppbVar27 = ppbRam2013d340;
LAB_0c8c20b2:
                    if (ppbVar27 < ppbVar39) goto LAB_0c8c1c68;
                    if (ppbVar39 < ppbVar27) goto LAB_0c8c20bc;
                    goto LAB_0c8c1d40;
                  }
                  fVar42 = (float)FPRoundInt(fVar43 / fRam2013d34c,0x20,1,0);
                  ppbVar23 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                  if (ppbVar39 != (byte **)0x0) {
                    ppbVar24 = (byte **)((int)ppbVar24 + 1);
                  }
                  ppbVar39 = ppbVar24;
                  if (ppbVar24 < ppbVar23) {
                    ppbVar39 = ppbVar23;
                  }
                  if (ppbVar39 != (byte **)0x1) {
                    if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) goto LAB_0c8c2256;
                    goto LAB_0c8c20b2;
                  }
                  ppbVar39 = (byte **)0x2;
LAB_0c8c20bc:
                  fVar42 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  ppbVar24 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                  ppbVar22 = ppbVar39;
                  if ((ppbVar27 < (byte **)0x3) ||
                     (((uint)((int)ppbVar27 + -1) & (uint)ppbVar27) != 0)) {
                    ppbStack_178 = ppbVar7;
                    ppbStack_174 = ppbVar16;
                    ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
                    ppbVar16 = ppbStack_174;
                    ppbVar7 = ppbStack_178;
                    if (ppbVar39 < ppbVar24) {
LAB_0c8c22de:
                      bVar40 = ppbVar24 < ppbVar27;
                      ppbVar22 = ppbVar24;
                      ppbVar27 = ppbRam2013d340;
                      if (bVar40) goto LAB_0c8c2102;
                      goto LAB_0c8c1d40;
                    }
LAB_0c8c253a:
                    ppbVar24 = ppbRam2013d33c;
                    if (ppbVar39 != (byte **)0x0) goto LAB_0c8c2102;
                    if (ppbRam2013d33c == (byte **)0x0) {
                      ppbVar22 = (byte **)0x0;
                      ppbRam2013d33c = ppbVar39;
                    }
                    else {
                      ppbRam2013d33c = ppbVar39;
                      ppbStack_178 = ppbVar7;
                      ppbStack_174 = ppbVar16;
                      FUN_0c688864(ppbVar24,(int)ppbRam2013d340 << 2);
                      ppbVar22 = ppbRam2013d33c;
                      ppbVar16 = ppbStack_174;
                      ppbVar7 = ppbStack_178;
                    }
                    ppbVar24 = (byte **)0xffffffff;
                    ppbVar23 = (byte **)ppbVar16[1];
                    ppbVar27 = (byte **)0x0;
                    ppbRam2013d340 = ppbVar39;
                    goto LAB_0c8c1d5e;
                  }
                  if (ppbVar24 < (byte **)0x2) {
                    if (ppbVar24 <= ppbVar39) goto LAB_0c8c253a;
                    ppbVar22 = (byte **)0x1;
                  }
                  else {
                    ppbVar24 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar24 + -1)) & 0xff)
                                        );
                    if (ppbVar39 < ppbVar24) goto LAB_0c8c22de;
LAB_0c8c2102:
                    cVar41 = (byte **)0x3fffffff < ppbVar22;
                    if ((bool)cVar41) goto LAB_0c8c2b72;
                  }
                  ppbStack_178 = ppbVar7;
                  ppbStack_174 = ppbVar16;
                  ppbVar24 = (byte **)FUN_0c689664((int)ppbVar22 * 4);
                  ppbVar16 = ppbRam2013d33c;
                  bVar40 = ppbRam2013d33c != (byte **)0x0;
                  ppbRam2013d33c = ppbVar24;
                  if (bVar40) {
                    FUN_0c688864(ppbVar16,(int)ppbRam2013d340 << 2);
                  }
                  pbVar33 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar22;
                  *ppbRam2013d33c = (byte *)0x0;
                  ppbVar16 = ppbStack_174;
                  ppbVar7 = ppbStack_178;
                  if (ppbVar22 == (byte **)0x1) {
                    ppbVar27 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar24 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                      ppbVar22 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar24 & (uint)pbVar33] = (byte *)0x2013d344;
                      uVar28 = (uint)ppbVar24 & (uint)pbVar33;
                      ppbVar24 = (byte **)*ppbVar22;
                      while (ppbVar39 = ppbVar24, ppbVar27 = ppbRam2013d340,
                            ppbVar39 != (byte **)0x0) {
                        uVar32 = (uint)ppbVar39[1] & (uint)pbVar33;
                        if (uVar32 != uVar28) {
                          if (ppbRam2013d33c[uVar32] == (byte *)0x0) {
                            ppbRam2013d33c[uVar32] = (byte *)ppbVar22;
                          }
                          else {
                            *ppbVar22 = *ppbVar39;
                            *ppbVar39 = *(byte **)ppbRam2013d33c[uVar32];
                            *(byte ***)ppbRam2013d33c[uVar32] = ppbVar39;
                            ppbVar39 = ppbVar22;
                            uVar32 = uVar28;
                          }
                        }
                        uVar28 = uVar32;
                        ppbVar22 = ppbVar39;
                        ppbVar24 = (byte **)*ppbVar39;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar33 = (byte *)((int)ppbRam2013d33c + iVar5);
                      pbVar33[0] = 0;
                      ppbVar39 = ppbRam2013d344;
                      pbVar33[1] = 0;
                      pbVar33[2] = 0;
                      pbVar33[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)ppbVar22 * 4 - iVar5 != 0);
                    ppbVar27 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar33 = (byte *)((int)ppbVar22 + -1);
                      ppbVar24 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar33 & (uint)ppbVar22) == 0) goto LAB_0c8c2ae0;
                      if (ppbVar22 <= ppbVar24) {
                        ppbVar24 = (byte **)((int)ppbVar24 -
                                            (int)ppbVar22 * ((uint)ppbVar24 / (uint)ppbVar22));
                      }
                      ppbRam2013d33c[(int)ppbVar24] = (byte *)0x2013d344;
                      ppbVar27 = (byte **)*ppbVar39;
                      while (ppbVar23 = ppbVar27, ppbVar27 = ppbRam2013d340,
                            ppbVar23 != (byte **)0x0) {
                        ppbVar8 = (byte **)ppbVar23[1];
                        if (ppbVar22 <= ppbVar8) {
                          ppbVar8 = (byte **)((int)ppbVar8 -
                                             (int)ppbVar22 * ((uint)ppbVar8 / (uint)ppbVar22));
                        }
                        if (ppbVar8 != ppbVar24) {
                          if (ppbRam2013d33c[(int)ppbVar8] == (byte *)0x0) {
                            ppbRam2013d33c[(int)ppbVar8] = (byte *)ppbVar39;
                          }
                          else {
                            *ppbVar39 = *ppbVar23;
                            *ppbVar23 = *(byte **)ppbRam2013d33c[(int)ppbVar8];
                            *(byte ***)ppbRam2013d33c[(int)ppbVar8] = ppbVar23;
                            ppbVar23 = ppbVar39;
                            ppbVar8 = ppbVar24;
                          }
                        }
                        ppbVar24 = ppbVar8;
                        ppbVar39 = ppbVar23;
                        ppbVar27 = (byte **)*ppbVar23;
                      }
                    }
                  }
                  goto LAB_0c8c1d40;
                }
                ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar23);
LAB_0c8c0108:
                pbVar33 = ppbRam2013d33c[(int)ppbStack_174];
                if (pbVar33 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                ppbVar8 = ppbStack_174;
                ppbVar22 = *(byte ***)pbVar33;
                if (ppbVar22 == (byte **)0x0) goto LAB_0c8c2052;
                ppbStack_184 = ppbVar16;
                ppbStack_180 = ppbVar7;
                ppbStack_17c = ppbVar36;
                ppbStack_174 = ppbVar39;
                do {
                  ppbVar36 = (byte **)ppbVar22[1];
                  if (ppbVar23 != ppbVar36) {
                    if (ppbStack_174 == (byte **)0x0) {
                      do {
                        if ((ppbVar8 != (byte **)((uint)ppbVar36 & (uint)ppbStack_178)) ||
                           (ppbVar22 = (byte **)*ppbVar22, ppbVar22 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar36 = (byte **)ppbVar22[1];
                      } while (ppbVar23 != ppbVar36);
                    }
                    else {
                      do {
                        if (ppbVar27 <= ppbVar36) {
                          ppbVar36 = (byte **)((int)ppbVar36 -
                                              (int)ppbVar27 * ((uint)ppbVar36 / (uint)ppbVar27));
                        }
                        if ((ppbVar8 != ppbVar36) ||
                           (ppbVar22 = (byte **)*ppbVar22, ppbVar22 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar36 = (byte **)ppbVar22[1];
                      } while (ppbVar23 != ppbVar36);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar22 + 2);
                  if ((bVar1 & 1) == 0) {
                    pbVar33 = (byte *)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar24 << 0x1f) < 0) goto LAB_0c8c1bba;
                    if (pbVar33 != (byte *)(uint)(*(byte *)ppbVar24 >> 1)) goto LAB_0c8c0186;
                    pbVar6 = (byte *)((int)ppbVar16 + 9);
LAB_0c8c1bf0:
                    ppbVar36 = ppbStack_17c;
                    ppbVar39 = ppbStack_174;
                    ppbVar7 = ppbStack_180;
                    if (pbVar33 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                    pbVar6 = pbVar6 + -1;
                    ppbVar29 = ppbVar22 + 2;
                    while( true ) {
                      ppbVar29 = (byte **)((int)ppbVar29 + 1);
                      pbVar6 = pbVar6 + 1;
                      if (*(byte *)ppbVar29 != *pbVar6) break;
                      if ((byte *)((int)ppbVar22 + (int)(pbVar33 + (8 - (int)ppbVar29))) ==
                          (byte *)0x0) goto joined_r0x0c8c1c1c;
                    }
                  }
                  else {
                    pbVar33 = ppbVar22[3];
                    if ((int)((uint)*(byte *)ppbVar24 << 0x1f) < 0) {
LAB_0c8c1bba:
                      if (ppbVar16[3] == pbVar33) {
                        pbVar6 = ppbVar16[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                        pbVar33 = ppbVar22[4];
                        goto LAB_0c8c017c;
                      }
                    }
                    else if (pbVar33 == (byte *)(uint)(*(byte *)ppbVar24 >> 1)) {
                      pbVar33 = ppbVar22[4];
                      pbVar6 = (byte *)((int)ppbVar16 + 9);
LAB_0c8c017c:
                      iVar5 = FUN_0c130b48(pbVar33,pbVar6);
                      ppbVar36 = ppbStack_17c;
                      ppbVar39 = ppbStack_174;
                      ppbVar7 = ppbStack_180;
                      if (iVar5 == 0) goto joined_r0x0c8c1c1c;
                    }
                  }
LAB_0c8c0186:
                  ppbVar22 = (byte **)*ppbVar22;
                } while (ppbVar22 != (byte **)0x0);
LAB_0c8c018c:
                fVar43 = (float)(uRam2013d348 + 1);
                fVar42 = (float)ppbVar27 * fRam2013d34c;
                ppbVar16 = ppbStack_184;
                ppbVar7 = ppbStack_180;
                ppbVar36 = ppbStack_17c;
                ppbVar39 = ppbStack_174;
                if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c8c207c;
                ppbVar39 = (byte **)((uint)ppbVar27 & (uint)ppbStack_178);
LAB_0c8c01ce:
                ppbVar24 = ppbStack_178;
                if (ppbVar39 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                if (ppbVar27 <= ppbVar23) {
                  ppbVar23 = (byte **)((int)ppbVar23 -
                                      (int)ppbVar27 * ((uint)ppbVar23 / (uint)ppbVar27));
                }
                puVar12 = (uint *)ppbRam2013d33c[(int)ppbVar23];
                if (puVar12 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                *ppbVar16 = (byte *)*puVar12;
                *puVar12 = (uint)ppbVar16;
              }
              uRam2013d348 = uRam2013d348 + 1;
              ppbVar39 = ppbStack_174;
joined_r0x0c8c1c1c:
              ppbVar16 = ppbVar36;
              ppbStack_174 = ppbVar7 + 5;
              if (ppbVar16 == (byte **)0x0) {
                bVar40 = ppbStack_174 != (byte **)&uStack_d0;
                ppbStack_180 = (byte **)&uStack_d0;
                ppbStack_178 = ppbStack_174;
                ppbVar22 = ppbStack_174;
                ppbStack_174 = ppbVar39;
                if (bVar40) goto LAB_0c8c03d6;
                goto LAB_0c8c057c;
              }
            } while (ppbStack_174 != (byte **)&uStack_d0);
            bVar1 = *(byte *)(ppbVar16 + 2);
            ppbStack_180 = (byte **)&uStack_d0;
            ppbVar36 = (byte **)*ppbVar16;
            ppbStack_174 = ppbVar39;
            while( true ) {
              ppbVar22 = ppbVar36;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar16[4],(uint)ppbVar16[2] & 0xfffffffe);
                FUN_0c688864(ppbVar16,0x1c);
              }
              else {
                FUN_0c688864(ppbVar16,0x1c);
              }
              if (ppbVar22 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar22 + 2);
              ppbVar36 = (byte **)*ppbVar22;
              ppbVar16 = ppbVar22;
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
          ppbVar16 = ppbRam2013d32c;
          ppbVar36 = (byte **)0x0;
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
            ppbVar36 = ppbRam2013d32c;
            uVar28 = 8;
            ppbVar16 = (byte **)(auStack_134 + 1);
            do {
              ppbVar22 = ppbVar16 + 1;
              uVar28 = uVar28 * 0x5bd1e995 ^
                       ((int)*ppbVar16 * 0x5bd1e995 ^ (uint)((int)*ppbVar16 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar16 = ppbVar22;
            } while (ppbVar22 != (byte **)(auStack_12c + 1));
            uVar28 = (uVar28 ^ uVar28 >> 0xd) * 0x5bd1e995;
            ppbVar39 = (byte **)(uVar28 ^ uVar28 >> 0xf);
            ppbVar16 = ppbStack_17c;
            if (ppbRam2013d32c == (byte **)0x0) {
              ppbStack_174 = ppbRam2013d32c;
            }
            else {
              pbVar33 = (byte *)((int)ppbRam2013d32c + -1);
              ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar33);
              if (ppbStack_178 == (byte **)0x0) {
                ppbVar22 = (byte **)((uint)ppbVar39 & (uint)pbVar33);
              }
              else {
                ppbVar22 = ppbVar39;
                if (ppbRam2013d32c <= ppbVar39) {
                  ppbVar22 = (byte **)((int)ppbVar39 -
                                      (int)ppbRam2013d32c * ((uint)ppbVar39 / (uint)ppbRam2013d32c))
                  ;
                }
              }
              ppbStack_174 = (byte **)((int)ppbVar22 << 2);
              if (ppbRam2013d328[(int)ppbVar22] != (byte *)0x0) {
                ppbStack_17c = (byte **)(auStack_134 + 1);
                for (piVar21 = *(int **)ppbRam2013d328[(int)ppbVar22]; piVar21 != (int *)0x0;
                    piVar21 = (int *)*piVar21) {
                  ppbVar24 = (byte **)piVar21[1];
                  if (ppbVar39 == ppbVar24) {
LAB_0c8c09c0:
                    uVar28 = (uint)*(byte *)(piVar21 + 2);
                    pbVar6 = (byte *)(piVar21 + 2);
                    if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                    if (uVar28 >> 1 == 8) {
                      pbVar2 = (byte *)((int)ppbStack_17c + -1);
                      pbVar35 = pbVar6;
                      while( true ) {
                        pbVar35 = pbVar35 + 1;
                        pbVar2 = pbVar2 + 1;
                        if (*pbVar35 != *pbVar2) break;
                        ppbVar16 = (byte **)(pbVar6 + -(int)pbVar35);
                        if ((byte *)((int)ppbVar16 + (uVar28 >> 1)) == (byte *)0x0)
                        goto LAB_0c8c0a6c;
                      }
                    }
                  }
                  else {
                    ppbVar16 = ppbStack_17c;
                    if (ppbStack_178 != (byte **)0x0) {
                      do {
                        if (ppbVar36 <= ppbVar24) {
                          ppbVar24 = (byte **)((int)ppbVar24 -
                                              (int)ppbVar36 * ((uint)ppbVar24 / (uint)ppbVar36));
                        }
                        if ((ppbVar22 != ppbVar24) ||
                           (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppbVar24 = (byte **)piVar21[1];
                      } while (ppbVar39 != ppbVar24);
                      goto LAB_0c8c09c0;
                    }
                    do {
                      if ((ppbVar22 != (byte **)((uint)pbVar33 & (uint)ppbVar24)) ||
                         (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8c09ea;
                      ppbVar24 = (byte **)piVar21[1];
                    } while (ppbVar39 != ppbVar24);
                    uVar28 = (uint)*(byte *)(piVar21 + 2);
                    pbVar6 = (byte *)(piVar21 + 2);
                    if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                    if ((*(int *)(pbVar6 + 4) == 8) &&
                       (ppbVar16 = (byte **)0x0,
                       iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),ppbStack_17c), iVar5 == 0))
                    goto LAB_0c8c0a6c;
                  }
                  ppbVar16 = ppbStack_17c;
                }
              }
            }
LAB_0c8c09ea:
            ppbStack_17c = ppbVar16;
            ppbVar22 = (byte **)FUN_0c689664(0x1c);
            pbVar33 = pbStack_130;
            if (ppbVar22 + 2 != (byte **)0x0) {
              ppbVar16 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
              if ((int)ppbVar16 < 0) {
                if (pbStack_130 < (byte *)0xb) {
                  *(byte *)(ppbVar22 + 2) = (byte)((int)pbStack_130 << 1);
                  pbVar6 = (byte *)((int)ppbVar22 + 9);
                  auVar14 = auStack_12c;
                }
                else {
                  cVar41 = (byte *)0xffffffee < pbStack_130;
                  ppbStack_178 = (byte **)auStack_12c;
                  ppbVar7 = (byte **)((uint)auStack_134 & 0xff);
                  if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
                  pbVar35 = pbStack_130 + 0x10;
                  pbVar6 = (byte *)FUN_0c689664((uint)pbVar35 & 0xfffffff0);
                  ppbVar22[4] = pbVar6;
                  ppbVar22[2] = (byte *)((uint)pbVar35 & 0xfffffff0 | 1);
                  ppbVar22[3] = pbVar33;
                  auVar14 = (undefined1  [4])ppbStack_178;
                }
                func_0x0c4c7d80(pbVar6,auVar14,pbVar33 + 1);
              }
              else {
                ppbVar22[2] = (byte *)auStack_134;
                ppbVar22[3] = pbStack_130;
                ppbVar22[4] = (byte *)auStack_12c;
              }
              ppbVar22[5] = pbStack_128;
              ppbVar22[6] = pbStack_124;
            }
            fVar42 = fRam2013d338;
            fVar44 = (float)(uRam2013d334 + 1);
            fVar43 = (float)ppbVar36 * fRam2013d338;
            ppbVar16 = (byte **)0x0;
            ppbVar22[1] = (byte *)ppbVar39;
            *ppbVar22 = (byte *)0x0;
            if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
              ppbVar24 = ppbRam2013d328;
              if (ppbVar36 == (byte **)0x0) {
                ppbVar24 = (byte **)0x1;
                goto LAB_0c8c0c04;
              }
LAB_0c8c0a58:
              pbVar33 = *(byte **)((int)ppbVar24 + (int)ppbStack_174);
              if (pbVar33 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
              ppbVar16 = *(byte ***)pbVar33;
              *ppbVar22 = (byte *)ppbVar16;
              *(byte ***)pbVar33 = ppbVar22;
            }
            else {
              ppbVar24 = (byte **)((int)ppbVar36 * 2);
              if (ppbVar36 < (byte **)0x3) {
                ppbVar24 = (byte **)((int)ppbVar24 + 1);
              }
              else if (((uint)((int)ppbVar36 + -1) & (uint)ppbVar36) != 0) {
                ppbVar24 = (byte **)((int)ppbVar24 + 1);
              }
LAB_0c8c0c04:
              fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
              ppbVar27 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
              if (ppbVar27 < ppbVar24) {
                ppbVar27 = ppbVar24;
              }
              if (ppbVar27 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013d32c) {
                  ppbVar27 = (byte **)0x2;
                  ppbVar7 = (byte **)0x1;
                  goto LAB_0c8c1210;
                }
                ppbVar16 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d328 != (byte **)0x0) {
                  ppbVar27 = (byte **)0x2;
                  ppbVar36 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar16;
LAB_0c8c0c4e:
                  FUN_0c688864(ppbVar36,(int)ppbRam2013d32c << 2);
                  goto LAB_0c8c0c58;
                }
                ppbRam2013d328 = ppbVar16;
                *ppbVar16 = (byte *)0x0;
                ppbVar27 = (byte **)0x2;
                ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
                iVar5 = 4;
                do {
                  pbVar33 = (byte *)((int)ppbRam2013d328 + iVar5);
                  pbVar33[0] = 0;
                  ppbVar16 = ppbRam2013d330;
                  pbVar33[1] = 0;
                  pbVar33[2] = 0;
                  pbVar33[3] = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)ppbVar27 * 4 != iVar5);
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar33 = (byte *)((int)ppbVar27 + -1);
                  ppbVar36 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar33 & (uint)ppbVar27) != 0) {
                    if (ppbVar27 <= ppbVar36) {
                      ppbVar36 = (byte **)((int)ppbVar36 -
                                          (int)ppbVar27 * ((uint)ppbVar36 / (uint)ppbVar27));
                    }
                    ppbRam2013d328[(int)ppbVar36] = (byte *)0x2013d330;
                    ppbVar24 = (byte **)*ppbVar16;
joined_r0x0c8c0caa:
                    if (ppbVar24 != (byte **)0x0) {
                      do {
                        ppbVar7 = (byte **)ppbVar24[1];
                        if (ppbVar27 <= ppbVar7) {
                          ppbVar7 = (byte **)((int)ppbVar7 -
                                             (int)ppbVar27 * ((uint)ppbVar7 / (uint)ppbVar27));
                        }
                        if (ppbVar7 != ppbVar36) {
                          if (ppbRam2013d328[(int)ppbVar7] != (byte *)0x0) goto code_r0x0c8c0cc0;
                          ppbRam2013d328[(int)ppbVar7] = (byte *)ppbVar16;
                        }
                        ppbVar23 = (byte **)*ppbVar24;
                        ppbVar36 = ppbVar7;
                        ppbVar16 = ppbVar24;
                        ppbVar24 = ppbVar23;
                        if (ppbVar23 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0cfe;
                  }
LAB_0c8c17aa:
                  ppbVar24 = ppbRam2013d330;
                  uVar28 = (uint)ppbVar36 & (uint)pbVar33;
                  ppbRam2013d328[uVar28] = (byte *)0x2013d330;
                  ppbVar16 = (byte **)*ppbVar24;
joined_r0x0c8c17be:
                  if (ppbVar16 != (byte **)0x0) {
                    do {
                      uVar32 = (uint)pbVar33 & (uint)ppbVar16[1];
                      if (uVar32 != uVar28) {
                        if (ppbRam2013d328[uVar32] != (byte *)0x0) goto code_r0x0c8c17d4;
                        ppbRam2013d328[uVar32] = (byte *)ppbVar24;
                      }
                      ppbVar36 = (byte **)*ppbVar16;
                      uVar28 = uVar32;
                      ppbVar24 = ppbVar16;
                      ppbVar16 = ppbVar36;
                      if (ppbVar36 == (byte **)0x0) break;
                    } while( true );
                  }
                }
              }
              else {
                ppbVar7 = (byte **)((int)ppbVar27 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar27) != 0) {
                  ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
                }
                if (ppbRam2013d32c < ppbVar27) {
                  cVar41 = (byte **)0x3fffffff < ppbVar27;
                  if ((bool)cVar41) goto LAB_0c8c2b72;
                  ppbVar16 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
                  bVar40 = ppbRam2013d328 != (byte **)0x0;
                  ppbVar36 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar16;
                  if (bVar40) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                  ppbRam2013d32c = ppbVar27;
                  *ppbRam2013d328 = (byte *)0x0;
                  if (ppbVar27 != (byte **)0x1) goto LAB_0c8c0c68;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar33 = (byte *)0x0;
                    ppbVar36 = (byte **)ppbRam2013d330[1];
                    goto LAB_0c8c17aa;
                  }
                }
                else {
LAB_0c8c1210:
                  ppbVar36 = ppbRam2013d32c;
                  if (ppbVar27 < ppbRam2013d32c) {
                    fVar42 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                    ppbVar24 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                    if ((ppbRam2013d32c < (byte **)0x3) ||
                       (ppbVar7 = (byte **)((int)ppbRam2013d32c + -1),
                       ((uint)ppbVar7 & (uint)ppbRam2013d32c) != 0)) {
                      ppbVar24 = (byte **)FUN_0c14b6ec();
                      if (ppbVar27 < ppbVar24) {
LAB_0c8c133e:
                        ppbVar27 = ppbVar24;
                        if (ppbVar36 <= ppbVar24) goto LAB_0c8c0cfe;
                      }
                      else {
LAB_0c8c19ee:
                        ppbVar36 = ppbRam2013d328;
                        if (ppbVar27 == (byte **)0x0) {
                          if (ppbRam2013d328 == (byte **)0x0) {
                            ppbVar24 = (byte **)0x0;
                            ppbRam2013d328 = ppbVar27;
                          }
                          else {
                            ppbRam2013d328 = ppbVar27;
                            FUN_0c688864(ppbVar36,(int)ppbRam2013d32c << 2);
                            ppbVar24 = ppbRam2013d328;
                          }
                          ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                          ppbVar36 = (byte **)0x0;
                          ppbRam2013d32c = ppbVar27;
                          goto LAB_0c8c0a58;
                        }
                      }
LAB_0c8c1260:
                      cVar41 = (byte **)0x3fffffff < ppbVar27;
                      if ((bool)cVar41) goto LAB_0c8c2b72;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar24) {
                        ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar24 + -1)));
                        ppbVar24 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                        if (ppbVar27 < ppbVar24) goto LAB_0c8c133e;
                        goto LAB_0c8c1260;
                      }
                      if (ppbVar24 <= ppbVar27) goto LAB_0c8c19ee;
                      ppbVar27 = (byte **)0x1;
                    }
                    ppbVar36 = (byte **)FUN_0c689664((int)ppbVar27 * 4);
                    ppbVar16 = ppbRam2013d328;
                    bVar40 = ppbRam2013d328 != (byte **)0x0;
                    ppbRam2013d328 = ppbVar36;
                    if (bVar40) {
                      FUN_0c688864(ppbVar16,(int)ppbRam2013d32c << 2);
                    }
                    ppbRam2013d32c = ppbVar27;
                    *ppbRam2013d328 = (byte *)0x0;
                    if (ppbVar27 == (byte **)0x1) {
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar33 = (byte *)0x0;
                        ppbVar16 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                        ppbVar36 = ppbRam2013d330;
                        ppbRam2013d328[(uint)ppbVar16 & (uint)pbVar33] = (byte *)0x2013d330;
                        uVar28 = (uint)ppbVar16 & (uint)pbVar33;
                        ppbVar16 = (byte **)*ppbVar36;
                        while (ppbVar24 = ppbVar16, ppbVar24 != (byte **)0x0) {
                          uVar32 = (uint)pbVar33 & (uint)ppbVar24[1];
                          if (uVar32 != uVar28) {
                            if (ppbRam2013d328[uVar32] == (byte *)0x0) {
                              ppbRam2013d328[uVar32] = (byte *)ppbVar36;
                            }
                            else {
                              *ppbVar36 = *ppbVar24;
                              *ppbVar24 = *(byte **)ppbRam2013d328[uVar32];
                              *(byte ***)ppbRam2013d328[uVar32] = ppbVar24;
                              uVar32 = uVar28;
                              ppbVar24 = ppbVar36;
                            }
                          }
                          uVar28 = uVar32;
                          ppbVar36 = ppbVar24;
                          ppbVar16 = (byte **)*ppbVar24;
                        }
                      }
                    }
                    else {
                      iVar5 = 4;
                      do {
                        pbVar33 = (byte *)((int)ppbRam2013d328 + iVar5);
                        pbVar33[0] = 0;
                        ppbVar36 = ppbRam2013d330;
                        pbVar33[1] = 0;
                        pbVar33[2] = 0;
                        pbVar33[3] = 0;
                        iVar5 = iVar5 + 4;
                      } while ((int)ppbVar27 * 4 != iVar5);
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar33 = (byte *)((int)ppbVar27 + -1);
                        ppbVar16 = (byte **)ppbRam2013d330[1];
                        if (((uint)pbVar33 & (uint)ppbVar27) == 0) goto LAB_0c8c28fa;
                        if (ppbVar27 <= ppbVar16) {
                          ppbVar16 = (byte **)((int)ppbVar16 -
                                              (int)ppbVar27 * ((uint)ppbVar16 / (uint)ppbVar27));
                        }
                        ppbRam2013d328[(int)ppbVar16] = (byte *)0x2013d330;
                        ppbVar24 = (byte **)*ppbVar36;
                        while (ppbVar7 = ppbVar24, ppbVar7 != (byte **)0x0) {
                          ppbVar23 = (byte **)ppbVar7[1];
                          if (ppbVar27 <= ppbVar23) {
                            ppbVar23 = (byte **)((int)ppbVar23 -
                                                (int)ppbVar27 * ((uint)ppbVar23 / (uint)ppbVar27));
                          }
                          if (ppbVar23 != ppbVar16) {
                            if (ppbRam2013d328[(int)ppbVar23] == (byte *)0x0) {
                              ppbRam2013d328[(int)ppbVar23] = (byte *)ppbVar36;
                            }
                            else {
                              *ppbVar36 = *ppbVar7;
                              *ppbVar7 = *(byte **)ppbRam2013d328[(int)ppbVar23];
                              *(byte ***)ppbRam2013d328[(int)ppbVar23] = ppbVar7;
                              ppbVar23 = ppbVar16;
                              ppbVar7 = ppbVar36;
                            }
                          }
                          ppbVar16 = ppbVar23;
                          ppbVar36 = ppbVar7;
                          ppbVar24 = (byte **)*ppbVar7;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8c0cfe:
              ppbVar36 = ppbRam2013d32c;
              ppbVar24 = ppbRam2013d328;
              if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
                ppbVar39 = (byte **)((uint)ppbVar39 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
                ppbStack_174 = (byte **)((int)ppbVar39 << 2);
                goto LAB_0c8c0a58;
              }
              if (ppbVar39 < ppbRam2013d32c) goto LAB_0c8c1090;
              iVar5 = (int)ppbVar39 - (int)ppbRam2013d32c * ((uint)ppbVar39 / (uint)ppbRam2013d32c);
              ppbStack_174 = (byte **)(iVar5 * 4);
              pbVar33 = ppbRam2013d328[iVar5];
              if (pbVar33 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
              *ppbVar22 = (byte *)ppbRam2013d330;
              pbVar33 = (byte *)((int)ppbVar24 + (int)ppbStack_174);
              ppbRam2013d330 = ppbVar22;
              pbVar33[0] = 0x30;
              ppbVar24 = ppbRam2013d328;
              pbVar33[1] = 0xd3;
              pbVar33[2] = 0x13;
              pbVar33[3] = 0x20;
              ppbVar16 = ppbStack_174;
              if (*ppbVar22 != (byte *)0x0) {
                ppbVar16 = *(byte ***)(*ppbVar22 + 4);
                if (((uint)ppbVar36 & (uint)((int)ppbVar36 + -1)) == 0) {
                  ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar36 + -1));
                }
                else if (ppbVar36 <= ppbVar16) {
                  ppbVar16 = (byte **)((int)ppbVar16 -
                                      (int)ppbVar36 * ((uint)ppbVar16 / (uint)ppbVar36));
                }
                ppbRam2013d328[(int)ppbVar16] = (byte *)ppbVar22;
                ppbVar16 = ppbVar24;
              }
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
            if ((int)auStack_134 << 0x1f < 0) {
              FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
              ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
              if (-1 < (int)ppbVar7 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
              pbVar33 = pbRam2013d324;
              ppbVar36 = ppbRam2013d320;
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar9 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar41 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar39 = (byte **)0x2013d31c;
                ppbVar22 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar16 = ppbRam2013d320 + 4;
                puVar9 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar36;
                puStack_c8 = puVar9;
              }
              func_0x0c4c7d80(puVar9,pbVar33,(byte *)((int)ppbVar36 + 1));
            }
            else {
              ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
              if ((int)ppbVar7 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
            }
            ppbVar16 = (byte **)FUN_0c8cb898();
            FUN_0c8bd73c(ppbStack_180,0x2013d350);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
            }
            pbVar33 = pbRam2013d324;
            ppbVar36 = ppbRam2013d320;
            ppbVar39 = (byte **)0x2013d31c;
            if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar9 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar41 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
                ppbVar22 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar16 = ppbRam2013d320 + 4;
                puVar9 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar36;
                puStack_c8 = puVar9;
              }
              func_0x0c4c7d80(puVar9,pbVar33,(byte *)((int)ppbVar36 + 1));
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
            pbVar33 = pbRam2013d324;
            ppbVar36 = ppbRam2013d320;
            ppbVar16 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
            if (-1 < (int)ppbVar16) {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
              goto LAB_0c8c0ade;
            }
            if (ppbRam2013d320 < (byte **)0xb) {
              uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
              puVar9 = (undefined *)((int)&uStack_d0 + 1);
            }
            else {
              cVar41 = (byte **)0xffffffee < ppbRam2013d320;
              ppbVar7 = (byte **)((uint)pbRam2013d31c & 0xff);
              ppbVar22 = ppbRam2013d320;
              if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
              ppbVar16 = ppbRam2013d320 + 4;
              puVar9 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
              uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
              ppbStack_cc = ppbVar36;
              puStack_c8 = puVar9;
            }
            func_0x0c4c7d80(puVar9,pbVar33,(byte *)((int)ppbVar36 + 1));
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
            ppbRam2013d328[(int)ppbVar36] = (byte *)0x0;
            ppbVar24 = ppbRam2013d330;
            ppbVar36 = (byte **)((int)ppbVar36 + 1);
          } while (ppbVar16 != ppbVar36);
          ppbRam2013d330 = (byte **)0x0;
          uRam2013d334 = 0;
          if (ppbVar24 == (byte **)0x0) goto LAB_0c8c08ee;
          ppbVar36 = ppbVar24 + 2;
          FUN_0c15daf8(ppbVar36,auStack_134);
          ppbVar24[5] = pbStack_128;
          *(byte *)(ppbVar24 + 6) = (byte)pbStack_124;
          if ((int)((uint)*(byte *)(ppbVar24 + 2) << 0x1f) < 0) {
            ppbVar27 = (byte **)ppbVar24[3];
            ppbVar7 = (byte **)ppbVar24[4];
          }
          else {
            ppbVar27 = (byte **)(uint)(*(byte *)(ppbVar24 + 2) >> 1);
            ppbVar7 = (byte **)((int)ppbVar24 + 9);
          }
          ppbVar23 = (byte **)*ppbVar24;
          ppbVar16 = ppbVar7;
          ppbVar22 = ppbVar27;
          if ((byte **)0x3 < ppbVar27) {
            ppbVar8 = (byte **)(((uint)(ppbVar27 + -1) & 0xfffffffc) + 4 + (int)ppbVar7);
            ppbVar39 = ppbVar27;
            do {
              ppbVar16 = ppbVar7 + 1;
              ppbVar39 = (byte **)((int)ppbVar39 * 0x5bd1e995 ^
                                  ((int)*ppbVar7 * 0x5bd1e995 ^
                                  (uint)((int)*ppbVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppbVar7 = ppbVar16;
            } while (ppbVar16 != ppbVar8);
            ppbVar22 = (byte **)((uint)ppbVar27 & 3);
            ppbVar7 = ppbVar8;
            ppbVar27 = ppbVar39;
          }
          if (ppbVar22 == (byte **)0x2) {
LAB_0c8c14d0:
            ppbVar27 = (byte **)((uint)ppbVar27 ^ (uint)*(byte *)((int)ppbVar7 + 1) << 8);
LAB_0c8c0672:
            ppbVar16 = (byte **)0x5bd1e995;
            ppbVar27 = (byte **)(((uint)*(byte *)ppbVar7 ^ (uint)ppbVar27) * 0x5bd1e995);
          }
          else {
            if (ppbVar22 == (byte **)0x3) {
              ppbVar27 = (byte **)((uint)ppbVar27 ^ (uint)*(byte *)((int)ppbVar7 + 2) << 0x10);
              goto LAB_0c8c14d0;
            }
            if (ppbVar22 == (byte **)0x1) goto LAB_0c8c0672;
          }
          uVar28 = ((uint)ppbVar27 ^ (uint)ppbVar27 >> 0xd) * 0x5bd1e995;
          ppbVar7 = (byte **)(uVar28 ^ uVar28 >> 0xf);
          ppbVar24[1] = (byte *)ppbVar7;
          ppbVar27 = ppbRam2013d32c;
          ppbVar8 = ppbVar24;
          if (ppbRam2013d32c != (byte **)0x0) {
            ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
            uVar28 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
            if (uVar28 == 0) {
              ppbVar39 = (byte **)((uint)ppbStack_174 & (uint)ppbVar7);
            }
            else {
              ppbVar39 = ppbVar7;
              if (ppbRam2013d32c <= ppbVar7) {
                ppbVar39 = (byte **)((int)ppbVar7 -
                                    (int)ppbRam2013d32c * ((uint)ppbVar7 / (uint)ppbRam2013d32c));
              }
            }
            ppbVar29 = ppbRam2013d328;
            ppbVar13 = ppbStack_174;
            ppbVar16 = ppbVar39;
            if ((ppbRam2013d328[(int)ppbVar39] != (byte *)0x0) &&
               (ppbVar22 = *(byte ***)ppbRam2013d328[(int)ppbVar39], ppbVar22 != (byte **)0x0)) {
              ppbStack_17c = ppbVar24;
              ppbStack_188 = ppbRam2013d328;
              ppbStack_184 = ppbStack_174;
              ppbStack_178 = ppbVar23;
              do {
                ppbVar25 = (byte **)ppbVar22[1];
                ppbVar23 = ppbStack_178;
                if (ppbVar7 != ppbVar25) {
                  ppbVar29 = ppbStack_188;
                  ppbVar13 = ppbStack_184;
                  ppbVar8 = ppbStack_17c;
                  if (uVar28 == 0) {
                    do {
                      ppbVar16 = ppbStack_174;
                      if ((ppbVar39 != (byte **)((uint)ppbVar25 & (uint)ppbStack_174)) ||
                         (ppbVar22 = (byte **)*ppbVar22, ppbVar22 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar25 = (byte **)ppbVar22[1];
                    } while (ppbVar7 != ppbVar25);
                  }
                  else {
                    do {
                      if (ppbVar27 <= ppbVar25) {
                        ppbVar16 = (byte **)((uint)ppbVar25 / (uint)ppbVar27);
                        ppbVar25 = (byte **)((int)ppbVar25 - (int)ppbVar27 * (int)ppbVar16);
                      }
                      if ((ppbVar39 != ppbVar25) ||
                         (ppbVar22 = (byte **)*ppbVar22, ppbVar22 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar25 = (byte **)ppbVar22[1];
                    } while (ppbVar7 != ppbVar25);
                  }
                }
                bVar1 = *(byte *)(ppbVar22 + 2);
                if ((bVar1 & 1) == 0) {
                  ppbVar16 = (byte **)(uint)(bVar1 >> 1);
                  if ((int)((uint)*(byte *)ppbVar36 << 0x1f) < 0) goto LAB_0c8c1026;
                  if (ppbVar16 != (byte **)(uint)(*(byte *)ppbVar36 >> 1)) goto LAB_0c8c0722;
                  pbVar33 = (byte *)((int)ppbVar24 + 9);
LAB_0c8c105c:
                  if (ppbVar16 == (byte **)0x0) goto LAB_0c8c089a;
                  pbVar33 = pbVar33 + -1;
                  ppbVar8 = ppbVar22 + 2;
                  while( true ) {
                    ppbVar8 = (byte **)((int)ppbVar8 + 1);
                    pbVar33 = pbVar33 + 1;
                    if (*(byte *)ppbVar8 != *pbVar33) break;
                    if ((byte *)((int)ppbVar22 + (int)((int)ppbVar16 + (8 - (int)ppbVar8))) ==
                        (byte *)0x0) goto LAB_0c8c089a;
                  }
                }
                else {
                  ppbVar16 = (byte **)ppbVar22[3];
                  if ((int)((uint)*(byte *)ppbVar36 << 0x1f) < 0) {
LAB_0c8c1026:
                    if ((byte **)ppbVar24[3] == ppbVar16) {
                      pbVar33 = ppbVar24[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                      pbVar6 = ppbVar22[4];
                      goto LAB_0c8c0718;
                    }
                  }
                  else if (ppbVar16 == (byte **)(uint)(*(byte *)ppbVar36 >> 1)) {
                    pbVar6 = ppbVar22[4];
                    pbVar33 = (byte *)((int)ppbVar24 + 9);
LAB_0c8c0718:
                    iVar5 = FUN_0c130b48(pbVar6,pbVar33);
                    ppbVar23 = ppbStack_178;
                    if (iVar5 == 0) goto LAB_0c8c089a;
                  }
                }
LAB_0c8c0722:
                ppbVar22 = (byte **)*ppbVar22;
                ppbVar29 = ppbStack_188;
                ppbVar13 = ppbStack_184;
                ppbVar8 = ppbStack_17c;
                ppbVar23 = ppbStack_178;
              } while (ppbVar22 != (byte **)0x0);
            }
LAB_0c8c0736:
            fVar43 = (float)(uRam2013d334 + 1);
            fVar42 = (float)ppbVar27 * fRam2013d338;
            if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42)))
            goto LAB_0c8c086c;
            ppbVar39 = (byte **)((int)ppbVar27 * 2);
            ppbVar24 = ppbVar8;
            if (ppbVar27 < (byte **)0x3) goto LAB_0c8c170e;
            fVar42 = (float)FPRoundInt(fVar43 / fRam2013d338,0x20,1,0);
            ppbVar7 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
            if (((uint)ppbStack_174 & (uint)ppbVar27) != 0) {
              ppbVar39 = (byte **)((int)ppbVar39 + 1);
            }
            if (ppbVar39 < ppbVar7) {
              ppbVar39 = ppbVar7;
            }
            if (ppbVar39 != (byte **)0x1) goto LAB_0c8c0792;
            ppbVar39 = (byte **)0x2;
LAB_0c8c1544:
            fVar42 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            ppbVar36 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
            ppbVar22 = ppbVar39;
            if (((byte **)0x2 < ppbVar27) &&
               (ppbVar7 = (byte **)((int)ppbVar27 + -1), ((uint)ppbVar7 & (uint)ppbVar27) == 0)) {
              if ((byte **)0x1 < ppbVar36) {
                ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar36 + -1)));
                ppbVar24 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                if (ppbVar39 < ppbVar24) goto LAB_0c8c1af0;
                goto LAB_0c8c1af6;
              }
              if (ppbVar36 <= ppbVar39) goto LAB_0c8c1574;
              ppbVar22 = (byte **)0x1;
LAB_0c8c1afe:
              ppbVar36 = (byte **)FUN_0c689664((int)ppbVar22 * 4);
              ppbVar16 = ppbRam2013d328;
              bVar40 = ppbRam2013d328 != (byte **)0x0;
              ppbRam2013d328 = ppbVar36;
              if (bVar40) {
                FUN_0c688864(ppbVar16,(int)ppbRam2013d32c << 2);
              }
              pbVar33 = (byte *)0x0;
              ppbRam2013d32c = ppbVar22;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar22 == (byte **)0x1) {
                ppbVar27 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  ppbVar16 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
                  ppbVar36 = ppbRam2013d330;
                  ppbRam2013d328[(uint)ppbVar16 & (uint)pbVar33] = (byte *)0x2013d330;
                  uVar28 = (uint)ppbVar16 & (uint)pbVar33;
                  ppbVar16 = (byte **)*ppbVar36;
                  while (ppbVar22 = ppbVar16, ppbVar27 = ppbRam2013d32c, ppbVar22 != (byte **)0x0) {
                    uVar32 = (uint)ppbVar22[1] & (uint)pbVar33;
                    if (uVar32 != uVar28) {
                      if (ppbRam2013d328[uVar32] == (byte *)0x0) {
                        ppbRam2013d328[uVar32] = (byte *)ppbVar36;
                      }
                      else {
                        *ppbVar36 = *ppbVar22;
                        *ppbVar22 = *(byte **)ppbRam2013d328[uVar32];
                        *(byte ***)ppbRam2013d328[uVar32] = ppbVar22;
                        ppbVar22 = ppbVar36;
                        uVar32 = uVar28;
                      }
                    }
                    uVar28 = uVar32;
                    ppbVar36 = ppbVar22;
                    ppbVar16 = (byte **)*ppbVar22;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  pbVar33 = (byte *)((int)ppbRam2013d328 + iVar5);
                  pbVar33[0] = 0;
                  ppbVar36 = ppbRam2013d330;
                  pbVar33[1] = 0;
                  pbVar33[2] = 0;
                  pbVar33[3] = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)ppbVar22 * 4 - iVar5 != 0);
                ppbVar27 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar33 = (byte *)((int)ppbVar22 + -1);
                  ppbVar16 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar33 & (uint)ppbVar22) == 0) goto LAB_0c8c2a16;
                  if (ppbVar22 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar22 * ((uint)ppbVar16 / (uint)ppbVar22));
                  }
                  ppbRam2013d328[(int)ppbVar16] = (byte *)0x2013d330;
                  ppbVar24 = (byte **)*ppbVar36;
                  while (ppbVar7 = ppbVar24, ppbVar27 = ppbRam2013d32c, ppbVar7 != (byte **)0x0) {
                    ppbVar27 = (byte **)ppbVar7[1];
                    if (ppbVar22 <= ppbVar27) {
                      ppbVar27 = (byte **)((int)ppbVar27 -
                                          (int)ppbVar22 * ((uint)ppbVar27 / (uint)ppbVar22));
                    }
                    if (ppbVar27 != ppbVar16) {
                      if (ppbRam2013d328[(int)ppbVar27] == (byte *)0x0) {
                        ppbRam2013d328[(int)ppbVar27] = (byte *)ppbVar36;
                      }
                      else {
                        *ppbVar36 = *ppbVar7;
                        *ppbVar7 = *(byte **)ppbRam2013d328[(int)ppbVar27];
                        *(byte ***)ppbRam2013d328[(int)ppbVar27] = ppbVar7;
                        ppbVar7 = ppbVar36;
                        ppbVar27 = ppbVar16;
                      }
                    }
                    ppbVar16 = ppbVar27;
                    ppbVar36 = ppbVar7;
                    ppbVar24 = (byte **)*ppbVar7;
                  }
                }
              }
              goto LAB_0c8c085e;
            }
            ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar36);
            ppbVar36 = ppbVar7;
            if (ppbVar39 < ppbVar24) {
LAB_0c8c1af0:
              bVar40 = ppbVar27 <= ppbVar24;
              ppbVar22 = ppbVar24;
              ppbVar27 = ppbRam2013d32c;
              if (bVar40) goto LAB_0c8c085e;
LAB_0c8c1af6:
              cVar41 = (byte **)0x3fffffff < ppbVar22;
              if ((bool)cVar41) goto LAB_0c8c2b72;
              goto LAB_0c8c1afe;
            }
LAB_0c8c1574:
            ppbVar24 = ppbRam2013d328;
            ppbVar7 = ppbVar36;
            if (ppbVar39 != (byte **)0x0) goto LAB_0c8c1af6;
            if (ppbRam2013d328 == (byte **)0x0) {
              ppbVar29 = (byte **)0x0;
              ppbRam2013d328 = ppbVar39;
            }
            else {
              ppbRam2013d328 = ppbVar39;
              FUN_0c688864(ppbVar24,(int)ppbRam2013d32c << 2);
              ppbVar29 = ppbRam2013d328;
            }
            ppbVar27 = (byte **)0x0;
            ppbVar13 = (byte **)0xffffffff;
            ppbVar7 = (byte **)ppbVar8[1];
            ppbRam2013d32c = ppbVar39;
LAB_0c8c159c:
            ppbVar7 = (byte **)((uint)ppbVar7 & (uint)ppbVar13);
            pbVar33 = ppbVar29[(int)ppbVar7];
            uVar28 = 0;
            if (pbVar33 == (byte *)0x0) {
LAB_0c8c15ac:
              *ppbVar8 = (byte *)ppbRam2013d330;
              ppbRam2013d330 = ppbVar8;
              ppbRam2013d328[(int)ppbVar7] = (byte *)0x2013d330;
              ppbVar36 = ppbRam2013d328;
              ppbVar16 = (byte **)0x0;
              if (*ppbVar8 != (byte *)0x0) {
                ppbVar16 = *(byte ***)(*ppbVar8 + 4);
                if (uVar28 == 0) {
                  ppbVar16 = (byte **)((uint)ppbVar16 & (uint)ppbVar13);
                }
                else if (ppbVar27 <= ppbVar16) {
                  ppbVar16 = (byte **)((int)ppbVar16 -
                                      (int)ppbVar27 * ((uint)ppbVar16 / (uint)ppbVar27));
                }
                ppbRam2013d328[(int)ppbVar16] = (byte *)ppbVar8;
                ppbVar16 = ppbVar36;
              }
            }
            else {
LAB_0c8c088a:
              ppbVar16 = *(byte ***)pbVar33;
              *ppbVar8 = (byte *)ppbVar16;
              *(byte ***)pbVar33 = ppbVar8;
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
            if (ppbVar23 != (byte **)0x0) {
              ppbVar16 = (byte **)(uint)*(byte *)(ppbVar23 + 2);
              ppbVar36 = (byte **)*ppbVar23;
              if ((int)ppbVar16 << 0x1f < 0) goto LAB_0c8c08ce;
              while (FUN_0c688864(ppbVar23,0x1c), ppbVar23 = ppbVar36, ppbVar36 != (byte **)0x0) {
                while( true ) {
                  ppbVar16 = (byte **)(uint)*(byte *)(ppbVar23 + 2);
                  ppbVar36 = (byte **)*ppbVar23;
                  if (-1 < (int)ppbVar16 << 0x1f) break;
LAB_0c8c08ce:
                  FUN_0c688864(ppbVar23[4],(uint)ppbVar23[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar23,0x1c);
                  ppbVar23 = ppbVar36;
                  if (ppbVar36 == (byte **)0x0) goto LAB_0c8c0a6c;
                }
              }
            }
            goto LAB_0c8c0a6c;
          }
          fVar43 = (float)(uRam2013d334 + 1);
          if ((int)((uint)(fRam2013d338 * 0.0 < fVar43) << 0x1f) < 0) {
            ppbVar39 = (byte **)0x0;
LAB_0c8c170e:
            ppbVar36 = (byte **)((int)ppbVar39 + 1);
            ppbVar8 = ppbVar24;
          }
          else {
            ppbVar36 = (byte **)0x1;
          }
          fVar42 = (float)FPRoundInt(fVar43 / fRam2013d338,0x20,1,0);
          ppbVar39 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
          if (ppbVar39 < ppbVar36) {
            ppbVar39 = ppbVar36;
          }
          if (ppbVar39 == (byte **)0x1) {
            if ((byte **)0x1 < ppbVar27) {
              ppbVar39 = (byte **)0x2;
              ppbVar7 = (byte **)0x1;
              goto LAB_0c8c153e;
            }
            ppbVar16 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d328 != (byte **)0x0) {
              ppbVar39 = (byte **)0x2;
              ppbVar36 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar16;
LAB_0c8c07b6:
              FUN_0c688864(ppbVar36,(int)ppbRam2013d32c << 2);
              goto LAB_0c8c07c0;
            }
            ppbVar39 = (byte **)0x2;
            ppbRam2013d328 = ppbVar16;
            *ppbVar16 = (byte *)0x0;
            ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
            iVar5 = 4;
            do {
              pbVar33 = (byte *)((int)ppbRam2013d328 + iVar5);
              pbVar33[0] = 0;
              ppbVar16 = ppbRam2013d330;
              pbVar33[1] = 0;
              pbVar33[2] = 0;
              pbVar33[3] = 0;
              iVar5 = iVar5 + 4;
            } while ((int)ppbVar39 * 4 - iVar5 != 0);
            ppbVar27 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar33 = (byte *)((int)ppbVar39 + -1);
              ppbVar36 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar33 & (uint)ppbVar39) != 0) {
                if (ppbVar39 <= ppbVar36) {
                  ppbVar36 = (byte **)((int)ppbVar36 -
                                      (int)ppbVar39 * ((uint)ppbVar36 / (uint)ppbVar39));
                }
                ppbRam2013d328[(int)ppbVar36] = (byte *)0x2013d330;
                ppbVar22 = (byte **)*ppbVar16;
joined_r0x0c8c07fe:
                ppbVar27 = ppbRam2013d32c;
                if (ppbVar22 != (byte **)0x0) {
                  do {
                    ppbVar24 = (byte **)ppbVar22[1];
                    if (ppbVar39 <= ppbVar24) {
                      ppbVar24 = (byte **)((int)ppbVar24 -
                                          (int)ppbVar39 * ((uint)ppbVar24 / (uint)ppbVar39));
                    }
                    if (ppbVar24 != ppbVar36) {
                      if (ppbRam2013d328[(int)ppbVar24] != (byte *)0x0) goto code_r0x0c8c0824;
                      ppbRam2013d328[(int)ppbVar24] = (byte *)ppbVar16;
                    }
                    ppbVar7 = (byte **)*ppbVar22;
                    ppbVar16 = ppbVar22;
                    ppbVar22 = ppbVar7;
                    ppbVar27 = ppbRam2013d32c;
                    ppbVar36 = ppbVar24;
                    if (ppbVar7 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c085e;
              }
LAB_0c8c1a26:
              ppbVar16 = ppbRam2013d330;
              ppbRam2013d328[(uint)ppbVar36 & (uint)pbVar33] = (byte *)0x2013d330;
              uVar28 = (uint)ppbVar36 & (uint)pbVar33;
              ppbVar36 = (byte **)*ppbVar16;
              while (ppbVar22 = ppbVar36, ppbVar27 = ppbRam2013d32c, ppbVar22 != (byte **)0x0) {
                uVar32 = (uint)ppbVar22[1] & (uint)pbVar33;
                if (uVar32 != uVar28) {
                  if (ppbRam2013d328[uVar32] == (byte *)0x0) {
                    ppbRam2013d328[uVar32] = (byte *)ppbVar16;
                  }
                  else {
                    *ppbVar16 = *ppbVar22;
                    *ppbVar22 = *(byte **)ppbRam2013d328[uVar32];
                    *(byte ***)ppbRam2013d328[uVar32] = ppbVar22;
                    ppbVar22 = ppbVar16;
                    uVar32 = uVar28;
                  }
                }
                uVar28 = uVar32;
                ppbVar16 = ppbVar22;
                ppbVar36 = (byte **)*ppbVar22;
              }
            }
LAB_0c8c085e:
            ppbVar13 = (byte **)((int)ppbVar27 + -1);
            ppbVar7 = (byte **)ppbVar8[1];
            uVar28 = (uint)ppbVar27 & (uint)ppbVar13;
            ppbVar29 = ppbRam2013d328;
LAB_0c8c086c:
            if (uVar28 == 0) goto LAB_0c8c159c;
            if (ppbVar27 <= ppbVar7) {
              ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar27 * ((uint)ppbVar7 / (uint)ppbVar27));
            }
            pbVar33 = ppbVar29[(int)ppbVar7];
            if (pbVar33 == (byte *)0x0) goto LAB_0c8c15ac;
            goto LAB_0c8c088a;
          }
LAB_0c8c0792:
          ppbVar7 = (byte **)((int)ppbVar39 + -1);
          if (((uint)ppbVar7 & (uint)ppbVar39) != 0) {
            ppbVar39 = (byte **)FUN_0c14b6ec(ppbVar39);
            ppbVar27 = ppbRam2013d32c;
          }
          if (ppbVar39 <= ppbVar27) {
LAB_0c8c153e:
            if (ppbVar39 < ppbVar27) goto LAB_0c8c1544;
            goto LAB_0c8c085e;
          }
          cVar41 = (byte **)0x3fffffff < ppbVar39;
          if (!(bool)cVar41) {
            ppbVar16 = (byte **)FUN_0c689664((int)ppbVar39 << 2);
            bVar40 = ppbRam2013d328 != (byte **)0x0;
            ppbVar36 = ppbRam2013d328;
            ppbRam2013d328 = ppbVar16;
            if (bVar40) goto LAB_0c8c07b6;
LAB_0c8c07c0:
            pbVar33 = (byte *)0x0;
            ppbRam2013d32c = ppbVar39;
            *ppbRam2013d328 = (byte *)0x0;
            if (ppbVar39 != (byte **)0x1) goto LAB_0c8c07cc;
            ppbVar27 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              ppbVar36 = (byte **)ppbRam2013d330[1];
              goto LAB_0c8c1a26;
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c2b72:
          uVar3 = 0xc8c2b77;
          heapcheck();
          iVar20 = iRam0000001f;
          ppbVar36 = ppbRam0000001b;
          pbVar33 = pbRam00000017;
          iVar5 = iRam00000013;
          if (cVar41 == '\0') {
            piVar21 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
            uVar28 = piVar21[1];
            uVar32 = *(uint *)(piVar21[2] + 4);
            if ((uVar28 & uVar28 - 1) == 0) {
              uVar32 = uVar32 & uVar28 - 1;
            }
            else if (uVar28 <= uVar32) {
              uVar32 = uVar32 - uVar28 * (uVar32 / uVar28);
            }
            *(int **)(*piVar21 + uVar32 * 4) = piVar21 + 2;
            pppbVar30 = pppbVar38;
LAB_0c8c2be8:
            ppbVar36 = *(byte ***)((int)pppbVar30 + 0xc);
          }
          else {
            iVar10 = 0x13;
            pppbVar31 = &ppbStack_188;
            if (cVar41 == '\0') goto LAB_0c8c2c30;
            if (cVar41 == '\0') goto LAB_0c8c2c0c;
            piVar21 = (int *)0x13;
            uStack_18c = uVar3;
            puStack_190 = (undefined1 *)&ppbStack_188;
            ppbStack_194 = ppbVar22;
            ppbStack_198 = ppbVar39;
            pppbVar30 = (byte ***)auStack_1b0;
            pppbVar38 = (byte ***)auStack_1b0;
            uStack_19c = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_1ac = iVar5;
            pbStack_1a8 = pbRam00000017;
            pbRam00000017 = (byte *)0x0;
            ppbStack_1a4 = ppbRam0000001b;
            ppbRam0000001b = (byte **)0x0;
            iStack_1a0 = iVar20;
            if (iVar20 != 0) {
              pbVar6 = ppbVar36[1];
              if (((uint)pbVar33 & (uint)(pbVar33 + -1)) == 0) {
                pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar33 + -1));
              }
              else if (pbVar33 <= pbVar6) {
                pbVar6 = pbVar6 + -((int)pbVar33 * ((uint)pbVar6 / (uint)pbVar33));
              }
              *(byte ****)(iVar5 + (int)pbVar6 * 4) = &ppbStack_1a4;
              pppbVar30 = (byte ***)auStack_1b0;
              if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
              goto LAB_0c8c2be8;
            }
          }
          if (ppbVar36 != (byte **)0x0) {
            ppbVar7 = ppbVar36 + 2;
            ppbVar22 = (byte **)*ppbVar36;
            if ((int)((uint)*(byte *)(ppbVar36 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
            while (FUN_0c688864(ppbVar36,0x24), ppbVar22 != (byte **)0x0) {
              while( true ) {
                ppbVar7 = ppbVar22 + 2;
                ppbVar16 = (byte **)(uint)*(byte *)(ppbVar22 + 5);
                ppbVar39 = ppbVar22;
                ppbVar22 = (byte **)*ppbVar22;
LAB_0c8c2c0c:
                ppbVar36 = ppbVar39;
                if (-1 < (int)ppbVar16 << 0x1f) break;
LAB_0c8c2c10:
                FUN_0c688864(ppbVar7[5],(uint)ppbVar7[3] & 0xfffffffe);
                FUN_0c688864(ppbVar36,0x24);
                if (ppbVar22 == (byte **)0x0) goto LAB_0c8c2c28;
              }
            }
          }
LAB_0c8c2c28:
          iVar10 = *(int *)((int)pppbVar30 + 4);
          *(undefined4 *)((int)pppbVar30 + 4) = 0;
          pppbVar31 = pppbVar30;
          if (iVar10 == 0) {
            return;
          }
LAB_0c8c2c30:
          FUN_0c688864(iVar10,*(int *)((int)pppbVar31 + 8) << 2);
          return;
        }
      }
      ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
      ppbVar36 = ppbStack_174 + 7;
      ppbVar22 = (byte **)*ppbStack_174;
      ppbVar39 = ppbRam2013d354;
      do {
        ppbVar24 = ppbVar39;
        ppbRam2013d354 = ppbVar39;
        if (ppbVar39 != (byte **)0x0) {
          pbVar33 = (byte *)((int)ppbVar39 + -1);
          ppbVar16 = (byte **)((uint)ppbVar39 & (uint)pbVar33);
          if (ppbVar16 == (byte **)0x0) {
            ppbVar7 = (byte **)((uint)ppbVar22 & (uint)pbVar33);
          }
          else {
            ppbVar7 = ppbVar22;
            if (ppbVar39 <= ppbVar22) {
              ppbVar7 = (byte **)((int)ppbVar22 - (int)ppbVar39 * ((uint)ppbVar22 / (uint)ppbVar39))
              ;
            }
          }
          ppbVar24 = (byte **)((int)ppbVar7 << 2);
          if ((ppbRam2013d350[(int)ppbVar7] != (byte *)0x0) &&
             (piVar21 = *(int **)ppbRam2013d350[(int)ppbVar7], piVar21 != (int *)0x0)) {
            if (ppbVar16 == (byte **)0x0) {
              do {
                if (ppbVar22 == (byte **)piVar21[1]) {
                  ppbVar16 = (byte **)piVar21[2];
                  if (ppbVar22 == ppbVar16) goto joined_r0x0c8c03ce;
                }
                else {
                  ppbVar16 = (byte **)((uint)piVar21[1] & (uint)pbVar33);
                  if (ppbVar7 != ppbVar16) break;
                }
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
            else {
              do {
                ppbVar16 = (byte **)piVar21[1];
                if (ppbVar22 == ppbVar16) {
                  ppbVar16 = (byte **)piVar21[2];
                  if (ppbVar22 == ppbVar16) goto joined_r0x0c8c03ce;
                }
                else {
                  if (ppbVar39 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar39 * ((uint)ppbVar16 / (uint)ppbVar39));
                  }
                  if (ppbVar7 != ppbVar16) break;
                }
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
          }
        }
        ppbVar27 = (byte **)FUN_0c689664(0x24);
        ppbVar7 = ppbVar27 + 2;
        if (ppbVar7 != (byte **)0x0) {
          pbVar33 = ppbVar36[-5];
          ppbVar27[2] = ppbVar36[-7];
          ppbVar27[4] = pbVar33;
          bVar1 = *(byte *)(ppbVar36 + -4);
          ppbVar27[3] = ppbVar36[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppbVar16 = (byte **)ppbVar36[-3];
            ppbStack_174 = (byte **)ppbVar36[-2];
            if (ppbVar16 < (byte **)0xb) {
              *(byte *)(ppbVar27 + 5) = (byte)((int)ppbVar16 << 1);
              pbVar33 = (byte *)((int)ppbVar27 + 0x15);
              ppbStack_178 = ppbVar7;
            }
            else {
              cVar41 = (byte **)0xffffffee < ppbVar16;
              ppbStack_180 = ppbVar7;
              if ((byte **)0xffffffef < ppbVar16) goto LAB_0c8c2b72;
              ppbStack_178 = (byte **)((uint)(ppbVar16 + 4) & 0xfffffff0);
              ppbStack_17c = ppbVar16;
              pbVar33 = (byte *)FUN_0c689664(ppbStack_178);
              ppbStack_180[4] = (byte *)ppbStack_17c;
              ppbStack_180[5] = pbVar33;
              ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
              ppbVar16 = ppbStack_17c;
              ppbStack_178 = ppbStack_180;
            }
            func_0x0c4c7d80(pbVar33,ppbStack_174,(byte *)((int)ppbVar16 + 1));
            ppbVar7 = ppbStack_178;
          }
          else {
            pbVar33 = ppbVar36[-3];
            pbVar6 = ppbVar36[-2];
            ppbVar27[5] = ppbVar36[-4];
            ppbVar27[6] = pbVar33;
            ppbVar27[7] = pbVar6;
          }
          ppbVar16 = (byte **)(uint)*(byte *)(ppbVar36 + -1);
          *(byte *)(ppbVar7 + 6) = *(byte *)(ppbVar36 + -1);
        }
        fVar42 = fRam2013d360;
        fVar44 = (float)(uRam2013d35c + 1);
        fVar43 = (float)ppbVar39 * fRam2013d360;
        ppbVar27[1] = (byte *)ppbVar22;
        *ppbVar27 = (byte *)0x0;
        if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
          ppbVar23 = ppbRam2013d350;
          if (ppbVar39 == (byte **)0x0) {
            ppbVar24 = (byte **)0x1;
            goto LAB_0c8c0ec8;
          }
LAB_0c8c0384:
          pbVar33 = *(byte **)((int)ppbVar23 + (int)ppbVar24);
          if (pbVar33 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
          ppbVar16 = *(byte ***)pbVar33;
          *ppbVar27 = (byte *)ppbVar16;
          *(byte ***)pbVar33 = ppbVar27;
        }
        else {
          ppbVar24 = (byte **)((int)ppbVar39 * 2);
          if (ppbVar39 < (byte **)0x3) {
            ppbVar24 = (byte **)((int)ppbVar24 + 1);
          }
          else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
            ppbVar24 = (byte **)((int)ppbVar24 + 1);
          }
LAB_0c8c0ec8:
          fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
          ppbVar23 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
          if (ppbVar23 < ppbVar24) {
            ppbVar23 = ppbVar24;
          }
          if (ppbVar23 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d354) {
              ppbVar23 = (byte **)0x2;
              goto LAB_0c8c1352;
            }
            ppbVar16 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d350 != (byte **)0x0) {
              ppbVar23 = (byte **)0x2;
              ppbVar24 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar16;
              goto LAB_0c8c0f16;
            }
            ppbRam2013d350 = ppbVar16;
            *ppbVar16 = (byte *)0x0;
            ppbVar23 = (byte **)0x2;
            ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
            iVar5 = 4;
            do {
              ppbVar16 = ppbRam2013d350;
              pbVar33 = (byte *)((int)ppbRam2013d350 + iVar5);
              pbVar33[0] = 0;
              ppbVar24 = ppbRam2013d358;
              pbVar33[1] = 0;
              pbVar33[2] = 0;
              pbVar33[3] = 0;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)ppbVar23 * 4);
            if (ppbRam2013d358 != (byte **)0x0) {
              ppbVar16 = (byte **)((int)ppbVar23 + -1);
              ppbVar7 = (byte **)ppbRam2013d358[1];
              if (((uint)ppbVar16 & (uint)ppbVar23) != 0) {
                if (ppbVar23 <= ppbVar7) {
                  ppbVar7 = (byte **)((int)ppbVar7 -
                                     (int)ppbVar23 * ((uint)ppbVar7 / (uint)ppbVar23));
                }
                ppbVar16 = (byte **)0x0;
                ppbRam2013d350[(int)ppbVar7] = (byte *)0x2013d358;
                ppbVar39 = (byte **)*ppbVar24;
joined_r0x0c8c0f72:
                if (ppbVar39 != (byte **)0x0) {
                  do {
                    ppbVar8 = ppbRam2013d350;
                    ppbVar29 = (byte **)ppbVar39[1];
                    if (ppbVar23 <= ppbVar29) {
                      ppbVar16 = (byte **)((uint)ppbVar29 / (uint)ppbVar23);
                      ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar23 * (int)ppbVar16);
                    }
                    if (ppbVar29 != ppbVar7) {
                      if (ppbRam2013d350[(int)ppbVar29] != (byte *)0x0) goto code_r0x0c8c0f92;
                      ppbRam2013d350[(int)ppbVar29] = (byte *)ppbVar24;
                      ppbVar16 = ppbVar8;
                    }
                    ppbVar8 = (byte **)*ppbVar39;
                    ppbVar7 = ppbVar29;
                    ppbVar24 = ppbVar39;
                    ppbVar39 = ppbVar8;
                    if (ppbVar8 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0fd2;
              }
LAB_0c8c185c:
              ppbVar24 = ppbRam2013d358;
              ppbRam2013d350[(uint)ppbVar7 & (uint)ppbVar16] = (byte *)0x2013d358;
              uVar28 = (uint)ppbVar7 & (uint)ppbVar16;
              ppbVar7 = (byte **)*ppbVar24;
              while (ppbVar39 = ppbVar7, ppbVar39 != (byte **)0x0) {
                uVar32 = (uint)ppbVar39[1] & (uint)ppbVar16;
                if (uVar28 != uVar32) {
                  if (ppbRam2013d350[uVar32] == (byte *)0x0) {
                    ppbRam2013d350[uVar32] = (byte *)ppbVar24;
                  }
                  else {
                    *ppbVar24 = *ppbVar39;
                    *ppbVar39 = *(byte **)ppbRam2013d350[uVar32];
                    *(byte ***)ppbRam2013d350[uVar32] = ppbVar39;
                    uVar32 = uVar28;
                    ppbVar39 = ppbVar24;
                  }
                }
                uVar28 = uVar32;
                ppbVar24 = ppbVar39;
                ppbVar7 = (byte **)*ppbVar39;
              }
            }
          }
          else {
            ppbVar7 = (byte **)((int)ppbVar23 + -1);
            if (((uint)ppbVar7 & (uint)ppbVar23) != 0) {
              ppbVar23 = (byte **)FUN_0c14b6ec(ppbVar23);
            }
            if (ppbRam2013d354 < ppbVar23) {
              cVar41 = (byte **)0x3fffffff < ppbVar23;
              ppbVar39 = ppbRam2013d354;
              if ((bool)cVar41) goto LAB_0c8c2b72;
              ppbVar16 = (byte **)FUN_0c689664((int)ppbVar23 << 2);
              bVar40 = ppbRam2013d350 != (byte **)0x0;
              ppbVar24 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar16;
              if (bVar40) {
LAB_0c8c0f16:
                FUN_0c688864(ppbVar24,(int)ppbRam2013d354 << 2);
              }
              ppbVar16 = (byte **)0x0;
              ppbRam2013d354 = ppbVar23;
              *ppbRam2013d350 = (byte *)0x0;
              if (ppbVar23 != (byte **)0x1) goto LAB_0c8c0f34;
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar16 = (byte **)0x0;
                ppbVar7 = (byte **)ppbRam2013d358[1];
                goto LAB_0c8c185c;
              }
            }
            else {
LAB_0c8c1352:
              ppbVar7 = ppbVar23;
              ppbVar39 = ppbRam2013d354;
              if (ppbVar7 < ppbRam2013d354) {
                fVar42 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppbVar24 = (byte **)((uint)(0.0 < fVar42) * (int)fVar42);
                if ((ppbRam2013d354 < (byte **)0x3) ||
                   (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
                  ppbVar24 = (byte **)FUN_0c14b6ec();
                  if (ppbVar7 < ppbVar24) {
LAB_0c8c1480:
                    ppbVar7 = ppbVar24;
                    if (ppbVar39 <= ppbVar24) goto LAB_0c8c0fd2;
                  }
                  else {
LAB_0c8c1a88:
                    ppbVar24 = ppbRam2013d350;
                    if (ppbVar7 == (byte **)0x0) {
                      if (ppbRam2013d350 == (byte **)0x0) {
                        ppbVar23 = (byte **)0x0;
                        ppbRam2013d350 = ppbVar7;
                      }
                      else {
                        ppbRam2013d350 = ppbVar7;
                        FUN_0c688864(ppbVar24,(int)ppbRam2013d354 << 2);
                        ppbVar23 = ppbRam2013d350;
                      }
                      ppbVar39 = (byte **)0x0;
                      ppbVar24 = (byte **)((int)ppbVar22 << 2);
                      ppbRam2013d354 = ppbVar7;
                      goto LAB_0c8c0384;
                    }
                  }
LAB_0c8c1398:
                  cVar41 = (byte **)0x3fffffff < ppbVar7;
                  if ((bool)cVar41) goto LAB_0c8c2b72;
                }
                else {
                  if ((byte **)0x1 < ppbVar24) {
                    ppbVar16 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar24 + -1)));
                    ppbVar24 = (byte **)(1 << ((uint)ppbVar16 & 0xff));
                    if (ppbVar7 < ppbVar24) goto LAB_0c8c1480;
                    goto LAB_0c8c1398;
                  }
                  if (ppbVar24 <= ppbVar7) goto LAB_0c8c1a88;
                  ppbVar7 = (byte **)0x1;
                }
                ppbStack_174 = ppbVar7;
                ppbVar24 = (byte **)FUN_0c689664((int)ppbVar7 * 4);
                ppbVar16 = ppbRam2013d350;
                bVar40 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar24;
                if (bVar40) {
                  FUN_0c688864(ppbVar16,(int)ppbRam2013d354 << 2);
                }
                ppbVar16 = (byte **)0x0;
                ppbRam2013d354 = ppbStack_174;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbStack_174 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar24 = (byte **)ppbRam2013d358[1];
                    goto LAB_0c8c296a;
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    pbVar33 = (byte *)((int)ppbRam2013d350 + iVar5);
                    pbVar33[0] = 0;
                    ppbVar39 = ppbRam2013d358;
                    ppbVar23 = ppbRam2013d350;
                    pbVar33[1] = 0;
                    pbVar33[2] = 0;
                    pbVar33[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppbVar7 * 4 - iVar5 != 0);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar16 = (byte **)((int)ppbStack_174 + -1);
                    ppbVar24 = (byte **)ppbRam2013d358[1];
                    if (((uint)ppbVar16 & (uint)ppbStack_174) != 0) {
                      if (ppbStack_174 <= ppbVar24) {
                        ppbVar24 = (byte **)((int)ppbVar24 -
                                            (int)ppbStack_174 *
                                            ((uint)ppbVar24 / (uint)ppbStack_174));
                      }
                      ppbRam2013d350[(int)ppbVar24] = (byte *)0x2013d358;
                      ppbVar7 = (byte **)*ppbVar39;
                      ppbVar16 = ppbVar23;
joined_r0x0c8c141c:
                      if (ppbVar7 != (byte **)0x0) {
                        do {
                          ppbVar16 = (byte **)ppbVar7[1];
                          if (ppbStack_174 <= ppbVar16) {
                            ppbVar16 = (byte **)((int)ppbVar16 -
                                                (int)ppbStack_174 *
                                                ((uint)ppbVar16 / (uint)ppbStack_174));
                          }
                          if (ppbVar16 != ppbVar24) {
                            if (ppbRam2013d350[(int)ppbVar16] != (byte *)0x0) goto code_r0x0c8c1434;
                            ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar39;
                          }
                          ppbVar23 = (byte **)*ppbVar7;
                          ppbVar39 = ppbVar7;
                          ppbVar7 = ppbVar23;
                          ppbVar24 = ppbVar16;
                          if (ppbVar23 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0fd2;
                    }
LAB_0c8c296a:
                    ppbVar7 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar24 & (uint)ppbVar16] = (byte *)0x2013d358;
                    uVar28 = (uint)ppbVar24 & (uint)ppbVar16;
                    ppbVar24 = (byte **)*ppbVar7;
                    while (ppbVar39 = ppbVar24, ppbVar39 != (byte **)0x0) {
                      uVar32 = (uint)ppbVar39[1] & (uint)ppbVar16;
                      if (uVar32 != uVar28) {
                        if (ppbRam2013d350[uVar32] == (byte *)0x0) {
                          ppbRam2013d350[uVar32] = (byte *)ppbVar7;
                        }
                        else {
                          *ppbVar7 = *ppbVar39;
                          *ppbVar39 = *(byte **)ppbRam2013d350[uVar32];
                          *(byte ***)ppbRam2013d350[uVar32] = ppbVar39;
                          ppbVar39 = ppbVar7;
                          uVar32 = uVar28;
                        }
                      }
                      uVar28 = uVar32;
                      ppbVar7 = ppbVar39;
                      ppbVar24 = (byte **)*ppbVar39;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0fd2:
          ppbVar39 = ppbRam2013d354;
          ppbVar23 = ppbRam2013d350;
          if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
            ppbVar22 = (byte **)((uint)ppbVar22 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
            ppbVar24 = (byte **)((int)ppbVar22 << 2);
            goto LAB_0c8c0384;
          }
          if (ppbVar22 < ppbRam2013d354) goto LAB_0c8c10b4;
          iVar5 = (int)ppbVar22 - (int)ppbRam2013d354 * ((uint)ppbVar22 / (uint)ppbRam2013d354);
          ppbVar24 = (byte **)(iVar5 * 4);
          pbVar33 = ppbRam2013d350[iVar5];
          if (pbVar33 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
          ppbVar22 = ppbVar27;
          *ppbVar27 = (byte *)ppbRam2013d358;
          ppbRam2013d358 = ppbVar22;
          pbVar33 = (byte *)((int)ppbVar23 + (int)ppbVar24);
          pbVar33[0] = 0x58;
          ppbVar22 = ppbRam2013d350;
          pbVar33[1] = 0xd3;
          pbVar33[2] = 0x13;
          pbVar33[3] = 0x20;
          if (*ppbVar27 != (byte *)0x0) {
            ppbVar16 = *(byte ***)(*ppbVar27 + 4);
            if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
              ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar39 + -1));
            }
            else if (ppbVar39 <= ppbVar16) {
              ppbVar16 = (byte **)((int)ppbVar16 - (int)ppbVar39 * ((uint)ppbVar16 / (uint)ppbVar39)
                                  );
            }
            ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar27;
            ppbVar16 = ppbVar22;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
        if (ppbVar36 == &pbStack_28) goto LAB_0c8bff32;
        ppbVar36 = ppbVar36 + 7;
        ppbVar22 = (byte **)ppbVar36[-7];
        ppbVar39 = ppbRam2013d354;
      } while( true );
    }
    puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
    iVar5 = *unaff_r5;
    *unaff_r5 = (int)puVar4;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,unaff_r5[1] << 2);
      puVar4 = (undefined4 *)*unaff_r5;
    }
    pbVar33 = (byte *)0x0;
    unaff_r5[1] = (int)unaff_r9;
    *puVar4 = 0;
    if (unaff_r9 == (byte *)0x1) {
      piVar21 = (int *)unaff_r5[2];
      if (piVar21 != (int *)0x0) {
        pbVar6 = (byte *)piVar21[1];
LAB_0c8bfb98:
        *(int **)(*unaff_r5 + ((uint)pbVar6 & (uint)pbVar33) * 4) = unaff_r5 + 2;
        uVar28 = (uint)pbVar6 & (uint)pbVar33;
        piVar15 = (int *)*piVar21;
        while (piVar11 = piVar15, piVar11 != (int *)0x0) {
          uVar32 = piVar11[1] & (uint)pbVar33;
          if (uVar32 != uVar28) {
            if (*(int *)(*unaff_r5 + uVar32 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar32 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar11;
              *piVar11 = **(undefined4 **)(*unaff_r5 + uVar32 * 4);
              **(int **)(*unaff_r5 + uVar32 * 4) = (int)piVar11;
              uVar32 = uVar28;
              piVar11 = piVar21;
            }
          }
          uVar28 = uVar32;
          piVar21 = piVar11;
          piVar15 = (int *)*piVar11;
        }
      }
    }
    else {
      iVar5 = *unaff_r5;
      iVar20 = 4;
      while( true ) {
        *(undefined4 *)(iVar5 + iVar20) = 0;
        iVar20 = iVar20 + 4;
        if ((int)unaff_r9 * 4 == iVar20) break;
        iVar5 = *unaff_r5;
      }
      piVar21 = (int *)unaff_r5[2];
      if (piVar21 != (int *)0x0) {
        pbVar33 = unaff_r9 + -1;
        pbVar6 = (byte *)piVar21[1];
        if (((uint)pbVar33 & (uint)unaff_r9) == 0) goto LAB_0c8bfb98;
        if (unaff_r9 <= pbVar6) {
          pbVar6 = pbVar6 + -((int)unaff_r9 * ((uint)pbVar6 / (uint)unaff_r9));
        }
        *(int **)(*unaff_r5 + (int)pbVar6 * 4) = unaff_r5 + 2;
        for (piVar15 = (int *)*piVar21; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          pbVar33 = (byte *)piVar15[1];
          if (unaff_r9 <= pbVar33) {
            pbVar33 = pbVar33 + -((int)unaff_r9 * ((uint)pbVar33 / (uint)unaff_r9));
          }
          if (pbVar33 != pbVar6) {
            if (*(int *)(*unaff_r5 + (int)pbVar33 * 4) == 0) {
              *(int **)(*unaff_r5 + (int)pbVar33 * 4) = piVar21;
            }
            else {
              *piVar21 = *piVar15;
              *piVar15 = **(int **)(*unaff_r5 + (int)pbVar33 * 4);
              **(undefined4 **)(*unaff_r5 + (int)pbVar33 * 4) = piVar15;
              pbVar33 = pbVar6;
              piVar15 = piVar21;
            }
          }
          piVar21 = piVar15;
          pbVar6 = pbVar33;
        }
      }
    }
    goto LAB_0c8bf946;
  }
  if (unaff_r9 < pbVar33) {
    fVar42 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
    pbVar6 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
    unaff_r10 = unaff_r9;
    if (((byte *)0x2 < pbVar33) && (((uint)(pbVar33 + -1) & (uint)pbVar33) == 0)) {
      if ((byte *)0x1 < pbVar6) {
        pbVar6 = (byte *)(1 << (0x20U - LZCOUNT(pbVar6 + -1) & 0xff));
        if (unaff_r9 < pbVar6) goto LAB_0c8bf9b4;
        goto LAB_0c8bf9b8;
      }
      if (pbVar6 <= unaff_r9) goto LAB_0c8bfc16;
      unaff_r10 = (byte *)0x1;
LAB_0c8bf9c0:
      puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      iVar5 = *unaff_r5;
      *unaff_r5 = (int)puVar4;
      if (iVar5 == 0) {
        unaff_r5[1] = (int)unaff_r10;
      }
      else {
        FUN_0c688864(iVar5,unaff_r5[1] << 2);
        puVar4 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = (int)unaff_r10;
      }
      *puVar4 = 0;
      if (unaff_r10 == (byte *)0x1) {
        piVar21 = (int *)unaff_r5[2];
        if (piVar21 != (int *)0x0) {
          pbVar6 = (byte *)0x0;
          pbVar33 = (byte *)piVar21[1];
LAB_0c8bfc6e:
          *(int **)(*unaff_r5 + ((uint)pbVar33 & (uint)pbVar6) * 4) = unaff_r5 + 2;
          uVar28 = (uint)pbVar33 & (uint)pbVar6;
          piVar15 = (int *)*piVar21;
          while (piVar11 = piVar15, piVar11 != (int *)0x0) {
            uVar32 = piVar11[1] & (uint)pbVar6;
            if (uVar32 != uVar28) {
              if (*(int *)(*unaff_r5 + uVar32 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar32 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar11;
                *piVar11 = **(undefined4 **)(*unaff_r5 + uVar32 * 4);
                **(int **)(*unaff_r5 + uVar32 * 4) = (int)piVar11;
                uVar32 = uVar28;
                piVar11 = piVar21;
              }
            }
            uVar28 = uVar32;
            piVar21 = piVar11;
            piVar15 = (int *)*piVar11;
          }
        }
      }
      else {
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r10 * 4 != iVar5);
        piVar21 = (int *)unaff_r5[2];
        if (piVar21 != (int *)0x0) {
          pbVar6 = unaff_r10 + -1;
          pbVar33 = (byte *)piVar21[1];
          if (((uint)unaff_r10 & (uint)pbVar6) == 0) goto LAB_0c8bfc6e;
          if (unaff_r10 <= pbVar33) {
            pbVar33 = pbVar33 + -((int)unaff_r10 * ((uint)pbVar33 / (uint)unaff_r10));
          }
          *(int **)(*unaff_r5 + (int)pbVar33 * 4) = unaff_r5 + 2;
          for (piVar15 = (int *)*piVar21; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            pbVar6 = (byte *)piVar15[1];
            if (unaff_r10 <= pbVar6) {
              pbVar6 = pbVar6 + -((int)unaff_r10 * ((uint)pbVar6 / (uint)unaff_r10));
            }
            if (pbVar6 != pbVar33) {
              if (*(int *)(*unaff_r5 + (int)pbVar6 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)pbVar6 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar15;
                *piVar15 = **(int **)(*unaff_r5 + (int)pbVar6 * 4);
                **(undefined4 **)(*unaff_r5 + (int)pbVar6 * 4) = piVar15;
                pbVar6 = pbVar33;
                piVar15 = piVar21;
              }
            }
            piVar21 = piVar15;
            pbVar33 = pbVar6;
          }
        }
      }
LAB_0c8bf946:
      pbVar33 = (byte *)unaff_r5[1];
      goto LAB_0c8bf94a;
    }
    pbVar6 = (byte *)FUN_0c14b6ec();
    if (unaff_r9 < pbVar6) {
LAB_0c8bf9b4:
      unaff_r10 = pbVar6;
      if (pbVar33 <= pbVar6) goto LAB_0c8bf946;
LAB_0c8bf9b8:
      if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c8bfcd2;
      goto LAB_0c8bf9c0;
    }
LAB_0c8bfc16:
    if (unaff_r9 != (byte *)0x0) goto LAB_0c8bf9b8;
    iVar5 = *unaff_r5;
    *unaff_r5 = 0;
    if (iVar5 == 0) {
      unaff_r5[1] = 0;
      iVar5 = 0;
    }
    else {
      FUN_0c688864(iVar5,unaff_r5[1] << 2);
      iVar5 = *unaff_r5;
      unaff_r5[1] = 0;
    }
    pbVar33 = (byte *)0x0;
LAB_0c8bf96a:
    iVar20 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar20;
  }
  else {
LAB_0c8bf94a:
    iVar5 = *unaff_r5;
    if (((uint)(pbVar33 + -1) & (uint)pbVar33) == 0) {
      unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbVar33 + -1));
      goto LAB_0c8bf96a;
    }
    if (unaff_r4 < pbVar33) goto LAB_0c8bf96a;
    iVar20 = ((int)unaff_r4 - (int)pbVar33 * ((uint)unaff_r4 / (uint)pbVar33)) * 4;
    *(int *)(unaff_r7 + 8) = iVar20;
  }
  puVar4 = *(undefined4 **)(iVar5 + iVar20);
  if (puVar4 == (undefined4 *)0x0) {
    iVar20 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *(int *)unaff_r6 = iVar20;
    *(int **)(iVar5 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*(int *)unaff_r6 != 0) {
      pbVar6 = *(byte **)(*(int *)unaff_r6 + 4);
      if (((uint)pbVar33 & (uint)(pbVar33 + -1)) == 0) {
        pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar33 + -1));
      }
      else if (pbVar33 <= pbVar6) {
        pbVar6 = pbVar6 + -((int)pbVar33 * ((uint)pbVar6 / (uint)pbVar33));
      }
      *(byte **)(*unaff_r5 + (int)pbVar6 * 4) = unaff_r6;
    }
  }
  else {
    *(undefined4 *)unaff_r6 = *puVar4;
    *puVar4 = unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c8bbc70();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c8bbc70();
  }
  uVar28 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar6 = unaff_r11 + 1;
    uVar32 = (uint)(*unaff_r11 >> 1);
    uVar26 = uVar32;
    pbVar33 = pbVar6;
    if (3 < uVar32) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar37 = uVar32;
    uVar26 = uVar32;
    pbVar33 = pbVar6;
    if (uVar32 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar32 = uVar32 ^ (uint)pbVar6[1] << 8;
  }
  else {
    uVar32 = *(uint *)(unaff_r11 + 4);
    pbVar6 = *(byte **)(unaff_r11 + 8);
    uVar26 = uVar32;
    pbVar33 = pbVar6;
    if (uVar32 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar6 = pbVar33 + (uVar26 - 4 & 0xfffffffc) + 4;
    pbVar35 = pbVar33;
    uVar32 = uVar26;
    do {
      pbVar2 = pbVar35 + 4;
      uVar32 = uVar32 * 0x5bd1e995 ^
               (*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar35 = pbVar2;
    } while (pbVar2 != pbVar6);
    uVar37 = uVar26 & 3;
    if ((uVar26 & 3) == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar37 == 3) {
      uVar32 = uVar32 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
    }
    else if (uVar37 != 1) goto LAB_0c8bf384;
  }
  uVar32 = (*pbVar6 ^ uVar32) * 0x5bd1e995;
LAB_0c8bf384:
  if (uVar28 != 0) {
    uVar32 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
    uVar37 = uVar28 - 1;
    uVar32 = uVar32 ^ uVar32 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar37 & uVar28;
    if ((uVar37 & uVar28) == 0) {
      uVar34 = uVar32 & uVar37;
    }
    else {
      uVar34 = uVar32;
      if (uVar28 <= uVar32) {
        uVar34 = uVar32 - uVar28 * (uVar32 / uVar28);
      }
    }
    piVar21 = *(int **)(*unaff_r5 + uVar34 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar18 = piVar21[1];
        if (uVar32 == uVar18) {
LAB_0c8bf3d6:
          uVar18 = (uint)*(byte *)(piVar21 + 2);
          unaff_r10 = (byte *)(piVar21 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (uVar26 == uVar18 >> 1) {
            if (uVar26 != 0) {
              pbVar35 = pbVar33 + -1;
              pbVar6 = unaff_r10;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar35 = pbVar35 + 1;
                if (*pbVar6 != *pbVar35) break;
                if (unaff_r10 + ((uVar18 >> 1) - (int)pbVar6) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (uVar28 <= uVar18) {
                if (uVar34 != uVar18 - uVar28 * (uVar18 / uVar28)) {
                  return;
                }
                piVar21 = (int *)*piVar21;
                if (piVar21 == (int *)0x0) {
                  return;
                }
                uVar18 = piVar21[1];
                if (uVar18 == uVar32) goto LAB_0c8bf3d6;
              }
              if (uVar18 != uVar34) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar18 = piVar21[1];
            } while (uVar32 != uVar18);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar34 != (uVar18 & uVar37)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar18 = piVar21[1];
          } while (uVar32 != uVar18);
          uVar18 = (uint)*(byte *)(piVar21 + 2);
          unaff_r10 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(unaff_r10 + 4) == uVar26) {
            uVar3 = *(undefined4 *)(unaff_r10 + 8);
            *(byte **)(unaff_r7 + 0xc) = pbVar33;
            iVar5 = FUN_0c130b48(uVar3,pbVar33,uVar26);
            pbVar33 = *(byte **)(unaff_r7 + 0xc);
            if (iVar5 == 0) {
FUN_0c8bf4e4:
              iVar5 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar5 == 0) {
                return;
              }
              *(byte **)(unaff_r7 + 0x10) = unaff_r10;
              *(int *)(unaff_r7 + 0x14) = iVar5;
              *(int **)(unaff_r7 + 0xc) = piVar21 + 6;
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
  unaff_r4 = *(byte **)(unaff_r7 + 0xc);
  pbVar33 = *(byte **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar5 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar5 + 8;
  unaff_r6 = unaff_r4;
  if (pbVar33 != (byte *)0x0) {
    if ((*(byte *)(iVar5 + 8) & 1) == 0) {
      uVar28 = (uint)(*(byte *)(iVar5 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = pbVar33;
          if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
            uVar32 = *(uint *)(unaff_r4 + 0x14);
            unaff_r10 = *(byte **)(unaff_r4 + 0x18);
          }
          else {
            uVar32 = (uint)(unaff_r4[0x10] >> 1);
            unaff_r10 = unaff_r4 + 0x11;
          }
          uVar26 = uVar28;
          if (uVar32 <= uVar28) {
            uVar26 = uVar32;
          }
          iVar20 = FUN_0c130b48(iVar5 + 9,unaff_r10,uVar26);
          if (iVar20 != 0) break;
          if (uVar28 < uVar32) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar20 = FUN_0c130b48(unaff_r10,iVar5 + 9,uVar26);
          if (iVar20 == 0) {
            if (uVar28 <= uVar32) goto LAB_0c8bf512;
            pbVar33 = *(byte **)(unaff_r4 + 4);
          }
          else {
            if (-1 < iVar20) goto LAB_0c8bf512;
            pbVar33 = *(byte **)(unaff_r4 + 4);
          }
          if (pbVar33 == (byte *)0x0) goto LAB_0c8bf5ec;
          unaff_r6 = unaff_r4 + 4;
        }
        if (-1 < iVar20) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        pbVar33 = *(byte **)unaff_r4;
        unaff_r6 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
    else {
      pbVar6 = *(byte **)(iVar5 + 0xc);
      uVar3 = *(undefined4 *)(iVar5 + 0x10);
LAB_0c8bf544:
      do {
        unaff_r4 = pbVar33;
        if ((int)((uint)unaff_r4[0x10] << 0x1f) < 0) {
          pbVar33 = *(byte **)(unaff_r4 + 0x14);
          pbVar35 = *(byte **)(unaff_r4 + 0x18);
        }
        else {
          pbVar33 = (byte *)(uint)(unaff_r4[0x10] >> 1);
          pbVar35 = unaff_r4 + 0x11;
        }
        unaff_r10 = pbVar33;
        if (pbVar6 <= pbVar33) {
          unaff_r10 = pbVar6;
        }
        iVar5 = FUN_0c130b48(uVar3,pbVar35,unaff_r10);
        if (iVar5 == 0) {
          if (pbVar33 <= pbVar6) goto LAB_0c8bf500;
        }
        else if (-1 < iVar5) {
LAB_0c8bf500:
          iVar5 = FUN_0c130b48(pbVar35,uVar3,unaff_r10);
          if (iVar5 == 0) {
            if (pbVar6 <= pbVar33) goto LAB_0c8bf512;
          }
          else if (-1 < iVar5) goto LAB_0c8bf512;
          if (*(byte **)(unaff_r4 + 4) == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar33 = *(byte **)(unaff_r4 + 4);
          unaff_r6 = unaff_r4 + 4;
          goto LAB_0c8bf544;
        }
        pbVar33 = *(byte **)unaff_r4;
        unaff_r6 = unaff_r4;
      } while (*(byte **)unaff_r4 != (byte *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*(int *)unaff_r6 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  unaff_r6 = unaff_r4 + 4;
LAB_0c8bf5f2:
  unaff_r5 = (int *)FUN_0c689664(0x1c);
  pbVar33 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar33 << 0x1f) < 0) {
    uVar28 = *(uint *)(pbVar33 + 4);
    unaff_r11 = *(byte **)(pbVar33 + 8);
    if (uVar28 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar28 << 1);
      iVar5 = (int)unaff_r5 + 0x11;
    }
    else {
      if (0xffffffef < uVar28) goto LAB_0c8bfcd2;
      uVar32 = uVar28 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar32;
      iVar5 = FUN_0c689664(uVar32);
      uVar32 = *(uint *)(unaff_r7 + 8);
      unaff_r5[6] = iVar5;
      unaff_r5[4] = uVar32 | 1;
      unaff_r5[5] = uVar28;
    }
    func_0x0c4c7d80(iVar5,unaff_r11,uVar28 + 1);
  }
  else {
    iVar5 = *(int *)(pbVar33 + 4);
    iVar20 = *(int *)(pbVar33 + 8);
    unaff_r5[4] = *(int *)pbVar33;
    unaff_r5[5] = iVar5;
    unaff_r5[6] = iVar20;
  }
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  iVar5 = *(int *)(unaff_r7 + 0x10);
  unaff_r5[2] = (int)unaff_r4;
  *(int **)unaff_r6 = unaff_r5;
  iVar20 = **(int **)(iVar5 + 0xc);
  if (iVar20 != 0) {
    *(int *)(iVar5 + 0xc) = iVar20;
    unaff_r5 = *(int **)unaff_r6;
  }
  iVar5 = *(int *)(unaff_r7 + 0x10);
  piVar21 = *(int **)(iVar5 + 0x10);
  bVar40 = piVar21 == unaff_r5;
  if (bVar40) {
    iVar5 = 1;
  }
  uVar17 = (undefined1)iVar5;
  if (!bVar40) {
    uVar17 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar17;
  if (!bVar40) {
    do {
      piVar15 = (int *)unaff_r5[2];
      if ((char)piVar15[3] != '\0') break;
      piVar19 = (int *)piVar15[2];
      piVar11 = (int *)*piVar19;
      if (piVar15 == piVar11) {
        piVar11 = (int *)piVar19[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar15 != unaff_r5) {
            piVar21 = (int *)piVar15[1];
            iVar5 = *piVar21;
            piVar15[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar15;
              piVar19 = (int *)piVar15[2];
            }
            piVar21[2] = (int)piVar19;
            piVar11 = (int *)*piVar19;
            if (piVar15 == piVar11) {
              *piVar19 = (int)piVar21;
            }
            if (piVar15 != piVar11) {
              piVar19[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar15;
            piVar15[2] = (int)piVar21;
            piVar19 = (int *)piVar21[2];
            piVar15 = piVar21;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar20 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar5 = *(int *)(iVar20 + 4);
          *piVar19 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar19;
          }
          piVar15 = (int *)piVar19[2];
          *(int **)(iVar20 + 8) = piVar15;
          piVar21 = (int *)*piVar15;
          if (piVar21 == piVar19) {
            *piVar15 = iVar20;
          }
          if (piVar21 != piVar19) {
            piVar15[1] = iVar20;
          }
          *(int **)(iVar20 + 4) = piVar19;
          piVar19[2] = iVar20;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar15 == unaff_r5) {
          iVar5 = unaff_r5[1];
          *piVar15 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar15;
            piVar19 = (int *)piVar15[2];
          }
          unaff_r5[2] = (int)piVar19;
          piVar21 = (int *)*piVar19;
          if (piVar15 == piVar21) {
            *piVar19 = (int)unaff_r5;
          }
          if (piVar15 != piVar21) {
            piVar19[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar15;
          piVar15[2] = (int)unaff_r5;
          piVar19 = (int *)unaff_r5[2];
          piVar15 = unaff_r5;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar21 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar5 = *piVar21;
        piVar19[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar19;
        }
        puVar4 = (undefined4 *)piVar19[2];
        piVar21[2] = (int)puVar4;
        piVar15 = (int *)*puVar4;
        if (piVar15 == piVar19) {
          *puVar4 = piVar21;
        }
        if (piVar15 != piVar19) {
          puVar4[1] = piVar21;
        }
        *piVar21 = (int)piVar19;
        piVar19[2] = (int)piVar21;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar21 == piVar19;
      *(undefined1 *)(piVar11 + 3) = 1;
      unaff_r5 = piVar19;
    } while (piVar21 != piVar19);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar5 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar5;
  if (iVar5 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppbVar16 = *ppbVar39;
  *ppbVar39 = *(byte **)ppbRam2013d350[(int)ppbVar23];
  *(byte ***)ppbRam2013d350[(int)ppbVar23] = ppbVar39;
  ppbVar39 = (byte **)*ppbVar16;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar39 = *ppbVar7;
  *ppbVar7 = *(byte **)ppbRam2013d350[(int)ppbVar16];
  ppbVar16 = (byte **)ppbRam2013d350[(int)ppbVar16];
  *ppbVar16 = (byte *)ppbVar7;
  ppbVar7 = (byte **)*ppbVar39;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar24 = *ppbVar39;
  *ppbVar39 = *(byte **)ppbRam2013d350[(int)ppbVar29];
  ppbVar16 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar29] = ppbVar39;
  ppbVar39 = (byte **)*ppbVar24;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar22 = *ppbVar23;
  *ppbVar23 = *(byte **)ppbRam2013d33c[(int)ppbVar8];
  *(byte ***)ppbRam2013d33c[(int)ppbVar8] = ppbVar23;
  ppbVar23 = (byte **)*ppbVar22;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar36 = *ppbVar22;
  *ppbVar22 = *(byte **)ppbRam2013d33c[(int)ppbVar23];
  *(byte ***)ppbRam2013d33c[(int)ppbVar23] = ppbVar22;
  ppbVar22 = (byte **)*ppbVar36;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar16 = *ppbVar27;
  *ppbVar27 = *(byte **)ppbRam2013d33c[(int)ppbVar23];
  *(byte ***)ppbRam2013d33c[(int)ppbVar23] = ppbVar27;
  ppbVar27 = (byte **)*ppbVar16;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar16 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013d328[(int)ppbVar7];
  *(byte ***)ppbRam2013d328[(int)ppbVar7] = ppbVar24;
  ppbVar24 = (byte **)*ppbVar16;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar24 = *ppbVar16;
  *ppbVar16 = *(byte **)ppbRam2013d328[uVar32];
  *(byte ***)ppbRam2013d328[uVar32] = ppbVar16;
  ppbVar16 = (byte **)*ppbVar24;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar16 = *ppbVar22;
  *ppbVar22 = *(byte **)ppbRam2013d328[(int)ppbVar24];
  *(byte ***)ppbRam2013d328[(int)ppbVar24] = ppbVar22;
  ppbVar22 = (byte **)*ppbVar16;
  goto joined_r0x0c8c07fe;
}


