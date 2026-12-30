// FUN_0c8b67c0 @ 0xc8b67c0  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b67c0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte ***pppbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  byte **ppbVar11;
  undefined *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte **ppbVar16;
  uint *puVar17;
  byte **ppbVar18;
  int *piVar19;
  int *piVar20;
  byte **ppbVar21;
  undefined1 uVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  byte *pbVar28;
  byte **ppbVar29;
  byte **ppbVar30;
  byte **ppbVar31;
  uint uVar32;
  int *piVar33;
  int *piVar34;
  uint unaff_r4;
  byte **ppbVar35;
  int *unaff_r5;
  byte **ppbVar36;
  int *unaff_r6;
  byte **ppbVar37;
  int unaff_r7;
  uint unaff_r8;
  byte *pbVar38;
  byte **ppbVar39;
  uint unaff_r9;
  uint uVar40;
  byte **ppbVar41;
  byte *pbVar42;
  byte *pbVar43;
  uint uVar44;
  bool bVar45;
  char cVar46;
  float fVar47;
  float fVar48;
  uint in_s15;
  float fVar49;
  float unaff_s16;
  undefined8 uVar50;
  undefined6 uVar51;
  int *piStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  byte **ppbStack_210;
  byte **ppbStack_20c;
  undefined1 *puStack_208;
  undefined4 uStack_204;
  byte **ppbStack_200;
  byte **ppbStack_1fc;
  byte **ppbStack_1f8;
  byte **ppbStack_1f4;
  byte **ppbStack_1f0;
  byte **ppbStack_1ec;
  byte **ppbStack_1e8;
  byte **ppbStack_1e4;
  uint uStack_1e0;
  undefined1 uStack_1dc;
  undefined1 uStack_1db;
  undefined1 uStack_1da;
  undefined1 uStack_1d9;
  undefined4 uStack_1d8;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  byte *pbStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined *puStack_1b0;
  undefined1 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined *puStack_19c;
  undefined1 uStack_198;
  byte *pbStack_194;
  undefined *puStack_190;
  undefined *puStack_18c;
  uint uStack_188;
  undefined4 uStack_180;
  undefined1 uStack_17c;
  byte *pbStack_178;
  undefined *puStack_174;
  undefined *puStack_170;
  uint uStack_16c;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  byte **ppbStack_158;
  undefined *puStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  byte *pbStack_140;
  undefined *puStack_13c;
  undefined *puStack_138;
  uint uStack_134;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined *puStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  uint uStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  uint uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  byte *pbStack_98;
  byte *pbStack_7c;
  byte *pbStack_78;
  byte *pbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte **ppbStack_68;
  byte *pbStack_64;
  uint *puStack_60;
  byte *pbStack_5c;
  byte *pbStack_58;
  byte *pbStack_54;
  byte **ppbStack_4c;
  byte *pbStack_48;
  int iStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte **ppbStack_34;
  byte *pbStack_30;
  int iStack_2c;
  
  if ((unaff_r8 < 3) || ((unaff_r8 - 1 & unaff_r8) != 0)) {
    uVar7 = FUN_0c14b6ec();
    if (unaff_r9 < uVar7) {
LAB_0c8b67d8:
      unaff_r9 = uVar7;
      if (uVar7 < unaff_r8) goto LAB_0c8b67dc;
      goto LAB_0c8b676a;
    }
LAB_0c8b6a36:
    if (unaff_r9 != 0) {
LAB_0c8b67dc:
      if (unaff_r9 < 0x40000000) goto LAB_0c8b67e4;
      uVar50 = heapcheck();
      pbVar42 = (byte *)uVar50;
      bVar1 = *pbVar42;
      pbVar13 = (byte *)(bVar1 & 1);
      if ((bVar1 & 1) == 0) {
        uVar7 = (uint)(bVar1 >> 1);
        pbVar42 = pbVar42 + 1;
      }
      else {
        uVar7 = *(uint *)(pbVar42 + 4);
        pbVar42 = *(byte **)(pbVar42 + 8);
      }
      uVar44 = uVar7;
      uVar10 = uVar7;
      pbVar38 = pbVar42;
      if (3 < uVar7) {
        do {
          pbVar5 = pbVar38 + 4;
          uVar44 = uVar44 * 0x5bd1e995 ^
                   (*(int *)pbVar38 * 0x5bd1e995 ^ (uint)(*(int *)pbVar38 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar38 = pbVar5;
        } while (pbVar5 != pbVar42 + (uVar7 - 4 & 0xfffffffc) + 4);
        uVar10 = uVar7 & 3;
        pbVar38 = pbVar42 + (uVar7 - 4 & 0xfffffffc) + 4;
      }
      if (uVar10 == 2) {
LAB_0c8b6c1a:
        uVar44 = uVar44 ^ (uint)pbVar38[1] << 8;
LAB_0c8b6c20:
        uVar10 = *(uint *)(param_3 + 4);
        uVar44 = (*pbVar38 ^ uVar44) * 0x5bd1e995;
      }
      else {
        if (uVar10 == 3) {
          uVar44 = uVar44 ^ (uint)pbVar38[2] << 0x10;
          goto LAB_0c8b6c1a;
        }
        if (uVar10 == 1) goto LAB_0c8b6c20;
        uVar10 = *(uint *)(param_3 + 4);
      }
      if (uVar10 != 0) {
        uVar32 = (uVar44 ^ uVar44 >> 0xd) * 0x5bd1e995;
        uVar44 = uVar10 - 1;
        pbStack_54 = (byte *)(uVar10 & uVar44);
        uVar32 = uVar32 ^ uVar32 >> 0xf;
        if (pbStack_54 == (byte *)0x0) {
          uVar40 = uVar32 & uVar44;
        }
        else {
          uVar40 = uVar32;
          if (uVar10 <= uVar32) {
            uVar40 = uVar32 - uVar10 * (uVar32 / uVar10);
          }
        }
        piVar27 = *(int **)(*(int *)param_3 + uVar40 * 4);
        if (piVar27 != (int *)0x0) {
          for (piVar27 = (int *)*piVar27; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
            pbStack_58 = (byte *)((ulonglong)uVar50 >> 0x20);
            puStack_60 = (uint *)uVar50;
            uVar23 = piVar27[1];
            pbStack_5c = pbVar13;
            pbStack_64 = param_3;
            if (uVar32 == uVar23) {
LAB_0c8b6bdc:
              uVar23 = (uint)*(byte *)(piVar27 + 2);
              pbVar13 = (byte *)(piVar27 + 2);
              if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8b6be8;
LAB_0c8b6f40:
              if (uVar7 == uVar23 >> 1) {
                if (uVar7 != 0) {
                  pbVar5 = pbVar42 + -1;
                  pbVar38 = pbVar13;
                  while( true ) {
                    pbVar38 = pbVar38 + 1;
                    pbVar5 = pbVar5 + 1;
                    if (*pbVar38 != *pbVar5) break;
                    if (pbVar13 + ((uVar23 >> 1) - (int)pbVar38) == (byte *)0x0) goto LAB_0c8b6f6e;
                  }
                  goto LAB_0c8b6c02;
                }
                goto LAB_0c8b6f6e;
              }
            }
            else {
              if (pbStack_54 != (byte *)0x0) {
                do {
                  if (uVar10 <= uVar23) {
                    uVar23 = uVar23 - uVar10 * (uVar23 / uVar10);
                  }
                  if ((uVar40 != uVar23) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
                  goto LAB_0c8b6c30;
                  uVar23 = piVar27[1];
                } while (uVar32 != uVar23);
                goto LAB_0c8b6bdc;
              }
              do {
                if ((uVar40 != (uVar44 & uVar23)) ||
                   (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8b6c30;
                uVar23 = piVar27[1];
              } while (uVar32 != uVar23);
              uVar23 = (uint)*(byte *)(piVar27 + 2);
              pbVar13 = (byte *)(piVar27 + 2);
              if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8b6f40;
LAB_0c8b6be8:
              if (*(uint *)(pbVar13 + 4) == uVar7) {
                iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar13 + 8),pbVar42,uVar7);
                uVar50 = CONCAT44(pbStack_58,puStack_60);
                if (iVar9 == 0) {
LAB_0c8b6f6e:
                  puStack_60 = (uint *)uVar50;
                  param_3 = pbStack_64;
                  if (pbStack_5c != (byte *)0x0) goto LAB_0c8b6e38;
                  goto LAB_0c8b6f7c;
                }
              }
            }
LAB_0c8b6c02:
            puStack_60 = (uint *)uVar50;
            pbVar13 = pbStack_5c;
            param_3 = pbStack_64;
          }
        }
      }
LAB_0c8b6c30:
      pbStack_58 = (byte *)((ulonglong)uVar50 >> 0x20);
      puVar17 = (uint *)uVar50;
      pbStack_48 = (byte *)0x0;
      iStack_44 = 0;
      ppbStack_4c = &pbStack_48;
      if (pbVar13 != (byte *)0x0) {
        pbVar38 = (byte *)puVar17[1];
        pbVar42 = (byte *)puVar17[2];
        if (pbVar38 < (byte *)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar38 << 1));
          pbVar5 = (byte *)((int)&uStack_40 + 1);
LAB_0c8b7332:
          ppbVar21 = ppbStack_4c;
          func_0x0c4c7d80(pbVar5,pbVar42,pbVar38 + 1);
          goto LAB_0c8b6c52;
        }
        if (pbVar38 < (byte *)0xfffffff0) {
          pbVar5 = (byte *)FUN_0c689664((uint)(pbVar38 + 0x10) & 0xfffffff0);
          uStack_40 = (uint)(pbVar38 + 0x10) & 0xfffffff0 | 1;
          pbStack_3c = pbVar38;
          pbStack_38 = pbVar5;
          goto LAB_0c8b7332;
        }
LAB_0c8b77de:
        pbStack_58 = (byte *)((ulonglong)uVar50 >> 0x20);
        uVar6 = 0xc8b77e3;
        heapcheck();
        ppbVar31 = ppbRam2013d30c;
        uStack_6c = uVar6;
        uStack_70 = (int)uVar50;
        pbStack_74 = pbVar13;
        pbStack_78 = pbVar42;
        pbStack_7c = pbVar38;
        ppbVar29 = (byte **)0x0;
        uStack_1db = uRam2cca6d38;
        uStack_1da = 0;
        uStack_1e0 = CONCAT31((int3)uRam2cca6d34,10);
        uStack_1dc = (undefined1)((uint)uRam2cca6d34 >> 0x18);
        uStack_1c8 = CONCAT13(uStack_1d9,(uint3)CONCAT11(uRam2cca6d38,uStack_1dc));
        uStack_1cc = uStack_1e0;
        uStack_1c4 = uStack_1d8;
        ppbStack_158 = (byte **)&UNK_0c972081;
        puStack_154 = &UNK_0c971d81;
        uStack_15c = (byte *)0x6e;
        puStack_13c = &UNK_0c974a3d;
        uStack_150 = uStack_1e0;
        uStack_14c = uStack_1c8;
        uStack_148 = uStack_1d8;
        puStack_138 = &UNK_0c9720ed;
        uStack_134 = 0;
        pbStack_140 = (byte *)0x83;
        uStack_124 = 0x86;
        uStack_144 = 2;
        uStack_128 = 2;
        uStack_118 = 0;
        uStack_10c = 2;
        uStack_c4 = 0x3102;
        piVar27 = (int *)0x2013d308;
        uStack_a8 = 0x3002;
        puStack_b0 = &UNK_0c9724e1;
        uStack_b8 = 8;
        uStack_b4 = 0x1b;
        uStack_9c = 8;
        puStack_104 = &UNK_0c974db1;
        puStack_100 = &UNK_0c97227d;
        puStack_120 = &UNK_0c974be1;
        puStack_ac = &UNK_0c9724fd;
        puStack_e8 = &UNK_0c974f0d;
        ppbVar21 = (byte **)&UNK_0c972465;
        puStack_11c = &UNK_0c972165;
        puStack_cc = &UNK_0c975069;
        puStack_c8 = &UNK_0c972465;
        uStack_108 = 0x87;
        uStack_ec = 0x88;
        uStack_fc = 0;
        uStack_d0 = 0x6f;
        uStack_f0 = 2;
        uStack_d4 = 2;
        uStack_e0 = 0;
        puStack_e4 = &UNK_0c972371;
        if (ppbRam2013d30c != (byte **)0x0) {
          do {
            ppbVar21 = ppbRam2013d308;
            ppbRam2013d308[(int)ppbVar29] = (byte *)0x0;
            ppbVar41 = ppbRam2013d310;
            ppbVar29 = (byte **)((int)ppbVar29 + 1);
          } while (ppbVar31 != ppbVar29);
          ppbRam2013d310 = (byte **)0x0;
          uRam2013d314 = 0;
          if (ppbVar41 != (byte **)0x0) {
            ppbVar29 = &pbStack_140;
            ppbVar31 = ppbVar41;
            do {
              ppbVar37 = ppbVar31 + 2;
              ppbVar31[2] = ppbVar29[-7];
              ppbVar31[3] = ppbVar29[-6];
              ppbVar31[4] = ppbVar29[-5];
              ppbStack_1e4 = ppbVar29;
              FUN_0c15daf8(ppbVar31 + 5,ppbVar29 + -4);
              ppbVar11 = (byte **)*ppbVar37;
              *(byte *)(ppbVar31 + 8) = *(byte *)(ppbVar29 + -1);
              ppbVar36 = (byte **)*ppbVar31;
              ppbVar31[1] = (byte *)ppbVar11;
              if (ppbRam2013d30c == (byte **)0x0) {
                fVar47 = (float)FPRoundInt((float)(uRam2013d314 + 1) / fRam2013d318,0x20,1,0);
                ppbVar37 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                if (ppbVar37 < (byte **)0x2) {
                  ppbVar21 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d308 != (byte **)0x0) {
                    ppbVar37 = (byte **)0x2;
                    ppbVar41 = ppbRam2013d308;
                    ppbRam2013d308 = ppbVar21;
                    goto LAB_0c8b926a;
                  }
                  ppbVar37 = (byte **)0x2;
                  ppbRam2013d308 = ppbVar21;
                  *ppbVar21 = (byte *)0x0;
                  ppbRam2013d30c = (byte **)0x2;
LAB_0c8b9286:
                  iVar9 = 4;
                  do {
                    pbVar13 = (byte *)((int)ppbRam2013d308 + iVar9);
                    pbVar13[0] = 0;
                    ppbVar21 = ppbRam2013d310;
                    pbVar13[1] = 0;
                    pbVar13[2] = 0;
                    pbVar13[3] = 0;
                    iVar9 = iVar9 + 4;
                  } while ((int)ppbVar37 * 4 - iVar9 != 0);
                  if (ppbRam2013d310 != (byte **)0x0) {
                    pbVar13 = (byte *)((int)ppbVar37 + -1);
                    ppbVar41 = (byte **)ppbRam2013d310[1];
                    if (((uint)pbVar13 & (uint)ppbVar37) != 0) {
                      if (ppbVar37 <= ppbVar41) {
                        ppbVar41 = (byte **)((int)ppbVar41 -
                                            (int)ppbVar37 * ((uint)ppbVar41 / (uint)ppbVar37));
                      }
                      ppbRam2013d308[(int)ppbVar41] = (byte *)0x2013d310;
                      ppbVar11 = (byte **)*ppbVar21;
joined_r0x0c8b92c4:
                      if (ppbVar11 != (byte **)0x0) {
                        do {
                          ppbVar16 = (byte **)ppbVar11[1];
                          if (ppbVar37 <= ppbVar16) {
                            ppbVar16 = (byte **)((int)ppbVar16 -
                                                (int)ppbVar37 * ((uint)ppbVar16 / (uint)ppbVar37));
                          }
                          if (ppbVar16 != ppbVar41) {
                            if (ppbRam2013d308[(int)ppbVar16] != (byte *)0x0) goto code_r0x0c8b92d6;
                            ppbRam2013d308[(int)ppbVar16] = (byte *)ppbVar21;
                          }
                          ppbVar30 = (byte **)*ppbVar11;
                          ppbVar41 = ppbVar16;
                          ppbVar21 = ppbVar11;
                          ppbVar11 = ppbVar30;
                          if (ppbVar30 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8b9316;
                    }
                    goto LAB_0c8b9d38;
                  }
                }
                else {
                  if (ppbVar37 == (byte **)0x0) {
                    ppbVar37 = (byte **)0x1;
                  }
                  ppbVar11 = (byte **)((int)ppbVar37 + -1);
                  if (((uint)ppbVar11 & (uint)ppbVar37) != 0) goto LAB_0c8b997c;
LAB_0c8b9250:
                  cVar46 = (byte **)0x3fffffff < ppbVar37;
                  ppbVar16 = ppbRam2013d30c;
                  if ((bool)cVar46) goto LAB_0c8ba4d6;
                  ppbVar21 = (byte **)FUN_0c689664((int)ppbVar37 << 2);
                  bVar45 = ppbRam2013d308 != (byte **)0x0;
                  ppbVar41 = ppbRam2013d308;
                  ppbRam2013d308 = ppbVar21;
                  if (bVar45) {
LAB_0c8b926a:
                    FUN_0c688864(ppbVar41,(int)ppbRam2013d30c << 2);
                  }
                  ppbRam2013d30c = ppbVar37;
                  *ppbRam2013d308 = (byte *)0x0;
                  if (ppbVar37 != (byte **)0x1) goto LAB_0c8b9286;
                  if (ppbRam2013d310 == (byte **)0x0) goto LAB_0c8b9316;
                  pbVar13 = (byte *)0x0;
                  ppbVar41 = (byte **)ppbRam2013d310[1];
LAB_0c8b9d38:
                  ppbVar21 = ppbRam2013d310;
                  ppbRam2013d308[(uint)ppbVar41 & (uint)pbVar13] = (byte *)0x2013d310;
                  uVar7 = (uint)ppbVar41 & (uint)pbVar13;
                  ppbVar41 = (byte **)*ppbVar21;
                  while (ppbVar11 = ppbVar41, ppbVar11 != (byte **)0x0) {
                    uVar44 = (uint)ppbVar11[1] & (uint)pbVar13;
                    if (uVar44 != uVar7) {
                      if (ppbRam2013d308[uVar44] == (byte *)0x0) {
                        ppbRam2013d308[uVar44] = (byte *)ppbVar21;
                      }
                      else {
                        *ppbVar21 = *ppbVar11;
                        *ppbVar11 = *(byte **)ppbRam2013d308[uVar44];
                        *(byte ***)ppbRam2013d308[uVar44] = ppbVar11;
                        uVar44 = uVar7;
                        ppbVar11 = ppbVar21;
                      }
                    }
                    uVar7 = uVar44;
                    ppbVar21 = ppbVar11;
                    ppbVar41 = (byte **)*ppbVar11;
                  }
                }
LAB_0c8b9316:
                pbVar13 = (byte *)((int)ppbRam2013d30c + -1);
                ppbVar11 = (byte **)ppbVar31[1];
                ppbVar21 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar13);
LAB_0c8b9326:
                ppbVar16 = ppbRam2013d30c;
                ppbVar41 = ppbRam2013d308;
                if (ppbVar21 == (byte **)0x0) goto LAB_0c8b96b6;
                if (ppbRam2013d30c <= ppbVar11) {
                  ppbVar11 = (byte **)((int)ppbVar11 -
                                      (int)ppbRam2013d30c * ((uint)ppbVar11 / (uint)ppbRam2013d30c))
                  ;
                }
                pbVar42 = ppbRam2013d308[(int)ppbVar11];
                if (pbVar42 == (byte *)0x0) goto LAB_0c8b96c6;
LAB_0c8b9342:
                ppbVar30 = *(byte ***)pbVar42;
                *ppbVar31 = (byte *)ppbVar30;
                *(byte ***)pbVar42 = ppbVar31;
              }
              else {
                pbVar13 = (byte *)((int)ppbRam2013d30c + -1);
                ppbVar21 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar13);
                ppbVar41 = ppbRam2013d308;
                if (ppbVar21 == (byte **)0x0) {
                  ppbStack_1e8 = (byte **)((uint)ppbVar11 & (uint)pbVar13);
LAB_0c8b7964:
                  pbVar42 = ppbRam2013d308[(int)ppbStack_1e8];
                  if (pbVar42 == (byte *)0x0) goto LAB_0c8b98a2;
LAB_0c8b7972:
                  piVar19 = *(int **)pbVar42;
                  if (piVar19 == (int *)0x0) goto LAB_0c8b98a2;
                  if (ppbVar21 == (byte **)0x0) {
                    do {
                      while (ppbVar41 = ppbVar21, ppbVar16 = ppbStack_1e8,
                            ppbVar11 != (byte **)piVar19[1]) {
                        if ((ppbStack_1e8 != (byte **)((uint)pbVar13 & (uint)piVar19[1])) ||
                           (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8b95e4;
                      }
                      ppbVar30 = (byte **)piVar19[2];
                      if (ppbVar30 == (byte **)*ppbVar37) goto LAB_0c8b79f2;
                      piVar19 = (int *)*piVar19;
                    } while (piVar19 != (int *)0x0);
                  }
                  else {
                    do {
                      ppbVar30 = (byte **)piVar19[1];
                      ppbVar16 = ppbVar21;
                      if (ppbVar11 == ppbVar30) {
                        ppbVar30 = (byte **)*ppbVar37;
                        if (ppbVar30 == (byte **)piVar19[2]) goto LAB_0c8b79f2;
                      }
                      else {
                        if (ppbRam2013d30c <= ppbVar30) {
                          ppbVar41 = (byte **)((uint)ppbVar30 / (uint)ppbRam2013d30c);
                          ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbRam2013d30c * (int)ppbVar41);
                        }
                        if (ppbStack_1e8 != ppbVar30) break;
                      }
                      piVar19 = (int *)*piVar19;
                    } while (piVar19 != (int *)0x0);
                  }
LAB_0c8b95e4:
                  ppbStack_1e8 = ppbVar16;
                  fVar48 = (float)(uRam2013d314 + 1);
                  fVar47 = (float)ppbRam2013d30c * fRam2013d318;
                  if (fVar48 != fVar47 && fVar48 < fVar47 == (NAN(fVar48) || NAN(fVar47)))
                  goto LAB_0c8b960e;
                  ppbVar21 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar13);
                  goto LAB_0c8b9326;
                }
                ppbStack_1e8 = ppbVar11;
                if (ppbVar11 < ppbRam2013d30c) goto LAB_0c8b7964;
                ppbStack_1e8 = (byte **)((int)ppbVar11 -
                                        (int)ppbRam2013d30c *
                                        ((uint)ppbVar11 / (uint)ppbRam2013d30c));
                pbVar42 = ppbRam2013d308[(int)ppbStack_1e8];
                if (pbVar42 != (byte *)0x0) goto LAB_0c8b7972;
LAB_0c8b98a2:
                fVar48 = (float)(uRam2013d314 + 1);
                if (-1 < (int)((uint)((float)ppbRam2013d30c * fRam2013d318 < fVar48) << 0x1f))
                goto LAB_0c8b9326;
LAB_0c8b960e:
                ppbVar16 = (byte **)((int)ppbRam2013d30c * 2);
                if (ppbRam2013d30c < (byte **)0x3) {
                  fVar47 = (float)FPRoundInt(fVar48 / fRam2013d318,0x20,1,0);
                  ppbVar37 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                  if (ppbVar37 < (byte **)((int)ppbVar16 + 1)) {
                    ppbVar37 = (byte **)((int)ppbVar16 + 1);
                  }
                  ppbVar11 = (byte **)((int)ppbVar37 + -1);
                  if (((uint)ppbVar11 & (uint)ppbVar37) == 0) goto LAB_0c8b9250;
LAB_0c8b997c:
                  ppbVar37 = (byte **)FUN_0c14b6ec(ppbVar37);
LAB_0c8b9642:
                  if (ppbRam2013d30c < ppbVar37) goto LAB_0c8b9250;
                  if (ppbVar37 < ppbRam2013d30c) goto LAB_0c8b964c;
                  goto LAB_0c8b9316;
                }
                fVar47 = (float)FPRoundInt(fVar48 / fRam2013d318,0x20,1,0);
                ppbVar11 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                if (ppbVar21 != (byte **)0x0) {
                  ppbVar16 = (byte **)((int)ppbVar16 + 1);
                }
                ppbVar37 = ppbVar16;
                if (ppbVar16 < ppbVar11) {
                  ppbVar37 = ppbVar11;
                }
                if (ppbVar37 != (byte **)0x1) {
                  ppbVar11 = (byte **)((int)ppbVar37 + -1);
                  if (((uint)ppbVar11 & (uint)ppbVar37) != 0) goto LAB_0c8b997c;
                  goto LAB_0c8b9642;
                }
                ppbVar37 = (byte **)0x2;
LAB_0c8b964c:
                ppbVar16 = ppbRam2013d30c;
                fVar47 = (float)FPRoundInt((float)uRam2013d314 / fRam2013d318,0x20,1,0);
                ppbVar30 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                ppbVar41 = ppbVar37;
                if (((byte **)0x2 < ppbRam2013d30c) &&
                   (ppbVar11 = (byte **)((int)ppbRam2013d30c + -1),
                   ((uint)ppbVar11 & (uint)ppbRam2013d30c) == 0)) {
                  if ((byte **)0x1 < ppbVar30) {
                    ppbVar11 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar30 + -1)));
                    ppbVar30 = (byte **)(1 << ((uint)ppbVar11 & 0xff));
                    if (ppbVar37 < ppbVar30) goto LAB_0c8b9b1e;
                    goto LAB_0c8b9b24;
                  }
                  ppbVar11 = ppbVar30;
                  if (ppbVar30 <= ppbVar37) goto LAB_0c8b9682;
                  ppbVar41 = (byte **)0x1;
LAB_0c8b9b2c:
                  ppbVar11 = (byte **)FUN_0c689664((int)ppbVar41 * 4);
                  ppbVar21 = ppbRam2013d308;
                  bVar45 = ppbRam2013d308 != (byte **)0x0;
                  ppbRam2013d308 = ppbVar11;
                  if (bVar45) {
                    FUN_0c688864(ppbVar21,(int)ppbRam2013d30c << 2);
                  }
                  pbVar13 = (byte *)0x0;
                  ppbRam2013d30c = ppbVar41;
                  *ppbRam2013d308 = (byte *)0x0;
                  if (ppbVar41 == (byte **)0x1) {
                    if (ppbRam2013d310 != (byte **)0x0) {
                      ppbVar21 = (byte **)ppbRam2013d310[1];
LAB_0c8ba3da:
                      ppbVar41 = ppbRam2013d310;
                      ppbRam2013d308[(uint)ppbVar21 & (uint)pbVar13] = (byte *)0x2013d310;
                      uVar7 = (uint)ppbVar21 & (uint)pbVar13;
                      ppbVar21 = (byte **)*ppbVar41;
                      while (ppbVar11 = ppbVar21, ppbVar11 != (byte **)0x0) {
                        uVar44 = (uint)ppbVar11[1] & (uint)pbVar13;
                        if (uVar44 != uVar7) {
                          if (ppbRam2013d308[uVar44] == (byte *)0x0) {
                            ppbRam2013d308[uVar44] = (byte *)ppbVar41;
                          }
                          else {
                            *ppbVar41 = *ppbVar11;
                            *ppbVar11 = *(byte **)ppbRam2013d308[uVar44];
                            *(byte ***)ppbRam2013d308[uVar44] = ppbVar11;
                            uVar44 = uVar7;
                            ppbVar11 = ppbVar41;
                          }
                        }
                        uVar7 = uVar44;
                        ppbVar41 = ppbVar11;
                        ppbVar21 = (byte **)*ppbVar11;
                      }
                    }
                  }
                  else {
                    iVar9 = 4;
                    do {
                      pbVar13 = (byte *)((int)ppbRam2013d308 + iVar9);
                      pbVar13[0] = 0;
                      ppbVar11 = ppbRam2013d310;
                      pbVar13[1] = 0;
                      pbVar13[2] = 0;
                      pbVar13[3] = 0;
                      iVar9 = iVar9 + 4;
                    } while ((int)ppbVar41 * 4 != iVar9);
                    if (ppbRam2013d310 != (byte **)0x0) {
                      pbVar13 = (byte *)((int)ppbVar41 + -1);
                      ppbVar21 = (byte **)ppbRam2013d310[1];
                      if (((uint)pbVar13 & (uint)ppbVar41) == 0) goto LAB_0c8ba3da;
                      if (ppbVar41 <= ppbVar21) {
                        ppbVar21 = (byte **)((int)ppbVar21 -
                                            (int)ppbVar41 * ((uint)ppbVar21 / (uint)ppbVar41));
                      }
                      ppbRam2013d308[(int)ppbVar21] = (byte *)0x2013d310;
LAB_0c8b9b9a:
                      ppbVar16 = ppbVar11;
                      ppbVar37 = ppbVar21;
                      ppbVar11 = (byte **)*ppbVar16;
                      if (ppbVar11 != (byte **)0x0) {
                        while( true ) {
                          ppbVar21 = (byte **)ppbVar11[1];
                          if (ppbVar41 <= ppbVar21) {
                            ppbVar21 = (byte **)((int)ppbVar21 -
                                                (int)ppbVar41 * ((uint)ppbVar21 / (uint)ppbVar41));
                          }
                          if (ppbVar21 == ppbVar37) goto LAB_0c8b9b9a;
                          if (ppbRam2013d308[(int)ppbVar21] == (byte *)0x0) break;
                          *ppbVar16 = *ppbVar11;
                          *ppbVar11 = *(byte **)ppbRam2013d308[(int)ppbVar21];
                          *(byte ***)ppbRam2013d308[(int)ppbVar21] = ppbVar11;
                          ppbVar11 = (byte **)*ppbVar16;
                          if (ppbVar11 == (byte **)0x0) goto LAB_0c8b9316;
                        }
                        ppbRam2013d308[(int)ppbVar21] = (byte *)ppbVar16;
                        goto LAB_0c8b9b9a;
                      }
                    }
                  }
                  goto LAB_0c8b9316;
                }
                ppbVar30 = (byte **)FUN_0c14b6ec(ppbVar30);
                if (ppbVar37 < ppbVar30) {
LAB_0c8b9b1e:
                  ppbVar41 = ppbVar30;
                  if (ppbVar16 <= ppbVar30) goto LAB_0c8b9316;
LAB_0c8b9b24:
                  cVar46 = (byte **)0x3fffffff < ppbVar41;
                  if ((bool)cVar46) goto LAB_0c8ba4d6;
                  goto LAB_0c8b9b2c;
                }
LAB_0c8b9682:
                ppbVar30 = ppbRam2013d308;
                if (ppbVar37 != (byte **)0x0) goto LAB_0c8b9b24;
                if (ppbRam2013d308 == (byte **)0x0) {
                  ppbVar41 = (byte **)0x0;
                  ppbRam2013d308 = ppbVar37;
                }
                else {
                  ppbRam2013d308 = ppbVar37;
                  FUN_0c688864(ppbVar30,(int)ppbRam2013d30c << 2);
                  ppbVar41 = ppbRam2013d308;
                }
                pbVar13 = (byte *)0xffffffff;
                ppbVar11 = (byte **)ppbVar31[1];
                ppbVar16 = (byte **)0x0;
                ppbRam2013d30c = ppbVar37;
LAB_0c8b96b6:
                ppbVar11 = (byte **)((uint)ppbVar11 & (uint)pbVar13);
                pbVar42 = ppbVar41[(int)ppbVar11];
                ppbVar21 = (byte **)0x0;
                if (pbVar42 != (byte *)0x0) goto LAB_0c8b9342;
LAB_0c8b96c6:
                *ppbVar31 = (byte *)ppbRam2013d310;
                ppbRam2013d310 = ppbVar31;
                ppbRam2013d308[(int)ppbVar11] = (byte *)0x2013d310;
                ppbVar11 = ppbRam2013d308;
                ppbVar30 = ppbVar21;
                if (*ppbVar31 != (byte *)0x0) {
                  ppbVar37 = *(byte ***)(*ppbVar31 + 4);
                  if (ppbVar21 == (byte **)0x0) {
                    ppbVar37 = (byte **)((uint)ppbVar37 & (uint)pbVar13);
                  }
                  else if (ppbVar16 <= ppbVar37) {
                    ppbVar37 = (byte **)((int)ppbVar37 -
                                        (int)ppbVar16 * ((uint)ppbVar37 / (uint)ppbVar16));
                  }
                  ppbRam2013d308[(int)ppbVar37] = (byte *)ppbVar31;
                  ppbVar30 = ppbVar11;
                }
              }
              uRam2013d314 = uRam2013d314 + 1;
              ppbVar16 = ppbStack_1e8;
LAB_0c8b79f2:
              ppbStack_1e8 = ppbVar16;
              if (ppbVar36 == (byte **)0x0) goto LAB_0c8b7a3e;
              ppbVar29 = ppbVar29 + 7;
              ppbVar21 = ppbVar30;
              ppbVar31 = ppbVar36;
            } while (&pbStack_7c != ppbVar29);
            bVar1 = *(byte *)(ppbVar36 + 5);
            ppbVar21 = (byte **)*ppbVar36;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar36[7],(uint)ppbVar36[5] & 0xfffffffe);
                FUN_0c688864(ppbVar36,0x24);
              }
              else {
                FUN_0c688864(ppbVar36,0x24);
              }
              if (ppbVar21 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar21 + 5);
              ppbVar36 = ppbVar21;
              ppbVar21 = (byte **)*ppbVar21;
            }
LAB_0c8b7a3e:
            ppbVar21 = &pbStack_98;
            if (ppbStack_1e4 == ppbVar21) {
LAB_0c8b7a4a:
              if ((int)(uStack_a8 << 0x1f) < 0) {
                FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
              }
              if ((int)(uStack_c4 << 0x1f) < 0) {
                FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
              }
              if ((int)(uStack_e0 << 0x1f) < 0) {
                FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
              }
              if ((int)(uStack_fc << 0x1f) < 0) {
                FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
              }
              if ((int)(uStack_118 << 0x1f) < 0) {
                FUN_0c688864(uStack_110,uStack_118 & 0xfffffffe);
              }
              if ((int)(uStack_134 << 0x1f) < 0) {
                FUN_0c688864(uStack_12c,uStack_134 & 0xfffffffe);
              }
              if ((int)(uStack_150 << 0x1f) < 0) {
                FUN_0c688864(uStack_148,uStack_150 & 0xfffffffe);
              }
              ppbVar21 = ppbRam2013d2f8;
              ppbVar31 = (byte **)0x0;
              ppbVar29 = (byte **)0x2;
              piVar27 = (int *)0x2013d2f4;
              puStack_190 = &UNK_0c973199;
              uStack_188 = 0;
              puStack_18c = &UNK_0c971dc9;
              uStack_17c = 2;
              puStack_174 = &UNK_0c9730e5;
              pbStack_194 = (byte *)0x108;
              puStack_170 = &UNK_0c971de9;
              pbStack_178 = (byte *)0xba;
              uStack_16c = 0;
              uStack_160 = 2;
              if (ppbRam2013d2f8 != (byte **)0x0) {
                do {
                  ppbVar29 = ppbRam2013d2f4;
                  ppbRam2013d2f4[(int)ppbVar31] = (byte *)0x0;
                  ppbVar41 = ppbRam2013d2fc;
                  ppbVar31 = (byte **)((int)ppbVar31 + 1);
                } while (ppbVar21 != ppbVar31);
                ppbRam2013d2fc = (byte **)0x0;
                uRam2013d300 = 0;
                if (ppbVar41 != (byte **)0x0) {
                  ppbVar30 = &pbStack_178;
                  ppbVar21 = ppbVar29;
                  ppbVar36 = ppbVar41;
                  do {
                    ppbVar31 = ppbVar36;
                    ppbVar37 = ppbVar31 + 2;
                    ppbVar31[2] = ppbVar30[-7];
                    ppbVar31[3] = ppbVar30[-6];
                    ppbVar31[4] = ppbVar30[-5];
                    ppbStack_1e4 = ppbVar30;
                    FUN_0c15daf8(ppbVar31 + 5,ppbVar30 + -4);
                    ppbVar11 = (byte **)*ppbVar37;
                    *(byte *)(ppbVar31 + 8) = *(byte *)(ppbVar30 + -1);
                    ppbVar36 = (byte **)*ppbVar31;
                    ppbVar31[1] = (byte *)ppbVar11;
                    if (ppbRam2013d2f8 == (byte **)0x0) {
                      fVar47 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
                      ppbVar37 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                      if (ppbVar37 < (byte **)0x2) {
                        ppbVar21 = (byte **)FUN_0c689664(8);
                        if (ppbRam2013d2f4 != (byte **)0x0) {
                          ppbVar37 = (byte **)0x2;
                          ppbVar29 = ppbRam2013d2f4;
                          ppbRam2013d2f4 = ppbVar21;
                          goto LAB_0c8b93aa;
                        }
                        ppbVar37 = (byte **)0x2;
                        ppbRam2013d2f4 = ppbVar21;
                        *ppbVar21 = (byte *)0x0;
                        ppbRam2013d2f8 = (byte **)0x2;
LAB_0c8b93c6:
                        iVar9 = 4;
                        do {
                          pbVar13 = (byte *)((int)ppbRam2013d2f4 + iVar9);
                          pbVar13[0] = 0;
                          ppbVar21 = ppbRam2013d2fc;
                          pbVar13[1] = 0;
                          pbVar13[2] = 0;
                          pbVar13[3] = 0;
                          iVar9 = iVar9 + 4;
                        } while (iVar9 != (int)ppbVar37 * 4);
                        if (ppbRam2013d2fc != (byte **)0x0) {
                          pbVar13 = (byte *)((int)ppbVar37 + -1);
                          ppbVar29 = (byte **)ppbRam2013d2fc[1];
                          if (((uint)pbVar13 & (uint)ppbVar37) != 0) {
                            if (ppbVar37 <= ppbVar29) {
                              ppbVar29 = (byte **)((int)ppbVar29 -
                                                  (int)ppbVar37 * ((uint)ppbVar29 / (uint)ppbVar37))
                              ;
                            }
                            ppbRam2013d2f4[(int)ppbVar29] = (byte *)0x2013d2fc;
                            ppbVar41 = (byte **)*ppbVar21;
joined_r0x0c8b9404:
                            if (ppbVar41 != (byte **)0x0) {
                              do {
                                ppbVar11 = (byte **)ppbVar41[1];
                                if (ppbVar37 <= ppbVar11) {
                                  ppbVar11 = (byte **)((int)ppbVar11 -
                                                      (int)ppbVar37 *
                                                      ((uint)ppbVar11 / (uint)ppbVar37));
                                }
                                if (ppbVar11 != ppbVar29) {
                                  if (ppbRam2013d2f4[(int)ppbVar11] != (byte *)0x0)
                                  goto code_r0x0c8b9416;
                                  ppbRam2013d2f4[(int)ppbVar11] = (byte *)ppbVar21;
                                }
                                ppbVar16 = (byte **)*ppbVar41;
                                ppbVar29 = ppbVar11;
                                ppbVar21 = ppbVar41;
                                ppbVar41 = ppbVar16;
                                if (ppbVar16 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c8b9456;
                          }
                          goto LAB_0c8b9dae;
                        }
                      }
                      else {
                        if (ppbVar37 == (byte **)0x0) {
                          ppbVar37 = (byte **)0x1;
                        }
                        ppbVar11 = (byte **)((int)ppbVar37 + -1);
                        if (((uint)ppbVar11 & (uint)ppbVar37) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
                        cVar46 = (byte **)0x3fffffff < ppbVar37;
                        ppbVar16 = ppbRam2013d2f8;
                        if ((bool)cVar46) goto LAB_0c8ba4d6;
                        ppbVar21 = (byte **)FUN_0c689664((int)ppbVar37 << 2);
                        bVar45 = ppbRam2013d2f4 != (byte **)0x0;
                        ppbVar29 = ppbRam2013d2f4;
                        ppbRam2013d2f4 = ppbVar21;
                        if (bVar45) {
LAB_0c8b93aa:
                          FUN_0c688864(ppbVar29,(int)ppbRam2013d2f8 << 2);
                        }
                        ppbRam2013d2f8 = ppbVar37;
                        *ppbRam2013d2f4 = (byte *)0x0;
                        if (ppbVar37 != (byte **)0x1) goto LAB_0c8b93c6;
                        if (ppbRam2013d2fc == (byte **)0x0) goto LAB_0c8b9456;
                        pbVar13 = (byte *)0x0;
                        ppbVar29 = (byte **)ppbRam2013d2fc[1];
LAB_0c8b9dae:
                        ppbVar21 = ppbRam2013d2fc;
                        ppbRam2013d2f4[(uint)ppbVar29 & (uint)pbVar13] = (byte *)0x2013d2fc;
                        uVar7 = (uint)ppbVar29 & (uint)pbVar13;
                        ppbVar29 = (byte **)*ppbVar21;
                        while (ppbVar41 = ppbVar29, ppbVar41 != (byte **)0x0) {
                          uVar44 = (uint)ppbVar41[1] & (uint)pbVar13;
                          if (uVar44 != uVar7) {
                            if (ppbRam2013d2f4[uVar44] == (byte *)0x0) {
                              ppbRam2013d2f4[uVar44] = (byte *)ppbVar21;
                            }
                            else {
                              *ppbVar21 = *ppbVar41;
                              *ppbVar41 = *(byte **)ppbRam2013d2f4[uVar44];
                              *(byte ***)ppbRam2013d2f4[uVar44] = ppbVar41;
                              uVar44 = uVar7;
                              ppbVar41 = ppbVar21;
                            }
                          }
                          uVar7 = uVar44;
                          ppbVar21 = ppbVar41;
                          ppbVar29 = (byte **)*ppbVar41;
                        }
                      }
LAB_0c8b9456:
                      pbVar13 = (byte *)((int)ppbRam2013d2f8 + -1);
                      ppbVar11 = (byte **)ppbVar31[1];
                      ppbVar21 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar13);
LAB_0c8b9466:
                      ppbVar16 = ppbRam2013d2f8;
                      ppbVar41 = ppbRam2013d2f4;
                      if (ppbVar21 == (byte **)0x0) goto LAB_0c8b97d6;
                      if (ppbRam2013d2f8 <= ppbVar11) {
                        ppbVar11 = (byte **)((int)ppbVar11 -
                                            (int)ppbRam2013d2f8 *
                                            ((uint)ppbVar11 / (uint)ppbRam2013d2f8));
                      }
                      pbVar42 = ppbRam2013d2f4[(int)ppbVar11];
                      if (pbVar42 == (byte *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
                      ppbVar29 = *(byte ***)pbVar42;
                      *ppbVar31 = (byte *)ppbVar29;
                      *(byte ***)pbVar42 = ppbVar31;
                    }
                    else {
                      pbVar13 = (byte *)((int)ppbRam2013d2f8 + -1);
                      ppbVar21 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar13);
                      ppbVar41 = ppbRam2013d2f4;
                      if (ppbVar21 == (byte **)0x0) {
                        ppbStack_1e8 = (byte **)((uint)ppbVar11 & (uint)pbVar13);
LAB_0c8b7b4a:
                        pbVar42 = ppbRam2013d2f4[(int)ppbStack_1e8];
                        if (pbVar42 == (byte *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
                        piVar19 = *(int **)pbVar42;
                        if (piVar19 == (int *)0x0) goto LAB_0c8b98ec;
                        if (ppbVar21 == (byte **)0x0) {
                          do {
                            while (ppbVar41 = ppbVar21, ppbVar16 = ppbStack_1e8,
                                  ppbVar11 != (byte **)piVar19[1]) {
                              if ((ppbStack_1e8 != (byte **)((uint)pbVar13 & (uint)piVar19[1])) ||
                                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                              goto LAB_0c8b9704;
                            }
                            ppbVar29 = (byte **)piVar19[2];
                            if (ppbVar29 == (byte **)*ppbVar37) goto LAB_0c8b7bae;
                            piVar19 = (int *)*piVar19;
                          } while (piVar19 != (int *)0x0);
                        }
                        else {
                          do {
                            ppbVar29 = (byte **)piVar19[1];
                            ppbVar16 = ppbVar21;
                            if (ppbVar11 == ppbVar29) {
                              ppbVar29 = (byte **)*ppbVar37;
                              if (ppbVar29 == (byte **)piVar19[2]) goto LAB_0c8b7bae;
                            }
                            else {
                              if (ppbRam2013d2f8 <= ppbVar29) {
                                ppbVar41 = (byte **)((uint)ppbVar29 / (uint)ppbRam2013d2f8);
                                ppbVar29 = (byte **)((int)ppbVar29 -
                                                    (int)ppbRam2013d2f8 * (int)ppbVar41);
                              }
                              if (ppbStack_1e8 != ppbVar29) break;
                            }
                            piVar19 = (int *)*piVar19;
                          } while (piVar19 != (int *)0x0);
                        }
LAB_0c8b9704:
                        ppbStack_1e8 = ppbVar16;
                        fVar48 = (float)(uRam2013d300 + 1);
                        fVar47 = (float)ppbRam2013d2f8 * fRam2013d304;
                        if (fVar48 != fVar47 && fVar48 < fVar47 == (NAN(fVar48) || NAN(fVar47)))
                        goto LAB_0c8b972e;
                        ppbVar21 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar13);
                        goto LAB_0c8b9466;
                      }
                      ppbStack_1e8 = ppbVar11;
                      if (ppbVar11 < ppbRam2013d2f8) goto LAB_0c8b7b4a;
                      ppbStack_1e8 = (byte **)((int)ppbVar11 -
                                              (int)ppbRam2013d2f8 *
                                              ((uint)ppbVar11 / (uint)ppbRam2013d2f8));
                      pbVar42 = ppbRam2013d2f4[(int)ppbStack_1e8];
                      if (pbVar42 != (byte *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
                      fVar48 = (float)(uRam2013d300 + 1);
                      if (-1 < (int)((uint)((float)ppbRam2013d2f8 * fRam2013d304 < fVar48) << 0x1f))
                      goto LAB_0c8b9466;
LAB_0c8b972e:
                      ppbVar29 = (byte **)((int)ppbRam2013d2f8 * 2);
                      if (ppbRam2013d2f8 < (byte **)0x3) {
                        fVar47 = (float)FPRoundInt(fVar48 / fRam2013d304,0x20,1,0);
                        ppbVar37 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                        if (ppbVar37 < (byte **)((int)ppbVar29 + 1)) {
                          ppbVar37 = (byte **)((int)ppbVar29 + 1);
                        }
                        ppbVar11 = (byte **)((int)ppbVar37 + -1);
                        if (((uint)ppbVar11 & (uint)ppbVar37) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
                        ppbVar37 = (byte **)FUN_0c14b6ec(ppbVar37);
LAB_0c8b9762:
                        if (ppbRam2013d2f8 < ppbVar37) goto LAB_0c8b9390;
                        if (ppbVar37 < ppbRam2013d2f8) goto LAB_0c8b976c;
                        goto LAB_0c8b9456;
                      }
                      fVar47 = (float)FPRoundInt(fVar48 / fRam2013d304,0x20,1,0);
                      ppbVar11 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                      if (ppbVar21 != (byte **)0x0) {
                        ppbVar29 = (byte **)((int)ppbVar29 + 1);
                      }
                      ppbVar37 = ppbVar29;
                      if (ppbVar29 < ppbVar11) {
                        ppbVar37 = ppbVar11;
                      }
                      if (ppbVar37 != (byte **)0x1) {
                        ppbVar11 = (byte **)((int)ppbVar37 + -1);
                        if (((uint)ppbVar11 & (uint)ppbVar37) != 0) goto LAB_0c8b99ac;
                        goto LAB_0c8b9762;
                      }
                      ppbVar37 = (byte **)0x2;
LAB_0c8b976c:
                      ppbVar16 = ppbRam2013d2f8;
                      fVar47 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
                      ppbVar29 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                      ppbVar41 = ppbVar37;
                      if (((byte **)0x2 < ppbRam2013d2f8) &&
                         (ppbVar11 = (byte **)((int)ppbRam2013d2f8 + -1),
                         ((uint)ppbVar11 & (uint)ppbRam2013d2f8) == 0)) {
                        if ((byte **)0x1 < ppbVar29) {
                          ppbVar11 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                          ppbVar29 = (byte **)(1 << ((uint)ppbVar11 & 0xff));
                          if (ppbVar37 < ppbVar29) goto LAB_0c8b9bf8;
                          goto LAB_0c8b9bfe;
                        }
                        ppbVar11 = ppbVar29;
                        if (ppbVar29 <= ppbVar37) goto LAB_0c8b97a2;
                        ppbVar41 = (byte **)0x1;
LAB_0c8b9c06:
                        ppbVar29 = (byte **)FUN_0c689664((int)ppbVar41 * 4);
                        ppbVar21 = ppbRam2013d2f4;
                        bVar45 = ppbRam2013d2f4 != (byte **)0x0;
                        ppbRam2013d2f4 = ppbVar29;
                        if (bVar45) {
                          FUN_0c688864(ppbVar21,(int)ppbRam2013d2f8 << 2);
                        }
                        pbVar13 = (byte *)0x0;
                        ppbRam2013d2f8 = ppbVar41;
                        *ppbRam2013d2f4 = (byte *)0x0;
                        if (ppbVar41 == (byte **)0x1) {
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            ppbVar21 = (byte **)ppbRam2013d2fc[1];
LAB_0c8ba374:
                            ppbVar29 = ppbRam2013d2fc;
                            ppbRam2013d2f4[(uint)ppbVar21 & (uint)pbVar13] = (byte *)0x2013d2fc;
                            uVar7 = (uint)ppbVar21 & (uint)pbVar13;
                            ppbVar21 = (byte **)*ppbVar29;
                            while (ppbVar41 = ppbVar21, ppbVar41 != (byte **)0x0) {
                              uVar44 = (uint)ppbVar41[1] & (uint)pbVar13;
                              if (uVar44 != uVar7) {
                                if (ppbRam2013d2f4[uVar44] == (byte *)0x0) {
                                  ppbRam2013d2f4[uVar44] = (byte *)ppbVar29;
                                }
                                else {
                                  *ppbVar29 = *ppbVar41;
                                  *ppbVar41 = *(byte **)ppbRam2013d2f4[uVar44];
                                  *(byte ***)ppbRam2013d2f4[uVar44] = ppbVar41;
                                  uVar44 = uVar7;
                                  ppbVar41 = ppbVar29;
                                }
                              }
                              uVar7 = uVar44;
                              ppbVar29 = ppbVar41;
                              ppbVar21 = (byte **)*ppbVar41;
                            }
                          }
                        }
                        else {
                          iVar9 = 4;
                          do {
                            pbVar13 = (byte *)((int)ppbRam2013d2f4 + iVar9);
                            pbVar13[0] = 0;
                            ppbVar29 = ppbRam2013d2fc;
                            pbVar13[1] = 0;
                            pbVar13[2] = 0;
                            pbVar13[3] = 0;
                            iVar9 = iVar9 + 4;
                          } while ((int)ppbVar41 * 4 != iVar9);
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            pbVar13 = (byte *)((int)ppbVar41 + -1);
                            ppbVar21 = (byte **)ppbRam2013d2fc[1];
                            if (((uint)pbVar13 & (uint)ppbVar41) == 0) goto LAB_0c8ba374;
                            if (ppbVar41 <= ppbVar21) {
                              ppbVar21 = (byte **)((int)ppbVar21 -
                                                  (int)ppbVar41 * ((uint)ppbVar21 / (uint)ppbVar41))
                              ;
                            }
                            ppbRam2013d2f4[(int)ppbVar21] = (byte *)0x2013d2fc;
LAB_0c8b9c74:
                            ppbVar37 = ppbVar29;
                            ppbVar11 = ppbVar21;
                            ppbVar29 = (byte **)*ppbVar37;
                            if (ppbVar29 != (byte **)0x0) {
                              while( true ) {
                                ppbVar21 = (byte **)ppbVar29[1];
                                if (ppbVar41 <= ppbVar21) {
                                  ppbVar21 = (byte **)((int)ppbVar21 -
                                                      (int)ppbVar41 *
                                                      ((uint)ppbVar21 / (uint)ppbVar41));
                                }
                                if (ppbVar21 == ppbVar11) goto LAB_0c8b9c74;
                                if (ppbRam2013d2f4[(int)ppbVar21] == (byte *)0x0) break;
                                *ppbVar37 = *ppbVar29;
                                *ppbVar29 = *(byte **)ppbRam2013d2f4[(int)ppbVar21];
                                *(byte ***)ppbRam2013d2f4[(int)ppbVar21] = ppbVar29;
                                ppbVar29 = (byte **)*ppbVar37;
                                if (ppbVar29 == (byte **)0x0) goto LAB_0c8b9456;
                              }
                              ppbRam2013d2f4[(int)ppbVar21] = (byte *)ppbVar37;
                              goto LAB_0c8b9c74;
                            }
                          }
                        }
                        goto LAB_0c8b9456;
                      }
                      ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
                      if (ppbVar37 < ppbVar29) {
LAB_0c8b9bf8:
                        ppbVar41 = ppbVar29;
                        if (ppbVar16 <= ppbVar29) goto LAB_0c8b9456;
LAB_0c8b9bfe:
                        cVar46 = (byte **)0x3fffffff < ppbVar41;
                        if ((bool)cVar46) goto LAB_0c8ba4d6;
                        goto LAB_0c8b9c06;
                      }
LAB_0c8b97a2:
                      ppbVar29 = ppbRam2013d2f4;
                      if (ppbVar37 != (byte **)0x0) goto LAB_0c8b9bfe;
                      if (ppbRam2013d2f4 == (byte **)0x0) {
                        ppbVar41 = (byte **)0x0;
                        ppbRam2013d2f4 = ppbVar37;
                      }
                      else {
                        ppbRam2013d2f4 = ppbVar37;
                        FUN_0c688864(ppbVar29,(int)ppbRam2013d2f8 << 2);
                        ppbVar41 = ppbRam2013d2f4;
                      }
                      pbVar13 = (byte *)0xffffffff;
                      ppbVar11 = (byte **)ppbVar31[1];
                      ppbVar16 = (byte **)0x0;
                      ppbRam2013d2f8 = ppbVar37;
LAB_0c8b97d6:
                      ppbVar11 = (byte **)((uint)ppbVar11 & (uint)pbVar13);
                      pbVar42 = ppbVar41[(int)ppbVar11];
                      ppbVar21 = (byte **)0x0;
                      if (pbVar42 != (byte *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
                      *ppbVar31 = (byte *)ppbRam2013d2fc;
                      ppbRam2013d2fc = ppbVar31;
                      ppbRam2013d2f4[(int)ppbVar11] = (byte *)0x2013d2fc;
                      ppbVar11 = ppbRam2013d2f4;
                      ppbVar29 = ppbVar21;
                      if (*ppbVar31 != (byte *)0x0) {
                        ppbVar29 = *(byte ***)(*ppbVar31 + 4);
                        if (ppbVar21 == (byte **)0x0) {
                          ppbVar29 = (byte **)((uint)ppbVar29 & (uint)pbVar13);
                        }
                        else if (ppbVar16 <= ppbVar29) {
                          ppbVar29 = (byte **)((int)ppbVar29 -
                                              (int)ppbVar16 * ((uint)ppbVar29 / (uint)ppbVar16));
                        }
                        ppbRam2013d2f4[(int)ppbVar29] = (byte *)ppbVar31;
                        ppbVar29 = ppbVar11;
                      }
                    }
                    uRam2013d300 = uRam2013d300 + 1;
                    ppbVar16 = ppbStack_1e8;
LAB_0c8b7bae:
                    ppbStack_1e8 = ppbVar16;
                    if (ppbVar36 == (byte **)0x0) goto LAB_0c8b7bfa;
                    ppbVar30 = ppbVar30 + 7;
                    ppbVar21 = ppbVar29;
                  } while (&pbStack_140 != ppbVar30);
                  ppbVar21 = (byte **)*ppbVar36;
                  ppbVar29 = (byte **)(uint)*(byte *)(ppbVar36 + 5);
                  if ((int)ppbVar29 << 0x1f < 0) goto LAB_0c8b7be2;
                  while (FUN_0c688864(ppbVar36,0x24), ppbVar36 = ppbVar21, ppbVar21 != (byte **)0x0)
                  {
                    while( true ) {
                      ppbVar21 = (byte **)*ppbVar36;
                      ppbVar29 = (byte **)(uint)*(byte *)(ppbVar36 + 5);
                      if (-1 < (int)ppbVar29 << 0x1f) break;
LAB_0c8b7be2:
                      FUN_0c688864(ppbVar36[7],(uint)ppbVar36[5] & 0xfffffffe);
                      FUN_0c688864(ppbVar36,0x24);
                      ppbVar36 = ppbVar21;
                      if (ppbVar21 == (byte **)0x0) goto LAB_0c8b7bfa;
                    }
                  }
LAB_0c8b7bfa:
                  if (ppbStack_1e4 == (byte **)&uStack_15c) {
LAB_0c8b7c06:
                    ppbVar37 = (byte **)&uStack_15c;
                    if ((int)(uStack_16c << 0x1f) < 0) {
                      FUN_0c688864(uStack_164,uStack_16c & 0xfffffffe);
                    }
                    if ((int)(uStack_188 << 0x1f) < 0) {
                      FUN_0c688864(uStack_180,uStack_188 & 0xfffffffe);
                    }
                    puStack_1b4 = (undefined4 *)FUN_0c689664(0x10);
                    uStack_1b8 = 0xe;
                    *(undefined1 *)((int)puStack_1b4 + 0xe) = 0;
                    uVar2 = uRam2cca6e68;
                    uVar6 = uRam2cca6e64;
                    puStack_1b0 = &UNK_0c971e09;
                    puStack_1b4[2] = uRam2cca6e6c;
                    uVar3 = uRam2cca6e70;
                    *puStack_1b4 = uVar6;
                    puStack_1b4[1] = uVar2;
                    *(undefined2 *)(puStack_1b4 + 3) = uVar3;
                    pbStack_1bc = (byte *)0x11;
                    uStack_1ac = 2;
                    puStack_1a0 = (undefined4 *)FUN_0c689664(0x10);
                    piVar27 = (int *)0x2013d2e0;
                    uStack_1a8 = 0x11;
                    *(undefined1 *)((int)puStack_1a0 + 0xd) = 0;
                    uVar2 = uRam2cca6e78;
                    uVar6 = uRam2cca6e74;
                    iVar9 = iRam2013d2e4;
                    puStack_19c = &UNK_0c972509;
                    uStack_1a4 = 0xd;
                    puStack_1a0[2] = uRam2cca6e7c;
                    uVar22 = uRam2cca6e80;
                    uStack_198 = 2;
                    *puStack_1a0 = uVar6;
                    puStack_1a0[1] = uVar2;
                    *(undefined1 *)(puStack_1a0 + 3) = uVar22;
                    if (iVar9 != 0) {
                      iVar26 = 0;
                      do {
                        *(undefined4 *)(iRam2013d2e0 + iVar26 * 4) = 0;
                        ppbVar21 = ppbRam2013d2e8;
                        iVar26 = iVar26 + 1;
                      } while (iVar9 != iVar26);
                      ppbRam2013d2e8 = (byte **)0x0;
                      uRam2013d2ec = 0;
                      if (ppbVar21 != (byte **)0x0) {
                        unaff_s16 = 0.0;
                        ppbVar31 = (byte **)0x5bd1e995;
                        ppbStack_1e4 = &pbStack_1bc;
                        ppbStack_200 = ppbVar37;
                        goto code_r0x0c8b7cb8;
                      }
                    }
                    ppbStack_1ec = &pbStack_1bc;
code_r0x0c8b828c:
                    ppbVar41 = (byte **)0x5bd1e995;
                    ppbStack_1e4 = (byte **)((int)ppbStack_1ec + 1);
                    ppbVar29 = ppbVar31;
                    ppbStack_1fc = ppbVar37;
                    do {
                      if ((int)((uint)*(byte *)((int)ppbStack_1e4 + -1) << 0x1f) < 0) {
                        uVar7 = *(uint *)((int)ppbStack_1e4 + 3);
                        ppbVar21 = *(byte ***)((int)ppbStack_1e4 + 7);
                      }
                      else {
                        uVar7 = (uint)(*(byte *)ppbStack_1ec >> 1);
                        ppbVar21 = ppbStack_1e4;
                      }
                      ppbVar31 = ppbVar21;
                      uVar44 = uVar7;
                      uVar10 = uVar7;
                      if (3 < uVar7) {
                        ppbVar31 = (byte **)((uVar7 - 4 & 0xfffffffc) + 4 + (int)ppbVar21);
                        ppbVar36 = ppbVar21;
                        do {
                          ppbVar11 = ppbVar36 + 1;
                          uVar10 = uVar10 * 0x5bd1e995 ^
                                   ((int)*ppbVar36 * 0x5bd1e995 ^
                                   (uint)((int)*ppbVar36 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                          ppbVar36 = ppbVar11;
                        } while (ppbVar31 != ppbVar11);
                        uVar44 = uVar7 & 3;
                      }
                      if (uVar44 == 2) {
code_r0x0c8b8518:
                        uVar10 = uVar10 ^ (uint)*(byte *)((int)ppbVar31 + 1) << 8;
code_r0x0c8b82f4:
                        uVar10 = (*(byte *)ppbVar31 ^ uVar10) * 0x5bd1e995;
                      }
                      else {
                        if (uVar44 == 3) {
                          uVar10 = uVar10 ^ (uint)*(byte *)((int)ppbVar31 + 2) << 0x10;
                          goto code_r0x0c8b8518;
                        }
                        if (uVar44 == 1) goto code_r0x0c8b82f4;
                      }
                      uVar44 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
                      ppbVar37 = (byte **)piVar27[1];
                      ppbVar16 = (byte **)(uVar44 ^ uVar44 >> 0xf);
                      ppbVar36 = ppbStack_1f8;
                      ppbVar11 = ppbStack_1f4;
                      if (ppbVar37 == (byte **)0x0) {
                        ppbStack_1e8 = (byte **)0x0;
                      }
                      else {
                        ppbStack_1f8 = (byte **)((int)ppbVar37 + -1);
                        ppbStack_1f0 = (byte **)((uint)ppbVar37 & (uint)ppbStack_1f8);
                        if (ppbStack_1f0 == (byte **)0x0) {
                          ppbVar31 = (byte **)((uint)ppbVar16 & (uint)ppbStack_1f8);
                        }
                        else {
                          ppbVar31 = ppbVar16;
                          if (ppbVar37 <= ppbVar16) {
                            ppbVar31 = (byte **)((int)ppbVar16 -
                                                (int)ppbVar37 * ((uint)ppbVar16 / (uint)ppbVar37));
                          }
                        }
                        ppbStack_1e8 = (byte **)((int)ppbVar31 << 2);
                        piVar19 = *(int **)(*piVar27 + (int)ppbVar31 * 4);
                        ppbVar29 = ppbVar31;
                        if (piVar19 != (int *)0x0) {
                          for (piVar19 = (int *)*piVar19; ppbStack_1f4 = ppbVar21,
                              piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
                            ppbVar21 = (byte **)piVar19[1];
                            if (ppbVar16 != ppbVar21) {
                              ppbVar36 = ppbStack_1f8;
                              ppbVar11 = ppbStack_1f4;
                              if (ppbStack_1f0 == (byte **)0x0) {
                                do {
                                  if ((ppbVar31 != (byte **)((uint)ppbVar21 & (uint)ppbStack_1f8))
                                     || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                                  goto code_r0x0c8b838e;
                                  ppbVar21 = (byte **)piVar19[1];
                                } while (ppbVar16 != ppbVar21);
                              }
                              else {
                                do {
                                  if (ppbVar37 <= ppbVar21) {
                                    ppbVar21 = (byte **)((int)ppbVar21 -
                                                        (int)ppbVar37 *
                                                        ((uint)ppbVar21 / (uint)ppbVar37));
                                  }
                                  if ((ppbVar31 != ppbVar21) ||
                                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                                  goto code_r0x0c8b838e;
                                  ppbVar21 = (byte **)piVar19[1];
                                } while (ppbVar16 != ppbVar21);
                              }
                            }
                            bVar1 = *(byte *)(piVar19 + 2);
                            if ((int)((uint)bVar1 << 0x1f) < 0) {
                              if ((piVar19[3] == uVar7) &&
                                 (iVar9 = FUN_0c130b48(piVar19[4],ppbStack_1f4,uVar7), iVar9 == 0))
                              goto code_r0x0c8b841c;
                            }
                            else if (uVar7 == bVar1 >> 1) {
                              if (uVar7 == 0) goto code_r0x0c8b841c;
                              pbVar42 = (byte *)((int)ppbStack_1f4 + -1);
                              pbVar13 = (byte *)(piVar19 + 2);
                              while( true ) {
                                pbVar13 = pbVar13 + 1;
                                pbVar42 = pbVar42 + 1;
                                if (*pbVar13 != *pbVar42) break;
                                if ((byte *)((int)(piVar19 + 2) +
                                            ((uint)(bVar1 >> 1) - (int)pbVar13)) == (byte *)0x0)
                                goto code_r0x0c8b841c;
                              }
                            }
                            ppbVar21 = ppbStack_1f4;
                            ppbVar36 = ppbStack_1f8;
                            ppbVar11 = ppbStack_1f4;
                          }
                        }
                      }
code_r0x0c8b838e:
                      ppbStack_1f4 = ppbVar11;
                      ppbStack_1f8 = ppbVar36;
                      piVar19 = (int *)FUN_0c689664(0x1c);
                      ppbVar36 = (byte **)(piVar19 + 2);
                      if (ppbVar36 != (byte **)0x0) {
                        ppbVar11 = (byte **)(uint)*(byte *)((int)ppbStack_1e4 + -1);
                        if ((int)ppbVar11 << 0x1f < 0) {
                          ppbVar29 = *(byte ***)((int)ppbStack_1e4 + 3);
                          ppbVar30 = *(byte ***)((int)ppbStack_1e4 + 7);
                          if (ppbVar29 < (byte **)0xb) {
                            *(char *)(piVar19 + 2) = (char)((int)ppbVar29 << 1);
                            iVar9 = (int)piVar19 + 9;
                          }
                          else {
                            cVar46 = (byte **)0xffffffee < ppbVar29;
                            ppbVar21 = ppbStack_1e4;
                            ppbVar31 = ppbVar29;
                            ppbStack_1f4 = ppbVar30;
                            if ((byte **)0xffffffef < ppbVar29) goto LAB_0c8ba4d6;
                            ppbStack_1f0 = (byte **)((uint)(ppbVar29 + 4) & 0xfffffff0);
                            iVar9 = FUN_0c689664(ppbStack_1f0);
                            piVar19[4] = iVar9;
                            piVar19[2] = (uint)ppbStack_1f0 | 1;
                            piVar19[3] = (int)ppbVar29;
                            ppbVar30 = ppbStack_1f4;
                          }
                          func_0x0c4c7d80(iVar9,ppbVar30,(byte *)((int)ppbVar29 + 1));
                        }
                        else {
                          iVar9 = *(int *)((int)ppbStack_1e4 + 3);
                          iVar26 = *(int *)((int)ppbStack_1e4 + 7);
                          *ppbVar36 = *(byte **)((int)ppbStack_1e4 + -1);
                          piVar19[3] = iVar9;
                          piVar19[4] = iVar26;
                        }
                        iVar9 = *(int *)((int)ppbStack_1e4 + 0xf);
                        piVar19[5] = *(int *)((int)ppbStack_1e4 + 0xb);
                        piVar19[6] = iVar9;
                      }
                      fVar47 = (float)piVar27[4];
                      fVar49 = (float)(piVar27[3] + 1);
                      fVar48 = (float)ppbVar37 * fVar47;
                      ppbVar21 = (byte **)0x0;
                      piVar19[1] = (int)ppbVar16;
                      *piVar19 = 0;
                      ppbVar31 = ppbVar29;
                      if (fVar49 == fVar48 || fVar49 < fVar48 != (NAN(fVar49) || NAN(fVar48))) {
                        if (ppbVar37 == (byte **)0x0) {
                          ppbVar11 = (byte **)0x1;
                          goto code_r0x0c8b8548;
                        }
                        iVar9 = *piVar27;
code_r0x0c8b8400:
                        piVar34 = *(int **)(iVar9 + (int)ppbStack_1e8);
                        if (piVar34 == (int *)0x0) goto code_r0x0c8b8664;
code_r0x0c8b8408:
                        *piVar19 = *piVar34;
                        *piVar34 = (int)piVar19;
                      }
                      else {
                        ppbVar11 = (byte **)((int)ppbVar37 * 2);
                        if (ppbVar37 < (byte **)0x3) {
                          ppbVar11 = (byte **)((int)ppbVar11 + 1);
                        }
                        else if (((uint)((int)ppbVar37 + -1) & (uint)ppbVar37) != 0) {
                          ppbVar11 = (byte **)((int)ppbVar11 + 1);
                        }
code_r0x0c8b8548:
                        fVar47 = (float)FPRoundInt(fVar49 / fVar47,0x20,1,0);
                        ppbVar36 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                        if (ppbVar36 < ppbVar11) {
                          ppbVar36 = ppbVar11;
                        }
                        if (ppbVar36 == (byte **)0x1) {
                          ppbVar37 = (byte **)piVar27[1];
                          if ((byte **)0x1 < ppbVar37) {
                            ppbVar36 = (byte **)0x2;
                            ppbVar11 = (byte **)0x1;
                            goto code_r0x0c8b89b4;
                          }
                          puVar8 = (undefined4 *)FUN_0c689664(8);
                          iVar9 = *piVar27;
                          *piVar27 = (int)puVar8;
                          if (iVar9 != 0) {
                            ppbVar36 = (byte **)0x2;
                            goto code_r0x0c8b8592;
                          }
                          ppbVar36 = (byte **)0x2;
                          *puVar8 = 0;
                          piVar27[1] = 2;
code_r0x0c8b85ae:
                          iVar9 = 4;
                          do {
                            *(undefined4 *)(*piVar27 + iVar9) = 0;
                            iVar9 = iVar9 + 4;
                          } while (iVar9 != (int)ppbVar36 * 4);
                          piVar34 = (int *)piVar27[2];
                          if (piVar34 != (int *)0x0) {
                            pbVar13 = (byte *)((int)ppbVar36 + -1);
                            ppbVar21 = (byte **)piVar34[1];
                            if (((uint)pbVar13 & (uint)ppbVar36) != 0) {
                              if (ppbVar36 <= ppbVar21) {
                                ppbVar21 = (byte **)((int)ppbVar21 -
                                                    (int)ppbVar36 *
                                                    ((uint)ppbVar21 / (uint)ppbVar36));
                              }
                              *(undefined4 *)(*piVar27 + (int)ppbVar21 * 4) = 0x2013d2e8;
                              piVar33 = (int *)*piVar34;
joined_r0x0c8b85ec:
                              if (piVar33 != (int *)0x0) {
                                do {
                                  piVar20 = piVar33;
                                  ppbVar31 = (byte **)piVar20[1];
                                  if (ppbVar36 <= ppbVar31) {
                                    ppbVar31 = (byte **)((int)ppbVar31 -
                                                        (int)ppbVar36 *
                                                        ((uint)ppbVar31 / (uint)ppbVar36));
                                  }
                                  if (ppbVar31 != ppbVar21) {
                                    if (*(int *)(*piVar27 + (int)ppbVar31 * 4) != 0)
                                    goto code_r0x0c8b85fe;
                                    *(int **)(*piVar27 + (int)ppbVar31 * 4) = piVar34;
                                  }
                                  piVar33 = (int *)*piVar20;
                                  piVar34 = piVar20;
                                  ppbVar21 = ppbVar31;
                                  if ((int *)*piVar20 == (int *)0x0) break;
                                } while( true );
                              }
                              goto code_r0x0c8b863a;
                            }
code_r0x0c8b8e9a:
                            *(undefined4 *)(*piVar27 + ((uint)ppbVar21 & (uint)pbVar13) * 4) =
                                 0x2013d2e8;
                            uVar7 = (uint)ppbVar21 & (uint)pbVar13;
                            piVar33 = (int *)*piVar34;
                            while (piVar20 = piVar33, piVar20 != (int *)0x0) {
                              uVar44 = piVar20[1] & (uint)pbVar13;
                              if (uVar44 != uVar7) {
                                if (*(int *)(*piVar27 + uVar44 * 4) == 0) {
                                  *(int **)(*piVar27 + uVar44 * 4) = piVar34;
                                }
                                else {
                                  *piVar34 = *piVar20;
                                  *piVar20 = **(int **)(*piVar27 + uVar44 * 4);
                                  **(undefined4 **)(*piVar27 + uVar44 * 4) = piVar20;
                                  piVar20 = piVar34;
                                  uVar44 = uVar7;
                                }
                              }
                              uVar7 = uVar44;
                              piVar34 = piVar20;
                              piVar33 = (int *)*piVar20;
                            }
                          }
code_r0x0c8b863a:
                          ppbVar37 = (byte **)piVar27[1];
                          ppbVar31 = ppbVar29;
                        }
                        else {
                          ppbVar11 = (byte **)((int)ppbVar36 + -1);
                          if (((uint)ppbVar11 & (uint)ppbVar36) != 0) {
                            ppbVar36 = (byte **)FUN_0c14b6ec(ppbVar36);
                          }
                          ppbVar37 = (byte **)piVar27[1];
                          if (ppbVar37 < ppbVar36) {
                            cVar46 = (byte **)0x3fffffff < ppbVar36;
                            if ((bool)cVar46) goto LAB_0c8ba4d6;
                            puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar36 << 2);
                            iVar9 = *piVar27;
                            *piVar27 = (int)puVar8;
                            if (iVar9 != 0) {
code_r0x0c8b8592:
                              FUN_0c688864(iVar9,piVar27[1] << 2);
                              puVar8 = (undefined4 *)*piVar27;
                            }
                            pbVar13 = (byte *)0x0;
                            piVar27[1] = (int)ppbVar36;
                            *puVar8 = 0;
                            if (ppbVar36 != (byte **)0x1) goto code_r0x0c8b85ae;
                            piVar34 = (int *)piVar27[2];
                            if (piVar34 != (int *)0x0) {
                              ppbVar21 = (byte **)piVar34[1];
                              goto code_r0x0c8b8e9a;
                            }
                            goto code_r0x0c8b863a;
                          }
code_r0x0c8b89b4:
                          if (ppbVar36 < ppbVar37) {
                            fVar47 = (float)FPRoundInt((float)(uint)piVar27[3] / (float)piVar27[4],
                                                       0x20,1,0);
                            ppbVar30 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                            ppbVar29 = ppbVar36;
                            if ((ppbVar37 < (byte **)0x3) ||
                               (ppbVar11 = (byte **)((int)ppbVar37 + -1),
                               ((uint)ppbVar11 & (uint)ppbVar37) != 0)) {
                              ppbVar31 = (byte **)FUN_0c14b6ec();
                              if (ppbVar36 < ppbVar31) {
code_r0x0c8b8ad2:
                                ppbVar29 = ppbVar31;
                                if (ppbVar37 <= ppbVar31) goto code_r0x0c8b863a;
                              }
                              else {
code_r0x0c8b90e6:
                                if (ppbVar36 == (byte **)0x0) {
                                  iVar9 = *piVar27;
                                  *piVar27 = 0;
                                  if (iVar9 == 0) {
                                    piVar27[1] = 0;
                                    iVar9 = 0;
                                  }
                                  else {
                                    FUN_0c688864(iVar9,piVar27[1] << 2);
                                    iVar9 = *piVar27;
                                    piVar27[1] = 0;
                                  }
                                  ppbStack_1e8 = (byte **)((int)ppbVar16 << 2);
                                  ppbVar37 = (byte **)0x0;
                                  goto code_r0x0c8b8400;
                                }
                              }
code_r0x0c8b89fe:
                              cVar46 = (byte **)0x3fffffff < ppbVar29;
                              ppbVar31 = ppbVar29;
                              if ((bool)cVar46) goto LAB_0c8ba4d6;
                            }
                            else {
                              if ((byte **)0x1 < ppbVar30) {
                                ppbVar11 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar30 + -1)));
                                ppbVar31 = (byte **)(1 << ((uint)ppbVar11 & 0xff));
                                if (ppbVar36 < ppbVar31) goto code_r0x0c8b8ad2;
                                goto code_r0x0c8b89fe;
                              }
                              if (ppbVar30 <= ppbVar36) goto code_r0x0c8b90e6;
                              ppbVar29 = (byte **)0x1;
                            }
                            puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar29 * 4);
                            iVar9 = *piVar27;
                            *piVar27 = (int)puVar8;
                            if (iVar9 == 0) {
                              piVar27[1] = (int)ppbVar29;
                            }
                            else {
                              FUN_0c688864(iVar9,piVar27[1] << 2);
                              puVar8 = (undefined4 *)*piVar27;
                              piVar27[1] = (int)ppbVar29;
                            }
                            pbVar13 = (byte *)0x0;
                            *puVar8 = 0;
                            if (ppbVar29 == (byte **)0x1) {
                              piVar34 = (int *)piVar27[2];
                              if (piVar34 != (int *)0x0) {
                                ppbVar21 = (byte **)piVar34[1];
code_r0x0c8ba20a:
                                *(undefined4 *)(*piVar27 + ((uint)ppbVar21 & (uint)pbVar13) * 4) =
                                     0x2013d2e8;
                                uVar7 = (uint)ppbVar21 & (uint)pbVar13;
                                piVar33 = (int *)*piVar34;
                                while (piVar20 = piVar33, piVar20 != (int *)0x0) {
                                  uVar44 = piVar20[1] & (uint)pbVar13;
                                  if (uVar44 != uVar7) {
                                    if (*(int *)(*piVar27 + uVar44 * 4) == 0) {
                                      *(int **)(*piVar27 + uVar44 * 4) = piVar34;
                                    }
                                    else {
                                      *piVar34 = *piVar20;
                                      *piVar20 = **(undefined4 **)(*piVar27 + uVar44 * 4);
                                      **(int **)(*piVar27 + uVar44 * 4) = (int)piVar20;
                                      piVar20 = piVar34;
                                      uVar44 = uVar7;
                                    }
                                  }
                                  uVar7 = uVar44;
                                  piVar34 = piVar20;
                                  piVar33 = (int *)*piVar20;
                                }
                              }
                            }
                            else {
                              iVar9 = 4;
                              do {
                                *(undefined4 *)(*piVar27 + iVar9) = 0;
                                iVar9 = iVar9 + 4;
                              } while ((int)ppbVar29 * 4 != iVar9);
                              piVar34 = (int *)piVar27[2];
                              if (piVar34 != (int *)0x0) {
                                pbVar13 = (byte *)((int)ppbVar29 + -1);
                                ppbVar21 = (byte **)piVar34[1];
                                if (((uint)pbVar13 & (uint)ppbVar29) == 0) goto code_r0x0c8ba20a;
                                if (ppbVar29 <= ppbVar21) {
                                  ppbVar21 = (byte **)((int)ppbVar21 -
                                                      (int)ppbVar29 *
                                                      ((uint)ppbVar21 / (uint)ppbVar29));
                                }
                                *(undefined4 *)(*piVar27 + (int)ppbVar21 * 4) = 0x2013d2e8;
code_r0x0c8b8a7a:
                                ppbVar31 = ppbVar21;
                                piVar33 = piVar34;
                                piVar34 = (int *)*piVar33;
                                if (piVar34 != (int *)0x0) {
                                  while( true ) {
                                    ppbVar21 = (byte **)piVar34[1];
                                    if (ppbVar29 <= ppbVar21) {
                                      ppbVar21 = (byte **)((int)ppbVar21 -
                                                          (int)ppbVar29 *
                                                          ((uint)ppbVar21 / (uint)ppbVar29));
                                    }
                                    if (ppbVar21 == ppbVar31) goto code_r0x0c8b8a7a;
                                    if (*(int *)(*piVar27 + (int)ppbVar21 * 4) == 0) break;
                                    *piVar33 = *piVar34;
                                    *piVar34 = **(int **)(*piVar27 + (int)ppbVar21 * 4);
                                    **(undefined4 **)(*piVar27 + (int)ppbVar21 * 4) = piVar34;
                                    piVar34 = (int *)*piVar33;
                                    if (piVar34 == (int *)0x0) goto code_r0x0c8b863a;
                                  }
                                  *(int **)(*piVar27 + (int)ppbVar21 * 4) = piVar33;
                                  goto code_r0x0c8b8a7a;
                                }
                              }
                            }
                            goto code_r0x0c8b863a;
                          }
                        }
                        iVar9 = *piVar27;
                        if (((uint)((int)ppbVar37 + -1) & (uint)ppbVar37) == 0) {
                          ppbVar16 = (byte **)((uint)ppbVar16 & (uint)((int)ppbVar37 + -1));
code_r0x0c8b896e:
                          ppbStack_1e8 = (byte **)((int)ppbVar16 << 2);
                          goto code_r0x0c8b8400;
                        }
                        if (ppbVar16 < ppbVar37) goto code_r0x0c8b896e;
                        ppbStack_1e8 = (byte **)(((int)ppbVar16 -
                                                 (int)ppbVar37 * ((uint)ppbVar16 / (uint)ppbVar37))
                                                * 4);
                        piVar34 = *(int **)(iVar9 + (int)ppbStack_1e8);
                        if (piVar34 != (int *)0x0) goto code_r0x0c8b8408;
code_r0x0c8b8664:
                        *piVar19 = piVar27[2];
                        piVar27[2] = (int)piVar19;
                        pbVar13 = (byte *)(iVar9 + (int)ppbStack_1e8);
                        pbVar13[0] = 0xe8;
                        pbVar13[1] = 0xd2;
                        pbVar13[2] = 0x13;
                        pbVar13[3] = 0x20;
                        if (*piVar19 != 0) {
                          ppbVar21 = *(byte ***)(*piVar19 + 4);
                          if (((uint)ppbVar37 & (uint)((int)ppbVar37 + -1)) == 0) {
                            ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbVar37 + -1));
                          }
                          else if (ppbVar37 <= ppbVar21) {
                            ppbVar21 = (byte **)((int)ppbVar21 -
                                                (int)ppbVar37 * ((uint)ppbVar21 / (uint)ppbVar37));
                          }
                          *(int **)(*piVar27 + (int)ppbVar21 * 4) = piVar19;
                        }
                      }
                      piVar27[3] = piVar27[3] + 1;
code_r0x0c8b841c:
                      ppbStack_1ec = ppbStack_1ec + 5;
                      ppbStack_1e4 = ppbStack_1e4 + 5;
                      ppbVar37 = ppbStack_1fc;
                      ppbVar29 = ppbVar31;
                    } while (ppbStack_1ec != &pbStack_194);
code_r0x0c8b8434:
                    if ((int)(uStack_1a8 << 0x1f) < 0) {
                      FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
                    }
                    ppbVar21 = (byte **)((int)pbStack_1bc << 0x1f);
                    if ((int)ppbVar21 < 0) {
                      FUN_0c688864(puStack_1b4,(uint)pbStack_1bc & 0xfffffffe);
                      ppbVar11 = (byte **)((int)pbRam2013d2d4 << 0x1f);
                      if (-1 < (int)ppbVar11) goto code_r0x0c8b8452;
code_r0x0c8b9ed0:
                      ppbVar31 = ppbRam2013d2dc;
                      ppbVar29 = ppbRam2013d2d8;
                      if (ppbRam2013d2d8 < (byte **)0xb) {
                        uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,
                                                      (char)((int)ppbRam2013d2d8 << 1));
                        puVar12 = (undefined *)((int)&uStack_15c + 1);
                      }
                      else {
                        cVar46 = (byte **)0xffffffee < ppbRam2013d2d8;
                        ppbVar16 = (byte **)0x2013d2d4;
                        ppbVar36 = ppbRam2013d2d8;
                        if ((byte **)0xffffffef < ppbRam2013d2d8) goto LAB_0c8ba4d6;
                        ppbVar21 = ppbRam2013d2d8 + 4;
                        puVar12 = (undefined *)FUN_0c689664((uint)ppbVar21 & 0xfffffff0);
                        uStack_15c = (byte *)((uint)ppbVar21 & 0xfffffff0 | 1);
                        ppbStack_158 = ppbVar29;
                        puStack_154 = puVar12;
                      }
                      func_0x0c4c7d80(puVar12,ppbVar31,(byte *)((int)ppbVar29 + 1));
                    }
                    else {
                      ppbVar11 = (byte **)((int)pbRam2013d2d4 << 0x1f);
                      if ((int)ppbVar11 < 0) goto code_r0x0c8b9ed0;
code_r0x0c8b8452:
                      *ppbVar37 = pbRam2013d2d4;
                      ppbVar37[1] = (byte *)ppbRam2013d2d8;
                      ppbVar37[2] = (byte *)ppbRam2013d2dc;
                    }
                    ppbVar21 = (byte **)FUN_0c8cb898();
                    FUN_0c8b5370(ppbVar37,0x2013d308);
                    if ((int)uStack_15c << 0x1f < 0) {
                      FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                    }
                    ppbVar30 = ppbRam2013d2dc;
                    ppbVar29 = ppbRam2013d2d8;
                    ppbVar11 = (byte **)((uint)pbRam2013d2d4 & 0xff);
                    ppbVar16 = (byte **)0x2013d2d4;
                    if ((int)ppbVar11 << 0x1f < 0) {
                      if (ppbRam2013d2d8 < (byte **)0xb) {
                        uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,
                                                      (char)((int)ppbRam2013d2d8 << 1));
                        puVar12 = (undefined *)((int)&uStack_15c + 1);
                      }
                      else {
                        cVar46 = (byte **)0xffffffee < ppbRam2013d2d8;
                        ppbVar36 = ppbRam2013d2d8;
                        ppbVar31 = ppbRam2013d2dc;
                        if ((byte **)0xffffffef < ppbRam2013d2d8) goto LAB_0c8ba4d6;
                        ppbVar21 = ppbRam2013d2d8 + 4;
                        puVar12 = (undefined *)FUN_0c689664((uint)ppbVar21 & 0xfffffff0);
                        uStack_15c = (byte *)((uint)ppbVar21 & 0xfffffff0 | 1);
                        ppbStack_158 = ppbVar29;
                        puStack_154 = puVar12;
                      }
                      func_0x0c4c7d80(puVar12,ppbVar30,(byte *)((int)ppbVar29 + 1));
                    }
                    else {
                      *ppbVar37 = pbRam2013d2d4;
                      ppbVar37[1] = (byte *)ppbRam2013d2d8;
                      ppbVar37[2] = (byte *)ppbRam2013d2dc;
                      ppbVar30 = ppbVar31;
                    }
                    uVar6 = FUN_0c8cb898();
                    FUN_0c8b5f34(ppbVar37,0x2013d2f4,uVar6);
                    if ((int)uStack_15c << 0x1f < 0) {
                      FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                    }
                    ppbVar35 = ppbRam2013d2dc;
                    ppbVar29 = ppbRam2013d2d8;
                    ppbVar11 = (byte **)((uint)pbRam2013d2d4 & 0xff);
                    if ((int)ppbVar11 << 0x1f < 0) {
                      if (ppbRam2013d2d8 < (byte **)0xb) {
                        uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,
                                                      (char)((int)ppbRam2013d2d8 << 1));
                        puVar12 = (undefined *)((int)&uStack_15c + 1);
                      }
                      else {
                        cVar46 = (byte **)0xffffffee < ppbRam2013d2d8;
                        ppbVar21 = (byte **)((int)ppbVar11 << 0x1f);
                        ppbVar36 = ppbRam2013d2d8;
                        ppbVar31 = ppbVar30;
                        if ((byte **)0xffffffef < ppbRam2013d2d8) {
LAB_0c8ba4d6:
                          uVar6 = 0xc8ba4db;
                          uVar51 = heapcheck();
                          iStack_218 = iRam0000001f;
                          piVar19 = piRam0000001b;
                          uVar7 = uRam00000017;
                          iVar9 = iRam00000013;
                          piVar34 = (int *)uVar51;
                          if (cVar46 == '\0') {
                            uRam00000023._3_1_ = (undefined1)((uint6)uVar51 >> 0x20);
                            uRam00000027 = (undefined1)((uint6)uVar51 >> 0x28);
                          }
                          else {
                            if (ppbVar36 == (byte **)0x0) {
code_r0x0c8ba4b2:
                              ppbVar37 = (byte **)((int)ppbVar37 -
                                                  (int)ppbVar36 * ((uint)ppbVar37 / (uint)ppbVar36))
                              ;
code_r0x0c8b9aa8:
                              *(undefined4 *)(*piVar27 + (int)ppbVar37 * 4) = 0x2013d2e8;
                              piVar19 = (int *)*piVar34;
                              while (piVar33 = piVar19, piVar33 != (int *)0x0) {
                                ppbVar29 = (byte **)piVar33[1];
                                if (ppbVar36 <= ppbVar29) {
                                  ppbVar29 = (byte **)((int)ppbVar29 -
                                                      (int)ppbVar36 *
                                                      ((uint)ppbVar29 / (uint)ppbVar36));
                                }
                                if (ppbVar29 != ppbVar37) {
                                  if (*(int *)(*piVar27 + (int)ppbVar29 * 4) == 0) {
                                    *(int **)(*piVar27 + (int)ppbVar29 * 4) = piVar34;
                                  }
                                  else {
                                    *piVar34 = *piVar33;
                                    *piVar33 = **(int **)(*piVar27 + (int)ppbVar29 * 4);
                                    **(undefined4 **)(*piVar27 + (int)ppbVar29 * 4) = piVar33;
                                    piVar33 = piVar34;
                                    ppbVar29 = ppbVar37;
                                  }
                                }
                                piVar34 = piVar33;
                                ppbVar37 = ppbVar29;
                                piVar19 = (int *)*piVar33;
                              }
code_r0x0c8b7f5c:
                              ppbVar37 = (byte **)piVar27[1];
code_r0x0c8b7f60:
                              ppbVar16 = (byte **)((int)ppbVar37 + -1);
                              ppbVar35 = (byte **)ppbVar21[1];
                              ppbVar29 = (byte **)*piVar27;
                              ppbVar30 = (byte **)((uint)ppbVar37 & (uint)ppbVar16);
code_r0x0c8b7f6e:
                              if (ppbVar30 == (byte **)0x0) goto code_r0x0c8b9588;
                              if (ppbVar37 <= ppbVar35) {
                                ppbVar35 = (byte **)((int)ppbVar35 -
                                                    (int)ppbVar37 *
                                                    ((uint)ppbVar35 / (uint)ppbVar37));
                              }
                              puVar17 = (uint *)ppbVar29[(int)ppbVar35];
                              if (puVar17 != (uint *)0x0) goto code_r0x0c8b7f8c;
code_r0x0c8b959a:
                              *ppbVar21 = (byte *)piVar27[2];
                              piVar27[2] = (int)ppbVar21;
                              *(undefined4 *)(*piVar27 + (int)ppbVar35 * 4) = 0x2013d2e8;
                              if (*ppbVar21 != (byte *)0x0) {
                                ppbVar29 = *(byte ***)(*ppbVar21 + 4);
                                if (ppbVar30 == (byte **)0x0) {
                                  ppbVar29 = (byte **)((uint)ppbVar29 & (uint)ppbVar16);
                                }
                                else if (ppbVar37 <= ppbVar29) {
                                  ppbVar29 = (byte **)((int)ppbVar29 -
                                                      (int)ppbVar37 *
                                                      ((uint)ppbVar29 / (uint)ppbVar37));
                                }
                                *(byte ***)(*piVar27 + (int)ppbVar29 * 4) = ppbVar21;
                              }
code_r0x0c8b7f92:
                              piVar27[3] = piVar27[3] + 1;
                              ppbVar29 = ppbStack_1e4;
joined_r0x0c8b7fa2:
                              ppbVar37 = ppbStack_200;
                              ppbVar21 = ppbVar41;
                              ppbStack_1e4 = ppbVar11 + 5;
                              ppbStack_200 = ppbVar37;
                              if (ppbVar21 == (byte **)0x0) {
                                bVar45 = ppbStack_1e4 != &pbStack_194;
                                ppbVar41 = ppbVar21;
                                ppbStack_1ec = ppbStack_1e4;
                                ppbStack_1e4 = ppbVar29;
                                if (bVar45) goto code_r0x0c8b828c;
                                goto code_r0x0c8b8434;
                              }
                              if (ppbStack_1e4 != &pbStack_194) {
code_r0x0c8b7cb8:
                                ppbVar39 = ppbVar21 + 2;
                                FUN_0c15daf8(ppbVar39,ppbStack_1e4);
                                ppbVar21[5] = ppbStack_1e4[3];
                                *(byte *)(ppbVar21 + 6) = *(byte *)(ppbStack_1e4 + 4);
                                ppbVar41 = (byte **)*ppbVar21;
                                if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) {
                                  pbVar13 = ppbVar21[3];
                                  ppbVar36 = (byte **)ppbVar21[4];
                                }
                                else {
                                  pbVar13 = (byte *)(uint)(*(byte *)ppbVar39 >> 1);
                                  ppbVar36 = (byte **)((int)ppbVar21 + 9);
                                }
                                pbVar42 = pbVar13;
                                if ((byte *)0x3 < pbVar13) {
                                  ppbVar29 = (byte **)(((uint)(pbVar13 + -4) & 0xfffffffc) + 4 +
                                                      (int)ppbVar36);
                                  pbVar38 = pbVar13;
                                  do {
                                    ppbVar11 = ppbVar36 + 1;
                                    pbVar38 = (byte *)((int)ppbVar31 * (int)pbVar38 ^
                                                      (int)ppbVar31 *
                                                      ((int)ppbVar31 * (int)*ppbVar36 ^
                                                      (uint)((int)ppbVar31 * (int)*ppbVar36) >> 0x18
                                                      ));
                                    ppbVar36 = ppbVar11;
                                  } while (ppbVar11 != ppbVar29);
                                  pbVar42 = (byte *)((uint)pbVar13 & 3);
                                  pbVar13 = pbVar38;
                                  ppbVar36 = ppbVar29;
                                }
                                if (pbVar42 == (byte *)0x2) {
code_r0x0c8b950a:
                                  pbVar13 = (byte *)((uint)pbVar13 ^
                                                    (uint)*(byte *)((int)ppbVar36 + 1) << 8);
code_r0x0c8b7d2e:
                                  pbVar13 = (byte *)((int)ppbVar31 *
                                                    ((uint)pbVar13 ^ (uint)*(byte *)ppbVar36));
                                }
                                else {
                                  if (pbVar42 == (byte *)0x3) {
                                    pbVar13 = (byte *)((uint)pbVar13 ^
                                                      (uint)*(byte *)((int)ppbVar36 + 2) << 0x10);
                                    goto code_r0x0c8b950a;
                                  }
                                  if (pbVar42 == (byte *)0x1) goto code_r0x0c8b7d2e;
                                }
                                uVar7 = (int)ppbVar31 * ((uint)pbVar13 ^ (uint)pbVar13 >> 0xd);
                                ppbVar35 = (byte **)(uVar7 ^ uVar7 >> 0xf);
                                ppbVar21[1] = (byte *)ppbVar35;
                                ppbVar37 = (byte **)piVar27[1];
                                ppbVar11 = ppbStack_1e4;
                                if (ppbVar37 != (byte **)0x0) {
                                  ppbVar16 = (byte **)((int)ppbVar37 + -1);
                                  ppbVar30 = (byte **)((uint)ppbVar37 & (uint)ppbVar16);
                                  if (ppbVar30 == (byte **)0x0) {
                                    ppbVar18 = (byte **)((uint)ppbVar16 & (uint)ppbVar35);
code_r0x0c8b7d60:
                                    ppbVar29 = (byte **)*piVar27;
                                    pbVar13 = ppbVar29[(int)ppbVar18];
                                  }
                                  else {
                                    ppbVar18 = ppbVar35;
                                    if (ppbVar35 < ppbVar37) goto code_r0x0c8b7d60;
                                    ppbVar18 = (byte **)((int)ppbVar35 -
                                                        (int)ppbVar37 *
                                                        ((uint)ppbVar35 / (uint)ppbVar37));
                                    ppbVar29 = (byte **)*piVar27;
                                    pbVar13 = ppbVar29[(int)ppbVar18];
                                  }
                                  ppbStack_1e8 = ppbVar16;
                                  if ((pbVar13 != (byte *)0x0) &&
                                     (ppbVar36 = *(byte ***)pbVar13, ppbVar36 != (byte **)0x0)) {
                                    ppbStack_1f0 = ppbStack_1e4;
                                    ppbStack_1fc = ppbVar29;
                                    ppbStack_1f8 = ppbVar21;
                                    ppbStack_1f4 = ppbVar16;
                                    ppbStack_1ec = ppbVar41;
                                    ppbStack_1e4 = ppbVar30;
                                    do {
                                      ppbVar29 = (byte **)ppbVar36[1];
                                      if (ppbVar35 != ppbVar29) {
                                        if (ppbStack_1e4 == (byte **)0x0) {
                                          do {
                                            if ((ppbVar18 !=
                                                 (byte **)((uint)ppbVar29 & (uint)ppbStack_1e8)) ||
                                               (ppbVar36 = (byte **)*ppbVar36,
                                               ppbVar36 == (byte **)0x0)) goto code_r0x0c8b7de8;
                                            ppbVar29 = (byte **)ppbVar36[1];
                                          } while (ppbVar35 != ppbVar29);
                                        }
                                        else {
                                          do {
                                            if (ppbVar37 <= ppbVar29) {
                                              ppbVar29 = (byte **)((int)ppbVar29 -
                                                                  (int)ppbVar37 *
                                                                  ((uint)ppbVar29 / (uint)ppbVar37))
                                              ;
                                            }
                                            if ((ppbVar18 != ppbVar29) ||
                                               (ppbVar36 = (byte **)*ppbVar36,
                                               ppbVar36 == (byte **)0x0)) goto code_r0x0c8b7de8;
                                            ppbVar29 = (byte **)ppbVar36[1];
                                          } while (ppbVar35 != ppbVar29);
                                        }
                                      }
                                      bVar1 = *(byte *)(ppbVar36 + 2);
                                      if ((bVar1 & 1) == 0) {
                                        pbVar13 = (byte *)(uint)(bVar1 >> 1);
                                        if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0)
                                        goto code_r0x0c8b9192;
                                        if (pbVar13 != (byte *)(uint)(*(byte *)ppbVar39 >> 1))
                                        goto code_r0x0c8b7de2;
                                        pbVar42 = (byte *)((int)ppbVar21 + 9);
code_r0x0c8b91d6:
                                        ppbVar41 = ppbStack_1ec;
                                        ppbVar29 = ppbStack_1e4;
                                        ppbVar11 = ppbStack_1f0;
                                        if (pbVar13 == (byte *)0x0) goto joined_r0x0c8b7fa2;
                                        pbVar42 = pbVar42 + -1;
                                        ppbVar16 = ppbVar36 + 2;
                                        while( true ) {
                                          ppbVar16 = (byte **)((int)ppbVar16 + 1);
                                          pbVar42 = pbVar42 + 1;
                                          if (*(byte *)ppbVar16 != *pbVar42) break;
                                          if ((byte *)((int)ppbVar36 +
                                                      (int)(pbVar13 + (8 - (int)ppbVar16))) ==
                                              (byte *)0x0) goto joined_r0x0c8b7fa2;
                                        }
                                      }
                                      else {
                                        pbVar13 = ppbVar36[3];
                                        if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) {
code_r0x0c8b9192:
                                          if (ppbVar21[3] == pbVar13) {
                                            pbVar42 = ppbVar21[4];
                                            if ((bVar1 & 1) == 0) goto code_r0x0c8b91d6;
                                            pbVar13 = ppbVar36[4];
                                            goto code_r0x0c8b7dd8;
                                          }
                                        }
                                        else if (pbVar13 == (byte *)(uint)(*(byte *)ppbVar39 >> 1))
                                        {
                                          pbVar13 = ppbVar36[4];
                                          pbVar42 = (byte *)((int)ppbVar21 + 9);
code_r0x0c8b7dd8:
                                          iVar9 = FUN_0c130b48(pbVar13,pbVar42);
                                          ppbVar41 = ppbStack_1ec;
                                          ppbVar29 = ppbStack_1e4;
                                          ppbVar11 = ppbStack_1f0;
                                          if (iVar9 == 0) goto joined_r0x0c8b7fa2;
                                        }
                                      }
code_r0x0c8b7de2:
                                      ppbVar36 = (byte **)*ppbVar36;
                                      if (ppbVar36 == (byte **)0x0) {
code_r0x0c8b7de8:
                                        fVar47 = (float)piVar27[4];
                                        fVar48 = (float)(piVar27[3] + 1);
                                        fVar49 = (float)ppbVar37 * fVar47;
                                        ppbVar29 = ppbStack_1fc;
                                        ppbVar21 = ppbStack_1f8;
                                        ppbVar11 = ppbStack_1f0;
                                        ppbVar41 = ppbStack_1ec;
                                        ppbVar16 = ppbStack_1f4;
                                        ppbVar30 = ppbStack_1e4;
                                        if (fVar48 != fVar49 &&
                                            fVar48 < fVar49 == (NAN(fVar48) || NAN(fVar49)))
                                        goto code_r0x0c8b7e20;
                                        goto code_r0x0c8b7f6e;
                                      }
                                    } while( true );
                                  }
                                  fVar47 = (float)piVar27[4];
                                  fVar48 = (float)(piVar27[3] + 1);
                                  ppbStack_1e4 = ppbVar18;
                                  if ((int)((uint)((float)ppbVar37 * fVar47 < fVar48) << 0x1f) < 0)
                                  goto code_r0x0c8b7e20;
                                  goto code_r0x0c8b7f6e;
                                }
                                fVar47 = (float)piVar27[4];
                                fVar48 = (float)(piVar27[3] + 1);
                                if (-1 < (int)((uint)(fVar47 * unaff_s16 < fVar48) << 0x1f)) {
                                  ppbVar29 = (byte **)0x1;
                                  goto code_r0x0c8b94be;
                                }
                                ppbVar16 = (byte **)0x0;
                                goto code_r0x0c8b991a;
                              }
                              bVar1 = *(byte *)(ppbVar21 + 2);
                              ppbVar41 = (byte **)*ppbVar21;
                              ppbStack_1e4 = ppbVar29;
                              while( true ) {
                                ppbVar29 = ppbVar41;
                                if ((int)((uint)bVar1 << 0x1f) < 0) {
                                  FUN_0c688864(ppbVar21[4],(uint)ppbVar21[2] & 0xfffffffe);
                                  FUN_0c688864(ppbVar21,0x1c);
                                }
                                else {
                                  FUN_0c688864(ppbVar21,0x1c);
                                }
                                ppbVar41 = ppbVar21;
                                if (ppbVar29 == (byte **)0x0) break;
                                bVar1 = *(byte *)(ppbVar29 + 2);
                                ppbVar41 = (byte **)*ppbVar29;
                                ppbVar21 = ppbVar29;
                              }
                              goto code_r0x0c8b8434;
                            }
                            ppbVar16 = (byte **)0x1;
                          }
                          uStack_214 = uRam00000023;
                          uRam00000023 = 0x3f800000;
                          iRam00000013 = 0;
                          iRam0000001f = 0;
                          uRam00000017 = 0;
                          piStack_21c = piRam0000001b;
                          piRam0000001b = (int *)0x0;
                          if (iStack_218 != 0) {
                            uVar44 = piVar19[1];
                            if ((uVar7 & uVar7 - 1) == 0) {
                              uVar44 = uVar44 & uVar7 - 1;
                            }
                            else if (uVar7 <= uVar44) {
                              uVar44 = uVar44 - uVar7 * (uVar44 / uVar7);
                            }
                            *(int ***)(iVar9 + uVar44 * 4) = &piStack_21c;
                            if (iRam0000001f != 0) {
                              uVar44 = *(uint *)((int)piRam0000001b + 4);
                              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                                uVar44 = uVar44 & uRam00000017 - 1;
                              }
                              else if (uRam00000017 <= uVar44) {
                                uVar44 = uVar44 - uRam00000017 * (uVar44 / uRam00000017);
                              }
                              *(undefined4 *)(iRam00000013 + uVar44 * 4) = 0x1b;
                            }
                          }
                          ppbStack_210 = ppbVar16;
                          ppbStack_20c = ppbVar36;
                          puStack_208 = (undefined1 *)&ppbStack_200;
                          uStack_204 = uVar6;
                          if (piVar19 == (int *)0x0) goto LAB_0c8ba58c;
                          piVar27 = (int *)*piVar19;
                          puStack_208 = (undefined1 *)&ppbStack_200;
                          pppbVar4 = &ppbStack_200;
                          if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
                          goto LAB_0c8ba55c;
                        }
                        ppbVar21 = ppbRam2013d2d8 + 4;
                        puVar12 = (undefined *)FUN_0c689664((uint)ppbVar21 & 0xfffffff0);
                        uStack_15c = (byte *)((uint)ppbVar21 & 0xfffffff0 | 1);
                        ppbStack_158 = ppbVar29;
                        puStack_154 = puVar12;
                      }
                      func_0x0c4c7d80(puVar12,ppbVar35,(byte *)((int)ppbVar29 + 1));
                    }
                    else {
                      *ppbVar37 = pbRam2013d2d4;
                      ppbVar37[1] = (byte *)ppbRam2013d2d8;
                      ppbVar37[2] = (byte *)ppbRam2013d2dc;
                    }
                    uVar6 = FUN_0c8cb8ac();
                    FUN_0c8b6af8(ppbVar37,0x2013d2e0,uVar6);
                    if ((int)uStack_15c << 0x1f < 0) {
                      FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                      return;
                    }
                    return;
                  }
                  goto LAB_0c8b8148;
                }
              }
              ppbStack_1e4 = &pbStack_194;
LAB_0c8b8148:
              ppbVar41 = ppbStack_1e4 + 7;
              ppbVar36 = (byte **)*ppbStack_1e4;
              ppbVar21 = ppbVar29;
              ppbVar16 = ppbRam2013d2f8;
              do {
                ppbVar31 = ppbVar16;
                ppbRam2013d2f8 = ppbVar16;
                if (ppbVar16 != (byte **)0x0) {
                  pbVar13 = (byte *)((int)ppbVar16 + -1);
                  ppbVar21 = (byte **)((uint)ppbVar16 & (uint)pbVar13);
                  if (ppbVar21 == (byte **)0x0) {
                    ppbVar29 = (byte **)((uint)ppbVar36 & (uint)pbVar13);
                  }
                  else {
                    ppbVar29 = ppbVar36;
                    if (ppbVar16 <= ppbVar36) {
                      ppbVar29 = (byte **)((int)ppbVar36 -
                                          (int)ppbVar16 * ((uint)ppbVar36 / (uint)ppbVar16));
                    }
                  }
                  ppbVar31 = (byte **)((int)ppbVar29 << 2);
                  if ((ppbRam2013d2f4[(int)ppbVar29] != (byte *)0x0) &&
                     (piVar19 = *(int **)ppbRam2013d2f4[(int)ppbVar29], piVar19 != (int *)0x0)) {
                    if (ppbVar21 == (byte **)0x0) {
                      do {
                        if (ppbVar36 == (byte **)piVar19[1]) {
                          ppbVar21 = (byte **)piVar19[2];
                          if (ppbVar36 == ppbVar21) goto joined_r0x0c8b8282;
                        }
                        else {
                          ppbVar21 = (byte **)((uint)piVar19[1] & (uint)pbVar13);
                          if (ppbVar29 != ppbVar21) break;
                        }
                        piVar19 = (int *)*piVar19;
                      } while (piVar19 != (int *)0x0);
                    }
                    else {
                      do {
                        ppbVar21 = (byte **)piVar19[1];
                        if (ppbVar36 == ppbVar21) {
                          ppbVar21 = (byte **)piVar19[2];
                          if (ppbVar36 == ppbVar21) goto joined_r0x0c8b8282;
                        }
                        else {
                          if (ppbVar16 <= ppbVar21) {
                            ppbVar21 = (byte **)((int)ppbVar21 -
                                                (int)ppbVar16 * ((uint)ppbVar21 / (uint)ppbVar16));
                          }
                          if (ppbVar29 != ppbVar21) break;
                        }
                        piVar19 = (int *)*piVar19;
                      } while (piVar19 != (int *)0x0);
                    }
                  }
                }
                ppbVar37 = (byte **)FUN_0c689664(0x24);
                ppbVar11 = ppbVar37 + 2;
                if (ppbVar11 != (byte **)0x0) {
                  pbVar13 = ppbVar41[-5];
                  ppbVar37[2] = ppbVar41[-7];
                  ppbVar37[4] = pbVar13;
                  bVar1 = *(byte *)(ppbVar41 + -4);
                  ppbVar37[3] = ppbVar41[-6];
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    ppbVar21 = (byte **)ppbVar41[-3];
                    ppbStack_1e4 = (byte **)ppbVar41[-2];
                    if (ppbVar21 < (byte **)0xb) {
                      *(byte *)(ppbVar37 + 5) = (byte)((int)ppbVar21 << 1);
                      pbVar13 = (byte *)((int)ppbVar37 + 0x15);
                      ppbStack_1e8 = ppbVar11;
                    }
                    else {
                      cVar46 = (byte **)0xffffffee < ppbVar21;
                      ppbStack_1f0 = ppbVar11;
                      if ((byte **)0xffffffef < ppbVar21) goto LAB_0c8ba4d6;
                      ppbStack_1e8 = (byte **)((uint)(ppbVar21 + 4) & 0xfffffff0);
                      ppbStack_1ec = ppbVar21;
                      pbVar13 = (byte *)FUN_0c689664(ppbStack_1e8);
                      ppbStack_1f0[4] = (byte *)ppbStack_1ec;
                      ppbStack_1f0[5] = pbVar13;
                      ppbStack_1f0[3] = (byte *)((uint)ppbStack_1e8 | 1);
                      ppbVar21 = ppbStack_1ec;
                      ppbStack_1e8 = ppbStack_1f0;
                    }
                    func_0x0c4c7d80(pbVar13,ppbStack_1e4,(byte *)((int)ppbVar21 + 1));
                    ppbVar11 = ppbStack_1e8;
                  }
                  else {
                    pbVar13 = ppbVar41[-3];
                    pbVar42 = ppbVar41[-2];
                    ppbVar37[5] = ppbVar41[-4];
                    ppbVar37[6] = pbVar13;
                    ppbVar37[7] = pbVar42;
                  }
                  ppbVar21 = (byte **)(uint)*(byte *)(ppbVar41 + -1);
                  *(byte *)(ppbVar11 + 6) = *(byte *)(ppbVar41 + -1);
                }
                fVar47 = fRam2013d304;
                fVar49 = (float)(uRam2013d300 + 1);
                fVar48 = (float)ppbVar16 * fRam2013d304;
                ppbVar37[1] = (byte *)ppbVar36;
                *ppbVar37 = (byte *)0x0;
                if (fVar49 == fVar48 || fVar49 < fVar48 != (NAN(fVar49) || NAN(fVar48))) {
                  ppbVar29 = ppbRam2013d2f4;
                  if (ppbVar16 == (byte **)0x0) {
                    ppbVar31 = (byte **)0x1;
                    goto LAB_0c8b881e;
                  }
LAB_0c8b8238:
                  pbVar13 = *(byte **)((int)ppbVar29 + (int)ppbVar31);
                  if (pbVar13 == (byte *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
                  ppbVar21 = *(byte ***)pbVar13;
                  *ppbVar37 = (byte *)ppbVar21;
                  *(byte ***)pbVar13 = ppbVar37;
                }
                else {
                  ppbVar31 = (byte **)((int)ppbVar16 * 2);
                  if (ppbVar16 < (byte **)0x3) {
                    ppbVar31 = (byte **)((int)ppbVar31 + 1);
                  }
                  else if (((uint)((int)ppbVar16 + -1) & (uint)ppbVar16) != 0) {
                    ppbVar31 = (byte **)((int)ppbVar31 + 1);
                  }
LAB_0c8b881e:
                  fVar47 = (float)FPRoundInt(fVar49 / fVar47,0x20,1,0);
                  ppbVar30 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                  if (ppbVar30 < ppbVar31) {
                    ppbVar30 = ppbVar31;
                  }
                  if (ppbVar30 == (byte **)0x1) {
                    if ((byte **)0x1 < ppbRam2013d2f8) {
                      ppbVar30 = (byte **)0x2;
                      goto LAB_0c8b8ae6;
                    }
                    ppbVar21 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013d2f4 != (byte **)0x0) {
                      ppbVar30 = (byte **)0x2;
                      ppbVar31 = ppbRam2013d2f4;
                      ppbRam2013d2f4 = ppbVar21;
                      goto LAB_0c8b886c;
                    }
                    ppbRam2013d2f4 = ppbVar21;
                    *ppbVar21 = (byte *)0x0;
                    ppbVar30 = (byte **)0x2;
                    ppbRam2013d2f8 = (byte **)0x2;
LAB_0c8b888a:
                    iVar9 = 4;
                    do {
                      ppbVar21 = ppbRam2013d2f4;
                      pbVar13 = (byte *)((int)ppbRam2013d2f4 + iVar9);
                      pbVar13[0] = 0;
                      ppbVar31 = ppbRam2013d2fc;
                      pbVar13[1] = 0;
                      pbVar13[2] = 0;
                      pbVar13[3] = 0;
                      iVar9 = iVar9 + 4;
                    } while (iVar9 != (int)ppbVar30 * 4);
                    if (ppbRam2013d2fc != (byte **)0x0) {
                      ppbVar21 = (byte **)((int)ppbVar30 + -1);
                      ppbVar29 = (byte **)ppbRam2013d2fc[1];
                      if (((uint)ppbVar21 & (uint)ppbVar30) != 0) {
                        if (ppbVar30 <= ppbVar29) {
                          ppbVar29 = (byte **)((int)ppbVar29 -
                                              (int)ppbVar30 * ((uint)ppbVar29 / (uint)ppbVar30));
                        }
                        ppbVar21 = (byte **)0x2013d2fc;
                        ppbRam2013d2f4[(int)ppbVar29] = (byte *)0x2013d2fc;
                        ppbVar11 = (byte **)*ppbVar31;
joined_r0x0c8b88c8:
                        if (ppbVar11 != (byte **)0x0) {
                          do {
                            ppbVar16 = ppbRam2013d2f4;
                            ppbVar35 = (byte **)ppbVar11[1];
                            if (ppbVar30 <= ppbVar35) {
                              ppbVar21 = (byte **)((uint)ppbVar35 / (uint)ppbVar30);
                              ppbVar35 = (byte **)((int)ppbVar35 - (int)ppbVar30 * (int)ppbVar21);
                            }
                            if (ppbVar35 != ppbVar29) {
                              if (ppbRam2013d2f4[(int)ppbVar35] != (byte *)0x0)
                              goto code_r0x0c8b88da;
                              ppbRam2013d2f4[(int)ppbVar35] = (byte *)ppbVar31;
                              ppbVar21 = ppbVar16;
                            }
                            ppbVar16 = (byte **)*ppbVar11;
                            ppbVar29 = ppbVar35;
                            ppbVar31 = ppbVar11;
                            ppbVar11 = ppbVar16;
                            if (ppbVar16 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8b891a;
                      }
LAB_0c8b8f1e:
                      ppbVar31 = ppbRam2013d2fc;
                      ppbRam2013d2f4[(uint)ppbVar29 & (uint)ppbVar21] = (byte *)0x2013d2fc;
                      uVar7 = (uint)ppbVar29 & (uint)ppbVar21;
                      ppbVar29 = (byte **)*ppbVar31;
                      while (ppbVar11 = ppbVar29, ppbVar11 != (byte **)0x0) {
                        uVar44 = (uint)ppbVar11[1] & (uint)ppbVar21;
                        if (uVar44 != uVar7) {
                          if (ppbRam2013d2f4[uVar44] == (byte *)0x0) {
                            ppbRam2013d2f4[uVar44] = (byte *)ppbVar31;
                          }
                          else {
                            *ppbVar31 = *ppbVar11;
                            *ppbVar11 = *(byte **)ppbRam2013d2f4[uVar44];
                            *(byte ***)ppbRam2013d2f4[uVar44] = ppbVar11;
                            uVar44 = uVar7;
                            ppbVar11 = ppbVar31;
                          }
                        }
                        uVar7 = uVar44;
                        ppbVar31 = ppbVar11;
                        ppbVar29 = (byte **)*ppbVar11;
                      }
                    }
                  }
                  else {
                    ppbVar11 = (byte **)((int)ppbVar30 + -1);
                    if (((uint)ppbVar11 & (uint)ppbVar30) != 0) {
                      ppbVar30 = (byte **)FUN_0c14b6ec(ppbVar30);
                    }
                    if (ppbRam2013d2f8 < ppbVar30) {
                      cVar46 = (byte **)0x3fffffff < ppbVar30;
                      ppbVar16 = ppbRam2013d2f8;
                      ppbVar31 = ppbVar30;
                      if ((bool)cVar46) goto LAB_0c8ba4d6;
                      ppbVar21 = (byte **)FUN_0c689664((int)ppbVar30 << 2);
                      bVar45 = ppbRam2013d2f4 != (byte **)0x0;
                      ppbVar31 = ppbRam2013d2f4;
                      ppbRam2013d2f4 = ppbVar21;
                      if (bVar45) {
LAB_0c8b886c:
                        FUN_0c688864(ppbVar31,(int)ppbRam2013d2f8 << 2);
                      }
                      ppbVar21 = (byte **)0x0;
                      ppbRam2013d2f8 = ppbVar30;
                      *ppbRam2013d2f4 = (byte *)0x0;
                      if (ppbVar30 != (byte **)0x1) goto LAB_0c8b888a;
                      if (ppbRam2013d2fc != (byte **)0x0) {
                        ppbVar21 = (byte **)0x0;
                        ppbVar29 = (byte **)ppbRam2013d2fc[1];
                        goto LAB_0c8b8f1e;
                      }
                    }
                    else {
LAB_0c8b8ae6:
                      ppbVar16 = ppbRam2013d2f8;
                      if (ppbVar30 < ppbRam2013d2f8) {
                        fVar47 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
                        ppbVar31 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                        ppbVar11 = ppbVar30;
                        if ((ppbRam2013d2f8 < (byte **)0x3) ||
                           (((uint)((int)ppbRam2013d2f8 + -1) & (uint)ppbRam2013d2f8) != 0)) {
                          ppbVar31 = (byte **)FUN_0c14b6ec();
                          if (ppbVar30 < ppbVar31) {
LAB_0c8b8c14:
                            ppbVar11 = ppbVar31;
                            if (ppbVar16 <= ppbVar31) goto LAB_0c8b891a;
                          }
                          else {
LAB_0c8b9116:
                            ppbVar31 = ppbRam2013d2f4;
                            if (ppbVar30 == (byte **)0x0) {
                              if (ppbRam2013d2f4 == (byte **)0x0) {
                                ppbVar29 = (byte **)0x0;
                                ppbRam2013d2f4 = ppbVar30;
                              }
                              else {
                                ppbRam2013d2f4 = ppbVar30;
                                FUN_0c688864(ppbVar31,(int)ppbRam2013d2f8 << 2);
                                ppbVar29 = ppbRam2013d2f4;
                              }
                              ppbVar16 = (byte **)0x0;
                              ppbVar31 = (byte **)((int)ppbVar36 << 2);
                              ppbRam2013d2f8 = ppbVar30;
                              goto LAB_0c8b8238;
                            }
                          }
LAB_0c8b8b2c:
                          cVar46 = (byte **)0x3fffffff < ppbVar11;
                          ppbVar31 = ppbVar30;
                          if ((bool)cVar46) goto LAB_0c8ba4d6;
                        }
                        else {
                          if ((byte **)0x1 < ppbVar31) {
                            ppbVar21 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar31 + -1)));
                            ppbVar31 = (byte **)(1 << ((uint)ppbVar21 & 0xff));
                            if (ppbVar30 < ppbVar31) goto LAB_0c8b8c14;
                            goto LAB_0c8b8b2c;
                          }
                          if (ppbVar31 <= ppbVar30) goto LAB_0c8b9116;
                          ppbVar11 = (byte **)0x1;
                        }
                        ppbStack_1e4 = ppbVar11;
                        ppbVar31 = (byte **)FUN_0c689664((int)ppbVar11 * 4);
                        ppbVar21 = ppbRam2013d2f4;
                        bVar45 = ppbRam2013d2f4 != (byte **)0x0;
                        ppbRam2013d2f4 = ppbVar31;
                        if (bVar45) {
                          FUN_0c688864(ppbVar21,(int)ppbRam2013d2f8 << 2);
                        }
                        ppbVar21 = (byte **)0x0;
                        ppbRam2013d2f8 = ppbStack_1e4;
                        *ppbRam2013d2f4 = (byte *)0x0;
                        if (ppbStack_1e4 == (byte **)0x1) {
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            ppbVar31 = (byte **)ppbRam2013d2fc[1];
                            goto LAB_0c8ba272;
                          }
                        }
                        else {
                          iVar9 = 4;
                          do {
                            pbVar13 = (byte *)((int)ppbRam2013d2f4 + iVar9);
                            pbVar13[0] = 0;
                            ppbVar29 = ppbRam2013d2fc;
                            ppbVar16 = ppbRam2013d2f4;
                            pbVar13[1] = 0;
                            pbVar13[2] = 0;
                            pbVar13[3] = 0;
                            iVar9 = iVar9 + 4;
                          } while ((int)ppbVar11 * 4 - iVar9 != 0);
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            ppbVar21 = (byte **)((int)ppbStack_1e4 + -1);
                            ppbVar31 = (byte **)ppbRam2013d2fc[1];
                            if (((uint)ppbVar21 & (uint)ppbStack_1e4) != 0) {
                              if (ppbStack_1e4 <= ppbVar31) {
                                ppbVar31 = (byte **)((int)ppbVar31 -
                                                    (int)ppbStack_1e4 *
                                                    ((uint)ppbVar31 / (uint)ppbStack_1e4));
                              }
                              ppbRam2013d2f4[(int)ppbVar31] = (byte *)0x2013d2fc;
                              ppbVar11 = (byte **)*ppbVar29;
                              ppbVar21 = ppbVar16;
joined_r0x0c8b8bb0:
                              if (ppbVar11 != (byte **)0x0) {
                                do {
                                  ppbVar21 = (byte **)ppbVar11[1];
                                  if (ppbStack_1e4 <= ppbVar21) {
                                    ppbVar21 = (byte **)((int)ppbVar21 -
                                                        (int)ppbStack_1e4 *
                                                        ((uint)ppbVar21 / (uint)ppbStack_1e4));
                                  }
                                  if (ppbVar21 != ppbVar31) {
                                    if (ppbRam2013d2f4[(int)ppbVar21] != (byte *)0x0)
                                    goto code_r0x0c8b8bc8;
                                    ppbRam2013d2f4[(int)ppbVar21] = (byte *)ppbVar29;
                                  }
                                  ppbVar16 = (byte **)*ppbVar11;
                                  ppbVar29 = ppbVar11;
                                  ppbVar11 = ppbVar16;
                                  ppbVar31 = ppbVar21;
                                  if (ppbVar16 == (byte **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8b891a;
                            }
LAB_0c8ba272:
                            ppbVar29 = ppbRam2013d2fc;
                            ppbRam2013d2f4[(uint)ppbVar31 & (uint)ppbVar21] = (byte *)0x2013d2fc;
                            uVar7 = (uint)ppbVar31 & (uint)ppbVar21;
                            ppbVar31 = (byte **)*ppbVar29;
                            while (ppbVar11 = ppbVar31, ppbVar11 != (byte **)0x0) {
                              uVar44 = (uint)ppbVar11[1] & (uint)ppbVar21;
                              if (uVar44 != uVar7) {
                                if (ppbRam2013d2f4[uVar44] == (byte *)0x0) {
                                  ppbRam2013d2f4[uVar44] = (byte *)ppbVar29;
                                }
                                else {
                                  *ppbVar29 = *ppbVar11;
                                  *ppbVar11 = *(byte **)ppbRam2013d2f4[uVar44];
                                  *(byte ***)ppbRam2013d2f4[uVar44] = ppbVar11;
                                  ppbVar11 = ppbVar29;
                                  uVar44 = uVar7;
                                }
                              }
                              uVar7 = uVar44;
                              ppbVar29 = ppbVar11;
                              ppbVar31 = (byte **)*ppbVar11;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8b891a:
                  ppbVar16 = ppbRam2013d2f8;
                  ppbVar29 = ppbRam2013d2f4;
                  if (((uint)((int)ppbRam2013d2f8 + -1) & (uint)ppbRam2013d2f8) == 0) {
                    ppbVar36 = (byte **)((uint)ppbVar36 & (uint)((int)ppbRam2013d2f8 + -1));
LAB_0c8b8990:
                    ppbVar31 = (byte **)((int)ppbVar36 << 2);
                    goto LAB_0c8b8238;
                  }
                  if (ppbVar36 < ppbRam2013d2f8) goto LAB_0c8b8990;
                  iVar9 = (int)ppbVar36 -
                          (int)ppbRam2013d2f8 * ((uint)ppbVar36 / (uint)ppbRam2013d2f8);
                  ppbVar31 = (byte **)(iVar9 * 4);
                  pbVar13 = ppbRam2013d2f4[iVar9];
                  if (pbVar13 != (byte *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
                  ppbVar36 = ppbVar37;
                  *ppbVar37 = (byte *)ppbRam2013d2fc;
                  ppbRam2013d2fc = ppbVar36;
                  pbVar13 = (byte *)((int)ppbVar29 + (int)ppbVar31);
                  pbVar13[0] = 0xfc;
                  ppbVar29 = ppbRam2013d2f4;
                  pbVar13[1] = 0xd2;
                  pbVar13[2] = 0x13;
                  pbVar13[3] = 0x20;
                  if (*ppbVar37 != (byte *)0x0) {
                    ppbVar21 = *(byte ***)(*ppbVar37 + 4);
                    if (((uint)ppbVar16 & (uint)((int)ppbVar16 + -1)) == 0) {
                      ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbVar16 + -1));
                    }
                    else if (ppbVar16 <= ppbVar21) {
                      ppbVar21 = (byte **)((int)ppbVar21 -
                                          (int)ppbVar16 * ((uint)ppbVar21 / (uint)ppbVar16));
                    }
                    ppbRam2013d2f4[(int)ppbVar21] = (byte *)ppbVar37;
                    ppbVar21 = ppbVar29;
                  }
                }
                uRam2013d300 = uRam2013d300 + 1;
joined_r0x0c8b8282:
                if (ppbVar41 == (byte **)&uStack_15c) goto LAB_0c8b7c06;
                ppbVar41 = ppbVar41 + 7;
                ppbVar36 = (byte **)ppbVar41[-7];
                ppbVar16 = ppbRam2013d2f8;
              } while( true );
            }
            goto LAB_0c8b8004;
          }
        }
        ppbStack_1e4 = (byte **)&uStack_15c;
LAB_0c8b8004:
        ppbVar41 = ppbStack_1e4 + 7;
        ppbVar36 = (byte **)*ppbStack_1e4;
        ppbVar16 = ppbRam2013d30c;
        do {
          ppbVar31 = ppbVar16;
          ppbRam2013d30c = ppbVar16;
          if (ppbVar16 != (byte **)0x0) {
            pbVar13 = (byte *)((int)ppbVar16 + -1);
            ppbVar21 = (byte **)((uint)ppbVar16 & (uint)pbVar13);
            if (ppbVar21 == (byte **)0x0) {
              ppbVar29 = (byte **)((uint)ppbVar36 & (uint)pbVar13);
            }
            else {
              ppbVar29 = ppbVar36;
              if (ppbVar16 <= ppbVar36) {
                ppbVar29 = (byte **)((int)ppbVar36 -
                                    (int)ppbVar16 * ((uint)ppbVar36 / (uint)ppbVar16));
              }
            }
            ppbVar31 = (byte **)((int)ppbVar29 << 2);
            if ((ppbRam2013d308[(int)ppbVar29] != (byte *)0x0) &&
               (piVar19 = *(int **)ppbRam2013d308[(int)ppbVar29], piVar19 != (int *)0x0)) {
              if (ppbVar21 == (byte **)0x0) {
                do {
                  if (ppbVar36 == (byte **)piVar19[1]) {
                    ppbVar21 = (byte **)piVar19[2];
                    if (ppbVar36 == ppbVar21) goto joined_r0x0c8b813e;
                  }
                  else {
                    ppbVar21 = (byte **)((uint)piVar19[1] & (uint)pbVar13);
                    if (ppbVar29 != ppbVar21) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
              else {
                do {
                  ppbVar21 = (byte **)piVar19[1];
                  if (ppbVar36 == ppbVar21) {
                    ppbVar21 = (byte **)piVar19[2];
                    if (ppbVar36 == ppbVar21) goto joined_r0x0c8b813e;
                  }
                  else {
                    if (ppbVar16 <= ppbVar21) {
                      ppbVar21 = (byte **)((int)ppbVar21 -
                                          (int)ppbVar16 * ((uint)ppbVar21 / (uint)ppbVar16));
                    }
                    if (ppbVar29 != ppbVar21) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
            }
          }
          ppbVar37 = (byte **)FUN_0c689664(0x24);
          ppbVar11 = ppbVar37 + 2;
          if (ppbVar11 != (byte **)0x0) {
            pbVar13 = ppbVar41[-5];
            ppbVar37[2] = ppbVar41[-7];
            ppbVar37[4] = pbVar13;
            bVar1 = *(byte *)(ppbVar41 + -4);
            ppbVar37[3] = ppbVar41[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppbVar21 = (byte **)ppbVar41[-3];
              ppbStack_1e4 = (byte **)ppbVar41[-2];
              if (ppbVar21 < (byte **)0xb) {
                *(byte *)(ppbVar37 + 5) = (byte)((int)ppbVar21 << 1);
                pbVar13 = (byte *)((int)ppbVar37 + 0x15);
                ppbStack_1e8 = ppbVar11;
              }
              else {
                cVar46 = (byte **)0xffffffee < ppbVar21;
                ppbStack_1f0 = ppbVar11;
                if ((byte **)0xffffffef < ppbVar21) goto LAB_0c8ba4d6;
                ppbStack_1e8 = (byte **)((uint)(ppbVar21 + 4) & 0xfffffff0);
                ppbStack_1ec = ppbVar21;
                pbVar13 = (byte *)FUN_0c689664(ppbStack_1e8);
                ppbStack_1f0[4] = (byte *)ppbStack_1ec;
                ppbStack_1f0[5] = pbVar13;
                ppbStack_1f0[3] = (byte *)((uint)ppbStack_1e8 | 1);
                ppbVar21 = ppbStack_1ec;
                ppbStack_1e8 = ppbStack_1f0;
              }
              func_0x0c4c7d80(pbVar13,ppbStack_1e4,(byte *)((int)ppbVar21 + 1));
              ppbVar11 = ppbStack_1e8;
            }
            else {
              pbVar13 = ppbVar41[-3];
              pbVar42 = ppbVar41[-2];
              ppbVar37[5] = ppbVar41[-4];
              ppbVar37[6] = pbVar13;
              ppbVar37[7] = pbVar42;
            }
            ppbVar21 = (byte **)(uint)*(byte *)(ppbVar41 + -1);
            *(byte *)(ppbVar11 + 6) = *(byte *)(ppbVar41 + -1);
          }
          fVar47 = fRam2013d318;
          fVar49 = (float)(uRam2013d314 + 1);
          fVar48 = (float)ppbVar16 * fRam2013d318;
          ppbVar37[1] = (byte *)ppbVar36;
          *ppbVar37 = (byte *)0x0;
          if (fVar49 == fVar48 || fVar49 < fVar48 != (NAN(fVar49) || NAN(fVar48))) {
            ppbVar29 = ppbRam2013d308;
            ppbVar11 = ppbVar31;
            if (ppbVar16 == (byte **)0x0) {
              ppbVar29 = (byte **)0x1;
              goto LAB_0c8b86be;
            }
LAB_0c8b80f4:
            pbVar13 = *(byte **)((int)ppbVar29 + (int)ppbVar11);
            if (pbVar13 == (byte *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
            ppbVar21 = *(byte ***)pbVar13;
            *ppbVar37 = (byte *)ppbVar21;
            *(byte ***)pbVar13 = ppbVar37;
          }
          else {
            ppbVar29 = (byte **)((int)ppbVar16 * 2);
            if (ppbVar16 < (byte **)0x3) {
              ppbVar29 = (byte **)((int)ppbVar29 + 1);
            }
            else if (((uint)((int)ppbVar16 + -1) & (uint)ppbVar16) != 0) {
              ppbVar29 = (byte **)((int)ppbVar29 + 1);
            }
LAB_0c8b86be:
            fVar47 = (float)FPRoundInt(fVar49 / fVar47,0x20,1,0);
            ppbVar31 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
            if (ppbVar31 < ppbVar29) {
              ppbVar31 = ppbVar29;
            }
            if (ppbVar31 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013d30c) {
                ppbVar31 = (byte **)0x2;
                goto LAB_0c8b8c28;
              }
              ppbVar21 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d308 != (byte **)0x0) {
                ppbVar31 = (byte **)0x2;
                ppbVar29 = ppbRam2013d308;
                ppbRam2013d308 = ppbVar21;
                goto LAB_0c8b870c;
              }
              ppbRam2013d308 = ppbVar21;
              *ppbVar21 = (byte *)0x0;
              ppbVar31 = (byte **)0x2;
              ppbRam2013d30c = (byte **)0x2;
LAB_0c8b872a:
              iVar9 = 4;
              do {
                ppbVar21 = ppbRam2013d308;
                pbVar13 = (byte *)((int)ppbRam2013d308 + iVar9);
                pbVar13[0] = 0;
                ppbVar29 = ppbRam2013d310;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                iVar9 = iVar9 + 4;
              } while (iVar9 != (int)ppbVar31 * 4);
              if (ppbRam2013d310 != (byte **)0x0) {
                ppbVar21 = (byte **)((int)ppbVar31 + -1);
                ppbVar11 = (byte **)ppbRam2013d310[1];
                if (((uint)ppbVar21 & (uint)ppbVar31) != 0) {
                  if (ppbVar31 <= ppbVar11) {
                    ppbVar11 = (byte **)((int)ppbVar11 -
                                        (int)ppbVar31 * ((uint)ppbVar11 / (uint)ppbVar31));
                  }
                  ppbVar21 = (byte **)0x2013d310;
                  ppbRam2013d308[(int)ppbVar11] = (byte *)0x2013d310;
                  ppbVar16 = (byte **)*ppbVar29;
joined_r0x0c8b8768:
                  if (ppbVar16 != (byte **)0x0) {
                    do {
                      ppbVar30 = ppbRam2013d308;
                      ppbVar35 = (byte **)ppbVar16[1];
                      if (ppbVar31 <= ppbVar35) {
                        ppbVar21 = (byte **)((uint)ppbVar35 / (uint)ppbVar31);
                        ppbVar35 = (byte **)((int)ppbVar35 - (int)ppbVar31 * (int)ppbVar21);
                      }
                      if (ppbVar35 != ppbVar11) {
                        if (ppbRam2013d308[(int)ppbVar35] != (byte *)0x0) goto code_r0x0c8b877a;
                        ppbRam2013d308[(int)ppbVar35] = (byte *)ppbVar29;
                        ppbVar21 = ppbVar30;
                      }
                      ppbVar30 = (byte **)*ppbVar16;
                      ppbVar11 = ppbVar35;
                      ppbVar29 = ppbVar16;
                      ppbVar16 = ppbVar30;
                      if (ppbVar30 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b87ba;
                }
LAB_0c8b8f90:
                ppbVar31 = ppbRam2013d310;
                ppbRam2013d308[(uint)ppbVar11 & (uint)ppbVar21] = (byte *)0x2013d310;
                uVar7 = (uint)ppbVar11 & (uint)ppbVar21;
                ppbVar29 = (byte **)*ppbVar31;
                while (ppbVar11 = ppbVar29, ppbVar11 != (byte **)0x0) {
                  uVar44 = (uint)ppbVar11[1] & (uint)ppbVar21;
                  if (uVar44 != uVar7) {
                    if (ppbRam2013d308[uVar44] == (byte *)0x0) {
                      ppbRam2013d308[uVar44] = (byte *)ppbVar31;
                    }
                    else {
                      *ppbVar31 = *ppbVar11;
                      *ppbVar11 = *(byte **)ppbRam2013d308[uVar44];
                      *(byte ***)ppbRam2013d308[uVar44] = ppbVar11;
                      uVar44 = uVar7;
                      ppbVar11 = ppbVar31;
                    }
                  }
                  uVar7 = uVar44;
                  ppbVar31 = ppbVar11;
                  ppbVar29 = (byte **)*ppbVar11;
                }
              }
            }
            else {
              ppbVar11 = (byte **)((int)ppbVar31 + -1);
              if (((uint)ppbVar11 & (uint)ppbVar31) != 0) {
                ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
              }
              if (ppbRam2013d30c < ppbVar31) {
                cVar46 = (byte **)0x3fffffff < ppbVar31;
                ppbVar16 = ppbRam2013d30c;
                if ((bool)cVar46) goto LAB_0c8ba4d6;
                ppbVar21 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
                bVar45 = ppbRam2013d308 != (byte **)0x0;
                ppbVar29 = ppbRam2013d308;
                ppbRam2013d308 = ppbVar21;
                if (bVar45) {
LAB_0c8b870c:
                  FUN_0c688864(ppbVar29,(int)ppbRam2013d30c << 2);
                }
                ppbVar21 = (byte **)0x0;
                ppbRam2013d30c = ppbVar31;
                *ppbRam2013d308 = (byte *)0x0;
                if (ppbVar31 != (byte **)0x1) goto LAB_0c8b872a;
                if (ppbRam2013d310 != (byte **)0x0) {
                  ppbVar21 = (byte **)0x0;
                  ppbVar11 = (byte **)ppbRam2013d310[1];
                  goto LAB_0c8b8f90;
                }
              }
              else {
LAB_0c8b8c28:
                ppbVar16 = ppbRam2013d30c;
                if (ppbVar31 < ppbRam2013d30c) {
                  fVar47 = (float)FPRoundInt((float)uRam2013d314 / fRam2013d318,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
                  ppbVar11 = ppbVar31;
                  if ((ppbRam2013d30c < (byte **)0x3) ||
                     (((uint)((int)ppbRam2013d30c + -1) & (uint)ppbRam2013d30c) != 0)) {
                    ppbVar29 = (byte **)FUN_0c14b6ec();
                    if (ppbVar31 < ppbVar29) {
LAB_0c8b8d56:
                      ppbVar11 = ppbVar29;
                      if (ppbVar16 <= ppbVar29) goto LAB_0c8b87ba;
                    }
                    else {
LAB_0c8b9148:
                      ppbVar29 = ppbRam2013d308;
                      if (ppbVar31 == (byte **)0x0) {
                        if (ppbRam2013d308 == (byte **)0x0) {
                          ppbVar29 = (byte **)0x0;
                          ppbRam2013d308 = ppbVar31;
                        }
                        else {
                          ppbRam2013d308 = ppbVar31;
                          FUN_0c688864(ppbVar29,(int)ppbRam2013d30c << 2);
                          ppbVar29 = ppbRam2013d308;
                        }
                        ppbVar16 = (byte **)0x0;
                        ppbVar11 = (byte **)((int)ppbVar36 << 2);
                        ppbRam2013d30c = ppbVar31;
                        goto LAB_0c8b80f4;
                      }
                    }
LAB_0c8b8c6e:
                    cVar46 = (byte **)0x3fffffff < ppbVar11;
                    if ((bool)cVar46) goto LAB_0c8ba4d6;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar29) {
                      ppbVar21 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                      ppbVar29 = (byte **)(1 << ((uint)ppbVar21 & 0xff));
                      if (ppbVar31 < ppbVar29) goto LAB_0c8b8d56;
                      goto LAB_0c8b8c6e;
                    }
                    if (ppbVar29 <= ppbVar31) goto LAB_0c8b9148;
                    ppbVar11 = (byte **)0x1;
                  }
                  ppbStack_1e4 = ppbVar11;
                  ppbVar31 = (byte **)FUN_0c689664((int)ppbVar11 * 4);
                  ppbVar21 = ppbRam2013d308;
                  bVar45 = ppbRam2013d308 != (byte **)0x0;
                  ppbRam2013d308 = ppbVar31;
                  if (bVar45) {
                    FUN_0c688864(ppbVar21,(int)ppbRam2013d30c << 2);
                  }
                  ppbVar21 = (byte **)0x0;
                  ppbRam2013d30c = ppbStack_1e4;
                  *ppbRam2013d308 = (byte *)0x0;
                  if (ppbStack_1e4 == (byte **)0x1) {
                    if (ppbRam2013d310 != (byte **)0x0) {
                      ppbVar31 = (byte **)ppbRam2013d310[1];
                      goto LAB_0c8ba2e2;
                    }
                  }
                  else {
                    iVar9 = 4;
                    do {
                      pbVar13 = (byte *)((int)ppbRam2013d308 + iVar9);
                      pbVar13[0] = 0;
                      ppbVar29 = ppbRam2013d310;
                      ppbVar16 = ppbRam2013d308;
                      pbVar13[1] = 0;
                      pbVar13[2] = 0;
                      pbVar13[3] = 0;
                      iVar9 = iVar9 + 4;
                    } while ((int)ppbVar11 * 4 - iVar9 != 0);
                    if (ppbRam2013d310 != (byte **)0x0) {
                      ppbVar21 = (byte **)((int)ppbStack_1e4 + -1);
                      ppbVar31 = (byte **)ppbRam2013d310[1];
                      if (((uint)ppbVar21 & (uint)ppbStack_1e4) != 0) {
                        if (ppbStack_1e4 <= ppbVar31) {
                          ppbVar31 = (byte **)((int)ppbVar31 -
                                              (int)ppbStack_1e4 *
                                              ((uint)ppbVar31 / (uint)ppbStack_1e4));
                        }
                        ppbRam2013d308[(int)ppbVar31] = (byte *)0x2013d310;
                        ppbVar11 = (byte **)*ppbVar29;
                        ppbVar21 = ppbVar16;
joined_r0x0c8b8cf2:
                        if (ppbVar11 != (byte **)0x0) {
                          do {
                            ppbVar21 = (byte **)ppbVar11[1];
                            if (ppbStack_1e4 <= ppbVar21) {
                              ppbVar21 = (byte **)((int)ppbVar21 -
                                                  (int)ppbStack_1e4 *
                                                  ((uint)ppbVar21 / (uint)ppbStack_1e4));
                            }
                            if (ppbVar21 != ppbVar31) {
                              if (ppbRam2013d308[(int)ppbVar21] != (byte *)0x0)
                              goto code_r0x0c8b8d0a;
                              ppbRam2013d308[(int)ppbVar21] = (byte *)ppbVar29;
                            }
                            ppbVar16 = (byte **)*ppbVar11;
                            ppbVar29 = ppbVar11;
                            ppbVar11 = ppbVar16;
                            ppbVar31 = ppbVar21;
                            if (ppbVar16 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8b87ba;
                      }
LAB_0c8ba2e2:
                      ppbVar29 = ppbRam2013d310;
                      ppbRam2013d308[(uint)ppbVar31 & (uint)ppbVar21] = (byte *)0x2013d310;
                      uVar7 = (uint)ppbVar31 & (uint)ppbVar21;
                      ppbVar31 = (byte **)*ppbVar29;
                      while (ppbVar11 = ppbVar31, ppbVar11 != (byte **)0x0) {
                        uVar44 = (uint)ppbVar11[1] & (uint)ppbVar21;
                        if (uVar44 != uVar7) {
                          if (ppbRam2013d308[uVar44] == (byte *)0x0) {
                            ppbRam2013d308[uVar44] = (byte *)ppbVar29;
                          }
                          else {
                            *ppbVar29 = *ppbVar11;
                            *ppbVar11 = *(byte **)ppbRam2013d308[uVar44];
                            *(byte ***)ppbRam2013d308[uVar44] = ppbVar11;
                            ppbVar11 = ppbVar29;
                            uVar44 = uVar7;
                          }
                        }
                        uVar7 = uVar44;
                        ppbVar29 = ppbVar11;
                        ppbVar31 = (byte **)*ppbVar11;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8b87ba:
            ppbVar16 = ppbRam2013d30c;
            ppbVar29 = ppbRam2013d308;
            if (((uint)((int)ppbRam2013d30c + -1) & (uint)ppbRam2013d30c) == 0) {
              ppbVar36 = (byte **)((uint)ppbVar36 & (uint)((int)ppbRam2013d30c + -1));
LAB_0c8b8998:
              ppbVar11 = (byte **)((int)ppbVar36 << 2);
              goto LAB_0c8b80f4;
            }
            if (ppbVar36 < ppbRam2013d30c) goto LAB_0c8b8998;
            iVar9 = (int)ppbVar36 - (int)ppbRam2013d30c * ((uint)ppbVar36 / (uint)ppbRam2013d30c);
            ppbVar11 = (byte **)(iVar9 * 4);
            pbVar13 = ppbRam2013d308[iVar9];
            if (pbVar13 != (byte *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
            ppbVar31 = ppbVar37;
            *ppbVar37 = (byte *)ppbRam2013d310;
            ppbRam2013d310 = ppbVar31;
            pbVar13 = (byte *)((int)ppbVar29 + (int)ppbVar11);
            pbVar13[0] = 0x10;
            ppbVar31 = ppbRam2013d308;
            pbVar13[1] = 0xd3;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            if (*ppbVar37 != (byte *)0x0) {
              ppbVar21 = *(byte ***)(*ppbVar37 + 4);
              if (((uint)ppbVar16 & (uint)((int)ppbVar16 + -1)) == 0) {
                ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbVar16 + -1));
              }
              else if (ppbVar16 <= ppbVar21) {
                ppbVar21 = (byte **)((int)ppbVar21 -
                                    (int)ppbVar16 * ((uint)ppbVar21 / (uint)ppbVar16));
              }
              ppbRam2013d308[(int)ppbVar21] = (byte *)ppbVar37;
              ppbVar21 = ppbVar31;
            }
          }
          uRam2013d314 = uRam2013d314 + 1;
joined_r0x0c8b813e:
          if (ppbVar41 == &pbStack_98) goto LAB_0c8b7a4a;
          ppbVar41 = ppbVar41 + 7;
          ppbVar36 = (byte **)ppbVar41[-7];
          ppbVar16 = ppbRam2013d30c;
        } while( true );
      }
      uStack_40 = *puVar17;
      pbStack_3c = (byte *)puVar17[1];
      pbStack_38 = (byte *)puVar17[2];
      ppbVar21 = &pbStack_48;
LAB_0c8b6c52:
      iStack_2c = iStack_44;
      pbStack_30 = pbStack_48;
      if (iStack_44 == 0) {
        ppbStack_34 = &pbStack_30;
        if ((uStack_40 & 1) != 0) goto LAB_0c8b6c7e;
LAB_0c8b72f8:
        pbStack_54 = (byte *)((int)&uStack_40 + 1);
        pbVar42 = (byte *)(uStack_40 >> 1 & 0x7f);
      }
      else {
        *(byte ***)(pbStack_48 + 8) = &pbStack_30;
        pbStack_48 = (byte *)0x0;
        iStack_44 = 0;
        ppbStack_4c = &pbStack_48;
        ppbStack_34 = ppbVar21;
        if ((uStack_40 & 1) == 0) goto LAB_0c8b72f8;
LAB_0c8b6c7e:
        pbStack_54 = pbStack_38;
        pbVar42 = pbStack_3c;
      }
      ppbStack_68 = &pbStack_30;
      pbVar38 = pbVar42;
      pbVar5 = pbVar42;
      pbVar14 = pbStack_54;
      if ((byte *)0x3 < pbVar42) {
        pbVar38 = pbStack_54;
        do {
          pbVar14 = pbVar38 + 4;
          pbVar5 = (byte *)((*(int *)pbVar38 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar38 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                           (int)pbVar5 * 0x5bd1e995);
          pbVar38 = pbVar14;
        } while (pbVar14 != pbStack_54 + ((uint)(pbVar42 + -4) & 0xfffffffc) + 4);
        pbVar38 = (byte *)((uint)pbVar42 & 3);
        pbVar14 = pbStack_54 + ((uint)(pbVar42 + -4) & 0xfffffffc) + 4;
      }
      if (pbVar38 == (byte *)0x2) {
LAB_0c8b7344:
        pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar14[1] << 8);
LAB_0c8b6cd2:
        pbVar5 = (byte *)(((uint)*pbVar14 ^ (uint)pbVar5) * 0x5bd1e995);
      }
      else {
        if (pbVar38 == (byte *)0x3) {
          pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar14[2] << 0x10);
          goto LAB_0c8b7344;
        }
        if (pbVar38 == (byte *)0x1) goto LAB_0c8b6cd2;
      }
      pbVar38 = *(byte **)(param_3 + 4);
      uVar7 = ((uint)pbVar5 ^ (uint)pbVar5 >> 0xd) * 0x5bd1e995;
      pbVar5 = (byte *)(uVar7 ^ uVar7 >> 0xf);
      if (pbVar38 == (byte *)0x0) {
        puStack_60 = (uint *)0x0;
      }
      else {
        pbVar14 = pbVar38 + -1;
        pbStack_64 = (byte *)((uint)pbVar38 & (uint)pbVar14);
        if (pbStack_64 == (byte *)0x0) {
          pbVar13 = (byte *)((uint)pbVar5 & (uint)pbVar14);
        }
        else {
          pbVar13 = pbVar5;
          if (pbVar38 <= pbVar5) {
            pbVar13 = pbVar5 + -((int)pbVar38 * ((uint)pbVar5 / (uint)pbVar38));
          }
        }
        puStack_60 = (uint *)((int)pbVar13 << 2);
        piVar27 = *(int **)(*(int *)param_3 + (int)pbVar13 * 4);
        if (piVar27 != (int *)0x0) {
          for (piVar27 = (int *)*piVar27; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
            pbVar28 = (byte *)piVar27[1];
            pbStack_5c = param_3;
            if (pbVar5 == pbVar28) {
LAB_0c8b6d48:
              uVar7 = (uint)*(byte *)(piVar27 + 2);
              pbVar28 = (byte *)(piVar27 + 2);
              if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c8b6d54;
LAB_0c8b72b0:
              if (pbVar42 == (byte *)(uVar7 >> 1)) {
                if (pbVar42 == (byte *)0x0) goto LAB_0c8b6e0c;
                pbVar15 = pbStack_54 + -1;
                pbVar43 = pbVar28;
                while( true ) {
                  pbVar43 = pbVar43 + 1;
                  pbVar15 = pbVar15 + 1;
                  if (*pbVar43 != *pbVar15) break;
                  if (pbVar28 + ((uVar7 >> 1) - (int)pbVar43) == (byte *)0x0) goto LAB_0c8b6e0c;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (pbVar38 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar38 * ((uint)pbVar28 / (uint)pbVar38));
                  }
                  if ((pbVar13 != pbVar28) || (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0))
                  goto LAB_0c8b6d76;
                  pbVar28 = (byte *)piVar27[1];
                } while (pbVar5 != pbVar28);
                goto LAB_0c8b6d48;
              }
              do {
                if ((pbVar13 != (byte *)((uint)pbVar28 & (uint)pbVar14)) ||
                   (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c8b6d76;
                pbVar28 = (byte *)piVar27[1];
              } while (pbVar5 != pbVar28);
              uVar7 = (uint)*(byte *)(piVar27 + 2);
              pbVar28 = (byte *)(piVar27 + 2);
              if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c8b72b0;
LAB_0c8b6d54:
              if ((*(byte **)(pbVar28 + 4) == pbVar42) &&
                 (iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),pbStack_54,pbVar42),
                 param_3 = pbStack_5c, iVar9 == 0)) goto LAB_0c8b6e0c;
            }
            param_3 = pbStack_5c;
          }
        }
      }
LAB_0c8b6d76:
      piVar27 = (int *)FUN_0c689664(0x20);
      uVar7 = uStack_40;
      if ((uint *)(piVar27 + 2) != (uint *)0x0) {
        piVar27[5] = (int)ppbStack_34;
        piVar27[6] = (int)pbStack_30;
        piVar27[7] = iStack_2c;
        uStack_40 = 0;
        piVar27[2] = uVar7;
        piVar27[3] = (int)pbStack_3c;
        piVar27[4] = (int)pbStack_38;
        pbStack_3c = (byte *)0x0;
        pbStack_38 = (byte *)0x0;
        pbVar13 = pbStack_30;
        if (iStack_2c == 0) {
          piVar27[5] = (int)(piVar27 + 6);
        }
        else {
          *(int **)(pbStack_30 + 8) = piVar27 + 6;
          ppbStack_34 = ppbStack_68;
          iStack_2c = 0;
          pbStack_30 = (byte *)0x0;
        }
      }
      fVar47 = *(float *)(param_3 + 0x10);
      fVar49 = (float)(*(int *)(param_3 + 0xc) + 1);
      fVar48 = (float)pbVar38 * fVar47;
      piVar27[1] = (int)pbVar5;
      *piVar27 = 0;
      if (fVar49 == fVar48 || fVar49 < fVar48 != (NAN(fVar49) || NAN(fVar48))) {
        if (pbVar38 == (byte *)0x0) {
          pbVar14 = (byte *)0x1;
          goto LAB_0c8b735c;
        }
        iVar9 = *(int *)param_3;
      }
      else {
        pbVar14 = (byte *)((int)pbVar38 * 2);
        if (pbVar38 < (byte *)0x3) {
          pbVar14 = pbVar14 + 1;
        }
        else if (((uint)(pbVar38 + -1) & (uint)pbVar38) != 0) {
          pbVar14 = pbVar14 + 1;
        }
LAB_0c8b735c:
        fVar47 = (float)FPRoundInt(fVar49 / fVar47,0x20,1,0);
        pbVar42 = (byte *)((uint)(0.0 < fVar47) * (int)fVar47);
        if (pbVar42 < pbVar14) {
          pbVar42 = pbVar14;
        }
        if (pbVar42 == (byte *)0x1) {
          pbVar38 = *(byte **)(param_3 + 4);
          if ((byte *)0x1 < pbVar38) {
            pbVar42 = (byte *)0x2;
            goto LAB_0c8b748c;
          }
          puVar8 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar8;
          if (iVar9 != 0) {
            pbVar42 = (byte *)0x2;
LAB_0c8b73a4:
            FUN_0c688864(iVar9,*(int *)(param_3 + 4) << 2);
            puVar8 = *(undefined4 **)param_3;
            goto LAB_0c8b73ae;
          }
          pbVar42 = (byte *)0x2;
          *puVar8 = 0;
          param_3[4] = 2;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
LAB_0c8b73c0:
          iVar9 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar8 + iVar9) = 0;
            iVar9 = iVar9 + 4;
            if ((int)pbVar42 * 4 == iVar9) break;
            puVar8 = *(undefined4 **)param_3;
          }
          piVar19 = *(int **)(param_3 + 8);
          if (piVar19 != (int *)0x0) {
            pbVar13 = pbVar42 + -1;
            pbVar38 = (byte *)piVar19[1];
            if (((uint)pbVar13 & (uint)pbVar42) == 0) {
LAB_0c8b76a4:
              *(byte **)(*(int *)param_3 + ((uint)pbVar38 & (uint)pbVar13) * 4) = param_3 + 8;
              uVar7 = (uint)pbVar38 & (uint)pbVar13;
              piVar34 = (int *)*piVar19;
              while (piVar33 = piVar34, piVar33 != (int *)0x0) {
                uVar44 = piVar33[1] & (uint)pbVar13;
                if (uVar44 != uVar7) {
                  if (*(int *)(*(int *)param_3 + uVar44 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar44 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar33;
                    *piVar33 = **(undefined4 **)(*(int *)param_3 + uVar44 * 4);
                    **(int **)(*(int *)param_3 + uVar44 * 4) = (int)piVar33;
                    uVar44 = uVar7;
                    piVar33 = piVar19;
                  }
                }
                uVar7 = uVar44;
                piVar19 = piVar33;
                piVar34 = (int *)*piVar33;
              }
            }
            else {
              if (pbVar42 <= pbVar38) {
                pbVar38 = pbVar38 + -((int)pbVar42 * ((uint)pbVar38 / (uint)pbVar42));
              }
              *(byte **)(*(int *)param_3 + (int)pbVar38 * 4) = param_3 + 8;
              for (piVar34 = (int *)*piVar19; piVar34 != (int *)0x0; piVar34 = (int *)*piVar34) {
                pbVar13 = (byte *)piVar34[1];
                if (pbVar42 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar42 * ((uint)pbVar13 / (uint)pbVar42));
                }
                if (pbVar13 != pbVar38) {
                  if (*(int *)(*(int *)param_3 + (int)pbVar13 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pbVar13 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar34;
                    *piVar34 = **(int **)(*(int *)param_3 + (int)pbVar13 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pbVar13 * 4) = piVar34;
                    pbVar13 = pbVar38;
                    piVar34 = piVar19;
                  }
                }
                piVar19 = piVar34;
                pbVar38 = pbVar13;
              }
            }
          }
LAB_0c8b7452:
          pbVar38 = *(byte **)(param_3 + 4);
LAB_0c8b7456:
          iVar9 = *(int *)param_3;
          if (((uint)(pbVar38 + -1) & (uint)pbVar38) == 0) {
            pbVar5 = (byte *)((uint)pbVar5 & (uint)(pbVar38 + -1));
          }
          else if (pbVar38 <= pbVar5) {
            puStack_60 = (uint *)(((int)pbVar5 - (int)pbVar38 * ((uint)pbVar5 / (uint)pbVar38)) * 4)
            ;
            goto LAB_0c8b6df8;
          }
        }
        else {
          if (((uint)(pbVar42 + -1) & (uint)pbVar42) != 0) {
            pbVar42 = (byte *)FUN_0c14b6ec(pbVar42);
          }
          uVar50 = CONCAT44(pbStack_58,puVar17);
          pbVar38 = *(byte **)(param_3 + 4);
          if (pbVar38 < pbVar42) {
            if ((byte *)0x3fffffff < pbVar42) goto LAB_0c8b77de;
            puVar8 = (undefined4 *)FUN_0c689664((int)pbVar42 << 2);
            iVar9 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar8;
            if (iVar9 != 0) goto LAB_0c8b73a4;
LAB_0c8b73ae:
            pbVar13 = (byte *)0x0;
            *(byte **)(param_3 + 4) = pbVar42;
            *puVar8 = 0;
            if (pbVar42 != (byte *)0x1) {
              puVar8 = *(undefined4 **)param_3;
              goto LAB_0c8b73c0;
            }
            piVar19 = *(int **)(param_3 + 8);
            if (piVar19 != (int *)0x0) {
              pbVar38 = (byte *)piVar19[1];
              goto LAB_0c8b76a4;
            }
            goto LAB_0c8b7452;
          }
LAB_0c8b748c:
          if (pbVar38 <= pbVar42) goto LAB_0c8b7456;
          fVar47 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),
                                     0x20,1,0);
          pbVar14 = (byte *)((uint)(0.0 < fVar47) * (int)fVar47);
          pbVar13 = pbVar42;
          if (((byte *)0x2 < pbVar38) && (((uint)(pbVar38 + -1) & (uint)pbVar38) == 0)) {
            if ((byte *)0x1 < pbVar14) {
              pbVar14 = (byte *)(1 << (0x20U - LZCOUNT(pbVar14 + -1) & 0xff));
              if (pbVar42 < pbVar14) goto LAB_0c8b74c0;
              goto LAB_0c8b74c4;
            }
            if (pbVar14 <= pbVar42) goto LAB_0c8b7722;
            pbVar13 = (byte *)0x1;
LAB_0c8b74cc:
            puVar8 = (undefined4 *)FUN_0c689664((int)pbVar13 * 4);
            iVar9 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar8;
            if (iVar9 == 0) {
              *(byte **)(param_3 + 4) = pbVar13;
            }
            else {
              FUN_0c688864(iVar9,*(int *)(param_3 + 4) << 2);
              puVar8 = *(undefined4 **)param_3;
              *(byte **)(param_3 + 4) = pbVar13;
            }
            *puVar8 = 0;
            if (pbVar13 == (byte *)0x1) {
              piVar19 = *(int **)(param_3 + 8);
              if (piVar19 != (int *)0x0) {
                pbVar38 = (byte *)0x0;
                pbVar42 = (byte *)piVar19[1];
LAB_0c8b777a:
                *(byte **)(*(int *)param_3 + ((uint)pbVar42 & (uint)pbVar38) * 4) = param_3 + 8;
                uVar7 = (uint)pbVar42 & (uint)pbVar38;
                piVar34 = (int *)*piVar19;
                while (piVar33 = piVar34, piVar33 != (int *)0x0) {
                  uVar44 = piVar33[1] & (uint)pbVar38;
                  if (uVar44 != uVar7) {
                    if (*(int *)(*(int *)param_3 + uVar44 * 4) == 0) {
                      *(int **)(*(int *)param_3 + uVar44 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar33;
                      *piVar33 = **(undefined4 **)(*(int *)param_3 + uVar44 * 4);
                      **(int **)(*(int *)param_3 + uVar44 * 4) = (int)piVar33;
                      uVar44 = uVar7;
                      piVar33 = piVar19;
                    }
                  }
                  uVar7 = uVar44;
                  piVar19 = piVar33;
                  piVar34 = (int *)*piVar33;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)(*(int *)param_3 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)pbVar13 * 4 != iVar9);
              piVar19 = *(int **)(param_3 + 8);
              if (piVar19 != (int *)0x0) {
                pbVar38 = pbVar13 + -1;
                pbVar42 = (byte *)piVar19[1];
                if (((uint)pbVar13 & (uint)pbVar38) == 0) goto LAB_0c8b777a;
                if (pbVar13 <= pbVar42) {
                  pbVar42 = pbVar42 + -((int)pbVar13 * ((uint)pbVar42 / (uint)pbVar13));
                }
                *(byte **)(*(int *)param_3 + (int)pbVar42 * 4) = param_3 + 8;
                for (piVar34 = (int *)*piVar19; piVar34 != (int *)0x0; piVar34 = (int *)*piVar34) {
                  pbVar38 = (byte *)piVar34[1];
                  if (pbVar13 <= pbVar38) {
                    pbVar38 = pbVar38 + -((int)pbVar13 * ((uint)pbVar38 / (uint)pbVar13));
                  }
                  if (pbVar38 != pbVar42) {
                    if (*(int *)(*(int *)param_3 + (int)pbVar38 * 4) == 0) {
                      *(int **)(*(int *)param_3 + (int)pbVar38 * 4) = piVar19;
                    }
                    else {
                      *piVar19 = *piVar34;
                      *piVar34 = **(int **)(*(int *)param_3 + (int)pbVar38 * 4);
                      **(undefined4 **)(*(int *)param_3 + (int)pbVar38 * 4) = piVar34;
                      pbVar38 = pbVar42;
                      piVar34 = piVar19;
                    }
                  }
                  piVar19 = piVar34;
                  pbVar42 = pbVar38;
                }
              }
            }
            goto LAB_0c8b7452;
          }
          pbVar14 = (byte *)FUN_0c14b6ec();
          if (pbVar42 < pbVar14) {
LAB_0c8b74c0:
            pbVar13 = pbVar14;
            if (pbVar38 <= pbVar14) goto LAB_0c8b7452;
LAB_0c8b74c4:
            uVar50 = CONCAT44(pbStack_58,puVar17);
            if ((byte *)0x3fffffff < pbVar13) goto LAB_0c8b77de;
            goto LAB_0c8b74cc;
          }
LAB_0c8b7722:
          if (pbVar42 != (byte *)0x0) goto LAB_0c8b74c4;
          param_3[0] = 0;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          if (*(int *)param_3 == 0) {
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            iVar9 = 0;
          }
          else {
            FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
            iVar9 = *(int *)param_3;
            param_3[4] = 0;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
          }
          pbVar38 = (byte *)0x0;
        }
        puStack_60 = (uint *)((int)pbVar5 << 2);
      }
LAB_0c8b6df8:
      piVar19 = *(int **)((int)puStack_60 + iVar9);
      if (piVar19 == (int *)0x0) {
        iVar26 = *(int *)(param_3 + 8);
        *(int **)(param_3 + 8) = piVar27;
        *piVar27 = iVar26;
        *(byte **)((int)puStack_60 + iVar9) = param_3 + 8;
        if (*piVar27 != 0) {
          pbVar13 = *(byte **)(*piVar27 + 4);
          if (((uint)pbVar38 & (uint)(pbVar38 + -1)) == 0) {
            pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar38 + -1));
          }
          else if (pbVar38 <= pbVar13) {
            pbVar13 = pbVar13 + -((int)pbVar38 * ((uint)pbVar13 / (uint)pbVar38));
          }
          *(int **)(*(int *)param_3 + (int)pbVar13 * 4) = piVar27;
        }
      }
      else {
        *piVar27 = *piVar19;
        *piVar19 = (int)piVar27;
      }
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c8b6e0c:
      if (pbStack_30 != (byte *)0x0) {
        FUN_0c8b2514();
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
      }
      if (pbStack_48 != (byte *)0x0) {
        FUN_0c8b2514();
      }
      uVar50 = CONCAT44(pbStack_58,puStack_60);
      uVar10 = *(uint *)(param_3 + 4);
      puStack_60 = puVar17;
      if ((*puVar17 & 1) == 0) {
LAB_0c8b6f7c:
        pbVar13 = (byte *)((int)puStack_60 + 1);
        uVar7 = (uint)(byte)((byte)*puStack_60 >> 1);
        uVar44 = uVar7;
        pbStack_5c = pbVar13;
        if (3 < uVar7) goto LAB_0c8b6e44;
LAB_0c8b6f8e:
        uVar32 = uVar7;
        uVar44 = uVar7;
        pbStack_5c = pbVar13;
        if (uVar7 != 2) goto LAB_0c8b6e7c;
LAB_0c8b6f9a:
        uVar7 = uVar7 ^ (uint)pbVar13[1] << 8;
      }
      else {
LAB_0c8b6e38:
        uVar7 = puStack_60[1];
        pbVar13 = (byte *)puStack_60[2];
        uVar44 = uVar7;
        pbStack_5c = pbVar13;
        if (uVar7 < 4) goto LAB_0c8b6f8e;
LAB_0c8b6e44:
        pbVar13 = pbStack_5c + (uVar44 - 4 & 0xfffffffc) + 4;
        pbVar42 = pbStack_5c;
        uVar7 = uVar44;
        do {
          pbVar38 = pbVar42 + 4;
          uVar7 = uVar7 * 0x5bd1e995 ^
                  (*(int *)pbVar42 * 0x5bd1e995 ^ (uint)(*(int *)pbVar42 * 0x5bd1e995) >> 0x18) *
                  0x5bd1e995;
          pbVar42 = pbVar38;
        } while (pbVar38 != pbVar13);
        uVar32 = uVar44 & 3;
        if ((uVar44 & 3) == 2) goto LAB_0c8b6f9a;
LAB_0c8b6e7c:
        if (uVar32 == 3) {
          uVar7 = uVar7 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8;
        }
        else if (uVar32 != 1) goto LAB_0c8b6e90;
      }
      uVar7 = (*pbVar13 ^ uVar7) * 0x5bd1e995;
LAB_0c8b6e90:
      if (uVar10 != 0) {
        uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
        uVar32 = uVar10 - 1;
        pbStack_54 = (byte *)(uVar32 & uVar10);
        uVar7 = uVar7 ^ uVar7 >> 0xf;
        if (pbStack_54 == (byte *)0x0) {
          uVar40 = uVar7 & uVar32;
        }
        else {
          uVar40 = uVar7;
          if (uVar10 <= uVar7) {
            uVar40 = uVar7 - uVar10 * (uVar7 / uVar10);
          }
        }
        piVar27 = *(int **)(*(int *)param_3 + uVar40 * 4);
        if (piVar27 != (int *)0x0) {
          piVar27 = (int *)*piVar27;
          while( true ) {
            pbStack_58 = (byte *)((ulonglong)uVar50 >> 0x20);
            puStack_60 = (uint *)uVar50;
            if (piVar27 == (int *)0x0) break;
            uVar23 = piVar27[1];
            if (uVar7 == uVar23) {
LAB_0c8b6ee2:
              uVar23 = (uint)*(byte *)(piVar27 + 2);
              pbVar13 = (byte *)(piVar27 + 2);
              if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8b6ef4;
LAB_0c8b6fc6:
              if (uVar44 == uVar23 >> 1) {
                if (uVar44 != 0) {
                  pbVar38 = pbStack_5c + -1;
                  pbVar42 = pbVar13;
                  while( true ) {
                    pbVar42 = pbVar42 + 1;
                    pbVar38 = pbVar38 + 1;
                    if (*pbVar42 != *pbVar38) break;
                    if (pbVar13 + ((uVar23 >> 1) - (int)pbVar42) == (byte *)0x0) goto LAB_0c8b6ff0;
                  }
                  goto LAB_0c8b6f0e;
                }
                goto LAB_0c8b6ff0;
              }
            }
            else {
              if (pbStack_54 != (byte *)0x0) {
                do {
                  while (uVar10 <= uVar23) {
                    if (uVar40 != uVar23 - uVar10 * (uVar23 / uVar10)) {
                      return;
                    }
                    piVar27 = (int *)*piVar27;
                    if (piVar27 == (int *)0x0) {
                      return;
                    }
                    uVar23 = piVar27[1];
                    if (uVar23 == uVar7) goto LAB_0c8b6ee2;
                  }
                  if (uVar23 != uVar40) {
                    return;
                  }
                  piVar27 = (int *)*piVar27;
                  if (piVar27 == (int *)0x0) {
                    return;
                  }
                  uVar23 = piVar27[1];
                } while (uVar7 != uVar23);
                goto LAB_0c8b6ee2;
              }
              do {
                if (uVar40 != (uVar23 & uVar32)) {
                  return;
                }
                piVar27 = (int *)*piVar27;
                if (piVar27 == (int *)0x0) {
                  return;
                }
                uVar23 = piVar27[1];
              } while (uVar7 != uVar23);
              uVar23 = (uint)*(byte *)(piVar27 + 2);
              pbVar13 = (byte *)(piVar27 + 2);
              if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8b6fc6;
LAB_0c8b6ef4:
              if (*(uint *)(pbVar13 + 4) == uVar44) {
                iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar13 + 8),pbStack_5c,uVar44);
                uVar50 = CONCAT44(pbStack_58,puStack_60);
                if (iVar9 == 0) {
LAB_0c8b6ff0:
                  pbVar42 = *(byte **)((int)pbStack_58 + 8);
                  if (pbVar42 == (byte *)0x0) {
                    return;
                  }
                  pbStack_5c = (byte *)(piVar27 + 6);
                  pbStack_58 = pbVar13;
                  pbStack_54 = pbVar42;
                  goto LAB_0c8b7030;
                }
              }
            }
LAB_0c8b6f0e:
            piVar27 = (int *)*piVar27;
          }
        }
      }
      return;
    }
    iVar9 = *unaff_r5;
    *unaff_r5 = 0;
    if (iVar9 == 0) {
      unaff_r5[1] = 0;
      iVar9 = 0;
    }
    else {
      FUN_0c688864(iVar9,unaff_r5[1] << 2);
      iVar9 = *unaff_r5;
      unaff_r5[1] = 0;
    }
    uVar7 = 0;
LAB_0c8b678e:
    iVar26 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar26;
  }
  else {
    if (1 < in_s15) {
      uVar7 = 1 << (0x20U - LZCOUNT(in_s15 - 1) & 0xff);
      if (unaff_r9 < uVar7) goto LAB_0c8b67d8;
      goto LAB_0c8b67dc;
    }
    if (in_s15 <= unaff_r9) goto LAB_0c8b6a36;
    unaff_r9 = 1;
LAB_0c8b67e4:
    puVar8 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
    iVar9 = *unaff_r5;
    *unaff_r5 = (int)puVar8;
    if (iVar9 == 0) {
      unaff_r5[1] = unaff_r9;
    }
    else {
      FUN_0c688864(iVar9,unaff_r5[1] << 2);
      puVar8 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = unaff_r9;
    }
    *puVar8 = 0;
    if (unaff_r9 == 1) {
      piVar27 = (int *)unaff_r5[2];
      if (piVar27 != (int *)0x0) {
        uVar44 = 0;
        uVar7 = piVar27[1];
LAB_0c8b6a84:
        *(int **)(*unaff_r5 + (uVar7 & uVar44) * 4) = unaff_r5 + 2;
        uVar7 = uVar7 & uVar44;
        piVar19 = (int *)*piVar27;
        while (piVar34 = piVar19, piVar34 != (int *)0x0) {
          uVar10 = piVar34[1] & uVar44;
          if (uVar10 != uVar7) {
            if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar10 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar34;
              *piVar34 = **(undefined4 **)(*unaff_r5 + uVar10 * 4);
              **(int **)(*unaff_r5 + uVar10 * 4) = (int)piVar34;
              uVar10 = uVar7;
              piVar34 = piVar27;
            }
          }
          uVar7 = uVar10;
          piVar27 = piVar34;
          piVar19 = (int *)*piVar34;
        }
      }
    }
    else {
      iVar9 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar9) = 0;
        iVar9 = iVar9 + 4;
      } while (unaff_r9 * 4 != iVar9);
      piVar27 = (int *)unaff_r5[2];
      if (piVar27 != (int *)0x0) {
        uVar44 = unaff_r9 - 1;
        uVar7 = piVar27[1];
        if ((uVar44 & unaff_r9) == 0) goto LAB_0c8b6a84;
        if (unaff_r9 <= uVar7) {
          uVar7 = uVar7 - unaff_r9 * (uVar7 / unaff_r9);
        }
        *(int **)(*unaff_r5 + uVar7 * 4) = unaff_r5 + 2;
        for (piVar19 = (int *)*piVar27; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
          uVar44 = piVar19[1];
          if (unaff_r9 <= uVar44) {
            uVar44 = uVar44 - unaff_r9 * (uVar44 / unaff_r9);
          }
          if (uVar44 != uVar7) {
            if (*(int *)(*unaff_r5 + uVar44 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar44 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar19;
              *piVar19 = **(int **)(*unaff_r5 + uVar44 * 4);
              **(undefined4 **)(*unaff_r5 + uVar44 * 4) = piVar19;
              uVar44 = uVar7;
              piVar19 = piVar27;
            }
          }
          piVar27 = piVar19;
          uVar7 = uVar44;
        }
      }
    }
LAB_0c8b676a:
    uVar7 = unaff_r5[1];
    iVar9 = *unaff_r5;
    if ((uVar7 - 1 & uVar7) == 0) {
      unaff_r4 = unaff_r4 & uVar7 - 1;
      goto LAB_0c8b678e;
    }
    if (unaff_r4 < uVar7) goto LAB_0c8b678e;
    iVar26 = (unaff_r4 - uVar7 * (unaff_r4 / uVar7)) * 4;
    *(int *)(unaff_r7 + 8) = iVar26;
  }
  piVar27 = *(int **)(iVar9 + iVar26);
  if (piVar27 == (int *)0x0) {
    iVar26 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar26;
    *(int **)(iVar9 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar44 = *(uint *)(*unaff_r6 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar44 = uVar44 & uVar7 - 1;
      }
      else if (uVar7 <= uVar44) {
        uVar44 = uVar44 - uVar7 * (uVar44 / uVar7);
      }
      *(int **)(*unaff_r5 + uVar44 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar27;
    *piVar27 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c8b29b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c8b29b4();
  }
  uVar7 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar42 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar44 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar10 = uVar44;
    pbVar13 = pbVar42;
    if (3 < uVar44) goto LAB_0c8b61c4;
LAB_0c8b63c0:
    uVar32 = uVar44;
    uVar10 = uVar44;
    pbVar13 = pbVar42;
    if (uVar44 != 2) goto LAB_0c8b61fc;
LAB_0c8b63cc:
    uVar44 = uVar44 ^ (uint)pbVar42[1] << 8;
  }
  else {
    uVar44 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar42 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar10 = uVar44;
    pbVar13 = pbVar42;
    if (uVar44 < 4) goto LAB_0c8b63c0;
LAB_0c8b61c4:
    pbVar42 = pbVar13 + (uVar10 - 4 & 0xfffffffc) + 4;
    pbVar38 = pbVar13;
    uVar44 = uVar10;
    do {
      pbVar5 = pbVar38 + 4;
      uVar44 = uVar44 * 0x5bd1e995 ^
               (*(int *)pbVar38 * 0x5bd1e995 ^ (uint)(*(int *)pbVar38 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar38 = pbVar5;
    } while (pbVar5 != pbVar42);
    uVar32 = uVar10 & 3;
    if ((uVar10 & 3) == 2) goto LAB_0c8b63cc;
LAB_0c8b61fc:
    if (uVar32 == 3) {
      uVar44 = uVar44 ^ (uint)pbVar42[2] << 0x10 ^ (uint)pbVar42[1] << 8;
    }
    else if (uVar32 != 1) goto LAB_0c8b6210;
  }
  uVar44 = (*pbVar42 ^ uVar44) * 0x5bd1e995;
LAB_0c8b6210:
  if (uVar7 != 0) {
    uVar32 = (uVar44 ^ uVar44 >> 0xd) * 0x5bd1e995;
    uVar44 = uVar7 - 1;
    uVar32 = uVar32 ^ uVar32 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar44 & uVar7;
    if ((uVar44 & uVar7) == 0) {
      uVar40 = uVar32 & uVar44;
    }
    else {
      uVar40 = uVar32;
      if (uVar7 <= uVar32) {
        uVar40 = uVar32 - uVar7 * (uVar32 / uVar7);
      }
    }
    piVar27 = *(int **)(*unaff_r5 + uVar40 * 4);
    if (piVar27 != (int *)0x0) {
      for (piVar27 = (int *)*piVar27; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
        uVar23 = piVar27[1];
        if (uVar32 == uVar23) {
LAB_0c8b6272:
          uVar23 = (uint)*(byte *)(piVar27 + 2);
          pbVar42 = (byte *)(piVar27 + 2);
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8b627e;
LAB_0c8b63fe:
          if (uVar10 == uVar23 >> 1) {
            if (uVar10 == 0) goto LAB_0c8b642a;
            pbVar5 = pbVar13 + -1;
            pbVar38 = pbVar42;
            while( true ) {
              pbVar38 = pbVar38 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar38 != *pbVar5) break;
              if (pbVar42 + ((uVar23 >> 1) - (int)pbVar38) == (byte *)0x0) goto LAB_0c8b642a;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar7 <= uVar23) {
                uVar23 = uVar23 - uVar7 * (uVar23 / uVar7);
              }
              if (uVar40 != uVar23) {
                return;
              }
              piVar27 = (int *)*piVar27;
              if (piVar27 == (int *)0x0) {
                return;
              }
              uVar23 = piVar27[1];
            } while (uVar32 != uVar23);
            goto LAB_0c8b6272;
          }
          do {
            if (uVar40 != (uVar23 & uVar44)) {
              return;
            }
            piVar27 = (int *)*piVar27;
            if (piVar27 == (int *)0x0) {
              return;
            }
            uVar23 = piVar27[1];
          } while (uVar23 != uVar32);
          uVar23 = (uint)*(byte *)(piVar27 + 2);
          pbVar42 = (byte *)(piVar27 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8b63fe;
LAB_0c8b627e:
          if (*(uint *)(pbVar42 + 4) == uVar10) {
            uVar6 = *(undefined4 *)(pbVar42 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar13;
            iVar9 = FUN_0c130b48(uVar6,pbVar13,uVar10);
            pbVar13 = *(byte **)(unaff_r7 + 0x10);
            if (iVar9 == 0) {
LAB_0c8b642a:
              piVar19 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar19 == (int *)0x0) {
                return;
              }
              piVar27 = piVar27 + 6;
              do {
                piVar33 = *(int **)(pbVar42 + 0x10);
                piVar20 = piVar27;
                piVar34 = piVar27;
                if (piVar33 != (int *)0x0) {
                  iVar9 = piVar33[4];
                  do {
                    piVar20 = piVar33;
                    if (piVar19[2] < iVar9) {
                      piVar24 = (int *)*piVar33;
                      piVar34 = piVar33;
                    }
                    else {
                      if (piVar19[2] <= iVar9) {
                        if (*piVar34 != 0) goto LAB_0c8b6548;
                        break;
                      }
                      piVar24 = (int *)piVar33[1];
                      piVar34 = piVar33 + 1;
                    }
                    if (piVar24 == (int *)0x0) break;
                    iVar9 = piVar24[4];
                    piVar33 = piVar24;
                  } while( true );
                }
                piVar33 = (int *)FUN_0c689664(0x14);
                iVar9 = piVar19[2];
                *piVar33 = 0;
                piVar33[1] = 0;
                piVar33[4] = iVar9;
                piVar33[2] = (int)piVar20;
                *piVar34 = (int)piVar33;
                iVar9 = **(int **)(pbVar42 + 0xc);
                if (iVar9 != 0) {
                  *(int *)(pbVar42 + 0xc) = iVar9;
                  piVar33 = (int *)*piVar34;
                }
                piVar34 = *(int **)(pbVar42 + 0x10);
                bVar45 = piVar34 == piVar33;
                if (bVar45) {
                  iVar9 = 1;
                }
                uVar22 = (undefined1)iVar9;
                if (!bVar45) {
                  uVar22 = 0;
                }
                *(undefined1 *)(piVar33 + 3) = uVar22;
                if (!bVar45) {
                  do {
                    piVar20 = (int *)piVar33[2];
                    if ((char)piVar20[3] != '\0') break;
                    piVar25 = (int *)piVar20[2];
                    piVar24 = (int *)*piVar25;
                    if (piVar20 == piVar24) {
                      piVar24 = (int *)piVar25[1];
                      if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                        if ((int *)*piVar20 != piVar33) {
                          piVar34 = (int *)piVar20[1];
                          iVar9 = *piVar34;
                          piVar20[1] = iVar9;
                          if (iVar9 != 0) {
                            *(int **)(iVar9 + 8) = piVar20;
                            piVar25 = (int *)piVar20[2];
                          }
                          piVar34[2] = (int)piVar25;
                          piVar33 = (int *)*piVar25;
                          if (piVar20 == piVar33) {
                            *piVar25 = (int)piVar34;
                          }
                          if (piVar20 != piVar33) {
                            piVar25[1] = (int)piVar34;
                          }
                          *piVar34 = (int)piVar20;
                          piVar20[2] = (int)piVar34;
                          piVar25 = (int *)piVar34[2];
                          piVar20 = piVar34;
                        }
                        *(undefined1 *)(piVar20 + 3) = 1;
                        iVar26 = *piVar25;
                        *(undefined1 *)(piVar25 + 3) = 0;
                        iVar9 = *(int *)(iVar26 + 4);
                        *piVar25 = iVar9;
                        if (iVar9 != 0) {
                          *(int **)(iVar9 + 8) = piVar25;
                        }
                        piVar33 = (int *)piVar25[2];
                        *(int **)(iVar26 + 8) = piVar33;
                        piVar34 = (int *)*piVar33;
                        if (piVar34 == piVar25) {
                          *piVar33 = iVar26;
                        }
                        if (piVar34 != piVar25) {
                          piVar33[1] = iVar26;
                        }
                        *(int **)(iVar26 + 4) = piVar25;
                        piVar25[2] = iVar26;
                        break;
                      }
                    }
                    else if ((piVar24 == (int *)0x0) || ((char)piVar24[3] != '\0')) {
                      if ((int *)*piVar20 == piVar33) {
                        iVar9 = piVar33[1];
                        *piVar20 = iVar9;
                        if (iVar9 != 0) {
                          *(int **)(iVar9 + 8) = piVar20;
                          piVar25 = (int *)piVar20[2];
                        }
                        piVar33[2] = (int)piVar25;
                        piVar34 = (int *)*piVar25;
                        if (piVar20 == piVar34) {
                          *piVar25 = (int)piVar33;
                        }
                        if (piVar20 != piVar34) {
                          piVar25[1] = (int)piVar33;
                        }
                        piVar33[1] = (int)piVar20;
                        piVar20[2] = (int)piVar33;
                        piVar25 = (int *)piVar33[2];
                        piVar20 = piVar33;
                      }
                      *(undefined1 *)(piVar20 + 3) = 1;
                      piVar34 = (int *)piVar25[1];
                      *(undefined1 *)(piVar25 + 3) = 0;
                      iVar9 = *piVar34;
                      piVar25[1] = iVar9;
                      if (iVar9 != 0) {
                        *(int **)(iVar9 + 8) = piVar25;
                      }
                      puVar8 = (undefined4 *)piVar25[2];
                      piVar34[2] = (int)puVar8;
                      piVar33 = (int *)*puVar8;
                      if (piVar33 == piVar25) {
                        *puVar8 = piVar34;
                      }
                      if (piVar33 != piVar25) {
                        puVar8[1] = piVar34;
                      }
                      *piVar34 = (int)piVar25;
                      piVar25[2] = (int)piVar34;
                      *(int *)(pbVar42 + 0x14) = *(int *)(pbVar42 + 0x14) + 1;
                      goto LAB_0c8b6548;
                    }
                    *(undefined1 *)(piVar20 + 3) = 1;
                    *(bool *)(piVar25 + 3) = piVar34 == piVar25;
                    *(undefined1 *)(piVar24 + 3) = 1;
                    piVar33 = piVar25;
                  } while (piVar34 != piVar25);
                }
                *(int *)(pbVar42 + 0x14) = *(int *)(pbVar42 + 0x14) + 1;
LAB_0c8b6548:
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
LAB_0c8b7030:
  pbVar38 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar5 = pbStack_5c;
  pbVar14 = pbStack_5c;
  if (pbVar38 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar28 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar43 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar5 = pbVar38;
          if ((int)((uint)pbVar5[0x10] << 0x1f) < 0) {
            pbVar38 = *(byte **)(pbVar5 + 0x14);
            pbVar13 = *(byte **)(pbVar5 + 0x18);
          }
          else {
            pbVar38 = (byte *)(uint)(pbVar5[0x10] >> 1);
            pbVar13 = pbVar5 + 0x11;
          }
          pbVar42 = pbVar28;
          if (pbVar38 <= pbVar28) {
            pbVar42 = pbVar38;
          }
          iVar9 = FUN_0c130b48(pbVar43,pbVar13,pbVar42);
          if (iVar9 != 0) break;
          if (pbVar28 < pbVar38) goto LAB_0c8b70e4;
LAB_0c8b70c6:
          iVar9 = FUN_0c130b48(pbVar13,pbVar43,pbVar42);
          if (iVar9 == 0) {
            if (pbVar28 <= pbVar38) goto LAB_0c8b701e;
            pbVar38 = *(byte **)(pbVar5 + 4);
          }
          else {
            if (-1 < iVar9) goto LAB_0c8b701e;
            pbVar38 = *(byte **)(pbVar5 + 4);
          }
          if (pbVar38 == (byte *)0x0) goto LAB_0c8b70f8;
          pbVar14 = pbVar5 + 4;
        }
        if (-1 < iVar9) goto LAB_0c8b70c6;
LAB_0c8b70e4:
        pbVar38 = *(byte **)pbVar5;
        pbVar14 = pbVar5;
      } while (*(byte **)pbVar5 != (byte *)0x0);
    }
    else {
      pbVar28 = *(byte **)(pbStack_54 + 0xc);
      uVar6 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c8b7050:
      do {
        pbVar5 = pbVar38;
        if ((int)((uint)pbVar5[0x10] << 0x1f) < 0) {
          pbVar38 = *(byte **)(pbVar5 + 0x14);
          pbVar42 = *(byte **)(pbVar5 + 0x18);
        }
        else {
          pbVar38 = (byte *)(uint)(pbVar5[0x10] >> 1);
          pbVar42 = pbVar5 + 0x11;
        }
        pbVar13 = pbVar38;
        if (pbVar28 <= pbVar38) {
          pbVar13 = pbVar28;
        }
        iVar9 = FUN_0c130b48(uVar6,pbVar42,pbVar13);
        if (iVar9 == 0) {
          if (pbVar38 <= pbVar28) goto LAB_0c8b700c;
        }
        else if (-1 < iVar9) {
LAB_0c8b700c:
          iVar9 = FUN_0c130b48(pbVar42,uVar6,pbVar13);
          if (iVar9 == 0) {
            if (pbVar28 <= pbVar38) goto LAB_0c8b701e;
          }
          else if (-1 < iVar9) goto LAB_0c8b701e;
          if (*(byte **)(pbVar5 + 4) == (byte *)0x0) goto LAB_0c8b70f8;
          pbVar38 = *(byte **)(pbVar5 + 4);
          pbVar14 = pbVar5 + 4;
          goto LAB_0c8b7050;
        }
        pbVar38 = *(byte **)pbVar5;
        pbVar14 = pbVar5;
      } while (*(byte **)pbVar5 != (byte *)0x0);
    }
  }
  goto LAB_0c8b70fe;
LAB_0c8b701e:
  if (*(int *)pbVar14 != 0) goto LAB_0c8b7024;
  goto LAB_0c8b70fe;
LAB_0c8b70f8:
  pbVar14 = pbVar5 + 4;
LAB_0c8b70fe:
  piVar27 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar38 = *(byte **)((int)puStack_60 + 4);
    uVar6 = *(undefined4 *)((int)puStack_60 + 8);
    uVar50 = CONCAT44(pbStack_58,uVar6);
    if (pbVar38 < (byte *)0xb) {
      *(char *)(piVar27 + 4) = (char)((int)pbVar38 << 1);
      iVar9 = (int)piVar27 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar38) goto LAB_0c8b77de;
      puStack_60 = (uint *)((uint)(pbVar38 + 0x10) & 0xfffffff0);
      iVar9 = FUN_0c689664(puStack_60);
      piVar27[6] = iVar9;
      piVar27[4] = (uint)puStack_60 | 1;
      piVar27[5] = (int)pbVar38;
    }
    func_0x0c4c7d80(iVar9,uVar6,pbVar38 + 1);
  }
  else {
    iVar9 = *(int *)((int)puStack_60 + 4);
    iVar26 = *(int *)((int)puStack_60 + 8);
    piVar27[4] = *puStack_60;
    piVar27[5] = iVar9;
    piVar27[6] = iVar26;
  }
  *piVar27 = 0;
  piVar27[1] = 0;
  piVar27[2] = (int)pbVar5;
  *(int **)pbVar14 = piVar27;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar27 = *(int **)pbVar14;
  }
  piVar19 = *(int **)(pbStack_58 + 0x10);
  bVar45 = piVar19 == piVar27;
  pbVar38 = pbStack_58;
  if (bVar45) {
    pbVar38 = (byte *)0x1;
  }
  uVar22 = SUB41(pbVar38,0);
  if (!bVar45) {
    uVar22 = 0;
  }
  *(undefined1 *)(piVar27 + 3) = uVar22;
  if (!bVar45) {
    do {
      piVar34 = (int *)piVar27[2];
      if ((char)piVar34[3] != '\0') break;
      piVar20 = (int *)piVar34[2];
      piVar33 = (int *)*piVar20;
      if (piVar34 == piVar33) {
        piVar33 = (int *)piVar20[1];
        if ((piVar33 == (int *)0x0) || ((char)piVar33[3] != '\0')) {
          if ((int *)*piVar34 != piVar27) {
            piVar27 = (int *)piVar34[1];
            iVar9 = *piVar27;
            piVar34[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar34;
              piVar20 = (int *)piVar34[2];
            }
            piVar27[2] = (int)piVar20;
            piVar19 = (int *)*piVar20;
            if (piVar34 == piVar19) {
              *piVar20 = (int)piVar27;
            }
            if (piVar34 != piVar19) {
              piVar20[1] = (int)piVar27;
            }
            *piVar27 = (int)piVar34;
            piVar34[2] = (int)piVar27;
            piVar20 = (int *)piVar27[2];
            piVar34 = piVar27;
          }
          *(undefined1 *)(piVar34 + 3) = 1;
          iVar26 = *piVar20;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar9 = *(int *)(iVar26 + 4);
          *piVar20 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar20;
          }
          piVar19 = (int *)piVar20[2];
          *(int **)(iVar26 + 8) = piVar19;
          piVar27 = (int *)*piVar19;
          if (piVar27 == piVar20) {
            *piVar19 = iVar26;
          }
          if (piVar27 != piVar20) {
            piVar19[1] = iVar26;
          }
          *(int **)(iVar26 + 4) = piVar20;
          piVar20[2] = iVar26;
          break;
        }
      }
      else if ((piVar33 == (int *)0x0) || ((char)piVar33[3] != '\0')) {
        if ((int *)*piVar34 == piVar27) {
          iVar9 = piVar27[1];
          *piVar34 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar34;
            piVar20 = (int *)piVar34[2];
          }
          piVar27[2] = (int)piVar20;
          piVar19 = (int *)*piVar20;
          if (piVar34 == piVar19) {
            *piVar20 = (int)piVar27;
          }
          if (piVar34 != piVar19) {
            piVar20[1] = (int)piVar27;
          }
          piVar27[1] = (int)piVar34;
          piVar34[2] = (int)piVar27;
          piVar20 = (int *)piVar27[2];
          piVar34 = piVar27;
        }
        *(undefined1 *)(piVar34 + 3) = 1;
        piVar27 = (int *)piVar20[1];
        *(undefined1 *)(piVar20 + 3) = 0;
        iVar9 = *piVar27;
        piVar20[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar20;
        }
        puVar8 = (undefined4 *)piVar20[2];
        piVar27[2] = (int)puVar8;
        piVar19 = (int *)*puVar8;
        if (piVar19 == piVar20) {
          *puVar8 = piVar27;
        }
        if (piVar19 != piVar20) {
          puVar8[1] = piVar27;
        }
        *piVar27 = (int)piVar20;
        piVar20[2] = (int)piVar27;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c8b7024;
      }
      *(undefined1 *)(piVar34 + 3) = 1;
      *(bool *)(piVar20 + 3) = piVar19 == piVar20;
      *(undefined1 *)(piVar33 + 3) = 1;
      piVar27 = piVar20;
    } while (piVar19 != piVar20);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c8b7024:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c8b7030;
code_r0x0c8b92d6:
  *ppbVar21 = *ppbVar11;
  *ppbVar11 = *(byte **)ppbRam2013d308[(int)ppbVar16];
  *(byte ***)ppbRam2013d308[(int)ppbVar16] = ppbVar11;
  ppbVar11 = (byte **)*ppbVar21;
  goto joined_r0x0c8b92c4;
code_r0x0c8b8d0a:
  *ppbVar29 = *ppbVar11;
  *ppbVar11 = *(byte **)ppbRam2013d308[(int)ppbVar21];
  ppbVar21 = (byte **)ppbRam2013d308[(int)ppbVar21];
  *ppbVar21 = (byte *)ppbVar11;
  ppbVar11 = (byte **)*ppbVar29;
  goto joined_r0x0c8b8cf2;
code_r0x0c8b877a:
  *ppbVar29 = *ppbVar16;
  *ppbVar16 = *(byte **)ppbRam2013d308[(int)ppbVar35];
  ppbVar21 = ppbRam2013d308;
  *(byte ***)ppbRam2013d308[(int)ppbVar35] = ppbVar16;
  ppbVar16 = (byte **)*ppbVar29;
  goto joined_r0x0c8b8768;
code_r0x0c8b9416:
  *ppbVar21 = *ppbVar41;
  *ppbVar41 = *(byte **)ppbRam2013d2f4[(int)ppbVar11];
  *(byte ***)ppbRam2013d2f4[(int)ppbVar11] = ppbVar41;
  ppbVar41 = (byte **)*ppbVar21;
  goto joined_r0x0c8b9404;
code_r0x0c8b8bc8:
  *ppbVar29 = *ppbVar11;
  *ppbVar11 = *(byte **)ppbRam2013d2f4[(int)ppbVar21];
  ppbVar21 = (byte **)ppbRam2013d2f4[(int)ppbVar21];
  *ppbVar21 = (byte *)ppbVar11;
  ppbVar11 = (byte **)*ppbVar29;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b88da:
  *ppbVar31 = *ppbVar11;
  *ppbVar11 = *(byte **)ppbRam2013d2f4[(int)ppbVar35];
  ppbVar21 = ppbRam2013d2f4;
  *(byte ***)ppbRam2013d2f4[(int)ppbVar35] = ppbVar11;
  ppbVar11 = (byte **)*ppbVar31;
  goto joined_r0x0c8b88c8;
code_r0x0c8b85fe:
  *piVar34 = *piVar20;
  *piVar20 = **(int **)(*piVar27 + (int)ppbVar31 * 4);
  **(undefined4 **)(*piVar27 + (int)ppbVar31 * 4) = piVar20;
  piVar33 = (int *)*piVar34;
  goto joined_r0x0c8b85ec;
code_r0x0c8b7e20:
  ppbVar16 = (byte **)((int)ppbVar37 * 2);
  if (ppbVar37 < (byte **)0x3) {
code_r0x0c8b991a:
    ppbVar29 = (byte **)((int)ppbVar16 + 1);
code_r0x0c8b94be:
    fVar47 = (float)FPRoundInt(fVar48 / fVar47,0x20,1,0);
    ppbVar16 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
    if (ppbVar16 < ppbVar29) {
      ppbVar16 = ppbVar29;
    }
    if (ppbVar16 == (byte **)0x1) {
      if (ppbVar37 < (byte **)0x2) {
        ppbStack_1e8 = ppbVar11;
        ppbStack_1e4 = ppbVar21;
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *piVar27;
        *piVar27 = (int)puVar8;
        if (iVar9 == 0) {
          ppbVar16 = (byte **)0x2;
          *puVar8 = 0;
          piVar27[1] = 2;
          goto code_r0x0c8b7ea4;
        }
        ppbVar16 = (byte **)0x2;
        goto code_r0x0c8b7e80;
      }
      ppbVar16 = (byte **)0x2;
    }
    else {
code_r0x0c8b7e50:
      if (((uint)((int)ppbVar16 + -1) & (uint)ppbVar16) != 0) {
        ppbStack_1e8 = ppbVar11;
        ppbStack_1e4 = ppbVar21;
        ppbVar16 = (byte **)FUN_0c14b6ec(ppbVar16);
        ppbVar37 = (byte **)piVar27[1];
        ppbVar21 = ppbStack_1e4;
        ppbVar11 = ppbStack_1e8;
      }
      if (ppbVar37 < ppbVar16) goto code_r0x0c8b7e5e;
    }
    if (ppbVar37 <= ppbVar16) goto code_r0x0c8b7f60;
  }
  else {
    fVar47 = (float)FPRoundInt(fVar48 / fVar47,0x20,1,0);
    ppbVar29 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
    if (((uint)ppbStack_1e8 & (uint)ppbVar37) != 0) {
      ppbVar16 = (byte **)((int)ppbVar16 + 1);
    }
    if (ppbVar16 < ppbVar29) {
      ppbVar16 = ppbVar29;
    }
    if (ppbVar16 != (byte **)0x1) goto code_r0x0c8b7e50;
    ppbVar16 = (byte **)0x2;
  }
  fVar47 = (float)FPRoundInt((float)(uint)piVar27[3] / (float)piVar27[4],0x20,1,0);
  ppbVar29 = (byte **)((uint)(0.0 < fVar47) * (int)fVar47);
  ppbVar36 = ppbVar16;
  if ((ppbVar37 < (byte **)0x3) || (((uint)((int)ppbVar37 + -1) & (uint)ppbVar37) != 0)) {
    ppbStack_1e8 = ppbVar11;
    ppbStack_1e4 = ppbVar21;
    ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
    ppbVar21 = ppbStack_1e4;
    ppbVar11 = ppbStack_1e8;
    if (ppbVar29 <= ppbVar16) goto code_r0x0c8b9552;
code_r0x0c8b9a2e:
    ppbVar36 = ppbVar29;
    if (ppbVar37 <= ppbVar29) goto code_r0x0c8b7f5c;
  }
  else if (ppbVar29 < (byte **)0x2) {
    if (ppbVar16 < ppbVar29) {
      ppbVar36 = (byte **)0x1;
      goto code_r0x0c8b9a3c;
    }
code_r0x0c8b9552:
    if (ppbVar16 == (byte **)0x0) {
      iVar9 = *piVar27;
      *piVar27 = 0;
      if (iVar9 == 0) {
        piVar27[1] = 0;
        ppbVar29 = (byte **)0x0;
      }
      else {
        ppbStack_1e8 = ppbVar11;
        ppbStack_1e4 = ppbVar21;
        FUN_0c688864(iVar9,piVar27[1] << 2);
        ppbVar29 = (byte **)*piVar27;
        piVar27[1] = 0;
        ppbVar21 = ppbStack_1e4;
        ppbVar11 = ppbStack_1e8;
      }
      ppbVar37 = (byte **)0x0;
      ppbVar16 = (byte **)0xffffffff;
      ppbVar35 = (byte **)ppbVar21[1];
code_r0x0c8b9588:
      ppbVar35 = (byte **)((uint)ppbVar35 & (uint)ppbVar16);
      puVar17 = (uint *)ppbVar29[(int)ppbVar35];
      ppbVar30 = (byte **)0x0;
      if (puVar17 == (uint *)0x0) goto code_r0x0c8b959a;
code_r0x0c8b7f8c:
      *ppbVar21 = (byte *)*puVar17;
      *puVar17 = (uint)ppbVar21;
      goto code_r0x0c8b7f92;
    }
  }
  else {
    ppbVar29 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar29 + -1)) & 0xff));
    if (ppbVar16 < ppbVar29) goto code_r0x0c8b9a2e;
  }
  cVar46 = (byte **)0x3fffffff < ppbVar36;
  if ((bool)cVar46) goto LAB_0c8ba4d6;
code_r0x0c8b9a3c:
  ppbStack_1e8 = ppbVar11;
  ppbStack_1e4 = ppbVar21;
  puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar36 * 4);
  iVar9 = *piVar27;
  *piVar27 = (int)puVar8;
  if (iVar9 == 0) {
    piVar27[1] = (int)ppbVar36;
  }
  else {
    FUN_0c688864(iVar9,piVar27[1] << 2);
    puVar8 = (undefined4 *)*piVar27;
    piVar27[1] = (int)ppbVar36;
  }
  pbVar13 = (byte *)0x0;
  *puVar8 = 0;
  ppbVar21 = ppbStack_1e4;
  ppbVar11 = ppbStack_1e8;
  if (ppbVar36 == (byte **)0x1) {
    piVar34 = (int *)piVar27[2];
    if (piVar34 == (int *)0x0) goto code_r0x0c8b7f5c;
    ppbVar37 = (byte **)piVar34[1];
    goto code_r0x0c8ba440;
  }
  iVar9 = 4;
  do {
    *(undefined4 *)(*piVar27 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while ((int)ppbVar36 * 4 - iVar9 != 0);
  piVar34 = (int *)piVar27[2];
  if (piVar34 == (int *)0x0) goto code_r0x0c8b7f5c;
  pbVar13 = (byte *)((int)ppbVar36 + -1);
  ppbVar37 = (byte **)piVar34[1];
  if (((uint)pbVar13 & (uint)ppbVar36) == 0) goto code_r0x0c8ba440;
  if (ppbVar36 <= ppbVar37) goto code_r0x0c8ba4b2;
  goto code_r0x0c8b9aa8;
code_r0x0c8b7e5e:
  cVar46 = (byte **)0x3fffffff < ppbVar16;
  ppbStack_1e8 = ppbVar11;
  ppbStack_1e4 = ppbVar21;
  if ((bool)cVar46) goto LAB_0c8ba4d6;
  puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar16 << 2);
  iVar9 = *piVar27;
  *piVar27 = (int)puVar8;
  if (iVar9 != 0) {
code_r0x0c8b7e80:
    FUN_0c688864(iVar9,piVar27[1] << 2);
    puVar8 = (undefined4 *)*piVar27;
  }
  pbVar13 = (byte *)0x0;
  piVar27[1] = (int)ppbVar16;
  *puVar8 = 0;
  if (ppbVar16 == (byte **)0x1) {
    piVar19 = (int *)piVar27[2];
    ppbVar21 = ppbStack_1e4;
    ppbVar11 = ppbStack_1e8;
    if (piVar19 == (int *)0x0) goto code_r0x0c8b7f5c;
    ppbVar29 = (byte **)piVar19[1];
    goto code_r0x0c8b9cce;
  }
code_r0x0c8b7ea4:
  iVar9 = 4;
  do {
    *(undefined4 *)(*piVar27 + iVar9) = 0;
    iVar9 = iVar9 + 4;
  } while ((int)ppbVar16 * 4 - iVar9 != 0);
  piVar19 = (int *)piVar27[2];
  ppbVar21 = ppbStack_1e4;
  ppbVar11 = ppbStack_1e8;
  if (piVar19 != (int *)0x0) {
    pbVar13 = (byte *)((int)ppbVar16 + -1);
    ppbVar29 = (byte **)piVar19[1];
    if (((uint)pbVar13 & (uint)ppbVar16) != 0) {
      if (ppbVar16 <= ppbVar29) {
        ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar16 * ((uint)ppbVar29 / (uint)ppbVar16));
      }
      *(undefined4 *)(*piVar27 + (int)ppbVar29 * 4) = 0x2013d2e8;
      piVar34 = (int *)*piVar19;
joined_r0x0c8b7ee6:
      if (piVar34 != (int *)0x0) {
        do {
          ppbVar36 = (byte **)piVar34[1];
          if (ppbVar16 <= ppbVar36) {
            ppbVar36 = (byte **)((int)ppbVar36 - (int)ppbVar16 * ((uint)ppbVar36 / (uint)ppbVar16));
          }
          if (ppbVar36 != ppbVar29) {
            if (*(int *)(*piVar27 + (int)ppbVar36 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*piVar27 + (int)ppbVar36 * 4) = piVar19;
          }
          piVar33 = (int *)*piVar34;
          piVar19 = piVar34;
          piVar34 = piVar33;
          ppbVar29 = ppbVar36;
          if (piVar33 == (int *)0x0) break;
        } while( true );
      }
      goto code_r0x0c8b7f5c;
    }
code_r0x0c8b9cce:
    *(undefined4 *)(*piVar27 + ((uint)ppbVar29 & (uint)pbVar13) * 4) = 0x2013d2e8;
    uVar7 = (uint)ppbVar29 & (uint)pbVar13;
    piVar34 = (int *)*piVar19;
    while (piVar33 = piVar34, ppbVar21 = ppbStack_1e4, ppbVar11 = ppbStack_1e8,
          piVar33 != (int *)0x0) {
      uVar44 = piVar33[1] & (uint)pbVar13;
      if (uVar44 != uVar7) {
        if (*(int *)(*piVar27 + uVar44 * 4) == 0) {
          *(int **)(*piVar27 + uVar44 * 4) = piVar19;
        }
        else {
          *piVar19 = *piVar33;
          *piVar33 = **(undefined4 **)(*piVar27 + uVar44 * 4);
          **(int **)(*piVar27 + uVar44 * 4) = (int)piVar33;
          piVar33 = piVar19;
          uVar44 = uVar7;
        }
      }
      uVar7 = uVar44;
      piVar19 = piVar33;
      piVar34 = (int *)*piVar33;
    }
  }
  goto code_r0x0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar19 = *piVar34;
  *piVar34 = **(int **)(*piVar27 + (int)ppbVar36 * 4);
  **(undefined4 **)(*piVar27 + (int)ppbVar36 * 4) = piVar34;
  piVar34 = (int *)*piVar19;
  goto joined_r0x0c8b7ee6;
code_r0x0c8ba440:
  *(undefined4 *)(*piVar27 + ((uint)ppbVar37 & (uint)pbVar13) * 4) = 0x2013d2e8;
  uVar7 = (uint)ppbVar37 & (uint)pbVar13;
  piVar19 = (int *)*piVar34;
  while (piVar33 = piVar19, piVar33 != (int *)0x0) {
    uVar44 = piVar33[1] & (uint)pbVar13;
    if (uVar44 != uVar7) {
      if (*(int *)(*piVar27 + uVar44 * 4) == 0) {
        *(int **)(*piVar27 + uVar44 * 4) = piVar34;
      }
      else {
        *piVar34 = *piVar33;
        *piVar33 = **(undefined4 **)(*piVar27 + uVar44 * 4);
        **(int **)(*piVar27 + uVar44 * 4) = (int)piVar33;
        piVar33 = piVar34;
        uVar44 = uVar7;
      }
    }
    uVar7 = uVar44;
    piVar34 = piVar33;
    piVar19 = (int *)*piVar33;
  }
  goto code_r0x0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar27;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,uVar7 << 2);
      }
      return;
    }
    piVar27 = (int *)*piVar19;
    pppbVar4 = (byte ***)puStack_208;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    puStack_208 = (undefined1 *)pppbVar4;
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar27;
  } while( true );
}


