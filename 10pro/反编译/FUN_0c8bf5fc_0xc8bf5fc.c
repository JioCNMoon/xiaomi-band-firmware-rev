// FUN_0c8bf5fc @ 0xc8bf5fc  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bf5fc(int *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 auVar13 [4];
  int extraout_r1;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  undefined1 uVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  byte *pbVar23;
  int *unaff_r4;
  uint uVar24;
  uint uVar25;
  int *unaff_r5;
  uint *puVar26;
  int *unaff_r6;
  uint *puVar27;
  int unaff_r7;
  uint **ppuVar28;
  uint **ppuVar29;
  uint uVar30;
  uint unaff_r10;
  uint *puVar31;
  undefined4 uVar32;
  byte *pbVar33;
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
  
code_r0x0c8bf5fc:
  if (-1 < (int)((uint)*param_3 << 0x1f)) {
    iVar7 = *(int *)(param_3 + 4);
    iVar14 = *(int *)(param_3 + 8);
    param_1[4] = *(int *)param_3;
    param_1[5] = iVar7;
    param_1[6] = iVar14;
    goto LAB_0c8bf60e;
  }
  uVar30 = *(uint *)(param_3 + 4);
  uVar32 = *(undefined4 *)(param_3 + 8);
  if (uVar30 < 0xb) {
    *(char *)(param_1 + 4) = (char)(uVar30 << 1);
    iVar7 = (int)param_1 + 0x11;
  }
  else {
    if (0xffffffef < uVar30) {
      uVar35 = 0xc8bfcd7;
      heapcheck();
      iVar7 = iRam2013d368;
      uStack_4 = uVar35;
      uStack_8 = uVar32;
      uStack_c = unaff_r10;
      piStack_1c = unaff_r6;
      piStack_20 = unaff_r5;
      piStack_24 = unaff_r4;
      ppuVar34 = &puStack_188;
      ppuVar28 = &puStack_188;
      if (iRam2013d368 == 0) goto LAB_0c8bfd3a;
      iVar14 = 0;
      do {
        *(undefined4 *)(iRam2013d364 + iVar14 * 4) = 0;
        piVar2 = piRam2013d36c;
        iVar14 = iVar14 + 1;
      } while (iVar7 != iVar14);
      piRam2013d36c = (int *)0x0;
      uRam2013d370 = 0;
      if (piVar2 != (int *)0x0) {
        bVar1 = *(byte *)(piVar2 + 5);
        piVar15 = (int *)*piVar2;
        while( true ) {
          piVar8 = piVar15;
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            FUN_0c688864(piVar2,0x24);
            if (piVar8 != (int *)0x0) goto LAB_0c8bfd14;
            break;
          }
          FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
          FUN_0c688864(piVar2,0x24);
          if (piVar8 == (int *)0x0) break;
LAB_0c8bfd14:
          bVar1 = *(byte *)(piVar8 + 5);
          piVar15 = (int *)*piVar8;
          piVar2 = piVar8;
        }
      }
LAB_0c8bfd3a:
      puVar31 = puRam2013d354;
      puVar19 = (uint *)0x0;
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
      puVar16 = (uint *)&UNK_0c97b6c9;
      uStack_c4 = 0;
      puStack_94 = &UNK_0c97b6b5;
      puStack_90 = &UNK_0c97b6c9;
      uStack_98 = 0xf6;
      puStack_ac = &UNK_0c97b651;
      uStack_a8 = 0;
      uStack_8c = 0;
      uStack_60 = 199;
      if (puRam2013d354 == (uint *)0x0) {
LAB_0c8c025e:
        puStack_174 = &uStack_d0;
LAB_0c8c0264:
        puVar31 = puStack_174 + 7;
        puVar19 = (uint *)*puStack_174;
        puVar36 = puRam2013d354;
        do {
          puVar21 = puVar36;
          puRam2013d354 = puVar36;
          if (puVar36 != (uint *)0x0) {
            pbVar33 = (byte *)((int)puVar36 + -1);
            puVar16 = (uint *)((uint)puVar36 & (uint)pbVar33);
            if (puVar16 == (uint *)0x0) {
              puVar3 = (uint *)((uint)puVar19 & (uint)pbVar33);
            }
            else {
              puVar3 = puVar19;
              if (puVar36 <= puVar19) {
                puVar3 = (uint *)((int)puVar19 - (int)puVar36 * ((uint)puVar19 / (uint)puVar36));
              }
            }
            puVar21 = (uint *)((int)puVar3 << 2);
            if (((int *)puRam2013d350[(int)puVar3] != (int *)0x0) &&
               (piVar2 = *(int **)puRam2013d350[(int)puVar3], piVar2 != (int *)0x0)) {
              if (puVar16 == (uint *)0x0) {
                do {
                  if (puVar19 == (uint *)piVar2[1]) {
                    puVar16 = (uint *)piVar2[2];
                    if (puVar19 == puVar16) goto joined_r0x0c8c03ce;
                  }
                  else {
                    puVar16 = (uint *)((uint)piVar2[1] & (uint)pbVar33);
                    if (puVar3 != puVar16) break;
                  }
                  piVar2 = (int *)*piVar2;
                } while (piVar2 != (int *)0x0);
              }
              else {
                do {
                  puVar16 = (uint *)piVar2[1];
                  if (puVar19 == puVar16) {
                    puVar16 = (uint *)piVar2[2];
                    if (puVar19 == puVar16) goto joined_r0x0c8c03ce;
                  }
                  else {
                    if (puVar36 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar36 * ((uint)puVar16 / (uint)puVar36));
                    }
                    if (puVar3 != puVar16) break;
                  }
                  piVar2 = (int *)*piVar2;
                } while (piVar2 != (int *)0x0);
              }
            }
          }
          puVar26 = (uint *)FUN_0c689664(0x24);
          puVar3 = puVar26 + 2;
          if (puVar3 != (uint *)0x0) {
            uVar30 = puVar31[-5];
            puVar26[2] = puVar31[-7];
            puVar26[4] = uVar30;
            uVar30 = puVar31[-4];
            puVar26[3] = puVar31[-6];
            if ((int)((uint)(byte)uVar30 << 0x1f) < 0) {
              puVar16 = (uint *)puVar31[-3];
              puStack_174 = (uint *)puVar31[-2];
              if (puVar16 < (uint *)0xb) {
                *(byte *)(puVar26 + 5) = (byte)((int)puVar16 << 1);
                pbVar33 = (byte *)((int)puVar26 + 0x15);
                puStack_178 = puVar3;
              }
              else {
                cVar38 = (uint *)0xffffffee < puVar16;
                puStack_180 = puVar3;
                if ((uint *)0xffffffef < puVar16) goto LAB_0c8c2b72;
                puStack_178 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
                puStack_17c = puVar16;
                pbVar33 = (byte *)FUN_0c689664(puStack_178);
                puStack_180[4] = (uint)puStack_17c;
                puStack_180[5] = (uint)pbVar33;
                puStack_180[3] = (uint)puStack_178 | 1;
                puVar16 = puStack_17c;
                puStack_178 = puStack_180;
              }
              func_0x0c4c7d80(pbVar33,puStack_174,(byte *)((int)puVar16 + 1));
              puVar3 = puStack_178;
            }
            else {
              uVar30 = puVar31[-3];
              uVar25 = puVar31[-2];
              puVar26[5] = puVar31[-4];
              puVar26[6] = uVar30;
              puVar26[7] = uVar25;
            }
            puVar16 = (uint *)(uint)(byte)puVar31[-1];
            *(byte *)(puVar3 + 6) = (byte)puVar31[-1];
          }
          fVar39 = fRam2013d360;
          fVar41 = (float)(uRam2013d35c + 1);
          fVar40 = (float)puVar36 * fRam2013d360;
          puVar26[1] = (uint)puVar19;
          *puVar26 = 0;
          if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
            puVar20 = puRam2013d350;
            if (puVar36 == (uint *)0x0) {
              puVar21 = (uint *)0x1;
              goto LAB_0c8c0ec8;
            }
LAB_0c8c0384:
            puVar9 = *(undefined4 **)((int)puVar20 + (int)puVar21);
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
            puVar16 = (uint *)*puVar9;
            *puVar26 = (uint)puVar16;
            *puVar9 = puVar26;
          }
          else {
            puVar21 = (uint *)((int)puVar36 * 2);
            if (puVar36 < (uint *)0x3) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
            else if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) {
              puVar21 = (uint *)((int)puVar21 + 1);
            }
LAB_0c8c0ec8:
            fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar20 < puVar21) {
              puVar20 = puVar21;
            }
            if (puVar20 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d354) {
                puVar20 = (uint *)0x2;
                goto LAB_0c8c1352;
              }
              puVar16 = (uint *)FUN_0c689664(8);
              if (puRam2013d350 != (uint *)0x0) {
                puVar20 = (uint *)0x2;
                puVar21 = puRam2013d350;
                puRam2013d350 = puVar16;
LAB_0c8c0f16:
                FUN_0c688864(puVar21,(int)puRam2013d354 << 2);
                goto LAB_0c8c0f24;
              }
              puRam2013d350 = puVar16;
              *puVar16 = 0;
              puVar20 = (uint *)0x2;
              puRam2013d354 = (uint *)0x2;
LAB_0c8c0f34:
              iVar7 = 4;
              do {
                puVar16 = puRam2013d350;
                pbVar33 = (byte *)((int)puRam2013d350 + iVar7);
                pbVar33[0] = 0;
                puVar21 = puRam2013d358;
                pbVar33[1] = 0;
                pbVar33[2] = 0;
                pbVar33[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar20 * 4);
              if (puRam2013d358 != (uint *)0x0) {
                puVar16 = (uint *)((int)puVar20 + -1);
                puVar3 = (uint *)puRam2013d358[1];
                if (((uint)puVar16 & (uint)puVar20) != 0) {
                  if (puVar20 <= puVar3) {
                    puVar3 = (uint *)((int)puVar3 - (int)puVar20 * ((uint)puVar3 / (uint)puVar20));
                  }
                  puVar16 = (uint *)0x0;
                  puRam2013d350[(int)puVar3] = 0x2013d358;
                  puVar36 = (uint *)*puVar21;
joined_r0x0c8c0f72:
                  if (puVar36 != (uint *)0x0) {
                    do {
                      puVar4 = puRam2013d350;
                      puVar27 = (uint *)puVar36[1];
                      if (puVar20 <= puVar27) {
                        puVar16 = (uint *)((uint)puVar27 / (uint)puVar20);
                        puVar27 = (uint *)((int)puVar27 - (int)puVar20 * (int)puVar16);
                      }
                      if (puVar27 != puVar3) {
                        if (puRam2013d350[(int)puVar27] != 0) goto code_r0x0c8c0f92;
                        puRam2013d350[(int)puVar27] = (uint)puVar21;
                        puVar16 = puVar4;
                      }
                      puVar4 = (uint *)*puVar36;
                      puVar3 = puVar27;
                      puVar21 = puVar36;
                      puVar36 = puVar4;
                      if (puVar4 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c185c:
                puVar21 = puRam2013d358;
                puRam2013d350[(uint)puVar3 & (uint)puVar16] = 0x2013d358;
                uVar30 = (uint)puVar3 & (uint)puVar16;
                puVar3 = (uint *)*puVar21;
                while (puVar36 = puVar3, puVar36 != (uint *)0x0) {
                  uVar25 = puVar36[1] & (uint)puVar16;
                  if (uVar30 != uVar25) {
                    if (puRam2013d350[uVar25] == 0) {
                      puRam2013d350[uVar25] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar36;
                      *puVar36 = *(uint *)puRam2013d350[uVar25];
                      *(uint **)puRam2013d350[uVar25] = puVar36;
                      uVar25 = uVar30;
                      puVar36 = puVar21;
                    }
                  }
                  uVar30 = uVar25;
                  puVar21 = puVar36;
                  puVar3 = (uint *)*puVar36;
                }
              }
            }
            else {
              puVar3 = (uint *)((int)puVar20 + -1);
              if (((uint)puVar3 & (uint)puVar20) != 0) {
                puVar20 = (uint *)FUN_0c14b6ec(puVar20);
              }
              if (puRam2013d354 < puVar20) {
                cVar38 = (uint *)0x3fffffff < puVar20;
                puVar36 = puRam2013d354;
                if ((bool)cVar38) goto LAB_0c8c2b72;
                puVar16 = (uint *)FUN_0c689664((int)puVar20 << 2);
                bVar37 = puRam2013d350 != (uint *)0x0;
                puVar21 = puRam2013d350;
                puRam2013d350 = puVar16;
                if (bVar37) goto LAB_0c8c0f16;
LAB_0c8c0f24:
                puVar16 = (uint *)0x0;
                puRam2013d354 = puVar20;
                *puRam2013d350 = 0;
                if (puVar20 != (uint *)0x1) goto LAB_0c8c0f34;
                if (puRam2013d358 != (uint *)0x0) {
                  puVar16 = (uint *)0x0;
                  puVar3 = (uint *)puRam2013d358[1];
                  goto LAB_0c8c185c;
                }
              }
              else {
LAB_0c8c1352:
                puVar3 = puVar20;
                puVar36 = puRam2013d354;
                if (puVar3 < puRam2013d354) {
                  fVar39 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
                  puVar21 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                  if ((puRam2013d354 < (uint *)0x3) ||
                     (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) != 0)) {
                    puVar21 = (uint *)FUN_0c14b6ec();
                    if (puVar3 < puVar21) {
LAB_0c8c1480:
                      puVar3 = puVar21;
                      if (puVar36 <= puVar21) goto LAB_0c8c0fd2;
                    }
                    else {
LAB_0c8c1a88:
                      puVar21 = puRam2013d350;
                      if (puVar3 == (uint *)0x0) {
                        if (puRam2013d350 == (uint *)0x0) {
                          puVar20 = (uint *)0x0;
                          puRam2013d350 = puVar3;
                        }
                        else {
                          puRam2013d350 = puVar3;
                          FUN_0c688864(puVar21,(int)puRam2013d354 << 2);
                          puVar20 = puRam2013d350;
                        }
                        puVar36 = (uint *)0x0;
                        puVar21 = (uint *)((int)puVar19 << 2);
                        puRam2013d354 = puVar3;
                        goto LAB_0c8c0384;
                      }
                    }
LAB_0c8c1398:
                    cVar38 = (uint *)0x3fffffff < puVar3;
                    if ((bool)cVar38) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((uint *)0x1 < puVar21) {
                      puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
                      puVar21 = (uint *)(1 << ((uint)puVar16 & 0xff));
                      if (puVar3 < puVar21) goto LAB_0c8c1480;
                      goto LAB_0c8c1398;
                    }
                    if (puVar21 <= puVar3) goto LAB_0c8c1a88;
                    puVar3 = (uint *)0x1;
                  }
                  puStack_174 = puVar3;
                  puVar21 = (uint *)FUN_0c689664((int)puVar3 * 4);
                  puVar16 = puRam2013d350;
                  bVar37 = puRam2013d350 != (uint *)0x0;
                  puRam2013d350 = puVar21;
                  if (bVar37) {
                    FUN_0c688864(puVar16,(int)puRam2013d354 << 2);
                  }
                  puVar16 = (uint *)0x0;
                  puRam2013d354 = puStack_174;
                  *puRam2013d350 = 0;
                  if (puStack_174 == (uint *)0x1) {
                    if (puRam2013d358 != (uint *)0x0) {
                      puVar21 = (uint *)puRam2013d358[1];
                      goto LAB_0c8c296a;
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar33 = (byte *)((int)puRam2013d350 + iVar7);
                      pbVar33[0] = 0;
                      puVar36 = puRam2013d358;
                      puVar20 = puRam2013d350;
                      pbVar33[1] = 0;
                      pbVar33[2] = 0;
                      pbVar33[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar3 * 4 - iVar7 != 0);
                    if (puRam2013d358 != (uint *)0x0) {
                      puVar16 = (uint *)((int)puStack_174 + -1);
                      puVar21 = (uint *)puRam2013d358[1];
                      if (((uint)puVar16 & (uint)puStack_174) != 0) {
                        if (puStack_174 <= puVar21) {
                          puVar21 = (uint *)((int)puVar21 -
                                            (int)puStack_174 * ((uint)puVar21 / (uint)puStack_174));
                        }
                        puRam2013d350[(int)puVar21] = 0x2013d358;
                        puVar3 = (uint *)*puVar36;
                        puVar16 = puVar20;
joined_r0x0c8c141c:
                        if (puVar3 != (uint *)0x0) {
                          do {
                            puVar16 = (uint *)puVar3[1];
                            if (puStack_174 <= puVar16) {
                              puVar16 = (uint *)((int)puVar16 -
                                                (int)puStack_174 *
                                                ((uint)puVar16 / (uint)puStack_174));
                            }
                            if (puVar16 != puVar21) {
                              if (puRam2013d350[(int)puVar16] != 0) goto code_r0x0c8c1434;
                              puRam2013d350[(int)puVar16] = (uint)puVar36;
                            }
                            puVar20 = (uint *)*puVar3;
                            puVar36 = puVar3;
                            puVar3 = puVar20;
                            puVar21 = puVar16;
                            if (puVar20 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0fd2;
                      }
LAB_0c8c296a:
                      puVar3 = puRam2013d358;
                      puRam2013d350[(uint)puVar21 & (uint)puVar16] = 0x2013d358;
                      uVar30 = (uint)puVar21 & (uint)puVar16;
                      puVar21 = (uint *)*puVar3;
                      while (puVar36 = puVar21, puVar36 != (uint *)0x0) {
                        uVar25 = puVar36[1] & (uint)puVar16;
                        if (uVar25 != uVar30) {
                          if (puRam2013d350[uVar25] == 0) {
                            puRam2013d350[uVar25] = (uint)puVar3;
                          }
                          else {
                            *puVar3 = *puVar36;
                            *puVar36 = *(uint *)puRam2013d350[uVar25];
                            *(uint **)puRam2013d350[uVar25] = puVar36;
                            puVar36 = puVar3;
                            uVar25 = uVar30;
                          }
                        }
                        uVar30 = uVar25;
                        puVar3 = puVar36;
                        puVar21 = (uint *)*puVar36;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0fd2:
            puVar36 = puRam2013d354;
            puVar20 = puRam2013d350;
            if (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) == 0) {
              puVar19 = (uint *)((uint)puVar19 & (uint)((int)puRam2013d354 + -1));
LAB_0c8c10b4:
              puVar21 = (uint *)((int)puVar19 << 2);
              goto LAB_0c8c0384;
            }
            if (puVar19 < puRam2013d354) goto LAB_0c8c10b4;
            iVar7 = (int)puVar19 - (int)puRam2013d354 * ((uint)puVar19 / (uint)puRam2013d354);
            puVar21 = (uint *)(iVar7 * 4);
            puVar9 = (undefined4 *)puRam2013d350[iVar7];
            if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
            puVar19 = puVar26;
            *puVar26 = (uint)puRam2013d358;
            puRam2013d358 = puVar19;
            pbVar33 = (byte *)((int)puVar20 + (int)puVar21);
            pbVar33[0] = 0x58;
            puVar19 = puRam2013d350;
            pbVar33[1] = 0xd3;
            pbVar33[2] = 0x13;
            pbVar33[3] = 0x20;
            if (*puVar26 != 0) {
              puVar16 = *(uint **)(*puVar26 + 4);
              if (((uint)puVar36 & (uint)((int)puVar36 + -1)) == 0) {
                puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar36 + -1));
              }
              else if (puVar36 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar36 * ((uint)puVar16 / (uint)puVar36));
              }
              puRam2013d350[(int)puVar16] = (uint)puVar26;
              puVar16 = puVar19;
            }
          }
          uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
          if (puVar31 == &uStack_28) {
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
            puVar31 = puRam2013d340;
            puVar21 = (uint *)0x0;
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
            puVar19 = puStack_174;
            if (puRam2013d340 == (uint *)0x0) {
LAB_0c8c03d6:
              puStack_178 = puVar19;
              puVar3 = (uint *)((int)puStack_178 + 1);
              do {
                puVar31 = puRam2013d340;
                if ((int)((uint)*(byte *)((int)puVar3 + -1) << 0x1f) < 0) {
                  uVar30 = *(uint *)((int)puVar3 + 3);
                  puVar16 = *(uint **)((int)puVar3 + 7);
                }
                else {
                  uVar30 = (uint)(byte)((byte)*puStack_178 >> 1);
                  puVar16 = puVar3;
                }
                uVar25 = uVar30;
                uVar24 = uVar30;
                puVar19 = puVar16;
                if (3 < uVar30) {
                  puVar19 = (uint *)((uVar30 - 4 & 0xfffffffc) + 4 + (int)puVar16);
                  puVar21 = puVar16;
                  do {
                    puVar26 = puVar21 + 1;
                    uVar24 = uVar24 * 0x5bd1e995 ^
                             (*puVar21 * 0x5bd1e995 ^ *puVar21 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
                    puVar21 = puVar26;
                  } while (puVar26 != puVar19);
                  uVar25 = uVar30 & 3;
                }
                if (uVar25 == 2) {
LAB_0c8c0bba:
                  uVar24 = uVar24 ^ (uint)*(byte *)((int)puVar19 + 1) << 8;
LAB_0c8c0438:
                  uVar24 = ((byte)*puVar19 ^ uVar24) * 0x5bd1e995;
                }
                else {
                  if (uVar25 == 3) {
                    uVar24 = uVar24 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10;
                    goto LAB_0c8c0bba;
                  }
                  if (uVar25 == 1) goto LAB_0c8c0438;
                }
                uVar25 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
                puVar36 = (uint *)(uVar25 ^ uVar25 >> 0xf);
                if (puRam2013d340 == (uint *)0x0) {
                  puStack_174 = puRam2013d340;
                }
                else {
                  puVar19 = (uint *)((int)puRam2013d340 + -1);
                  puStack_17c = (uint *)((uint)puRam2013d340 & (uint)puVar19);
                  if ((uint *)((uint)puRam2013d340 & (uint)puVar19) == (uint *)0x0) {
                    puVar21 = (uint *)((uint)puVar36 & (uint)puVar19);
                  }
                  else {
                    puVar21 = puVar36;
                    if (puRam2013d340 <= puVar36) {
                      puVar21 = (uint *)((int)puVar36 -
                                        (int)puRam2013d340 * ((uint)puVar36 / (uint)puRam2013d340));
                    }
                  }
                  puStack_174 = (uint *)((int)puVar21 << 2);
                  if (((int *)puRam2013d33c[(int)puVar21] != (int *)0x0) &&
                     (piVar2 = *(int **)puRam2013d33c[(int)puVar21], piVar2 != (int *)0x0)) {
                    puStack_188 = puVar19;
                    puStack_184 = puVar3;
                    puStack_180 = puVar16;
                    do {
                      puVar16 = (uint *)piVar2[1];
                      if (puVar36 != puVar16) {
                        puVar3 = puStack_184;
                        if (puStack_17c == (uint *)0x0) {
                          do {
                            if ((puVar21 != (uint *)((uint)puVar16 & (uint)puStack_188)) ||
                               (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c8c04d8;
                            puVar16 = (uint *)piVar2[1];
                          } while (puVar36 != puVar16);
                        }
                        else {
                          do {
                            if (puVar31 <= puVar16) {
                              puVar16 = (uint *)((int)puVar16 -
                                                (int)puVar31 * ((uint)puVar16 / (uint)puVar31));
                            }
                            if ((puVar21 != puVar16) ||
                               (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c8c04d8;
                            puVar16 = (uint *)piVar2[1];
                          } while (puVar36 != puVar16);
                        }
                      }
                      bVar1 = *(byte *)(piVar2 + 2);
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        if ((piVar2[3] == uVar30) &&
                           (iVar7 = FUN_0c130b48(piVar2[4],puStack_180,uVar30), puVar3 = puStack_184
                           , iVar7 == 0)) goto LAB_0c8c0566;
                      }
                      else if (uVar30 == bVar1 >> 1) {
                        puVar3 = puStack_184;
                        if (uVar30 == 0) goto LAB_0c8c0566;
                        pbVar12 = (byte *)((int)puStack_180 + -1);
                        pbVar33 = (byte *)(piVar2 + 2);
                        while( true ) {
                          pbVar33 = pbVar33 + 1;
                          pbVar12 = pbVar12 + 1;
                          if (*pbVar33 != *pbVar12) break;
                          if ((byte *)((int)(piVar2 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar33)) ==
                              (byte *)0x0) goto LAB_0c8c0566;
                        }
                      }
                      piVar2 = (int *)*piVar2;
                      puVar3 = puStack_184;
                    } while (piVar2 != (int *)0x0);
                  }
                }
LAB_0c8c04d8:
                puStack_17c = puVar3;
                puVar21 = (uint *)FUN_0c689664(0x1c);
                puVar19 = puVar21 + 2;
                if (puVar19 != (uint *)0x0) {
                  puVar16 = (uint *)((uint)*(byte *)((int)puStack_17c + -1) << 0x1f);
                  if ((int)puVar16 < 0) {
                    uVar30 = *(uint *)((int)puStack_17c + 3);
                    puVar26 = *(uint **)((int)puStack_17c + 7);
                    if (uVar30 < 0xb) {
                      *(byte *)(puVar21 + 2) = (byte)(uVar30 << 1);
                      pbVar33 = (byte *)((int)puVar21 + 9);
                    }
                    else {
                      cVar38 = 0xffffffee < uVar30;
                      puStack_184 = puStack_17c;
                      puVar3 = puStack_17c;
                      puStack_180 = puVar26;
                      if (0xffffffef < uVar30) goto LAB_0c8c2b72;
                      puStack_17c = (uint *)(uVar30 + 0x10 & 0xfffffff0);
                      pbVar33 = (byte *)FUN_0c689664(puStack_17c);
                      puVar21[4] = (uint)pbVar33;
                      puVar21[2] = (uint)puStack_17c | 1;
                      puVar21[3] = uVar30;
                      puVar26 = puStack_180;
                      puStack_17c = puStack_184;
                    }
                    func_0x0c4c7d80(pbVar33,puVar26,uVar30 + 1);
                  }
                  else {
                    uVar30 = *(uint *)((int)puStack_17c + 3);
                    uVar25 = *(uint *)((int)puStack_17c + 7);
                    *puVar19 = *(uint *)((int)puStack_17c + -1);
                    puVar21[3] = uVar30;
                    puVar21[4] = uVar25;
                  }
                  uVar30 = *(uint *)((int)puStack_17c + 0xf);
                  puVar21[5] = *(uint *)((int)puStack_17c + 0xb);
                  puVar21[6] = uVar30;
                }
                fVar39 = fRam2013d34c;
                fVar41 = (float)(uRam2013d348 + 1);
                fVar40 = (float)puVar31 * fRam2013d34c;
                puVar21[1] = (uint)puVar36;
                *puVar21 = 0;
                puVar3 = puStack_17c;
                if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
                  puVar16 = puRam2013d33c;
                  if (puVar31 == (uint *)0x0) {
                    puVar16 = (uint *)0x1;
                    goto LAB_0c8c0d5e;
                  }
LAB_0c8c0548:
                  puVar19 = *(uint **)((int)puVar16 + (int)puStack_174);
                  if (puVar19 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
                  *puVar21 = *puVar19;
                  *puVar19 = (uint)puVar21;
                }
                else {
                  puVar16 = (uint *)((int)puVar31 * 2);
                  if (puVar31 < (uint *)0x3) {
                    puVar16 = (uint *)((int)puVar16 + 1);
                  }
                  else if (((uint)((int)puVar31 + -1) & (uint)puVar31) != 0) {
                    puVar16 = (uint *)((int)puVar16 + 1);
                  }
LAB_0c8c0d5e:
                  fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
                  puVar19 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                  if (puVar19 < puVar16) {
                    puVar19 = puVar16;
                  }
                  if (puVar19 == (uint *)0x1) {
                    if ((uint *)0x1 < puRam2013d340) {
                      puVar19 = (uint *)0x2;
                      puVar16 = (uint *)0x1;
                      goto LAB_0c8c10c8;
                    }
                    puStack_174 = puStack_17c;
                    puVar16 = (uint *)FUN_0c689664(8);
                    if (puRam2013d33c != (uint *)0x0) {
                      puVar19 = (uint *)0x2;
                      puVar31 = puRam2013d33c;
                      puRam2013d33c = puVar16;
LAB_0c8c0dac:
                      FUN_0c688864(puVar31,(int)puRam2013d340 << 2);
                      goto LAB_0c8c0dbe;
                    }
                    puVar19 = (uint *)0x2;
                    puRam2013d33c = puVar16;
                    *puVar16 = 0;
                    puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
                    iVar7 = 4;
                    do {
                      pbVar33 = (byte *)((int)puRam2013d33c + iVar7);
                      pbVar33[0] = 0;
                      puVar16 = puRam2013d344;
                      pbVar33[1] = 0;
                      pbVar33[2] = 0;
                      pbVar33[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while (iVar7 != (int)puVar19 * 4);
                    puVar3 = puStack_174;
                    if (puRam2013d344 != (uint *)0x0) {
                      pbVar33 = (byte *)((int)puVar19 + -1);
                      puVar31 = (uint *)puRam2013d344[1];
                      if (((uint)pbVar33 & (uint)puVar19) != 0) {
                        if (puVar19 <= puVar31) {
                          puVar31 = (uint *)((int)puVar31 -
                                            (int)puVar19 * ((uint)puVar31 / (uint)puVar19));
                        }
                        puRam2013d33c[(int)puVar31] = 0x2013d344;
                        puVar26 = (uint *)*puVar16;
joined_r0x0c8c0e0c:
                        if (puVar26 != (uint *)0x0) {
                          do {
                            puVar20 = (uint *)puVar26[1];
                            if (puVar19 <= puVar20) {
                              puVar20 = (uint *)((int)puVar20 -
                                                (int)puVar19 * ((uint)puVar20 / (uint)puVar19));
                            }
                            if (puVar20 != puVar31) {
                              if (puRam2013d33c[(int)puVar20] != 0) goto code_r0x0c8c0e1e;
                              puRam2013d33c[(int)puVar20] = (uint)puVar16;
                            }
                            puVar4 = (uint *)*puVar26;
                            puVar16 = puVar26;
                            puVar26 = puVar4;
                            puVar31 = puVar20;
                            if (puVar4 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c1742:
                      puVar16 = puRam2013d344;
                      puRam2013d33c[(uint)puVar31 & (uint)pbVar33] = 0x2013d344;
                      uVar30 = (uint)puVar31 & (uint)pbVar33;
                      puVar31 = (uint *)*puVar16;
                      while (puVar19 = puVar31, puVar3 = puStack_174, puVar19 != (uint *)0x0) {
                        uVar25 = puVar19[1] & (uint)pbVar33;
                        if (uVar25 != uVar30) {
                          if (puRam2013d33c[uVar25] == 0) {
                            puRam2013d33c[uVar25] = (uint)puVar16;
                          }
                          else {
                            *puVar16 = *puVar19;
                            *puVar19 = *(uint *)puRam2013d33c[uVar25];
                            *(uint **)puRam2013d33c[uVar25] = puVar19;
                            puVar19 = puVar16;
                            uVar25 = uVar30;
                          }
                        }
                        uVar30 = uVar25;
                        puVar16 = puVar19;
                        puVar31 = (uint *)*puVar19;
                      }
                    }
                  }
                  else {
                    puVar16 = (uint *)((int)puVar19 + -1);
                    if (((uint)puVar16 & (uint)puVar19) != 0) {
                      puStack_174 = puStack_17c;
                      puVar19 = (uint *)FUN_0c14b6ec(puVar19);
                      puVar3 = puStack_174;
                    }
                    if (puRam2013d340 < puVar19) {
                      cVar38 = (uint *)0x3fffffff < puVar19;
                      puStack_174 = puVar3;
                      if ((bool)cVar38) goto LAB_0c8c2b72;
                      puVar16 = (uint *)FUN_0c689664((int)puVar19 << 2);
                      bVar37 = puRam2013d33c != (uint *)0x0;
                      puVar31 = puRam2013d33c;
                      puRam2013d33c = puVar16;
                      if (bVar37) goto LAB_0c8c0dac;
LAB_0c8c0dbe:
                      pbVar33 = (byte *)0x0;
                      puRam2013d340 = puVar19;
                      *puRam2013d33c = 0;
                      if (puVar19 != (uint *)0x1) goto LAB_0c8c0dcc;
                      puVar3 = puStack_174;
                      if (puRam2013d344 != (uint *)0x0) {
                        puVar31 = (uint *)puRam2013d344[1];
                        goto LAB_0c8c1742;
                      }
                    }
                    else {
LAB_0c8c10c8:
                      puVar31 = puRam2013d340;
                      if (puVar19 < puRam2013d340) {
                        fVar39 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                        puVar20 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                        puVar26 = puVar19;
                        if ((puRam2013d340 < (uint *)0x3) ||
                           (puVar16 = (uint *)((int)puRam2013d340 + -1),
                           ((uint)puVar16 & (uint)puRam2013d340) != 0)) {
                          puStack_174 = puVar3;
                          puVar20 = (uint *)FUN_0c14b6ec();
                          puVar3 = puStack_174;
                          if (puVar19 < puVar20) {
LAB_0c8c11fa:
                            puVar26 = puVar20;
                            if (puVar31 <= puVar20) goto LAB_0c8c0e5e;
                          }
                          else {
LAB_0c8c19ba:
                            puVar31 = puRam2013d33c;
                            if (puVar19 == (uint *)0x0) {
                              if (puRam2013d33c == (uint *)0x0) {
                                puVar16 = (uint *)0x0;
                                puRam2013d33c = puVar19;
                              }
                              else {
                                puRam2013d33c = puVar19;
                                puStack_174 = puVar3;
                                FUN_0c688864(puVar31,(int)puRam2013d340 << 2);
                                puVar16 = puRam2013d33c;
                                puVar3 = puStack_174;
                              }
                              puStack_174 = (uint *)((int)puVar36 << 2);
                              puVar31 = (uint *)0x0;
                              puRam2013d340 = puVar19;
                              goto LAB_0c8c0548;
                            }
                          }
LAB_0c8c1112:
                          cVar38 = (uint *)0x3fffffff < puVar26;
                          if ((bool)cVar38) goto LAB_0c8c2b72;
                        }
                        else {
                          if ((uint *)0x1 < puVar20) {
                            puVar16 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                            puVar20 = (uint *)(1 << ((uint)puVar16 & 0xff));
                            if (puVar19 < puVar20) goto LAB_0c8c11fa;
                            goto LAB_0c8c1112;
                          }
                          if (puVar20 <= puVar19) goto LAB_0c8c19ba;
                          puVar26 = (uint *)0x1;
                        }
                        puStack_174 = puVar3;
                        puVar31 = (uint *)FUN_0c689664((int)puVar26 * 4);
                        puVar16 = puRam2013d33c;
                        bVar37 = puRam2013d33c != (uint *)0x0;
                        puRam2013d33c = puVar31;
                        if (bVar37) {
                          FUN_0c688864(puVar16,(int)puRam2013d340 << 2);
                        }
                        pbVar33 = (byte *)0x0;
                        puRam2013d340 = puVar26;
                        *puRam2013d33c = 0;
                        puVar3 = puStack_174;
                        if (puVar26 == (uint *)0x1) {
                          if (puRam2013d344 != (uint *)0x0) {
                            puVar16 = (uint *)puRam2013d344[1];
                            goto LAB_0c8c2892;
                          }
                        }
                        else {
                          iVar7 = 4;
                          do {
                            pbVar33 = (byte *)((int)puRam2013d33c + iVar7);
                            pbVar33[0] = 0;
                            puVar31 = puRam2013d344;
                            pbVar33[1] = 0;
                            pbVar33[2] = 0;
                            pbVar33[3] = 0;
                            iVar7 = iVar7 + 4;
                          } while ((int)puVar26 * 4 != iVar7);
                          if (puRam2013d344 != (uint *)0x0) {
                            pbVar33 = (byte *)((int)puVar26 + -1);
                            puVar16 = (uint *)puRam2013d344[1];
                            if (((uint)pbVar33 & (uint)puVar26) != 0) {
                              if (puVar26 <= puVar16) {
                                puVar16 = (uint *)((int)puVar16 -
                                                  (int)puVar26 * ((uint)puVar16 / (uint)puVar26));
                              }
                              puRam2013d33c[(int)puVar16] = 0x2013d344;
                              puVar19 = (uint *)*puVar31;
joined_r0x0c8c119a:
                              if (puVar19 != (uint *)0x0) {
                                do {
                                  puVar20 = (uint *)puVar19[1];
                                  if (puVar26 <= puVar20) {
                                    puVar20 = (uint *)((int)puVar20 -
                                                      (int)puVar26 * ((uint)puVar20 / (uint)puVar26)
                                                      );
                                  }
                                  if (puVar20 != puVar16) {
                                    if (puRam2013d33c[(int)puVar20] != 0) goto code_r0x0c8c11ac;
                                    puRam2013d33c[(int)puVar20] = (uint)puVar31;
                                  }
                                  puVar4 = (uint *)*puVar19;
                                  puVar31 = puVar19;
                                  puVar19 = puVar4;
                                  puVar16 = puVar20;
                                  if (puVar4 == (uint *)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8c0e5e;
                            }
LAB_0c8c2892:
                            puVar31 = puRam2013d344;
                            puRam2013d33c[(uint)puVar16 & (uint)pbVar33] = 0x2013d344;
                            uVar30 = (uint)puVar16 & (uint)pbVar33;
                            puVar16 = (uint *)*puVar31;
                            while (puVar19 = puVar16, puVar19 != (uint *)0x0) {
                              uVar25 = puVar19[1] & (uint)pbVar33;
                              if (uVar25 != uVar30) {
                                if (puRam2013d33c[uVar25] == 0) {
                                  puRam2013d33c[uVar25] = (uint)puVar31;
                                }
                                else {
                                  *puVar31 = *puVar19;
                                  *puVar19 = *(uint *)puRam2013d33c[uVar25];
                                  *(uint **)puRam2013d33c[uVar25] = puVar19;
                                  puVar19 = puVar31;
                                  uVar25 = uVar30;
                                }
                              }
                              uVar30 = uVar25;
                              puVar31 = puVar19;
                              puVar16 = (uint *)*puVar19;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8c0e5e:
                  puVar31 = puRam2013d340;
                  puVar16 = puRam2013d33c;
                  if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
                    puVar36 = (uint *)((uint)puVar36 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
                    puStack_174 = (uint *)((int)puVar36 << 2);
                    goto LAB_0c8c0548;
                  }
                  if (puVar36 < puRam2013d340) goto LAB_0c8c1086;
                  iVar7 = (int)puVar36 - (int)puRam2013d340 * ((uint)puVar36 / (uint)puRam2013d340);
                  puStack_174 = (uint *)(iVar7 * 4);
                  puVar19 = (uint *)puRam2013d33c[iVar7];
                  if (puVar19 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
                  *puVar21 = (uint)puRam2013d344;
                  pbVar33 = (byte *)((int)puVar16 + (int)puStack_174);
                  puRam2013d344 = puVar21;
                  pbVar33[0] = 0x44;
                  pbVar33[1] = 0xd3;
                  pbVar33[2] = 0x13;
                  pbVar33[3] = 0x20;
                  if (*puVar21 != 0) {
                    puVar16 = *(uint **)(*puVar21 + 4);
                    if (((uint)puVar31 & (uint)((int)puVar31 + -1)) == 0) {
                      puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar31 + -1));
                    }
                    else if (puVar31 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar31 * ((uint)puVar16 / (uint)puVar31));
                    }
                    puRam2013d33c[(int)puVar16] = (uint)puVar21;
                  }
                }
                uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
                puVar3 = puVar3 + 5;
                puStack_178 = puStack_178 + 5;
              } while (puStack_178 != &uStack_d0);
              puStack_180 = &uStack_d0;
            }
            else {
              do {
                puRam2013d33c[(int)puVar21] = 0;
                puVar16 = puRam2013d344;
                puVar21 = (uint *)((int)puVar21 + 1);
              } while (puVar31 != puVar21);
              puRam2013d344 = (uint *)0x0;
              uRam2013d348 = 0;
              if (puVar16 == (uint *)0x0) goto LAB_0c8c03d6;
              do {
                puVar21 = puVar16 + 2;
                FUN_0c15daf8(puVar21,puStack_174);
                puVar3 = puStack_174;
                puVar16[5] = puStack_174[3];
                *(byte *)(puVar16 + 6) = (byte)puStack_174[4];
                puVar31 = (uint *)*puVar16;
                if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
                  uVar30 = puVar16[3];
                  puVar19 = (uint *)puVar16[4];
                }
                else {
                  uVar30 = (uint)(byte)((byte)*puVar21 >> 1);
                  puVar19 = (uint *)((int)puVar16 + 9);
                }
                uVar25 = uVar30;
                if (3 < uVar30) {
                  puVar26 = (uint *)((uVar30 - 4 & 0xfffffffc) + 4 + (int)puVar19);
                  uVar24 = uVar30;
                  do {
                    puVar36 = puVar19 + 1;
                    uVar24 = uVar24 * 0x5bd1e995 ^
                             (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
                    puVar19 = puVar36;
                  } while (puVar36 != puVar26);
                  uVar25 = uVar30 & 3;
                  uVar30 = uVar24;
                  puVar19 = puVar26;
                }
                if (uVar25 == 2) {
LAB_0c8c1ef0:
                  uVar30 = uVar30 ^ (uint)*(byte *)((int)puVar19 + 1) << 8;
LAB_0c8c00d6:
                  uVar30 = ((byte)*puVar19 ^ uVar30) * 0x5bd1e995;
                }
                else {
                  if (uVar25 == 3) {
                    uVar30 = uVar30 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10;
                    goto LAB_0c8c1ef0;
                  }
                  if (uVar25 == 1) goto LAB_0c8c00d6;
                }
                uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
                puVar20 = (uint *)(uVar30 ^ uVar30 >> 0xf);
                puVar16[1] = (uint)puVar20;
                puVar26 = puRam2013d340;
                if (puRam2013d340 == (uint *)0x0) {
                  fVar39 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
                  puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                  if (puVar36 < (uint *)0x2) {
                    puStack_178 = puStack_174;
                    puStack_174 = puVar16;
                    puVar16 = (uint *)FUN_0c689664(8);
                    if (puRam2013d33c != (uint *)0x0) {
                      puVar36 = (uint *)0x2;
                      puVar19 = puRam2013d33c;
                      puRam2013d33c = puVar16;
LAB_0c8c1c8a:
                      FUN_0c688864(puVar19,(int)puRam2013d340 << 2);
                      goto LAB_0c8c1ca0;
                    }
                    puVar36 = (uint *)0x2;
                    puRam2013d33c = puVar16;
                    *puVar16 = 0;
                    puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
                    iVar7 = 4;
                    do {
                      pbVar33 = (byte *)((int)puRam2013d33c + iVar7);
                      pbVar33[0] = 0;
                      puVar19 = puRam2013d344;
                      pbVar33[1] = 0;
                      pbVar33[2] = 0;
                      pbVar33[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar36 * 4 - iVar7 != 0);
                    puVar16 = puStack_174;
                    puVar3 = puStack_178;
                    puVar26 = puRam2013d340;
                    if (puRam2013d344 != (uint *)0x0) {
                      pbVar33 = (byte *)((int)puVar36 + -1);
                      puVar21 = (uint *)puRam2013d344[1];
                      if (((uint)pbVar33 & (uint)puVar36) != 0) {
                        if (puVar36 <= puVar21) {
                          puVar21 = (uint *)((int)puVar21 -
                                            (int)puVar36 * ((uint)puVar21 / (uint)puVar36));
                        }
                        puRam2013d33c[(int)puVar21] = 0x2013d344;
                        puVar20 = (uint *)*puVar19;
joined_r0x0c8c1cee:
                        puVar26 = puRam2013d340;
                        if (puVar20 != (uint *)0x0) {
                          do {
                            puVar4 = (uint *)puVar20[1];
                            if (puVar36 <= puVar4) {
                              puVar4 = (uint *)((int)puVar4 -
                                               (int)puVar36 * ((uint)puVar4 / (uint)puVar36));
                            }
                            if (puVar4 != puVar21) {
                              if (puRam2013d33c[(int)puVar4] != 0) goto code_r0x0c8c1d00;
                              puRam2013d33c[(int)puVar4] = (uint)puVar19;
                            }
                            puVar27 = (uint *)*puVar20;
                            puVar19 = puVar20;
                            puVar20 = puVar27;
                            puVar26 = puRam2013d340;
                            puVar21 = puVar4;
                            if (puVar27 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c1d40;
                      }
LAB_0c8c23d6:
                      puVar19 = puRam2013d344;
                      puRam2013d33c[(uint)pbVar33 & (uint)puVar21] = 0x2013d344;
                      uVar30 = (uint)pbVar33 & (uint)puVar21;
                      puVar16 = (uint *)*puVar19;
                      while (puVar21 = puVar16, puVar16 = puStack_174, puVar3 = puStack_178,
                            puVar26 = puRam2013d340, puVar21 != (uint *)0x0) {
                        uVar25 = puVar21[1] & (uint)pbVar33;
                        if (uVar25 != uVar30) {
                          if (puRam2013d33c[uVar25] == 0) {
                            puRam2013d33c[uVar25] = (uint)puVar19;
                          }
                          else {
                            *puVar19 = *puVar21;
                            *puVar21 = *(uint *)puRam2013d33c[uVar25];
                            *(uint **)puRam2013d33c[uVar25] = puVar21;
                            puVar21 = puVar19;
                            uVar25 = uVar30;
                          }
                        }
                        uVar30 = uVar25;
                        puVar19 = puVar21;
                        puVar16 = (uint *)*puVar21;
                      }
                    }
                  }
                  else {
                    if (puVar36 == (uint *)0x0) {
                      puVar36 = (uint *)0x1;
                    }
                    if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
                    cVar38 = (uint *)0x3fffffff < puVar36;
                    puStack_178 = puVar3;
                    puStack_174 = puVar16;
                    if ((bool)cVar38) goto LAB_0c8c2b72;
                    puVar16 = (uint *)FUN_0c689664((int)puVar36 << 2);
                    bVar37 = puRam2013d33c != (uint *)0x0;
                    puVar19 = puRam2013d33c;
                    puRam2013d33c = puVar16;
                    if (bVar37) goto LAB_0c8c1c8a;
LAB_0c8c1ca0:
                    pbVar33 = (byte *)0x0;
                    puRam2013d340 = puVar36;
                    *puRam2013d33c = 0;
                    if (puVar36 != (uint *)0x1) goto LAB_0c8c1cae;
                    puVar16 = puStack_174;
                    puVar3 = puStack_178;
                    puVar26 = puRam2013d340;
                    if (puRam2013d344 != (uint *)0x0) {
                      puVar21 = (uint *)puRam2013d344[1];
                      goto LAB_0c8c23d6;
                    }
                  }
LAB_0c8c1d40:
                  puVar19 = (uint *)((int)puVar26 + -1);
                  puVar36 = (uint *)((uint)puVar26 & (uint)puVar19);
                  puVar20 = (uint *)puVar16[1];
                  if (puVar36 != (uint *)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
                  puVar20 = (uint *)((uint)puVar20 & (uint)puVar19);
                  puVar21 = puRam2013d33c;
LAB_0c8c1d5e:
                  puVar36 = (uint *)0x0;
                  puVar21 = (uint *)puVar21[(int)puVar20];
                  if (puVar21 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
                  *puVar16 = (uint)puRam2013d344;
                  puRam2013d344 = puVar16;
                  puRam2013d33c[(int)puVar20] = 0x2013d344;
                  if (*puVar16 != 0) {
                    puVar21 = *(uint **)(*puVar16 + 4);
                    if (puVar36 == (uint *)0x0) {
                      puVar21 = (uint *)((uint)puVar21 & (uint)puVar19);
                    }
                    else if (puVar26 <= puVar21) {
                      puVar21 = (uint *)((int)puVar21 -
                                        (int)puVar26 * ((uint)puVar21 / (uint)puVar26));
                    }
                    puRam2013d33c[(int)puVar21] = (uint)puVar16;
                  }
                }
                else {
                  puStack_178 = (uint *)((int)puRam2013d340 + -1);
                  puVar36 = (uint *)((uint)puRam2013d340 & (uint)puStack_178);
                  if (puVar36 != (uint *)0x0) {
                    puStack_174 = puVar20;
                    if (puVar20 < puRam2013d340) goto LAB_0c8c0108;
                    puStack_174 = (uint *)((int)puVar20 -
                                          (int)puRam2013d340 * ((uint)puVar20 / (uint)puRam2013d340)
                                          );
                    puVar9 = (undefined4 *)puRam2013d33c[(int)puStack_174];
                    if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
                    fVar40 = (float)(uRam2013d348 + 1);
                    fVar39 = (float)puRam2013d340 * fRam2013d34c;
                    if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
                    goto LAB_0c8c01ce;
LAB_0c8c207c:
                    puVar21 = (uint *)((int)puVar26 * 2);
                    if (puVar26 < (uint *)0x3) {
                      fVar39 = (float)FPRoundInt(fVar40 / fRam2013d34c,0x20,1,0);
                      puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                      if (puVar36 < (uint *)((int)puVar21 + 1)) {
                        puVar36 = (uint *)((int)puVar21 + 1);
                      }
                      if (((uint)((int)puVar36 + -1) & (uint)puVar36) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                      puStack_178 = puVar3;
                      puStack_174 = puVar16;
                      puVar36 = (uint *)FUN_0c14b6ec(puVar36);
                      puVar16 = puStack_174;
                      puVar3 = puStack_178;
                      puVar26 = puRam2013d340;
LAB_0c8c20b2:
                      if (puVar26 < puVar36) goto LAB_0c8c1c68;
                      if (puVar36 < puVar26) goto LAB_0c8c20bc;
                      goto LAB_0c8c1d40;
                    }
                    fVar39 = (float)FPRoundInt(fVar40 / fRam2013d34c,0x20,1,0);
                    puVar20 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                    if (puVar36 != (uint *)0x0) {
                      puVar21 = (uint *)((int)puVar21 + 1);
                    }
                    puVar36 = puVar21;
                    if (puVar21 < puVar20) {
                      puVar36 = puVar20;
                    }
                    if (puVar36 != (uint *)0x1) {
                      if (((uint)((int)puVar36 + -1) & (uint)puVar36) != 0) goto LAB_0c8c2256;
                      goto LAB_0c8c20b2;
                    }
                    puVar36 = (uint *)0x2;
LAB_0c8c20bc:
                    fVar39 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                    puVar21 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                    puVar19 = puVar36;
                    if (((uint *)0x2 < puVar26) &&
                       (((uint)((int)puVar26 + -1) & (uint)puVar26) == 0)) {
                      if ((uint *)0x1 < puVar21) {
                        puVar21 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar21 + -1)) & 0xff
                                                ));
                        if (puVar36 < puVar21) goto LAB_0c8c22de;
                        goto LAB_0c8c2102;
                      }
                      if (puVar21 <= puVar36) goto LAB_0c8c253a;
                      puVar19 = (uint *)0x1;
LAB_0c8c210a:
                      puStack_178 = puVar3;
                      puStack_174 = puVar16;
                      puVar21 = (uint *)FUN_0c689664((int)puVar19 * 4);
                      puVar16 = puRam2013d33c;
                      bVar37 = puRam2013d33c != (uint *)0x0;
                      puRam2013d33c = puVar21;
                      if (bVar37) {
                        FUN_0c688864(puVar16,(int)puRam2013d340 << 2);
                      }
                      pbVar33 = (byte *)0x0;
                      puRam2013d340 = puVar19;
                      *puRam2013d33c = 0;
                      puVar16 = puStack_174;
                      puVar3 = puStack_178;
                      if (puVar19 == (uint *)0x1) {
                        puVar26 = puRam2013d340;
                        if (puRam2013d344 != (uint *)0x0) {
                          puVar36 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
                          puVar19 = puRam2013d344;
                          puRam2013d33c[(uint)puVar36 & (uint)pbVar33] = 0x2013d344;
                          uVar30 = (uint)puVar36 & (uint)pbVar33;
                          puVar21 = (uint *)*puVar19;
                          while (puVar36 = puVar21, puVar26 = puRam2013d340, puVar36 != (uint *)0x0)
                          {
                            uVar25 = puVar36[1] & (uint)pbVar33;
                            if (uVar25 != uVar30) {
                              if (puRam2013d33c[uVar25] == 0) {
                                puRam2013d33c[uVar25] = (uint)puVar19;
                              }
                              else {
                                *puVar19 = *puVar36;
                                *puVar36 = *(uint *)puRam2013d33c[uVar25];
                                *(uint **)puRam2013d33c[uVar25] = puVar36;
                                puVar36 = puVar19;
                                uVar25 = uVar30;
                              }
                            }
                            uVar30 = uVar25;
                            puVar19 = puVar36;
                            puVar21 = (uint *)*puVar36;
                          }
                        }
                      }
                      else {
                        iVar7 = 4;
                        do {
                          pbVar33 = (byte *)((int)puRam2013d33c + iVar7);
                          pbVar33[0] = 0;
                          puVar21 = puRam2013d344;
                          pbVar33[1] = 0;
                          pbVar33[2] = 0;
                          pbVar33[3] = 0;
                          iVar7 = iVar7 + 4;
                        } while ((int)puVar19 * 4 - iVar7 != 0);
                        puVar26 = puRam2013d340;
                        if (puRam2013d344 != (uint *)0x0) {
                          pbVar33 = (byte *)((int)puVar19 + -1);
                          puVar36 = (uint *)puRam2013d344[1];
                          if (((uint)pbVar33 & (uint)puVar19) == 0) goto LAB_0c8c2ae0;
                          if (puVar19 <= puVar36) {
                            puVar36 = (uint *)((int)puVar36 -
                                              (int)puVar19 * ((uint)puVar36 / (uint)puVar19));
                          }
                          puRam2013d33c[(int)puVar36] = 0x2013d344;
                          puVar26 = (uint *)*puVar21;
                          while (puVar20 = puVar26, puVar26 = puRam2013d340, puVar20 != (uint *)0x0)
                          {
                            puVar4 = (uint *)puVar20[1];
                            if (puVar19 <= puVar4) {
                              puVar4 = (uint *)((int)puVar4 -
                                               (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                            }
                            if (puVar4 != puVar36) {
                              if (puRam2013d33c[(int)puVar4] == 0) {
                                puRam2013d33c[(int)puVar4] = (uint)puVar21;
                              }
                              else {
                                *puVar21 = *puVar20;
                                *puVar20 = *(uint *)puRam2013d33c[(int)puVar4];
                                *(uint **)puRam2013d33c[(int)puVar4] = puVar20;
                                puVar20 = puVar21;
                                puVar4 = puVar36;
                              }
                            }
                            puVar36 = puVar4;
                            puVar21 = puVar20;
                            puVar26 = (uint *)*puVar20;
                          }
                        }
                      }
                      goto LAB_0c8c1d40;
                    }
                    puStack_178 = puVar3;
                    puStack_174 = puVar16;
                    puVar21 = (uint *)FUN_0c14b6ec(puVar21);
                    puVar16 = puStack_174;
                    puVar3 = puStack_178;
                    if (puVar36 < puVar21) {
LAB_0c8c22de:
                      bVar37 = puVar26 <= puVar21;
                      puVar19 = puVar21;
                      puVar26 = puRam2013d340;
                      if (bVar37) goto LAB_0c8c1d40;
LAB_0c8c2102:
                      cVar38 = (uint *)0x3fffffff < puVar19;
                      if ((bool)cVar38) goto LAB_0c8c2b72;
                      goto LAB_0c8c210a;
                    }
LAB_0c8c253a:
                    puVar21 = puRam2013d33c;
                    if (puVar36 != (uint *)0x0) goto LAB_0c8c2102;
                    if (puRam2013d33c == (uint *)0x0) {
                      puVar21 = (uint *)0x0;
                      puRam2013d33c = puVar36;
                    }
                    else {
                      puRam2013d33c = puVar36;
                      puStack_178 = puVar3;
                      puStack_174 = puVar16;
                      FUN_0c688864(puVar21,(int)puRam2013d340 << 2);
                      puVar21 = puRam2013d33c;
                      puVar16 = puStack_174;
                      puVar3 = puStack_178;
                    }
                    puVar19 = (uint *)0xffffffff;
                    puVar20 = (uint *)puVar16[1];
                    puVar26 = (uint *)0x0;
                    puRam2013d340 = puVar36;
                    goto LAB_0c8c1d5e;
                  }
                  puStack_174 = (uint *)((uint)puStack_178 & (uint)puVar20);
LAB_0c8c0108:
                  puVar9 = (undefined4 *)puRam2013d33c[(int)puStack_174];
                  if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
                  puVar4 = puStack_174;
                  puVar19 = (uint *)*puVar9;
                  if (puVar19 == (uint *)0x0) goto LAB_0c8c2052;
                  puStack_184 = puVar16;
                  puStack_180 = puVar3;
                  puStack_17c = puVar31;
                  puStack_174 = puVar36;
                  do {
                    puVar31 = (uint *)puVar19[1];
                    if (puVar20 != puVar31) {
                      if (puStack_174 == (uint *)0x0) {
                        do {
                          if ((puVar4 != (uint *)((uint)puVar31 & (uint)puStack_178)) ||
                             (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0))
                          goto LAB_0c8c018c;
                          puVar31 = (uint *)puVar19[1];
                        } while (puVar20 != puVar31);
                      }
                      else {
                        do {
                          if (puVar26 <= puVar31) {
                            puVar31 = (uint *)((int)puVar31 -
                                              (int)puVar26 * ((uint)puVar31 / (uint)puVar26));
                          }
                          if ((puVar4 != puVar31) ||
                             (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0))
                          goto LAB_0c8c018c;
                          puVar31 = (uint *)puVar19[1];
                        } while (puVar20 != puVar31);
                      }
                    }
                    bVar1 = (byte)puVar19[2];
                    if ((bVar1 & 1) == 0) {
                      uVar30 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) goto LAB_0c8c1bba;
                      if (uVar30 != (byte)((byte)*puVar21 >> 1)) goto LAB_0c8c0186;
                      pbVar33 = (byte *)((int)puVar16 + 9);
LAB_0c8c1bf0:
                      puVar31 = puStack_17c;
                      puVar36 = puStack_174;
                      puVar3 = puStack_180;
                      if (uVar30 == 0) goto joined_r0x0c8c1c1c;
                      pbVar33 = pbVar33 + -1;
                      puVar27 = puVar19 + 2;
                      while( true ) {
                        puVar27 = (uint *)((int)puVar27 + 1);
                        pbVar33 = pbVar33 + 1;
                        if (*(byte *)puVar27 != *pbVar33) break;
                        if ((byte *)((int)puVar19 + (uVar30 - (int)puVar27) + 8) == (byte *)0x0)
                        goto joined_r0x0c8c1c1c;
                      }
                    }
                    else {
                      uVar30 = puVar19[3];
                      if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
LAB_0c8c1bba:
                        if (puVar16[3] == uVar30) {
                          pbVar33 = (byte *)puVar16[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                          uVar30 = puVar19[4];
                          goto LAB_0c8c017c;
                        }
                      }
                      else if (uVar30 == (byte)((byte)*puVar21 >> 1)) {
                        uVar30 = puVar19[4];
                        pbVar33 = (byte *)((int)puVar16 + 9);
LAB_0c8c017c:
                        iVar7 = FUN_0c130b48(uVar30,pbVar33);
                        puVar31 = puStack_17c;
                        puVar36 = puStack_174;
                        puVar3 = puStack_180;
                        if (iVar7 == 0) goto joined_r0x0c8c1c1c;
                      }
                    }
LAB_0c8c0186:
                    puVar19 = (uint *)*puVar19;
                  } while (puVar19 != (uint *)0x0);
LAB_0c8c018c:
                  fVar40 = (float)(uRam2013d348 + 1);
                  fVar39 = (float)puVar26 * fRam2013d34c;
                  puVar16 = puStack_184;
                  puVar3 = puStack_180;
                  puVar31 = puStack_17c;
                  puVar36 = puStack_174;
                  if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
                  goto LAB_0c8c207c;
                  puVar36 = (uint *)((uint)puVar26 & (uint)puStack_178);
LAB_0c8c01ce:
                  puVar19 = puStack_178;
                  if (puVar36 == (uint *)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
                  if (puVar26 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar26 * ((uint)puVar20 / (uint)puVar26)
                                      );
                  }
                  puVar21 = (uint *)puRam2013d33c[(int)puVar20];
                  if (puVar21 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
                  *puVar16 = *puVar21;
                  *puVar21 = (uint)puVar16;
                }
                uRam2013d348 = uRam2013d348 + 1;
                puVar36 = puStack_174;
joined_r0x0c8c1c1c:
                puVar16 = puVar31;
                puStack_174 = puVar3 + 5;
                if (puVar16 == (uint *)0x0) {
                  bVar37 = puStack_174 == &uStack_d0;
                  puStack_180 = &uStack_d0;
                  puStack_178 = puStack_174;
                  puVar19 = puStack_174;
                  puStack_174 = puVar36;
                  if (bVar37) goto LAB_0c8c057c;
                  goto LAB_0c8c03d6;
                }
              } while (puStack_174 != &uStack_d0);
              bVar1 = (byte)puVar16[2];
              puStack_180 = &uStack_d0;
              puVar31 = (uint *)*puVar16;
              puStack_174 = puVar36;
              while (puVar19 = puVar31, -1 < (int)((uint)bVar1 << 0x1f)) {
                FUN_0c688864(puVar16,0x1c);
                if (puVar19 == (uint *)0x0) goto LAB_0c8c057c;
LAB_0c8c0230:
                puVar31 = (uint *)*puVar19;
                puVar16 = puVar19;
                bVar1 = (byte)puVar19[2];
              }
              FUN_0c688864(puVar16[4],puVar16[2] & 0xfffffffe);
              FUN_0c688864(puVar16,0x1c);
              if (puVar19 != (uint *)0x0) goto LAB_0c8c0230;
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
            puVar16 = puRam2013d32c;
            puVar31 = (uint *)0x0;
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
              puVar31 = puRam2013d32c;
              uVar30 = 8;
              puVar16 = (uint *)(auStack_134 + 1);
              do {
                puVar19 = puVar16 + 1;
                uVar30 = uVar30 * 0x5bd1e995 ^
                         (*puVar16 * 0x5bd1e995 ^ *puVar16 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
                puVar16 = puVar19;
              } while (puVar19 != (uint *)(auStack_12c + 1));
              uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
              puVar36 = (uint *)(uVar30 ^ uVar30 >> 0xf);
              puVar16 = puStack_17c;
              if (puRam2013d32c == (uint *)0x0) {
                puStack_174 = puRam2013d32c;
              }
              else {
                pbVar33 = (byte *)((int)puRam2013d32c + -1);
                puStack_178 = (uint *)((uint)puRam2013d32c & (uint)pbVar33);
                if (puStack_178 == (uint *)0x0) {
                  puVar19 = (uint *)((uint)puVar36 & (uint)pbVar33);
                }
                else {
                  puVar19 = puVar36;
                  if (puRam2013d32c <= puVar36) {
                    puVar19 = (uint *)((int)puVar36 -
                                      (int)puRam2013d32c * ((uint)puVar36 / (uint)puRam2013d32c));
                  }
                }
                puStack_174 = (uint *)((int)puVar19 << 2);
                if ((int *)puRam2013d328[(int)puVar19] != (int *)0x0) {
                  puStack_17c = (uint *)(auStack_134 + 1);
                  for (piVar2 = *(int **)puRam2013d328[(int)puVar19]; piVar2 != (int *)0x0;
                      piVar2 = (int *)*piVar2) {
                    puVar21 = (uint *)piVar2[1];
                    if (puVar36 == puVar21) {
LAB_0c8c09c0:
                      uVar30 = (uint)*(byte *)(piVar2 + 2);
                      pbVar12 = (byte *)(piVar2 + 2);
                      if ((int)(uVar30 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                      if (uVar30 >> 1 == 8) {
                        pbVar11 = (byte *)((int)puStack_17c + -1);
                        pbVar23 = pbVar12;
                        while( true ) {
                          pbVar23 = pbVar23 + 1;
                          pbVar11 = pbVar11 + 1;
                          if (*pbVar23 != *pbVar11) break;
                          puVar16 = (uint *)(pbVar12 + -(int)pbVar23);
                          if ((byte *)((int)puVar16 + (uVar30 >> 1)) == (byte *)0x0)
                          goto LAB_0c8c0a6c;
                        }
                      }
                    }
                    else {
                      puVar16 = puStack_17c;
                      if (puStack_178 != (uint *)0x0) {
                        do {
                          if (puVar31 <= puVar21) {
                            puVar21 = (uint *)((int)puVar21 -
                                              (int)puVar31 * ((uint)puVar21 / (uint)puVar31));
                          }
                          if ((puVar19 != puVar21) ||
                             (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c8c09ea;
                          puVar21 = (uint *)piVar2[1];
                        } while (puVar36 != puVar21);
                        goto LAB_0c8c09c0;
                      }
                      do {
                        if ((puVar19 != (uint *)((uint)pbVar33 & (uint)puVar21)) ||
                           (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c8c09ea;
                        puVar21 = (uint *)piVar2[1];
                      } while (puVar36 != puVar21);
                      uVar30 = (uint)*(byte *)(piVar2 + 2);
                      pbVar12 = (byte *)(piVar2 + 2);
                      if (-1 < (int)(uVar30 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                      if ((*(int *)(pbVar12 + 4) == 8) &&
                         (puVar16 = (uint *)0x0,
                         iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),puStack_17c), iVar7 == 0)
                         ) goto LAB_0c8c0a6c;
                    }
                    puVar16 = puStack_17c;
                  }
                }
              }
LAB_0c8c09ea:
              puStack_17c = puVar16;
              puVar19 = (uint *)FUN_0c689664(0x1c);
              uVar30 = uStack_130;
              if (puVar19 + 2 != (uint *)0x0) {
                puVar16 = (uint *)((int)((uint)auStack_134 & 0xff) << 0x1f);
                if ((int)puVar16 < 0) {
                  if (uStack_130 < 0xb) {
                    *(byte *)(puVar19 + 2) = (byte)(uStack_130 << 1);
                    pbVar33 = (byte *)((int)puVar19 + 9);
                    auVar13 = auStack_12c;
                  }
                  else {
                    cVar38 = 0xffffffee < uStack_130;
                    puStack_178 = (uint *)auStack_12c;
                    puVar3 = (uint *)((uint)auStack_134 & 0xff);
                    if (0xffffffef < uStack_130) goto LAB_0c8c2b72;
                    uVar25 = uStack_130 + 0x10 & 0xfffffff0;
                    pbVar33 = (byte *)FUN_0c689664(uVar25);
                    puVar19[4] = (uint)pbVar33;
                    puVar19[2] = uVar25 | 1;
                    puVar19[3] = uVar30;
                    auVar13 = (undefined1  [4])puStack_178;
                  }
                  func_0x0c4c7d80(pbVar33,auVar13,uVar30 + 1);
                }
                else {
                  puVar19[2] = (uint)auStack_134;
                  puVar19[3] = uStack_130;
                  puVar19[4] = (uint)auStack_12c;
                }
                puVar19[5] = (uint)puStack_128;
                puVar19[6] = uStack_124;
              }
              fVar39 = fRam2013d338;
              fVar41 = (float)(uRam2013d334 + 1);
              fVar40 = (float)puVar31 * fRam2013d338;
              puVar16 = (uint *)0x0;
              puVar19[1] = (uint)puVar36;
              *puVar19 = 0;
              if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
                puVar21 = puRam2013d328;
                if (puVar31 == (uint *)0x0) {
                  puVar21 = (uint *)0x1;
                  goto LAB_0c8c0c04;
                }
LAB_0c8c0a58:
                puVar9 = *(undefined4 **)((int)puVar21 + (int)puStack_174);
                if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
                puVar16 = (uint *)*puVar9;
                *puVar19 = (uint)puVar16;
                *puVar9 = puVar19;
              }
              else {
                puVar21 = (uint *)((int)puVar31 * 2);
                if (puVar31 < (uint *)0x3) {
                  puVar21 = (uint *)((int)puVar21 + 1);
                }
                else if (((uint)((int)puVar31 + -1) & (uint)puVar31) != 0) {
                  puVar21 = (uint *)((int)puVar21 + 1);
                }
LAB_0c8c0c04:
                fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
                puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar26 < puVar21) {
                  puVar26 = puVar21;
                }
                if (puVar26 == (uint *)0x1) {
                  if ((uint *)0x1 < puRam2013d32c) {
                    puVar26 = (uint *)0x2;
                    puVar3 = (uint *)0x1;
                    goto LAB_0c8c1210;
                  }
                  puVar16 = (uint *)FUN_0c689664(8);
                  if (puRam2013d328 != (uint *)0x0) {
                    puVar26 = (uint *)0x2;
                    puVar31 = puRam2013d328;
                    puRam2013d328 = puVar16;
LAB_0c8c0c4e:
                    FUN_0c688864(puVar31,(int)puRam2013d32c << 2);
                    goto LAB_0c8c0c58;
                  }
                  puRam2013d328 = puVar16;
                  *puVar16 = 0;
                  puVar26 = (uint *)0x2;
                  puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
                  iVar7 = 4;
                  do {
                    pbVar33 = (byte *)((int)puRam2013d328 + iVar7);
                    pbVar33[0] = 0;
                    puVar16 = puRam2013d330;
                    pbVar33[1] = 0;
                    pbVar33[2] = 0;
                    pbVar33[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar26 * 4 != iVar7);
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar33 = (byte *)((int)puVar26 + -1);
                    puVar31 = (uint *)puRam2013d330[1];
                    if (((uint)pbVar33 & (uint)puVar26) == 0) goto LAB_0c8c17aa;
                    if (puVar26 <= puVar31) {
                      puVar31 = (uint *)((int)puVar31 -
                                        (int)puVar26 * ((uint)puVar31 / (uint)puVar26));
                    }
                    puRam2013d328[(int)puVar31] = 0x2013d330;
                    puVar21 = (uint *)*puVar16;
                    while (puVar3 = puVar21, puVar3 != (uint *)0x0) {
                      while( true ) {
                        puVar20 = (uint *)puVar3[1];
                        if (puVar26 <= puVar20) {
                          puVar20 = (uint *)((int)puVar20 -
                                            (int)puVar26 * ((uint)puVar20 / (uint)puVar26));
                        }
                        if (puVar20 == puVar31) goto LAB_0c8c0cf2;
                        if (puRam2013d328[(int)puVar20] == 0) break;
                        *puVar16 = *puVar3;
                        *puVar3 = *(uint *)puRam2013d328[(int)puVar20];
                        *(uint **)puRam2013d328[(int)puVar20] = puVar3;
                        puVar3 = (uint *)*puVar16;
                        if (puVar3 == (uint *)0x0) goto LAB_0c8c0cfe;
                      }
                      puRam2013d328[(int)puVar20] = (uint)puVar16;
LAB_0c8c0cf2:
                      puVar31 = puVar20;
                      puVar16 = puVar3;
                      puVar21 = (uint *)*puVar3;
                    }
                  }
                }
                else {
                  puVar3 = (uint *)((int)puVar26 + -1);
                  if (((uint)puVar3 & (uint)puVar26) != 0) {
                    puVar26 = (uint *)FUN_0c14b6ec(puVar26);
                  }
                  if (puRam2013d32c < puVar26) {
                    cVar38 = (uint *)0x3fffffff < puVar26;
                    if ((bool)cVar38) goto LAB_0c8c2b72;
                    puVar16 = (uint *)FUN_0c689664((int)puVar26 << 2);
                    bVar37 = puRam2013d328 != (uint *)0x0;
                    puVar31 = puRam2013d328;
                    puRam2013d328 = puVar16;
                    if (bVar37) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
                    puRam2013d32c = puVar26;
                    *puRam2013d328 = 0;
                    if (puVar26 != (uint *)0x1) goto LAB_0c8c0c68;
                    if (puRam2013d330 != (uint *)0x0) {
                      pbVar33 = (byte *)0x0;
                      puVar31 = (uint *)puRam2013d330[1];
LAB_0c8c17aa:
                      puVar16 = puRam2013d330;
                      puRam2013d328[(uint)puVar31 & (uint)pbVar33] = 0x2013d330;
                      uVar30 = (uint)puVar31 & (uint)pbVar33;
                      puVar31 = (uint *)*puVar16;
                      while (puVar21 = puVar31, puVar21 != (uint *)0x0) {
                        while (uVar25 = (uint)pbVar33 & puVar21[1], uVar25 != uVar30) {
                          if (puRam2013d328[uVar25] == 0) {
                            puRam2013d328[uVar25] = (uint)puVar16;
                            break;
                          }
                          *puVar16 = *puVar21;
                          *puVar21 = *(uint *)puRam2013d328[uVar25];
                          *(uint **)puRam2013d328[uVar25] = puVar21;
                          puVar21 = (uint *)*puVar16;
                          if (puVar21 == (uint *)0x0) goto LAB_0c8c0cfe;
                        }
                        uVar30 = uVar25;
                        puVar16 = puVar21;
                        puVar31 = (uint *)*puVar21;
                      }
                    }
                  }
                  else {
LAB_0c8c1210:
                    puVar31 = puRam2013d32c;
                    if (puVar26 < puRam2013d32c) {
                      fVar39 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                      puVar21 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                      if ((puRam2013d32c < (uint *)0x3) ||
                         (puVar3 = (uint *)((int)puRam2013d32c + -1),
                         ((uint)puVar3 & (uint)puRam2013d32c) != 0)) {
                        puVar21 = (uint *)FUN_0c14b6ec();
                        if (puVar26 < puVar21) {
LAB_0c8c133e:
                          puVar26 = puVar21;
                          if (puVar31 <= puVar21) goto LAB_0c8c0cfe;
                        }
                        else {
LAB_0c8c19ee:
                          puVar31 = puRam2013d328;
                          if (puVar26 == (uint *)0x0) {
                            if (puRam2013d328 == (uint *)0x0) {
                              puVar21 = (uint *)0x0;
                              puRam2013d328 = puVar26;
                            }
                            else {
                              puRam2013d328 = puVar26;
                              FUN_0c688864(puVar31,(int)puRam2013d32c << 2);
                              puVar21 = puRam2013d328;
                            }
                            puStack_174 = (uint *)((int)puVar36 << 2);
                            puVar31 = (uint *)0x0;
                            puRam2013d32c = puVar26;
                            goto LAB_0c8c0a58;
                          }
                        }
LAB_0c8c1260:
                        cVar38 = (uint *)0x3fffffff < puVar26;
                        if ((bool)cVar38) goto LAB_0c8c2b72;
                      }
                      else {
                        if ((uint *)0x1 < puVar21) {
                          puVar3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
                          puVar21 = (uint *)(1 << ((uint)puVar3 & 0xff));
                          if (puVar26 < puVar21) goto LAB_0c8c133e;
                          goto LAB_0c8c1260;
                        }
                        if (puVar21 <= puVar26) goto LAB_0c8c19ee;
                        puVar26 = (uint *)0x1;
                      }
                      puVar31 = (uint *)FUN_0c689664((int)puVar26 * 4);
                      puVar16 = puRam2013d328;
                      bVar37 = puRam2013d328 != (uint *)0x0;
                      puRam2013d328 = puVar31;
                      if (bVar37) {
                        FUN_0c688864(puVar16,(int)puRam2013d32c << 2);
                      }
                      puRam2013d32c = puVar26;
                      *puRam2013d328 = 0;
                      if (puVar26 == (uint *)0x1) {
                        if (puRam2013d330 != (uint *)0x0) {
                          pbVar33 = (byte *)0x0;
                          puVar16 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                          puVar31 = puRam2013d330;
                          puRam2013d328[(uint)puVar16 & (uint)pbVar33] = 0x2013d330;
                          uVar30 = (uint)puVar16 & (uint)pbVar33;
                          puVar16 = (uint *)*puVar31;
                          while (puVar21 = puVar16, puVar21 != (uint *)0x0) {
                            uVar25 = (uint)pbVar33 & puVar21[1];
                            if (uVar25 != uVar30) {
                              if (puRam2013d328[uVar25] == 0) {
                                puRam2013d328[uVar25] = (uint)puVar31;
                              }
                              else {
                                *puVar31 = *puVar21;
                                *puVar21 = *(uint *)puRam2013d328[uVar25];
                                *(uint **)puRam2013d328[uVar25] = puVar21;
                                uVar25 = uVar30;
                                puVar21 = puVar31;
                              }
                            }
                            uVar30 = uVar25;
                            puVar31 = puVar21;
                            puVar16 = (uint *)*puVar21;
                          }
                        }
                      }
                      else {
                        iVar7 = 4;
                        do {
                          pbVar33 = (byte *)((int)puRam2013d328 + iVar7);
                          pbVar33[0] = 0;
                          puVar31 = puRam2013d330;
                          pbVar33[1] = 0;
                          pbVar33[2] = 0;
                          pbVar33[3] = 0;
                          iVar7 = iVar7 + 4;
                        } while ((int)puVar26 * 4 != iVar7);
                        if (puRam2013d330 != (uint *)0x0) {
                          pbVar33 = (byte *)((int)puVar26 + -1);
                          puVar16 = (uint *)puRam2013d330[1];
                          if (((uint)pbVar33 & (uint)puVar26) == 0) goto LAB_0c8c28fa;
                          if (puVar26 <= puVar16) {
                            puVar16 = (uint *)((int)puVar16 -
                                              (int)puVar26 * ((uint)puVar16 / (uint)puVar26));
                          }
                          puRam2013d328[(int)puVar16] = 0x2013d330;
                          puVar21 = (uint *)*puVar31;
                          while (puVar3 = puVar21, puVar3 != (uint *)0x0) {
                            puVar20 = (uint *)puVar3[1];
                            if (puVar26 <= puVar20) {
                              puVar20 = (uint *)((int)puVar20 -
                                                (int)puVar26 * ((uint)puVar20 / (uint)puVar26));
                            }
                            if (puVar20 != puVar16) {
                              if (puRam2013d328[(int)puVar20] == 0) {
                                puRam2013d328[(int)puVar20] = (uint)puVar31;
                              }
                              else {
                                *puVar31 = *puVar3;
                                *puVar3 = *(uint *)puRam2013d328[(int)puVar20];
                                *(uint **)puRam2013d328[(int)puVar20] = puVar3;
                                puVar20 = puVar16;
                                puVar3 = puVar31;
                              }
                            }
                            puVar16 = puVar20;
                            puVar31 = puVar3;
                            puVar21 = (uint *)*puVar3;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c8c0cfe:
                puVar31 = puRam2013d32c;
                puVar21 = puRam2013d328;
                if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
                  puVar36 = (uint *)((uint)puVar36 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
                  puStack_174 = (uint *)((int)puVar36 << 2);
                  goto LAB_0c8c0a58;
                }
                if (puVar36 < puRam2013d32c) goto LAB_0c8c1090;
                iVar7 = (int)puVar36 - (int)puRam2013d32c * ((uint)puVar36 / (uint)puRam2013d32c);
                puStack_174 = (uint *)(iVar7 * 4);
                puVar9 = (undefined4 *)puRam2013d328[iVar7];
                if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
                *puVar19 = (uint)puRam2013d330;
                pbVar33 = (byte *)((int)puVar21 + (int)puStack_174);
                puRam2013d330 = puVar19;
                pbVar33[0] = 0x30;
                puVar21 = puRam2013d328;
                pbVar33[1] = 0xd3;
                pbVar33[2] = 0x13;
                pbVar33[3] = 0x20;
                puVar16 = puStack_174;
                if (*puVar19 != 0) {
                  puVar16 = *(uint **)(*puVar19 + 4);
                  if (((uint)puVar31 & (uint)((int)puVar31 + -1)) == 0) {
                    puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar31 + -1));
                  }
                  else if (puVar31 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar31 * ((uint)puVar16 / (uint)puVar31)
                                      );
                  }
                  puRam2013d328[(int)puVar16] = (uint)puVar19;
                  puVar16 = puVar21;
                }
              }
              uRam2013d334 = uRam2013d334 + 1;
            }
            else {
              do {
                puRam2013d328[(int)puVar31] = 0;
                puVar21 = puRam2013d330;
                puVar31 = (uint *)((int)puVar31 + 1);
              } while (puVar16 != puVar31);
              puRam2013d330 = (uint *)0x0;
              uRam2013d334 = 0;
              if (puVar21 == (uint *)0x0) goto LAB_0c8c08ee;
              puVar31 = puVar21 + 2;
              FUN_0c15daf8(puVar31,auStack_134);
              puVar21[5] = (uint)puStack_128;
              *(byte *)(puVar21 + 6) = (byte)uStack_124;
              if ((int)((uint)(byte)puVar21[2] << 0x1f) < 0) {
                puVar26 = (uint *)puVar21[3];
                puVar3 = (uint *)puVar21[4];
              }
              else {
                puVar26 = (uint *)(uint)(byte)((byte)puVar21[2] >> 1);
                puVar3 = (uint *)((int)puVar21 + 9);
              }
              puVar20 = (uint *)*puVar21;
              puVar16 = puVar3;
              puVar19 = puVar26;
              if ((uint *)0x3 < puVar26) {
                puVar4 = (uint *)(((uint)(puVar26 + -1) & 0xfffffffc) + 4 + (int)puVar3);
                puVar36 = puVar26;
                do {
                  puVar16 = puVar3 + 1;
                  puVar36 = (uint *)((int)puVar36 * 0x5bd1e995 ^
                                    (*puVar3 * 0x5bd1e995 ^ *puVar3 * 0x5bd1e995 >> 0x18) *
                                    0x5bd1e995);
                  puVar3 = puVar16;
                } while (puVar16 != puVar4);
                puVar19 = (uint *)((uint)puVar26 & 3);
                puVar3 = puVar4;
                puVar26 = puVar36;
              }
              if (puVar19 == (uint *)0x2) {
LAB_0c8c14d0:
                puVar26 = (uint *)((uint)puVar26 ^ (uint)*(byte *)((int)puVar3 + 1) << 8);
LAB_0c8c0672:
                puVar16 = (uint *)0x5bd1e995;
                puVar26 = (uint *)(((uint)(byte)*puVar3 ^ (uint)puVar26) * 0x5bd1e995);
              }
              else {
                if (puVar19 == (uint *)0x3) {
                  puVar26 = (uint *)((uint)puVar26 ^ (uint)*(byte *)((int)puVar3 + 2) << 0x10);
                  goto LAB_0c8c14d0;
                }
                if (puVar19 == (uint *)0x1) goto LAB_0c8c0672;
              }
              uVar30 = ((uint)puVar26 ^ (uint)puVar26 >> 0xd) * 0x5bd1e995;
              puVar3 = (uint *)(uVar30 ^ uVar30 >> 0xf);
              puVar21[1] = (uint)puVar3;
              puVar26 = puRam2013d32c;
              puVar4 = puVar21;
              if (puRam2013d32c == (uint *)0x0) {
                fVar40 = (float)(uRam2013d334 + 1);
                if ((int)((uint)(fRam2013d338 * 0.0 < fVar40) << 0x1f) < 0) {
                  puVar36 = (uint *)0x0;
LAB_0c8c170e:
                  puVar31 = (uint *)((int)puVar36 + 1);
                  puVar4 = puVar21;
                }
                else {
                  puVar31 = (uint *)0x1;
                }
                fVar39 = (float)FPRoundInt(fVar40 / fRam2013d338,0x20,1,0);
                puVar36 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar36 < puVar31) {
                  puVar36 = puVar31;
                }
                if (puVar36 == (uint *)0x1) {
                  if ((uint *)0x1 < puVar26) {
                    puVar36 = (uint *)0x2;
                    puVar3 = (uint *)0x1;
                    goto LAB_0c8c153e;
                  }
                  puVar16 = (uint *)FUN_0c689664(8);
                  if (puRam2013d328 != (uint *)0x0) {
                    puVar36 = (uint *)0x2;
                    puVar31 = puRam2013d328;
                    puRam2013d328 = puVar16;
LAB_0c8c07b6:
                    FUN_0c688864(puVar31,(int)puRam2013d32c << 2);
                    goto LAB_0c8c07c0;
                  }
                  puVar36 = (uint *)0x2;
                  puRam2013d328 = puVar16;
                  *puVar16 = 0;
                  puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
                  iVar7 = 4;
                  do {
                    pbVar33 = (byte *)((int)puRam2013d328 + iVar7);
                    pbVar33[0] = 0;
                    puVar16 = puRam2013d330;
                    pbVar33[1] = 0;
                    pbVar33[2] = 0;
                    pbVar33[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar36 * 4 - iVar7 != 0);
                  puVar26 = puRam2013d32c;
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar33 = (byte *)((int)puVar36 + -1);
                    puVar31 = (uint *)puRam2013d330[1];
                    if (((uint)pbVar33 & (uint)puVar36) == 0) goto LAB_0c8c1a26;
                    if (puVar36 <= puVar31) {
                      puVar31 = (uint *)((int)puVar31 -
                                        (int)puVar36 * ((uint)puVar31 / (uint)puVar36));
                    }
                    puRam2013d328[(int)puVar31] = 0x2013d330;
                    puVar19 = (uint *)*puVar16;
                    puVar26 = puRam2013d32c;
                    if (puVar19 == (uint *)0x0) goto LAB_0c8c085e;
                    do {
                      puVar21 = (uint *)puVar19[1];
                      if (puVar36 <= puVar21) {
                        puVar21 = (uint *)((int)puVar21 -
                                          (int)puVar36 * ((uint)puVar21 / (uint)puVar36));
                      }
                      if (puVar21 == puVar31) {
LAB_0c8c0854:
                        puVar3 = (uint *)*puVar19;
                        puVar16 = puVar19;
                        puVar31 = puVar21;
                      }
                      else {
                        if (puRam2013d328[(int)puVar21] == 0) {
                          puRam2013d328[(int)puVar21] = (uint)puVar16;
                          goto LAB_0c8c0854;
                        }
                        *puVar16 = *puVar19;
                        *puVar19 = *(uint *)puRam2013d328[(int)puVar21];
                        *(uint **)puRam2013d328[(int)puVar21] = puVar19;
                        puVar3 = (uint *)*puVar16;
                      }
                      puVar19 = puVar3;
                      puVar26 = puRam2013d32c;
                    } while (puVar19 != (uint *)0x0);
                  }
LAB_0c8c085e:
                  puVar10 = (uint *)((int)puVar26 + -1);
                  puVar3 = (uint *)puVar4[1];
                  uVar30 = (uint)puVar26 & (uint)puVar10;
                  puVar27 = puRam2013d328;
LAB_0c8c086c:
                  if (uVar30 == 0) goto LAB_0c8c159c;
                  if (puVar26 <= puVar3) {
                    puVar3 = (uint *)((int)puVar3 - (int)puVar26 * ((uint)puVar3 / (uint)puVar26));
                  }
                  puVar9 = (undefined4 *)puVar27[(int)puVar3];
                }
                else {
LAB_0c8c0792:
                  puVar3 = (uint *)((int)puVar36 + -1);
                  if (((uint)puVar3 & (uint)puVar36) != 0) {
                    puVar36 = (uint *)FUN_0c14b6ec(puVar36);
                    puVar26 = puRam2013d32c;
                  }
                  if (puVar26 < puVar36) {
                    cVar38 = (uint *)0x3fffffff < puVar36;
                    if ((bool)cVar38) goto LAB_0c8c2b72;
                    puVar16 = (uint *)FUN_0c689664((int)puVar36 << 2);
                    bVar37 = puRam2013d328 != (uint *)0x0;
                    puVar31 = puRam2013d328;
                    puRam2013d328 = puVar16;
                    if (bVar37) goto LAB_0c8c07b6;
LAB_0c8c07c0:
                    pbVar33 = (byte *)0x0;
                    puRam2013d32c = puVar36;
                    *puRam2013d328 = 0;
                    if (puVar36 != (uint *)0x1) goto LAB_0c8c07cc;
                    puVar26 = puRam2013d32c;
                    if (puRam2013d330 != (uint *)0x0) {
                      puVar31 = (uint *)puRam2013d330[1];
LAB_0c8c1a26:
                      puVar16 = puRam2013d330;
                      puRam2013d328[(uint)puVar31 & (uint)pbVar33] = 0x2013d330;
                      uVar30 = (uint)puVar31 & (uint)pbVar33;
                      puVar31 = (uint *)*puVar16;
                      while (puVar19 = puVar31, puVar26 = puRam2013d32c, puVar19 != (uint *)0x0) {
                        uVar25 = puVar19[1] & (uint)pbVar33;
                        if (uVar25 != uVar30) {
                          if (puRam2013d328[uVar25] == 0) {
                            puRam2013d328[uVar25] = (uint)puVar16;
                          }
                          else {
                            *puVar16 = *puVar19;
                            *puVar19 = *(uint *)puRam2013d328[uVar25];
                            *(uint **)puRam2013d328[uVar25] = puVar19;
                            puVar19 = puVar16;
                            uVar25 = uVar30;
                          }
                        }
                        uVar30 = uVar25;
                        puVar16 = puVar19;
                        puVar31 = (uint *)*puVar19;
                      }
                    }
                    goto LAB_0c8c085e;
                  }
LAB_0c8c153e:
                  if (puVar26 <= puVar36) goto LAB_0c8c085e;
LAB_0c8c1544:
                  fVar39 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                  puVar31 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                  puVar19 = puVar36;
                  if (((uint *)0x2 < puVar26) &&
                     (puVar3 = (uint *)((int)puVar26 + -1), ((uint)puVar3 & (uint)puVar26) == 0)) {
                    if ((uint *)0x1 < puVar31) {
                      puVar3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar31 + -1)));
                      puVar21 = (uint *)(1 << ((uint)puVar3 & 0xff));
                      if (puVar36 < puVar21) goto LAB_0c8c1af0;
                      goto LAB_0c8c1af6;
                    }
                    if (puVar31 <= puVar36) goto LAB_0c8c1574;
                    puVar19 = (uint *)0x1;
LAB_0c8c1afe:
                    puVar31 = (uint *)FUN_0c689664((int)puVar19 * 4);
                    puVar16 = puRam2013d328;
                    bVar37 = puRam2013d328 != (uint *)0x0;
                    puRam2013d328 = puVar31;
                    if (bVar37) {
                      FUN_0c688864(puVar16,(int)puRam2013d32c << 2);
                    }
                    pbVar33 = (byte *)0x0;
                    puRam2013d32c = puVar19;
                    *puRam2013d328 = 0;
                    if (puVar19 == (uint *)0x1) {
                      puVar26 = puRam2013d32c;
                      if (puRam2013d330 != (uint *)0x0) {
                        puVar16 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
                        puVar31 = puRam2013d330;
                        puRam2013d328[(uint)puVar16 & (uint)pbVar33] = 0x2013d330;
                        uVar30 = (uint)puVar16 & (uint)pbVar33;
                        puVar16 = (uint *)*puVar31;
                        while (puVar19 = puVar16, puVar26 = puRam2013d32c, puVar19 != (uint *)0x0) {
                          uVar25 = puVar19[1] & (uint)pbVar33;
                          if (uVar25 != uVar30) {
                            if (puRam2013d328[uVar25] == 0) {
                              puRam2013d328[uVar25] = (uint)puVar31;
                            }
                            else {
                              *puVar31 = *puVar19;
                              *puVar19 = *(uint *)puRam2013d328[uVar25];
                              *(uint **)puRam2013d328[uVar25] = puVar19;
                              puVar19 = puVar31;
                              uVar25 = uVar30;
                            }
                          }
                          uVar30 = uVar25;
                          puVar31 = puVar19;
                          puVar16 = (uint *)*puVar19;
                        }
                      }
                    }
                    else {
                      iVar7 = 4;
                      do {
                        pbVar33 = (byte *)((int)puRam2013d328 + iVar7);
                        pbVar33[0] = 0;
                        puVar31 = puRam2013d330;
                        pbVar33[1] = 0;
                        pbVar33[2] = 0;
                        pbVar33[3] = 0;
                        iVar7 = iVar7 + 4;
                      } while ((int)puVar19 * 4 - iVar7 != 0);
                      puVar26 = puRam2013d32c;
                      if (puRam2013d330 != (uint *)0x0) {
                        pbVar33 = (byte *)((int)puVar19 + -1);
                        puVar16 = (uint *)puRam2013d330[1];
                        if (((uint)pbVar33 & (uint)puVar19) == 0) goto LAB_0c8c2a16;
                        if (puVar19 <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puVar19 * ((uint)puVar16 / (uint)puVar19));
                        }
                        puRam2013d328[(int)puVar16] = 0x2013d330;
                        puVar21 = (uint *)*puVar31;
                        while (puVar3 = puVar21, puVar26 = puRam2013d32c, puVar3 != (uint *)0x0) {
                          puVar26 = (uint *)puVar3[1];
                          if (puVar19 <= puVar26) {
                            puVar26 = (uint *)((int)puVar26 -
                                              (int)puVar19 * ((uint)puVar26 / (uint)puVar19));
                          }
                          if (puVar26 != puVar16) {
                            if (puRam2013d328[(int)puVar26] == 0) {
                              puRam2013d328[(int)puVar26] = (uint)puVar31;
                            }
                            else {
                              *puVar31 = *puVar3;
                              *puVar3 = *(uint *)puRam2013d328[(int)puVar26];
                              *(uint **)puRam2013d328[(int)puVar26] = puVar3;
                              puVar3 = puVar31;
                              puVar26 = puVar16;
                            }
                          }
                          puVar16 = puVar26;
                          puVar31 = puVar3;
                          puVar21 = (uint *)*puVar3;
                        }
                      }
                    }
                    goto LAB_0c8c085e;
                  }
                  puVar21 = (uint *)FUN_0c14b6ec(puVar31);
                  puVar31 = puVar3;
                  if (puVar36 < puVar21) {
LAB_0c8c1af0:
                    bVar37 = puVar26 <= puVar21;
                    puVar19 = puVar21;
                    puVar26 = puRam2013d32c;
                    if (bVar37) goto LAB_0c8c085e;
LAB_0c8c1af6:
                    cVar38 = (uint *)0x3fffffff < puVar19;
                    if ((bool)cVar38) goto LAB_0c8c2b72;
                    goto LAB_0c8c1afe;
                  }
LAB_0c8c1574:
                  puVar21 = puRam2013d328;
                  puVar3 = puVar31;
                  if (puVar36 != (uint *)0x0) goto LAB_0c8c1af6;
                  if (puRam2013d328 == (uint *)0x0) {
                    puVar27 = (uint *)0x0;
                    puRam2013d328 = puVar36;
                  }
                  else {
                    puRam2013d328 = puVar36;
                    FUN_0c688864(puVar21,(int)puRam2013d32c << 2);
                    puVar27 = puRam2013d328;
                  }
                  puVar26 = (uint *)0x0;
                  puVar10 = (uint *)0xffffffff;
                  puVar3 = (uint *)puVar4[1];
                  puRam2013d32c = puVar36;
LAB_0c8c159c:
                  puVar3 = (uint *)((uint)puVar3 & (uint)puVar10);
                  puVar9 = (undefined4 *)puVar27[(int)puVar3];
                  uVar30 = 0;
                }
                if (puVar9 == (undefined4 *)0x0) {
                  *puVar4 = (uint)puRam2013d330;
                  puRam2013d330 = puVar4;
                  puRam2013d328[(int)puVar3] = 0x2013d330;
                  puVar31 = puRam2013d328;
                  puVar16 = (uint *)0x0;
                  if (*puVar4 != 0) {
                    puVar16 = *(uint **)(*puVar4 + 4);
                    if (uVar30 == 0) {
                      puVar16 = (uint *)((uint)puVar16 & (uint)puVar10);
                    }
                    else if (puVar26 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar26 * ((uint)puVar16 / (uint)puVar26));
                    }
                    puRam2013d328[(int)puVar16] = (uint)puVar4;
                    puVar16 = puVar31;
                  }
                }
                else {
                  puVar16 = (uint *)*puVar9;
                  *puVar4 = (uint)puVar16;
                  *puVar9 = puVar4;
                }
                uRam2013d334 = uRam2013d334 + 1;
              }
              else {
                puStack_174 = (uint *)((int)puRam2013d32c + -1);
                uVar30 = (uint)puRam2013d32c & (uint)puStack_174;
                if (uVar30 == 0) {
                  puVar36 = (uint *)((uint)puStack_174 & (uint)puVar3);
                }
                else {
                  puVar36 = puVar3;
                  if (puRam2013d32c <= puVar3) {
                    puVar36 = (uint *)((int)puVar3 -
                                      (int)puRam2013d32c * ((uint)puVar3 / (uint)puRam2013d32c));
                  }
                }
                puVar27 = puRam2013d328;
                puVar10 = puStack_174;
                puVar16 = puVar36;
                if (((undefined4 *)puRam2013d328[(int)puVar36] == (undefined4 *)0x0) ||
                   (puVar19 = *(uint **)puRam2013d328[(int)puVar36], puVar19 == (uint *)0x0)) {
LAB_0c8c0736:
                  fVar40 = (float)(uRam2013d334 + 1);
                  fVar39 = (float)puVar26 * fRam2013d338;
                  if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) {
                    puVar36 = (uint *)((int)puVar26 * 2);
                    puVar21 = puVar4;
                    if (puVar26 < (uint *)0x3) goto LAB_0c8c170e;
                    fVar39 = (float)FPRoundInt(fVar40 / fRam2013d338,0x20,1,0);
                    puVar3 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                    if (((uint)puStack_174 & (uint)puVar26) != 0) {
                      puVar36 = (uint *)((int)puVar36 + 1);
                    }
                    if (puVar36 < puVar3) {
                      puVar36 = puVar3;
                    }
                    if (puVar36 != (uint *)0x1) goto LAB_0c8c0792;
                    puVar36 = (uint *)0x2;
                    goto LAB_0c8c1544;
                  }
                  goto LAB_0c8c086c;
                }
                puStack_17c = puVar21;
                puStack_188 = puRam2013d328;
                puStack_184 = puStack_174;
                puStack_178 = puVar20;
                while( true ) {
                  puVar22 = (uint *)puVar19[1];
                  puVar20 = puStack_178;
                  if (puVar3 != puVar22) {
                    puVar27 = puStack_188;
                    puVar10 = puStack_184;
                    puVar4 = puStack_17c;
                    if (uVar30 == 0) {
                      do {
                        puVar16 = puStack_174;
                        if ((puVar36 != (uint *)((uint)puVar22 & (uint)puStack_174)) ||
                           (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0)) goto LAB_0c8c0736;
                        puVar22 = (uint *)puVar19[1];
                      } while (puVar3 != puVar22);
                    }
                    else {
                      do {
                        if (puVar26 <= puVar22) {
                          puVar16 = (uint *)((uint)puVar22 / (uint)puVar26);
                          puVar22 = (uint *)((int)puVar22 - (int)puVar26 * (int)puVar16);
                        }
                        if ((puVar36 != puVar22) ||
                           (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0)) goto LAB_0c8c0736;
                        puVar22 = (uint *)puVar19[1];
                      } while (puVar3 != puVar22);
                    }
                  }
                  bVar1 = (byte)puVar19[2];
                  if ((bVar1 & 1) == 0) break;
                  puVar16 = (uint *)puVar19[3];
                  if ((int)((uint)(byte)*puVar31 << 0x1f) < 0) {
LAB_0c8c1026:
                    if ((uint *)puVar21[3] == puVar16) {
                      pbVar33 = (byte *)puVar21[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                      uVar25 = puVar19[4];
                      goto LAB_0c8c0718;
                    }
                  }
                  else if (puVar16 == (uint *)(uint)(byte)((byte)*puVar31 >> 1)) {
                    uVar25 = puVar19[4];
                    pbVar33 = (byte *)((int)puVar21 + 9);
LAB_0c8c0718:
                    iVar7 = FUN_0c130b48(uVar25,pbVar33);
                    puVar20 = puStack_178;
                    if (iVar7 == 0) goto LAB_0c8c089a;
                  }
LAB_0c8c0722:
                  puVar19 = (uint *)*puVar19;
                  puVar27 = puStack_188;
                  puVar10 = puStack_184;
                  puVar4 = puStack_17c;
                  puVar20 = puStack_178;
                  if (puVar19 == (uint *)0x0) goto LAB_0c8c0736;
                }
                puVar16 = (uint *)(uint)(bVar1 >> 1);
                if ((int)((uint)(byte)*puVar31 << 0x1f) < 0) goto LAB_0c8c1026;
                if (puVar16 != (uint *)(uint)(byte)((byte)*puVar31 >> 1)) goto LAB_0c8c0722;
                pbVar33 = (byte *)((int)puVar21 + 9);
LAB_0c8c105c:
                if (puVar16 != (uint *)0x0) {
                  pbVar33 = pbVar33 + -1;
                  puVar4 = puVar19 + 2;
                  while( true ) {
                    puVar4 = (uint *)((int)puVar4 + 1);
                    pbVar33 = pbVar33 + 1;
                    if (*(byte *)puVar4 != *pbVar33) break;
                    if ((byte *)((int)puVar19 + (int)((int)puVar16 + (8 - (int)puVar4))) ==
                        (byte *)0x0) goto LAB_0c8c089a;
                  }
                  goto LAB_0c8c0722;
                }
              }
LAB_0c8c089a:
              if (puVar20 != (uint *)0x0) {
                puVar16 = (uint *)(uint)(byte)puVar20[2];
                puVar31 = (uint *)*puVar20;
                if ((int)puVar16 << 0x1f < 0) goto LAB_0c8c08ce;
                while (FUN_0c688864(puVar20,0x1c), puVar20 = puVar31, puVar31 != (uint *)0x0) {
                  while( true ) {
                    puVar16 = (uint *)(uint)(byte)puVar20[2];
                    puVar31 = (uint *)*puVar20;
                    if (-1 < (int)puVar16 << 0x1f) break;
LAB_0c8c08ce:
                    FUN_0c688864(puVar20[4],puVar20[2] & 0xfffffffe);
                    FUN_0c688864(puVar20,0x1c);
                    puVar20 = puVar31;
                    if (puVar31 == (uint *)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
            }
LAB_0c8c0a6c:
            if ((int)auStack_134 << 0x1f < 0) {
              FUN_0c688864(auStack_12c,(uint)auStack_134 & 0xfffffffe);
              puVar3 = (uint *)(uRam2013d31c & 0xff);
              if (-1 < (int)puVar3 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
              uVar30 = uRam2013d324;
              puVar31 = puRam2013d320;
              if (puRam2013d320 < (uint *)0xb) {
                uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
                puVar5 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar38 = (uint *)0xffffffee < puRam2013d320;
                puVar36 = (uint *)0x2013d31c;
                puVar19 = puRam2013d320;
                if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
                puVar16 = puRam2013d320 + 4;
                puVar5 = (undefined *)FUN_0c689664((uint)puVar16 & 0xfffffff0);
                uStack_d0 = (uint)puVar16 & 0xfffffff0 | 1;
                puStack_cc = puVar31;
                puStack_c8 = puVar5;
              }
              func_0x0c4c7d80(puVar5,uVar30,(byte *)((int)puVar31 + 1));
            }
            else {
              puVar3 = (uint *)(uRam2013d31c & 0xff);
              if ((int)puVar3 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
              *puStack_180 = uRam2013d31c;
              puStack_180[1] = (uint)puRam2013d320;
              puStack_180[2] = uRam2013d324;
            }
            puVar16 = (uint *)FUN_0c8cb898();
            FUN_0c8bd73c(puStack_180,0x2013d350);
            if ((int)(uStack_d0 << 0x1f) < 0) {
              FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
            }
            uVar30 = uRam2013d324;
            puVar31 = puRam2013d320;
            puVar36 = (uint *)0x2013d31c;
            if ((int)(uRam2013d31c & 0xff) << 0x1f < 0) {
              if (puRam2013d320 < (uint *)0xb) {
                uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
                puVar5 = (undefined *)((int)&uStack_d0 + 1);
              }
              else {
                cVar38 = (uint *)0xffffffee < puRam2013d320;
                puVar3 = (uint *)(uRam2013d31c & 0xff);
                puVar19 = puRam2013d320;
                if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
                puVar16 = puRam2013d320 + 4;
                puVar5 = (undefined *)FUN_0c689664((uint)puVar16 & 0xfffffff0);
                uStack_d0 = (uint)puVar16 & 0xfffffff0 | 1;
                puStack_cc = puVar31;
                puStack_c8 = puVar5;
              }
              func_0x0c4c7d80(puVar5,uVar30,(byte *)((int)puVar31 + 1));
            }
            else {
              *puStack_180 = uRam2013d31c;
              puStack_180[1] = (uint)puRam2013d320;
              puStack_180[2] = uRam2013d324;
            }
            uVar32 = FUN_0c8cb8ac();
            FUN_0c8be300(puStack_180,0x2013d33c,uVar32);
            if ((int)(uStack_d0 << 0x1f) < 0) {
              FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
            }
            uVar30 = uRam2013d324;
            puVar31 = puRam2013d320;
            puVar16 = (uint *)((int)(uRam2013d31c & 0xff) << 0x1f);
            if (-1 < (int)puVar16) {
              *puStack_180 = uRam2013d31c;
              puStack_180[1] = (uint)puRam2013d320;
              puStack_180[2] = uRam2013d324;
              goto LAB_0c8c0ade;
            }
            if (puRam2013d320 < (uint *)0xb) {
              uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d320 << 1));
              puVar5 = (undefined *)((int)&uStack_d0 + 1);
            }
            else {
              cVar38 = (uint *)0xffffffee < puRam2013d320;
              puVar3 = (uint *)(uRam2013d31c & 0xff);
              puVar19 = puRam2013d320;
              if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
              puVar16 = puRam2013d320 + 4;
              puVar5 = (undefined *)FUN_0c689664((uint)puVar16 & 0xfffffff0);
              uStack_d0 = (uint)puVar16 & 0xfffffff0 | 1;
              puStack_cc = puVar31;
              puStack_c8 = puVar5;
            }
            func_0x0c4c7d80(puVar5,uVar30,(byte *)((int)puVar31 + 1));
LAB_0c8c0ade:
            uVar32 = FUN_0c8cb8ac();
            FUN_0c8befec(puStack_180,0x2013d328,uVar32);
            if ((int)(uStack_d0 << 0x1f) < 0) {
              FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
              return;
            }
            return;
          }
          puVar31 = puVar31 + 7;
          puVar19 = (uint *)puVar31[-7];
          puVar36 = puRam2013d354;
        } while( true );
      }
      do {
        puVar16 = puRam2013d350;
        puRam2013d350[(int)puVar19] = 0;
        puVar21 = puRam2013d358;
        puVar19 = (uint *)((int)puVar19 + 1);
      } while (puVar31 != puVar19);
      puRam2013d358 = (uint *)0x0;
      uRam2013d35c = 0;
      if (puVar21 == (uint *)0x0) goto LAB_0c8c025e;
      puVar31 = &uStack_b4;
      do {
        puVar26 = puVar21 + 2;
        puVar21[2] = puVar31[-7];
        puVar21[3] = puVar31[-6];
        puVar21[4] = puVar31[-5];
        puStack_174 = puVar31;
        FUN_0c15daf8(puVar21 + 5,puVar31 + -4);
        puVar3 = (uint *)*puVar26;
        *(byte *)(puVar21 + 8) = (byte)puVar31[-1];
        puVar19 = (uint *)*puVar21;
        puVar21[1] = (uint)puVar3;
        if (puRam2013d354 == (uint *)0x0) {
          fVar39 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
          puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar26 < (uint *)0x2) {
            puVar16 = (uint *)FUN_0c689664(8);
            if (puRam2013d350 != (uint *)0x0) {
              puVar26 = (uint *)0x2;
              puVar3 = puRam2013d350;
              puRam2013d350 = puVar16;
LAB_0c8c1dee:
              FUN_0c688864(puVar3,(int)puRam2013d354 << 2);
              goto LAB_0c8c1dfc;
            }
            puVar26 = (uint *)0x2;
            puRam2013d350 = puVar16;
            *puVar16 = 0;
            puRam2013d354 = (uint *)0x2;
LAB_0c8c1e0a:
            iVar7 = 4;
            do {
              pbVar33 = (byte *)((int)puRam2013d350 + iVar7);
              pbVar33[0] = 0;
              puVar16 = puRam2013d358;
              pbVar33[1] = 0;
              pbVar33[2] = 0;
              pbVar33[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar26 * 4 - iVar7 != 0);
            if (puRam2013d358 != (uint *)0x0) {
              pbVar33 = (byte *)((int)puVar26 + -1);
              puVar3 = (uint *)puRam2013d358[1];
              if (((uint)pbVar33 & (uint)puVar26) != 0) {
                if (puVar26 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)puVar26 * ((uint)puVar3 / (uint)puVar26));
                }
                puRam2013d350[(int)puVar3] = 0x2013d358;
                puVar36 = (uint *)*puVar16;
joined_r0x0c8c1e48:
                if (puVar36 != (uint *)0x0) {
                  do {
                    puVar20 = (uint *)puVar36[1];
                    if (puVar26 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar26 * ((uint)puVar20 / (uint)puVar26));
                    }
                    if (puVar20 != puVar3) {
                      if (puRam2013d350[(int)puVar20] != 0) goto code_r0x0c8c1e66;
                      puRam2013d350[(int)puVar20] = (uint)puVar16;
                    }
                    puVar4 = (uint *)*puVar36;
                    puVar3 = puVar20;
                    puVar16 = puVar36;
                    puVar36 = puVar4;
                    if (puVar4 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c1ea6;
              }
LAB_0c8c2460:
              puVar16 = puRam2013d358;
              puRam2013d350[(uint)puVar3 & (uint)pbVar33] = 0x2013d358;
              uVar30 = (uint)puVar3 & (uint)pbVar33;
              puVar3 = (uint *)*puVar16;
              while (puVar26 = puVar3, puVar26 != (uint *)0x0) {
                uVar25 = puVar26[1] & (uint)pbVar33;
                if (uVar25 != uVar30) {
                  if (puRam2013d350[uVar25] == 0) {
                    puRam2013d350[uVar25] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar26;
                    *puVar26 = *(uint *)puRam2013d350[uVar25];
                    *(uint **)puRam2013d350[uVar25] = puVar26;
                    uVar25 = uVar30;
                    puVar26 = puVar16;
                  }
                }
                uVar30 = uVar25;
                puVar16 = puVar26;
                puVar3 = (uint *)*puVar26;
              }
            }
            goto LAB_0c8c1ea6;
          }
          if (puVar26 == (uint *)0x0) {
            puVar26 = (uint *)0x1;
          }
          puVar3 = (uint *)((int)puVar26 + -1);
          if (((uint)puVar3 & (uint)puVar26) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
          cVar38 = (uint *)0x3fffffff < puVar26;
          puVar36 = puRam2013d354;
          if (!(bool)cVar38) {
            puVar16 = (uint *)FUN_0c689664((int)puVar26 << 2);
            bVar37 = puRam2013d350 != (uint *)0x0;
            puVar3 = puRam2013d350;
            puRam2013d350 = puVar16;
            if (bVar37) goto LAB_0c8c1dee;
LAB_0c8c1dfc:
            puRam2013d354 = puVar26;
            *puRam2013d350 = 0;
            if (puVar26 != (uint *)0x1) goto LAB_0c8c1e0a;
            if (puRam2013d358 == (uint *)0x0) goto LAB_0c8c1ea6;
            pbVar33 = (byte *)0x0;
            puVar3 = (uint *)puRam2013d358[1];
            goto LAB_0c8c2460;
          }
LAB_0c8c2b72:
          uVar32 = 0xc8c2b77;
          heapcheck();
          iVar14 = iRam0000001f;
          puVar31 = puRam0000001b;
          uVar30 = uRam00000017;
          iVar7 = iRam00000013;
          if (cVar38 == '\0') {
            piVar2 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
            uVar30 = piVar2[1];
            uVar25 = *(uint *)(piVar2[2] + 4);
            if ((uVar30 & uVar30 - 1) == 0) {
              uVar25 = uVar25 & uVar30 - 1;
            }
            else if (uVar30 <= uVar25) {
              uVar25 = uVar25 - uVar30 * (uVar25 / uVar30);
            }
            *(int **)(*piVar2 + uVar25 * 4) = piVar2 + 2;
            ppuVar28 = ppuVar34;
LAB_0c8c2be8:
            puVar31 = *(uint **)((int)ppuVar28 + 0xc);
          }
          else {
            iVar6 = 0x13;
            ppuVar29 = &puStack_188;
            if (cVar38 == '\0') goto LAB_0c8c2c30;
            if (cVar38 == '\0') goto LAB_0c8c2c0c;
            piVar2 = (int *)0x13;
            uStack_18c = uVar32;
            puStack_190 = (undefined1 *)&puStack_188;
            puStack_194 = puVar19;
            puStack_198 = puVar36;
            ppuVar28 = (uint **)auStack_1b0;
            ppuVar34 = (uint **)auStack_1b0;
            uStack_19c = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_1ac = iVar7;
            uStack_1a8 = uRam00000017;
            uRam00000017 = 0;
            puStack_1a4 = puRam0000001b;
            puRam0000001b = (uint *)0x0;
            iStack_1a0 = iVar14;
            if (iVar14 != 0) {
              uVar25 = puVar31[1];
              if ((uVar30 & uVar30 - 1) == 0) {
                uVar25 = uVar25 & uVar30 - 1;
              }
              else if (uVar30 <= uVar25) {
                uVar25 = uVar25 - uVar30 * (uVar25 / uVar30);
              }
              *(uint ***)(iVar7 + uVar25 * 4) = &puStack_1a4;
              ppuVar28 = (uint **)auStack_1b0;
              if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
              goto LAB_0c8c2be8;
            }
          }
          if (puVar31 != (uint *)0x0) {
            puVar3 = puVar31 + 2;
            puVar19 = (uint *)*puVar31;
            if ((int)((uint)(byte)puVar31[5] << 0x1f) < 0) goto LAB_0c8c2c10;
            while (FUN_0c688864(puVar31,0x24), puVar19 != (uint *)0x0) {
              while( true ) {
                puVar3 = puVar19 + 2;
                puVar16 = (uint *)(uint)(byte)puVar19[5];
                puVar36 = puVar19;
                puVar19 = (uint *)*puVar19;
LAB_0c8c2c0c:
                puVar31 = puVar36;
                if (-1 < (int)puVar16 << 0x1f) break;
LAB_0c8c2c10:
                FUN_0c688864(puVar3[5],puVar3[3] & 0xfffffffe);
                FUN_0c688864(puVar31,0x24);
                if (puVar19 == (uint *)0x0) goto LAB_0c8c2c28;
              }
            }
          }
LAB_0c8c2c28:
          iVar6 = *(int *)((int)ppuVar28 + 4);
          *(undefined4 *)((int)ppuVar28 + 4) = 0;
          ppuVar29 = ppuVar28;
          if (iVar6 == 0) {
            return;
          }
LAB_0c8c2c30:
          FUN_0c688864(iVar6,*(int *)((int)ppuVar29 + 8) << 2);
          return;
        }
        pbVar33 = (byte *)((int)puRam2013d354 + -1);
        puVar16 = (uint *)((uint)puRam2013d354 & (uint)pbVar33);
        if (puVar16 == (uint *)0x0) {
          puStack_178 = (uint *)((uint)puVar3 & (uint)pbVar33);
LAB_0c8bfe52:
          piVar2 = (int *)puRam2013d350[(int)puStack_178];
          if (piVar2 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) goto LAB_0c8c21f0;
          if (puVar16 == (uint *)0x0) {
            do {
              while (puVar36 = puStack_178, puVar3 != (uint *)piVar2[1]) {
                if ((puStack_178 != (uint *)((uint)pbVar33 & (uint)piVar2[1])) ||
                   (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c8c1f02;
              }
              puVar20 = (uint *)piVar2[2];
              if (puVar20 == (uint *)*puVar26) goto LAB_0c8bfeda;
              piVar2 = (int *)*piVar2;
            } while (piVar2 != (int *)0x0);
          }
          else {
            do {
              puVar20 = (uint *)piVar2[1];
              puVar36 = puVar16;
              if (puVar3 == puVar20) {
                puVar20 = (uint *)*puVar26;
                if (puVar20 == (uint *)piVar2[2]) goto LAB_0c8bfeda;
              }
              else {
                if (puRam2013d354 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 -
                                    (int)puRam2013d354 * ((uint)puVar20 / (uint)puRam2013d354));
                }
                if (puStack_178 != puVar20) break;
              }
              piVar2 = (int *)*piVar2;
            } while (piVar2 != (int *)0x0);
          }
LAB_0c8c1f02:
          puStack_178 = puVar36;
          fVar40 = (float)(uRam2013d35c + 1);
          fVar39 = (float)puRam2013d354 * fRam2013d360;
          if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
          goto LAB_0c8c1f2c;
          puVar16 = (uint *)((uint)puRam2013d354 & (uint)pbVar33);
LAB_0c8c1eb6:
          puVar4 = puRam2013d354;
          puVar36 = puRam2013d350;
          if (puVar16 == (uint *)0x0) goto LAB_0c8c1fd2;
          if (puRam2013d354 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 -
                             (int)puRam2013d354 * ((uint)puVar3 / (uint)puRam2013d354));
          }
          puVar9 = (undefined4 *)puRam2013d350[(int)puVar3];
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
          *puVar21 = (uint)puRam2013d358;
          puRam2013d358 = puVar21;
          puRam2013d350[(int)puVar3] = 0x2013d358;
          puVar3 = puRam2013d350;
          puVar20 = puVar16;
          if (*puVar21 != 0) {
            puVar26 = *(uint **)(*puVar21 + 4);
            if (puVar16 == (uint *)0x0) {
              puVar26 = (uint *)((uint)puVar26 & (uint)pbVar33);
            }
            else if (puVar4 <= puVar26) {
              puVar26 = (uint *)((int)puVar26 - (int)puVar4 * ((uint)puVar26 / (uint)puVar4));
            }
            puRam2013d350[(int)puVar26] = (uint)puVar21;
            puVar20 = puVar3;
          }
        }
        else {
          puStack_178 = puVar3;
          if (puVar3 < puRam2013d354) goto LAB_0c8bfe52;
          puStack_178 = (uint *)((int)puVar3 -
                                (int)puRam2013d354 * ((uint)puVar3 / (uint)puRam2013d354));
          piVar2 = (int *)puRam2013d350[(int)puStack_178];
          if (piVar2 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
          fVar40 = (float)(uRam2013d35c + 1);
          fVar39 = (float)puRam2013d354 * fRam2013d360;
          if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
          goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
          puVar36 = (uint *)((int)puRam2013d354 * 2);
          if (puRam2013d354 < (uint *)0x3) {
            fVar39 = (float)FPRoundInt(fVar40 / fRam2013d360,0x20,1,0);
            puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar26 < (uint *)((int)puVar36 + 1)) {
              puVar26 = (uint *)((int)puVar36 + 1);
            }
            puVar3 = (uint *)((int)puVar26 + -1);
            if (((uint)puVar3 & (uint)puVar26) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
            puVar26 = (uint *)FUN_0c14b6ec(puVar26);
LAB_0c8c1f60:
            if (puRam2013d354 < puVar26) goto LAB_0c8c1dd4;
            if (puVar26 < puRam2013d354) goto LAB_0c8c1f68;
            goto LAB_0c8c1ea6;
          }
          fVar39 = (float)FPRoundInt(fVar40 / fRam2013d360,0x20,1,0);
          puVar3 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar16 != (uint *)0x0) {
            puVar36 = (uint *)((int)puVar36 + 1);
          }
          puVar26 = puVar36;
          if (puVar36 < puVar3) {
            puVar26 = puVar3;
          }
          if (puVar26 != (uint *)0x1) {
            puVar3 = (uint *)((int)puVar26 + -1);
            if (((uint)puVar3 & (uint)puVar26) != 0) goto LAB_0c8c228e;
            goto LAB_0c8c1f60;
          }
          puVar26 = (uint *)0x2;
LAB_0c8c1f68:
          puVar36 = puRam2013d354;
          fVar39 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
          puVar20 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (((uint *)0x2 < puRam2013d354) &&
             (puVar3 = (uint *)((int)puRam2013d354 + -1), ((uint)puVar3 & (uint)puRam2013d354) == 0)
             ) {
            if ((uint *)0x1 < puVar20) {
              puVar3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
              puVar20 = (uint *)(1 << ((uint)puVar3 & 0xff));
              if (puVar26 < puVar20) goto LAB_0c8c2300;
              goto LAB_0c8c2306;
            }
            puVar3 = puVar20;
            if (puVar20 <= puVar26) goto LAB_0c8c1f9e;
            puVar26 = (uint *)0x1;
LAB_0c8c230e:
            puVar3 = (uint *)FUN_0c689664((int)puVar26 * 4);
            puVar16 = puRam2013d350;
            bVar37 = puRam2013d350 != (uint *)0x0;
            puRam2013d350 = puVar3;
            if (bVar37) {
              FUN_0c688864(puVar16,(int)puRam2013d354 << 2);
            }
            pbVar33 = (byte *)0x0;
            puRam2013d354 = puVar26;
            *puRam2013d350 = 0;
            if (puVar26 == (uint *)0x1) {
              if (puRam2013d358 != (uint *)0x0) {
                puVar16 = (uint *)puRam2013d358[1];
LAB_0c8c2a78:
                puVar3 = puRam2013d358;
                puRam2013d350[(uint)puVar16 & (uint)pbVar33] = 0x2013d358;
                uVar30 = (uint)puVar16 & (uint)pbVar33;
                puVar16 = (uint *)*puVar3;
                while (puVar26 = puVar16, puVar26 != (uint *)0x0) {
                  uVar25 = puVar26[1] & (uint)pbVar33;
                  if (uVar25 != uVar30) {
                    if (puRam2013d350[uVar25] == 0) {
                      puRam2013d350[uVar25] = (uint)puVar3;
                    }
                    else {
                      *puVar3 = *puVar26;
                      *puVar26 = *(uint *)puRam2013d350[uVar25];
                      *(uint **)puRam2013d350[uVar25] = puVar26;
                      uVar25 = uVar30;
                      puVar26 = puVar3;
                    }
                  }
                  uVar30 = uVar25;
                  puVar3 = puVar26;
                  puVar16 = (uint *)*puVar26;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar33 = (byte *)((int)puRam2013d350 + iVar7);
                pbVar33[0] = 0;
                puVar3 = puRam2013d358;
                pbVar33[1] = 0;
                pbVar33[2] = 0;
                pbVar33[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar26 * 4 != iVar7);
              if (puRam2013d358 != (uint *)0x0) {
                pbVar33 = (byte *)((int)puVar26 + -1);
                puVar16 = (uint *)puRam2013d358[1];
                if (((uint)pbVar33 & (uint)puVar26) == 0) goto LAB_0c8c2a78;
                if (puVar26 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar26 * ((uint)puVar16 / (uint)puVar26));
                }
                puRam2013d350[(int)puVar16] = 0x2013d358;
LAB_0c8c237c:
                puVar20 = puVar3;
                puVar36 = puVar16;
                puVar3 = (uint *)*puVar20;
                if (puVar3 != (uint *)0x0) {
                  while( true ) {
                    puVar16 = (uint *)puVar3[1];
                    if (puVar26 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar26 * ((uint)puVar16 / (uint)puVar26));
                    }
                    if (puVar16 == puVar36) goto LAB_0c8c237c;
                    if (puRam2013d350[(int)puVar16] == 0) break;
                    *puVar20 = *puVar3;
                    *puVar3 = *(uint *)puRam2013d350[(int)puVar16];
                    *(uint **)puRam2013d350[(int)puVar16] = puVar3;
                    puVar3 = (uint *)*puVar20;
                    if (puVar3 == (uint *)0x0) goto LAB_0c8c1ea6;
                  }
                  puRam2013d350[(int)puVar16] = (uint)puVar20;
                  goto LAB_0c8c237c;
                }
              }
            }
LAB_0c8c1ea6:
            pbVar33 = (byte *)((int)puRam2013d354 + -1);
            puVar3 = (uint *)puVar21[1];
            puVar16 = (uint *)((uint)puRam2013d354 & (uint)pbVar33);
            goto LAB_0c8c1eb6;
          }
          puVar20 = (uint *)FUN_0c14b6ec(puVar20);
          if (puVar26 < puVar20) {
LAB_0c8c2300:
            puVar26 = puVar20;
            if (puVar36 <= puVar20) goto LAB_0c8c1ea6;
LAB_0c8c2306:
            cVar38 = (uint *)0x3fffffff < puVar26;
            if ((bool)cVar38) goto LAB_0c8c2b72;
            goto LAB_0c8c230e;
          }
LAB_0c8c1f9e:
          puVar20 = puRam2013d350;
          if (puVar26 != (uint *)0x0) goto LAB_0c8c2306;
          if (puRam2013d350 == (uint *)0x0) {
            puVar36 = (uint *)0x0;
            puRam2013d350 = puVar26;
          }
          else {
            puRam2013d350 = puVar26;
            FUN_0c688864(puVar20,(int)puRam2013d354 << 2);
            puVar36 = puRam2013d350;
          }
          pbVar33 = (byte *)0xffffffff;
          puVar3 = (uint *)puVar21[1];
          puVar4 = (uint *)0x0;
          puRam2013d354 = puVar26;
LAB_0c8c1fd2:
          puVar3 = (uint *)((uint)puVar3 & (uint)pbVar33);
          puVar9 = (undefined4 *)puVar36[(int)puVar3];
          puVar16 = (uint *)0x0;
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
          puVar20 = (uint *)*puVar9;
          *puVar21 = (uint)puVar20;
          *puVar9 = puVar21;
        }
        uRam2013d35c = uRam2013d35c + 1;
        puVar36 = puStack_178;
LAB_0c8bfeda:
        puStack_178 = puVar36;
        if (puVar19 == (uint *)0x0) goto LAB_0c8bff26;
        puVar31 = puVar31 + 7;
        puVar16 = puVar20;
        puVar21 = puVar19;
      } while (puVar31 != &uStack_c);
      bVar1 = (byte)puVar19[5];
      puVar16 = (uint *)*puVar19;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar19[7],puVar19[5] & 0xfffffffe);
          FUN_0c688864(puVar19,0x24);
        }
        else {
          FUN_0c688864(puVar19,0x24);
        }
        if (puVar16 == (uint *)0x0) break;
        bVar1 = (byte)puVar16[5];
        puVar19 = puVar16;
        puVar16 = (uint *)*puVar16;
      }
LAB_0c8bff26:
      puVar16 = &uStack_28;
      if (puStack_174 != puVar16) goto LAB_0c8c0264;
      goto LAB_0c8bff32;
    }
    uVar25 = uVar30 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 8) = uVar25;
    iVar7 = FUN_0c689664(uVar25);
    uVar25 = *(uint *)(unaff_r7 + 8);
    unaff_r5[6] = iVar7;
    unaff_r5[4] = uVar25 | 1;
    unaff_r5[5] = uVar30;
  }
  func_0x0c4c7d80(iVar7,uVar32,uVar30 + 1);
LAB_0c8bf60e:
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  iVar7 = *(int *)(unaff_r7 + 0x10);
  unaff_r5[2] = (int)unaff_r4;
  *unaff_r6 = (int)unaff_r5;
  iVar14 = **(int **)(iVar7 + 0xc);
  if (iVar14 != 0) {
    *(int *)(iVar7 + 0xc) = iVar14;
    unaff_r5 = (int *)*unaff_r6;
  }
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar2 = *(int **)(iVar7 + 0x10);
  bVar37 = piVar2 == unaff_r5;
  if (bVar37) {
    iVar7 = 1;
  }
  uVar17 = (undefined1)iVar7;
  if (!bVar37) {
    uVar17 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar17;
  if (!bVar37) {
    do {
      piVar15 = (int *)unaff_r5[2];
      if ((char)piVar15[3] != '\0') break;
      piVar18 = (int *)piVar15[2];
      piVar8 = (int *)*piVar18;
      if (piVar15 == piVar8) {
        piVar8 = (int *)piVar18[1];
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar15 != unaff_r5) {
            piVar2 = (int *)piVar15[1];
            iVar7 = *piVar2;
            piVar15[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar15;
              piVar18 = (int *)piVar15[2];
            }
            piVar2[2] = (int)piVar18;
            piVar8 = (int *)*piVar18;
            if (piVar15 == piVar8) {
              *piVar18 = (int)piVar2;
            }
            if (piVar15 != piVar8) {
              piVar18[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar15;
            piVar15[2] = (int)piVar2;
            piVar18 = (int *)piVar2[2];
            piVar15 = piVar2;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          iVar14 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar7 = *(int *)(iVar14 + 4);
          *piVar18 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar18;
          }
          piVar15 = (int *)piVar18[2];
          *(int **)(iVar14 + 8) = piVar15;
          piVar2 = (int *)*piVar15;
          if (piVar2 == piVar18) {
            *piVar15 = iVar14;
          }
          if (piVar2 != piVar18) {
            piVar15[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar18;
          piVar18[2] = iVar14;
          break;
        }
      }
      else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
        if ((int *)*piVar15 == unaff_r5) {
          iVar7 = unaff_r5[1];
          *piVar15 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar15;
            piVar18 = (int *)piVar15[2];
          }
          unaff_r5[2] = (int)piVar18;
          piVar2 = (int *)*piVar18;
          if (piVar15 == piVar2) {
            *piVar18 = (int)unaff_r5;
          }
          if (piVar15 != piVar2) {
            piVar18[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar15;
          piVar15[2] = (int)unaff_r5;
          piVar18 = (int *)unaff_r5[2];
          piVar15 = unaff_r5;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar2 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar7 = *piVar2;
        piVar18[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar18;
        }
        puVar9 = (undefined4 *)piVar18[2];
        piVar2[2] = (int)puVar9;
        piVar15 = (int *)*puVar9;
        if (piVar15 == piVar18) {
          *puVar9 = piVar2;
        }
        if (piVar15 != piVar18) {
          puVar9[1] = piVar2;
        }
        *piVar2 = (int)piVar18;
        piVar18[2] = (int)piVar2;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8bf518;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar2 == piVar18;
      *(undefined1 *)(piVar8 + 3) = 1;
      unaff_r5 = piVar18;
    } while (piVar2 != piVar18);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8bf518:
  iVar7 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 == 0) {
    return;
  }
  unaff_r4 = *(int **)(unaff_r7 + 0xc);
  piVar2 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar7 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar7 + 8;
  unaff_r6 = unaff_r4;
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(iVar7 + 8) & 1) == 0) {
      uVar30 = (uint)(*(byte *)(iVar7 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = piVar2;
          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
            uVar25 = unaff_r4[5];
            unaff_r10 = unaff_r4[6];
          }
          else {
            uVar25 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
            unaff_r10 = (int)unaff_r4 + 0x11;
          }
          uVar24 = uVar30;
          if (uVar25 <= uVar30) {
            uVar24 = uVar25;
          }
          iVar14 = FUN_0c130b48(iVar7 + 9,unaff_r10,uVar24);
          if (iVar14 == 0) break;
          if (-1 < iVar14) goto LAB_0c8bf5ba;
LAB_0c8bf5d8:
          piVar2 = (int *)*unaff_r4;
          unaff_r6 = unaff_r4;
          if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c8bf5f2;
        }
        if (uVar30 < uVar25) goto LAB_0c8bf5d8;
LAB_0c8bf5ba:
        iVar14 = FUN_0c130b48(unaff_r10,iVar7 + 9,uVar24);
        if (iVar14 == 0) {
          if (uVar30 <= uVar25) goto LAB_0c8bf512;
          piVar2 = (int *)unaff_r4[1];
        }
        else {
          if (-1 < iVar14) goto LAB_0c8bf512;
          piVar2 = (int *)unaff_r4[1];
        }
        if (piVar2 == (int *)0x0) goto LAB_0c8bf5ec;
        unaff_r6 = unaff_r4 + 1;
      } while( true );
    }
    uVar30 = *(uint *)(iVar7 + 0xc);
    uVar32 = *(undefined4 *)(iVar7 + 0x10);
    do {
      while( true ) {
        unaff_r4 = piVar2;
        if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
          uVar25 = unaff_r4[5];
          iVar7 = unaff_r4[6];
        }
        else {
          uVar25 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
          iVar7 = (int)unaff_r4 + 0x11;
        }
        unaff_r10 = uVar25;
        if (uVar30 <= uVar25) {
          unaff_r10 = uVar30;
        }
        iVar14 = FUN_0c130b48(uVar32,iVar7,unaff_r10);
        if (iVar14 == 0) break;
        if (-1 < iVar14) goto LAB_0c8bf500;
LAB_0c8bf56c:
        piVar2 = (int *)*unaff_r4;
        unaff_r6 = unaff_r4;
        if ((int *)*unaff_r4 == (int *)0x0) goto LAB_0c8bf5f2;
      }
      if (uVar30 < uVar25) goto LAB_0c8bf56c;
LAB_0c8bf500:
      iVar7 = FUN_0c130b48(iVar7,uVar32,unaff_r10);
      if (iVar7 == 0) {
        if (uVar30 <= uVar25) goto LAB_0c8bf512;
      }
      else if (-1 < iVar7) goto LAB_0c8bf512;
      if ((int *)unaff_r4[1] == (int *)0x0) goto LAB_0c8bf5ec;
      piVar2 = (int *)unaff_r4[1];
      unaff_r6 = unaff_r4 + 1;
    } while( true );
  }
  goto LAB_0c8bf5f2;
code_r0x0c8c1e66:
  *puVar16 = *puVar36;
  *puVar36 = *(uint *)puRam2013d350[(int)puVar20];
  *(uint **)puRam2013d350[(int)puVar20] = puVar36;
  puVar36 = (uint *)*puVar16;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *puVar36 = *puVar3;
  *puVar3 = *(uint *)puRam2013d350[(int)puVar16];
  puVar16 = (uint *)puRam2013d350[(int)puVar16];
  *puVar16 = (uint)puVar3;
  puVar3 = (uint *)*puVar36;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *puVar21 = *puVar36;
  *puVar36 = *(uint *)puRam2013d350[(int)puVar27];
  puVar16 = puRam2013d350;
  *(uint **)puRam2013d350[(int)puVar27] = puVar36;
  puVar36 = (uint *)*puVar21;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *puVar19 = *puVar20;
  *puVar20 = *(uint *)puRam2013d33c[(int)puVar4];
  *(uint **)puRam2013d33c[(int)puVar4] = puVar20;
  puVar20 = (uint *)*puVar19;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *puVar31 = *puVar19;
  *puVar19 = *(uint *)puRam2013d33c[(int)puVar20];
  *(uint **)puRam2013d33c[(int)puVar20] = puVar19;
  puVar19 = (uint *)*puVar31;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *puVar16 = *puVar26;
  *puVar26 = *(uint *)puRam2013d33c[(int)puVar20];
  *(uint **)puRam2013d33c[(int)puVar20] = puVar26;
  puVar26 = (uint *)*puVar16;
  goto joined_r0x0c8c0e0c;
LAB_0c8bf512:
  if (*unaff_r6 == 0) goto LAB_0c8bf5f2;
  goto LAB_0c8bf518;
LAB_0c8bf5ec:
  unaff_r6 = unaff_r4 + 1;
LAB_0c8bf5f2:
  param_1 = (int *)FUN_0c689664(0x1c);
  param_3 = *(byte **)(unaff_r7 + 8);
  unaff_r5 = param_1;
  goto code_r0x0c8bf5fc;
}


