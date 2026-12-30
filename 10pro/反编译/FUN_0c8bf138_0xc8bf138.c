// FUN_0c8bf138 @ 0xc8bf138  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf138(void)

{
  byte bVar1;
  undefined4 uVar2;
  byte **ppbVar3;
  byte **ppbVar4;
  undefined *puVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  byte **ppbVar11;
  undefined1 auVar12 [4];
  int extraout_r1;
  int iVar13;
  int iVar14;
  int *piVar15;
  byte **ppbVar16;
  undefined1 uVar17;
  uint uVar18;
  int *piVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  uint uVar22;
  int *piVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  int unaff_r4;
  byte *pbVar28;
  byte *pbVar29;
  uint uVar30;
  int *unaff_r5;
  byte **ppbVar31;
  byte **ppbVar32;
  int *unaff_r7;
  byte ***pppbVar33;
  byte ***pppbVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  byte *pbVar38;
  byte *unaff_r10;
  byte **ppbVar39;
  byte *unaff_r11;
  uint uVar40;
  byte ***pppbVar41;
  byte **ppbVar42;
  bool bVar43;
  char cVar44;
  float fVar45;
  float fVar46;
  float fVar47;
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
  
  iVar6 = *(int *)(unaff_r11 + 4);
  iVar13 = *(int *)(unaff_r11 + 8);
  unaff_r7[10] = *(int *)unaff_r11;
  unaff_r7[0xb] = iVar6;
  unaff_r7[0xc] = iVar13;
  unaff_r7[0xd] = unaff_r4;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    bVar1 = *(byte *)(unaff_r7 + 10);
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
    if ((bVar1 & 1) != 0) goto LAB_0c8bf172;
LAB_0c8bf7ec:
    uVar35 = (uint)(bVar1 >> 1);
    unaff_r7[5] = (int)unaff_r7 + 0x29;
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    bVar1 = *(byte *)(unaff_r7 + 10);
    unaff_r7[7] = unaff_r4;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    if ((bVar1 & 1) == 0) goto LAB_0c8bf7ec;
LAB_0c8bf172:
    uVar35 = unaff_r7[0xb];
    unaff_r7[5] = unaff_r7[0xc];
  }
  uVar18 = uVar35;
  if (uVar35 < 4) {
    pbVar28 = (byte *)unaff_r7[5];
    uVar30 = uVar35;
  }
  else {
    pbVar28 = (byte *)unaff_r7[5] + (uVar35 - 4 & 0xfffffffc) + 4;
    pbVar29 = (byte *)unaff_r7[5];
    do {
      pbVar7 = pbVar29 + 4;
      uVar18 = (*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar18 * 0x5bd1e995;
      pbVar29 = pbVar7;
    } while (pbVar7 != pbVar28);
    uVar30 = uVar35 & 3;
  }
  if (uVar30 == 2) {
LAB_0c8bf838:
    uVar18 = uVar18 ^ (uint)pbVar28[1] << 8;
LAB_0c8bf1c6:
    uVar18 = (*pbVar28 ^ uVar18) * 0x5bd1e995;
  }
  else {
    if (uVar30 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar28[2] << 0x10;
      goto LAB_0c8bf838;
    }
    if (uVar30 == 1) goto LAB_0c8bf1c6;
  }
  pbVar28 = (byte *)unaff_r5[1];
  uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
  pbVar29 = (byte *)(uVar18 ^ uVar18 >> 0xf);
  if (pbVar28 == (byte *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    pbVar7 = pbVar28 + -1;
    unaff_r7[1] = (uint)pbVar28 & (uint)pbVar7;
    if (((uint)pbVar28 & (uint)pbVar7) == 0) {
      unaff_r10 = (byte *)((uint)pbVar29 & (uint)pbVar7);
    }
    else {
      unaff_r10 = pbVar29;
      if (pbVar28 <= pbVar29) {
        unaff_r10 = pbVar29 + -((int)pbVar28 * ((uint)pbVar29 / (uint)pbVar28));
      }
    }
    piVar19 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
    unaff_r7[2] = (int)unaff_r10 << 2;
    if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
      unaff_r7[3] = (int)unaff_r5;
      do {
        pbVar20 = (byte *)piVar19[1];
        if (pbVar29 == pbVar20) {
LAB_0c8bf23c:
          uVar18 = (uint)*(byte *)(piVar19 + 2);
          piVar15 = piVar19 + 2;
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c8bf248;
LAB_0c8bf7a4:
          if (uVar35 == uVar18 >> 1) {
            if (uVar35 != 0) {
              pcVar9 = (char *)(unaff_r7[5] + -1);
              piVar8 = piVar15;
              while( true ) {
                piVar8 = (int *)((int)piVar8 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar8 != *pcVar9) break;
                if ((char *)((int)piVar15 + ((uVar18 >> 1) - (int)piVar8)) == (char *)0x0)
                goto LAB_0c8bf7d4;
              }
              goto LAB_0c8bf262;
            }
            goto LAB_0c8bf7d4;
          }
        }
        else {
          if (unaff_r7[1] != 0) {
            do {
              if (pbVar28 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)pbVar28 * ((uint)pbVar20 / (uint)pbVar28));
              }
              if ((unaff_r10 != pbVar20) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              goto LAB_0c8bf268;
              pbVar20 = (byte *)piVar19[1];
            } while (pbVar29 != pbVar20);
            goto LAB_0c8bf23c;
          }
          do {
            if ((unaff_r10 != (byte *)((uint)pbVar20 & (uint)pbVar7)) ||
               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8bf268;
            pbVar20 = (byte *)piVar19[1];
          } while (pbVar29 != pbVar20);
          uVar18 = (uint)*(byte *)(piVar19 + 2);
          piVar15 = piVar19 + 2;
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c8bf7a4;
LAB_0c8bf248:
          if ((piVar15[1] == uVar35) &&
             (iVar6 = FUN_0c130b48(piVar15[2],unaff_r7[5],uVar35), iVar6 == 0)) {
LAB_0c8bf7d4:
            unaff_r5 = (int *)unaff_r7[3];
            goto LAB_0c8bf300;
          }
        }
LAB_0c8bf262:
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
LAB_0c8bf268:
      unaff_r5 = (int *)unaff_r7[3];
    }
  }
  pbVar7 = (byte *)FUN_0c689664(0x20);
  if (pbVar7 + 8 != (byte *)0x0) {
    unaff_r10 = (byte *)unaff_r7[0xe];
    iVar36 = unaff_r7[0xf];
    *(int *)(pbVar7 + 0x14) = unaff_r7[0xd];
    *(byte **)(pbVar7 + 0x18) = unaff_r10;
    iVar6 = unaff_r7[10];
    iVar13 = unaff_r7[0xb];
    iVar14 = unaff_r7[0xc];
    *(int *)(pbVar7 + 0x1c) = iVar36;
    unaff_r7[10] = 0;
    *(int *)(pbVar7 + 8) = iVar6;
    *(int *)(pbVar7 + 0xc) = iVar13;
    *(int *)(pbVar7 + 0x10) = iVar14;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar36 == 0) {
      *(byte **)(pbVar7 + 0x14) = pbVar7 + 0x18;
    }
    else {
      *(byte **)(unaff_r10 + 8) = pbVar7 + 0x18;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar45 = (float)unaff_r5[4];
  fVar47 = (float)(unaff_r5[3] + 1);
  fVar46 = (float)pbVar28 * fVar45;
  *(byte **)(pbVar7 + 4) = pbVar29;
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
    if (pbVar28 == (byte *)0x0) {
      pbVar20 = (byte *)0x1;
      goto LAB_0c8bf850;
    }
    iVar6 = *unaff_r5;
    iVar13 = unaff_r7[2];
  }
  else {
    pbVar20 = (byte *)((int)pbVar28 * 2);
    if (pbVar28 < (byte *)0x3) {
      pbVar20 = pbVar20 + 1;
    }
    else if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
      pbVar20 = pbVar20 + 1;
    }
LAB_0c8bf850:
    fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
    pbVar38 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
    if (pbVar38 < pbVar20) {
      pbVar38 = pbVar20;
    }
    if (pbVar38 == (byte *)0x1) {
      pbVar28 = (byte *)unaff_r5[1];
      if ((byte *)0x1 < pbVar28) {
        pbVar38 = (byte *)0x2;
        goto LAB_0c8bf980;
      }
      puVar21 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r5;
      *unaff_r5 = (int)puVar21;
      if (iVar6 != 0) {
        pbVar38 = (byte *)0x2;
LAB_0c8bf898:
        FUN_0c688864(iVar6,unaff_r5[1] << 2);
        puVar21 = (undefined4 *)*unaff_r5;
        goto LAB_0c8bf8a2;
      }
      pbVar38 = (byte *)0x2;
      *puVar21 = 0;
      unaff_r5[1] = 2;
LAB_0c8bf8b4:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar21 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if ((int)pbVar38 * 4 == iVar6) break;
        puVar21 = (undefined4 *)*unaff_r5;
      }
      piVar19 = (int *)unaff_r5[2];
      if (piVar19 != (int *)0x0) {
        pbVar28 = pbVar38 + -1;
        pbVar20 = (byte *)piVar19[1];
        if (((uint)pbVar28 & (uint)pbVar38) == 0) {
LAB_0c8bfb98:
          *(int **)(*unaff_r5 + ((uint)pbVar20 & (uint)pbVar28) * 4) = unaff_r5 + 2;
          uVar35 = (uint)pbVar20 & (uint)pbVar28;
          piVar15 = (int *)*piVar19;
          while (piVar8 = piVar15, piVar8 != (int *)0x0) {
            uVar18 = piVar8[1] & (uint)pbVar28;
            if (uVar18 != uVar35) {
              if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar18 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar8;
                *piVar8 = **(int **)(*unaff_r5 + uVar18 * 4);
                **(undefined4 **)(*unaff_r5 + uVar18 * 4) = piVar8;
                uVar18 = uVar35;
                piVar8 = piVar19;
              }
            }
            uVar35 = uVar18;
            piVar19 = piVar8;
            piVar15 = (int *)*piVar8;
          }
        }
        else {
          if (pbVar38 <= pbVar20) {
            pbVar20 = pbVar20 + -((int)pbVar38 * ((uint)pbVar20 / (uint)pbVar38));
          }
          *(int **)(*unaff_r5 + (int)pbVar20 * 4) = unaff_r5 + 2;
          for (piVar15 = (int *)*piVar19; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            pbVar28 = (byte *)piVar15[1];
            if (pbVar38 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar38 * ((uint)pbVar28 / (uint)pbVar38));
            }
            if (pbVar28 != pbVar20) {
              if (*(int *)(*unaff_r5 + (int)pbVar28 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)pbVar28 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar15;
                *piVar15 = **(undefined4 **)(*unaff_r5 + (int)pbVar28 * 4);
                **(int **)(*unaff_r5 + (int)pbVar28 * 4) = (int)piVar15;
                pbVar28 = pbVar20;
                piVar15 = piVar19;
              }
            }
            piVar19 = piVar15;
            pbVar20 = pbVar28;
          }
        }
      }
      goto LAB_0c8bf946;
    }
    if (((uint)(pbVar38 + -1) & (uint)pbVar38) != 0) {
      pbVar38 = (byte *)FUN_0c14b6ec(pbVar38);
    }
    pbVar28 = (byte *)unaff_r5[1];
    if (pbVar28 < pbVar38) {
      if (pbVar38 < (byte *)0x40000000) {
        puVar21 = (undefined4 *)FUN_0c689664((int)pbVar38 << 2);
        iVar6 = *unaff_r5;
        *unaff_r5 = (int)puVar21;
        if (iVar6 != 0) goto LAB_0c8bf898;
LAB_0c8bf8a2:
        pbVar28 = (byte *)0x0;
        unaff_r5[1] = (int)pbVar38;
        *puVar21 = 0;
        if (pbVar38 != (byte *)0x1) {
          puVar21 = (undefined4 *)*unaff_r5;
          goto LAB_0c8bf8b4;
        }
        piVar19 = (int *)unaff_r5[2];
        if (piVar19 != (int *)0x0) {
          pbVar20 = (byte *)piVar19[1];
          goto LAB_0c8bfb98;
        }
        goto LAB_0c8bf946;
      }
LAB_0c8bfcd2:
      uVar2 = 0xc8bfcd7;
      heapcheck();
      iVar6 = iRam2013d368;
      uStack_4 = uVar2;
      pbStack_8 = unaff_r11;
      pbStack_c = unaff_r10;
      pbStack_1c = pbVar7;
      piStack_20 = unaff_r5;
      pbStack_24 = pbVar29;
      pppbVar41 = &ppbStack_188;
      pppbVar33 = &ppbStack_188;
      if (iRam2013d368 != 0) {
        iVar13 = 0;
        do {
          *(undefined4 *)(iRam2013d364 + iVar13 * 4) = 0;
          piVar19 = piRam2013d36c;
          iVar13 = iVar13 + 1;
        } while (iVar6 != iVar13);
        piRam2013d36c = (int *)0x0;
        uRam2013d370 = 0;
        if (piVar19 != (int *)0x0) {
          bVar1 = *(byte *)(piVar19 + 5);
          piVar15 = (int *)*piVar19;
          while( true ) {
            piVar8 = piVar15;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
              FUN_0c688864(piVar19,0x24);
            }
            else {
              FUN_0c688864(piVar19,0x24);
            }
            if (piVar8 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar8 + 5);
            piVar15 = (int *)*piVar8;
            piVar19 = piVar8;
          }
        }
      }
      ppbVar39 = ppbRam2013d354;
      ppbVar24 = (byte **)0x0;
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
          ppbRam2013d350[(int)ppbVar24] = (byte *)0x0;
          ppbVar26 = ppbRam2013d358;
          ppbVar24 = (byte **)((int)ppbVar24 + 1);
        } while (ppbVar39 != ppbVar24);
        ppbRam2013d358 = (byte **)0x0;
        uRam2013d35c = 0;
        if (ppbVar26 != (byte **)0x0) {
          ppbVar39 = &pbStack_b4;
          do {
            ppbVar31 = ppbVar26 + 2;
            ppbVar26[2] = ppbVar39[-7];
            ppbVar26[3] = ppbVar39[-6];
            ppbVar26[4] = ppbVar39[-5];
            ppbStack_174 = ppbVar39;
            FUN_0c15daf8(ppbVar26 + 5,ppbVar39 + -4);
            ppbVar3 = (byte **)*ppbVar31;
            *(byte *)(ppbVar26 + 8) = *(byte *)(ppbVar39 + -1);
            ppbVar24 = (byte **)*ppbVar26;
            ppbVar26[1] = (byte *)ppbVar3;
            if (ppbRam2013d354 == (byte **)0x0) {
              fVar45 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
              ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (ppbVar31 < (byte **)0x2) {
                ppbVar16 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d350 != (byte **)0x0) {
                  ppbVar31 = (byte **)0x2;
                  ppbVar3 = ppbRam2013d350;
                  ppbRam2013d350 = ppbVar16;
                  goto LAB_0c8c1dee;
                }
                ppbVar31 = (byte **)0x2;
                ppbRam2013d350 = ppbVar16;
                *ppbVar16 = (byte *)0x0;
                ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
                iVar6 = 4;
                do {
                  pbVar28 = (byte *)((int)ppbRam2013d350 + iVar6);
                  pbVar28[0] = 0;
                  ppbVar16 = ppbRam2013d358;
                  pbVar28[1] = 0;
                  pbVar28[2] = 0;
                  pbVar28[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar31 * 4 - iVar6 != 0);
                if (ppbRam2013d358 != (byte **)0x0) {
                  pbVar28 = (byte *)((int)ppbVar31 + -1);
                  ppbVar3 = (byte **)ppbRam2013d358[1];
                  if (((uint)pbVar28 & (uint)ppbVar31) != 0) {
                    if (ppbVar31 <= ppbVar3) {
                      ppbVar3 = (byte **)((int)ppbVar3 -
                                         (int)ppbVar31 * ((uint)ppbVar3 / (uint)ppbVar31));
                    }
                    ppbRam2013d350[(int)ppbVar3] = (byte *)0x2013d358;
                    ppbVar42 = (byte **)*ppbVar16;
joined_r0x0c8c1e48:
                    if (ppbVar42 != (byte **)0x0) {
                      do {
                        ppbVar25 = (byte **)ppbVar42[1];
                        if (ppbVar31 <= ppbVar25) {
                          ppbVar25 = (byte **)((int)ppbVar25 -
                                              (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31));
                        }
                        if (ppbVar25 != ppbVar3) {
                          if (ppbRam2013d350[(int)ppbVar25] != (byte *)0x0) goto code_r0x0c8c1e66;
                          ppbRam2013d350[(int)ppbVar25] = (byte *)ppbVar16;
                        }
                        ppbVar4 = (byte **)*ppbVar42;
                        ppbVar3 = ppbVar25;
                        ppbVar16 = ppbVar42;
                        ppbVar42 = ppbVar4;
                        if (ppbVar4 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c1ea6;
                  }
                  goto LAB_0c8c2460;
                }
              }
              else {
                if (ppbVar31 == (byte **)0x0) {
                  ppbVar31 = (byte **)0x1;
                }
                ppbVar3 = (byte **)((int)ppbVar31 + -1);
                if (((uint)ppbVar3 & (uint)ppbVar31) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                cVar44 = (byte **)0x3fffffff < ppbVar31;
                ppbVar42 = ppbRam2013d354;
                if ((bool)cVar44) goto LAB_0c8c2b72;
                ppbVar16 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
                bVar43 = ppbRam2013d350 != (byte **)0x0;
                ppbVar3 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar16;
                if (bVar43) {
LAB_0c8c1dee:
                  FUN_0c688864(ppbVar3,(int)ppbRam2013d354 << 2);
                }
                ppbRam2013d354 = ppbVar31;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar31 != (byte **)0x1) goto LAB_0c8c1e0a;
                if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
                pbVar28 = (byte *)0x0;
                ppbVar3 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
                ppbVar16 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar3 & (uint)pbVar28] = (byte *)0x2013d358;
                uVar35 = (uint)ppbVar3 & (uint)pbVar28;
                ppbVar3 = (byte **)*ppbVar16;
                while (ppbVar31 = ppbVar3, ppbVar31 != (byte **)0x0) {
                  uVar18 = (uint)ppbVar31[1] & (uint)pbVar28;
                  if (uVar18 != uVar35) {
                    if (ppbRam2013d350[uVar18] == (byte *)0x0) {
                      ppbRam2013d350[uVar18] = (byte *)ppbVar16;
                    }
                    else {
                      *ppbVar16 = *ppbVar31;
                      *ppbVar31 = *(byte **)ppbRam2013d350[uVar18];
                      *(byte ***)ppbRam2013d350[uVar18] = ppbVar31;
                      uVar18 = uVar35;
                      ppbVar31 = ppbVar16;
                    }
                  }
                  uVar35 = uVar18;
                  ppbVar16 = ppbVar31;
                  ppbVar3 = (byte **)*ppbVar31;
                }
              }
LAB_0c8c1ea6:
              pbVar28 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar3 = (byte **)ppbVar26[1];
              ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar28);
LAB_0c8c1eb6:
              ppbVar4 = ppbRam2013d354;
              ppbVar42 = ppbRam2013d350;
              if (ppbVar16 == (byte **)0x0) goto LAB_0c8c1fd2;
              if (ppbRam2013d354 <= ppbVar3) {
                ppbVar3 = (byte **)((int)ppbVar3 -
                                   (int)ppbRam2013d354 * ((uint)ppbVar3 / (uint)ppbRam2013d354));
              }
              pbVar29 = ppbRam2013d350[(int)ppbVar3];
              if (pbVar29 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
              ppbVar25 = *(byte ***)pbVar29;
              *ppbVar26 = (byte *)ppbVar25;
              *(byte ***)pbVar29 = ppbVar26;
            }
            else {
              pbVar28 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar28);
              if (ppbVar16 == (byte **)0x0) {
                ppbStack_178 = (byte **)((uint)ppbVar3 & (uint)pbVar28);
LAB_0c8bfe52:
                pbVar29 = ppbRam2013d350[(int)ppbStack_178];
                if (pbVar29 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                piVar19 = *(int **)pbVar29;
                if (piVar19 == (int *)0x0) goto LAB_0c8c21f0;
                if (ppbVar16 == (byte **)0x0) {
                  do {
                    while (ppbVar42 = ppbStack_178, ppbVar3 != (byte **)piVar19[1]) {
                      if ((ppbStack_178 != (byte **)((uint)pbVar28 & (uint)piVar19[1])) ||
                         (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c1f02;
                    }
                    ppbVar25 = (byte **)piVar19[2];
                    if (ppbVar25 == (byte **)*ppbVar31) goto LAB_0c8bfeda;
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar25 = (byte **)piVar19[1];
                    ppbVar42 = ppbVar16;
                    if (ppbVar3 == ppbVar25) {
                      ppbVar25 = (byte **)*ppbVar31;
                      if (ppbVar25 == (byte **)piVar19[2]) goto LAB_0c8bfeda;
                    }
                    else {
                      if (ppbRam2013d354 <= ppbVar25) {
                        ppbVar25 = (byte **)((int)ppbVar25 -
                                            (int)ppbRam2013d354 *
                                            ((uint)ppbVar25 / (uint)ppbRam2013d354));
                      }
                      if (ppbStack_178 != ppbVar25) break;
                    }
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
LAB_0c8c1f02:
                ppbStack_178 = ppbVar42;
                fVar46 = (float)(uRam2013d35c + 1);
                fVar45 = (float)ppbRam2013d354 * fRam2013d360;
                if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
                goto LAB_0c8c1f2c;
                ppbVar16 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar28);
                goto LAB_0c8c1eb6;
              }
              ppbStack_178 = ppbVar3;
              if (ppbVar3 < ppbRam2013d354) goto LAB_0c8bfe52;
              ppbStack_178 = (byte **)((int)ppbVar3 -
                                      (int)ppbRam2013d354 * ((uint)ppbVar3 / (uint)ppbRam2013d354));
              pbVar29 = ppbRam2013d350[(int)ppbStack_178];
              if (pbVar29 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
              fVar46 = (float)(uRam2013d35c + 1);
              fVar45 = (float)ppbRam2013d354 * fRam2013d360;
              if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45)))
              goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
              ppbVar42 = (byte **)((int)ppbRam2013d354 * 2);
              if (ppbRam2013d354 < (byte **)0x3) {
                fVar45 = (float)FPRoundInt(fVar46 / fRam2013d360,0x20,1,0);
                ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                if (ppbVar31 < (byte **)((int)ppbVar42 + 1)) {
                  ppbVar31 = (byte **)((int)ppbVar42 + 1);
                }
                ppbVar3 = (byte **)((int)ppbVar31 + -1);
                if (((uint)ppbVar3 & (uint)ppbVar31) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
LAB_0c8c1f60:
                if (ppbRam2013d354 < ppbVar31) goto LAB_0c8c1dd4;
                if (ppbVar31 < ppbRam2013d354) goto LAB_0c8c1f68;
                goto LAB_0c8c1ea6;
              }
              fVar45 = (float)FPRoundInt(fVar46 / fRam2013d360,0x20,1,0);
              ppbVar3 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (ppbVar16 != (byte **)0x0) {
                ppbVar42 = (byte **)((int)ppbVar42 + 1);
              }
              ppbVar31 = ppbVar42;
              if (ppbVar42 < ppbVar3) {
                ppbVar31 = ppbVar3;
              }
              if (ppbVar31 != (byte **)0x1) {
                ppbVar3 = (byte **)((int)ppbVar31 + -1);
                if (((uint)ppbVar3 & (uint)ppbVar31) != 0) goto LAB_0c8c228e;
                goto LAB_0c8c1f60;
              }
              ppbVar31 = (byte **)0x2;
LAB_0c8c1f68:
              ppbVar42 = ppbRam2013d354;
              fVar45 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
              ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (((byte **)0x2 < ppbRam2013d354) &&
                 (ppbVar3 = (byte **)((int)ppbRam2013d354 + -1),
                 ((uint)ppbVar3 & (uint)ppbRam2013d354) == 0)) {
                if ((byte **)0x1 < ppbVar25) {
                  ppbVar3 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar25 + -1)));
                  ppbVar25 = (byte **)(1 << ((uint)ppbVar3 & 0xff));
                  if (ppbVar31 < ppbVar25) goto LAB_0c8c2300;
                  goto LAB_0c8c2306;
                }
                ppbVar3 = ppbVar25;
                if (ppbVar25 <= ppbVar31) goto LAB_0c8c1f9e;
                ppbVar31 = (byte **)0x1;
LAB_0c8c230e:
                ppbVar3 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                ppbVar16 = ppbRam2013d350;
                bVar43 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar3;
                if (bVar43) {
                  FUN_0c688864(ppbVar16,(int)ppbRam2013d354 << 2);
                }
                pbVar28 = (byte *)0x0;
                ppbRam2013d354 = ppbVar31;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar31 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar16 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                    ppbVar3 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar16 & (uint)pbVar28] = (byte *)0x2013d358;
                    uVar35 = (uint)ppbVar16 & (uint)pbVar28;
                    ppbVar16 = (byte **)*ppbVar3;
                    while (ppbVar31 = ppbVar16, ppbVar31 != (byte **)0x0) {
                      uVar18 = (uint)ppbVar31[1] & (uint)pbVar28;
                      if (uVar18 != uVar35) {
                        if (ppbRam2013d350[uVar18] == (byte *)0x0) {
                          ppbRam2013d350[uVar18] = (byte *)ppbVar3;
                        }
                        else {
                          *ppbVar3 = *ppbVar31;
                          *ppbVar31 = *(byte **)ppbRam2013d350[uVar18];
                          *(byte ***)ppbRam2013d350[uVar18] = ppbVar31;
                          uVar18 = uVar35;
                          ppbVar31 = ppbVar3;
                        }
                      }
                      uVar35 = uVar18;
                      ppbVar3 = ppbVar31;
                      ppbVar16 = (byte **)*ppbVar31;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    pbVar28 = (byte *)((int)ppbRam2013d350 + iVar6);
                    pbVar28[0] = 0;
                    ppbVar3 = ppbRam2013d358;
                    pbVar28[1] = 0;
                    pbVar28[2] = 0;
                    pbVar28[3] = 0;
                    iVar6 = iVar6 + 4;
                  } while ((int)ppbVar31 * 4 != iVar6);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    pbVar28 = (byte *)((int)ppbVar31 + -1);
                    ppbVar16 = (byte **)ppbRam2013d358[1];
                    if (((uint)pbVar28 & (uint)ppbVar31) == 0) goto LAB_0c8c2a78;
                    if (ppbVar31 <= ppbVar16) {
                      ppbVar16 = (byte **)((int)ppbVar16 -
                                          (int)ppbVar31 * ((uint)ppbVar16 / (uint)ppbVar31));
                    }
                    ppbRam2013d350[(int)ppbVar16] = (byte *)0x2013d358;
LAB_0c8c237c:
                    ppbVar25 = ppbVar3;
                    ppbVar42 = ppbVar16;
                    ppbVar3 = (byte **)*ppbVar25;
                    if (ppbVar3 != (byte **)0x0) {
                      while( true ) {
                        ppbVar16 = (byte **)ppbVar3[1];
                        if (ppbVar31 <= ppbVar16) {
                          ppbVar16 = (byte **)((int)ppbVar16 -
                                              (int)ppbVar31 * ((uint)ppbVar16 / (uint)ppbVar31));
                        }
                        if (ppbVar16 == ppbVar42) goto LAB_0c8c237c;
                        if (ppbRam2013d350[(int)ppbVar16] == (byte *)0x0) break;
                        *ppbVar25 = *ppbVar3;
                        *ppbVar3 = *(byte **)ppbRam2013d350[(int)ppbVar16];
                        *(byte ***)ppbRam2013d350[(int)ppbVar16] = ppbVar3;
                        ppbVar3 = (byte **)*ppbVar25;
                        if (ppbVar3 == (byte **)0x0) goto LAB_0c8c1ea6;
                      }
                      ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar25;
                      goto LAB_0c8c237c;
                    }
                  }
                }
                goto LAB_0c8c1ea6;
              }
              ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar25);
              if (ppbVar31 < ppbVar25) {
LAB_0c8c2300:
                ppbVar31 = ppbVar25;
                if (ppbVar42 <= ppbVar25) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                cVar44 = (byte **)0x3fffffff < ppbVar31;
                if (!(bool)cVar44) goto LAB_0c8c230e;
                goto LAB_0c8c2b72;
              }
LAB_0c8c1f9e:
              ppbVar25 = ppbRam2013d350;
              if (ppbVar31 != (byte **)0x0) goto LAB_0c8c2306;
              if (ppbRam2013d350 == (byte **)0x0) {
                ppbVar42 = (byte **)0x0;
                ppbRam2013d350 = ppbVar31;
              }
              else {
                ppbRam2013d350 = ppbVar31;
                FUN_0c688864(ppbVar25,(int)ppbRam2013d354 << 2);
                ppbVar42 = ppbRam2013d350;
              }
              pbVar28 = (byte *)0xffffffff;
              ppbVar3 = (byte **)ppbVar26[1];
              ppbVar4 = (byte **)0x0;
              ppbRam2013d354 = ppbVar31;
LAB_0c8c1fd2:
              ppbVar3 = (byte **)((uint)ppbVar3 & (uint)pbVar28);
              pbVar29 = ppbVar42[(int)ppbVar3];
              ppbVar16 = (byte **)0x0;
              if (pbVar29 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
              *ppbVar26 = (byte *)ppbRam2013d358;
              ppbRam2013d358 = ppbVar26;
              ppbRam2013d350[(int)ppbVar3] = (byte *)0x2013d358;
              ppbVar3 = ppbRam2013d350;
              ppbVar25 = ppbVar16;
              if (*ppbVar26 != (byte *)0x0) {
                ppbVar31 = *(byte ***)(*ppbVar26 + 4);
                if (ppbVar16 == (byte **)0x0) {
                  ppbVar31 = (byte **)((uint)ppbVar31 & (uint)pbVar28);
                }
                else if (ppbVar4 <= ppbVar31) {
                  ppbVar31 = (byte **)((int)ppbVar31 -
                                      (int)ppbVar4 * ((uint)ppbVar31 / (uint)ppbVar4));
                }
                ppbRam2013d350[(int)ppbVar31] = (byte *)ppbVar26;
                ppbVar25 = ppbVar3;
              }
            }
            uRam2013d35c = uRam2013d35c + 1;
            ppbVar42 = ppbStack_178;
LAB_0c8bfeda:
            ppbStack_178 = ppbVar42;
            if (ppbVar24 == (byte **)0x0) goto LAB_0c8bff26;
            ppbVar39 = ppbVar39 + 7;
            ppbVar16 = ppbVar25;
            ppbVar26 = ppbVar24;
          } while (ppbVar39 != &pbStack_c);
          bVar1 = *(byte *)(ppbVar24 + 5);
          ppbVar16 = (byte **)*ppbVar24;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar24[7],(uint)ppbVar24[5] & 0xfffffffe);
              FUN_0c688864(ppbVar24,0x24);
            }
            else {
              FUN_0c688864(ppbVar24,0x24);
            }
            if (ppbVar16 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar16 + 5);
            ppbVar24 = ppbVar16;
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
          ppbVar39 = ppbRam2013d340;
          ppbVar26 = (byte **)0x0;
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
          ppbVar24 = ppbStack_174;
          if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
            ppbStack_178 = ppbVar24;
            ppbVar3 = (byte **)((int)ppbStack_178 + 1);
            do {
              ppbVar39 = ppbRam2013d340;
              if ((int)((uint)*(byte *)((int)ppbVar3 + -1) << 0x1f) < 0) {
                uVar35 = *(uint *)((int)ppbVar3 + 3);
                ppbVar16 = *(byte ***)((int)ppbVar3 + 7);
              }
              else {
                uVar35 = (uint)(*(byte *)ppbStack_178 >> 1);
                ppbVar16 = ppbVar3;
              }
              uVar18 = uVar35;
              uVar30 = uVar35;
              ppbVar24 = ppbVar16;
              if (3 < uVar35) {
                ppbVar24 = (byte **)((uVar35 - 4 & 0xfffffffc) + 4 + (int)ppbVar16);
                ppbVar26 = ppbVar16;
                do {
                  ppbVar31 = ppbVar26 + 1;
                  uVar30 = uVar30 * 0x5bd1e995 ^
                           ((int)*ppbVar26 * 0x5bd1e995 ^
                           (uint)((int)*ppbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                  ppbVar26 = ppbVar31;
                } while (ppbVar31 != ppbVar24);
                uVar18 = uVar35 & 3;
              }
              if (uVar18 == 2) {
LAB_0c8c0bba:
                uVar30 = uVar30 ^ (uint)*(byte *)((int)ppbVar24 + 1) << 8;
LAB_0c8c0438:
                uVar30 = (*(byte *)ppbVar24 ^ uVar30) * 0x5bd1e995;
              }
              else {
                if (uVar18 == 3) {
                  uVar30 = uVar30 ^ (uint)*(byte *)((int)ppbVar24 + 2) << 0x10;
                  goto LAB_0c8c0bba;
                }
                if (uVar18 == 1) goto LAB_0c8c0438;
              }
              uVar18 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
              ppbVar42 = (byte **)(uVar18 ^ uVar18 >> 0xf);
              if (ppbRam2013d340 == (byte **)0x0) {
                ppbStack_174 = ppbRam2013d340;
              }
              else {
                ppbVar24 = (byte **)((int)ppbRam2013d340 + -1);
                ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar24);
                if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar24) == (byte **)0x0) {
                  ppbVar26 = (byte **)((uint)ppbVar42 & (uint)ppbVar24);
                }
                else {
                  ppbVar26 = ppbVar42;
                  if (ppbRam2013d340 <= ppbVar42) {
                    ppbVar26 = (byte **)((int)ppbVar42 -
                                        (int)ppbRam2013d340 *
                                        ((uint)ppbVar42 / (uint)ppbRam2013d340));
                  }
                }
                ppbStack_174 = (byte **)((int)ppbVar26 << 2);
                if ((ppbRam2013d33c[(int)ppbVar26] != (byte *)0x0) &&
                   (piVar19 = *(int **)ppbRam2013d33c[(int)ppbVar26], piVar19 != (int *)0x0)) {
                  ppbStack_188 = ppbVar24;
                  ppbStack_184 = ppbVar3;
                  ppbStack_180 = ppbVar16;
                  do {
                    ppbVar16 = (byte **)piVar19[1];
                    if (ppbVar42 != ppbVar16) {
                      ppbVar3 = ppbStack_184;
                      if (ppbStack_17c == (byte **)0x0) {
                        do {
                          if ((ppbVar26 != (byte **)((uint)ppbVar16 & (uint)ppbStack_188)) ||
                             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar16 = (byte **)piVar19[1];
                        } while (ppbVar42 != ppbVar16);
                      }
                      else {
                        do {
                          if (ppbVar39 <= ppbVar16) {
                            ppbVar16 = (byte **)((int)ppbVar16 -
                                                (int)ppbVar39 * ((uint)ppbVar16 / (uint)ppbVar39));
                          }
                          if ((ppbVar26 != ppbVar16) ||
                             (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar16 = (byte **)piVar19[1];
                        } while (ppbVar42 != ppbVar16);
                      }
                    }
                    bVar1 = *(byte *)(piVar19 + 2);
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      if ((piVar19[3] == uVar35) &&
                         (iVar6 = FUN_0c130b48(piVar19[4],ppbStack_180,uVar35),
                         ppbVar3 = ppbStack_184, iVar6 == 0)) goto LAB_0c8c0566;
                    }
                    else if (uVar35 == bVar1 >> 1) {
                      ppbVar3 = ppbStack_184;
                      if (uVar35 == 0) goto LAB_0c8c0566;
                      pbVar29 = (byte *)((int)ppbStack_180 + -1);
                      pbVar28 = (byte *)(piVar19 + 2);
                      while( true ) {
                        pbVar28 = pbVar28 + 1;
                        pbVar29 = pbVar29 + 1;
                        if (*pbVar28 != *pbVar29) break;
                        if ((byte *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar28)) ==
                            (byte *)0x0) goto LAB_0c8c0566;
                      }
                    }
                    piVar19 = (int *)*piVar19;
                    ppbVar3 = ppbStack_184;
                  } while (piVar19 != (int *)0x0);
                }
              }
LAB_0c8c04d8:
              ppbStack_17c = ppbVar3;
              ppbVar26 = (byte **)FUN_0c689664(0x1c);
              ppbVar24 = ppbVar26 + 2;
              if (ppbVar24 != (byte **)0x0) {
                ppbVar16 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
                if ((int)ppbVar16 < 0) {
                  pbVar28 = *(byte **)((int)ppbStack_17c + 3);
                  ppbVar31 = *(byte ***)((int)ppbStack_17c + 7);
                  if (pbVar28 < (byte *)0xb) {
                    *(byte *)(ppbVar26 + 2) = (byte)((int)pbVar28 << 1);
                    pbVar29 = (byte *)((int)ppbVar26 + 9);
                  }
                  else {
                    cVar44 = (byte *)0xffffffee < pbVar28;
                    ppbStack_184 = ppbStack_17c;
                    ppbVar3 = ppbStack_17c;
                    ppbStack_180 = ppbVar31;
                    if ((byte *)0xffffffef < pbVar28) goto LAB_0c8c2b72;
                    ppbStack_17c = (byte **)((uint)(pbVar28 + 0x10) & 0xfffffff0);
                    pbVar29 = (byte *)FUN_0c689664(ppbStack_17c);
                    ppbVar26[4] = pbVar29;
                    ppbVar26[2] = (byte *)((uint)ppbStack_17c | 1);
                    ppbVar26[3] = pbVar28;
                    ppbVar31 = ppbStack_180;
                    ppbStack_17c = ppbStack_184;
                  }
                  func_0x0c4c7d80(pbVar29,ppbVar31,pbVar28 + 1);
                }
                else {
                  pbVar28 = *(byte **)((int)ppbStack_17c + 3);
                  pbVar29 = *(byte **)((int)ppbStack_17c + 7);
                  *ppbVar24 = *(byte **)((int)ppbStack_17c + -1);
                  ppbVar26[3] = pbVar28;
                  ppbVar26[4] = pbVar29;
                }
                pbVar28 = *(byte **)((int)ppbStack_17c + 0xf);
                ppbVar26[5] = *(byte **)((int)ppbStack_17c + 0xb);
                ppbVar26[6] = pbVar28;
              }
              fVar45 = fRam2013d34c;
              fVar47 = (float)(uRam2013d348 + 1);
              fVar46 = (float)ppbVar39 * fRam2013d34c;
              ppbVar26[1] = (byte *)ppbVar42;
              *ppbVar26 = (byte *)0x0;
              ppbVar3 = ppbStack_17c;
              if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
                ppbVar16 = ppbRam2013d33c;
                if (ppbVar39 == (byte **)0x0) {
                  ppbVar16 = (byte **)0x1;
                  goto LAB_0c8c0d5e;
                }
LAB_0c8c0548:
                puVar10 = *(uint **)((int)ppbVar16 + (int)ppbStack_174);
                if (puVar10 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                *ppbVar26 = (byte *)*puVar10;
                *puVar10 = (uint)ppbVar26;
              }
              else {
                ppbVar16 = (byte **)((int)ppbVar39 * 2);
                if (ppbVar39 < (byte **)0x3) {
                  ppbVar16 = (byte **)((int)ppbVar16 + 1);
                }
                else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
                  ppbVar16 = (byte **)((int)ppbVar16 + 1);
                }
LAB_0c8c0d5e:
                fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
                ppbVar24 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                if (ppbVar24 < ppbVar16) {
                  ppbVar24 = ppbVar16;
                }
                if (ppbVar24 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013d340) {
                    ppbVar24 = (byte **)0x2;
                    ppbVar16 = (byte **)0x1;
                    goto LAB_0c8c10c8;
                  }
                  ppbStack_174 = ppbStack_17c;
                  ppbVar16 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar24 = (byte **)0x2;
                    ppbVar39 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar16;
                    goto LAB_0c8c0dac;
                  }
                  ppbVar24 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar16;
                  *ppbVar16 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
                  iVar6 = 4;
                  do {
                    pbVar28 = (byte *)((int)ppbRam2013d33c + iVar6);
                    pbVar28[0] = 0;
                    ppbVar16 = ppbRam2013d344;
                    pbVar28[1] = 0;
                    pbVar28[2] = 0;
                    pbVar28[3] = 0;
                    iVar6 = iVar6 + 4;
                  } while (iVar6 != (int)ppbVar24 * 4);
                  ppbVar3 = ppbStack_174;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar28 = (byte *)((int)ppbVar24 + -1);
                    ppbVar39 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar28 & (uint)ppbVar24) != 0) {
                      if (ppbVar24 <= ppbVar39) {
                        ppbVar39 = (byte **)((int)ppbVar39 -
                                            (int)ppbVar24 * ((uint)ppbVar39 / (uint)ppbVar24));
                      }
                      ppbRam2013d33c[(int)ppbVar39] = (byte *)0x2013d344;
                      ppbVar31 = (byte **)*ppbVar16;
joined_r0x0c8c0e0c:
                      if (ppbVar31 != (byte **)0x0) {
                        do {
                          ppbVar25 = (byte **)ppbVar31[1];
                          if (ppbVar24 <= ppbVar25) {
                            ppbVar25 = (byte **)((int)ppbVar25 -
                                                (int)ppbVar24 * ((uint)ppbVar25 / (uint)ppbVar24));
                          }
                          if (ppbVar25 != ppbVar39) {
                            if (ppbRam2013d33c[(int)ppbVar25] != (byte *)0x0) goto code_r0x0c8c0e1e;
                            ppbRam2013d33c[(int)ppbVar25] = (byte *)ppbVar16;
                          }
                          ppbVar4 = (byte **)*ppbVar31;
                          ppbVar16 = ppbVar31;
                          ppbVar31 = ppbVar4;
                          ppbVar39 = ppbVar25;
                          if (ppbVar4 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0e5e;
                    }
LAB_0c8c1742:
                    ppbVar16 = ppbRam2013d344;
                    ppbRam2013d33c[(uint)ppbVar39 & (uint)pbVar28] = (byte *)0x2013d344;
                    uVar35 = (uint)ppbVar39 & (uint)pbVar28;
                    ppbVar39 = (byte **)*ppbVar16;
                    while (ppbVar24 = ppbVar39, ppbVar3 = ppbStack_174, ppbVar24 != (byte **)0x0) {
                      uVar18 = (uint)ppbVar24[1] & (uint)pbVar28;
                      if (uVar18 != uVar35) {
                        if (ppbRam2013d33c[uVar18] == (byte *)0x0) {
                          ppbRam2013d33c[uVar18] = (byte *)ppbVar16;
                        }
                        else {
                          *ppbVar16 = *ppbVar24;
                          *ppbVar24 = *(byte **)ppbRam2013d33c[uVar18];
                          *(byte ***)ppbRam2013d33c[uVar18] = ppbVar24;
                          ppbVar24 = ppbVar16;
                          uVar18 = uVar35;
                        }
                      }
                      uVar35 = uVar18;
                      ppbVar16 = ppbVar24;
                      ppbVar39 = (byte **)*ppbVar24;
                    }
                  }
                }
                else {
                  ppbVar16 = (byte **)((int)ppbVar24 + -1);
                  if (((uint)ppbVar16 & (uint)ppbVar24) != 0) {
                    ppbStack_174 = ppbStack_17c;
                    ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
                    ppbVar3 = ppbStack_174;
                  }
                  if (ppbRam2013d340 < ppbVar24) {
                    cVar44 = (byte **)0x3fffffff < ppbVar24;
                    ppbStack_174 = ppbVar3;
                    if ((bool)cVar44) goto LAB_0c8c2b72;
                    ppbVar16 = (byte **)FUN_0c689664((int)ppbVar24 << 2);
                    bVar43 = ppbRam2013d33c != (byte **)0x0;
                    ppbVar39 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar16;
                    if (bVar43) {
LAB_0c8c0dac:
                      FUN_0c688864(ppbVar39,(int)ppbRam2013d340 << 2);
                    }
                    pbVar28 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar24;
                    *ppbRam2013d33c = (byte *)0x0;
                    if (ppbVar24 != (byte **)0x1) goto LAB_0c8c0dcc;
                    ppbVar3 = ppbStack_174;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar39 = (byte **)ppbRam2013d344[1];
                      goto LAB_0c8c1742;
                    }
                  }
                  else {
LAB_0c8c10c8:
                    ppbVar39 = ppbRam2013d340;
                    if (ppbVar24 < ppbRam2013d340) {
                      fVar45 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                      ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                      ppbVar31 = ppbVar24;
                      if ((ppbRam2013d340 < (byte **)0x3) ||
                         (ppbVar16 = (byte **)((int)ppbRam2013d340 + -1),
                         ((uint)ppbVar16 & (uint)ppbRam2013d340) != 0)) {
                        ppbStack_174 = ppbVar3;
                        ppbVar25 = (byte **)FUN_0c14b6ec();
                        ppbVar3 = ppbStack_174;
                        if (ppbVar24 < ppbVar25) {
LAB_0c8c11fa:
                          ppbVar31 = ppbVar25;
                          if (ppbVar39 <= ppbVar25) goto LAB_0c8c0e5e;
                        }
                        else {
LAB_0c8c19ba:
                          ppbVar39 = ppbRam2013d33c;
                          if (ppbVar24 == (byte **)0x0) {
                            if (ppbRam2013d33c == (byte **)0x0) {
                              ppbVar16 = (byte **)0x0;
                              ppbRam2013d33c = ppbVar24;
                            }
                            else {
                              ppbRam2013d33c = ppbVar24;
                              ppbStack_174 = ppbVar3;
                              FUN_0c688864(ppbVar39,(int)ppbRam2013d340 << 2);
                              ppbVar16 = ppbRam2013d33c;
                              ppbVar3 = ppbStack_174;
                            }
                            ppbStack_174 = (byte **)((int)ppbVar42 << 2);
                            ppbVar39 = (byte **)0x0;
                            ppbRam2013d340 = ppbVar24;
                            goto LAB_0c8c0548;
                          }
                        }
LAB_0c8c1112:
                        cVar44 = (byte **)0x3fffffff < ppbVar31;
                        if ((bool)cVar44) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar25) {
                          ppbVar16 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar25 + -1)));
                          ppbVar25 = (byte **)(1 << ((uint)ppbVar16 & 0xff));
                          if (ppbVar24 < ppbVar25) goto LAB_0c8c11fa;
                          goto LAB_0c8c1112;
                        }
                        if (ppbVar25 <= ppbVar24) goto LAB_0c8c19ba;
                        ppbVar31 = (byte **)0x1;
                      }
                      ppbStack_174 = ppbVar3;
                      ppbVar39 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                      ppbVar16 = ppbRam2013d33c;
                      bVar43 = ppbRam2013d33c != (byte **)0x0;
                      ppbRam2013d33c = ppbVar39;
                      if (bVar43) {
                        FUN_0c688864(ppbVar16,(int)ppbRam2013d340 << 2);
                      }
                      pbVar28 = (byte *)0x0;
                      ppbRam2013d340 = ppbVar31;
                      *ppbRam2013d33c = (byte *)0x0;
                      ppbVar3 = ppbStack_174;
                      if (ppbVar31 == (byte **)0x1) {
                        if (ppbRam2013d344 != (byte **)0x0) {
                          ppbVar16 = (byte **)ppbRam2013d344[1];
                          goto LAB_0c8c2892;
                        }
                      }
                      else {
                        iVar6 = 4;
                        do {
                          pbVar28 = (byte *)((int)ppbRam2013d33c + iVar6);
                          pbVar28[0] = 0;
                          ppbVar39 = ppbRam2013d344;
                          pbVar28[1] = 0;
                          pbVar28[2] = 0;
                          pbVar28[3] = 0;
                          iVar6 = iVar6 + 4;
                        } while ((int)ppbVar31 * 4 != iVar6);
                        if (ppbRam2013d344 != (byte **)0x0) {
                          pbVar28 = (byte *)((int)ppbVar31 + -1);
                          ppbVar16 = (byte **)ppbRam2013d344[1];
                          if (((uint)pbVar28 & (uint)ppbVar31) != 0) {
                            if (ppbVar31 <= ppbVar16) {
                              ppbVar16 = (byte **)((int)ppbVar16 -
                                                  (int)ppbVar31 * ((uint)ppbVar16 / (uint)ppbVar31))
                              ;
                            }
                            ppbRam2013d33c[(int)ppbVar16] = (byte *)0x2013d344;
                            ppbVar24 = (byte **)*ppbVar39;
joined_r0x0c8c119a:
                            if (ppbVar24 != (byte **)0x0) {
                              do {
                                ppbVar25 = (byte **)ppbVar24[1];
                                if (ppbVar31 <= ppbVar25) {
                                  ppbVar25 = (byte **)((int)ppbVar25 -
                                                      (int)ppbVar31 *
                                                      ((uint)ppbVar25 / (uint)ppbVar31));
                                }
                                if (ppbVar25 != ppbVar16) {
                                  if (ppbRam2013d33c[(int)ppbVar25] != (byte *)0x0)
                                  goto code_r0x0c8c11ac;
                                  ppbRam2013d33c[(int)ppbVar25] = (byte *)ppbVar39;
                                }
                                ppbVar4 = (byte **)*ppbVar24;
                                ppbVar39 = ppbVar24;
                                ppbVar24 = ppbVar4;
                                ppbVar16 = ppbVar25;
                                if (ppbVar4 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c8c0e5e;
                          }
LAB_0c8c2892:
                          ppbVar39 = ppbRam2013d344;
                          ppbRam2013d33c[(uint)ppbVar16 & (uint)pbVar28] = (byte *)0x2013d344;
                          uVar35 = (uint)ppbVar16 & (uint)pbVar28;
                          ppbVar16 = (byte **)*ppbVar39;
                          while (ppbVar24 = ppbVar16, ppbVar24 != (byte **)0x0) {
                            uVar18 = (uint)ppbVar24[1] & (uint)pbVar28;
                            if (uVar18 != uVar35) {
                              if (ppbRam2013d33c[uVar18] == (byte *)0x0) {
                                ppbRam2013d33c[uVar18] = (byte *)ppbVar39;
                              }
                              else {
                                *ppbVar39 = *ppbVar24;
                                *ppbVar24 = *(byte **)ppbRam2013d33c[uVar18];
                                *(byte ***)ppbRam2013d33c[uVar18] = ppbVar24;
                                ppbVar24 = ppbVar39;
                                uVar18 = uVar35;
                              }
                            }
                            uVar35 = uVar18;
                            ppbVar39 = ppbVar24;
                            ppbVar16 = (byte **)*ppbVar24;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0e5e:
                ppbVar39 = ppbRam2013d340;
                ppbVar16 = ppbRam2013d33c;
                if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
                  ppbVar42 = (byte **)((uint)ppbVar42 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
                  ppbStack_174 = (byte **)((int)ppbVar42 << 2);
                  goto LAB_0c8c0548;
                }
                if (ppbVar42 < ppbRam2013d340) goto LAB_0c8c1086;
                iVar6 = (int)ppbVar42 -
                        (int)ppbRam2013d340 * ((uint)ppbVar42 / (uint)ppbRam2013d340);
                ppbStack_174 = (byte **)(iVar6 * 4);
                puVar10 = (uint *)ppbRam2013d33c[iVar6];
                if (puVar10 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                *ppbVar26 = (byte *)ppbRam2013d344;
                pbVar28 = (byte *)((int)ppbVar16 + (int)ppbStack_174);
                ppbRam2013d344 = ppbVar26;
                pbVar28[0] = 0x44;
                pbVar28[1] = 0xd3;
                pbVar28[2] = 0x13;
                pbVar28[3] = 0x20;
                if (*ppbVar26 != (byte *)0x0) {
                  ppbVar16 = *(byte ***)(*ppbVar26 + 4);
                  if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
                    ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar39 + -1));
                  }
                  else if (ppbVar39 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar39 * ((uint)ppbVar16 / (uint)ppbVar39));
                  }
                  ppbRam2013d33c[(int)ppbVar16] = (byte *)ppbVar26;
                }
              }
              uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
              ppbVar3 = ppbVar3 + 5;
              ppbStack_178 = ppbStack_178 + 5;
            } while (ppbStack_178 != (byte **)&uStack_d0);
            ppbStack_180 = (byte **)&uStack_d0;
          }
          else {
            do {
              ppbRam2013d33c[(int)ppbVar26] = (byte *)0x0;
              ppbVar16 = ppbRam2013d344;
              ppbVar26 = (byte **)((int)ppbVar26 + 1);
            } while (ppbVar39 != ppbVar26);
            ppbRam2013d344 = (byte **)0x0;
            uRam2013d348 = 0;
            if (ppbVar16 == (byte **)0x0) goto LAB_0c8c03d6;
            do {
              ppbVar26 = ppbVar16 + 2;
              FUN_0c15daf8(ppbVar26,ppbStack_174);
              ppbVar3 = ppbStack_174;
              ppbVar16[5] = ppbStack_174[3];
              *(byte *)(ppbVar16 + 6) = *(byte *)(ppbStack_174 + 4);
              ppbVar39 = (byte **)*ppbVar16;
              if ((int)((uint)*(byte *)ppbVar26 << 0x1f) < 0) {
                pbVar28 = ppbVar16[3];
                ppbVar24 = (byte **)ppbVar16[4];
              }
              else {
                pbVar28 = (byte *)(uint)(*(byte *)ppbVar26 >> 1);
                ppbVar24 = (byte **)((int)ppbVar16 + 9);
              }
              pbVar29 = pbVar28;
              if ((byte *)0x3 < pbVar28) {
                ppbVar31 = (byte **)(((uint)(pbVar28 + -4) & 0xfffffffc) + 4 + (int)ppbVar24);
                pbVar7 = pbVar28;
                do {
                  ppbVar42 = ppbVar24 + 1;
                  pbVar7 = (byte *)((int)pbVar7 * 0x5bd1e995 ^
                                   ((int)*ppbVar24 * 0x5bd1e995 ^
                                   (uint)((int)*ppbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppbVar24 = ppbVar42;
                } while (ppbVar42 != ppbVar31);
                pbVar29 = (byte *)((uint)pbVar28 & 3);
                pbVar28 = pbVar7;
                ppbVar24 = ppbVar31;
              }
              if (pbVar29 == (byte *)0x2) {
LAB_0c8c1ef0:
                pbVar28 = (byte *)((uint)pbVar28 ^ (uint)*(byte *)((int)ppbVar24 + 1) << 8);
LAB_0c8c00d6:
                pbVar28 = (byte *)(((uint)*(byte *)ppbVar24 ^ (uint)pbVar28) * 0x5bd1e995);
              }
              else {
                if (pbVar29 == (byte *)0x3) {
                  pbVar28 = (byte *)((uint)pbVar28 ^ (uint)*(byte *)((int)ppbVar24 + 2) << 0x10);
                  goto LAB_0c8c1ef0;
                }
                if (pbVar29 == (byte *)0x1) goto LAB_0c8c00d6;
              }
              uVar35 = ((uint)pbVar28 ^ (uint)pbVar28 >> 0xd) * 0x5bd1e995;
              ppbVar25 = (byte **)(uVar35 ^ uVar35 >> 0xf);
              ppbVar16[1] = (byte *)ppbVar25;
              ppbVar31 = ppbRam2013d340;
              if (ppbRam2013d340 == (byte **)0x0) {
                fVar45 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                ppbVar42 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                if (ppbVar42 < (byte **)0x2) {
                  ppbStack_178 = ppbStack_174;
                  ppbStack_174 = ppbVar16;
                  ppbVar16 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar42 = (byte **)0x2;
                    ppbVar24 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar16;
                    goto LAB_0c8c1c8a;
                  }
                  ppbVar42 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar16;
                  *ppbVar16 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
                  iVar6 = 4;
                  do {
                    pbVar28 = (byte *)((int)ppbRam2013d33c + iVar6);
                    pbVar28[0] = 0;
                    ppbVar24 = ppbRam2013d344;
                    pbVar28[1] = 0;
                    pbVar28[2] = 0;
                    pbVar28[3] = 0;
                    iVar6 = iVar6 + 4;
                  } while ((int)ppbVar42 * 4 - iVar6 != 0);
                  ppbVar16 = ppbStack_174;
                  ppbVar3 = ppbStack_178;
                  ppbVar31 = ppbRam2013d340;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar28 = (byte *)((int)ppbVar42 + -1);
                    ppbVar26 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar28 & (uint)ppbVar42) != 0) {
                      if (ppbVar42 <= ppbVar26) {
                        ppbVar26 = (byte **)((int)ppbVar26 -
                                            (int)ppbVar42 * ((uint)ppbVar26 / (uint)ppbVar42));
                      }
                      ppbRam2013d33c[(int)ppbVar26] = (byte *)0x2013d344;
                      ppbVar25 = (byte **)*ppbVar24;
joined_r0x0c8c1cee:
                      ppbVar31 = ppbRam2013d340;
                      if (ppbVar25 != (byte **)0x0) {
                        do {
                          ppbVar4 = (byte **)ppbVar25[1];
                          if (ppbVar42 <= ppbVar4) {
                            ppbVar4 = (byte **)((int)ppbVar4 -
                                               (int)ppbVar42 * ((uint)ppbVar4 / (uint)ppbVar42));
                          }
                          if (ppbVar4 != ppbVar26) {
                            if (ppbRam2013d33c[(int)ppbVar4] != (byte *)0x0) goto code_r0x0c8c1d00;
                            ppbRam2013d33c[(int)ppbVar4] = (byte *)ppbVar24;
                          }
                          ppbVar32 = (byte **)*ppbVar25;
                          ppbVar24 = ppbVar25;
                          ppbVar25 = ppbVar32;
                          ppbVar31 = ppbRam2013d340;
                          ppbVar26 = ppbVar4;
                          if (ppbVar32 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1d40;
                    }
                    goto LAB_0c8c23d6;
                  }
                }
                else {
                  if (ppbVar42 == (byte **)0x0) {
                    ppbVar42 = (byte **)0x1;
                  }
                  if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                  cVar44 = (byte **)0x3fffffff < ppbVar42;
                  ppbStack_178 = ppbVar3;
                  ppbStack_174 = ppbVar16;
                  if ((bool)cVar44) goto LAB_0c8c2b72;
                  ppbVar16 = (byte **)FUN_0c689664((int)ppbVar42 << 2);
                  bVar43 = ppbRam2013d33c != (byte **)0x0;
                  ppbVar24 = ppbRam2013d33c;
                  ppbRam2013d33c = ppbVar16;
                  if (bVar43) {
LAB_0c8c1c8a:
                    FUN_0c688864(ppbVar24,(int)ppbRam2013d340 << 2);
                  }
                  pbVar28 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar42;
                  *ppbRam2013d33c = (byte *)0x0;
                  if (ppbVar42 != (byte **)0x1) goto LAB_0c8c1cae;
                  ppbVar16 = ppbStack_174;
                  ppbVar3 = ppbStack_178;
                  ppbVar31 = ppbRam2013d340;
                  if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
                  ppbVar26 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
                  ppbVar24 = ppbRam2013d344;
                  ppbRam2013d33c[(uint)pbVar28 & (uint)ppbVar26] = (byte *)0x2013d344;
                  uVar35 = (uint)pbVar28 & (uint)ppbVar26;
                  ppbVar16 = (byte **)*ppbVar24;
                  while (ppbVar26 = ppbVar16, ppbVar16 = ppbStack_174, ppbVar3 = ppbStack_178,
                        ppbVar31 = ppbRam2013d340, ppbVar26 != (byte **)0x0) {
                    uVar18 = (uint)ppbVar26[1] & (uint)pbVar28;
                    if (uVar18 != uVar35) {
                      if (ppbRam2013d33c[uVar18] == (byte *)0x0) {
                        ppbRam2013d33c[uVar18] = (byte *)ppbVar24;
                      }
                      else {
                        *ppbVar24 = *ppbVar26;
                        *ppbVar26 = *(byte **)ppbRam2013d33c[uVar18];
                        *(byte ***)ppbRam2013d33c[uVar18] = ppbVar26;
                        ppbVar26 = ppbVar24;
                        uVar18 = uVar35;
                      }
                    }
                    uVar35 = uVar18;
                    ppbVar24 = ppbVar26;
                    ppbVar16 = (byte **)*ppbVar26;
                  }
                }
LAB_0c8c1d40:
                ppbVar26 = (byte **)((int)ppbVar31 + -1);
                ppbVar42 = (byte **)((uint)ppbVar31 & (uint)ppbVar26);
                ppbVar25 = (byte **)ppbVar16[1];
                if (ppbVar42 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                ppbVar25 = (byte **)((uint)ppbVar25 & (uint)ppbVar26);
                ppbVar24 = ppbRam2013d33c;
LAB_0c8c1d5e:
                ppbVar42 = (byte **)0x0;
                puVar10 = (uint *)ppbVar24[(int)ppbVar25];
                if (puVar10 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                *ppbVar16 = (byte *)ppbRam2013d344;
                ppbRam2013d344 = ppbVar16;
                ppbRam2013d33c[(int)ppbVar25] = (byte *)0x2013d344;
                if (*ppbVar16 != (byte *)0x0) {
                  ppbVar24 = *(byte ***)(*ppbVar16 + 4);
                  if (ppbVar42 == (byte **)0x0) {
                    ppbVar24 = (byte **)((uint)ppbVar24 & (uint)ppbVar26);
                  }
                  else if (ppbVar31 <= ppbVar24) {
                    ppbVar24 = (byte **)((int)ppbVar24 -
                                        (int)ppbVar31 * ((uint)ppbVar24 / (uint)ppbVar31));
                  }
                  ppbRam2013d33c[(int)ppbVar24] = (byte *)ppbVar16;
                }
              }
              else {
                ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
                ppbVar42 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
                if (ppbVar42 != (byte **)0x0) {
                  ppbStack_174 = ppbVar25;
                  if (ppbVar25 < ppbRam2013d340) goto LAB_0c8c0108;
                  ppbStack_174 = (byte **)((int)ppbVar25 -
                                          (int)ppbRam2013d340 *
                                          ((uint)ppbVar25 / (uint)ppbRam2013d340));
                  pbVar28 = ppbRam2013d33c[(int)ppbStack_174];
                  if (pbVar28 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                  fVar46 = (float)(uRam2013d348 + 1);
                  fVar45 = (float)ppbRam2013d340 * fRam2013d34c;
                  if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45)))
                  goto LAB_0c8c01ce;
LAB_0c8c207c:
                  ppbVar26 = (byte **)((int)ppbVar31 * 2);
                  if (ppbVar31 < (byte **)0x3) {
                    fVar45 = (float)FPRoundInt(fVar46 / fRam2013d34c,0x20,1,0);
                    ppbVar42 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                    if (ppbVar42 < (byte **)((int)ppbVar26 + 1)) {
                      ppbVar42 = (byte **)((int)ppbVar26 + 1);
                    }
                    if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                    ppbStack_178 = ppbVar3;
                    ppbStack_174 = ppbVar16;
                    ppbVar42 = (byte **)FUN_0c14b6ec(ppbVar42);
                    ppbVar16 = ppbStack_174;
                    ppbVar3 = ppbStack_178;
                    ppbVar31 = ppbRam2013d340;
LAB_0c8c20b2:
                    if (ppbVar31 < ppbVar42) goto LAB_0c8c1c68;
                    if (ppbVar42 < ppbVar31) goto LAB_0c8c20bc;
                    goto LAB_0c8c1d40;
                  }
                  fVar45 = (float)FPRoundInt(fVar46 / fRam2013d34c,0x20,1,0);
                  ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                  if (ppbVar42 != (byte **)0x0) {
                    ppbVar26 = (byte **)((int)ppbVar26 + 1);
                  }
                  ppbVar42 = ppbVar26;
                  if (ppbVar26 < ppbVar25) {
                    ppbVar42 = ppbVar25;
                  }
                  if (ppbVar42 != (byte **)0x1) {
                    if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) != 0) goto LAB_0c8c2256;
                    goto LAB_0c8c20b2;
                  }
                  ppbVar42 = (byte **)0x2;
LAB_0c8c20bc:
                  fVar45 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                  ppbVar24 = ppbVar42;
                  if ((ppbVar31 < (byte **)0x3) ||
                     (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0)) {
                    ppbStack_178 = ppbVar3;
                    ppbStack_174 = ppbVar16;
                    ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
                    ppbVar16 = ppbStack_174;
                    ppbVar3 = ppbStack_178;
                    if (ppbVar42 < ppbVar26) {
LAB_0c8c22de:
                      bVar43 = ppbVar26 < ppbVar31;
                      ppbVar24 = ppbVar26;
                      ppbVar31 = ppbRam2013d340;
                      if (bVar43) goto LAB_0c8c2102;
                      goto LAB_0c8c1d40;
                    }
LAB_0c8c253a:
                    ppbVar26 = ppbRam2013d33c;
                    if (ppbVar42 != (byte **)0x0) goto LAB_0c8c2102;
                    if (ppbRam2013d33c == (byte **)0x0) {
                      ppbVar24 = (byte **)0x0;
                      ppbRam2013d33c = ppbVar42;
                    }
                    else {
                      ppbRam2013d33c = ppbVar42;
                      ppbStack_178 = ppbVar3;
                      ppbStack_174 = ppbVar16;
                      FUN_0c688864(ppbVar26,(int)ppbRam2013d340 << 2);
                      ppbVar24 = ppbRam2013d33c;
                      ppbVar16 = ppbStack_174;
                      ppbVar3 = ppbStack_178;
                    }
                    ppbVar26 = (byte **)0xffffffff;
                    ppbVar25 = (byte **)ppbVar16[1];
                    ppbVar31 = (byte **)0x0;
                    ppbRam2013d340 = ppbVar42;
                    goto LAB_0c8c1d5e;
                  }
                  if (ppbVar26 < (byte **)0x2) {
                    if (ppbVar26 <= ppbVar42) goto LAB_0c8c253a;
                    ppbVar24 = (byte **)0x1;
                  }
                  else {
                    ppbVar26 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar26 + -1)) & 0xff)
                                        );
                    if (ppbVar42 < ppbVar26) goto LAB_0c8c22de;
LAB_0c8c2102:
                    cVar44 = (byte **)0x3fffffff < ppbVar24;
                    if ((bool)cVar44) goto LAB_0c8c2b72;
                  }
                  ppbStack_178 = ppbVar3;
                  ppbStack_174 = ppbVar16;
                  ppbVar26 = (byte **)FUN_0c689664((int)ppbVar24 * 4);
                  ppbVar16 = ppbRam2013d33c;
                  bVar43 = ppbRam2013d33c != (byte **)0x0;
                  ppbRam2013d33c = ppbVar26;
                  if (bVar43) {
                    FUN_0c688864(ppbVar16,(int)ppbRam2013d340 << 2);
                  }
                  pbVar28 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar24;
                  *ppbRam2013d33c = (byte *)0x0;
                  ppbVar16 = ppbStack_174;
                  ppbVar3 = ppbStack_178;
                  if (ppbVar24 == (byte **)0x1) {
                    ppbVar31 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar26 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                      ppbVar24 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar26 & (uint)pbVar28] = (byte *)0x2013d344;
                      uVar35 = (uint)ppbVar26 & (uint)pbVar28;
                      ppbVar26 = (byte **)*ppbVar24;
                      while (ppbVar42 = ppbVar26, ppbVar31 = ppbRam2013d340,
                            ppbVar42 != (byte **)0x0) {
                        uVar18 = (uint)ppbVar42[1] & (uint)pbVar28;
                        if (uVar18 != uVar35) {
                          if (ppbRam2013d33c[uVar18] == (byte *)0x0) {
                            ppbRam2013d33c[uVar18] = (byte *)ppbVar24;
                          }
                          else {
                            *ppbVar24 = *ppbVar42;
                            *ppbVar42 = *(byte **)ppbRam2013d33c[uVar18];
                            *(byte ***)ppbRam2013d33c[uVar18] = ppbVar42;
                            ppbVar42 = ppbVar24;
                            uVar18 = uVar35;
                          }
                        }
                        uVar35 = uVar18;
                        ppbVar24 = ppbVar42;
                        ppbVar26 = (byte **)*ppbVar42;
                      }
                    }
                  }
                  else {
                    iVar6 = 4;
                    do {
                      pbVar28 = (byte *)((int)ppbRam2013d33c + iVar6);
                      pbVar28[0] = 0;
                      ppbVar42 = ppbRam2013d344;
                      pbVar28[1] = 0;
                      pbVar28[2] = 0;
                      pbVar28[3] = 0;
                      iVar6 = iVar6 + 4;
                    } while ((int)ppbVar24 * 4 - iVar6 != 0);
                    ppbVar31 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar28 = (byte *)((int)ppbVar24 + -1);
                      ppbVar26 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar28 & (uint)ppbVar24) == 0) goto LAB_0c8c2ae0;
                      if (ppbVar24 <= ppbVar26) {
                        ppbVar26 = (byte **)((int)ppbVar26 -
                                            (int)ppbVar24 * ((uint)ppbVar26 / (uint)ppbVar24));
                      }
                      ppbRam2013d33c[(int)ppbVar26] = (byte *)0x2013d344;
                      ppbVar31 = (byte **)*ppbVar42;
                      while (ppbVar25 = ppbVar31, ppbVar31 = ppbRam2013d340,
                            ppbVar25 != (byte **)0x0) {
                        ppbVar4 = (byte **)ppbVar25[1];
                        if (ppbVar24 <= ppbVar4) {
                          ppbVar4 = (byte **)((int)ppbVar4 -
                                             (int)ppbVar24 * ((uint)ppbVar4 / (uint)ppbVar24));
                        }
                        if (ppbVar4 != ppbVar26) {
                          if (ppbRam2013d33c[(int)ppbVar4] == (byte *)0x0) {
                            ppbRam2013d33c[(int)ppbVar4] = (byte *)ppbVar42;
                          }
                          else {
                            *ppbVar42 = *ppbVar25;
                            *ppbVar25 = *(byte **)ppbRam2013d33c[(int)ppbVar4];
                            *(byte ***)ppbRam2013d33c[(int)ppbVar4] = ppbVar25;
                            ppbVar25 = ppbVar42;
                            ppbVar4 = ppbVar26;
                          }
                        }
                        ppbVar26 = ppbVar4;
                        ppbVar42 = ppbVar25;
                        ppbVar31 = (byte **)*ppbVar25;
                      }
                    }
                  }
                  goto LAB_0c8c1d40;
                }
                ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar25);
LAB_0c8c0108:
                pbVar28 = ppbRam2013d33c[(int)ppbStack_174];
                if (pbVar28 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                ppbVar4 = ppbStack_174;
                ppbVar24 = *(byte ***)pbVar28;
                if (ppbVar24 == (byte **)0x0) goto LAB_0c8c2052;
                ppbStack_184 = ppbVar16;
                ppbStack_180 = ppbVar3;
                ppbStack_17c = ppbVar39;
                ppbStack_174 = ppbVar42;
                do {
                  ppbVar39 = (byte **)ppbVar24[1];
                  if (ppbVar25 != ppbVar39) {
                    if (ppbStack_174 == (byte **)0x0) {
                      do {
                        if ((ppbVar4 != (byte **)((uint)ppbVar39 & (uint)ppbStack_178)) ||
                           (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar39 = (byte **)ppbVar24[1];
                      } while (ppbVar25 != ppbVar39);
                    }
                    else {
                      do {
                        if (ppbVar31 <= ppbVar39) {
                          ppbVar39 = (byte **)((int)ppbVar39 -
                                              (int)ppbVar31 * ((uint)ppbVar39 / (uint)ppbVar31));
                        }
                        if ((ppbVar4 != ppbVar39) ||
                           (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar39 = (byte **)ppbVar24[1];
                      } while (ppbVar25 != ppbVar39);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar24 + 2);
                  if ((bVar1 & 1) == 0) {
                    pbVar28 = (byte *)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar26 << 0x1f) < 0) goto LAB_0c8c1bba;
                    if (pbVar28 != (byte *)(uint)(*(byte *)ppbVar26 >> 1)) goto LAB_0c8c0186;
                    pbVar29 = (byte *)((int)ppbVar16 + 9);
LAB_0c8c1bf0:
                    ppbVar39 = ppbStack_17c;
                    ppbVar42 = ppbStack_174;
                    ppbVar3 = ppbStack_180;
                    if (pbVar28 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                    pbVar29 = pbVar29 + -1;
                    ppbVar32 = ppbVar24 + 2;
                    while( true ) {
                      ppbVar32 = (byte **)((int)ppbVar32 + 1);
                      pbVar29 = pbVar29 + 1;
                      if (*(byte *)ppbVar32 != *pbVar29) break;
                      if ((byte *)((int)ppbVar24 + (int)(pbVar28 + (8 - (int)ppbVar32))) ==
                          (byte *)0x0) goto joined_r0x0c8c1c1c;
                    }
                  }
                  else {
                    pbVar28 = ppbVar24[3];
                    if ((int)((uint)*(byte *)ppbVar26 << 0x1f) < 0) {
LAB_0c8c1bba:
                      if (ppbVar16[3] == pbVar28) {
                        pbVar29 = ppbVar16[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                        pbVar28 = ppbVar24[4];
                        goto LAB_0c8c017c;
                      }
                    }
                    else if (pbVar28 == (byte *)(uint)(*(byte *)ppbVar26 >> 1)) {
                      pbVar28 = ppbVar24[4];
                      pbVar29 = (byte *)((int)ppbVar16 + 9);
LAB_0c8c017c:
                      iVar6 = FUN_0c130b48(pbVar28,pbVar29);
                      ppbVar39 = ppbStack_17c;
                      ppbVar42 = ppbStack_174;
                      ppbVar3 = ppbStack_180;
                      if (iVar6 == 0) goto joined_r0x0c8c1c1c;
                    }
                  }
LAB_0c8c0186:
                  ppbVar24 = (byte **)*ppbVar24;
                } while (ppbVar24 != (byte **)0x0);
LAB_0c8c018c:
                fVar46 = (float)(uRam2013d348 + 1);
                fVar45 = (float)ppbVar31 * fRam2013d34c;
                ppbVar16 = ppbStack_184;
                ppbVar3 = ppbStack_180;
                ppbVar39 = ppbStack_17c;
                ppbVar42 = ppbStack_174;
                if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
                goto LAB_0c8c207c;
                ppbVar42 = (byte **)((uint)ppbVar31 & (uint)ppbStack_178);
LAB_0c8c01ce:
                ppbVar26 = ppbStack_178;
                if (ppbVar42 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                if (ppbVar31 <= ppbVar25) {
                  ppbVar25 = (byte **)((int)ppbVar25 -
                                      (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31));
                }
                puVar10 = (uint *)ppbRam2013d33c[(int)ppbVar25];
                if (puVar10 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                *ppbVar16 = (byte *)*puVar10;
                *puVar10 = (uint)ppbVar16;
              }
              uRam2013d348 = uRam2013d348 + 1;
              ppbVar42 = ppbStack_174;
joined_r0x0c8c1c1c:
              ppbVar16 = ppbVar39;
              ppbStack_174 = ppbVar3 + 5;
              if (ppbVar16 == (byte **)0x0) {
                bVar43 = ppbStack_174 != (byte **)&uStack_d0;
                ppbStack_180 = (byte **)&uStack_d0;
                ppbStack_178 = ppbStack_174;
                ppbVar24 = ppbStack_174;
                ppbStack_174 = ppbVar42;
                if (bVar43) goto LAB_0c8c03d6;
                goto LAB_0c8c057c;
              }
            } while (ppbStack_174 != (byte **)&uStack_d0);
            bVar1 = *(byte *)(ppbVar16 + 2);
            ppbStack_180 = (byte **)&uStack_d0;
            ppbVar39 = (byte **)*ppbVar16;
            ppbStack_174 = ppbVar42;
            while( true ) {
              ppbVar24 = ppbVar39;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar16[4],(uint)ppbVar16[2] & 0xfffffffe);
                FUN_0c688864(ppbVar16,0x1c);
              }
              else {
                FUN_0c688864(ppbVar16,0x1c);
              }
              if (ppbVar24 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar24 + 2);
              ppbVar39 = (byte **)*ppbVar24;
              ppbVar16 = ppbVar24;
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
          ppbVar39 = (byte **)0x0;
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
            ppbVar39 = ppbRam2013d32c;
            uVar35 = 8;
            ppbVar16 = (byte **)(auStack_134 + 1);
            do {
              ppbVar24 = ppbVar16 + 1;
              uVar35 = uVar35 * 0x5bd1e995 ^
                       ((int)*ppbVar16 * 0x5bd1e995 ^ (uint)((int)*ppbVar16 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar16 = ppbVar24;
            } while (ppbVar24 != (byte **)(auStack_12c + 1));
            uVar35 = (uVar35 ^ uVar35 >> 0xd) * 0x5bd1e995;
            ppbVar42 = (byte **)(uVar35 ^ uVar35 >> 0xf);
            ppbVar16 = ppbStack_17c;
            if (ppbRam2013d32c == (byte **)0x0) {
              ppbStack_174 = ppbRam2013d32c;
            }
            else {
              pbVar28 = (byte *)((int)ppbRam2013d32c + -1);
              ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar28);
              if (ppbStack_178 == (byte **)0x0) {
                ppbVar24 = (byte **)((uint)ppbVar42 & (uint)pbVar28);
              }
              else {
                ppbVar24 = ppbVar42;
                if (ppbRam2013d32c <= ppbVar42) {
                  ppbVar24 = (byte **)((int)ppbVar42 -
                                      (int)ppbRam2013d32c * ((uint)ppbVar42 / (uint)ppbRam2013d32c))
                  ;
                }
              }
              ppbStack_174 = (byte **)((int)ppbVar24 << 2);
              if (ppbRam2013d328[(int)ppbVar24] != (byte *)0x0) {
                ppbStack_17c = (byte **)(auStack_134 + 1);
                for (piVar19 = *(int **)ppbRam2013d328[(int)ppbVar24]; piVar19 != (int *)0x0;
                    piVar19 = (int *)*piVar19) {
                  ppbVar26 = (byte **)piVar19[1];
                  if (ppbVar42 == ppbVar26) {
LAB_0c8c09c0:
                    uVar35 = (uint)*(byte *)(piVar19 + 2);
                    pbVar29 = (byte *)(piVar19 + 2);
                    if ((int)(uVar35 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                    if (uVar35 >> 1 == 8) {
                      pbVar20 = (byte *)((int)ppbStack_17c + -1);
                      pbVar7 = pbVar29;
                      while( true ) {
                        pbVar7 = pbVar7 + 1;
                        pbVar20 = pbVar20 + 1;
                        if (*pbVar7 != *pbVar20) break;
                        ppbVar16 = (byte **)(pbVar29 + -(int)pbVar7);
                        if ((byte *)((int)ppbVar16 + (uVar35 >> 1)) == (byte *)0x0)
                        goto LAB_0c8c0a6c;
                      }
                    }
                  }
                  else {
                    ppbVar16 = ppbStack_17c;
                    if (ppbStack_178 != (byte **)0x0) {
                      do {
                        if (ppbVar39 <= ppbVar26) {
                          ppbVar26 = (byte **)((int)ppbVar26 -
                                              (int)ppbVar39 * ((uint)ppbVar26 / (uint)ppbVar39));
                        }
                        if ((ppbVar24 != ppbVar26) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppbVar26 = (byte **)piVar19[1];
                      } while (ppbVar42 != ppbVar26);
                      goto LAB_0c8c09c0;
                    }
                    do {
                      if ((ppbVar24 != (byte **)((uint)pbVar28 & (uint)ppbVar26)) ||
                         (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8c09ea;
                      ppbVar26 = (byte **)piVar19[1];
                    } while (ppbVar42 != ppbVar26);
                    uVar35 = (uint)*(byte *)(piVar19 + 2);
                    pbVar29 = (byte *)(piVar19 + 2);
                    if (-1 < (int)(uVar35 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                    if ((*(int *)(pbVar29 + 4) == 8) &&
                       (ppbVar16 = (byte **)0x0,
                       iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar29 + 8),ppbStack_17c), iVar6 == 0))
                    goto LAB_0c8c0a6c;
                  }
                  ppbVar16 = ppbStack_17c;
                }
              }
            }
LAB_0c8c09ea:
            ppbStack_17c = ppbVar16;
            ppbVar24 = (byte **)FUN_0c689664(0x1c);
            pbVar28 = pbStack_130;
            if (ppbVar24 + 2 != (byte **)0x0) {
              ppbVar16 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
              if ((int)ppbVar16 < 0) {
                if (pbStack_130 < (byte *)0xb) {
                  *(byte *)(ppbVar24 + 2) = (byte)((int)pbStack_130 << 1);
                  pbVar29 = (byte *)((int)ppbVar24 + 9);
                  auVar12 = auStack_12c;
                }
                else {
                  cVar44 = (byte *)0xffffffee < pbStack_130;
                  ppbStack_178 = (byte **)auStack_12c;
                  ppbVar3 = (byte **)((uint)auStack_134 & 0xff);
                  if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
                  pbVar7 = pbStack_130 + 0x10;
                  pbVar29 = (byte *)FUN_0c689664((uint)pbVar7 & 0xfffffff0);
                  ppbVar24[4] = pbVar29;
                  ppbVar24[2] = (byte *)((uint)pbVar7 & 0xfffffff0 | 1);
                  ppbVar24[3] = pbVar28;
                  auVar12 = (undefined1  [4])ppbStack_178;
                }
                func_0x0c4c7d80(pbVar29,auVar12,pbVar28 + 1);
              }
              else {
                ppbVar24[2] = (byte *)auStack_134;
                ppbVar24[3] = pbStack_130;
                ppbVar24[4] = (byte *)auStack_12c;
              }
              ppbVar24[5] = pbStack_128;
              ppbVar24[6] = pbStack_124;
            }
            fVar45 = fRam2013d338;
            fVar47 = (float)(uRam2013d334 + 1);
            fVar46 = (float)ppbVar39 * fRam2013d338;
            ppbVar16 = (byte **)0x0;
            ppbVar24[1] = (byte *)ppbVar42;
            *ppbVar24 = (byte *)0x0;
            if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
              ppbVar26 = ppbRam2013d328;
              if (ppbVar39 == (byte **)0x0) {
                ppbVar26 = (byte **)0x1;
                goto LAB_0c8c0c04;
              }
LAB_0c8c0a58:
              pbVar28 = *(byte **)((int)ppbVar26 + (int)ppbStack_174);
              if (pbVar28 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
              ppbVar16 = *(byte ***)pbVar28;
              *ppbVar24 = (byte *)ppbVar16;
              *(byte ***)pbVar28 = ppbVar24;
            }
            else {
              ppbVar26 = (byte **)((int)ppbVar39 * 2);
              if (ppbVar39 < (byte **)0x3) {
                ppbVar26 = (byte **)((int)ppbVar26 + 1);
              }
              else if (((uint)((int)ppbVar39 + -1) & (uint)ppbVar39) != 0) {
                ppbVar26 = (byte **)((int)ppbVar26 + 1);
              }
LAB_0c8c0c04:
              fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
              ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (ppbVar31 < ppbVar26) {
                ppbVar31 = ppbVar26;
              }
              if (ppbVar31 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013d32c) {
                  ppbVar31 = (byte **)0x2;
                  ppbVar3 = (byte **)0x1;
                  goto LAB_0c8c1210;
                }
                ppbVar16 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d328 != (byte **)0x0) {
                  ppbVar31 = (byte **)0x2;
                  ppbVar39 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar16;
LAB_0c8c0c4e:
                  FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
                  goto LAB_0c8c0c58;
                }
                ppbRam2013d328 = ppbVar16;
                *ppbVar16 = (byte *)0x0;
                ppbVar31 = (byte **)0x2;
                ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
                iVar6 = 4;
                do {
                  pbVar28 = (byte *)((int)ppbRam2013d328 + iVar6);
                  pbVar28[0] = 0;
                  ppbVar16 = ppbRam2013d330;
                  pbVar28[1] = 0;
                  pbVar28[2] = 0;
                  pbVar28[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar31 * 4 != iVar6);
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar28 = (byte *)((int)ppbVar31 + -1);
                  ppbVar39 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar28 & (uint)ppbVar31) != 0) {
                    if (ppbVar31 <= ppbVar39) {
                      ppbVar39 = (byte **)((int)ppbVar39 -
                                          (int)ppbVar31 * ((uint)ppbVar39 / (uint)ppbVar31));
                    }
                    ppbRam2013d328[(int)ppbVar39] = (byte *)0x2013d330;
                    ppbVar26 = (byte **)*ppbVar16;
joined_r0x0c8c0caa:
                    if (ppbVar26 != (byte **)0x0) {
                      do {
                        ppbVar3 = (byte **)ppbVar26[1];
                        if (ppbVar31 <= ppbVar3) {
                          ppbVar3 = (byte **)((int)ppbVar3 -
                                             (int)ppbVar31 * ((uint)ppbVar3 / (uint)ppbVar31));
                        }
                        if (ppbVar3 != ppbVar39) {
                          if (ppbRam2013d328[(int)ppbVar3] != (byte *)0x0) goto code_r0x0c8c0cc0;
                          ppbRam2013d328[(int)ppbVar3] = (byte *)ppbVar16;
                        }
                        ppbVar25 = (byte **)*ppbVar26;
                        ppbVar39 = ppbVar3;
                        ppbVar16 = ppbVar26;
                        ppbVar26 = ppbVar25;
                        if (ppbVar25 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0cfe;
                  }
LAB_0c8c17aa:
                  ppbVar26 = ppbRam2013d330;
                  uVar35 = (uint)ppbVar39 & (uint)pbVar28;
                  ppbRam2013d328[uVar35] = (byte *)0x2013d330;
                  ppbVar16 = (byte **)*ppbVar26;
joined_r0x0c8c17be:
                  if (ppbVar16 != (byte **)0x0) {
                    do {
                      uVar18 = (uint)pbVar28 & (uint)ppbVar16[1];
                      if (uVar18 != uVar35) {
                        if (ppbRam2013d328[uVar18] != (byte *)0x0) goto code_r0x0c8c17d4;
                        ppbRam2013d328[uVar18] = (byte *)ppbVar26;
                      }
                      ppbVar39 = (byte **)*ppbVar16;
                      uVar35 = uVar18;
                      ppbVar26 = ppbVar16;
                      ppbVar16 = ppbVar39;
                      if (ppbVar39 == (byte **)0x0) break;
                    } while( true );
                  }
                }
              }
              else {
                ppbVar3 = (byte **)((int)ppbVar31 + -1);
                if (((uint)ppbVar3 & (uint)ppbVar31) != 0) {
                  ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
                }
                if (ppbRam2013d32c < ppbVar31) {
                  cVar44 = (byte **)0x3fffffff < ppbVar31;
                  if ((bool)cVar44) goto LAB_0c8c2b72;
                  ppbVar16 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
                  bVar43 = ppbRam2013d328 != (byte **)0x0;
                  ppbVar39 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar16;
                  if (bVar43) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                  ppbRam2013d32c = ppbVar31;
                  *ppbRam2013d328 = (byte *)0x0;
                  if (ppbVar31 != (byte **)0x1) goto LAB_0c8c0c68;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar28 = (byte *)0x0;
                    ppbVar39 = (byte **)ppbRam2013d330[1];
                    goto LAB_0c8c17aa;
                  }
                }
                else {
LAB_0c8c1210:
                  ppbVar39 = ppbRam2013d32c;
                  if (ppbVar31 < ppbRam2013d32c) {
                    fVar45 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                    ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                    if ((ppbRam2013d32c < (byte **)0x3) ||
                       (ppbVar3 = (byte **)((int)ppbRam2013d32c + -1),
                       ((uint)ppbVar3 & (uint)ppbRam2013d32c) != 0)) {
                      ppbVar26 = (byte **)FUN_0c14b6ec();
                      if (ppbVar31 < ppbVar26) {
LAB_0c8c133e:
                        ppbVar31 = ppbVar26;
                        if (ppbVar39 <= ppbVar26) goto LAB_0c8c0cfe;
                      }
                      else {
LAB_0c8c19ee:
                        ppbVar39 = ppbRam2013d328;
                        if (ppbVar31 == (byte **)0x0) {
                          if (ppbRam2013d328 == (byte **)0x0) {
                            ppbVar26 = (byte **)0x0;
                            ppbRam2013d328 = ppbVar31;
                          }
                          else {
                            ppbRam2013d328 = ppbVar31;
                            FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
                            ppbVar26 = ppbRam2013d328;
                          }
                          ppbStack_174 = (byte **)((int)ppbVar42 << 2);
                          ppbVar39 = (byte **)0x0;
                          ppbRam2013d32c = ppbVar31;
                          goto LAB_0c8c0a58;
                        }
                      }
LAB_0c8c1260:
                      cVar44 = (byte **)0x3fffffff < ppbVar31;
                      if ((bool)cVar44) goto LAB_0c8c2b72;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar26) {
                        ppbVar3 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
                        ppbVar26 = (byte **)(1 << ((uint)ppbVar3 & 0xff));
                        if (ppbVar31 < ppbVar26) goto LAB_0c8c133e;
                        goto LAB_0c8c1260;
                      }
                      if (ppbVar26 <= ppbVar31) goto LAB_0c8c19ee;
                      ppbVar31 = (byte **)0x1;
                    }
                    ppbVar39 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                    ppbVar16 = ppbRam2013d328;
                    bVar43 = ppbRam2013d328 != (byte **)0x0;
                    ppbRam2013d328 = ppbVar39;
                    if (bVar43) {
                      FUN_0c688864(ppbVar16,(int)ppbRam2013d32c << 2);
                    }
                    ppbRam2013d32c = ppbVar31;
                    *ppbRam2013d328 = (byte *)0x0;
                    if (ppbVar31 == (byte **)0x1) {
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar28 = (byte *)0x0;
                        ppbVar16 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                        ppbVar39 = ppbRam2013d330;
                        ppbRam2013d328[(uint)ppbVar16 & (uint)pbVar28] = (byte *)0x2013d330;
                        uVar35 = (uint)ppbVar16 & (uint)pbVar28;
                        ppbVar16 = (byte **)*ppbVar39;
                        while (ppbVar26 = ppbVar16, ppbVar26 != (byte **)0x0) {
                          uVar18 = (uint)pbVar28 & (uint)ppbVar26[1];
                          if (uVar18 != uVar35) {
                            if (ppbRam2013d328[uVar18] == (byte *)0x0) {
                              ppbRam2013d328[uVar18] = (byte *)ppbVar39;
                            }
                            else {
                              *ppbVar39 = *ppbVar26;
                              *ppbVar26 = *(byte **)ppbRam2013d328[uVar18];
                              *(byte ***)ppbRam2013d328[uVar18] = ppbVar26;
                              uVar18 = uVar35;
                              ppbVar26 = ppbVar39;
                            }
                          }
                          uVar35 = uVar18;
                          ppbVar39 = ppbVar26;
                          ppbVar16 = (byte **)*ppbVar26;
                        }
                      }
                    }
                    else {
                      iVar6 = 4;
                      do {
                        pbVar28 = (byte *)((int)ppbRam2013d328 + iVar6);
                        pbVar28[0] = 0;
                        ppbVar39 = ppbRam2013d330;
                        pbVar28[1] = 0;
                        pbVar28[2] = 0;
                        pbVar28[3] = 0;
                        iVar6 = iVar6 + 4;
                      } while ((int)ppbVar31 * 4 != iVar6);
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar28 = (byte *)((int)ppbVar31 + -1);
                        ppbVar16 = (byte **)ppbRam2013d330[1];
                        if (((uint)pbVar28 & (uint)ppbVar31) == 0) goto LAB_0c8c28fa;
                        if (ppbVar31 <= ppbVar16) {
                          ppbVar16 = (byte **)((int)ppbVar16 -
                                              (int)ppbVar31 * ((uint)ppbVar16 / (uint)ppbVar31));
                        }
                        ppbRam2013d328[(int)ppbVar16] = (byte *)0x2013d330;
                        ppbVar26 = (byte **)*ppbVar39;
                        while (ppbVar3 = ppbVar26, ppbVar3 != (byte **)0x0) {
                          ppbVar25 = (byte **)ppbVar3[1];
                          if (ppbVar31 <= ppbVar25) {
                            ppbVar25 = (byte **)((int)ppbVar25 -
                                                (int)ppbVar31 * ((uint)ppbVar25 / (uint)ppbVar31));
                          }
                          if (ppbVar25 != ppbVar16) {
                            if (ppbRam2013d328[(int)ppbVar25] == (byte *)0x0) {
                              ppbRam2013d328[(int)ppbVar25] = (byte *)ppbVar39;
                            }
                            else {
                              *ppbVar39 = *ppbVar3;
                              *ppbVar3 = *(byte **)ppbRam2013d328[(int)ppbVar25];
                              *(byte ***)ppbRam2013d328[(int)ppbVar25] = ppbVar3;
                              ppbVar25 = ppbVar16;
                              ppbVar3 = ppbVar39;
                            }
                          }
                          ppbVar16 = ppbVar25;
                          ppbVar39 = ppbVar3;
                          ppbVar26 = (byte **)*ppbVar3;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8c0cfe:
              ppbVar39 = ppbRam2013d32c;
              ppbVar26 = ppbRam2013d328;
              if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
                ppbVar42 = (byte **)((uint)ppbVar42 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
                ppbStack_174 = (byte **)((int)ppbVar42 << 2);
                goto LAB_0c8c0a58;
              }
              if (ppbVar42 < ppbRam2013d32c) goto LAB_0c8c1090;
              iVar6 = (int)ppbVar42 - (int)ppbRam2013d32c * ((uint)ppbVar42 / (uint)ppbRam2013d32c);
              ppbStack_174 = (byte **)(iVar6 * 4);
              pbVar28 = ppbRam2013d328[iVar6];
              if (pbVar28 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
              *ppbVar24 = (byte *)ppbRam2013d330;
              pbVar28 = (byte *)((int)ppbVar26 + (int)ppbStack_174);
              ppbRam2013d330 = ppbVar24;
              pbVar28[0] = 0x30;
              ppbVar26 = ppbRam2013d328;
              pbVar28[1] = 0xd3;
              pbVar28[2] = 0x13;
              pbVar28[3] = 0x20;
              ppbVar16 = ppbStack_174;
              if (*ppbVar24 != (byte *)0x0) {
                ppbVar16 = *(byte ***)(*ppbVar24 + 4);
                if (((uint)ppbVar39 & (uint)((int)ppbVar39 + -1)) == 0) {
                  ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar39 + -1));
                }
                else if (ppbVar39 <= ppbVar16) {
                  ppbVar16 = (byte **)((int)ppbVar16 -
                                      (int)ppbVar39 * ((uint)ppbVar16 / (uint)ppbVar39));
                }
                ppbRam2013d328[(int)ppbVar16] = (byte *)ppbVar24;
                ppbVar16 = ppbVar26;
              }
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
            if ((int)auStack_134 << 0x1f < 0) {
              FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
              ppbVar3 = (byte **)((uint)pbRam2013d31c & 0xff);
              if (-1 < (int)ppbVar3 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
              pbVar28 = pbRam2013d324;
              ppbVar39 = ppbRam2013d320;
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar5 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar44 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar42 = (byte **)0x2013d31c;
                ppbVar24 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar16 = ppbRam2013d320 + 4;
                puVar5 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar39;
                puStack_c8 = puVar5;
              }
              func_0x0c4c7d80(puVar5,pbVar28,(byte *)((int)ppbVar39 + 1));
            }
            else {
              ppbVar3 = (byte **)((uint)pbRam2013d31c & 0xff);
              if ((int)ppbVar3 << 0x1f < 0) goto LAB_0c8c26e6;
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
            pbVar28 = pbRam2013d324;
            ppbVar39 = ppbRam2013d320;
            ppbVar42 = (byte **)0x2013d31c;
            if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar5 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar44 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar3 = (byte **)((uint)pbRam2013d31c & 0xff);
                ppbVar24 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar16 = ppbRam2013d320 + 4;
                puVar5 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar39;
                puStack_c8 = puVar5;
              }
              func_0x0c4c7d80(puVar5,pbVar28,(byte *)((int)ppbVar39 + 1));
            }
            else {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
            }
            uVar2 = FUN_0c8cb8ac();
            FUN_0c8be300(ppbStack_180,0x2013d33c,uVar2);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
            }
            pbVar28 = pbRam2013d324;
            ppbVar39 = ppbRam2013d320;
            ppbVar16 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
            if (-1 < (int)ppbVar16) {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
              goto LAB_0c8c0ade;
            }
            if (ppbRam2013d320 < (byte **)0xb) {
              uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
              puVar5 = (undefined *)((int)&uStack_d0 + 1);
            }
            else {
              cVar44 = (byte **)0xffffffee < ppbRam2013d320;
              ppbVar3 = (byte **)((uint)pbRam2013d31c & 0xff);
              ppbVar24 = ppbRam2013d320;
              if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
              ppbVar16 = ppbRam2013d320 + 4;
              puVar5 = (undefined *)FUN_0c689664((uint)ppbVar16 & 0xfffffff0);
              uStack_d0 = (byte *)((uint)ppbVar16 & 0xfffffff0 | 1);
              ppbStack_cc = ppbVar39;
              puStack_c8 = puVar5;
            }
            func_0x0c4c7d80(puVar5,pbVar28,(byte *)((int)ppbVar39 + 1));
LAB_0c8c0ade:
            uVar2 = FUN_0c8cb8ac();
            FUN_0c8befec(ppbStack_180,0x2013d328,uVar2);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
              return;
            }
            return;
          }
          do {
            ppbRam2013d328[(int)ppbVar39] = (byte *)0x0;
            ppbVar26 = ppbRam2013d330;
            ppbVar39 = (byte **)((int)ppbVar39 + 1);
          } while (ppbVar16 != ppbVar39);
          ppbRam2013d330 = (byte **)0x0;
          uRam2013d334 = 0;
          if (ppbVar26 == (byte **)0x0) goto LAB_0c8c08ee;
          ppbVar39 = ppbVar26 + 2;
          FUN_0c15daf8(ppbVar39,auStack_134);
          ppbVar26[5] = pbStack_128;
          *(byte *)(ppbVar26 + 6) = (byte)pbStack_124;
          if ((int)((uint)*(byte *)(ppbVar26 + 2) << 0x1f) < 0) {
            ppbVar31 = (byte **)ppbVar26[3];
            ppbVar3 = (byte **)ppbVar26[4];
          }
          else {
            ppbVar31 = (byte **)(uint)(*(byte *)(ppbVar26 + 2) >> 1);
            ppbVar3 = (byte **)((int)ppbVar26 + 9);
          }
          ppbVar25 = (byte **)*ppbVar26;
          ppbVar16 = ppbVar3;
          ppbVar24 = ppbVar31;
          if ((byte **)0x3 < ppbVar31) {
            ppbVar4 = (byte **)(((uint)(ppbVar31 + -1) & 0xfffffffc) + 4 + (int)ppbVar3);
            ppbVar42 = ppbVar31;
            do {
              ppbVar16 = ppbVar3 + 1;
              ppbVar42 = (byte **)((int)ppbVar42 * 0x5bd1e995 ^
                                  ((int)*ppbVar3 * 0x5bd1e995 ^
                                  (uint)((int)*ppbVar3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppbVar3 = ppbVar16;
            } while (ppbVar16 != ppbVar4);
            ppbVar24 = (byte **)((uint)ppbVar31 & 3);
            ppbVar3 = ppbVar4;
            ppbVar31 = ppbVar42;
          }
          if (ppbVar24 == (byte **)0x2) {
LAB_0c8c14d0:
            ppbVar31 = (byte **)((uint)ppbVar31 ^ (uint)*(byte *)((int)ppbVar3 + 1) << 8);
LAB_0c8c0672:
            ppbVar16 = (byte **)0x5bd1e995;
            ppbVar31 = (byte **)(((uint)*(byte *)ppbVar3 ^ (uint)ppbVar31) * 0x5bd1e995);
          }
          else {
            if (ppbVar24 == (byte **)0x3) {
              ppbVar31 = (byte **)((uint)ppbVar31 ^ (uint)*(byte *)((int)ppbVar3 + 2) << 0x10);
              goto LAB_0c8c14d0;
            }
            if (ppbVar24 == (byte **)0x1) goto LAB_0c8c0672;
          }
          uVar35 = ((uint)ppbVar31 ^ (uint)ppbVar31 >> 0xd) * 0x5bd1e995;
          ppbVar3 = (byte **)(uVar35 ^ uVar35 >> 0xf);
          ppbVar26[1] = (byte *)ppbVar3;
          ppbVar31 = ppbRam2013d32c;
          ppbVar4 = ppbVar26;
          if (ppbRam2013d32c != (byte **)0x0) {
            ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
            uVar35 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
            if (uVar35 == 0) {
              ppbVar42 = (byte **)((uint)ppbStack_174 & (uint)ppbVar3);
            }
            else {
              ppbVar42 = ppbVar3;
              if (ppbRam2013d32c <= ppbVar3) {
                ppbVar42 = (byte **)((int)ppbVar3 -
                                    (int)ppbRam2013d32c * ((uint)ppbVar3 / (uint)ppbRam2013d32c));
              }
            }
            ppbVar32 = ppbRam2013d328;
            ppbVar11 = ppbStack_174;
            ppbVar16 = ppbVar42;
            if ((ppbRam2013d328[(int)ppbVar42] != (byte *)0x0) &&
               (ppbVar24 = *(byte ***)ppbRam2013d328[(int)ppbVar42], ppbVar24 != (byte **)0x0)) {
              ppbStack_17c = ppbVar26;
              ppbStack_188 = ppbRam2013d328;
              ppbStack_184 = ppbStack_174;
              ppbStack_178 = ppbVar25;
              do {
                ppbVar27 = (byte **)ppbVar24[1];
                ppbVar25 = ppbStack_178;
                if (ppbVar3 != ppbVar27) {
                  ppbVar32 = ppbStack_188;
                  ppbVar11 = ppbStack_184;
                  ppbVar4 = ppbStack_17c;
                  if (uVar35 == 0) {
                    do {
                      ppbVar16 = ppbStack_174;
                      if ((ppbVar42 != (byte **)((uint)ppbVar27 & (uint)ppbStack_174)) ||
                         (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar27 = (byte **)ppbVar24[1];
                    } while (ppbVar3 != ppbVar27);
                  }
                  else {
                    do {
                      if (ppbVar31 <= ppbVar27) {
                        ppbVar16 = (byte **)((uint)ppbVar27 / (uint)ppbVar31);
                        ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar31 * (int)ppbVar16);
                      }
                      if ((ppbVar42 != ppbVar27) ||
                         (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar27 = (byte **)ppbVar24[1];
                    } while (ppbVar3 != ppbVar27);
                  }
                }
                bVar1 = *(byte *)(ppbVar24 + 2);
                if ((bVar1 & 1) == 0) {
                  ppbVar16 = (byte **)(uint)(bVar1 >> 1);
                  if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) goto LAB_0c8c1026;
                  if (ppbVar16 != (byte **)(uint)(*(byte *)ppbVar39 >> 1)) goto LAB_0c8c0722;
                  pbVar28 = (byte *)((int)ppbVar26 + 9);
LAB_0c8c105c:
                  if (ppbVar16 == (byte **)0x0) goto LAB_0c8c089a;
                  pbVar28 = pbVar28 + -1;
                  ppbVar4 = ppbVar24 + 2;
                  while( true ) {
                    ppbVar4 = (byte **)((int)ppbVar4 + 1);
                    pbVar28 = pbVar28 + 1;
                    if (*(byte *)ppbVar4 != *pbVar28) break;
                    if ((byte *)((int)ppbVar24 + (int)((int)ppbVar16 + (8 - (int)ppbVar4))) ==
                        (byte *)0x0) goto LAB_0c8c089a;
                  }
                }
                else {
                  ppbVar16 = (byte **)ppbVar24[3];
                  if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) {
LAB_0c8c1026:
                    if ((byte **)ppbVar26[3] == ppbVar16) {
                      pbVar28 = ppbVar26[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                      pbVar29 = ppbVar24[4];
                      goto LAB_0c8c0718;
                    }
                  }
                  else if (ppbVar16 == (byte **)(uint)(*(byte *)ppbVar39 >> 1)) {
                    pbVar29 = ppbVar24[4];
                    pbVar28 = (byte *)((int)ppbVar26 + 9);
LAB_0c8c0718:
                    iVar6 = FUN_0c130b48(pbVar29,pbVar28);
                    ppbVar25 = ppbStack_178;
                    if (iVar6 == 0) goto LAB_0c8c089a;
                  }
                }
LAB_0c8c0722:
                ppbVar24 = (byte **)*ppbVar24;
                ppbVar32 = ppbStack_188;
                ppbVar11 = ppbStack_184;
                ppbVar4 = ppbStack_17c;
                ppbVar25 = ppbStack_178;
              } while (ppbVar24 != (byte **)0x0);
            }
LAB_0c8c0736:
            fVar46 = (float)(uRam2013d334 + 1);
            fVar45 = (float)ppbVar31 * fRam2013d338;
            if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45)))
            goto LAB_0c8c086c;
            ppbVar42 = (byte **)((int)ppbVar31 * 2);
            ppbVar26 = ppbVar4;
            if (ppbVar31 < (byte **)0x3) goto LAB_0c8c170e;
            fVar45 = (float)FPRoundInt(fVar46 / fRam2013d338,0x20,1,0);
            ppbVar3 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (((uint)ppbStack_174 & (uint)ppbVar31) != 0) {
              ppbVar42 = (byte **)((int)ppbVar42 + 1);
            }
            if (ppbVar42 < ppbVar3) {
              ppbVar42 = ppbVar3;
            }
            if (ppbVar42 != (byte **)0x1) goto LAB_0c8c0792;
            ppbVar42 = (byte **)0x2;
LAB_0c8c1544:
            fVar45 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            ppbVar39 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            ppbVar24 = ppbVar42;
            if (((byte **)0x2 < ppbVar31) &&
               (ppbVar3 = (byte **)((int)ppbVar31 + -1), ((uint)ppbVar3 & (uint)ppbVar31) == 0)) {
              if ((byte **)0x1 < ppbVar39) {
                ppbVar3 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar39 + -1)));
                ppbVar26 = (byte **)(1 << ((uint)ppbVar3 & 0xff));
                if (ppbVar42 < ppbVar26) goto LAB_0c8c1af0;
                goto LAB_0c8c1af6;
              }
              if (ppbVar39 <= ppbVar42) goto LAB_0c8c1574;
              ppbVar24 = (byte **)0x1;
LAB_0c8c1afe:
              ppbVar39 = (byte **)FUN_0c689664((int)ppbVar24 * 4);
              ppbVar16 = ppbRam2013d328;
              bVar43 = ppbRam2013d328 != (byte **)0x0;
              ppbRam2013d328 = ppbVar39;
              if (bVar43) {
                FUN_0c688864(ppbVar16,(int)ppbRam2013d32c << 2);
              }
              pbVar28 = (byte *)0x0;
              ppbRam2013d32c = ppbVar24;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar24 == (byte **)0x1) {
                ppbVar31 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  ppbVar16 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
                  ppbVar39 = ppbRam2013d330;
                  ppbRam2013d328[(uint)ppbVar16 & (uint)pbVar28] = (byte *)0x2013d330;
                  uVar35 = (uint)ppbVar16 & (uint)pbVar28;
                  ppbVar16 = (byte **)*ppbVar39;
                  while (ppbVar24 = ppbVar16, ppbVar31 = ppbRam2013d32c, ppbVar24 != (byte **)0x0) {
                    uVar18 = (uint)ppbVar24[1] & (uint)pbVar28;
                    if (uVar18 != uVar35) {
                      if (ppbRam2013d328[uVar18] == (byte *)0x0) {
                        ppbRam2013d328[uVar18] = (byte *)ppbVar39;
                      }
                      else {
                        *ppbVar39 = *ppbVar24;
                        *ppbVar24 = *(byte **)ppbRam2013d328[uVar18];
                        *(byte ***)ppbRam2013d328[uVar18] = ppbVar24;
                        ppbVar24 = ppbVar39;
                        uVar18 = uVar35;
                      }
                    }
                    uVar35 = uVar18;
                    ppbVar39 = ppbVar24;
                    ppbVar16 = (byte **)*ppbVar24;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar28 = (byte *)((int)ppbRam2013d328 + iVar6);
                  pbVar28[0] = 0;
                  ppbVar39 = ppbRam2013d330;
                  pbVar28[1] = 0;
                  pbVar28[2] = 0;
                  pbVar28[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar24 * 4 - iVar6 != 0);
                ppbVar31 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar28 = (byte *)((int)ppbVar24 + -1);
                  ppbVar16 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar28 & (uint)ppbVar24) == 0) goto LAB_0c8c2a16;
                  if (ppbVar24 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar24 * ((uint)ppbVar16 / (uint)ppbVar24));
                  }
                  ppbRam2013d328[(int)ppbVar16] = (byte *)0x2013d330;
                  ppbVar26 = (byte **)*ppbVar39;
                  while (ppbVar3 = ppbVar26, ppbVar31 = ppbRam2013d32c, ppbVar3 != (byte **)0x0) {
                    ppbVar31 = (byte **)ppbVar3[1];
                    if (ppbVar24 <= ppbVar31) {
                      ppbVar31 = (byte **)((int)ppbVar31 -
                                          (int)ppbVar24 * ((uint)ppbVar31 / (uint)ppbVar24));
                    }
                    if (ppbVar31 != ppbVar16) {
                      if (ppbRam2013d328[(int)ppbVar31] == (byte *)0x0) {
                        ppbRam2013d328[(int)ppbVar31] = (byte *)ppbVar39;
                      }
                      else {
                        *ppbVar39 = *ppbVar3;
                        *ppbVar3 = *(byte **)ppbRam2013d328[(int)ppbVar31];
                        *(byte ***)ppbRam2013d328[(int)ppbVar31] = ppbVar3;
                        ppbVar3 = ppbVar39;
                        ppbVar31 = ppbVar16;
                      }
                    }
                    ppbVar16 = ppbVar31;
                    ppbVar39 = ppbVar3;
                    ppbVar26 = (byte **)*ppbVar3;
                  }
                }
              }
              goto LAB_0c8c085e;
            }
            ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar39);
            ppbVar39 = ppbVar3;
            if (ppbVar42 < ppbVar26) {
LAB_0c8c1af0:
              bVar43 = ppbVar31 <= ppbVar26;
              ppbVar24 = ppbVar26;
              ppbVar31 = ppbRam2013d32c;
              if (bVar43) goto LAB_0c8c085e;
LAB_0c8c1af6:
              cVar44 = (byte **)0x3fffffff < ppbVar24;
              if ((bool)cVar44) goto LAB_0c8c2b72;
              goto LAB_0c8c1afe;
            }
LAB_0c8c1574:
            ppbVar26 = ppbRam2013d328;
            ppbVar3 = ppbVar39;
            if (ppbVar42 != (byte **)0x0) goto LAB_0c8c1af6;
            if (ppbRam2013d328 == (byte **)0x0) {
              ppbVar32 = (byte **)0x0;
              ppbRam2013d328 = ppbVar42;
            }
            else {
              ppbRam2013d328 = ppbVar42;
              FUN_0c688864(ppbVar26,(int)ppbRam2013d32c << 2);
              ppbVar32 = ppbRam2013d328;
            }
            ppbVar31 = (byte **)0x0;
            ppbVar11 = (byte **)0xffffffff;
            ppbVar3 = (byte **)ppbVar4[1];
            ppbRam2013d32c = ppbVar42;
LAB_0c8c159c:
            ppbVar3 = (byte **)((uint)ppbVar3 & (uint)ppbVar11);
            pbVar28 = ppbVar32[(int)ppbVar3];
            uVar35 = 0;
            if (pbVar28 == (byte *)0x0) {
LAB_0c8c15ac:
              *ppbVar4 = (byte *)ppbRam2013d330;
              ppbRam2013d330 = ppbVar4;
              ppbRam2013d328[(int)ppbVar3] = (byte *)0x2013d330;
              ppbVar39 = ppbRam2013d328;
              ppbVar16 = (byte **)0x0;
              if (*ppbVar4 != (byte *)0x0) {
                ppbVar16 = *(byte ***)(*ppbVar4 + 4);
                if (uVar35 == 0) {
                  ppbVar16 = (byte **)((uint)ppbVar16 & (uint)ppbVar11);
                }
                else if (ppbVar31 <= ppbVar16) {
                  ppbVar16 = (byte **)((int)ppbVar16 -
                                      (int)ppbVar31 * ((uint)ppbVar16 / (uint)ppbVar31));
                }
                ppbRam2013d328[(int)ppbVar16] = (byte *)ppbVar4;
                ppbVar16 = ppbVar39;
              }
            }
            else {
LAB_0c8c088a:
              ppbVar16 = *(byte ***)pbVar28;
              *ppbVar4 = (byte *)ppbVar16;
              *(byte ***)pbVar28 = ppbVar4;
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
            if (ppbVar25 != (byte **)0x0) {
              ppbVar16 = (byte **)(uint)*(byte *)(ppbVar25 + 2);
              ppbVar39 = (byte **)*ppbVar25;
              if ((int)ppbVar16 << 0x1f < 0) goto LAB_0c8c08ce;
              while (FUN_0c688864(ppbVar25,0x1c), ppbVar25 = ppbVar39, ppbVar39 != (byte **)0x0) {
                while( true ) {
                  ppbVar16 = (byte **)(uint)*(byte *)(ppbVar25 + 2);
                  ppbVar39 = (byte **)*ppbVar25;
                  if (-1 < (int)ppbVar16 << 0x1f) break;
LAB_0c8c08ce:
                  FUN_0c688864(ppbVar25[4],(uint)ppbVar25[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar25,0x1c);
                  ppbVar25 = ppbVar39;
                  if (ppbVar39 == (byte **)0x0) goto LAB_0c8c0a6c;
                }
              }
            }
            goto LAB_0c8c0a6c;
          }
          fVar46 = (float)(uRam2013d334 + 1);
          if ((int)((uint)(fRam2013d338 * 0.0 < fVar46) << 0x1f) < 0) {
            ppbVar42 = (byte **)0x0;
LAB_0c8c170e:
            ppbVar39 = (byte **)((int)ppbVar42 + 1);
            ppbVar4 = ppbVar26;
          }
          else {
            ppbVar39 = (byte **)0x1;
          }
          fVar45 = (float)FPRoundInt(fVar46 / fRam2013d338,0x20,1,0);
          ppbVar42 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
          if (ppbVar42 < ppbVar39) {
            ppbVar42 = ppbVar39;
          }
          if (ppbVar42 == (byte **)0x1) {
            if ((byte **)0x1 < ppbVar31) {
              ppbVar42 = (byte **)0x2;
              ppbVar3 = (byte **)0x1;
              goto LAB_0c8c153e;
            }
            ppbVar16 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d328 != (byte **)0x0) {
              ppbVar42 = (byte **)0x2;
              ppbVar39 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar16;
LAB_0c8c07b6:
              FUN_0c688864(ppbVar39,(int)ppbRam2013d32c << 2);
              goto LAB_0c8c07c0;
            }
            ppbVar42 = (byte **)0x2;
            ppbRam2013d328 = ppbVar16;
            *ppbVar16 = (byte *)0x0;
            ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
            iVar6 = 4;
            do {
              pbVar28 = (byte *)((int)ppbRam2013d328 + iVar6);
              pbVar28[0] = 0;
              ppbVar16 = ppbRam2013d330;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              iVar6 = iVar6 + 4;
            } while ((int)ppbVar42 * 4 - iVar6 != 0);
            ppbVar31 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar28 = (byte *)((int)ppbVar42 + -1);
              ppbVar39 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar28 & (uint)ppbVar42) != 0) {
                if (ppbVar42 <= ppbVar39) {
                  ppbVar39 = (byte **)((int)ppbVar39 -
                                      (int)ppbVar42 * ((uint)ppbVar39 / (uint)ppbVar42));
                }
                ppbRam2013d328[(int)ppbVar39] = (byte *)0x2013d330;
                ppbVar24 = (byte **)*ppbVar16;
joined_r0x0c8c07fe:
                ppbVar31 = ppbRam2013d32c;
                if (ppbVar24 != (byte **)0x0) {
                  do {
                    ppbVar26 = (byte **)ppbVar24[1];
                    if (ppbVar42 <= ppbVar26) {
                      ppbVar26 = (byte **)((int)ppbVar26 -
                                          (int)ppbVar42 * ((uint)ppbVar26 / (uint)ppbVar42));
                    }
                    if (ppbVar26 != ppbVar39) {
                      if (ppbRam2013d328[(int)ppbVar26] != (byte *)0x0) goto code_r0x0c8c0824;
                      ppbRam2013d328[(int)ppbVar26] = (byte *)ppbVar16;
                    }
                    ppbVar3 = (byte **)*ppbVar24;
                    ppbVar16 = ppbVar24;
                    ppbVar24 = ppbVar3;
                    ppbVar31 = ppbRam2013d32c;
                    ppbVar39 = ppbVar26;
                    if (ppbVar3 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c085e;
              }
LAB_0c8c1a26:
              ppbVar16 = ppbRam2013d330;
              ppbRam2013d328[(uint)ppbVar39 & (uint)pbVar28] = (byte *)0x2013d330;
              uVar35 = (uint)ppbVar39 & (uint)pbVar28;
              ppbVar39 = (byte **)*ppbVar16;
              while (ppbVar24 = ppbVar39, ppbVar31 = ppbRam2013d32c, ppbVar24 != (byte **)0x0) {
                uVar18 = (uint)ppbVar24[1] & (uint)pbVar28;
                if (uVar18 != uVar35) {
                  if (ppbRam2013d328[uVar18] == (byte *)0x0) {
                    ppbRam2013d328[uVar18] = (byte *)ppbVar16;
                  }
                  else {
                    *ppbVar16 = *ppbVar24;
                    *ppbVar24 = *(byte **)ppbRam2013d328[uVar18];
                    *(byte ***)ppbRam2013d328[uVar18] = ppbVar24;
                    ppbVar24 = ppbVar16;
                    uVar18 = uVar35;
                  }
                }
                uVar35 = uVar18;
                ppbVar16 = ppbVar24;
                ppbVar39 = (byte **)*ppbVar24;
              }
            }
LAB_0c8c085e:
            ppbVar11 = (byte **)((int)ppbVar31 + -1);
            ppbVar3 = (byte **)ppbVar4[1];
            uVar35 = (uint)ppbVar31 & (uint)ppbVar11;
            ppbVar32 = ppbRam2013d328;
LAB_0c8c086c:
            if (uVar35 == 0) goto LAB_0c8c159c;
            if (ppbVar31 <= ppbVar3) {
              ppbVar3 = (byte **)((int)ppbVar3 - (int)ppbVar31 * ((uint)ppbVar3 / (uint)ppbVar31));
            }
            pbVar28 = ppbVar32[(int)ppbVar3];
            if (pbVar28 == (byte *)0x0) goto LAB_0c8c15ac;
            goto LAB_0c8c088a;
          }
LAB_0c8c0792:
          ppbVar3 = (byte **)((int)ppbVar42 + -1);
          if (((uint)ppbVar3 & (uint)ppbVar42) != 0) {
            ppbVar42 = (byte **)FUN_0c14b6ec(ppbVar42);
            ppbVar31 = ppbRam2013d32c;
          }
          if (ppbVar42 <= ppbVar31) {
LAB_0c8c153e:
            if (ppbVar42 < ppbVar31) goto LAB_0c8c1544;
            goto LAB_0c8c085e;
          }
          cVar44 = (byte **)0x3fffffff < ppbVar42;
          if (!(bool)cVar44) {
            ppbVar16 = (byte **)FUN_0c689664((int)ppbVar42 << 2);
            bVar43 = ppbRam2013d328 != (byte **)0x0;
            ppbVar39 = ppbRam2013d328;
            ppbRam2013d328 = ppbVar16;
            if (bVar43) goto LAB_0c8c07b6;
LAB_0c8c07c0:
            pbVar28 = (byte *)0x0;
            ppbRam2013d32c = ppbVar42;
            *ppbRam2013d328 = (byte *)0x0;
            if (ppbVar42 != (byte **)0x1) goto LAB_0c8c07cc;
            ppbVar31 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              ppbVar39 = (byte **)ppbRam2013d330[1];
              goto LAB_0c8c1a26;
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c2b72:
          uVar2 = 0xc8c2b77;
          heapcheck();
          iVar13 = iRam0000001f;
          ppbVar39 = ppbRam0000001b;
          pbVar28 = pbRam00000017;
          iVar6 = iRam00000013;
          if (cVar44 == '\0') {
            piVar19 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
            uVar35 = piVar19[1];
            uVar18 = *(uint *)(piVar19[2] + 4);
            if ((uVar35 & uVar35 - 1) == 0) {
              uVar18 = uVar18 & uVar35 - 1;
            }
            else if (uVar35 <= uVar18) {
              uVar18 = uVar18 - uVar35 * (uVar18 / uVar35);
            }
            *(int **)(*piVar19 + uVar18 * 4) = piVar19 + 2;
            pppbVar33 = pppbVar41;
LAB_0c8c2be8:
            ppbVar39 = *(byte ***)((int)pppbVar33 + 0xc);
          }
          else {
            iVar14 = 0x13;
            pppbVar34 = &ppbStack_188;
            if (cVar44 == '\0') goto LAB_0c8c2c30;
            if (cVar44 == '\0') goto LAB_0c8c2c0c;
            piVar19 = (int *)0x13;
            uStack_18c = uVar2;
            puStack_190 = (undefined1 *)&ppbStack_188;
            ppbStack_194 = ppbVar24;
            ppbStack_198 = ppbVar42;
            pppbVar33 = (byte ***)auStack_1b0;
            pppbVar41 = (byte ***)auStack_1b0;
            uStack_19c = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_1ac = iVar6;
            pbStack_1a8 = pbRam00000017;
            pbRam00000017 = (byte *)0x0;
            ppbStack_1a4 = ppbRam0000001b;
            ppbRam0000001b = (byte **)0x0;
            iStack_1a0 = iVar13;
            if (iVar13 != 0) {
              pbVar29 = ppbVar39[1];
              if (((uint)pbVar28 & (uint)(pbVar28 + -1)) == 0) {
                pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar28 + -1));
              }
              else if (pbVar28 <= pbVar29) {
                pbVar29 = pbVar29 + -((int)pbVar28 * ((uint)pbVar29 / (uint)pbVar28));
              }
              *(byte ****)(iVar6 + (int)pbVar29 * 4) = &ppbStack_1a4;
              pppbVar33 = (byte ***)auStack_1b0;
              if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
              goto LAB_0c8c2be8;
            }
          }
          if (ppbVar39 != (byte **)0x0) {
            ppbVar3 = ppbVar39 + 2;
            ppbVar24 = (byte **)*ppbVar39;
            if ((int)((uint)*(byte *)(ppbVar39 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
            while (FUN_0c688864(ppbVar39,0x24), ppbVar24 != (byte **)0x0) {
              while( true ) {
                ppbVar3 = ppbVar24 + 2;
                ppbVar16 = (byte **)(uint)*(byte *)(ppbVar24 + 5);
                ppbVar42 = ppbVar24;
                ppbVar24 = (byte **)*ppbVar24;
LAB_0c8c2c0c:
                ppbVar39 = ppbVar42;
                if (-1 < (int)ppbVar16 << 0x1f) break;
LAB_0c8c2c10:
                FUN_0c688864(ppbVar3[5],(uint)ppbVar3[3] & 0xfffffffe);
                FUN_0c688864(ppbVar39,0x24);
                if (ppbVar24 == (byte **)0x0) goto LAB_0c8c2c28;
              }
            }
          }
LAB_0c8c2c28:
          iVar14 = *(int *)((int)pppbVar33 + 4);
          *(undefined4 *)((int)pppbVar33 + 4) = 0;
          pppbVar34 = pppbVar33;
          if (iVar14 == 0) {
            return;
          }
LAB_0c8c2c30:
          FUN_0c688864(iVar14,*(int *)((int)pppbVar34 + 8) << 2);
          return;
        }
      }
      ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
      ppbVar39 = ppbStack_174 + 7;
      ppbVar24 = (byte **)*ppbStack_174;
      ppbVar42 = ppbRam2013d354;
      do {
        ppbVar26 = ppbVar42;
        ppbRam2013d354 = ppbVar42;
        if (ppbVar42 != (byte **)0x0) {
          pbVar28 = (byte *)((int)ppbVar42 + -1);
          ppbVar16 = (byte **)((uint)ppbVar42 & (uint)pbVar28);
          if (ppbVar16 == (byte **)0x0) {
            ppbVar3 = (byte **)((uint)ppbVar24 & (uint)pbVar28);
          }
          else {
            ppbVar3 = ppbVar24;
            if (ppbVar42 <= ppbVar24) {
              ppbVar3 = (byte **)((int)ppbVar24 - (int)ppbVar42 * ((uint)ppbVar24 / (uint)ppbVar42))
              ;
            }
          }
          ppbVar26 = (byte **)((int)ppbVar3 << 2);
          if ((ppbRam2013d350[(int)ppbVar3] != (byte *)0x0) &&
             (piVar19 = *(int **)ppbRam2013d350[(int)ppbVar3], piVar19 != (int *)0x0)) {
            if (ppbVar16 == (byte **)0x0) {
              do {
                if (ppbVar24 == (byte **)piVar19[1]) {
                  ppbVar16 = (byte **)piVar19[2];
                  if (ppbVar24 == ppbVar16) goto joined_r0x0c8c03ce;
                }
                else {
                  ppbVar16 = (byte **)((uint)piVar19[1] & (uint)pbVar28);
                  if (ppbVar3 != ppbVar16) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
            else {
              do {
                ppbVar16 = (byte **)piVar19[1];
                if (ppbVar24 == ppbVar16) {
                  ppbVar16 = (byte **)piVar19[2];
                  if (ppbVar24 == ppbVar16) goto joined_r0x0c8c03ce;
                }
                else {
                  if (ppbVar42 <= ppbVar16) {
                    ppbVar16 = (byte **)((int)ppbVar16 -
                                        (int)ppbVar42 * ((uint)ppbVar16 / (uint)ppbVar42));
                  }
                  if (ppbVar3 != ppbVar16) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
          }
        }
        ppbVar31 = (byte **)FUN_0c689664(0x24);
        ppbVar3 = ppbVar31 + 2;
        if (ppbVar3 != (byte **)0x0) {
          pbVar28 = ppbVar39[-5];
          ppbVar31[2] = ppbVar39[-7];
          ppbVar31[4] = pbVar28;
          bVar1 = *(byte *)(ppbVar39 + -4);
          ppbVar31[3] = ppbVar39[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppbVar16 = (byte **)ppbVar39[-3];
            ppbStack_174 = (byte **)ppbVar39[-2];
            if (ppbVar16 < (byte **)0xb) {
              *(byte *)(ppbVar31 + 5) = (byte)((int)ppbVar16 << 1);
              pbVar28 = (byte *)((int)ppbVar31 + 0x15);
              ppbStack_178 = ppbVar3;
            }
            else {
              cVar44 = (byte **)0xffffffee < ppbVar16;
              ppbStack_180 = ppbVar3;
              if ((byte **)0xffffffef < ppbVar16) goto LAB_0c8c2b72;
              ppbStack_178 = (byte **)((uint)(ppbVar16 + 4) & 0xfffffff0);
              ppbStack_17c = ppbVar16;
              pbVar28 = (byte *)FUN_0c689664(ppbStack_178);
              ppbStack_180[4] = (byte *)ppbStack_17c;
              ppbStack_180[5] = pbVar28;
              ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
              ppbVar16 = ppbStack_17c;
              ppbStack_178 = ppbStack_180;
            }
            func_0x0c4c7d80(pbVar28,ppbStack_174,(byte *)((int)ppbVar16 + 1));
            ppbVar3 = ppbStack_178;
          }
          else {
            pbVar28 = ppbVar39[-3];
            pbVar29 = ppbVar39[-2];
            ppbVar31[5] = ppbVar39[-4];
            ppbVar31[6] = pbVar28;
            ppbVar31[7] = pbVar29;
          }
          ppbVar16 = (byte **)(uint)*(byte *)(ppbVar39 + -1);
          *(byte *)(ppbVar3 + 6) = *(byte *)(ppbVar39 + -1);
        }
        fVar45 = fRam2013d360;
        fVar47 = (float)(uRam2013d35c + 1);
        fVar46 = (float)ppbVar42 * fRam2013d360;
        ppbVar31[1] = (byte *)ppbVar24;
        *ppbVar31 = (byte *)0x0;
        if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
          ppbVar25 = ppbRam2013d350;
          if (ppbVar42 == (byte **)0x0) {
            ppbVar26 = (byte **)0x1;
            goto LAB_0c8c0ec8;
          }
LAB_0c8c0384:
          pbVar28 = *(byte **)((int)ppbVar25 + (int)ppbVar26);
          if (pbVar28 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
          ppbVar16 = *(byte ***)pbVar28;
          *ppbVar31 = (byte *)ppbVar16;
          *(byte ***)pbVar28 = ppbVar31;
        }
        else {
          ppbVar26 = (byte **)((int)ppbVar42 * 2);
          if (ppbVar42 < (byte **)0x3) {
            ppbVar26 = (byte **)((int)ppbVar26 + 1);
          }
          else if (((uint)((int)ppbVar42 + -1) & (uint)ppbVar42) != 0) {
            ppbVar26 = (byte **)((int)ppbVar26 + 1);
          }
LAB_0c8c0ec8:
          fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
          ppbVar25 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
          if (ppbVar25 < ppbVar26) {
            ppbVar25 = ppbVar26;
          }
          if (ppbVar25 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d354) {
              ppbVar25 = (byte **)0x2;
              goto LAB_0c8c1352;
            }
            ppbVar16 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d350 != (byte **)0x0) {
              ppbVar25 = (byte **)0x2;
              ppbVar26 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar16;
              goto LAB_0c8c0f16;
            }
            ppbRam2013d350 = ppbVar16;
            *ppbVar16 = (byte *)0x0;
            ppbVar25 = (byte **)0x2;
            ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
            iVar6 = 4;
            do {
              ppbVar16 = ppbRam2013d350;
              pbVar28 = (byte *)((int)ppbRam2013d350 + iVar6);
              pbVar28[0] = 0;
              ppbVar26 = ppbRam2013d358;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)ppbVar25 * 4);
            if (ppbRam2013d358 != (byte **)0x0) {
              ppbVar16 = (byte **)((int)ppbVar25 + -1);
              ppbVar3 = (byte **)ppbRam2013d358[1];
              if (((uint)ppbVar16 & (uint)ppbVar25) != 0) {
                if (ppbVar25 <= ppbVar3) {
                  ppbVar3 = (byte **)((int)ppbVar3 -
                                     (int)ppbVar25 * ((uint)ppbVar3 / (uint)ppbVar25));
                }
                ppbVar16 = (byte **)0x0;
                ppbRam2013d350[(int)ppbVar3] = (byte *)0x2013d358;
                ppbVar42 = (byte **)*ppbVar26;
joined_r0x0c8c0f72:
                if (ppbVar42 != (byte **)0x0) {
                  do {
                    ppbVar4 = ppbRam2013d350;
                    ppbVar32 = (byte **)ppbVar42[1];
                    if (ppbVar25 <= ppbVar32) {
                      ppbVar16 = (byte **)((uint)ppbVar32 / (uint)ppbVar25);
                      ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar25 * (int)ppbVar16);
                    }
                    if (ppbVar32 != ppbVar3) {
                      if (ppbRam2013d350[(int)ppbVar32] != (byte *)0x0) goto code_r0x0c8c0f92;
                      ppbRam2013d350[(int)ppbVar32] = (byte *)ppbVar26;
                      ppbVar16 = ppbVar4;
                    }
                    ppbVar4 = (byte **)*ppbVar42;
                    ppbVar3 = ppbVar32;
                    ppbVar26 = ppbVar42;
                    ppbVar42 = ppbVar4;
                    if (ppbVar4 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0fd2;
              }
LAB_0c8c185c:
              ppbVar26 = ppbRam2013d358;
              ppbRam2013d350[(uint)ppbVar3 & (uint)ppbVar16] = (byte *)0x2013d358;
              uVar35 = (uint)ppbVar3 & (uint)ppbVar16;
              ppbVar3 = (byte **)*ppbVar26;
              while (ppbVar42 = ppbVar3, ppbVar42 != (byte **)0x0) {
                uVar18 = (uint)ppbVar42[1] & (uint)ppbVar16;
                if (uVar35 != uVar18) {
                  if (ppbRam2013d350[uVar18] == (byte *)0x0) {
                    ppbRam2013d350[uVar18] = (byte *)ppbVar26;
                  }
                  else {
                    *ppbVar26 = *ppbVar42;
                    *ppbVar42 = *(byte **)ppbRam2013d350[uVar18];
                    *(byte ***)ppbRam2013d350[uVar18] = ppbVar42;
                    uVar18 = uVar35;
                    ppbVar42 = ppbVar26;
                  }
                }
                uVar35 = uVar18;
                ppbVar26 = ppbVar42;
                ppbVar3 = (byte **)*ppbVar42;
              }
            }
          }
          else {
            ppbVar3 = (byte **)((int)ppbVar25 + -1);
            if (((uint)ppbVar3 & (uint)ppbVar25) != 0) {
              ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar25);
            }
            if (ppbRam2013d354 < ppbVar25) {
              cVar44 = (byte **)0x3fffffff < ppbVar25;
              ppbVar42 = ppbRam2013d354;
              if ((bool)cVar44) goto LAB_0c8c2b72;
              ppbVar16 = (byte **)FUN_0c689664((int)ppbVar25 << 2);
              bVar43 = ppbRam2013d350 != (byte **)0x0;
              ppbVar26 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar16;
              if (bVar43) {
LAB_0c8c0f16:
                FUN_0c688864(ppbVar26,(int)ppbRam2013d354 << 2);
              }
              ppbVar16 = (byte **)0x0;
              ppbRam2013d354 = ppbVar25;
              *ppbRam2013d350 = (byte *)0x0;
              if (ppbVar25 != (byte **)0x1) goto LAB_0c8c0f34;
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar16 = (byte **)0x0;
                ppbVar3 = (byte **)ppbRam2013d358[1];
                goto LAB_0c8c185c;
              }
            }
            else {
LAB_0c8c1352:
              ppbVar3 = ppbVar25;
              ppbVar42 = ppbRam2013d354;
              if (ppbVar3 < ppbRam2013d354) {
                fVar45 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                if ((ppbRam2013d354 < (byte **)0x3) ||
                   (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
                  ppbVar26 = (byte **)FUN_0c14b6ec();
                  if (ppbVar3 < ppbVar26) {
LAB_0c8c1480:
                    ppbVar3 = ppbVar26;
                    if (ppbVar42 <= ppbVar26) goto LAB_0c8c0fd2;
                  }
                  else {
LAB_0c8c1a88:
                    ppbVar26 = ppbRam2013d350;
                    if (ppbVar3 == (byte **)0x0) {
                      if (ppbRam2013d350 == (byte **)0x0) {
                        ppbVar25 = (byte **)0x0;
                        ppbRam2013d350 = ppbVar3;
                      }
                      else {
                        ppbRam2013d350 = ppbVar3;
                        FUN_0c688864(ppbVar26,(int)ppbRam2013d354 << 2);
                        ppbVar25 = ppbRam2013d350;
                      }
                      ppbVar42 = (byte **)0x0;
                      ppbVar26 = (byte **)((int)ppbVar24 << 2);
                      ppbRam2013d354 = ppbVar3;
                      goto LAB_0c8c0384;
                    }
                  }
LAB_0c8c1398:
                  cVar44 = (byte **)0x3fffffff < ppbVar3;
                  if ((bool)cVar44) goto LAB_0c8c2b72;
                }
                else {
                  if ((byte **)0x1 < ppbVar26) {
                    ppbVar16 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
                    ppbVar26 = (byte **)(1 << ((uint)ppbVar16 & 0xff));
                    if (ppbVar3 < ppbVar26) goto LAB_0c8c1480;
                    goto LAB_0c8c1398;
                  }
                  if (ppbVar26 <= ppbVar3) goto LAB_0c8c1a88;
                  ppbVar3 = (byte **)0x1;
                }
                ppbStack_174 = ppbVar3;
                ppbVar26 = (byte **)FUN_0c689664((int)ppbVar3 * 4);
                ppbVar16 = ppbRam2013d350;
                bVar43 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar26;
                if (bVar43) {
                  FUN_0c688864(ppbVar16,(int)ppbRam2013d354 << 2);
                }
                ppbVar16 = (byte **)0x0;
                ppbRam2013d354 = ppbStack_174;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbStack_174 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar26 = (byte **)ppbRam2013d358[1];
                    goto LAB_0c8c296a;
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    pbVar28 = (byte *)((int)ppbRam2013d350 + iVar6);
                    pbVar28[0] = 0;
                    ppbVar42 = ppbRam2013d358;
                    ppbVar25 = ppbRam2013d350;
                    pbVar28[1] = 0;
                    pbVar28[2] = 0;
                    pbVar28[3] = 0;
                    iVar6 = iVar6 + 4;
                  } while ((int)ppbVar3 * 4 - iVar6 != 0);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar16 = (byte **)((int)ppbStack_174 + -1);
                    ppbVar26 = (byte **)ppbRam2013d358[1];
                    if (((uint)ppbVar16 & (uint)ppbStack_174) != 0) {
                      if (ppbStack_174 <= ppbVar26) {
                        ppbVar26 = (byte **)((int)ppbVar26 -
                                            (int)ppbStack_174 *
                                            ((uint)ppbVar26 / (uint)ppbStack_174));
                      }
                      ppbRam2013d350[(int)ppbVar26] = (byte *)0x2013d358;
                      ppbVar3 = (byte **)*ppbVar42;
                      ppbVar16 = ppbVar25;
joined_r0x0c8c141c:
                      if (ppbVar3 != (byte **)0x0) {
                        do {
                          ppbVar16 = (byte **)ppbVar3[1];
                          if (ppbStack_174 <= ppbVar16) {
                            ppbVar16 = (byte **)((int)ppbVar16 -
                                                (int)ppbStack_174 *
                                                ((uint)ppbVar16 / (uint)ppbStack_174));
                          }
                          if (ppbVar16 != ppbVar26) {
                            if (ppbRam2013d350[(int)ppbVar16] != (byte *)0x0) goto code_r0x0c8c1434;
                            ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar42;
                          }
                          ppbVar25 = (byte **)*ppbVar3;
                          ppbVar42 = ppbVar3;
                          ppbVar3 = ppbVar25;
                          ppbVar26 = ppbVar16;
                          if (ppbVar25 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0fd2;
                    }
LAB_0c8c296a:
                    ppbVar3 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar26 & (uint)ppbVar16] = (byte *)0x2013d358;
                    uVar35 = (uint)ppbVar26 & (uint)ppbVar16;
                    ppbVar26 = (byte **)*ppbVar3;
                    while (ppbVar42 = ppbVar26, ppbVar42 != (byte **)0x0) {
                      uVar18 = (uint)ppbVar42[1] & (uint)ppbVar16;
                      if (uVar18 != uVar35) {
                        if (ppbRam2013d350[uVar18] == (byte *)0x0) {
                          ppbRam2013d350[uVar18] = (byte *)ppbVar3;
                        }
                        else {
                          *ppbVar3 = *ppbVar42;
                          *ppbVar42 = *(byte **)ppbRam2013d350[uVar18];
                          *(byte ***)ppbRam2013d350[uVar18] = ppbVar42;
                          ppbVar42 = ppbVar3;
                          uVar18 = uVar35;
                        }
                      }
                      uVar35 = uVar18;
                      ppbVar3 = ppbVar42;
                      ppbVar26 = (byte **)*ppbVar42;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0fd2:
          ppbVar42 = ppbRam2013d354;
          ppbVar25 = ppbRam2013d350;
          if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
            ppbVar24 = (byte **)((uint)ppbVar24 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
            ppbVar26 = (byte **)((int)ppbVar24 << 2);
            goto LAB_0c8c0384;
          }
          if (ppbVar24 < ppbRam2013d354) goto LAB_0c8c10b4;
          iVar6 = (int)ppbVar24 - (int)ppbRam2013d354 * ((uint)ppbVar24 / (uint)ppbRam2013d354);
          ppbVar26 = (byte **)(iVar6 * 4);
          pbVar28 = ppbRam2013d350[iVar6];
          if (pbVar28 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
          ppbVar24 = ppbVar31;
          *ppbVar31 = (byte *)ppbRam2013d358;
          ppbRam2013d358 = ppbVar24;
          pbVar28 = (byte *)((int)ppbVar25 + (int)ppbVar26);
          pbVar28[0] = 0x58;
          ppbVar24 = ppbRam2013d350;
          pbVar28[1] = 0xd3;
          pbVar28[2] = 0x13;
          pbVar28[3] = 0x20;
          if (*ppbVar31 != (byte *)0x0) {
            ppbVar16 = *(byte ***)(*ppbVar31 + 4);
            if (((uint)ppbVar42 & (uint)((int)ppbVar42 + -1)) == 0) {
              ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar42 + -1));
            }
            else if (ppbVar42 <= ppbVar16) {
              ppbVar16 = (byte **)((int)ppbVar16 - (int)ppbVar42 * ((uint)ppbVar16 / (uint)ppbVar42)
                                  );
            }
            ppbRam2013d350[(int)ppbVar16] = (byte *)ppbVar31;
            ppbVar16 = ppbVar24;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
        if (ppbVar39 == &pbStack_28) goto LAB_0c8bff32;
        ppbVar39 = ppbVar39 + 7;
        ppbVar24 = (byte **)ppbVar39[-7];
        ppbVar42 = ppbRam2013d354;
      } while( true );
    }
LAB_0c8bf980:
    if (pbVar38 < pbVar28) {
      fVar45 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      pbVar20 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
      unaff_r10 = pbVar38;
      if (((byte *)0x2 < pbVar28) && (((uint)(pbVar28 + -1) & (uint)pbVar28) == 0)) {
        if ((byte *)0x1 < pbVar20) {
          pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
          if (pbVar38 < pbVar20) goto LAB_0c8bf9b4;
          goto LAB_0c8bf9b8;
        }
        if (pbVar20 <= pbVar38) goto LAB_0c8bfc16;
        unaff_r10 = (byte *)0x1;
LAB_0c8bf9c0:
        puVar21 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar6 = *unaff_r5;
        *unaff_r5 = (int)puVar21;
        if (iVar6 == 0) {
          unaff_r5[1] = (int)unaff_r10;
        }
        else {
          FUN_0c688864(iVar6,unaff_r5[1] << 2);
          puVar21 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)unaff_r10;
        }
        *puVar21 = 0;
        if (unaff_r10 == (byte *)0x1) {
          piVar19 = (int *)unaff_r5[2];
          if (piVar19 != (int *)0x0) {
            pbVar20 = (byte *)0x0;
            pbVar28 = (byte *)piVar19[1];
LAB_0c8bfc6e:
            *(int **)(*unaff_r5 + ((uint)pbVar28 & (uint)pbVar20) * 4) = unaff_r5 + 2;
            uVar35 = (uint)pbVar28 & (uint)pbVar20;
            piVar15 = (int *)*piVar19;
            while (piVar8 = piVar15, piVar8 != (int *)0x0) {
              uVar18 = piVar8[1] & (uint)pbVar20;
              if (uVar18 != uVar35) {
                if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar18 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar8;
                  *piVar8 = **(undefined4 **)(*unaff_r5 + uVar18 * 4);
                  **(int **)(*unaff_r5 + uVar18 * 4) = (int)piVar8;
                  uVar18 = uVar35;
                  piVar8 = piVar19;
                }
              }
              uVar35 = uVar18;
              piVar19 = piVar8;
              piVar15 = (int *)*piVar8;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)unaff_r10 * 4 != iVar6);
          piVar19 = (int *)unaff_r5[2];
          if (piVar19 != (int *)0x0) {
            pbVar20 = unaff_r10 + -1;
            pbVar28 = (byte *)piVar19[1];
            if (((uint)unaff_r10 & (uint)pbVar20) == 0) goto LAB_0c8bfc6e;
            if (unaff_r10 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)unaff_r10 * ((uint)pbVar28 / (uint)unaff_r10));
            }
            *(int **)(*unaff_r5 + (int)pbVar28 * 4) = unaff_r5 + 2;
            for (piVar15 = (int *)*piVar19; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
              pbVar20 = (byte *)piVar15[1];
              if (unaff_r10 <= pbVar20) {
                pbVar20 = pbVar20 + -((int)unaff_r10 * ((uint)pbVar20 / (uint)unaff_r10));
              }
              if (pbVar20 != pbVar28) {
                if (*(int *)(*unaff_r5 + (int)pbVar20 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)pbVar20 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r5 + (int)pbVar20 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)pbVar20 * 4) = piVar15;
                  pbVar20 = pbVar28;
                  piVar15 = piVar19;
                }
              }
              piVar19 = piVar15;
              pbVar28 = pbVar20;
            }
          }
        }
LAB_0c8bf946:
        pbVar28 = (byte *)unaff_r5[1];
        goto LAB_0c8bf94a;
      }
      pbVar20 = (byte *)FUN_0c14b6ec();
      if (pbVar38 < pbVar20) {
LAB_0c8bf9b4:
        unaff_r10 = pbVar20;
        if (pbVar28 <= pbVar20) goto LAB_0c8bf946;
LAB_0c8bf9b8:
        if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c8bfcd2;
        goto LAB_0c8bf9c0;
      }
LAB_0c8bfc16:
      if (pbVar38 != (byte *)0x0) goto LAB_0c8bf9b8;
      iVar6 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar6 == 0) {
        unaff_r5[1] = 0;
        iVar6 = 0;
      }
      else {
        FUN_0c688864(iVar6,unaff_r5[1] << 2);
        iVar6 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      pbVar28 = (byte *)0x0;
    }
    else {
LAB_0c8bf94a:
      iVar6 = *unaff_r5;
      if (((uint)(pbVar28 + -1) & (uint)pbVar28) == 0) {
        pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar28 + -1));
      }
      else if (pbVar28 <= pbVar29) {
        iVar13 = ((int)pbVar29 - (int)pbVar28 * ((uint)pbVar29 / (uint)pbVar28)) * 4;
        unaff_r7[2] = iVar13;
        goto LAB_0c8bf2ec;
      }
    }
    iVar13 = (int)pbVar29 << 2;
    unaff_r7[2] = iVar13;
  }
LAB_0c8bf2ec:
  puVar21 = *(undefined4 **)(iVar6 + iVar13);
  if (puVar21 == (undefined4 *)0x0) {
    iVar13 = unaff_r5[2];
    unaff_r5[2] = (int)pbVar7;
    *(int *)pbVar7 = iVar13;
    *(int **)(iVar6 + unaff_r7[2]) = unaff_r5 + 2;
    if (*(int *)pbVar7 != 0) {
      pbVar29 = *(byte **)(*(int *)pbVar7 + 4);
      if (((uint)pbVar28 & (uint)(pbVar28 + -1)) == 0) {
        pbVar29 = (byte *)((uint)pbVar29 & (uint)(pbVar28 + -1));
      }
      else if (pbVar28 <= pbVar29) {
        pbVar29 = pbVar29 + -((int)pbVar28 * ((uint)pbVar29 / (uint)pbVar28));
      }
      *(byte **)(*unaff_r5 + (int)pbVar29 * 4) = pbVar7;
    }
  }
  else {
    *(undefined4 *)pbVar7 = *puVar21;
    *puVar21 = pbVar7;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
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
  uVar35 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar29 = unaff_r11 + 1;
    uVar18 = (uint)(*unaff_r11 >> 1);
    uVar30 = uVar18;
    pbVar28 = pbVar29;
    if (3 < uVar18) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar40 = uVar18;
    uVar30 = uVar18;
    pbVar28 = pbVar29;
    if (uVar18 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar18 = uVar18 ^ (uint)pbVar29[1] << 8;
  }
  else {
    uVar18 = *(uint *)(unaff_r11 + 4);
    pbVar29 = *(byte **)(unaff_r11 + 8);
    uVar30 = uVar18;
    pbVar28 = pbVar29;
    if (uVar18 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar29 = pbVar28 + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar7 = pbVar28;
    uVar18 = uVar30;
    do {
      pbVar20 = pbVar7 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar7 = pbVar20;
    } while (pbVar20 != pbVar29);
    uVar40 = uVar30 & 3;
    if ((uVar30 & 3) == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar40 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar29[2] << 0x10 ^ (uint)pbVar29[1] << 8;
    }
    else if (uVar40 != 1) goto LAB_0c8bf384;
  }
  uVar18 = (*pbVar29 ^ uVar18) * 0x5bd1e995;
LAB_0c8bf384:
  if (uVar35 != 0) {
    uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    uVar40 = uVar35 - 1;
    uVar18 = uVar18 ^ uVar18 >> 0xf;
    unaff_r7[5] = uVar40 & uVar35;
    if ((uVar40 & uVar35) == 0) {
      uVar37 = uVar18 & uVar40;
    }
    else {
      uVar37 = uVar18;
      if (uVar35 <= uVar18) {
        uVar37 = uVar18 - uVar35 * (uVar18 / uVar35);
      }
    }
    piVar19 = *(int **)(*unaff_r5 + uVar37 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar22 = piVar19[1];
        if (uVar18 == uVar22) {
LAB_0c8bf3d6:
          uVar22 = (uint)*(byte *)(piVar19 + 2);
          unaff_r10 = (byte *)(piVar19 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (uVar30 == uVar22 >> 1) {
            if (uVar30 != 0) {
              pbVar7 = pbVar28 + -1;
              pbVar29 = unaff_r10;
              while( true ) {
                pbVar29 = pbVar29 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar29 != *pbVar7) break;
                if (unaff_r10 + ((uVar22 >> 1) - (int)pbVar29) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (uVar35 <= uVar22) {
                if (uVar37 != uVar22 - uVar35 * (uVar22 / uVar35)) {
                  return;
                }
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) {
                  return;
                }
                uVar22 = piVar19[1];
                if (uVar22 == uVar18) goto LAB_0c8bf3d6;
              }
              if (uVar22 != uVar37) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar22 = piVar19[1];
            } while (uVar18 != uVar22);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar37 != (uVar22 & uVar40)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar22 = piVar19[1];
          } while (uVar18 != uVar22);
          uVar22 = (uint)*(byte *)(piVar19 + 2);
          unaff_r10 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(unaff_r10 + 4) == uVar30) {
            uVar2 = *(undefined4 *)(unaff_r10 + 8);
            unaff_r7[3] = (int)pbVar28;
            iVar6 = FUN_0c130b48(uVar2,pbVar28,uVar30);
            pbVar28 = (byte *)unaff_r7[3];
            if (iVar6 == 0) {
FUN_0c8bf4e4:
              iVar6 = *(int *)(unaff_r7[4] + 8);
              if (iVar6 == 0) {
                return;
              }
              unaff_r7[4] = (int)unaff_r10;
              unaff_r7[5] = iVar6;
              unaff_r7[3] = (int)(piVar19 + 6);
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
  pbVar29 = (byte *)unaff_r7[3];
  pbVar28 = *(byte **)(unaff_r7[4] + 0x10);
  iVar6 = unaff_r7[5];
  unaff_r7[2] = iVar6 + 8;
  pbVar7 = pbVar29;
  if (pbVar28 != (byte *)0x0) {
    if ((*(byte *)(iVar6 + 8) & 1) == 0) {
      uVar35 = (uint)(*(byte *)(iVar6 + 8) >> 1);
      do {
        while( true ) {
          pbVar29 = pbVar28;
          if ((int)((uint)pbVar29[0x10] << 0x1f) < 0) {
            uVar18 = *(uint *)(pbVar29 + 0x14);
            unaff_r10 = *(byte **)(pbVar29 + 0x18);
          }
          else {
            uVar18 = (uint)(pbVar29[0x10] >> 1);
            unaff_r10 = pbVar29 + 0x11;
          }
          uVar30 = uVar35;
          if (uVar18 <= uVar35) {
            uVar30 = uVar18;
          }
          iVar13 = FUN_0c130b48(iVar6 + 9,unaff_r10,uVar30);
          if (iVar13 != 0) break;
          if (uVar35 < uVar18) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar13 = FUN_0c130b48(unaff_r10,iVar6 + 9,uVar30);
          if (iVar13 == 0) {
            if (uVar35 <= uVar18) goto LAB_0c8bf512;
            pbVar28 = *(byte **)(pbVar29 + 4);
          }
          else {
            if (-1 < iVar13) goto LAB_0c8bf512;
            pbVar28 = *(byte **)(pbVar29 + 4);
          }
          if (pbVar28 == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar7 = pbVar29 + 4;
        }
        if (-1 < iVar13) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        pbVar28 = *(byte **)pbVar29;
        pbVar7 = pbVar29;
      } while (*(byte **)pbVar29 != (byte *)0x0);
    }
    else {
      pbVar20 = *(byte **)(iVar6 + 0xc);
      uVar2 = *(undefined4 *)(iVar6 + 0x10);
LAB_0c8bf544:
      do {
        pbVar29 = pbVar28;
        if ((int)((uint)pbVar29[0x10] << 0x1f) < 0) {
          pbVar28 = *(byte **)(pbVar29 + 0x14);
          pbVar38 = *(byte **)(pbVar29 + 0x18);
        }
        else {
          pbVar28 = (byte *)(uint)(pbVar29[0x10] >> 1);
          pbVar38 = pbVar29 + 0x11;
        }
        unaff_r10 = pbVar28;
        if (pbVar20 <= pbVar28) {
          unaff_r10 = pbVar20;
        }
        iVar6 = FUN_0c130b48(uVar2,pbVar38,unaff_r10);
        if (iVar6 == 0) {
          if (pbVar28 <= pbVar20) goto LAB_0c8bf500;
        }
        else if (-1 < iVar6) {
LAB_0c8bf500:
          iVar6 = FUN_0c130b48(pbVar38,uVar2,unaff_r10);
          if (iVar6 == 0) {
            if (pbVar20 <= pbVar28) goto LAB_0c8bf512;
          }
          else if (-1 < iVar6) goto LAB_0c8bf512;
          if (*(byte **)(pbVar29 + 4) == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar28 = *(byte **)(pbVar29 + 4);
          pbVar7 = pbVar29 + 4;
          goto LAB_0c8bf544;
        }
        pbVar28 = *(byte **)pbVar29;
        pbVar7 = pbVar29;
      } while (*(byte **)pbVar29 != (byte *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*(int *)pbVar7 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  pbVar7 = pbVar29 + 4;
LAB_0c8bf5f2:
  unaff_r5 = (int *)FUN_0c689664(0x1c);
  pbVar28 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar28 << 0x1f) < 0) {
    uVar35 = *(uint *)(pbVar28 + 4);
    unaff_r11 = *(byte **)(pbVar28 + 8);
    if (uVar35 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar35 << 1);
      iVar6 = (int)unaff_r5 + 0x11;
    }
    else {
      if (0xffffffef < uVar35) goto LAB_0c8bfcd2;
      uVar18 = uVar35 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar18;
      iVar6 = FUN_0c689664(uVar18);
      uVar18 = unaff_r7[2];
      unaff_r5[6] = iVar6;
      unaff_r5[4] = uVar18 | 1;
      unaff_r5[5] = uVar35;
    }
    func_0x0c4c7d80(iVar6,unaff_r11,uVar35 + 1);
  }
  else {
    iVar6 = *(int *)(pbVar28 + 4);
    iVar13 = *(int *)(pbVar28 + 8);
    unaff_r5[4] = *(int *)pbVar28;
    unaff_r5[5] = iVar6;
    unaff_r5[6] = iVar13;
  }
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  iVar6 = unaff_r7[4];
  unaff_r5[2] = (int)pbVar29;
  *(int **)pbVar7 = unaff_r5;
  iVar13 = **(int **)(iVar6 + 0xc);
  if (iVar13 != 0) {
    *(int *)(iVar6 + 0xc) = iVar13;
    unaff_r5 = *(int **)pbVar7;
  }
  iVar6 = unaff_r7[4];
  piVar19 = *(int **)(iVar6 + 0x10);
  bVar43 = piVar19 == unaff_r5;
  if (bVar43) {
    iVar6 = 1;
  }
  uVar17 = (undefined1)iVar6;
  if (!bVar43) {
    uVar17 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar17;
  if (!bVar43) {
    do {
      piVar15 = (int *)unaff_r5[2];
      if ((char)piVar15[3] != '\0') break;
      piVar23 = (int *)piVar15[2];
      piVar8 = (int *)*piVar23;
      if (piVar15 == piVar8) {
        piVar8 = (int *)piVar23[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar15 != unaff_r5) {
            piVar19 = (int *)piVar15[1];
            iVar6 = *piVar19;
            piVar15[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar15;
              piVar23 = (int *)piVar15[2];
            }
            piVar19[2] = (int)piVar23;
            piVar8 = (int *)*piVar23;
            if (piVar15 == piVar8) {
              *piVar23 = (int)piVar19;
            }
            if (piVar15 != piVar8) {
              piVar23[1] = (int)piVar19;
            }
            *piVar19 = (int)piVar15;
            piVar15[2] = (int)piVar19;
            piVar23 = (int *)piVar19[2];
            piVar15 = piVar19;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar13 = *piVar23;
          *(undefined1 *)(piVar23 + 3) = 0;
          iVar6 = *(int *)(iVar13 + 4);
          *piVar23 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar23;
          }
          piVar15 = (int *)piVar23[2];
          *(int **)(iVar13 + 8) = piVar15;
          piVar19 = (int *)*piVar15;
          if (piVar19 == piVar23) {
            *piVar15 = iVar13;
          }
          if (piVar19 != piVar23) {
            piVar15[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar23;
          piVar23[2] = iVar13;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar15 == unaff_r5) {
          iVar6 = unaff_r5[1];
          *piVar15 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar15;
            piVar23 = (int *)piVar15[2];
          }
          unaff_r5[2] = (int)piVar23;
          piVar19 = (int *)*piVar23;
          if (piVar15 == piVar19) {
            *piVar23 = (int)unaff_r5;
          }
          if (piVar15 != piVar19) {
            piVar23[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar15;
          piVar15[2] = (int)unaff_r5;
          piVar23 = (int *)unaff_r5[2];
          piVar15 = unaff_r5;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar19 = (int *)piVar23[1];
        *(undefined1 *)(piVar23 + 3) = 0;
        iVar6 = *piVar19;
        piVar23[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar23;
        }
        puVar21 = (undefined4 *)piVar23[2];
        piVar19[2] = (int)puVar21;
        piVar15 = (int *)*puVar21;
        if (piVar15 == piVar23) {
          *puVar21 = piVar19;
        }
        if (piVar15 != piVar23) {
          puVar21[1] = piVar19;
        }
        *piVar19 = (int)piVar23;
        piVar23[2] = (int)piVar19;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar23 + 3) = piVar19 == piVar23;
      *(undefined1 *)(piVar8 + 3) = 1;
      unaff_r5 = piVar23;
    } while (piVar19 != piVar23);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c8bf518:
  iVar6 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar6;
  if (iVar6 == 0) {
    return;
  }
  goto LAB_0c8bf524;
code_r0x0c8c1e66:
  *ppbVar16 = *ppbVar42;
  *ppbVar42 = *(byte **)ppbRam2013d350[(int)ppbVar25];
  *(byte ***)ppbRam2013d350[(int)ppbVar25] = ppbVar42;
  ppbVar42 = (byte **)*ppbVar16;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar42 = *ppbVar3;
  *ppbVar3 = *(byte **)ppbRam2013d350[(int)ppbVar16];
  ppbVar16 = (byte **)ppbRam2013d350[(int)ppbVar16];
  *ppbVar16 = (byte *)ppbVar3;
  ppbVar3 = (byte **)*ppbVar42;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar26 = *ppbVar42;
  *ppbVar42 = *(byte **)ppbRam2013d350[(int)ppbVar32];
  ppbVar16 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar32] = ppbVar42;
  ppbVar42 = (byte **)*ppbVar26;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar24 = *ppbVar25;
  *ppbVar25 = *(byte **)ppbRam2013d33c[(int)ppbVar4];
  *(byte ***)ppbRam2013d33c[(int)ppbVar4] = ppbVar25;
  ppbVar25 = (byte **)*ppbVar24;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar39 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013d33c[(int)ppbVar25];
  *(byte ***)ppbRam2013d33c[(int)ppbVar25] = ppbVar24;
  ppbVar24 = (byte **)*ppbVar39;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar16 = *ppbVar31;
  *ppbVar31 = *(byte **)ppbRam2013d33c[(int)ppbVar25];
  *(byte ***)ppbRam2013d33c[(int)ppbVar25] = ppbVar31;
  ppbVar31 = (byte **)*ppbVar16;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar16 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013d328[(int)ppbVar3];
  *(byte ***)ppbRam2013d328[(int)ppbVar3] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar16;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar26 = *ppbVar16;
  *ppbVar16 = *(byte **)ppbRam2013d328[uVar18];
  *(byte ***)ppbRam2013d328[uVar18] = ppbVar16;
  ppbVar16 = (byte **)*ppbVar26;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar16 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013d328[(int)ppbVar26];
  *(byte ***)ppbRam2013d328[(int)ppbVar26] = ppbVar24;
  ppbVar24 = (byte **)*ppbVar16;
  goto joined_r0x0c8c07fe;
}


