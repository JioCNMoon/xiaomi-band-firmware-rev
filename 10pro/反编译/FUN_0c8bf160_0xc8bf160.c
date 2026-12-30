// FUN_0c8bf160 @ 0xc8bf160  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf160(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte **ppbVar4;
  byte **ppbVar5;
  undefined *puVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int *piVar10;
  char *pcVar11;
  uint *puVar12;
  byte **ppbVar13;
  undefined1 auVar14 [4];
  int extraout_r1;
  undefined4 uVar15;
  int *piVar16;
  byte **ppbVar17;
  undefined1 uVar18;
  undefined4 in_r3;
  uint uVar19;
  int *piVar20;
  byte *pbVar21;
  int iVar22;
  undefined4 *puVar23;
  uint uVar24;
  int *piVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  byte **ppbVar29;
  undefined4 unaff_r4;
  byte *pbVar30;
  byte *pbVar31;
  uint uVar32;
  int *unaff_r5;
  byte **ppbVar33;
  byte **ppbVar34;
  undefined4 *unaff_r7;
  byte ***pppbVar35;
  byte ***pppbVar36;
  uint uVar37;
  uint uVar38;
  byte *pbVar39;
  byte *unaff_r10;
  byte **ppbVar40;
  byte *unaff_r11;
  uint uVar41;
  byte ***pppbVar42;
  byte **ppbVar43;
  bool bVar44;
  char cVar45;
  float fVar46;
  float fVar47;
  float fVar48;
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
  
  unaff_r7[7] = unaff_r4;
  unaff_r7[8] = in_r3;
  unaff_r7[9] = in_r3;
  if ((*(byte *)(unaff_r7 + 10) & 1) == 0) {
    uVar37 = (uint)(*(byte *)(unaff_r7 + 10) >> 1);
    unaff_r7[5] = (int)unaff_r7 + 0x29;
  }
  else {
    uVar37 = unaff_r7[0xb];
    unaff_r7[5] = unaff_r7[0xc];
  }
  uVar19 = uVar37;
  if (uVar37 < 4) {
    pbVar30 = (byte *)unaff_r7[5];
    uVar32 = uVar37;
  }
  else {
    pbVar30 = (byte *)unaff_r7[5] + (uVar37 - 4 & 0xfffffffc) + 4;
    pbVar31 = (byte *)unaff_r7[5];
    do {
      pbVar8 = pbVar31 + 4;
      uVar19 = (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar19 * 0x5bd1e995;
      pbVar31 = pbVar8;
    } while (pbVar8 != pbVar30);
    uVar32 = uVar37 & 3;
  }
  if (uVar32 == 2) {
LAB_0c8bf838:
    uVar19 = uVar19 ^ (uint)pbVar30[1] << 8;
LAB_0c8bf1c6:
    uVar19 = (*pbVar30 ^ uVar19) * 0x5bd1e995;
  }
  else {
    if (uVar32 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar30[2] << 0x10;
      goto LAB_0c8bf838;
    }
    if (uVar32 == 1) goto LAB_0c8bf1c6;
  }
  pbVar30 = (byte *)unaff_r5[1];
  uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
  pbVar31 = (byte *)(uVar19 ^ uVar19 >> 0xf);
  if (pbVar30 == (byte *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    pbVar8 = pbVar30 + -1;
    unaff_r7[1] = (uint)pbVar30 & (uint)pbVar8;
    if (((uint)pbVar30 & (uint)pbVar8) == 0) {
      unaff_r10 = (byte *)((uint)pbVar31 & (uint)pbVar8);
    }
    else {
      unaff_r10 = pbVar31;
      if (pbVar30 <= pbVar31) {
        unaff_r10 = pbVar31 + -((int)pbVar30 * ((uint)pbVar31 / (uint)pbVar30));
      }
    }
    piVar20 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
    unaff_r7[2] = (int)unaff_r10 << 2;
    if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
      unaff_r7[3] = unaff_r5;
      do {
        pbVar21 = (byte *)piVar20[1];
        if (pbVar31 == pbVar21) {
LAB_0c8bf23c:
          uVar19 = (uint)*(byte *)(piVar20 + 2);
          piVar16 = piVar20 + 2;
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c8bf248;
LAB_0c8bf7a4:
          if (uVar37 == uVar19 >> 1) {
            if (uVar37 != 0) {
              pcVar11 = (char *)(unaff_r7[5] + -1);
              piVar10 = piVar16;
              while( true ) {
                piVar10 = (int *)((int)piVar10 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar10 != *pcVar11) break;
                if ((char *)((int)piVar16 + ((uVar19 >> 1) - (int)piVar10)) == (char *)0x0)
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
              if (pbVar30 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)pbVar30 * ((uint)pbVar21 / (uint)pbVar30));
              }
              if ((unaff_r10 != pbVar21) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
              goto LAB_0c8bf268;
              pbVar21 = (byte *)piVar20[1];
            } while (pbVar31 != pbVar21);
            goto LAB_0c8bf23c;
          }
          do {
            if ((unaff_r10 != (byte *)((uint)pbVar21 & (uint)pbVar8)) ||
               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8bf268;
            pbVar21 = (byte *)piVar20[1];
          } while (pbVar31 != pbVar21);
          uVar19 = (uint)*(byte *)(piVar20 + 2);
          piVar16 = piVar20 + 2;
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c8bf7a4;
LAB_0c8bf248:
          if ((piVar16[1] == uVar37) &&
             (iVar2 = FUN_0c130b48(piVar16[2],unaff_r7[5],uVar37), iVar2 == 0)) {
LAB_0c8bf7d4:
            unaff_r5 = (int *)unaff_r7[3];
            goto LAB_0c8bf300;
          }
        }
LAB_0c8bf262:
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
LAB_0c8bf268:
      unaff_r5 = (int *)unaff_r7[3];
    }
  }
  pbVar8 = (byte *)FUN_0c689664(0x20);
  if (pbVar8 + 8 != (byte *)0x0) {
    unaff_r10 = (byte *)unaff_r7[0xe];
    iVar2 = unaff_r7[0xf];
    *(undefined4 *)(pbVar8 + 0x14) = unaff_r7[0xd];
    *(byte **)(pbVar8 + 0x18) = unaff_r10;
    uVar3 = unaff_r7[10];
    uVar9 = unaff_r7[0xb];
    uVar15 = unaff_r7[0xc];
    *(int *)(pbVar8 + 0x1c) = iVar2;
    unaff_r7[10] = 0;
    *(undefined4 *)(pbVar8 + 8) = uVar3;
    *(undefined4 *)(pbVar8 + 0xc) = uVar9;
    *(undefined4 *)(pbVar8 + 0x10) = uVar15;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar2 == 0) {
      *(byte **)(pbVar8 + 0x14) = pbVar8 + 0x18;
    }
    else {
      *(byte **)(unaff_r10 + 8) = pbVar8 + 0x18;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar46 = (float)unaff_r5[4];
  fVar48 = (float)(unaff_r5[3] + 1);
  fVar47 = (float)pbVar30 * fVar46;
  *(byte **)(pbVar8 + 4) = pbVar31;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
    if (pbVar30 == (byte *)0x0) {
      pbVar21 = (byte *)0x1;
      goto LAB_0c8bf850;
    }
    iVar2 = *unaff_r5;
    iVar22 = unaff_r7[2];
  }
  else {
    pbVar21 = (byte *)((int)pbVar30 * 2);
    if (pbVar30 < (byte *)0x3) {
      pbVar21 = pbVar21 + 1;
    }
    else if (((uint)(pbVar30 + -1) & (uint)pbVar30) != 0) {
      pbVar21 = pbVar21 + 1;
    }
LAB_0c8bf850:
    fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
    pbVar39 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
    if (pbVar39 < pbVar21) {
      pbVar39 = pbVar21;
    }
    if (pbVar39 == (byte *)0x1) {
      pbVar30 = (byte *)unaff_r5[1];
      if ((byte *)0x1 < pbVar30) {
        pbVar39 = (byte *)0x2;
        goto LAB_0c8bf980;
      }
      puVar23 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar23;
      if (iVar2 != 0) {
        pbVar39 = (byte *)0x2;
LAB_0c8bf898:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar23 = (undefined4 *)*unaff_r5;
        goto LAB_0c8bf8a2;
      }
      pbVar39 = (byte *)0x2;
      *puVar23 = 0;
      unaff_r5[1] = 2;
LAB_0c8bf8b4:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar23 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)pbVar39 * 4 == iVar2) break;
        puVar23 = (undefined4 *)*unaff_r5;
      }
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        pbVar30 = pbVar39 + -1;
        pbVar21 = (byte *)piVar20[1];
        if (((uint)pbVar30 & (uint)pbVar39) == 0) {
LAB_0c8bfb98:
          *(int **)(*unaff_r5 + ((uint)pbVar21 & (uint)pbVar30) * 4) = unaff_r5 + 2;
          uVar37 = (uint)pbVar21 & (uint)pbVar30;
          piVar16 = (int *)*piVar20;
          while (piVar10 = piVar16, piVar10 != (int *)0x0) {
            uVar19 = piVar10[1] & (uint)pbVar30;
            if (uVar19 != uVar37) {
              if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar19 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar10;
                *piVar10 = **(int **)(*unaff_r5 + uVar19 * 4);
                **(undefined4 **)(*unaff_r5 + uVar19 * 4) = piVar10;
                uVar19 = uVar37;
                piVar10 = piVar20;
              }
            }
            uVar37 = uVar19;
            piVar20 = piVar10;
            piVar16 = (int *)*piVar10;
          }
        }
        else {
          if (pbVar39 <= pbVar21) {
            pbVar21 = pbVar21 + -((int)pbVar39 * ((uint)pbVar21 / (uint)pbVar39));
          }
          *(int **)(*unaff_r5 + (int)pbVar21 * 4) = unaff_r5 + 2;
          for (piVar16 = (int *)*piVar20; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            pbVar30 = (byte *)piVar16[1];
            if (pbVar39 <= pbVar30) {
              pbVar30 = pbVar30 + -((int)pbVar39 * ((uint)pbVar30 / (uint)pbVar39));
            }
            if (pbVar30 != pbVar21) {
              if (*(int *)(*unaff_r5 + (int)pbVar30 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)pbVar30 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar16;
                *piVar16 = **(undefined4 **)(*unaff_r5 + (int)pbVar30 * 4);
                **(int **)(*unaff_r5 + (int)pbVar30 * 4) = (int)piVar16;
                pbVar30 = pbVar21;
                piVar16 = piVar20;
              }
            }
            piVar20 = piVar16;
            pbVar21 = pbVar30;
          }
        }
      }
      goto LAB_0c8bf946;
    }
    if (((uint)(pbVar39 + -1) & (uint)pbVar39) != 0) {
      pbVar39 = (byte *)FUN_0c14b6ec(pbVar39);
    }
    pbVar30 = (byte *)unaff_r5[1];
    if (pbVar30 < pbVar39) {
      if (pbVar39 < (byte *)0x40000000) {
        puVar23 = (undefined4 *)FUN_0c689664((int)pbVar39 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar23;
        if (iVar2 != 0) goto LAB_0c8bf898;
LAB_0c8bf8a2:
        pbVar30 = (byte *)0x0;
        unaff_r5[1] = (int)pbVar39;
        *puVar23 = 0;
        if (pbVar39 != (byte *)0x1) {
          puVar23 = (undefined4 *)*unaff_r5;
          goto LAB_0c8bf8b4;
        }
        piVar20 = (int *)unaff_r5[2];
        if (piVar20 != (int *)0x0) {
          pbVar21 = (byte *)piVar20[1];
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
      pbStack_1c = pbVar8;
      piStack_20 = unaff_r5;
      pbStack_24 = pbVar31;
      pppbVar42 = &ppbStack_188;
      pppbVar35 = &ppbStack_188;
      if (iRam2013d368 != 0) {
        iVar22 = 0;
        do {
          *(undefined4 *)(iRam2013d364 + iVar22 * 4) = 0;
          piVar20 = piRam2013d36c;
          iVar22 = iVar22 + 1;
        } while (iVar2 != iVar22);
        piRam2013d36c = (int *)0x0;
        uRam2013d370 = 0;
        if (piVar20 != (int *)0x0) {
          bVar1 = *(byte *)(piVar20 + 5);
          piVar16 = (int *)*piVar20;
          while( true ) {
            piVar10 = piVar16;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
              FUN_0c688864(piVar20,0x24);
            }
            else {
              FUN_0c688864(piVar20,0x24);
            }
            if (piVar10 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar10 + 5);
            piVar16 = (int *)*piVar10;
            piVar20 = piVar10;
          }
        }
      }
      ppbVar40 = ppbRam2013d354;
      ppbVar26 = (byte **)0x0;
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
      ppbVar17 = (byte **)&UNK_0c97b6c9;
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
          ppbVar17 = ppbRam2013d350;
          ppbRam2013d350[(int)ppbVar26] = (byte *)0x0;
          ppbVar28 = ppbRam2013d358;
          ppbVar26 = (byte **)((int)ppbVar26 + 1);
        } while (ppbVar40 != ppbVar26);
        ppbRam2013d358 = (byte **)0x0;
        uRam2013d35c = 0;
        if (ppbVar28 != (byte **)0x0) {
          ppbVar40 = &pbStack_b4;
          do {
            ppbVar33 = ppbVar28 + 2;
            ppbVar28[2] = ppbVar40[-7];
            ppbVar28[3] = ppbVar40[-6];
            ppbVar28[4] = ppbVar40[-5];
            ppbStack_174 = ppbVar40;
            FUN_0c15daf8(ppbVar28 + 5,ppbVar40 + -4);
            ppbVar4 = (byte **)*ppbVar33;
            *(byte *)(ppbVar28 + 8) = *(byte *)(ppbVar40 + -1);
            ppbVar26 = (byte **)*ppbVar28;
            ppbVar28[1] = (byte *)ppbVar4;
            if (ppbRam2013d354 == (byte **)0x0) {
              fVar46 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
              ppbVar33 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar33 < (byte **)0x2) {
                ppbVar17 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d350 != (byte **)0x0) {
                  ppbVar33 = (byte **)0x2;
                  ppbVar4 = ppbRam2013d350;
                  ppbRam2013d350 = ppbVar17;
                  goto LAB_0c8c1dee;
                }
                ppbVar33 = (byte **)0x2;
                ppbRam2013d350 = ppbVar17;
                *ppbVar17 = (byte *)0x0;
                ppbRam2013d354 = (byte **)0x2;
LAB_0c8c1e0a:
                iVar2 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013d350 + iVar2);
                  pbVar30[0] = 0;
                  ppbVar17 = ppbRam2013d358;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar33 * 4 - iVar2 != 0);
                if (ppbRam2013d358 != (byte **)0x0) {
                  pbVar30 = (byte *)((int)ppbVar33 + -1);
                  ppbVar4 = (byte **)ppbRam2013d358[1];
                  if (((uint)pbVar30 & (uint)ppbVar33) != 0) {
                    if (ppbVar33 <= ppbVar4) {
                      ppbVar4 = (byte **)((int)ppbVar4 -
                                         (int)ppbVar33 * ((uint)ppbVar4 / (uint)ppbVar33));
                    }
                    ppbRam2013d350[(int)ppbVar4] = (byte *)0x2013d358;
                    ppbVar43 = (byte **)*ppbVar17;
joined_r0x0c8c1e48:
                    if (ppbVar43 != (byte **)0x0) {
                      do {
                        ppbVar27 = (byte **)ppbVar43[1];
                        if (ppbVar33 <= ppbVar27) {
                          ppbVar27 = (byte **)((int)ppbVar27 -
                                              (int)ppbVar33 * ((uint)ppbVar27 / (uint)ppbVar33));
                        }
                        if (ppbVar27 != ppbVar4) {
                          if (ppbRam2013d350[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c8c1e66;
                          ppbRam2013d350[(int)ppbVar27] = (byte *)ppbVar17;
                        }
                        ppbVar5 = (byte **)*ppbVar43;
                        ppbVar4 = ppbVar27;
                        ppbVar17 = ppbVar43;
                        ppbVar43 = ppbVar5;
                        if (ppbVar5 == (byte **)0x0) break;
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
                ppbVar4 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar4 & (uint)ppbVar33) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
                cVar45 = (byte **)0x3fffffff < ppbVar33;
                ppbVar43 = ppbRam2013d354;
                if ((bool)cVar45) goto LAB_0c8c2b72;
                ppbVar17 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
                bVar44 = ppbRam2013d350 != (byte **)0x0;
                ppbVar4 = ppbRam2013d350;
                ppbRam2013d350 = ppbVar17;
                if (bVar44) {
LAB_0c8c1dee:
                  FUN_0c688864(ppbVar4,(int)ppbRam2013d354 << 2);
                }
                ppbRam2013d354 = ppbVar33;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar33 != (byte **)0x1) goto LAB_0c8c1e0a;
                if (ppbRam2013d358 == (byte **)0x0) goto LAB_0c8c1ea6;
                pbVar30 = (byte *)0x0;
                ppbVar4 = (byte **)ppbRam2013d358[1];
LAB_0c8c2460:
                ppbVar17 = ppbRam2013d358;
                ppbRam2013d350[(uint)ppbVar4 & (uint)pbVar30] = (byte *)0x2013d358;
                uVar37 = (uint)ppbVar4 & (uint)pbVar30;
                ppbVar4 = (byte **)*ppbVar17;
                while (ppbVar33 = ppbVar4, ppbVar33 != (byte **)0x0) {
                  uVar19 = (uint)ppbVar33[1] & (uint)pbVar30;
                  if (uVar19 != uVar37) {
                    if (ppbRam2013d350[uVar19] == (byte *)0x0) {
                      ppbRam2013d350[uVar19] = (byte *)ppbVar17;
                    }
                    else {
                      *ppbVar17 = *ppbVar33;
                      *ppbVar33 = *(byte **)ppbRam2013d350[uVar19];
                      *(byte ***)ppbRam2013d350[uVar19] = ppbVar33;
                      uVar19 = uVar37;
                      ppbVar33 = ppbVar17;
                    }
                  }
                  uVar37 = uVar19;
                  ppbVar17 = ppbVar33;
                  ppbVar4 = (byte **)*ppbVar33;
                }
              }
LAB_0c8c1ea6:
              pbVar30 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar4 = (byte **)ppbVar28[1];
              ppbVar17 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar30);
LAB_0c8c1eb6:
              ppbVar5 = ppbRam2013d354;
              ppbVar43 = ppbRam2013d350;
              if (ppbVar17 == (byte **)0x0) goto LAB_0c8c1fd2;
              if (ppbRam2013d354 <= ppbVar4) {
                ppbVar4 = (byte **)((int)ppbVar4 -
                                   (int)ppbRam2013d354 * ((uint)ppbVar4 / (uint)ppbRam2013d354));
              }
              pbVar31 = ppbRam2013d350[(int)ppbVar4];
              if (pbVar31 == (byte *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
              ppbVar27 = *(byte ***)pbVar31;
              *ppbVar28 = (byte *)ppbVar27;
              *(byte ***)pbVar31 = ppbVar28;
            }
            else {
              pbVar30 = (byte *)((int)ppbRam2013d354 + -1);
              ppbVar17 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar30);
              if (ppbVar17 == (byte **)0x0) {
                ppbStack_178 = (byte **)((uint)ppbVar4 & (uint)pbVar30);
LAB_0c8bfe52:
                pbVar31 = ppbRam2013d350[(int)ppbStack_178];
                if (pbVar31 == (byte *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
                piVar20 = *(int **)pbVar31;
                if (piVar20 == (int *)0x0) goto LAB_0c8c21f0;
                if (ppbVar17 == (byte **)0x0) {
                  do {
                    while (ppbVar43 = ppbStack_178, ppbVar4 != (byte **)piVar20[1]) {
                      if ((ppbStack_178 != (byte **)((uint)pbVar30 & (uint)piVar20[1])) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c1f02;
                    }
                    ppbVar27 = (byte **)piVar20[2];
                    if (ppbVar27 == (byte **)*ppbVar33) goto LAB_0c8bfeda;
                    piVar20 = (int *)*piVar20;
                  } while (piVar20 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar27 = (byte **)piVar20[1];
                    ppbVar43 = ppbVar17;
                    if (ppbVar4 == ppbVar27) {
                      ppbVar27 = (byte **)*ppbVar33;
                      if (ppbVar27 == (byte **)piVar20[2]) goto LAB_0c8bfeda;
                    }
                    else {
                      if (ppbRam2013d354 <= ppbVar27) {
                        ppbVar27 = (byte **)((int)ppbVar27 -
                                            (int)ppbRam2013d354 *
                                            ((uint)ppbVar27 / (uint)ppbRam2013d354));
                      }
                      if (ppbStack_178 != ppbVar27) break;
                    }
                    piVar20 = (int *)*piVar20;
                  } while (piVar20 != (int *)0x0);
                }
LAB_0c8c1f02:
                ppbStack_178 = ppbVar43;
                fVar47 = (float)(uRam2013d35c + 1);
                fVar46 = (float)ppbRam2013d354 * fRam2013d360;
                if (fVar47 != fVar46 && fVar47 < fVar46 == (NAN(fVar47) || NAN(fVar46)))
                goto LAB_0c8c1f2c;
                ppbVar17 = (byte **)((uint)ppbRam2013d354 & (uint)pbVar30);
                goto LAB_0c8c1eb6;
              }
              ppbStack_178 = ppbVar4;
              if (ppbVar4 < ppbRam2013d354) goto LAB_0c8bfe52;
              ppbStack_178 = (byte **)((int)ppbVar4 -
                                      (int)ppbRam2013d354 * ((uint)ppbVar4 / (uint)ppbRam2013d354));
              pbVar31 = ppbRam2013d350[(int)ppbStack_178];
              if (pbVar31 != (byte *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
              fVar47 = (float)(uRam2013d35c + 1);
              fVar46 = (float)ppbRam2013d354 * fRam2013d360;
              if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
              goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
              ppbVar43 = (byte **)((int)ppbRam2013d354 * 2);
              if (ppbRam2013d354 < (byte **)0x3) {
                fVar46 = (float)FPRoundInt(fVar47 / fRam2013d360,0x20,1,0);
                ppbVar33 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if (ppbVar33 < (byte **)((int)ppbVar43 + 1)) {
                  ppbVar33 = (byte **)((int)ppbVar43 + 1);
                }
                ppbVar4 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar4 & (uint)ppbVar33) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
                ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c8c1f60:
                if (ppbRam2013d354 < ppbVar33) goto LAB_0c8c1dd4;
                if (ppbVar33 < ppbRam2013d354) goto LAB_0c8c1f68;
                goto LAB_0c8c1ea6;
              }
              fVar46 = (float)FPRoundInt(fVar47 / fRam2013d360,0x20,1,0);
              ppbVar4 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar17 != (byte **)0x0) {
                ppbVar43 = (byte **)((int)ppbVar43 + 1);
              }
              ppbVar33 = ppbVar43;
              if (ppbVar43 < ppbVar4) {
                ppbVar33 = ppbVar4;
              }
              if (ppbVar33 != (byte **)0x1) {
                ppbVar4 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar4 & (uint)ppbVar33) != 0) goto LAB_0c8c228e;
                goto LAB_0c8c1f60;
              }
              ppbVar33 = (byte **)0x2;
LAB_0c8c1f68:
              ppbVar43 = ppbRam2013d354;
              fVar46 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
              ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (((byte **)0x2 < ppbRam2013d354) &&
                 (ppbVar4 = (byte **)((int)ppbRam2013d354 + -1),
                 ((uint)ppbVar4 & (uint)ppbRam2013d354) == 0)) {
                if ((byte **)0x1 < ppbVar27) {
                  ppbVar4 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                  ppbVar27 = (byte **)(1 << ((uint)ppbVar4 & 0xff));
                  if (ppbVar33 < ppbVar27) goto LAB_0c8c2300;
                  goto LAB_0c8c2306;
                }
                ppbVar4 = ppbVar27;
                if (ppbVar27 <= ppbVar33) goto LAB_0c8c1f9e;
                ppbVar33 = (byte **)0x1;
LAB_0c8c230e:
                ppbVar4 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
                ppbVar17 = ppbRam2013d350;
                bVar44 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar4;
                if (bVar44) {
                  FUN_0c688864(ppbVar17,(int)ppbRam2013d354 << 2);
                }
                pbVar30 = (byte *)0x0;
                ppbRam2013d354 = ppbVar33;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbVar33 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar17 = (byte **)ppbRam2013d358[1];
LAB_0c8c2a78:
                    ppbVar4 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar17 & (uint)pbVar30] = (byte *)0x2013d358;
                    uVar37 = (uint)ppbVar17 & (uint)pbVar30;
                    ppbVar17 = (byte **)*ppbVar4;
                    while (ppbVar33 = ppbVar17, ppbVar33 != (byte **)0x0) {
                      uVar19 = (uint)ppbVar33[1] & (uint)pbVar30;
                      if (uVar19 != uVar37) {
                        if (ppbRam2013d350[uVar19] == (byte *)0x0) {
                          ppbRam2013d350[uVar19] = (byte *)ppbVar4;
                        }
                        else {
                          *ppbVar4 = *ppbVar33;
                          *ppbVar33 = *(byte **)ppbRam2013d350[uVar19];
                          *(byte ***)ppbRam2013d350[uVar19] = ppbVar33;
                          uVar19 = uVar37;
                          ppbVar33 = ppbVar4;
                        }
                      }
                      uVar37 = uVar19;
                      ppbVar4 = ppbVar33;
                      ppbVar17 = (byte **)*ppbVar33;
                    }
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    pbVar30 = (byte *)((int)ppbRam2013d350 + iVar2);
                    pbVar30[0] = 0;
                    ppbVar4 = ppbRam2013d358;
                    pbVar30[1] = 0;
                    pbVar30[2] = 0;
                    pbVar30[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar33 * 4 != iVar2);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    pbVar30 = (byte *)((int)ppbVar33 + -1);
                    ppbVar17 = (byte **)ppbRam2013d358[1];
                    if (((uint)pbVar30 & (uint)ppbVar33) == 0) goto LAB_0c8c2a78;
                    if (ppbVar33 <= ppbVar17) {
                      ppbVar17 = (byte **)((int)ppbVar17 -
                                          (int)ppbVar33 * ((uint)ppbVar17 / (uint)ppbVar33));
                    }
                    ppbRam2013d350[(int)ppbVar17] = (byte *)0x2013d358;
LAB_0c8c237c:
                    ppbVar27 = ppbVar4;
                    ppbVar43 = ppbVar17;
                    ppbVar4 = (byte **)*ppbVar27;
                    if (ppbVar4 != (byte **)0x0) {
                      while( true ) {
                        ppbVar17 = (byte **)ppbVar4[1];
                        if (ppbVar33 <= ppbVar17) {
                          ppbVar17 = (byte **)((int)ppbVar17 -
                                              (int)ppbVar33 * ((uint)ppbVar17 / (uint)ppbVar33));
                        }
                        if (ppbVar17 == ppbVar43) goto LAB_0c8c237c;
                        if (ppbRam2013d350[(int)ppbVar17] == (byte *)0x0) break;
                        *ppbVar27 = *ppbVar4;
                        *ppbVar4 = *(byte **)ppbRam2013d350[(int)ppbVar17];
                        *(byte ***)ppbRam2013d350[(int)ppbVar17] = ppbVar4;
                        ppbVar4 = (byte **)*ppbVar27;
                        if (ppbVar4 == (byte **)0x0) goto LAB_0c8c1ea6;
                      }
                      ppbRam2013d350[(int)ppbVar17] = (byte *)ppbVar27;
                      goto LAB_0c8c237c;
                    }
                  }
                }
                goto LAB_0c8c1ea6;
              }
              ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
              if (ppbVar33 < ppbVar27) {
LAB_0c8c2300:
                ppbVar33 = ppbVar27;
                if (ppbVar43 <= ppbVar27) goto LAB_0c8c1ea6;
LAB_0c8c2306:
                cVar45 = (byte **)0x3fffffff < ppbVar33;
                if (!(bool)cVar45) goto LAB_0c8c230e;
                goto LAB_0c8c2b72;
              }
LAB_0c8c1f9e:
              ppbVar27 = ppbRam2013d350;
              if (ppbVar33 != (byte **)0x0) goto LAB_0c8c2306;
              if (ppbRam2013d350 == (byte **)0x0) {
                ppbVar43 = (byte **)0x0;
                ppbRam2013d350 = ppbVar33;
              }
              else {
                ppbRam2013d350 = ppbVar33;
                FUN_0c688864(ppbVar27,(int)ppbRam2013d354 << 2);
                ppbVar43 = ppbRam2013d350;
              }
              pbVar30 = (byte *)0xffffffff;
              ppbVar4 = (byte **)ppbVar28[1];
              ppbVar5 = (byte **)0x0;
              ppbRam2013d354 = ppbVar33;
LAB_0c8c1fd2:
              ppbVar4 = (byte **)((uint)ppbVar4 & (uint)pbVar30);
              pbVar31 = ppbVar43[(int)ppbVar4];
              ppbVar17 = (byte **)0x0;
              if (pbVar31 != (byte *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
              *ppbVar28 = (byte *)ppbRam2013d358;
              ppbRam2013d358 = ppbVar28;
              ppbRam2013d350[(int)ppbVar4] = (byte *)0x2013d358;
              ppbVar4 = ppbRam2013d350;
              ppbVar27 = ppbVar17;
              if (*ppbVar28 != (byte *)0x0) {
                ppbVar33 = *(byte ***)(*ppbVar28 + 4);
                if (ppbVar17 == (byte **)0x0) {
                  ppbVar33 = (byte **)((uint)ppbVar33 & (uint)pbVar30);
                }
                else if (ppbVar5 <= ppbVar33) {
                  ppbVar33 = (byte **)((int)ppbVar33 -
                                      (int)ppbVar5 * ((uint)ppbVar33 / (uint)ppbVar5));
                }
                ppbRam2013d350[(int)ppbVar33] = (byte *)ppbVar28;
                ppbVar27 = ppbVar4;
              }
            }
            uRam2013d35c = uRam2013d35c + 1;
            ppbVar43 = ppbStack_178;
LAB_0c8bfeda:
            ppbStack_178 = ppbVar43;
            if (ppbVar26 == (byte **)0x0) goto LAB_0c8bff26;
            ppbVar40 = ppbVar40 + 7;
            ppbVar17 = ppbVar27;
            ppbVar28 = ppbVar26;
          } while (ppbVar40 != &pbStack_c);
          bVar1 = *(byte *)(ppbVar26 + 5);
          ppbVar17 = (byte **)*ppbVar26;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar26[7],(uint)ppbVar26[5] & 0xfffffffe);
              FUN_0c688864(ppbVar26,0x24);
            }
            else {
              FUN_0c688864(ppbVar26,0x24);
            }
            if (ppbVar17 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar17 + 5);
            ppbVar26 = ppbVar17;
            ppbVar17 = (byte **)*ppbVar17;
          }
LAB_0c8bff26:
          ppbVar17 = &pbStack_28;
          if (ppbStack_174 != ppbVar17) goto LAB_0c8c0264;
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
          ppbVar28 = (byte **)0x0;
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
          ppbVar26 = ppbStack_174;
          if (ppbRam2013d340 == (byte **)0x0) {
LAB_0c8c03d6:
            ppbStack_178 = ppbVar26;
            ppbVar4 = (byte **)((int)ppbStack_178 + 1);
            do {
              ppbVar40 = ppbRam2013d340;
              if ((int)((uint)*(byte *)((int)ppbVar4 + -1) << 0x1f) < 0) {
                uVar37 = *(uint *)((int)ppbVar4 + 3);
                ppbVar17 = *(byte ***)((int)ppbVar4 + 7);
              }
              else {
                uVar37 = (uint)(*(byte *)ppbStack_178 >> 1);
                ppbVar17 = ppbVar4;
              }
              uVar19 = uVar37;
              uVar32 = uVar37;
              ppbVar26 = ppbVar17;
              if (3 < uVar37) {
                ppbVar26 = (byte **)((uVar37 - 4 & 0xfffffffc) + 4 + (int)ppbVar17);
                ppbVar28 = ppbVar17;
                do {
                  ppbVar33 = ppbVar28 + 1;
                  uVar32 = uVar32 * 0x5bd1e995 ^
                           ((int)*ppbVar28 * 0x5bd1e995 ^
                           (uint)((int)*ppbVar28 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                  ppbVar28 = ppbVar33;
                } while (ppbVar33 != ppbVar26);
                uVar19 = uVar37 & 3;
              }
              if (uVar19 == 2) {
LAB_0c8c0bba:
                uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar26 + 1) << 8;
LAB_0c8c0438:
                uVar32 = (*(byte *)ppbVar26 ^ uVar32) * 0x5bd1e995;
              }
              else {
                if (uVar19 == 3) {
                  uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar26 + 2) << 0x10;
                  goto LAB_0c8c0bba;
                }
                if (uVar19 == 1) goto LAB_0c8c0438;
              }
              uVar19 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
              ppbVar43 = (byte **)(uVar19 ^ uVar19 >> 0xf);
              if (ppbRam2013d340 == (byte **)0x0) {
                ppbStack_174 = ppbRam2013d340;
              }
              else {
                ppbVar26 = (byte **)((int)ppbRam2013d340 + -1);
                ppbStack_17c = (byte **)((uint)ppbRam2013d340 & (uint)ppbVar26);
                if ((byte **)((uint)ppbRam2013d340 & (uint)ppbVar26) == (byte **)0x0) {
                  ppbVar28 = (byte **)((uint)ppbVar43 & (uint)ppbVar26);
                }
                else {
                  ppbVar28 = ppbVar43;
                  if (ppbRam2013d340 <= ppbVar43) {
                    ppbVar28 = (byte **)((int)ppbVar43 -
                                        (int)ppbRam2013d340 *
                                        ((uint)ppbVar43 / (uint)ppbRam2013d340));
                  }
                }
                ppbStack_174 = (byte **)((int)ppbVar28 << 2);
                if ((ppbRam2013d33c[(int)ppbVar28] != (byte *)0x0) &&
                   (piVar20 = *(int **)ppbRam2013d33c[(int)ppbVar28], piVar20 != (int *)0x0)) {
                  ppbStack_188 = ppbVar26;
                  ppbStack_184 = ppbVar4;
                  ppbStack_180 = ppbVar17;
                  do {
                    ppbVar17 = (byte **)piVar20[1];
                    if (ppbVar43 != ppbVar17) {
                      ppbVar4 = ppbStack_184;
                      if (ppbStack_17c == (byte **)0x0) {
                        do {
                          if ((ppbVar28 != (byte **)((uint)ppbVar17 & (uint)ppbStack_188)) ||
                             (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar17 = (byte **)piVar20[1];
                        } while (ppbVar43 != ppbVar17);
                      }
                      else {
                        do {
                          if (ppbVar40 <= ppbVar17) {
                            ppbVar17 = (byte **)((int)ppbVar17 -
                                                (int)ppbVar40 * ((uint)ppbVar17 / (uint)ppbVar40));
                          }
                          if ((ppbVar28 != ppbVar17) ||
                             (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c04d8;
                          ppbVar17 = (byte **)piVar20[1];
                        } while (ppbVar43 != ppbVar17);
                      }
                    }
                    bVar1 = *(byte *)(piVar20 + 2);
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      if ((piVar20[3] == uVar37) &&
                         (iVar2 = FUN_0c130b48(piVar20[4],ppbStack_180,uVar37),
                         ppbVar4 = ppbStack_184, iVar2 == 0)) goto LAB_0c8c0566;
                    }
                    else if (uVar37 == bVar1 >> 1) {
                      ppbVar4 = ppbStack_184;
                      if (uVar37 == 0) goto LAB_0c8c0566;
                      pbVar31 = (byte *)((int)ppbStack_180 + -1);
                      pbVar30 = (byte *)(piVar20 + 2);
                      while( true ) {
                        pbVar30 = pbVar30 + 1;
                        pbVar31 = pbVar31 + 1;
                        if (*pbVar30 != *pbVar31) break;
                        if ((byte *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar30)) ==
                            (byte *)0x0) goto LAB_0c8c0566;
                      }
                    }
                    piVar20 = (int *)*piVar20;
                    ppbVar4 = ppbStack_184;
                  } while (piVar20 != (int *)0x0);
                }
              }
LAB_0c8c04d8:
              ppbStack_17c = ppbVar4;
              ppbVar28 = (byte **)FUN_0c689664(0x1c);
              ppbVar26 = ppbVar28 + 2;
              if (ppbVar26 != (byte **)0x0) {
                ppbVar17 = (byte **)((uint)*(byte *)((int)ppbStack_17c + -1) << 0x1f);
                if ((int)ppbVar17 < 0) {
                  pbVar30 = *(byte **)((int)ppbStack_17c + 3);
                  ppbVar33 = *(byte ***)((int)ppbStack_17c + 7);
                  if (pbVar30 < (byte *)0xb) {
                    *(byte *)(ppbVar28 + 2) = (byte)((int)pbVar30 << 1);
                    pbVar31 = (byte *)((int)ppbVar28 + 9);
                  }
                  else {
                    cVar45 = (byte *)0xffffffee < pbVar30;
                    ppbStack_184 = ppbStack_17c;
                    ppbVar4 = ppbStack_17c;
                    ppbStack_180 = ppbVar33;
                    if ((byte *)0xffffffef < pbVar30) goto LAB_0c8c2b72;
                    ppbStack_17c = (byte **)((uint)(pbVar30 + 0x10) & 0xfffffff0);
                    pbVar31 = (byte *)FUN_0c689664(ppbStack_17c);
                    ppbVar28[4] = pbVar31;
                    ppbVar28[2] = (byte *)((uint)ppbStack_17c | 1);
                    ppbVar28[3] = pbVar30;
                    ppbVar33 = ppbStack_180;
                    ppbStack_17c = ppbStack_184;
                  }
                  func_0x0c4c7d80(pbVar31,ppbVar33,pbVar30 + 1);
                }
                else {
                  pbVar30 = *(byte **)((int)ppbStack_17c + 3);
                  pbVar31 = *(byte **)((int)ppbStack_17c + 7);
                  *ppbVar26 = *(byte **)((int)ppbStack_17c + -1);
                  ppbVar28[3] = pbVar30;
                  ppbVar28[4] = pbVar31;
                }
                pbVar30 = *(byte **)((int)ppbStack_17c + 0xf);
                ppbVar28[5] = *(byte **)((int)ppbStack_17c + 0xb);
                ppbVar28[6] = pbVar30;
              }
              fVar46 = fRam2013d34c;
              fVar48 = (float)(uRam2013d348 + 1);
              fVar47 = (float)ppbVar40 * fRam2013d34c;
              ppbVar28[1] = (byte *)ppbVar43;
              *ppbVar28 = (byte *)0x0;
              ppbVar4 = ppbStack_17c;
              if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
                ppbVar17 = ppbRam2013d33c;
                if (ppbVar40 == (byte **)0x0) {
                  ppbVar17 = (byte **)0x1;
                  goto LAB_0c8c0d5e;
                }
LAB_0c8c0548:
                puVar12 = *(uint **)((int)ppbVar17 + (int)ppbStack_174);
                if (puVar12 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                *ppbVar28 = (byte *)*puVar12;
                *puVar12 = (uint)ppbVar28;
              }
              else {
                ppbVar17 = (byte **)((int)ppbVar40 * 2);
                if (ppbVar40 < (byte **)0x3) {
                  ppbVar17 = (byte **)((int)ppbVar17 + 1);
                }
                else if (((uint)((int)ppbVar40 + -1) & (uint)ppbVar40) != 0) {
                  ppbVar17 = (byte **)((int)ppbVar17 + 1);
                }
LAB_0c8c0d5e:
                fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
                ppbVar26 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if (ppbVar26 < ppbVar17) {
                  ppbVar26 = ppbVar17;
                }
                if (ppbVar26 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013d340) {
                    ppbVar26 = (byte **)0x2;
                    ppbVar17 = (byte **)0x1;
                    goto LAB_0c8c10c8;
                  }
                  ppbStack_174 = ppbStack_17c;
                  ppbVar17 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar26 = (byte **)0x2;
                    ppbVar40 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar17;
                    goto LAB_0c8c0dac;
                  }
                  ppbVar26 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar17;
                  *ppbVar17 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c0dcc:
                  iVar2 = 4;
                  do {
                    pbVar30 = (byte *)((int)ppbRam2013d33c + iVar2);
                    pbVar30[0] = 0;
                    ppbVar17 = ppbRam2013d344;
                    pbVar30[1] = 0;
                    pbVar30[2] = 0;
                    pbVar30[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while (iVar2 != (int)ppbVar26 * 4);
                  ppbVar4 = ppbStack_174;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar30 = (byte *)((int)ppbVar26 + -1);
                    ppbVar40 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar30 & (uint)ppbVar26) != 0) {
                      if (ppbVar26 <= ppbVar40) {
                        ppbVar40 = (byte **)((int)ppbVar40 -
                                            (int)ppbVar26 * ((uint)ppbVar40 / (uint)ppbVar26));
                      }
                      ppbRam2013d33c[(int)ppbVar40] = (byte *)0x2013d344;
                      ppbVar33 = (byte **)*ppbVar17;
joined_r0x0c8c0e0c:
                      if (ppbVar33 != (byte **)0x0) {
                        do {
                          ppbVar27 = (byte **)ppbVar33[1];
                          if (ppbVar26 <= ppbVar27) {
                            ppbVar27 = (byte **)((int)ppbVar27 -
                                                (int)ppbVar26 * ((uint)ppbVar27 / (uint)ppbVar26));
                          }
                          if (ppbVar27 != ppbVar40) {
                            if (ppbRam2013d33c[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c8c0e1e;
                            ppbRam2013d33c[(int)ppbVar27] = (byte *)ppbVar17;
                          }
                          ppbVar5 = (byte **)*ppbVar33;
                          ppbVar17 = ppbVar33;
                          ppbVar33 = ppbVar5;
                          ppbVar40 = ppbVar27;
                          if (ppbVar5 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0e5e;
                    }
LAB_0c8c1742:
                    ppbVar17 = ppbRam2013d344;
                    ppbRam2013d33c[(uint)ppbVar40 & (uint)pbVar30] = (byte *)0x2013d344;
                    uVar37 = (uint)ppbVar40 & (uint)pbVar30;
                    ppbVar40 = (byte **)*ppbVar17;
                    while (ppbVar26 = ppbVar40, ppbVar4 = ppbStack_174, ppbVar26 != (byte **)0x0) {
                      uVar19 = (uint)ppbVar26[1] & (uint)pbVar30;
                      if (uVar19 != uVar37) {
                        if (ppbRam2013d33c[uVar19] == (byte *)0x0) {
                          ppbRam2013d33c[uVar19] = (byte *)ppbVar17;
                        }
                        else {
                          *ppbVar17 = *ppbVar26;
                          *ppbVar26 = *(byte **)ppbRam2013d33c[uVar19];
                          *(byte ***)ppbRam2013d33c[uVar19] = ppbVar26;
                          ppbVar26 = ppbVar17;
                          uVar19 = uVar37;
                        }
                      }
                      uVar37 = uVar19;
                      ppbVar17 = ppbVar26;
                      ppbVar40 = (byte **)*ppbVar26;
                    }
                  }
                }
                else {
                  ppbVar17 = (byte **)((int)ppbVar26 + -1);
                  if (((uint)ppbVar17 & (uint)ppbVar26) != 0) {
                    ppbStack_174 = ppbStack_17c;
                    ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
                    ppbVar4 = ppbStack_174;
                  }
                  if (ppbRam2013d340 < ppbVar26) {
                    cVar45 = (byte **)0x3fffffff < ppbVar26;
                    ppbStack_174 = ppbVar4;
                    if ((bool)cVar45) goto LAB_0c8c2b72;
                    ppbVar17 = (byte **)FUN_0c689664((int)ppbVar26 << 2);
                    bVar44 = ppbRam2013d33c != (byte **)0x0;
                    ppbVar40 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar17;
                    if (bVar44) {
LAB_0c8c0dac:
                      FUN_0c688864(ppbVar40,(int)ppbRam2013d340 << 2);
                    }
                    pbVar30 = (byte *)0x0;
                    ppbRam2013d340 = ppbVar26;
                    *ppbRam2013d33c = (byte *)0x0;
                    if (ppbVar26 != (byte **)0x1) goto LAB_0c8c0dcc;
                    ppbVar4 = ppbStack_174;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar40 = (byte **)ppbRam2013d344[1];
                      goto LAB_0c8c1742;
                    }
                  }
                  else {
LAB_0c8c10c8:
                    ppbVar40 = ppbRam2013d340;
                    if (ppbVar26 < ppbRam2013d340) {
                      fVar46 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                      ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                      ppbVar33 = ppbVar26;
                      if ((ppbRam2013d340 < (byte **)0x3) ||
                         (ppbVar17 = (byte **)((int)ppbRam2013d340 + -1),
                         ((uint)ppbVar17 & (uint)ppbRam2013d340) != 0)) {
                        ppbStack_174 = ppbVar4;
                        ppbVar27 = (byte **)FUN_0c14b6ec();
                        ppbVar4 = ppbStack_174;
                        if (ppbVar26 < ppbVar27) {
LAB_0c8c11fa:
                          ppbVar33 = ppbVar27;
                          if (ppbVar40 <= ppbVar27) goto LAB_0c8c0e5e;
                        }
                        else {
LAB_0c8c19ba:
                          ppbVar40 = ppbRam2013d33c;
                          if (ppbVar26 == (byte **)0x0) {
                            if (ppbRam2013d33c == (byte **)0x0) {
                              ppbVar17 = (byte **)0x0;
                              ppbRam2013d33c = ppbVar26;
                            }
                            else {
                              ppbRam2013d33c = ppbVar26;
                              ppbStack_174 = ppbVar4;
                              FUN_0c688864(ppbVar40,(int)ppbRam2013d340 << 2);
                              ppbVar17 = ppbRam2013d33c;
                              ppbVar4 = ppbStack_174;
                            }
                            ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                            ppbVar40 = (byte **)0x0;
                            ppbRam2013d340 = ppbVar26;
                            goto LAB_0c8c0548;
                          }
                        }
LAB_0c8c1112:
                        cVar45 = (byte **)0x3fffffff < ppbVar33;
                        if ((bool)cVar45) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar27) {
                          ppbVar17 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                          ppbVar27 = (byte **)(1 << ((uint)ppbVar17 & 0xff));
                          if (ppbVar26 < ppbVar27) goto LAB_0c8c11fa;
                          goto LAB_0c8c1112;
                        }
                        if (ppbVar27 <= ppbVar26) goto LAB_0c8c19ba;
                        ppbVar33 = (byte **)0x1;
                      }
                      ppbStack_174 = ppbVar4;
                      ppbVar40 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
                      ppbVar17 = ppbRam2013d33c;
                      bVar44 = ppbRam2013d33c != (byte **)0x0;
                      ppbRam2013d33c = ppbVar40;
                      if (bVar44) {
                        FUN_0c688864(ppbVar17,(int)ppbRam2013d340 << 2);
                      }
                      pbVar30 = (byte *)0x0;
                      ppbRam2013d340 = ppbVar33;
                      *ppbRam2013d33c = (byte *)0x0;
                      ppbVar4 = ppbStack_174;
                      if (ppbVar33 == (byte **)0x1) {
                        if (ppbRam2013d344 != (byte **)0x0) {
                          ppbVar17 = (byte **)ppbRam2013d344[1];
                          goto LAB_0c8c2892;
                        }
                      }
                      else {
                        iVar2 = 4;
                        do {
                          pbVar30 = (byte *)((int)ppbRam2013d33c + iVar2);
                          pbVar30[0] = 0;
                          ppbVar40 = ppbRam2013d344;
                          pbVar30[1] = 0;
                          pbVar30[2] = 0;
                          pbVar30[3] = 0;
                          iVar2 = iVar2 + 4;
                        } while ((int)ppbVar33 * 4 != iVar2);
                        if (ppbRam2013d344 != (byte **)0x0) {
                          pbVar30 = (byte *)((int)ppbVar33 + -1);
                          ppbVar17 = (byte **)ppbRam2013d344[1];
                          if (((uint)pbVar30 & (uint)ppbVar33) != 0) {
                            if (ppbVar33 <= ppbVar17) {
                              ppbVar17 = (byte **)((int)ppbVar17 -
                                                  (int)ppbVar33 * ((uint)ppbVar17 / (uint)ppbVar33))
                              ;
                            }
                            ppbRam2013d33c[(int)ppbVar17] = (byte *)0x2013d344;
                            ppbVar26 = (byte **)*ppbVar40;
joined_r0x0c8c119a:
                            if (ppbVar26 != (byte **)0x0) {
                              do {
                                ppbVar27 = (byte **)ppbVar26[1];
                                if (ppbVar33 <= ppbVar27) {
                                  ppbVar27 = (byte **)((int)ppbVar27 -
                                                      (int)ppbVar33 *
                                                      ((uint)ppbVar27 / (uint)ppbVar33));
                                }
                                if (ppbVar27 != ppbVar17) {
                                  if (ppbRam2013d33c[(int)ppbVar27] != (byte *)0x0)
                                  goto code_r0x0c8c11ac;
                                  ppbRam2013d33c[(int)ppbVar27] = (byte *)ppbVar40;
                                }
                                ppbVar5 = (byte **)*ppbVar26;
                                ppbVar40 = ppbVar26;
                                ppbVar26 = ppbVar5;
                                ppbVar17 = ppbVar27;
                                if (ppbVar5 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c8c0e5e;
                          }
LAB_0c8c2892:
                          ppbVar40 = ppbRam2013d344;
                          ppbRam2013d33c[(uint)ppbVar17 & (uint)pbVar30] = (byte *)0x2013d344;
                          uVar37 = (uint)ppbVar17 & (uint)pbVar30;
                          ppbVar17 = (byte **)*ppbVar40;
                          while (ppbVar26 = ppbVar17, ppbVar26 != (byte **)0x0) {
                            uVar19 = (uint)ppbVar26[1] & (uint)pbVar30;
                            if (uVar19 != uVar37) {
                              if (ppbRam2013d33c[uVar19] == (byte *)0x0) {
                                ppbRam2013d33c[uVar19] = (byte *)ppbVar40;
                              }
                              else {
                                *ppbVar40 = *ppbVar26;
                                *ppbVar26 = *(byte **)ppbRam2013d33c[uVar19];
                                *(byte ***)ppbRam2013d33c[uVar19] = ppbVar26;
                                ppbVar26 = ppbVar40;
                                uVar19 = uVar37;
                              }
                            }
                            uVar37 = uVar19;
                            ppbVar40 = ppbVar26;
                            ppbVar17 = (byte **)*ppbVar26;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0e5e:
                ppbVar40 = ppbRam2013d340;
                ppbVar17 = ppbRam2013d33c;
                if (((uint)((int)ppbRam2013d340 + -1) & (uint)ppbRam2013d340) == 0) {
                  ppbVar43 = (byte **)((uint)ppbVar43 & (uint)((int)ppbRam2013d340 + -1));
LAB_0c8c1086:
                  ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                  goto LAB_0c8c0548;
                }
                if (ppbVar43 < ppbRam2013d340) goto LAB_0c8c1086;
                iVar2 = (int)ppbVar43 -
                        (int)ppbRam2013d340 * ((uint)ppbVar43 / (uint)ppbRam2013d340);
                ppbStack_174 = (byte **)(iVar2 * 4);
                puVar12 = (uint *)ppbRam2013d33c[iVar2];
                if (puVar12 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                *ppbVar28 = (byte *)ppbRam2013d344;
                pbVar30 = (byte *)((int)ppbVar17 + (int)ppbStack_174);
                ppbRam2013d344 = ppbVar28;
                pbVar30[0] = 0x44;
                pbVar30[1] = 0xd3;
                pbVar30[2] = 0x13;
                pbVar30[3] = 0x20;
                if (*ppbVar28 != (byte *)0x0) {
                  ppbVar17 = *(byte ***)(*ppbVar28 + 4);
                  if (((uint)ppbVar40 & (uint)((int)ppbVar40 + -1)) == 0) {
                    ppbVar17 = (byte **)((uint)ppbVar17 & (uint)((int)ppbVar40 + -1));
                  }
                  else if (ppbVar40 <= ppbVar17) {
                    ppbVar17 = (byte **)((int)ppbVar17 -
                                        (int)ppbVar40 * ((uint)ppbVar17 / (uint)ppbVar40));
                  }
                  ppbRam2013d33c[(int)ppbVar17] = (byte *)ppbVar28;
                }
              }
              uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
              ppbVar4 = ppbVar4 + 5;
              ppbStack_178 = ppbStack_178 + 5;
            } while (ppbStack_178 != (byte **)&uStack_d0);
            ppbStack_180 = (byte **)&uStack_d0;
          }
          else {
            do {
              ppbRam2013d33c[(int)ppbVar28] = (byte *)0x0;
              ppbVar17 = ppbRam2013d344;
              ppbVar28 = (byte **)((int)ppbVar28 + 1);
            } while (ppbVar40 != ppbVar28);
            ppbRam2013d344 = (byte **)0x0;
            uRam2013d348 = 0;
            if (ppbVar17 == (byte **)0x0) goto LAB_0c8c03d6;
            do {
              ppbVar28 = ppbVar17 + 2;
              FUN_0c15daf8(ppbVar28,ppbStack_174);
              ppbVar4 = ppbStack_174;
              ppbVar17[5] = ppbStack_174[3];
              *(byte *)(ppbVar17 + 6) = *(byte *)(ppbStack_174 + 4);
              ppbVar40 = (byte **)*ppbVar17;
              if ((int)((uint)*(byte *)ppbVar28 << 0x1f) < 0) {
                pbVar30 = ppbVar17[3];
                ppbVar26 = (byte **)ppbVar17[4];
              }
              else {
                pbVar30 = (byte *)(uint)(*(byte *)ppbVar28 >> 1);
                ppbVar26 = (byte **)((int)ppbVar17 + 9);
              }
              pbVar31 = pbVar30;
              if ((byte *)0x3 < pbVar30) {
                ppbVar33 = (byte **)(((uint)(pbVar30 + -4) & 0xfffffffc) + 4 + (int)ppbVar26);
                pbVar8 = pbVar30;
                do {
                  ppbVar43 = ppbVar26 + 1;
                  pbVar8 = (byte *)((int)pbVar8 * 0x5bd1e995 ^
                                   ((int)*ppbVar26 * 0x5bd1e995 ^
                                   (uint)((int)*ppbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                  ppbVar26 = ppbVar43;
                } while (ppbVar43 != ppbVar33);
                pbVar31 = (byte *)((uint)pbVar30 & 3);
                pbVar30 = pbVar8;
                ppbVar26 = ppbVar33;
              }
              if (pbVar31 == (byte *)0x2) {
LAB_0c8c1ef0:
                pbVar30 = (byte *)((uint)pbVar30 ^ (uint)*(byte *)((int)ppbVar26 + 1) << 8);
LAB_0c8c00d6:
                pbVar30 = (byte *)(((uint)*(byte *)ppbVar26 ^ (uint)pbVar30) * 0x5bd1e995);
              }
              else {
                if (pbVar31 == (byte *)0x3) {
                  pbVar30 = (byte *)((uint)pbVar30 ^ (uint)*(byte *)((int)ppbVar26 + 2) << 0x10);
                  goto LAB_0c8c1ef0;
                }
                if (pbVar31 == (byte *)0x1) goto LAB_0c8c00d6;
              }
              uVar37 = ((uint)pbVar30 ^ (uint)pbVar30 >> 0xd) * 0x5bd1e995;
              ppbVar27 = (byte **)(uVar37 ^ uVar37 >> 0xf);
              ppbVar17[1] = (byte *)ppbVar27;
              ppbVar33 = ppbRam2013d340;
              if (ppbRam2013d340 == (byte **)0x0) {
                fVar46 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if (ppbVar43 < (byte **)0x2) {
                  ppbStack_178 = ppbStack_174;
                  ppbStack_174 = ppbVar17;
                  ppbVar17 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d33c != (byte **)0x0) {
                    ppbVar43 = (byte **)0x2;
                    ppbVar26 = ppbRam2013d33c;
                    ppbRam2013d33c = ppbVar17;
                    goto LAB_0c8c1c8a;
                  }
                  ppbVar43 = (byte **)0x2;
                  ppbRam2013d33c = ppbVar17;
                  *ppbVar17 = (byte *)0x0;
                  ppbRam2013d340 = (byte **)0x2;
LAB_0c8c1cae:
                  iVar2 = 4;
                  do {
                    pbVar30 = (byte *)((int)ppbRam2013d33c + iVar2);
                    pbVar30[0] = 0;
                    ppbVar26 = ppbRam2013d344;
                    pbVar30[1] = 0;
                    pbVar30[2] = 0;
                    pbVar30[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar43 * 4 - iVar2 != 0);
                  ppbVar17 = ppbStack_174;
                  ppbVar4 = ppbStack_178;
                  ppbVar33 = ppbRam2013d340;
                  if (ppbRam2013d344 != (byte **)0x0) {
                    pbVar30 = (byte *)((int)ppbVar43 + -1);
                    ppbVar28 = (byte **)ppbRam2013d344[1];
                    if (((uint)pbVar30 & (uint)ppbVar43) != 0) {
                      if (ppbVar43 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbVar43 * ((uint)ppbVar28 / (uint)ppbVar43));
                      }
                      ppbRam2013d33c[(int)ppbVar28] = (byte *)0x2013d344;
                      ppbVar27 = (byte **)*ppbVar26;
joined_r0x0c8c1cee:
                      ppbVar33 = ppbRam2013d340;
                      if (ppbVar27 != (byte **)0x0) {
                        do {
                          ppbVar5 = (byte **)ppbVar27[1];
                          if (ppbVar43 <= ppbVar5) {
                            ppbVar5 = (byte **)((int)ppbVar5 -
                                               (int)ppbVar43 * ((uint)ppbVar5 / (uint)ppbVar43));
                          }
                          if (ppbVar5 != ppbVar28) {
                            if (ppbRam2013d33c[(int)ppbVar5] != (byte *)0x0) goto code_r0x0c8c1d00;
                            ppbRam2013d33c[(int)ppbVar5] = (byte *)ppbVar26;
                          }
                          ppbVar34 = (byte **)*ppbVar27;
                          ppbVar26 = ppbVar27;
                          ppbVar27 = ppbVar34;
                          ppbVar33 = ppbRam2013d340;
                          ppbVar28 = ppbVar5;
                          if (ppbVar34 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c1d40;
                    }
                    goto LAB_0c8c23d6;
                  }
                }
                else {
                  if (ppbVar43 == (byte **)0x0) {
                    ppbVar43 = (byte **)0x1;
                  }
                  if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                  cVar45 = (byte **)0x3fffffff < ppbVar43;
                  ppbStack_178 = ppbVar4;
                  ppbStack_174 = ppbVar17;
                  if ((bool)cVar45) goto LAB_0c8c2b72;
                  ppbVar17 = (byte **)FUN_0c689664((int)ppbVar43 << 2);
                  bVar44 = ppbRam2013d33c != (byte **)0x0;
                  ppbVar26 = ppbRam2013d33c;
                  ppbRam2013d33c = ppbVar17;
                  if (bVar44) {
LAB_0c8c1c8a:
                    FUN_0c688864(ppbVar26,(int)ppbRam2013d340 << 2);
                  }
                  pbVar30 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar43;
                  *ppbRam2013d33c = (byte *)0x0;
                  if (ppbVar43 != (byte **)0x1) goto LAB_0c8c1cae;
                  ppbVar17 = ppbStack_174;
                  ppbVar4 = ppbStack_178;
                  ppbVar33 = ppbRam2013d340;
                  if (ppbRam2013d344 == (byte **)0x0) goto LAB_0c8c1d40;
                  ppbVar28 = (byte **)ppbRam2013d344[1];
LAB_0c8c23d6:
                  ppbVar26 = ppbRam2013d344;
                  ppbRam2013d33c[(uint)pbVar30 & (uint)ppbVar28] = (byte *)0x2013d344;
                  uVar37 = (uint)pbVar30 & (uint)ppbVar28;
                  ppbVar17 = (byte **)*ppbVar26;
                  while (ppbVar28 = ppbVar17, ppbVar17 = ppbStack_174, ppbVar4 = ppbStack_178,
                        ppbVar33 = ppbRam2013d340, ppbVar28 != (byte **)0x0) {
                    uVar19 = (uint)ppbVar28[1] & (uint)pbVar30;
                    if (uVar19 != uVar37) {
                      if (ppbRam2013d33c[uVar19] == (byte *)0x0) {
                        ppbRam2013d33c[uVar19] = (byte *)ppbVar26;
                      }
                      else {
                        *ppbVar26 = *ppbVar28;
                        *ppbVar28 = *(byte **)ppbRam2013d33c[uVar19];
                        *(byte ***)ppbRam2013d33c[uVar19] = ppbVar28;
                        ppbVar28 = ppbVar26;
                        uVar19 = uVar37;
                      }
                    }
                    uVar37 = uVar19;
                    ppbVar26 = ppbVar28;
                    ppbVar17 = (byte **)*ppbVar28;
                  }
                }
LAB_0c8c1d40:
                ppbVar28 = (byte **)((int)ppbVar33 + -1);
                ppbVar43 = (byte **)((uint)ppbVar33 & (uint)ppbVar28);
                ppbVar27 = (byte **)ppbVar17[1];
                if (ppbVar43 != (byte **)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                ppbVar27 = (byte **)((uint)ppbVar27 & (uint)ppbVar28);
                ppbVar26 = ppbRam2013d33c;
LAB_0c8c1d5e:
                ppbVar43 = (byte **)0x0;
                puVar12 = (uint *)ppbVar26[(int)ppbVar27];
                if (puVar12 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                *ppbVar17 = (byte *)ppbRam2013d344;
                ppbRam2013d344 = ppbVar17;
                ppbRam2013d33c[(int)ppbVar27] = (byte *)0x2013d344;
                if (*ppbVar17 != (byte *)0x0) {
                  ppbVar26 = *(byte ***)(*ppbVar17 + 4);
                  if (ppbVar43 == (byte **)0x0) {
                    ppbVar26 = (byte **)((uint)ppbVar26 & (uint)ppbVar28);
                  }
                  else if (ppbVar33 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbVar33 * ((uint)ppbVar26 / (uint)ppbVar33));
                  }
                  ppbRam2013d33c[(int)ppbVar26] = (byte *)ppbVar17;
                }
              }
              else {
                ppbStack_178 = (byte **)((int)ppbRam2013d340 + -1);
                ppbVar43 = (byte **)((uint)ppbRam2013d340 & (uint)ppbStack_178);
                if (ppbVar43 != (byte **)0x0) {
                  ppbStack_174 = ppbVar27;
                  if (ppbVar27 < ppbRam2013d340) goto LAB_0c8c0108;
                  ppbStack_174 = (byte **)((int)ppbVar27 -
                                          (int)ppbRam2013d340 *
                                          ((uint)ppbVar27 / (uint)ppbRam2013d340));
                  pbVar30 = ppbRam2013d33c[(int)ppbStack_174];
                  if (pbVar30 != (byte *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                  fVar47 = (float)(uRam2013d348 + 1);
                  fVar46 = (float)ppbRam2013d340 * fRam2013d34c;
                  if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
                  goto LAB_0c8c01ce;
LAB_0c8c207c:
                  ppbVar28 = (byte **)((int)ppbVar33 * 2);
                  if (ppbVar33 < (byte **)0x3) {
                    fVar46 = (float)FPRoundInt(fVar47 / fRam2013d34c,0x20,1,0);
                    ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                    if (ppbVar43 < (byte **)((int)ppbVar28 + 1)) {
                      ppbVar43 = (byte **)((int)ppbVar28 + 1);
                    }
                    if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                    ppbStack_178 = ppbVar4;
                    ppbStack_174 = ppbVar17;
                    ppbVar43 = (byte **)FUN_0c14b6ec(ppbVar43);
                    ppbVar17 = ppbStack_174;
                    ppbVar4 = ppbStack_178;
                    ppbVar33 = ppbRam2013d340;
LAB_0c8c20b2:
                    if (ppbVar33 < ppbVar43) goto LAB_0c8c1c68;
                    if (ppbVar43 < ppbVar33) goto LAB_0c8c20bc;
                    goto LAB_0c8c1d40;
                  }
                  fVar46 = (float)FPRoundInt(fVar47 / fRam2013d34c,0x20,1,0);
                  ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                  if (ppbVar43 != (byte **)0x0) {
                    ppbVar28 = (byte **)((int)ppbVar28 + 1);
                  }
                  ppbVar43 = ppbVar28;
                  if (ppbVar28 < ppbVar27) {
                    ppbVar43 = ppbVar27;
                  }
                  if (ppbVar43 != (byte **)0x1) {
                    if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) goto LAB_0c8c2256;
                    goto LAB_0c8c20b2;
                  }
                  ppbVar43 = (byte **)0x2;
LAB_0c8c20bc:
                  fVar46 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  ppbVar28 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                  ppbVar26 = ppbVar43;
                  if ((ppbVar33 < (byte **)0x3) ||
                     (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0)) {
                    ppbStack_178 = ppbVar4;
                    ppbStack_174 = ppbVar17;
                    ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar28);
                    ppbVar17 = ppbStack_174;
                    ppbVar4 = ppbStack_178;
                    if (ppbVar43 < ppbVar28) {
LAB_0c8c22de:
                      bVar44 = ppbVar28 < ppbVar33;
                      ppbVar26 = ppbVar28;
                      ppbVar33 = ppbRam2013d340;
                      if (bVar44) goto LAB_0c8c2102;
                      goto LAB_0c8c1d40;
                    }
LAB_0c8c253a:
                    ppbVar28 = ppbRam2013d33c;
                    if (ppbVar43 != (byte **)0x0) goto LAB_0c8c2102;
                    if (ppbRam2013d33c == (byte **)0x0) {
                      ppbVar26 = (byte **)0x0;
                      ppbRam2013d33c = ppbVar43;
                    }
                    else {
                      ppbRam2013d33c = ppbVar43;
                      ppbStack_178 = ppbVar4;
                      ppbStack_174 = ppbVar17;
                      FUN_0c688864(ppbVar28,(int)ppbRam2013d340 << 2);
                      ppbVar26 = ppbRam2013d33c;
                      ppbVar17 = ppbStack_174;
                      ppbVar4 = ppbStack_178;
                    }
                    ppbVar28 = (byte **)0xffffffff;
                    ppbVar27 = (byte **)ppbVar17[1];
                    ppbVar33 = (byte **)0x0;
                    ppbRam2013d340 = ppbVar43;
                    goto LAB_0c8c1d5e;
                  }
                  if (ppbVar28 < (byte **)0x2) {
                    if (ppbVar28 <= ppbVar43) goto LAB_0c8c253a;
                    ppbVar26 = (byte **)0x1;
                  }
                  else {
                    ppbVar28 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar28 + -1)) & 0xff)
                                        );
                    if (ppbVar43 < ppbVar28) goto LAB_0c8c22de;
LAB_0c8c2102:
                    cVar45 = (byte **)0x3fffffff < ppbVar26;
                    if ((bool)cVar45) goto LAB_0c8c2b72;
                  }
                  ppbStack_178 = ppbVar4;
                  ppbStack_174 = ppbVar17;
                  ppbVar28 = (byte **)FUN_0c689664((int)ppbVar26 * 4);
                  ppbVar17 = ppbRam2013d33c;
                  bVar44 = ppbRam2013d33c != (byte **)0x0;
                  ppbRam2013d33c = ppbVar28;
                  if (bVar44) {
                    FUN_0c688864(ppbVar17,(int)ppbRam2013d340 << 2);
                  }
                  pbVar30 = (byte *)0x0;
                  ppbRam2013d340 = ppbVar26;
                  *ppbRam2013d33c = (byte *)0x0;
                  ppbVar17 = ppbStack_174;
                  ppbVar4 = ppbStack_178;
                  if (ppbVar26 == (byte **)0x1) {
                    ppbVar33 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      ppbVar28 = (byte **)ppbRam2013d344[1];
LAB_0c8c2ae0:
                      ppbVar26 = ppbRam2013d344;
                      ppbRam2013d33c[(uint)ppbVar28 & (uint)pbVar30] = (byte *)0x2013d344;
                      uVar37 = (uint)ppbVar28 & (uint)pbVar30;
                      ppbVar28 = (byte **)*ppbVar26;
                      while (ppbVar43 = ppbVar28, ppbVar33 = ppbRam2013d340,
                            ppbVar43 != (byte **)0x0) {
                        uVar19 = (uint)ppbVar43[1] & (uint)pbVar30;
                        if (uVar19 != uVar37) {
                          if (ppbRam2013d33c[uVar19] == (byte *)0x0) {
                            ppbRam2013d33c[uVar19] = (byte *)ppbVar26;
                          }
                          else {
                            *ppbVar26 = *ppbVar43;
                            *ppbVar43 = *(byte **)ppbRam2013d33c[uVar19];
                            *(byte ***)ppbRam2013d33c[uVar19] = ppbVar43;
                            ppbVar43 = ppbVar26;
                            uVar19 = uVar37;
                          }
                        }
                        uVar37 = uVar19;
                        ppbVar26 = ppbVar43;
                        ppbVar28 = (byte **)*ppbVar43;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar30 = (byte *)((int)ppbRam2013d33c + iVar2);
                      pbVar30[0] = 0;
                      ppbVar43 = ppbRam2013d344;
                      pbVar30[1] = 0;
                      pbVar30[2] = 0;
                      pbVar30[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppbVar26 * 4 - iVar2 != 0);
                    ppbVar33 = ppbRam2013d340;
                    if (ppbRam2013d344 != (byte **)0x0) {
                      pbVar30 = (byte *)((int)ppbVar26 + -1);
                      ppbVar28 = (byte **)ppbRam2013d344[1];
                      if (((uint)pbVar30 & (uint)ppbVar26) == 0) goto LAB_0c8c2ae0;
                      if (ppbVar26 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbVar26 * ((uint)ppbVar28 / (uint)ppbVar26));
                      }
                      ppbRam2013d33c[(int)ppbVar28] = (byte *)0x2013d344;
                      ppbVar33 = (byte **)*ppbVar43;
                      while (ppbVar27 = ppbVar33, ppbVar33 = ppbRam2013d340,
                            ppbVar27 != (byte **)0x0) {
                        ppbVar5 = (byte **)ppbVar27[1];
                        if (ppbVar26 <= ppbVar5) {
                          ppbVar5 = (byte **)((int)ppbVar5 -
                                             (int)ppbVar26 * ((uint)ppbVar5 / (uint)ppbVar26));
                        }
                        if (ppbVar5 != ppbVar28) {
                          if (ppbRam2013d33c[(int)ppbVar5] == (byte *)0x0) {
                            ppbRam2013d33c[(int)ppbVar5] = (byte *)ppbVar43;
                          }
                          else {
                            *ppbVar43 = *ppbVar27;
                            *ppbVar27 = *(byte **)ppbRam2013d33c[(int)ppbVar5];
                            *(byte ***)ppbRam2013d33c[(int)ppbVar5] = ppbVar27;
                            ppbVar27 = ppbVar43;
                            ppbVar5 = ppbVar28;
                          }
                        }
                        ppbVar28 = ppbVar5;
                        ppbVar43 = ppbVar27;
                        ppbVar33 = (byte **)*ppbVar27;
                      }
                    }
                  }
                  goto LAB_0c8c1d40;
                }
                ppbStack_174 = (byte **)((uint)ppbStack_178 & (uint)ppbVar27);
LAB_0c8c0108:
                pbVar30 = ppbRam2013d33c[(int)ppbStack_174];
                if (pbVar30 == (byte *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                ppbVar5 = ppbStack_174;
                ppbVar26 = *(byte ***)pbVar30;
                if (ppbVar26 == (byte **)0x0) goto LAB_0c8c2052;
                ppbStack_184 = ppbVar17;
                ppbStack_180 = ppbVar4;
                ppbStack_17c = ppbVar40;
                ppbStack_174 = ppbVar43;
                do {
                  ppbVar40 = (byte **)ppbVar26[1];
                  if (ppbVar27 != ppbVar40) {
                    if (ppbStack_174 == (byte **)0x0) {
                      do {
                        if ((ppbVar5 != (byte **)((uint)ppbVar40 & (uint)ppbStack_178)) ||
                           (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar40 = (byte **)ppbVar26[1];
                      } while (ppbVar27 != ppbVar40);
                    }
                    else {
                      do {
                        if (ppbVar33 <= ppbVar40) {
                          ppbVar40 = (byte **)((int)ppbVar40 -
                                              (int)ppbVar33 * ((uint)ppbVar40 / (uint)ppbVar33));
                        }
                        if ((ppbVar5 != ppbVar40) ||
                           (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                        goto LAB_0c8c018c;
                        ppbVar40 = (byte **)ppbVar26[1];
                      } while (ppbVar27 != ppbVar40);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar26 + 2);
                  if ((bVar1 & 1) == 0) {
                    pbVar30 = (byte *)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar28 << 0x1f) < 0) goto LAB_0c8c1bba;
                    if (pbVar30 != (byte *)(uint)(*(byte *)ppbVar28 >> 1)) goto LAB_0c8c0186;
                    pbVar31 = (byte *)((int)ppbVar17 + 9);
LAB_0c8c1bf0:
                    ppbVar40 = ppbStack_17c;
                    ppbVar43 = ppbStack_174;
                    ppbVar4 = ppbStack_180;
                    if (pbVar30 == (byte *)0x0) goto joined_r0x0c8c1c1c;
                    pbVar31 = pbVar31 + -1;
                    ppbVar34 = ppbVar26 + 2;
                    while( true ) {
                      ppbVar34 = (byte **)((int)ppbVar34 + 1);
                      pbVar31 = pbVar31 + 1;
                      if (*(byte *)ppbVar34 != *pbVar31) break;
                      if ((byte *)((int)ppbVar26 + (int)(pbVar30 + (8 - (int)ppbVar34))) ==
                          (byte *)0x0) goto joined_r0x0c8c1c1c;
                    }
                  }
                  else {
                    pbVar30 = ppbVar26[3];
                    if ((int)((uint)*(byte *)ppbVar28 << 0x1f) < 0) {
LAB_0c8c1bba:
                      if (ppbVar17[3] == pbVar30) {
                        pbVar31 = ppbVar17[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                        pbVar30 = ppbVar26[4];
                        goto LAB_0c8c017c;
                      }
                    }
                    else if (pbVar30 == (byte *)(uint)(*(byte *)ppbVar28 >> 1)) {
                      pbVar30 = ppbVar26[4];
                      pbVar31 = (byte *)((int)ppbVar17 + 9);
LAB_0c8c017c:
                      iVar2 = FUN_0c130b48(pbVar30,pbVar31);
                      ppbVar40 = ppbStack_17c;
                      ppbVar43 = ppbStack_174;
                      ppbVar4 = ppbStack_180;
                      if (iVar2 == 0) goto joined_r0x0c8c1c1c;
                    }
                  }
LAB_0c8c0186:
                  ppbVar26 = (byte **)*ppbVar26;
                } while (ppbVar26 != (byte **)0x0);
LAB_0c8c018c:
                fVar47 = (float)(uRam2013d348 + 1);
                fVar46 = (float)ppbVar33 * fRam2013d34c;
                ppbVar17 = ppbStack_184;
                ppbVar4 = ppbStack_180;
                ppbVar40 = ppbStack_17c;
                ppbVar43 = ppbStack_174;
                if (fVar47 != fVar46 && fVar47 < fVar46 == (NAN(fVar47) || NAN(fVar46)))
                goto LAB_0c8c207c;
                ppbVar43 = (byte **)((uint)ppbVar33 & (uint)ppbStack_178);
LAB_0c8c01ce:
                ppbVar28 = ppbStack_178;
                if (ppbVar43 == (byte **)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                if (ppbVar33 <= ppbVar27) {
                  ppbVar27 = (byte **)((int)ppbVar27 -
                                      (int)ppbVar33 * ((uint)ppbVar27 / (uint)ppbVar33));
                }
                puVar12 = (uint *)ppbRam2013d33c[(int)ppbVar27];
                if (puVar12 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                *ppbVar17 = (byte *)*puVar12;
                *puVar12 = (uint)ppbVar17;
              }
              uRam2013d348 = uRam2013d348 + 1;
              ppbVar43 = ppbStack_174;
joined_r0x0c8c1c1c:
              ppbVar17 = ppbVar40;
              ppbStack_174 = ppbVar4 + 5;
              if (ppbVar17 == (byte **)0x0) {
                bVar44 = ppbStack_174 != (byte **)&uStack_d0;
                ppbStack_180 = (byte **)&uStack_d0;
                ppbStack_178 = ppbStack_174;
                ppbVar26 = ppbStack_174;
                ppbStack_174 = ppbVar43;
                if (bVar44) goto LAB_0c8c03d6;
                goto LAB_0c8c057c;
              }
            } while (ppbStack_174 != (byte **)&uStack_d0);
            bVar1 = *(byte *)(ppbVar17 + 2);
            ppbStack_180 = (byte **)&uStack_d0;
            ppbVar40 = (byte **)*ppbVar17;
            ppbStack_174 = ppbVar43;
            while( true ) {
              ppbVar26 = ppbVar40;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar17[4],(uint)ppbVar17[2] & 0xfffffffe);
                FUN_0c688864(ppbVar17,0x1c);
              }
              else {
                FUN_0c688864(ppbVar17,0x1c);
              }
              if (ppbVar26 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar26 + 2);
              ppbVar40 = (byte **)*ppbVar26;
              ppbVar17 = ppbVar26;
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
          ppbVar17 = ppbRam2013d32c;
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
            uVar37 = 8;
            ppbVar17 = (byte **)(auStack_134 + 1);
            do {
              ppbVar26 = ppbVar17 + 1;
              uVar37 = uVar37 * 0x5bd1e995 ^
                       ((int)*ppbVar17 * 0x5bd1e995 ^ (uint)((int)*ppbVar17 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar17 = ppbVar26;
            } while (ppbVar26 != (byte **)(auStack_12c + 1));
            uVar37 = (uVar37 ^ uVar37 >> 0xd) * 0x5bd1e995;
            ppbVar43 = (byte **)(uVar37 ^ uVar37 >> 0xf);
            ppbVar17 = ppbStack_17c;
            if (ppbRam2013d32c == (byte **)0x0) {
              ppbStack_174 = ppbRam2013d32c;
            }
            else {
              pbVar30 = (byte *)((int)ppbRam2013d32c + -1);
              ppbStack_178 = (byte **)((uint)ppbRam2013d32c & (uint)pbVar30);
              if (ppbStack_178 == (byte **)0x0) {
                ppbVar26 = (byte **)((uint)ppbVar43 & (uint)pbVar30);
              }
              else {
                ppbVar26 = ppbVar43;
                if (ppbRam2013d32c <= ppbVar43) {
                  ppbVar26 = (byte **)((int)ppbVar43 -
                                      (int)ppbRam2013d32c * ((uint)ppbVar43 / (uint)ppbRam2013d32c))
                  ;
                }
              }
              ppbStack_174 = (byte **)((int)ppbVar26 << 2);
              if (ppbRam2013d328[(int)ppbVar26] != (byte *)0x0) {
                ppbStack_17c = (byte **)(auStack_134 + 1);
                for (piVar20 = *(int **)ppbRam2013d328[(int)ppbVar26]; piVar20 != (int *)0x0;
                    piVar20 = (int *)*piVar20) {
                  ppbVar28 = (byte **)piVar20[1];
                  if (ppbVar43 == ppbVar28) {
LAB_0c8c09c0:
                    uVar37 = (uint)*(byte *)(piVar20 + 2);
                    pbVar31 = (byte *)(piVar20 + 2);
                    if ((int)(uVar37 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                    if (uVar37 >> 1 == 8) {
                      pbVar21 = (byte *)((int)ppbStack_17c + -1);
                      pbVar8 = pbVar31;
                      while( true ) {
                        pbVar8 = pbVar8 + 1;
                        pbVar21 = pbVar21 + 1;
                        if (*pbVar8 != *pbVar21) break;
                        ppbVar17 = (byte **)(pbVar31 + -(int)pbVar8);
                        if ((byte *)((int)ppbVar17 + (uVar37 >> 1)) == (byte *)0x0)
                        goto LAB_0c8c0a6c;
                      }
                    }
                  }
                  else {
                    ppbVar17 = ppbStack_17c;
                    if (ppbStack_178 != (byte **)0x0) {
                      do {
                        if (ppbVar40 <= ppbVar28) {
                          ppbVar28 = (byte **)((int)ppbVar28 -
                                              (int)ppbVar40 * ((uint)ppbVar28 / (uint)ppbVar40));
                        }
                        if ((ppbVar26 != ppbVar28) ||
                           (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c09ea;
                        ppbVar28 = (byte **)piVar20[1];
                      } while (ppbVar43 != ppbVar28);
                      goto LAB_0c8c09c0;
                    }
                    do {
                      if ((ppbVar26 != (byte **)((uint)pbVar30 & (uint)ppbVar28)) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c09ea;
                      ppbVar28 = (byte **)piVar20[1];
                    } while (ppbVar43 != ppbVar28);
                    uVar37 = (uint)*(byte *)(piVar20 + 2);
                    pbVar31 = (byte *)(piVar20 + 2);
                    if (-1 < (int)(uVar37 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                    if ((*(int *)(pbVar31 + 4) == 8) &&
                       (ppbVar17 = (byte **)0x0,
                       iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar31 + 8),ppbStack_17c), iVar2 == 0))
                    goto LAB_0c8c0a6c;
                  }
                  ppbVar17 = ppbStack_17c;
                }
              }
            }
LAB_0c8c09ea:
            ppbStack_17c = ppbVar17;
            ppbVar26 = (byte **)FUN_0c689664(0x1c);
            pbVar30 = pbStack_130;
            if (ppbVar26 + 2 != (byte **)0x0) {
              ppbVar17 = (byte **)((int)((uint)auStack_134 & 0xff) << 0x1f);
              if ((int)ppbVar17 < 0) {
                if (pbStack_130 < (byte *)0xb) {
                  *(byte *)(ppbVar26 + 2) = (byte)((int)pbStack_130 << 1);
                  pbVar31 = (byte *)((int)ppbVar26 + 9);
                  auVar14 = auStack_12c;
                }
                else {
                  cVar45 = (byte *)0xffffffee < pbStack_130;
                  ppbStack_178 = (byte **)auStack_12c;
                  ppbVar4 = (byte **)((uint)auStack_134 & 0xff);
                  if ((byte *)0xffffffef < pbStack_130) goto LAB_0c8c2b72;
                  pbVar8 = pbStack_130 + 0x10;
                  pbVar31 = (byte *)FUN_0c689664((uint)pbVar8 & 0xfffffff0);
                  ppbVar26[4] = pbVar31;
                  ppbVar26[2] = (byte *)((uint)pbVar8 & 0xfffffff0 | 1);
                  ppbVar26[3] = pbVar30;
                  auVar14 = (undefined1  [4])ppbStack_178;
                }
                func_0x0c4c7d80(pbVar31,auVar14,pbVar30 + 1);
              }
              else {
                ppbVar26[2] = (byte *)auStack_134;
                ppbVar26[3] = pbStack_130;
                ppbVar26[4] = (byte *)auStack_12c;
              }
              ppbVar26[5] = pbStack_128;
              ppbVar26[6] = pbStack_124;
            }
            fVar46 = fRam2013d338;
            fVar48 = (float)(uRam2013d334 + 1);
            fVar47 = (float)ppbVar40 * fRam2013d338;
            ppbVar17 = (byte **)0x0;
            ppbVar26[1] = (byte *)ppbVar43;
            *ppbVar26 = (byte *)0x0;
            if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
              ppbVar28 = ppbRam2013d328;
              if (ppbVar40 == (byte **)0x0) {
                ppbVar28 = (byte **)0x1;
                goto LAB_0c8c0c04;
              }
LAB_0c8c0a58:
              pbVar30 = *(byte **)((int)ppbVar28 + (int)ppbStack_174);
              if (pbVar30 == (byte *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
              ppbVar17 = *(byte ***)pbVar30;
              *ppbVar26 = (byte *)ppbVar17;
              *(byte ***)pbVar30 = ppbVar26;
            }
            else {
              ppbVar28 = (byte **)((int)ppbVar40 * 2);
              if (ppbVar40 < (byte **)0x3) {
                ppbVar28 = (byte **)((int)ppbVar28 + 1);
              }
              else if (((uint)((int)ppbVar40 + -1) & (uint)ppbVar40) != 0) {
                ppbVar28 = (byte **)((int)ppbVar28 + 1);
              }
LAB_0c8c0c04:
              fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
              ppbVar33 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar33 < ppbVar28) {
                ppbVar33 = ppbVar28;
              }
              if (ppbVar33 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013d32c) {
                  ppbVar33 = (byte **)0x2;
                  ppbVar4 = (byte **)0x1;
                  goto LAB_0c8c1210;
                }
                ppbVar17 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d328 != (byte **)0x0) {
                  ppbVar33 = (byte **)0x2;
                  ppbVar40 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar17;
LAB_0c8c0c4e:
                  FUN_0c688864(ppbVar40,(int)ppbRam2013d32c << 2);
                  goto LAB_0c8c0c58;
                }
                ppbRam2013d328 = ppbVar17;
                *ppbVar17 = (byte *)0x0;
                ppbVar33 = (byte **)0x2;
                ppbRam2013d32c = (byte **)0x2;
LAB_0c8c0c68:
                iVar2 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013d328 + iVar2);
                  pbVar30[0] = 0;
                  ppbVar17 = ppbRam2013d330;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar33 * 4 != iVar2);
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar30 = (byte *)((int)ppbVar33 + -1);
                  ppbVar40 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar30 & (uint)ppbVar33) != 0) {
                    if (ppbVar33 <= ppbVar40) {
                      ppbVar40 = (byte **)((int)ppbVar40 -
                                          (int)ppbVar33 * ((uint)ppbVar40 / (uint)ppbVar33));
                    }
                    ppbRam2013d328[(int)ppbVar40] = (byte *)0x2013d330;
                    ppbVar28 = (byte **)*ppbVar17;
joined_r0x0c8c0caa:
                    if (ppbVar28 != (byte **)0x0) {
                      do {
                        ppbVar4 = (byte **)ppbVar28[1];
                        if (ppbVar33 <= ppbVar4) {
                          ppbVar4 = (byte **)((int)ppbVar4 -
                                             (int)ppbVar33 * ((uint)ppbVar4 / (uint)ppbVar33));
                        }
                        if (ppbVar4 != ppbVar40) {
                          if (ppbRam2013d328[(int)ppbVar4] != (byte *)0x0) goto code_r0x0c8c0cc0;
                          ppbRam2013d328[(int)ppbVar4] = (byte *)ppbVar17;
                        }
                        ppbVar27 = (byte **)*ppbVar28;
                        ppbVar40 = ppbVar4;
                        ppbVar17 = ppbVar28;
                        ppbVar28 = ppbVar27;
                        if (ppbVar27 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8c0cfe;
                  }
LAB_0c8c17aa:
                  ppbVar28 = ppbRam2013d330;
                  uVar37 = (uint)ppbVar40 & (uint)pbVar30;
                  ppbRam2013d328[uVar37] = (byte *)0x2013d330;
                  ppbVar17 = (byte **)*ppbVar28;
joined_r0x0c8c17be:
                  if (ppbVar17 != (byte **)0x0) {
                    do {
                      uVar19 = (uint)pbVar30 & (uint)ppbVar17[1];
                      if (uVar19 != uVar37) {
                        if (ppbRam2013d328[uVar19] != (byte *)0x0) goto code_r0x0c8c17d4;
                        ppbRam2013d328[uVar19] = (byte *)ppbVar28;
                      }
                      ppbVar40 = (byte **)*ppbVar17;
                      uVar37 = uVar19;
                      ppbVar28 = ppbVar17;
                      ppbVar17 = ppbVar40;
                      if (ppbVar40 == (byte **)0x0) break;
                    } while( true );
                  }
                }
              }
              else {
                ppbVar4 = (byte **)((int)ppbVar33 + -1);
                if (((uint)ppbVar4 & (uint)ppbVar33) != 0) {
                  ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
                }
                if (ppbRam2013d32c < ppbVar33) {
                  cVar45 = (byte **)0x3fffffff < ppbVar33;
                  if ((bool)cVar45) goto LAB_0c8c2b72;
                  ppbVar17 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
                  bVar44 = ppbRam2013d328 != (byte **)0x0;
                  ppbVar40 = ppbRam2013d328;
                  ppbRam2013d328 = ppbVar17;
                  if (bVar44) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                  ppbRam2013d32c = ppbVar33;
                  *ppbRam2013d328 = (byte *)0x0;
                  if (ppbVar33 != (byte **)0x1) goto LAB_0c8c0c68;
                  if (ppbRam2013d330 != (byte **)0x0) {
                    pbVar30 = (byte *)0x0;
                    ppbVar40 = (byte **)ppbRam2013d330[1];
                    goto LAB_0c8c17aa;
                  }
                }
                else {
LAB_0c8c1210:
                  ppbVar40 = ppbRam2013d32c;
                  if (ppbVar33 < ppbRam2013d32c) {
                    fVar46 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                    ppbVar28 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                    if ((ppbRam2013d32c < (byte **)0x3) ||
                       (ppbVar4 = (byte **)((int)ppbRam2013d32c + -1),
                       ((uint)ppbVar4 & (uint)ppbRam2013d32c) != 0)) {
                      ppbVar28 = (byte **)FUN_0c14b6ec();
                      if (ppbVar33 < ppbVar28) {
LAB_0c8c133e:
                        ppbVar33 = ppbVar28;
                        if (ppbVar40 <= ppbVar28) goto LAB_0c8c0cfe;
                      }
                      else {
LAB_0c8c19ee:
                        ppbVar40 = ppbRam2013d328;
                        if (ppbVar33 == (byte **)0x0) {
                          if (ppbRam2013d328 == (byte **)0x0) {
                            ppbVar28 = (byte **)0x0;
                            ppbRam2013d328 = ppbVar33;
                          }
                          else {
                            ppbRam2013d328 = ppbVar33;
                            FUN_0c688864(ppbVar40,(int)ppbRam2013d32c << 2);
                            ppbVar28 = ppbRam2013d328;
                          }
                          ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                          ppbVar40 = (byte **)0x0;
                          ppbRam2013d32c = ppbVar33;
                          goto LAB_0c8c0a58;
                        }
                      }
LAB_0c8c1260:
                      cVar45 = (byte **)0x3fffffff < ppbVar33;
                      if ((bool)cVar45) goto LAB_0c8c2b72;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar28) {
                        ppbVar4 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar28 + -1)));
                        ppbVar28 = (byte **)(1 << ((uint)ppbVar4 & 0xff));
                        if (ppbVar33 < ppbVar28) goto LAB_0c8c133e;
                        goto LAB_0c8c1260;
                      }
                      if (ppbVar28 <= ppbVar33) goto LAB_0c8c19ee;
                      ppbVar33 = (byte **)0x1;
                    }
                    ppbVar40 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
                    ppbVar17 = ppbRam2013d328;
                    bVar44 = ppbRam2013d328 != (byte **)0x0;
                    ppbRam2013d328 = ppbVar40;
                    if (bVar44) {
                      FUN_0c688864(ppbVar17,(int)ppbRam2013d32c << 2);
                    }
                    ppbRam2013d32c = ppbVar33;
                    *ppbRam2013d328 = (byte *)0x0;
                    if (ppbVar33 == (byte **)0x1) {
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar30 = (byte *)0x0;
                        ppbVar17 = (byte **)ppbRam2013d330[1];
LAB_0c8c28fa:
                        ppbVar40 = ppbRam2013d330;
                        ppbRam2013d328[(uint)ppbVar17 & (uint)pbVar30] = (byte *)0x2013d330;
                        uVar37 = (uint)ppbVar17 & (uint)pbVar30;
                        ppbVar17 = (byte **)*ppbVar40;
                        while (ppbVar28 = ppbVar17, ppbVar28 != (byte **)0x0) {
                          uVar19 = (uint)pbVar30 & (uint)ppbVar28[1];
                          if (uVar19 != uVar37) {
                            if (ppbRam2013d328[uVar19] == (byte *)0x0) {
                              ppbRam2013d328[uVar19] = (byte *)ppbVar40;
                            }
                            else {
                              *ppbVar40 = *ppbVar28;
                              *ppbVar28 = *(byte **)ppbRam2013d328[uVar19];
                              *(byte ***)ppbRam2013d328[uVar19] = ppbVar28;
                              uVar19 = uVar37;
                              ppbVar28 = ppbVar40;
                            }
                          }
                          uVar37 = uVar19;
                          ppbVar40 = ppbVar28;
                          ppbVar17 = (byte **)*ppbVar28;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        pbVar30 = (byte *)((int)ppbRam2013d328 + iVar2);
                        pbVar30[0] = 0;
                        ppbVar40 = ppbRam2013d330;
                        pbVar30[1] = 0;
                        pbVar30[2] = 0;
                        pbVar30[3] = 0;
                        iVar2 = iVar2 + 4;
                      } while ((int)ppbVar33 * 4 != iVar2);
                      if (ppbRam2013d330 != (byte **)0x0) {
                        pbVar30 = (byte *)((int)ppbVar33 + -1);
                        ppbVar17 = (byte **)ppbRam2013d330[1];
                        if (((uint)pbVar30 & (uint)ppbVar33) == 0) goto LAB_0c8c28fa;
                        if (ppbVar33 <= ppbVar17) {
                          ppbVar17 = (byte **)((int)ppbVar17 -
                                              (int)ppbVar33 * ((uint)ppbVar17 / (uint)ppbVar33));
                        }
                        ppbRam2013d328[(int)ppbVar17] = (byte *)0x2013d330;
                        ppbVar28 = (byte **)*ppbVar40;
                        while (ppbVar4 = ppbVar28, ppbVar4 != (byte **)0x0) {
                          ppbVar27 = (byte **)ppbVar4[1];
                          if (ppbVar33 <= ppbVar27) {
                            ppbVar27 = (byte **)((int)ppbVar27 -
                                                (int)ppbVar33 * ((uint)ppbVar27 / (uint)ppbVar33));
                          }
                          if (ppbVar27 != ppbVar17) {
                            if (ppbRam2013d328[(int)ppbVar27] == (byte *)0x0) {
                              ppbRam2013d328[(int)ppbVar27] = (byte *)ppbVar40;
                            }
                            else {
                              *ppbVar40 = *ppbVar4;
                              *ppbVar4 = *(byte **)ppbRam2013d328[(int)ppbVar27];
                              *(byte ***)ppbRam2013d328[(int)ppbVar27] = ppbVar4;
                              ppbVar27 = ppbVar17;
                              ppbVar4 = ppbVar40;
                            }
                          }
                          ppbVar17 = ppbVar27;
                          ppbVar40 = ppbVar4;
                          ppbVar28 = (byte **)*ppbVar4;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8c0cfe:
              ppbVar40 = ppbRam2013d32c;
              ppbVar28 = ppbRam2013d328;
              if (((uint)((int)ppbRam2013d32c + -1) & (uint)ppbRam2013d32c) == 0) {
                ppbVar43 = (byte **)((uint)ppbVar43 & (uint)((int)ppbRam2013d32c + -1));
LAB_0c8c1090:
                ppbStack_174 = (byte **)((int)ppbVar43 << 2);
                goto LAB_0c8c0a58;
              }
              if (ppbVar43 < ppbRam2013d32c) goto LAB_0c8c1090;
              iVar2 = (int)ppbVar43 - (int)ppbRam2013d32c * ((uint)ppbVar43 / (uint)ppbRam2013d32c);
              ppbStack_174 = (byte **)(iVar2 * 4);
              pbVar30 = ppbRam2013d328[iVar2];
              if (pbVar30 != (byte *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
              *ppbVar26 = (byte *)ppbRam2013d330;
              pbVar30 = (byte *)((int)ppbVar28 + (int)ppbStack_174);
              ppbRam2013d330 = ppbVar26;
              pbVar30[0] = 0x30;
              ppbVar28 = ppbRam2013d328;
              pbVar30[1] = 0xd3;
              pbVar30[2] = 0x13;
              pbVar30[3] = 0x20;
              ppbVar17 = ppbStack_174;
              if (*ppbVar26 != (byte *)0x0) {
                ppbVar17 = *(byte ***)(*ppbVar26 + 4);
                if (((uint)ppbVar40 & (uint)((int)ppbVar40 + -1)) == 0) {
                  ppbVar17 = (byte **)((uint)ppbVar17 & (uint)((int)ppbVar40 + -1));
                }
                else if (ppbVar40 <= ppbVar17) {
                  ppbVar17 = (byte **)((int)ppbVar17 -
                                      (int)ppbVar40 * ((uint)ppbVar17 / (uint)ppbVar40));
                }
                ppbRam2013d328[(int)ppbVar17] = (byte *)ppbVar26;
                ppbVar17 = ppbVar28;
              }
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
            if ((int)auStack_134 << 0x1f < 0) {
              FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
              ppbVar4 = (byte **)((uint)pbRam2013d31c & 0xff);
              if (-1 < (int)ppbVar4 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
              pbVar30 = pbRam2013d324;
              ppbVar40 = ppbRam2013d320;
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar6 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar45 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar43 = (byte **)0x2013d31c;
                ppbVar26 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar17 = ppbRam2013d320 + 4;
                puVar6 = (undefined *)FUN_0c689664((uint)ppbVar17 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar17 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar40;
                puStack_c8 = puVar6;
              }
              func_0x0c4c7d80(puVar6,pbVar30,(byte *)((int)ppbVar40 + 1));
            }
            else {
              ppbVar4 = (byte **)((uint)pbRam2013d31c & 0xff);
              if ((int)ppbVar4 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
            }
            ppbVar17 = (byte **)FUN_0c8cb898();
            FUN_0c8bd73c(ppbStack_180,0x2013d350);
            if ((int)uStack_d0 << 0x1f < 0) {
              FUN_0c688864(puStack_c8,(uint)uStack_d0 & 0xfffffffe);
            }
            pbVar30 = pbRam2013d324;
            ppbVar40 = ppbRam2013d320;
            ppbVar43 = (byte **)0x2013d31c;
            if ((int)((uint)pbRam2013d31c & 0xff) << 0x1f < 0) {
              if (ppbRam2013d320 < (byte **)0xb) {
                uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
                puVar6 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar45 = (byte **)0xffffffee < ppbRam2013d320;
                ppbVar4 = (byte **)((uint)pbRam2013d31c & 0xff);
                ppbVar26 = ppbRam2013d320;
                if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
                ppbVar17 = ppbRam2013d320 + 4;
                puVar6 = (undefined *)FUN_0c689664((uint)ppbVar17 & 0xfffffff0);
                uStack_d0 = (byte *)((uint)ppbVar17 & 0xfffffff0 | 1);
                ppbStack_cc = ppbVar40;
                puStack_c8 = puVar6;
              }
              func_0x0c4c7d80(puVar6,pbVar30,(byte *)((int)ppbVar40 + 1));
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
            pbVar30 = pbRam2013d324;
            ppbVar40 = ppbRam2013d320;
            ppbVar17 = (byte **)((int)((uint)pbRam2013d31c & 0xff) << 0x1f);
            if (-1 < (int)ppbVar17) {
              *ppbStack_180 = pbRam2013d31c;
              ppbStack_180[1] = (byte *)ppbRam2013d320;
              ppbStack_180[2] = pbRam2013d324;
              goto LAB_0c8c0ade;
            }
            if (ppbRam2013d320 < (byte **)0xb) {
              uStack_d0 = (byte *)CONCAT31(uStack_d0._1_3_,(char)((int)ppbRam2013d320 << 1));
              puVar6 = (undefined *)((int)&uStack_d0 + 1);
            }
            else {
              cVar45 = (byte **)0xffffffee < ppbRam2013d320;
              ppbVar4 = (byte **)((uint)pbRam2013d31c & 0xff);
              ppbVar26 = ppbRam2013d320;
              if ((byte **)0xffffffef < ppbRam2013d320) goto LAB_0c8c2b72;
              ppbVar17 = ppbRam2013d320 + 4;
              puVar6 = (undefined *)FUN_0c689664((uint)ppbVar17 & 0xfffffff0);
              uStack_d0 = (byte *)((uint)ppbVar17 & 0xfffffff0 | 1);
              ppbStack_cc = ppbVar40;
              puStack_c8 = puVar6;
            }
            func_0x0c4c7d80(puVar6,pbVar30,(byte *)((int)ppbVar40 + 1));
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
            ppbVar28 = ppbRam2013d330;
            ppbVar40 = (byte **)((int)ppbVar40 + 1);
          } while (ppbVar17 != ppbVar40);
          ppbRam2013d330 = (byte **)0x0;
          uRam2013d334 = 0;
          if (ppbVar28 == (byte **)0x0) goto LAB_0c8c08ee;
          ppbVar40 = ppbVar28 + 2;
          FUN_0c15daf8(ppbVar40,auStack_134);
          ppbVar28[5] = pbStack_128;
          *(byte *)(ppbVar28 + 6) = (byte)pbStack_124;
          if ((int)((uint)*(byte *)(ppbVar28 + 2) << 0x1f) < 0) {
            ppbVar33 = (byte **)ppbVar28[3];
            ppbVar4 = (byte **)ppbVar28[4];
          }
          else {
            ppbVar33 = (byte **)(uint)(*(byte *)(ppbVar28 + 2) >> 1);
            ppbVar4 = (byte **)((int)ppbVar28 + 9);
          }
          ppbVar27 = (byte **)*ppbVar28;
          ppbVar17 = ppbVar4;
          ppbVar26 = ppbVar33;
          if ((byte **)0x3 < ppbVar33) {
            ppbVar5 = (byte **)(((uint)(ppbVar33 + -1) & 0xfffffffc) + 4 + (int)ppbVar4);
            ppbVar43 = ppbVar33;
            do {
              ppbVar17 = ppbVar4 + 1;
              ppbVar43 = (byte **)((int)ppbVar43 * 0x5bd1e995 ^
                                  ((int)*ppbVar4 * 0x5bd1e995 ^
                                  (uint)((int)*ppbVar4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              ppbVar4 = ppbVar17;
            } while (ppbVar17 != ppbVar5);
            ppbVar26 = (byte **)((uint)ppbVar33 & 3);
            ppbVar4 = ppbVar5;
            ppbVar33 = ppbVar43;
          }
          if (ppbVar26 == (byte **)0x2) {
LAB_0c8c14d0:
            ppbVar33 = (byte **)((uint)ppbVar33 ^ (uint)*(byte *)((int)ppbVar4 + 1) << 8);
LAB_0c8c0672:
            ppbVar17 = (byte **)0x5bd1e995;
            ppbVar33 = (byte **)(((uint)*(byte *)ppbVar4 ^ (uint)ppbVar33) * 0x5bd1e995);
          }
          else {
            if (ppbVar26 == (byte **)0x3) {
              ppbVar33 = (byte **)((uint)ppbVar33 ^ (uint)*(byte *)((int)ppbVar4 + 2) << 0x10);
              goto LAB_0c8c14d0;
            }
            if (ppbVar26 == (byte **)0x1) goto LAB_0c8c0672;
          }
          uVar37 = ((uint)ppbVar33 ^ (uint)ppbVar33 >> 0xd) * 0x5bd1e995;
          ppbVar4 = (byte **)(uVar37 ^ uVar37 >> 0xf);
          ppbVar28[1] = (byte *)ppbVar4;
          ppbVar33 = ppbRam2013d32c;
          ppbVar5 = ppbVar28;
          if (ppbRam2013d32c != (byte **)0x0) {
            ppbStack_174 = (byte **)((int)ppbRam2013d32c + -1);
            uVar37 = (uint)ppbRam2013d32c & (uint)ppbStack_174;
            if (uVar37 == 0) {
              ppbVar43 = (byte **)((uint)ppbStack_174 & (uint)ppbVar4);
            }
            else {
              ppbVar43 = ppbVar4;
              if (ppbRam2013d32c <= ppbVar4) {
                ppbVar43 = (byte **)((int)ppbVar4 -
                                    (int)ppbRam2013d32c * ((uint)ppbVar4 / (uint)ppbRam2013d32c));
              }
            }
            ppbVar34 = ppbRam2013d328;
            ppbVar13 = ppbStack_174;
            ppbVar17 = ppbVar43;
            if ((ppbRam2013d328[(int)ppbVar43] != (byte *)0x0) &&
               (ppbVar26 = *(byte ***)ppbRam2013d328[(int)ppbVar43], ppbVar26 != (byte **)0x0)) {
              ppbStack_17c = ppbVar28;
              ppbStack_188 = ppbRam2013d328;
              ppbStack_184 = ppbStack_174;
              ppbStack_178 = ppbVar27;
              do {
                ppbVar29 = (byte **)ppbVar26[1];
                ppbVar27 = ppbStack_178;
                if (ppbVar4 != ppbVar29) {
                  ppbVar34 = ppbStack_188;
                  ppbVar13 = ppbStack_184;
                  ppbVar5 = ppbStack_17c;
                  if (uVar37 == 0) {
                    do {
                      ppbVar17 = ppbStack_174;
                      if ((ppbVar43 != (byte **)((uint)ppbVar29 & (uint)ppbStack_174)) ||
                         (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar29 = (byte **)ppbVar26[1];
                    } while (ppbVar4 != ppbVar29);
                  }
                  else {
                    do {
                      if (ppbVar33 <= ppbVar29) {
                        ppbVar17 = (byte **)((uint)ppbVar29 / (uint)ppbVar33);
                        ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar33 * (int)ppbVar17);
                      }
                      if ((ppbVar43 != ppbVar29) ||
                         (ppbVar26 = (byte **)*ppbVar26, ppbVar26 == (byte **)0x0))
                      goto LAB_0c8c0736;
                      ppbVar29 = (byte **)ppbVar26[1];
                    } while (ppbVar4 != ppbVar29);
                  }
                }
                bVar1 = *(byte *)(ppbVar26 + 2);
                if ((bVar1 & 1) == 0) {
                  ppbVar17 = (byte **)(uint)(bVar1 >> 1);
                  if ((int)((uint)*(byte *)ppbVar40 << 0x1f) < 0) goto LAB_0c8c1026;
                  if (ppbVar17 != (byte **)(uint)(*(byte *)ppbVar40 >> 1)) goto LAB_0c8c0722;
                  pbVar30 = (byte *)((int)ppbVar28 + 9);
LAB_0c8c105c:
                  if (ppbVar17 == (byte **)0x0) goto LAB_0c8c089a;
                  pbVar30 = pbVar30 + -1;
                  ppbVar5 = ppbVar26 + 2;
                  while( true ) {
                    ppbVar5 = (byte **)((int)ppbVar5 + 1);
                    pbVar30 = pbVar30 + 1;
                    if (*(byte *)ppbVar5 != *pbVar30) break;
                    if ((byte *)((int)ppbVar26 + (int)((int)ppbVar17 + (8 - (int)ppbVar5))) ==
                        (byte *)0x0) goto LAB_0c8c089a;
                  }
                }
                else {
                  ppbVar17 = (byte **)ppbVar26[3];
                  if ((int)((uint)*(byte *)ppbVar40 << 0x1f) < 0) {
LAB_0c8c1026:
                    if ((byte **)ppbVar28[3] == ppbVar17) {
                      pbVar30 = ppbVar28[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                      pbVar31 = ppbVar26[4];
                      goto LAB_0c8c0718;
                    }
                  }
                  else if (ppbVar17 == (byte **)(uint)(*(byte *)ppbVar40 >> 1)) {
                    pbVar31 = ppbVar26[4];
                    pbVar30 = (byte *)((int)ppbVar28 + 9);
LAB_0c8c0718:
                    iVar2 = FUN_0c130b48(pbVar31,pbVar30);
                    ppbVar27 = ppbStack_178;
                    if (iVar2 == 0) goto LAB_0c8c089a;
                  }
                }
LAB_0c8c0722:
                ppbVar26 = (byte **)*ppbVar26;
                ppbVar34 = ppbStack_188;
                ppbVar13 = ppbStack_184;
                ppbVar5 = ppbStack_17c;
                ppbVar27 = ppbStack_178;
              } while (ppbVar26 != (byte **)0x0);
            }
LAB_0c8c0736:
            fVar47 = (float)(uRam2013d334 + 1);
            fVar46 = (float)ppbVar33 * fRam2013d338;
            if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46)))
            goto LAB_0c8c086c;
            ppbVar43 = (byte **)((int)ppbVar33 * 2);
            ppbVar28 = ppbVar5;
            if (ppbVar33 < (byte **)0x3) goto LAB_0c8c170e;
            fVar46 = (float)FPRoundInt(fVar47 / fRam2013d338,0x20,1,0);
            ppbVar4 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (((uint)ppbStack_174 & (uint)ppbVar33) != 0) {
              ppbVar43 = (byte **)((int)ppbVar43 + 1);
            }
            if (ppbVar43 < ppbVar4) {
              ppbVar43 = ppbVar4;
            }
            if (ppbVar43 != (byte **)0x1) goto LAB_0c8c0792;
            ppbVar43 = (byte **)0x2;
LAB_0c8c1544:
            fVar46 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
            ppbVar40 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            ppbVar26 = ppbVar43;
            if (((byte **)0x2 < ppbVar33) &&
               (ppbVar4 = (byte **)((int)ppbVar33 + -1), ((uint)ppbVar4 & (uint)ppbVar33) == 0)) {
              if ((byte **)0x1 < ppbVar40) {
                ppbVar4 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar40 + -1)));
                ppbVar28 = (byte **)(1 << ((uint)ppbVar4 & 0xff));
                if (ppbVar43 < ppbVar28) goto LAB_0c8c1af0;
                goto LAB_0c8c1af6;
              }
              if (ppbVar40 <= ppbVar43) goto LAB_0c8c1574;
              ppbVar26 = (byte **)0x1;
LAB_0c8c1afe:
              ppbVar40 = (byte **)FUN_0c689664((int)ppbVar26 * 4);
              ppbVar17 = ppbRam2013d328;
              bVar44 = ppbRam2013d328 != (byte **)0x0;
              ppbRam2013d328 = ppbVar40;
              if (bVar44) {
                FUN_0c688864(ppbVar17,(int)ppbRam2013d32c << 2);
              }
              pbVar30 = (byte *)0x0;
              ppbRam2013d32c = ppbVar26;
              *ppbRam2013d328 = (byte *)0x0;
              if (ppbVar26 == (byte **)0x1) {
                ppbVar33 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  ppbVar17 = (byte **)ppbRam2013d330[1];
LAB_0c8c2a16:
                  ppbVar40 = ppbRam2013d330;
                  ppbRam2013d328[(uint)ppbVar17 & (uint)pbVar30] = (byte *)0x2013d330;
                  uVar37 = (uint)ppbVar17 & (uint)pbVar30;
                  ppbVar17 = (byte **)*ppbVar40;
                  while (ppbVar26 = ppbVar17, ppbVar33 = ppbRam2013d32c, ppbVar26 != (byte **)0x0) {
                    uVar19 = (uint)ppbVar26[1] & (uint)pbVar30;
                    if (uVar19 != uVar37) {
                      if (ppbRam2013d328[uVar19] == (byte *)0x0) {
                        ppbRam2013d328[uVar19] = (byte *)ppbVar40;
                      }
                      else {
                        *ppbVar40 = *ppbVar26;
                        *ppbVar26 = *(byte **)ppbRam2013d328[uVar19];
                        *(byte ***)ppbRam2013d328[uVar19] = ppbVar26;
                        ppbVar26 = ppbVar40;
                        uVar19 = uVar37;
                      }
                    }
                    uVar37 = uVar19;
                    ppbVar40 = ppbVar26;
                    ppbVar17 = (byte **)*ppbVar26;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013d328 + iVar2);
                  pbVar30[0] = 0;
                  ppbVar40 = ppbRam2013d330;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)ppbVar26 * 4 - iVar2 != 0);
                ppbVar33 = ppbRam2013d32c;
                if (ppbRam2013d330 != (byte **)0x0) {
                  pbVar30 = (byte *)((int)ppbVar26 + -1);
                  ppbVar17 = (byte **)ppbRam2013d330[1];
                  if (((uint)pbVar30 & (uint)ppbVar26) == 0) goto LAB_0c8c2a16;
                  if (ppbVar26 <= ppbVar17) {
                    ppbVar17 = (byte **)((int)ppbVar17 -
                                        (int)ppbVar26 * ((uint)ppbVar17 / (uint)ppbVar26));
                  }
                  ppbRam2013d328[(int)ppbVar17] = (byte *)0x2013d330;
                  ppbVar28 = (byte **)*ppbVar40;
                  while (ppbVar4 = ppbVar28, ppbVar33 = ppbRam2013d32c, ppbVar4 != (byte **)0x0) {
                    ppbVar33 = (byte **)ppbVar4[1];
                    if (ppbVar26 <= ppbVar33) {
                      ppbVar33 = (byte **)((int)ppbVar33 -
                                          (int)ppbVar26 * ((uint)ppbVar33 / (uint)ppbVar26));
                    }
                    if (ppbVar33 != ppbVar17) {
                      if (ppbRam2013d328[(int)ppbVar33] == (byte *)0x0) {
                        ppbRam2013d328[(int)ppbVar33] = (byte *)ppbVar40;
                      }
                      else {
                        *ppbVar40 = *ppbVar4;
                        *ppbVar4 = *(byte **)ppbRam2013d328[(int)ppbVar33];
                        *(byte ***)ppbRam2013d328[(int)ppbVar33] = ppbVar4;
                        ppbVar4 = ppbVar40;
                        ppbVar33 = ppbVar17;
                      }
                    }
                    ppbVar17 = ppbVar33;
                    ppbVar40 = ppbVar4;
                    ppbVar28 = (byte **)*ppbVar4;
                  }
                }
              }
              goto LAB_0c8c085e;
            }
            ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar40);
            ppbVar40 = ppbVar4;
            if (ppbVar43 < ppbVar28) {
LAB_0c8c1af0:
              bVar44 = ppbVar33 <= ppbVar28;
              ppbVar26 = ppbVar28;
              ppbVar33 = ppbRam2013d32c;
              if (bVar44) goto LAB_0c8c085e;
LAB_0c8c1af6:
              cVar45 = (byte **)0x3fffffff < ppbVar26;
              if ((bool)cVar45) goto LAB_0c8c2b72;
              goto LAB_0c8c1afe;
            }
LAB_0c8c1574:
            ppbVar28 = ppbRam2013d328;
            ppbVar4 = ppbVar40;
            if (ppbVar43 != (byte **)0x0) goto LAB_0c8c1af6;
            if (ppbRam2013d328 == (byte **)0x0) {
              ppbVar34 = (byte **)0x0;
              ppbRam2013d328 = ppbVar43;
            }
            else {
              ppbRam2013d328 = ppbVar43;
              FUN_0c688864(ppbVar28,(int)ppbRam2013d32c << 2);
              ppbVar34 = ppbRam2013d328;
            }
            ppbVar33 = (byte **)0x0;
            ppbVar13 = (byte **)0xffffffff;
            ppbVar4 = (byte **)ppbVar5[1];
            ppbRam2013d32c = ppbVar43;
LAB_0c8c159c:
            ppbVar4 = (byte **)((uint)ppbVar4 & (uint)ppbVar13);
            pbVar30 = ppbVar34[(int)ppbVar4];
            uVar37 = 0;
            if (pbVar30 == (byte *)0x0) {
LAB_0c8c15ac:
              *ppbVar5 = (byte *)ppbRam2013d330;
              ppbRam2013d330 = ppbVar5;
              ppbRam2013d328[(int)ppbVar4] = (byte *)0x2013d330;
              ppbVar40 = ppbRam2013d328;
              ppbVar17 = (byte **)0x0;
              if (*ppbVar5 != (byte *)0x0) {
                ppbVar17 = *(byte ***)(*ppbVar5 + 4);
                if (uVar37 == 0) {
                  ppbVar17 = (byte **)((uint)ppbVar17 & (uint)ppbVar13);
                }
                else if (ppbVar33 <= ppbVar17) {
                  ppbVar17 = (byte **)((int)ppbVar17 -
                                      (int)ppbVar33 * ((uint)ppbVar17 / (uint)ppbVar33));
                }
                ppbRam2013d328[(int)ppbVar17] = (byte *)ppbVar5;
                ppbVar17 = ppbVar40;
              }
            }
            else {
LAB_0c8c088a:
              ppbVar17 = *(byte ***)pbVar30;
              *ppbVar5 = (byte *)ppbVar17;
              *(byte ***)pbVar30 = ppbVar5;
            }
            uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
            if (ppbVar27 != (byte **)0x0) {
              ppbVar17 = (byte **)(uint)*(byte *)(ppbVar27 + 2);
              ppbVar40 = (byte **)*ppbVar27;
              if ((int)ppbVar17 << 0x1f < 0) goto LAB_0c8c08ce;
              while (FUN_0c688864(ppbVar27,0x1c), ppbVar27 = ppbVar40, ppbVar40 != (byte **)0x0) {
                while( true ) {
                  ppbVar17 = (byte **)(uint)*(byte *)(ppbVar27 + 2);
                  ppbVar40 = (byte **)*ppbVar27;
                  if (-1 < (int)ppbVar17 << 0x1f) break;
LAB_0c8c08ce:
                  FUN_0c688864(ppbVar27[4],(uint)ppbVar27[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar27,0x1c);
                  ppbVar27 = ppbVar40;
                  if (ppbVar40 == (byte **)0x0) goto LAB_0c8c0a6c;
                }
              }
            }
            goto LAB_0c8c0a6c;
          }
          fVar47 = (float)(uRam2013d334 + 1);
          if ((int)((uint)(fRam2013d338 * 0.0 < fVar47) << 0x1f) < 0) {
            ppbVar43 = (byte **)0x0;
LAB_0c8c170e:
            ppbVar40 = (byte **)((int)ppbVar43 + 1);
            ppbVar5 = ppbVar28;
          }
          else {
            ppbVar40 = (byte **)0x1;
          }
          fVar46 = (float)FPRoundInt(fVar47 / fRam2013d338,0x20,1,0);
          ppbVar43 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppbVar43 < ppbVar40) {
            ppbVar43 = ppbVar40;
          }
          if (ppbVar43 == (byte **)0x1) {
            if ((byte **)0x1 < ppbVar33) {
              ppbVar43 = (byte **)0x2;
              ppbVar4 = (byte **)0x1;
              goto LAB_0c8c153e;
            }
            ppbVar17 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d328 != (byte **)0x0) {
              ppbVar43 = (byte **)0x2;
              ppbVar40 = ppbRam2013d328;
              ppbRam2013d328 = ppbVar17;
LAB_0c8c07b6:
              FUN_0c688864(ppbVar40,(int)ppbRam2013d32c << 2);
              goto LAB_0c8c07c0;
            }
            ppbVar43 = (byte **)0x2;
            ppbRam2013d328 = ppbVar17;
            *ppbVar17 = (byte *)0x0;
            ppbRam2013d32c = (byte **)0x2;
LAB_0c8c07cc:
            iVar2 = 4;
            do {
              pbVar30 = (byte *)((int)ppbRam2013d328 + iVar2);
              pbVar30[0] = 0;
              ppbVar17 = ppbRam2013d330;
              pbVar30[1] = 0;
              pbVar30[2] = 0;
              pbVar30[3] = 0;
              iVar2 = iVar2 + 4;
            } while ((int)ppbVar43 * 4 - iVar2 != 0);
            ppbVar33 = ppbRam2013d32c;
            if (ppbRam2013d330 != (byte **)0x0) {
              pbVar30 = (byte *)((int)ppbVar43 + -1);
              ppbVar40 = (byte **)ppbRam2013d330[1];
              if (((uint)pbVar30 & (uint)ppbVar43) != 0) {
                if (ppbVar43 <= ppbVar40) {
                  ppbVar40 = (byte **)((int)ppbVar40 -
                                      (int)ppbVar43 * ((uint)ppbVar40 / (uint)ppbVar43));
                }
                ppbRam2013d328[(int)ppbVar40] = (byte *)0x2013d330;
                ppbVar26 = (byte **)*ppbVar17;
joined_r0x0c8c07fe:
                ppbVar33 = ppbRam2013d32c;
                if (ppbVar26 != (byte **)0x0) {
                  do {
                    ppbVar28 = (byte **)ppbVar26[1];
                    if (ppbVar43 <= ppbVar28) {
                      ppbVar28 = (byte **)((int)ppbVar28 -
                                          (int)ppbVar43 * ((uint)ppbVar28 / (uint)ppbVar43));
                    }
                    if (ppbVar28 != ppbVar40) {
                      if (ppbRam2013d328[(int)ppbVar28] != (byte *)0x0) goto code_r0x0c8c0824;
                      ppbRam2013d328[(int)ppbVar28] = (byte *)ppbVar17;
                    }
                    ppbVar4 = (byte **)*ppbVar26;
                    ppbVar17 = ppbVar26;
                    ppbVar26 = ppbVar4;
                    ppbVar33 = ppbRam2013d32c;
                    ppbVar40 = ppbVar28;
                    if (ppbVar4 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c085e;
              }
LAB_0c8c1a26:
              ppbVar17 = ppbRam2013d330;
              ppbRam2013d328[(uint)ppbVar40 & (uint)pbVar30] = (byte *)0x2013d330;
              uVar37 = (uint)ppbVar40 & (uint)pbVar30;
              ppbVar40 = (byte **)*ppbVar17;
              while (ppbVar26 = ppbVar40, ppbVar33 = ppbRam2013d32c, ppbVar26 != (byte **)0x0) {
                uVar19 = (uint)ppbVar26[1] & (uint)pbVar30;
                if (uVar19 != uVar37) {
                  if (ppbRam2013d328[uVar19] == (byte *)0x0) {
                    ppbRam2013d328[uVar19] = (byte *)ppbVar17;
                  }
                  else {
                    *ppbVar17 = *ppbVar26;
                    *ppbVar26 = *(byte **)ppbRam2013d328[uVar19];
                    *(byte ***)ppbRam2013d328[uVar19] = ppbVar26;
                    ppbVar26 = ppbVar17;
                    uVar19 = uVar37;
                  }
                }
                uVar37 = uVar19;
                ppbVar17 = ppbVar26;
                ppbVar40 = (byte **)*ppbVar26;
              }
            }
LAB_0c8c085e:
            ppbVar13 = (byte **)((int)ppbVar33 + -1);
            ppbVar4 = (byte **)ppbVar5[1];
            uVar37 = (uint)ppbVar33 & (uint)ppbVar13;
            ppbVar34 = ppbRam2013d328;
LAB_0c8c086c:
            if (uVar37 == 0) goto LAB_0c8c159c;
            if (ppbVar33 <= ppbVar4) {
              ppbVar4 = (byte **)((int)ppbVar4 - (int)ppbVar33 * ((uint)ppbVar4 / (uint)ppbVar33));
            }
            pbVar30 = ppbVar34[(int)ppbVar4];
            if (pbVar30 == (byte *)0x0) goto LAB_0c8c15ac;
            goto LAB_0c8c088a;
          }
LAB_0c8c0792:
          ppbVar4 = (byte **)((int)ppbVar43 + -1);
          if (((uint)ppbVar4 & (uint)ppbVar43) != 0) {
            ppbVar43 = (byte **)FUN_0c14b6ec(ppbVar43);
            ppbVar33 = ppbRam2013d32c;
          }
          if (ppbVar43 <= ppbVar33) {
LAB_0c8c153e:
            if (ppbVar43 < ppbVar33) goto LAB_0c8c1544;
            goto LAB_0c8c085e;
          }
          cVar45 = (byte **)0x3fffffff < ppbVar43;
          if (!(bool)cVar45) {
            ppbVar17 = (byte **)FUN_0c689664((int)ppbVar43 << 2);
            bVar44 = ppbRam2013d328 != (byte **)0x0;
            ppbVar40 = ppbRam2013d328;
            ppbRam2013d328 = ppbVar17;
            if (bVar44) goto LAB_0c8c07b6;
LAB_0c8c07c0:
            pbVar30 = (byte *)0x0;
            ppbRam2013d32c = ppbVar43;
            *ppbRam2013d328 = (byte *)0x0;
            if (ppbVar43 != (byte **)0x1) goto LAB_0c8c07cc;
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
          pbVar30 = pbRam00000017;
          iVar2 = iRam00000013;
          if (cVar45 == '\0') {
            piVar20 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
            uVar37 = piVar20[1];
            uVar19 = *(uint *)(piVar20[2] + 4);
            if ((uVar37 & uVar37 - 1) == 0) {
              uVar19 = uVar19 & uVar37 - 1;
            }
            else if (uVar37 <= uVar19) {
              uVar19 = uVar19 - uVar37 * (uVar19 / uVar37);
            }
            *(int **)(*piVar20 + uVar19 * 4) = piVar20 + 2;
            pppbVar35 = pppbVar42;
LAB_0c8c2be8:
            ppbVar40 = *(byte ***)((int)pppbVar35 + 0xc);
          }
          else {
            iVar7 = 0x13;
            pppbVar36 = &ppbStack_188;
            if (cVar45 == '\0') goto LAB_0c8c2c30;
            if (cVar45 == '\0') goto LAB_0c8c2c0c;
            piVar20 = (int *)0x13;
            uStack_18c = uVar3;
            puStack_190 = (undefined1 *)&ppbStack_188;
            ppbStack_194 = ppbVar26;
            ppbStack_198 = ppbVar43;
            pppbVar35 = (byte ***)auStack_1b0;
            pppbVar42 = (byte ***)auStack_1b0;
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
              pbVar31 = ppbVar40[1];
              if (((uint)pbVar30 & (uint)(pbVar30 + -1)) == 0) {
                pbVar31 = (byte *)((uint)pbVar31 & (uint)(pbVar30 + -1));
              }
              else if (pbVar30 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)pbVar30 * ((uint)pbVar31 / (uint)pbVar30));
              }
              *(byte ****)(iVar2 + (int)pbVar31 * 4) = &ppbStack_1a4;
              pppbVar35 = (byte ***)auStack_1b0;
              if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
              goto LAB_0c8c2be8;
            }
          }
          if (ppbVar40 != (byte **)0x0) {
            ppbVar4 = ppbVar40 + 2;
            ppbVar26 = (byte **)*ppbVar40;
            if ((int)((uint)*(byte *)(ppbVar40 + 5) << 0x1f) < 0) goto LAB_0c8c2c10;
            while (FUN_0c688864(ppbVar40,0x24), ppbVar26 != (byte **)0x0) {
              while( true ) {
                ppbVar4 = ppbVar26 + 2;
                ppbVar17 = (byte **)(uint)*(byte *)(ppbVar26 + 5);
                ppbVar43 = ppbVar26;
                ppbVar26 = (byte **)*ppbVar26;
LAB_0c8c2c0c:
                ppbVar40 = ppbVar43;
                if (-1 < (int)ppbVar17 << 0x1f) break;
LAB_0c8c2c10:
                FUN_0c688864(ppbVar4[5],(uint)ppbVar4[3] & 0xfffffffe);
                FUN_0c688864(ppbVar40,0x24);
                if (ppbVar26 == (byte **)0x0) goto LAB_0c8c2c28;
              }
            }
          }
LAB_0c8c2c28:
          iVar7 = *(int *)((int)pppbVar35 + 4);
          *(undefined4 *)((int)pppbVar35 + 4) = 0;
          pppbVar36 = pppbVar35;
          if (iVar7 == 0) {
            return;
          }
LAB_0c8c2c30:
          FUN_0c688864(iVar7,*(int *)((int)pppbVar36 + 8) << 2);
          return;
        }
      }
      ppbStack_174 = (byte **)&uStack_d0;
LAB_0c8c0264:
      ppbVar40 = ppbStack_174 + 7;
      ppbVar26 = (byte **)*ppbStack_174;
      ppbVar43 = ppbRam2013d354;
      do {
        ppbVar28 = ppbVar43;
        ppbRam2013d354 = ppbVar43;
        if (ppbVar43 != (byte **)0x0) {
          pbVar30 = (byte *)((int)ppbVar43 + -1);
          ppbVar17 = (byte **)((uint)ppbVar43 & (uint)pbVar30);
          if (ppbVar17 == (byte **)0x0) {
            ppbVar4 = (byte **)((uint)ppbVar26 & (uint)pbVar30);
          }
          else {
            ppbVar4 = ppbVar26;
            if (ppbVar43 <= ppbVar26) {
              ppbVar4 = (byte **)((int)ppbVar26 - (int)ppbVar43 * ((uint)ppbVar26 / (uint)ppbVar43))
              ;
            }
          }
          ppbVar28 = (byte **)((int)ppbVar4 << 2);
          if ((ppbRam2013d350[(int)ppbVar4] != (byte *)0x0) &&
             (piVar20 = *(int **)ppbRam2013d350[(int)ppbVar4], piVar20 != (int *)0x0)) {
            if (ppbVar17 == (byte **)0x0) {
              do {
                if (ppbVar26 == (byte **)piVar20[1]) {
                  ppbVar17 = (byte **)piVar20[2];
                  if (ppbVar26 == ppbVar17) goto joined_r0x0c8c03ce;
                }
                else {
                  ppbVar17 = (byte **)((uint)piVar20[1] & (uint)pbVar30);
                  if (ppbVar4 != ppbVar17) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
            else {
              do {
                ppbVar17 = (byte **)piVar20[1];
                if (ppbVar26 == ppbVar17) {
                  ppbVar17 = (byte **)piVar20[2];
                  if (ppbVar26 == ppbVar17) goto joined_r0x0c8c03ce;
                }
                else {
                  if (ppbVar43 <= ppbVar17) {
                    ppbVar17 = (byte **)((int)ppbVar17 -
                                        (int)ppbVar43 * ((uint)ppbVar17 / (uint)ppbVar43));
                  }
                  if (ppbVar4 != ppbVar17) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
          }
        }
        ppbVar33 = (byte **)FUN_0c689664(0x24);
        ppbVar4 = ppbVar33 + 2;
        if (ppbVar4 != (byte **)0x0) {
          pbVar30 = ppbVar40[-5];
          ppbVar33[2] = ppbVar40[-7];
          ppbVar33[4] = pbVar30;
          bVar1 = *(byte *)(ppbVar40 + -4);
          ppbVar33[3] = ppbVar40[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppbVar17 = (byte **)ppbVar40[-3];
            ppbStack_174 = (byte **)ppbVar40[-2];
            if (ppbVar17 < (byte **)0xb) {
              *(byte *)(ppbVar33 + 5) = (byte)((int)ppbVar17 << 1);
              pbVar30 = (byte *)((int)ppbVar33 + 0x15);
              ppbStack_178 = ppbVar4;
            }
            else {
              cVar45 = (byte **)0xffffffee < ppbVar17;
              ppbStack_180 = ppbVar4;
              if ((byte **)0xffffffef < ppbVar17) goto LAB_0c8c2b72;
              ppbStack_178 = (byte **)((uint)(ppbVar17 + 4) & 0xfffffff0);
              ppbStack_17c = ppbVar17;
              pbVar30 = (byte *)FUN_0c689664(ppbStack_178);
              ppbStack_180[4] = (byte *)ppbStack_17c;
              ppbStack_180[5] = pbVar30;
              ppbStack_180[3] = (byte *)((uint)ppbStack_178 | 1);
              ppbVar17 = ppbStack_17c;
              ppbStack_178 = ppbStack_180;
            }
            func_0x0c4c7d80(pbVar30,ppbStack_174,(byte *)((int)ppbVar17 + 1));
            ppbVar4 = ppbStack_178;
          }
          else {
            pbVar30 = ppbVar40[-3];
            pbVar31 = ppbVar40[-2];
            ppbVar33[5] = ppbVar40[-4];
            ppbVar33[6] = pbVar30;
            ppbVar33[7] = pbVar31;
          }
          ppbVar17 = (byte **)(uint)*(byte *)(ppbVar40 + -1);
          *(byte *)(ppbVar4 + 6) = *(byte *)(ppbVar40 + -1);
        }
        fVar46 = fRam2013d360;
        fVar48 = (float)(uRam2013d35c + 1);
        fVar47 = (float)ppbVar43 * fRam2013d360;
        ppbVar33[1] = (byte *)ppbVar26;
        *ppbVar33 = (byte *)0x0;
        if (fVar48 == fVar47 || fVar48 < fVar47 != (NAN(fVar48) || NAN(fVar47))) {
          ppbVar27 = ppbRam2013d350;
          if (ppbVar43 == (byte **)0x0) {
            ppbVar28 = (byte **)0x1;
            goto LAB_0c8c0ec8;
          }
LAB_0c8c0384:
          pbVar30 = *(byte **)((int)ppbVar27 + (int)ppbVar28);
          if (pbVar30 == (byte *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
          ppbVar17 = *(byte ***)pbVar30;
          *ppbVar33 = (byte *)ppbVar17;
          *(byte ***)pbVar30 = ppbVar33;
        }
        else {
          ppbVar28 = (byte **)((int)ppbVar43 * 2);
          if (ppbVar43 < (byte **)0x3) {
            ppbVar28 = (byte **)((int)ppbVar28 + 1);
          }
          else if (((uint)((int)ppbVar43 + -1) & (uint)ppbVar43) != 0) {
            ppbVar28 = (byte **)((int)ppbVar28 + 1);
          }
LAB_0c8c0ec8:
          fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
          ppbVar27 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
          if (ppbVar27 < ppbVar28) {
            ppbVar27 = ppbVar28;
          }
          if (ppbVar27 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d354) {
              ppbVar27 = (byte **)0x2;
              goto LAB_0c8c1352;
            }
            ppbVar17 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d350 != (byte **)0x0) {
              ppbVar27 = (byte **)0x2;
              ppbVar28 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar17;
              goto LAB_0c8c0f16;
            }
            ppbRam2013d350 = ppbVar17;
            *ppbVar17 = (byte *)0x0;
            ppbVar27 = (byte **)0x2;
            ppbRam2013d354 = (byte **)0x2;
LAB_0c8c0f34:
            iVar2 = 4;
            do {
              ppbVar17 = ppbRam2013d350;
              pbVar30 = (byte *)((int)ppbRam2013d350 + iVar2);
              pbVar30[0] = 0;
              ppbVar28 = ppbRam2013d358;
              pbVar30[1] = 0;
              pbVar30[2] = 0;
              pbVar30[3] = 0;
              iVar2 = iVar2 + 4;
            } while (iVar2 != (int)ppbVar27 * 4);
            if (ppbRam2013d358 != (byte **)0x0) {
              ppbVar17 = (byte **)((int)ppbVar27 + -1);
              ppbVar4 = (byte **)ppbRam2013d358[1];
              if (((uint)ppbVar17 & (uint)ppbVar27) != 0) {
                if (ppbVar27 <= ppbVar4) {
                  ppbVar4 = (byte **)((int)ppbVar4 -
                                     (int)ppbVar27 * ((uint)ppbVar4 / (uint)ppbVar27));
                }
                ppbVar17 = (byte **)0x0;
                ppbRam2013d350[(int)ppbVar4] = (byte *)0x2013d358;
                ppbVar43 = (byte **)*ppbVar28;
joined_r0x0c8c0f72:
                if (ppbVar43 != (byte **)0x0) {
                  do {
                    ppbVar5 = ppbRam2013d350;
                    ppbVar34 = (byte **)ppbVar43[1];
                    if (ppbVar27 <= ppbVar34) {
                      ppbVar17 = (byte **)((uint)ppbVar34 / (uint)ppbVar27);
                      ppbVar34 = (byte **)((int)ppbVar34 - (int)ppbVar27 * (int)ppbVar17);
                    }
                    if (ppbVar34 != ppbVar4) {
                      if (ppbRam2013d350[(int)ppbVar34] != (byte *)0x0) goto code_r0x0c8c0f92;
                      ppbRam2013d350[(int)ppbVar34] = (byte *)ppbVar28;
                      ppbVar17 = ppbVar5;
                    }
                    ppbVar5 = (byte **)*ppbVar43;
                    ppbVar4 = ppbVar34;
                    ppbVar28 = ppbVar43;
                    ppbVar43 = ppbVar5;
                    if (ppbVar5 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0fd2;
              }
LAB_0c8c185c:
              ppbVar28 = ppbRam2013d358;
              ppbRam2013d350[(uint)ppbVar4 & (uint)ppbVar17] = (byte *)0x2013d358;
              uVar37 = (uint)ppbVar4 & (uint)ppbVar17;
              ppbVar4 = (byte **)*ppbVar28;
              while (ppbVar43 = ppbVar4, ppbVar43 != (byte **)0x0) {
                uVar19 = (uint)ppbVar43[1] & (uint)ppbVar17;
                if (uVar37 != uVar19) {
                  if (ppbRam2013d350[uVar19] == (byte *)0x0) {
                    ppbRam2013d350[uVar19] = (byte *)ppbVar28;
                  }
                  else {
                    *ppbVar28 = *ppbVar43;
                    *ppbVar43 = *(byte **)ppbRam2013d350[uVar19];
                    *(byte ***)ppbRam2013d350[uVar19] = ppbVar43;
                    uVar19 = uVar37;
                    ppbVar43 = ppbVar28;
                  }
                }
                uVar37 = uVar19;
                ppbVar28 = ppbVar43;
                ppbVar4 = (byte **)*ppbVar43;
              }
            }
          }
          else {
            ppbVar4 = (byte **)((int)ppbVar27 + -1);
            if (((uint)ppbVar4 & (uint)ppbVar27) != 0) {
              ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
            }
            if (ppbRam2013d354 < ppbVar27) {
              cVar45 = (byte **)0x3fffffff < ppbVar27;
              ppbVar43 = ppbRam2013d354;
              if ((bool)cVar45) goto LAB_0c8c2b72;
              ppbVar17 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
              bVar44 = ppbRam2013d350 != (byte **)0x0;
              ppbVar28 = ppbRam2013d350;
              ppbRam2013d350 = ppbVar17;
              if (bVar44) {
LAB_0c8c0f16:
                FUN_0c688864(ppbVar28,(int)ppbRam2013d354 << 2);
              }
              ppbVar17 = (byte **)0x0;
              ppbRam2013d354 = ppbVar27;
              *ppbRam2013d350 = (byte *)0x0;
              if (ppbVar27 != (byte **)0x1) goto LAB_0c8c0f34;
              if (ppbRam2013d358 != (byte **)0x0) {
                ppbVar17 = (byte **)0x0;
                ppbVar4 = (byte **)ppbRam2013d358[1];
                goto LAB_0c8c185c;
              }
            }
            else {
LAB_0c8c1352:
              ppbVar4 = ppbVar27;
              ppbVar43 = ppbRam2013d354;
              if (ppbVar4 < ppbRam2013d354) {
                fVar46 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                ppbVar28 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
                if ((ppbRam2013d354 < (byte **)0x3) ||
                   (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) != 0)) {
                  ppbVar28 = (byte **)FUN_0c14b6ec();
                  if (ppbVar4 < ppbVar28) {
LAB_0c8c1480:
                    ppbVar4 = ppbVar28;
                    if (ppbVar43 <= ppbVar28) goto LAB_0c8c0fd2;
                  }
                  else {
LAB_0c8c1a88:
                    ppbVar28 = ppbRam2013d350;
                    if (ppbVar4 == (byte **)0x0) {
                      if (ppbRam2013d350 == (byte **)0x0) {
                        ppbVar27 = (byte **)0x0;
                        ppbRam2013d350 = ppbVar4;
                      }
                      else {
                        ppbRam2013d350 = ppbVar4;
                        FUN_0c688864(ppbVar28,(int)ppbRam2013d354 << 2);
                        ppbVar27 = ppbRam2013d350;
                      }
                      ppbVar43 = (byte **)0x0;
                      ppbVar28 = (byte **)((int)ppbVar26 << 2);
                      ppbRam2013d354 = ppbVar4;
                      goto LAB_0c8c0384;
                    }
                  }
LAB_0c8c1398:
                  cVar45 = (byte **)0x3fffffff < ppbVar4;
                  if ((bool)cVar45) goto LAB_0c8c2b72;
                }
                else {
                  if ((byte **)0x1 < ppbVar28) {
                    ppbVar17 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar28 + -1)));
                    ppbVar28 = (byte **)(1 << ((uint)ppbVar17 & 0xff));
                    if (ppbVar4 < ppbVar28) goto LAB_0c8c1480;
                    goto LAB_0c8c1398;
                  }
                  if (ppbVar28 <= ppbVar4) goto LAB_0c8c1a88;
                  ppbVar4 = (byte **)0x1;
                }
                ppbStack_174 = ppbVar4;
                ppbVar28 = (byte **)FUN_0c689664((int)ppbVar4 * 4);
                ppbVar17 = ppbRam2013d350;
                bVar44 = ppbRam2013d350 != (byte **)0x0;
                ppbRam2013d350 = ppbVar28;
                if (bVar44) {
                  FUN_0c688864(ppbVar17,(int)ppbRam2013d354 << 2);
                }
                ppbVar17 = (byte **)0x0;
                ppbRam2013d354 = ppbStack_174;
                *ppbRam2013d350 = (byte *)0x0;
                if (ppbStack_174 == (byte **)0x1) {
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar28 = (byte **)ppbRam2013d358[1];
                    goto LAB_0c8c296a;
                  }
                }
                else {
                  iVar2 = 4;
                  do {
                    pbVar30 = (byte *)((int)ppbRam2013d350 + iVar2);
                    pbVar30[0] = 0;
                    ppbVar43 = ppbRam2013d358;
                    ppbVar27 = ppbRam2013d350;
                    pbVar30[1] = 0;
                    pbVar30[2] = 0;
                    pbVar30[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar4 * 4 - iVar2 != 0);
                  if (ppbRam2013d358 != (byte **)0x0) {
                    ppbVar17 = (byte **)((int)ppbStack_174 + -1);
                    ppbVar28 = (byte **)ppbRam2013d358[1];
                    if (((uint)ppbVar17 & (uint)ppbStack_174) != 0) {
                      if (ppbStack_174 <= ppbVar28) {
                        ppbVar28 = (byte **)((int)ppbVar28 -
                                            (int)ppbStack_174 *
                                            ((uint)ppbVar28 / (uint)ppbStack_174));
                      }
                      ppbRam2013d350[(int)ppbVar28] = (byte *)0x2013d358;
                      ppbVar4 = (byte **)*ppbVar43;
                      ppbVar17 = ppbVar27;
joined_r0x0c8c141c:
                      if (ppbVar4 != (byte **)0x0) {
                        do {
                          ppbVar17 = (byte **)ppbVar4[1];
                          if (ppbStack_174 <= ppbVar17) {
                            ppbVar17 = (byte **)((int)ppbVar17 -
                                                (int)ppbStack_174 *
                                                ((uint)ppbVar17 / (uint)ppbStack_174));
                          }
                          if (ppbVar17 != ppbVar28) {
                            if (ppbRam2013d350[(int)ppbVar17] != (byte *)0x0) goto code_r0x0c8c1434;
                            ppbRam2013d350[(int)ppbVar17] = (byte *)ppbVar43;
                          }
                          ppbVar27 = (byte **)*ppbVar4;
                          ppbVar43 = ppbVar4;
                          ppbVar4 = ppbVar27;
                          ppbVar28 = ppbVar17;
                          if (ppbVar27 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8c0fd2;
                    }
LAB_0c8c296a:
                    ppbVar4 = ppbRam2013d358;
                    ppbRam2013d350[(uint)ppbVar28 & (uint)ppbVar17] = (byte *)0x2013d358;
                    uVar37 = (uint)ppbVar28 & (uint)ppbVar17;
                    ppbVar28 = (byte **)*ppbVar4;
                    while (ppbVar43 = ppbVar28, ppbVar43 != (byte **)0x0) {
                      uVar19 = (uint)ppbVar43[1] & (uint)ppbVar17;
                      if (uVar19 != uVar37) {
                        if (ppbRam2013d350[uVar19] == (byte *)0x0) {
                          ppbRam2013d350[uVar19] = (byte *)ppbVar4;
                        }
                        else {
                          *ppbVar4 = *ppbVar43;
                          *ppbVar43 = *(byte **)ppbRam2013d350[uVar19];
                          *(byte ***)ppbRam2013d350[uVar19] = ppbVar43;
                          ppbVar43 = ppbVar4;
                          uVar19 = uVar37;
                        }
                      }
                      uVar37 = uVar19;
                      ppbVar4 = ppbVar43;
                      ppbVar28 = (byte **)*ppbVar43;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0fd2:
          ppbVar43 = ppbRam2013d354;
          ppbVar27 = ppbRam2013d350;
          if (((uint)((int)ppbRam2013d354 + -1) & (uint)ppbRam2013d354) == 0) {
            ppbVar26 = (byte **)((uint)ppbVar26 & (uint)((int)ppbRam2013d354 + -1));
LAB_0c8c10b4:
            ppbVar28 = (byte **)((int)ppbVar26 << 2);
            goto LAB_0c8c0384;
          }
          if (ppbVar26 < ppbRam2013d354) goto LAB_0c8c10b4;
          iVar2 = (int)ppbVar26 - (int)ppbRam2013d354 * ((uint)ppbVar26 / (uint)ppbRam2013d354);
          ppbVar28 = (byte **)(iVar2 * 4);
          pbVar30 = ppbRam2013d350[iVar2];
          if (pbVar30 != (byte *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
          ppbVar26 = ppbVar33;
          *ppbVar33 = (byte *)ppbRam2013d358;
          ppbRam2013d358 = ppbVar26;
          pbVar30 = (byte *)((int)ppbVar27 + (int)ppbVar28);
          pbVar30[0] = 0x58;
          ppbVar26 = ppbRam2013d350;
          pbVar30[1] = 0xd3;
          pbVar30[2] = 0x13;
          pbVar30[3] = 0x20;
          if (*ppbVar33 != (byte *)0x0) {
            ppbVar17 = *(byte ***)(*ppbVar33 + 4);
            if (((uint)ppbVar43 & (uint)((int)ppbVar43 + -1)) == 0) {
              ppbVar17 = (byte **)((uint)ppbVar17 & (uint)((int)ppbVar43 + -1));
            }
            else if (ppbVar43 <= ppbVar17) {
              ppbVar17 = (byte **)((int)ppbVar17 - (int)ppbVar43 * ((uint)ppbVar17 / (uint)ppbVar43)
                                  );
            }
            ppbRam2013d350[(int)ppbVar17] = (byte *)ppbVar33;
            ppbVar17 = ppbVar26;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
        if (ppbVar40 == &pbStack_28) goto LAB_0c8bff32;
        ppbVar40 = ppbVar40 + 7;
        ppbVar26 = (byte **)ppbVar40[-7];
        ppbVar43 = ppbRam2013d354;
      } while( true );
    }
LAB_0c8bf980:
    if (pbVar39 < pbVar30) {
      fVar46 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
      unaff_r10 = pbVar39;
      if (((byte *)0x2 < pbVar30) && (((uint)(pbVar30 + -1) & (uint)pbVar30) == 0)) {
        if ((byte *)0x1 < pbVar21) {
          pbVar21 = (byte *)(1 << (0x20U - LZCOUNT(pbVar21 + -1) & 0xff));
          if (pbVar39 < pbVar21) goto LAB_0c8bf9b4;
          goto LAB_0c8bf9b8;
        }
        if (pbVar21 <= pbVar39) goto LAB_0c8bfc16;
        unaff_r10 = (byte *)0x1;
LAB_0c8bf9c0:
        puVar23 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar23;
        if (iVar2 == 0) {
          unaff_r5[1] = (int)unaff_r10;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar23 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)unaff_r10;
        }
        *puVar23 = 0;
        if (unaff_r10 == (byte *)0x1) {
          piVar20 = (int *)unaff_r5[2];
          if (piVar20 != (int *)0x0) {
            pbVar21 = (byte *)0x0;
            pbVar30 = (byte *)piVar20[1];
LAB_0c8bfc6e:
            *(int **)(*unaff_r5 + ((uint)pbVar30 & (uint)pbVar21) * 4) = unaff_r5 + 2;
            uVar37 = (uint)pbVar30 & (uint)pbVar21;
            piVar16 = (int *)*piVar20;
            while (piVar10 = piVar16, piVar10 != (int *)0x0) {
              uVar19 = piVar10[1] & (uint)pbVar21;
              if (uVar19 != uVar37) {
                if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar19 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar10;
                  *piVar10 = **(undefined4 **)(*unaff_r5 + uVar19 * 4);
                  **(int **)(*unaff_r5 + uVar19 * 4) = (int)piVar10;
                  uVar19 = uVar37;
                  piVar10 = piVar20;
                }
              }
              uVar37 = uVar19;
              piVar20 = piVar10;
              piVar16 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r10 * 4 != iVar2);
          piVar20 = (int *)unaff_r5[2];
          if (piVar20 != (int *)0x0) {
            pbVar21 = unaff_r10 + -1;
            pbVar30 = (byte *)piVar20[1];
            if (((uint)unaff_r10 & (uint)pbVar21) == 0) goto LAB_0c8bfc6e;
            if (unaff_r10 <= pbVar30) {
              pbVar30 = pbVar30 + -((int)unaff_r10 * ((uint)pbVar30 / (uint)unaff_r10));
            }
            *(int **)(*unaff_r5 + (int)pbVar30 * 4) = unaff_r5 + 2;
            for (piVar16 = (int *)*piVar20; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              pbVar21 = (byte *)piVar16[1];
              if (unaff_r10 <= pbVar21) {
                pbVar21 = pbVar21 + -((int)unaff_r10 * ((uint)pbVar21 / (uint)unaff_r10));
              }
              if (pbVar21 != pbVar30) {
                if (*(int *)(*unaff_r5 + (int)pbVar21 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)pbVar21 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r5 + (int)pbVar21 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)pbVar21 * 4) = piVar16;
                  pbVar21 = pbVar30;
                  piVar16 = piVar20;
                }
              }
              piVar20 = piVar16;
              pbVar30 = pbVar21;
            }
          }
        }
LAB_0c8bf946:
        pbVar30 = (byte *)unaff_r5[1];
        goto LAB_0c8bf94a;
      }
      pbVar21 = (byte *)FUN_0c14b6ec();
      if (pbVar39 < pbVar21) {
LAB_0c8bf9b4:
        unaff_r10 = pbVar21;
        if (pbVar30 <= pbVar21) goto LAB_0c8bf946;
LAB_0c8bf9b8:
        if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c8bfcd2;
        goto LAB_0c8bf9c0;
      }
LAB_0c8bfc16:
      if (pbVar39 != (byte *)0x0) goto LAB_0c8bf9b8;
      iVar2 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar2 == 0) {
        unaff_r5[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        iVar2 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      pbVar30 = (byte *)0x0;
    }
    else {
LAB_0c8bf94a:
      iVar2 = *unaff_r5;
      if (((uint)(pbVar30 + -1) & (uint)pbVar30) == 0) {
        pbVar31 = (byte *)((uint)pbVar31 & (uint)(pbVar30 + -1));
      }
      else if (pbVar30 <= pbVar31) {
        iVar22 = ((int)pbVar31 - (int)pbVar30 * ((uint)pbVar31 / (uint)pbVar30)) * 4;
        unaff_r7[2] = iVar22;
        goto LAB_0c8bf2ec;
      }
    }
    iVar22 = (int)pbVar31 << 2;
    unaff_r7[2] = iVar22;
  }
LAB_0c8bf2ec:
  puVar23 = *(undefined4 **)(iVar2 + iVar22);
  if (puVar23 == (undefined4 *)0x0) {
    iVar22 = unaff_r5[2];
    unaff_r5[2] = (int)pbVar8;
    *(int *)pbVar8 = iVar22;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*(int *)pbVar8 != 0) {
      pbVar31 = *(byte **)(*(int *)pbVar8 + 4);
      if (((uint)pbVar30 & (uint)(pbVar30 + -1)) == 0) {
        pbVar31 = (byte *)((uint)pbVar31 & (uint)(pbVar30 + -1));
      }
      else if (pbVar30 <= pbVar31) {
        pbVar31 = pbVar31 + -((int)pbVar30 * ((uint)pbVar31 / (uint)pbVar30));
      }
      *(byte **)(*unaff_r5 + (int)pbVar31 * 4) = pbVar8;
    }
  }
  else {
    *(undefined4 *)pbVar8 = *puVar23;
    *puVar23 = pbVar8;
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
  uVar37 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar31 = unaff_r11 + 1;
    uVar19 = (uint)(*unaff_r11 >> 1);
    uVar32 = uVar19;
    pbVar30 = pbVar31;
    if (3 < uVar19) goto LAB_0c8bf338;
LAB_0c8bf482:
    uVar41 = uVar19;
    uVar32 = uVar19;
    pbVar30 = pbVar31;
    if (uVar19 != 2) goto FUN_0c8bf370;
LAB_0c8bf48e:
    uVar19 = uVar19 ^ (uint)pbVar31[1] << 8;
  }
  else {
    uVar19 = *(uint *)(unaff_r11 + 4);
    pbVar31 = *(byte **)(unaff_r11 + 8);
    uVar32 = uVar19;
    pbVar30 = pbVar31;
    if (uVar19 < 4) goto LAB_0c8bf482;
LAB_0c8bf338:
    pbVar31 = pbVar30 + (uVar32 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar30;
    uVar19 = uVar32;
    do {
      pbVar21 = pbVar8 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar21;
    } while (pbVar21 != pbVar31);
    uVar41 = uVar32 & 3;
    if ((uVar32 & 3) == 2) goto LAB_0c8bf48e;
FUN_0c8bf370:
    if (uVar41 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar31[2] << 0x10 ^ (uint)pbVar31[1] << 8;
    }
    else if (uVar41 != 1) goto LAB_0c8bf384;
  }
  uVar19 = (*pbVar31 ^ uVar19) * 0x5bd1e995;
LAB_0c8bf384:
  if (uVar37 != 0) {
    uVar19 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar41 = uVar37 - 1;
    uVar19 = uVar19 ^ uVar19 >> 0xf;
    unaff_r7[5] = uVar41 & uVar37;
    if ((uVar41 & uVar37) == 0) {
      uVar38 = uVar19 & uVar41;
    }
    else {
      uVar38 = uVar19;
      if (uVar37 <= uVar19) {
        uVar38 = uVar19 - uVar37 * (uVar19 / uVar37);
      }
    }
    piVar20 = *(int **)(*unaff_r5 + uVar38 * 4);
    if (piVar20 != (int *)0x0) {
      for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
        uVar24 = piVar20[1];
        if (uVar19 == uVar24) {
LAB_0c8bf3d6:
          uVar24 = (uint)*(byte *)(piVar20 + 2);
          unaff_r10 = (byte *)(piVar20 + 2);
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c8bf3e8;
LAB_0c8bf4ba:
          if (uVar32 == uVar24 >> 1) {
            if (uVar32 != 0) {
              pbVar8 = pbVar30 + -1;
              pbVar31 = unaff_r10;
              while( true ) {
                pbVar31 = pbVar31 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar31 != *pbVar8) break;
                if (unaff_r10 + ((uVar24 >> 1) - (int)pbVar31) == (byte *)0x0) goto FUN_0c8bf4e4;
              }
              goto LAB_0c8bf402;
            }
            goto FUN_0c8bf4e4;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              while (uVar37 <= uVar24) {
                if (uVar38 != uVar24 - uVar37 * (uVar24 / uVar37)) {
                  return;
                }
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
                  return;
                }
                uVar24 = piVar20[1];
                if (uVar24 == uVar19) goto LAB_0c8bf3d6;
              }
              if (uVar24 != uVar38) {
                return;
              }
              piVar20 = (int *)*piVar20;
              if (piVar20 == (int *)0x0) {
                return;
              }
              uVar24 = piVar20[1];
            } while (uVar19 != uVar24);
            goto LAB_0c8bf3d6;
          }
          do {
            if (uVar38 != (uVar24 & uVar41)) {
              return;
            }
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) {
              return;
            }
            uVar24 = piVar20[1];
          } while (uVar19 != uVar24);
          uVar24 = (uint)*(byte *)(piVar20 + 2);
          unaff_r10 = (byte *)(piVar20 + 2);
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c8bf4ba;
LAB_0c8bf3e8:
          if (*(uint *)(unaff_r10 + 4) == uVar32) {
            uVar3 = *(undefined4 *)(unaff_r10 + 8);
            unaff_r7[3] = pbVar30;
            iVar2 = FUN_0c130b48(uVar3,pbVar30,uVar32);
            pbVar30 = (byte *)unaff_r7[3];
            if (iVar2 == 0) {
FUN_0c8bf4e4:
              iVar2 = *(int *)(unaff_r7[4] + 8);
              if (iVar2 == 0) {
                return;
              }
              unaff_r7[4] = unaff_r10;
              unaff_r7[5] = iVar2;
              unaff_r7[3] = piVar20 + 6;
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
  pbVar31 = (byte *)unaff_r7[3];
  pbVar30 = *(byte **)(unaff_r7[4] + 0x10);
  iVar2 = unaff_r7[5];
  unaff_r7[2] = iVar2 + 8;
  pbVar8 = pbVar31;
  if (pbVar30 != (byte *)0x0) {
    if ((*(byte *)(iVar2 + 8) & 1) == 0) {
      uVar37 = (uint)(*(byte *)(iVar2 + 8) >> 1);
      do {
        while( true ) {
          pbVar31 = pbVar30;
          if ((int)((uint)pbVar31[0x10] << 0x1f) < 0) {
            uVar19 = *(uint *)(pbVar31 + 0x14);
            unaff_r10 = *(byte **)(pbVar31 + 0x18);
          }
          else {
            uVar19 = (uint)(pbVar31[0x10] >> 1);
            unaff_r10 = pbVar31 + 0x11;
          }
          uVar32 = uVar37;
          if (uVar19 <= uVar37) {
            uVar32 = uVar19;
          }
          iVar22 = FUN_0c130b48(iVar2 + 9,unaff_r10,uVar32);
          if (iVar22 != 0) break;
          if (uVar37 < uVar19) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
          iVar22 = FUN_0c130b48(unaff_r10,iVar2 + 9,uVar32);
          if (iVar22 == 0) {
            if (uVar37 <= uVar19) goto LAB_0c8bf512;
            pbVar30 = *(byte **)(pbVar31 + 4);
          }
          else {
            if (-1 < iVar22) goto LAB_0c8bf512;
            pbVar30 = *(byte **)(pbVar31 + 4);
          }
          if (pbVar30 == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar8 = pbVar31 + 4;
        }
        if (-1 < iVar22) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
        pbVar30 = *(byte **)pbVar31;
        pbVar8 = pbVar31;
      } while (*(byte **)pbVar31 != (byte *)0x0);
    }
    else {
      pbVar21 = *(byte **)(iVar2 + 0xc);
      uVar3 = *(undefined4 *)(iVar2 + 0x10);
LAB_0c8bf544:
      do {
        pbVar31 = pbVar30;
        if ((int)((uint)pbVar31[0x10] << 0x1f) < 0) {
          pbVar30 = *(byte **)(pbVar31 + 0x14);
          pbVar39 = *(byte **)(pbVar31 + 0x18);
        }
        else {
          pbVar30 = (byte *)(uint)(pbVar31[0x10] >> 1);
          pbVar39 = pbVar31 + 0x11;
        }
        unaff_r10 = pbVar30;
        if (pbVar21 <= pbVar30) {
          unaff_r10 = pbVar21;
        }
        iVar2 = FUN_0c130b48(uVar3,pbVar39,unaff_r10);
        if (iVar2 == 0) {
          if (pbVar30 <= pbVar21) goto LAB_0c8bf500;
        }
        else if (-1 < iVar2) {
LAB_0c8bf500:
          iVar2 = FUN_0c130b48(pbVar39,uVar3,unaff_r10);
          if (iVar2 == 0) {
            if (pbVar21 <= pbVar30) goto LAB_0c8bf512;
          }
          else if (-1 < iVar2) goto LAB_0c8bf512;
          if (*(byte **)(pbVar31 + 4) == (byte *)0x0) goto LAB_0c8bf5ec;
          pbVar30 = *(byte **)(pbVar31 + 4);
          pbVar8 = pbVar31 + 4;
          goto LAB_0c8bf544;
        }
        pbVar30 = *(byte **)pbVar31;
        pbVar8 = pbVar31;
      } while (*(byte **)pbVar31 != (byte *)0x0);
    }
  }
  goto LAB_0c8bf5f2;
LAB_0c8bf512:
  if (*(int *)pbVar8 != 0) goto LAB_0c8bf518;
  goto LAB_0c8bf5f2;
LAB_0c8bf5ec:
  pbVar8 = pbVar31 + 4;
LAB_0c8bf5f2:
  unaff_r5 = (int *)FUN_0c689664(0x1c);
  pbVar30 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar30 << 0x1f) < 0) {
    uVar37 = *(uint *)(pbVar30 + 4);
    unaff_r11 = *(byte **)(pbVar30 + 8);
    if (uVar37 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar37 << 1);
      iVar2 = (int)unaff_r5 + 0x11;
    }
    else {
      if (0xffffffef < uVar37) goto LAB_0c8bfcd2;
      uVar19 = uVar37 + 0x10 & 0xfffffff0;
      unaff_r7[2] = uVar19;
      iVar2 = FUN_0c689664(uVar19);
      uVar19 = unaff_r7[2];
      unaff_r5[6] = iVar2;
      unaff_r5[4] = uVar19 | 1;
      unaff_r5[5] = uVar37;
    }
    func_0x0c4c7d80(iVar2,unaff_r11,uVar37 + 1);
  }
  else {
    iVar2 = *(int *)(pbVar30 + 4);
    iVar22 = *(int *)(pbVar30 + 8);
    unaff_r5[4] = *(int *)pbVar30;
    unaff_r5[5] = iVar2;
    unaff_r5[6] = iVar22;
  }
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  iVar2 = unaff_r7[4];
  unaff_r5[2] = (int)pbVar31;
  *(int **)pbVar8 = unaff_r5;
  iVar22 = **(int **)(iVar2 + 0xc);
  if (iVar22 != 0) {
    *(int *)(iVar2 + 0xc) = iVar22;
    unaff_r5 = *(int **)pbVar8;
  }
  iVar2 = unaff_r7[4];
  piVar20 = *(int **)(iVar2 + 0x10);
  bVar44 = piVar20 == unaff_r5;
  if (bVar44) {
    iVar2 = 1;
  }
  uVar18 = (undefined1)iVar2;
  if (!bVar44) {
    uVar18 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar18;
  if (!bVar44) {
    do {
      piVar16 = (int *)unaff_r5[2];
      if ((char)piVar16[3] != '\0') break;
      piVar25 = (int *)piVar16[2];
      piVar10 = (int *)*piVar25;
      if (piVar16 == piVar10) {
        piVar10 = (int *)piVar25[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar16 != unaff_r5) {
            piVar20 = (int *)piVar16[1];
            iVar2 = *piVar20;
            piVar16[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar16;
              piVar25 = (int *)piVar16[2];
            }
            piVar20[2] = (int)piVar25;
            piVar10 = (int *)*piVar25;
            if (piVar16 == piVar10) {
              *piVar25 = (int)piVar20;
            }
            if (piVar16 != piVar10) {
              piVar25[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar16;
            piVar16[2] = (int)piVar20;
            piVar25 = (int *)piVar20[2];
            piVar16 = piVar20;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar22 = *piVar25;
          *(undefined1 *)(piVar25 + 3) = 0;
          iVar2 = *(int *)(iVar22 + 4);
          *piVar25 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar25;
          }
          piVar16 = (int *)piVar25[2];
          *(int **)(iVar22 + 8) = piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar20 == piVar25) {
            *piVar16 = iVar22;
          }
          if (piVar20 != piVar25) {
            piVar16[1] = iVar22;
          }
          *(int **)(iVar22 + 4) = piVar25;
          piVar25[2] = iVar22;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar16 == unaff_r5) {
          iVar2 = unaff_r5[1];
          *piVar16 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar16;
            piVar25 = (int *)piVar16[2];
          }
          unaff_r5[2] = (int)piVar25;
          piVar20 = (int *)*piVar25;
          if (piVar16 == piVar20) {
            *piVar25 = (int)unaff_r5;
          }
          if (piVar16 != piVar20) {
            piVar25[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar16;
          piVar16[2] = (int)unaff_r5;
          piVar25 = (int *)unaff_r5[2];
          piVar16 = unaff_r5;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar20 = (int *)piVar25[1];
        *(undefined1 *)(piVar25 + 3) = 0;
        iVar2 = *piVar20;
        piVar25[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar25;
        }
        puVar23 = (undefined4 *)piVar25[2];
        piVar20[2] = (int)puVar23;
        piVar16 = (int *)*puVar23;
        if (piVar16 == piVar25) {
          *puVar23 = piVar20;
        }
        if (piVar16 != piVar25) {
          puVar23[1] = piVar20;
        }
        *piVar20 = (int)piVar25;
        piVar25[2] = (int)piVar20;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar25 + 3) = piVar20 == piVar25;
      *(undefined1 *)(piVar10 + 3) = 1;
      unaff_r5 = piVar25;
    } while (piVar20 != piVar25);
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
  *ppbVar17 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d350[(int)ppbVar27];
  *(byte ***)ppbRam2013d350[(int)ppbVar27] = ppbVar43;
  ppbVar43 = (byte **)*ppbVar17;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *ppbVar43 = *ppbVar4;
  *ppbVar4 = *(byte **)ppbRam2013d350[(int)ppbVar17];
  ppbVar17 = (byte **)ppbRam2013d350[(int)ppbVar17];
  *ppbVar17 = (byte *)ppbVar4;
  ppbVar4 = (byte **)*ppbVar43;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *ppbVar28 = *ppbVar43;
  *ppbVar43 = *(byte **)ppbRam2013d350[(int)ppbVar34];
  ppbVar17 = ppbRam2013d350;
  *(byte ***)ppbRam2013d350[(int)ppbVar34] = ppbVar43;
  ppbVar43 = (byte **)*ppbVar28;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *ppbVar26 = *ppbVar27;
  *ppbVar27 = *(byte **)ppbRam2013d33c[(int)ppbVar5];
  *(byte ***)ppbRam2013d33c[(int)ppbVar5] = ppbVar27;
  ppbVar27 = (byte **)*ppbVar26;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *ppbVar40 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013d33c[(int)ppbVar27];
  *(byte ***)ppbRam2013d33c[(int)ppbVar27] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar40;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *ppbVar17 = *ppbVar33;
  *ppbVar33 = *(byte **)ppbRam2013d33c[(int)ppbVar27];
  *(byte ***)ppbRam2013d33c[(int)ppbVar27] = ppbVar33;
  ppbVar33 = (byte **)*ppbVar17;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *ppbVar17 = *ppbVar28;
  *ppbVar28 = *(byte **)ppbRam2013d328[(int)ppbVar4];
  *(byte ***)ppbRam2013d328[(int)ppbVar4] = ppbVar28;
  ppbVar28 = (byte **)*ppbVar17;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *ppbVar28 = *ppbVar17;
  *ppbVar17 = *(byte **)ppbRam2013d328[uVar19];
  *(byte ***)ppbRam2013d328[uVar19] = ppbVar17;
  ppbVar17 = (byte **)*ppbVar28;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *ppbVar17 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013d328[(int)ppbVar28];
  *(byte ***)ppbRam2013d328[(int)ppbVar28] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar17;
  goto joined_r0x0c8c07fe;
}


