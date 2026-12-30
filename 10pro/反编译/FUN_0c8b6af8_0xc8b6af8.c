// FUN_0c8b6af8 @ 0xc8b6af8  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b6af8(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte ***pppbVar4;
  byte *pbVar5;
  int iVar6;
  byte **ppbVar7;
  undefined *puVar8;
  byte *pbVar9;
  int *piVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte **ppbVar13;
  uint *puVar14;
  byte **ppbVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  byte **ppbVar19;
  undefined1 uVar20;
  int *piVar21;
  uint uVar22;
  byte *pbVar23;
  int *piVar24;
  int *piVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  uint uVar29;
  byte **ppbVar30;
  byte **ppbVar31;
  uint uVar32;
  byte **ppbVar33;
  uint uVar34;
  byte *pbVar35;
  byte **ppbVar36;
  uint uVar37;
  byte *pbVar38;
  byte **ppbVar39;
  undefined4 uVar40;
  byte *pbVar41;
  byte *pbVar42;
  bool bVar43;
  char cVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float unaff_s16;
  undefined6 uVar48;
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
  uint *puStack_70;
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
  
  bVar1 = (byte)*param_1;
  pbVar38 = (byte *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    uVar34 = (uint)(bVar1 >> 1);
    pbVar42 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar34 = param_1[1];
    pbVar42 = (byte *)param_1[2];
  }
  uVar16 = uVar34;
  uVar32 = uVar34;
  pbVar35 = pbVar42;
  if (3 < uVar34) {
    do {
      pbVar5 = pbVar35 + 4;
      uVar16 = uVar16 * 0x5bd1e995 ^
               (*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar35 = pbVar5;
    } while (pbVar5 != pbVar42 + (uVar34 - 4 & 0xfffffffc) + 4);
    uVar32 = uVar34 & 3;
    pbVar35 = pbVar42 + (uVar34 - 4 & 0xfffffffc) + 4;
  }
  if (uVar32 == 2) {
LAB_0c8b6c1a:
    uVar16 = uVar16 ^ (uint)pbVar35[1] << 8;
LAB_0c8b6c20:
    uVar32 = *(uint *)(param_3 + 4);
    uVar16 = (*pbVar35 ^ uVar16) * 0x5bd1e995;
  }
  else {
    if (uVar32 == 3) {
      uVar16 = uVar16 ^ (uint)pbVar35[2] << 0x10;
      goto LAB_0c8b6c1a;
    }
    if (uVar32 == 1) goto LAB_0c8b6c20;
    uVar32 = *(uint *)(param_3 + 4);
  }
  pbStack_58 = param_2;
  if (uVar32 != 0) {
    uVar29 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
    uVar16 = uVar32 - 1;
    pbStack_54 = (byte *)(uVar32 & uVar16);
    uVar29 = uVar29 ^ uVar29 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar37 = uVar29 & uVar16;
    }
    else {
      uVar37 = uVar29;
      if (uVar32 <= uVar29) {
        uVar37 = uVar29 - uVar32 * (uVar29 / uVar32);
      }
    }
    piVar21 = *(int **)(*(int *)param_3 + uVar37 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar22 = piVar21[1];
        pbStack_5c = pbVar38;
        pbStack_64 = param_3;
        puStack_60 = param_1;
        if (uVar29 == uVar22) {
LAB_0c8b6bdc:
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar38 = (byte *)(piVar21 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c8b6be8;
LAB_0c8b6f40:
          if (uVar34 == uVar22 >> 1) {
            if (uVar34 != 0) {
              pbVar5 = pbVar42 + -1;
              pbVar35 = pbVar38;
              while( true ) {
                pbVar35 = pbVar35 + 1;
                pbVar5 = pbVar5 + 1;
                if (*pbVar35 != *pbVar5) break;
                if (pbVar38 + ((uVar22 >> 1) - (int)pbVar35) == (byte *)0x0) goto LAB_0c8b6f6e;
              }
              goto LAB_0c8b6c02;
            }
            goto LAB_0c8b6f6e;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (uVar32 <= uVar22) {
                uVar22 = uVar22 - uVar32 * (uVar22 / uVar32);
              }
              if ((uVar37 != uVar22) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c8b6c30;
              uVar22 = piVar21[1];
            } while (uVar29 != uVar22);
            goto LAB_0c8b6bdc;
          }
          do {
            if ((uVar37 != (uVar16 & uVar22)) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
            goto LAB_0c8b6c30;
            uVar22 = piVar21[1];
          } while (uVar29 != uVar22);
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar38 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c8b6f40;
LAB_0c8b6be8:
          if ((*(uint *)(pbVar38 + 4) == uVar34) &&
             (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar38 + 8),pbVar42,uVar34), iVar6 == 0)) {
LAB_0c8b6f6e:
            param_3 = pbStack_64;
            param_1 = puStack_60;
            if (pbStack_5c == (byte *)0x0) goto LAB_0c8b6f7c;
            goto LAB_0c8b6e38;
          }
        }
LAB_0c8b6c02:
        pbVar38 = pbStack_5c;
        param_1 = puStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c8b6c30:
  pbStack_48 = (byte *)0x0;
  iStack_44 = 0;
  ppbStack_4c = &pbStack_48;
  if (pbVar38 != (byte *)0x0) {
    pbVar35 = (byte *)param_1[1];
    pbVar42 = (byte *)param_1[2];
    if (pbVar35 < (byte *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar35 << 1));
      pbVar5 = (byte *)((int)&uStack_40 + 1);
LAB_0c8b7332:
      ppbVar19 = ppbStack_4c;
      func_0x0c4c7d80(pbVar5,pbVar42,pbVar35 + 1);
      goto LAB_0c8b6c52;
    }
    if (pbVar35 < (byte *)0xfffffff0) {
      pbVar5 = (byte *)FUN_0c689664((uint)(pbVar35 + 0x10) & 0xfffffff0);
      uStack_40 = (uint)(pbVar35 + 0x10) & 0xfffffff0 | 1;
      pbStack_3c = pbVar35;
      pbStack_38 = pbVar5;
      goto LAB_0c8b7332;
    }
LAB_0c8b77de:
    uVar40 = 0xc8b77e3;
    heapcheck();
    ppbVar28 = ppbRam2013d30c;
    uStack_6c = uVar40;
    puStack_70 = param_1;
    pbStack_74 = pbVar38;
    pbStack_78 = pbVar42;
    pbStack_7c = pbVar35;
    ppbVar26 = (byte **)0x0;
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
    piVar21 = (int *)0x2013d308;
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
    ppbVar19 = (byte **)&UNK_0c972465;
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
        ppbVar19 = ppbRam2013d308;
        ppbRam2013d308[(int)ppbVar26] = (byte *)0x0;
        ppbVar39 = ppbRam2013d310;
        ppbVar26 = (byte **)((int)ppbVar26 + 1);
      } while (ppbVar28 != ppbVar26);
      ppbRam2013d310 = (byte **)0x0;
      uRam2013d314 = 0;
      if (ppbVar39 != (byte **)0x0) {
        ppbVar26 = &pbStack_140;
        ppbVar28 = ppbVar39;
        do {
          ppbVar33 = ppbVar28 + 2;
          ppbVar28[2] = ppbVar26[-7];
          ppbVar28[3] = ppbVar26[-6];
          ppbVar28[4] = ppbVar26[-5];
          ppbStack_1e4 = ppbVar26;
          FUN_0c15daf8(ppbVar28 + 5,ppbVar26 + -4);
          ppbVar7 = (byte **)*ppbVar33;
          *(byte *)(ppbVar28 + 8) = *(byte *)(ppbVar26 + -1);
          ppbVar31 = (byte **)*ppbVar28;
          ppbVar28[1] = (byte *)ppbVar7;
          if (ppbRam2013d30c == (byte **)0x0) {
            fVar45 = (float)FPRoundInt((float)(uRam2013d314 + 1) / fRam2013d318,0x20,1,0);
            ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (ppbVar33 < (byte **)0x2) {
              ppbVar19 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d308 != (byte **)0x0) {
                ppbVar33 = (byte **)0x2;
                ppbVar39 = ppbRam2013d308;
                ppbRam2013d308 = ppbVar19;
                goto LAB_0c8b926a;
              }
              ppbVar33 = (byte **)0x2;
              ppbRam2013d308 = ppbVar19;
              *ppbVar19 = (byte *)0x0;
              ppbRam2013d30c = (byte **)0x2;
LAB_0c8b9286:
              iVar6 = 4;
              do {
                pbVar38 = (byte *)((int)ppbRam2013d308 + iVar6);
                pbVar38[0] = 0;
                ppbVar19 = ppbRam2013d310;
                pbVar38[1] = 0;
                pbVar38[2] = 0;
                pbVar38[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)ppbVar33 * 4 - iVar6 != 0);
              if (ppbRam2013d310 != (byte **)0x0) {
                pbVar38 = (byte *)((int)ppbVar33 + -1);
                ppbVar39 = (byte **)ppbRam2013d310[1];
                if (((uint)pbVar38 & (uint)ppbVar33) != 0) {
                  if (ppbVar33 <= ppbVar39) {
                    ppbVar39 = (byte **)((int)ppbVar39 -
                                        (int)ppbVar33 * ((uint)ppbVar39 / (uint)ppbVar33));
                  }
                  ppbRam2013d308[(int)ppbVar39] = (byte *)0x2013d310;
                  ppbVar7 = (byte **)*ppbVar19;
joined_r0x0c8b92c4:
                  if (ppbVar7 != (byte **)0x0) {
                    do {
                      ppbVar13 = (byte **)ppbVar7[1];
                      if (ppbVar33 <= ppbVar13) {
                        ppbVar13 = (byte **)((int)ppbVar13 -
                                            (int)ppbVar33 * ((uint)ppbVar13 / (uint)ppbVar33));
                      }
                      if (ppbVar13 != ppbVar39) {
                        if (ppbRam2013d308[(int)ppbVar13] != (byte *)0x0) goto code_r0x0c8b92d6;
                        ppbRam2013d308[(int)ppbVar13] = (byte *)ppbVar19;
                      }
                      ppbVar27 = (byte **)*ppbVar7;
                      ppbVar39 = ppbVar13;
                      ppbVar19 = ppbVar7;
                      ppbVar7 = ppbVar27;
                      if (ppbVar27 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b9316;
                }
                goto LAB_0c8b9d38;
              }
            }
            else {
              if (ppbVar33 == (byte **)0x0) {
                ppbVar33 = (byte **)0x1;
              }
              ppbVar7 = (byte **)((int)ppbVar33 + -1);
              if (((uint)ppbVar7 & (uint)ppbVar33) != 0) goto LAB_0c8b997c;
LAB_0c8b9250:
              cVar44 = (byte **)0x3fffffff < ppbVar33;
              ppbVar13 = ppbRam2013d30c;
              if ((bool)cVar44) goto LAB_0c8ba4d6;
              ppbVar19 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
              bVar43 = ppbRam2013d308 != (byte **)0x0;
              ppbVar39 = ppbRam2013d308;
              ppbRam2013d308 = ppbVar19;
              if (bVar43) {
LAB_0c8b926a:
                FUN_0c688864(ppbVar39,(int)ppbRam2013d30c << 2);
              }
              ppbRam2013d30c = ppbVar33;
              *ppbRam2013d308 = (byte *)0x0;
              if (ppbVar33 != (byte **)0x1) goto LAB_0c8b9286;
              if (ppbRam2013d310 == (byte **)0x0) goto LAB_0c8b9316;
              pbVar38 = (byte *)0x0;
              ppbVar39 = (byte **)ppbRam2013d310[1];
LAB_0c8b9d38:
              ppbVar19 = ppbRam2013d310;
              ppbRam2013d308[(uint)ppbVar39 & (uint)pbVar38] = (byte *)0x2013d310;
              uVar34 = (uint)ppbVar39 & (uint)pbVar38;
              ppbVar39 = (byte **)*ppbVar19;
              while (ppbVar7 = ppbVar39, ppbVar7 != (byte **)0x0) {
                uVar16 = (uint)ppbVar7[1] & (uint)pbVar38;
                if (uVar16 != uVar34) {
                  if (ppbRam2013d308[uVar16] == (byte *)0x0) {
                    ppbRam2013d308[uVar16] = (byte *)ppbVar19;
                  }
                  else {
                    *ppbVar19 = *ppbVar7;
                    *ppbVar7 = *(byte **)ppbRam2013d308[uVar16];
                    *(byte ***)ppbRam2013d308[uVar16] = ppbVar7;
                    uVar16 = uVar34;
                    ppbVar7 = ppbVar19;
                  }
                }
                uVar34 = uVar16;
                ppbVar19 = ppbVar7;
                ppbVar39 = (byte **)*ppbVar7;
              }
            }
LAB_0c8b9316:
            pbVar38 = (byte *)((int)ppbRam2013d30c + -1);
            ppbVar7 = (byte **)ppbVar28[1];
            ppbVar19 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar38);
LAB_0c8b9326:
            ppbVar13 = ppbRam2013d30c;
            ppbVar39 = ppbRam2013d308;
            if (ppbVar19 == (byte **)0x0) goto LAB_0c8b96b6;
            if (ppbRam2013d30c <= ppbVar7) {
              ppbVar7 = (byte **)((int)ppbVar7 -
                                 (int)ppbRam2013d30c * ((uint)ppbVar7 / (uint)ppbRam2013d30c));
            }
            pbVar42 = ppbRam2013d308[(int)ppbVar7];
            if (pbVar42 != (byte *)0x0) goto LAB_0c8b9342;
LAB_0c8b96c6:
            *ppbVar28 = (byte *)ppbRam2013d310;
            ppbRam2013d310 = ppbVar28;
            ppbRam2013d308[(int)ppbVar7] = (byte *)0x2013d310;
            ppbVar7 = ppbRam2013d308;
            ppbVar27 = ppbVar19;
            if (*ppbVar28 != (byte *)0x0) {
              ppbVar33 = *(byte ***)(*ppbVar28 + 4);
              if (ppbVar19 == (byte **)0x0) {
                ppbVar33 = (byte **)((uint)ppbVar33 & (uint)pbVar38);
              }
              else if (ppbVar13 <= ppbVar33) {
                ppbVar33 = (byte **)((int)ppbVar33 -
                                    (int)ppbVar13 * ((uint)ppbVar33 / (uint)ppbVar13));
              }
              ppbRam2013d308[(int)ppbVar33] = (byte *)ppbVar28;
              ppbVar27 = ppbVar7;
            }
          }
          else {
            pbVar38 = (byte *)((int)ppbRam2013d30c + -1);
            ppbVar19 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar38);
            ppbVar39 = ppbRam2013d308;
            if (ppbVar19 == (byte **)0x0) {
              ppbStack_1e8 = (byte **)((uint)ppbVar7 & (uint)pbVar38);
LAB_0c8b7964:
              pbVar42 = ppbRam2013d308[(int)ppbStack_1e8];
              if (pbVar42 == (byte *)0x0) goto LAB_0c8b98a2;
LAB_0c8b7972:
              piVar24 = *(int **)pbVar42;
              if (piVar24 == (int *)0x0) goto LAB_0c8b98a2;
              if (ppbVar19 == (byte **)0x0) {
                do {
                  while (ppbVar39 = ppbVar19, ppbVar13 = ppbStack_1e8,
                        ppbVar7 != (byte **)piVar24[1]) {
                    if ((ppbStack_1e8 != (byte **)((uint)pbVar38 & (uint)piVar24[1])) ||
                       (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8b95e4;
                  }
                  ppbVar27 = (byte **)piVar24[2];
                  if (ppbVar27 == (byte **)*ppbVar33) goto LAB_0c8b79f2;
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
              else {
                do {
                  ppbVar27 = (byte **)piVar24[1];
                  ppbVar13 = ppbVar19;
                  if (ppbVar7 == ppbVar27) {
                    ppbVar27 = (byte **)*ppbVar33;
                    if (ppbVar27 == (byte **)piVar24[2]) goto LAB_0c8b79f2;
                  }
                  else {
                    if (ppbRam2013d30c <= ppbVar27) {
                      ppbVar39 = (byte **)((uint)ppbVar27 / (uint)ppbRam2013d30c);
                      ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbRam2013d30c * (int)ppbVar39);
                    }
                    if (ppbStack_1e8 != ppbVar27) break;
                  }
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
LAB_0c8b95e4:
              ppbStack_1e8 = ppbVar13;
              fVar46 = (float)(uRam2013d314 + 1);
              fVar45 = (float)ppbRam2013d30c * fRam2013d318;
              if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
              goto LAB_0c8b960e;
              ppbVar19 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar38);
              goto LAB_0c8b9326;
            }
            ppbStack_1e8 = ppbVar7;
            if (ppbVar7 < ppbRam2013d30c) goto LAB_0c8b7964;
            ppbStack_1e8 = (byte **)((int)ppbVar7 -
                                    (int)ppbRam2013d30c * ((uint)ppbVar7 / (uint)ppbRam2013d30c));
            pbVar42 = ppbRam2013d308[(int)ppbStack_1e8];
            if (pbVar42 != (byte *)0x0) goto LAB_0c8b7972;
LAB_0c8b98a2:
            fVar46 = (float)(uRam2013d314 + 1);
            if (-1 < (int)((uint)((float)ppbRam2013d30c * fRam2013d318 < fVar46) << 0x1f))
            goto LAB_0c8b9326;
LAB_0c8b960e:
            ppbVar13 = (byte **)((int)ppbRam2013d30c * 2);
            if (ppbRam2013d30c < (byte **)0x3) {
              fVar45 = (float)FPRoundInt(fVar46 / fRam2013d318,0x20,1,0);
              ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (ppbVar33 < (byte **)((int)ppbVar13 + 1)) {
                ppbVar33 = (byte **)((int)ppbVar13 + 1);
              }
              ppbVar7 = (byte **)((int)ppbVar33 + -1);
              if (((uint)ppbVar7 & (uint)ppbVar33) == 0) goto LAB_0c8b9250;
LAB_0c8b997c:
              ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c8b9642:
              if (ppbRam2013d30c < ppbVar33) goto LAB_0c8b9250;
              if (ppbVar33 < ppbRam2013d30c) goto LAB_0c8b964c;
              goto LAB_0c8b9316;
            }
            fVar45 = (float)FPRoundInt(fVar46 / fRam2013d318,0x20,1,0);
            ppbVar7 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (ppbVar19 != (byte **)0x0) {
              ppbVar13 = (byte **)((int)ppbVar13 + 1);
            }
            ppbVar33 = ppbVar13;
            if (ppbVar13 < ppbVar7) {
              ppbVar33 = ppbVar7;
            }
            if (ppbVar33 != (byte **)0x1) {
              ppbVar7 = (byte **)((int)ppbVar33 + -1);
              if (((uint)ppbVar7 & (uint)ppbVar33) != 0) goto LAB_0c8b997c;
              goto LAB_0c8b9642;
            }
            ppbVar33 = (byte **)0x2;
LAB_0c8b964c:
            ppbVar13 = ppbRam2013d30c;
            fVar45 = (float)FPRoundInt((float)uRam2013d314 / fRam2013d318,0x20,1,0);
            ppbVar27 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            ppbVar39 = ppbVar33;
            if (((byte **)0x2 < ppbRam2013d30c) &&
               (ppbVar7 = (byte **)((int)ppbRam2013d30c + -1),
               ((uint)ppbVar7 & (uint)ppbRam2013d30c) == 0)) {
              if ((byte **)0x1 < ppbVar27) {
                ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                ppbVar27 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                if (ppbVar33 < ppbVar27) goto LAB_0c8b9b1e;
                goto LAB_0c8b9b24;
              }
              ppbVar7 = ppbVar27;
              if (ppbVar27 <= ppbVar33) goto LAB_0c8b9682;
              ppbVar39 = (byte **)0x1;
LAB_0c8b9b2c:
              ppbVar7 = (byte **)FUN_0c689664((int)ppbVar39 * 4);
              ppbVar19 = ppbRam2013d308;
              bVar43 = ppbRam2013d308 != (byte **)0x0;
              ppbRam2013d308 = ppbVar7;
              if (bVar43) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d30c << 2);
              }
              pbVar38 = (byte *)0x0;
              ppbRam2013d30c = ppbVar39;
              *ppbRam2013d308 = (byte *)0x0;
              if (ppbVar39 == (byte **)0x1) {
                if (ppbRam2013d310 != (byte **)0x0) {
                  ppbVar19 = (byte **)ppbRam2013d310[1];
LAB_0c8ba3da:
                  ppbVar39 = ppbRam2013d310;
                  ppbRam2013d308[(uint)ppbVar19 & (uint)pbVar38] = (byte *)0x2013d310;
                  uVar34 = (uint)ppbVar19 & (uint)pbVar38;
                  ppbVar19 = (byte **)*ppbVar39;
                  while (ppbVar7 = ppbVar19, ppbVar7 != (byte **)0x0) {
                    uVar16 = (uint)ppbVar7[1] & (uint)pbVar38;
                    if (uVar16 != uVar34) {
                      if (ppbRam2013d308[uVar16] == (byte *)0x0) {
                        ppbRam2013d308[uVar16] = (byte *)ppbVar39;
                      }
                      else {
                        *ppbVar39 = *ppbVar7;
                        *ppbVar7 = *(byte **)ppbRam2013d308[uVar16];
                        *(byte ***)ppbRam2013d308[uVar16] = ppbVar7;
                        uVar16 = uVar34;
                        ppbVar7 = ppbVar39;
                      }
                    }
                    uVar34 = uVar16;
                    ppbVar39 = ppbVar7;
                    ppbVar19 = (byte **)*ppbVar7;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar38 = (byte *)((int)ppbRam2013d308 + iVar6);
                  pbVar38[0] = 0;
                  ppbVar7 = ppbRam2013d310;
                  pbVar38[1] = 0;
                  pbVar38[2] = 0;
                  pbVar38[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar39 * 4 != iVar6);
                if (ppbRam2013d310 != (byte **)0x0) {
                  pbVar38 = (byte *)((int)ppbVar39 + -1);
                  ppbVar19 = (byte **)ppbRam2013d310[1];
                  if (((uint)pbVar38 & (uint)ppbVar39) == 0) goto LAB_0c8ba3da;
                  if (ppbVar39 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar39 * ((uint)ppbVar19 / (uint)ppbVar39));
                  }
                  ppbRam2013d308[(int)ppbVar19] = (byte *)0x2013d310;
LAB_0c8b9b9a:
                  ppbVar13 = ppbVar7;
                  ppbVar33 = ppbVar19;
                  ppbVar7 = (byte **)*ppbVar13;
                  if (ppbVar7 != (byte **)0x0) {
                    while( true ) {
                      ppbVar19 = (byte **)ppbVar7[1];
                      if (ppbVar39 <= ppbVar19) {
                        ppbVar19 = (byte **)((int)ppbVar19 -
                                            (int)ppbVar39 * ((uint)ppbVar19 / (uint)ppbVar39));
                      }
                      if (ppbVar19 == ppbVar33) goto LAB_0c8b9b9a;
                      if (ppbRam2013d308[(int)ppbVar19] == (byte *)0x0) break;
                      *ppbVar13 = *ppbVar7;
                      *ppbVar7 = *(byte **)ppbRam2013d308[(int)ppbVar19];
                      *(byte ***)ppbRam2013d308[(int)ppbVar19] = ppbVar7;
                      ppbVar7 = (byte **)*ppbVar13;
                      if (ppbVar7 == (byte **)0x0) goto LAB_0c8b9316;
                    }
                    ppbRam2013d308[(int)ppbVar19] = (byte *)ppbVar13;
                    goto LAB_0c8b9b9a;
                  }
                }
              }
              goto LAB_0c8b9316;
            }
            ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
            if (ppbVar33 < ppbVar27) {
LAB_0c8b9b1e:
              ppbVar39 = ppbVar27;
              if (ppbVar13 <= ppbVar27) goto LAB_0c8b9316;
LAB_0c8b9b24:
              cVar44 = (byte **)0x3fffffff < ppbVar39;
              if ((bool)cVar44) goto LAB_0c8ba4d6;
              goto LAB_0c8b9b2c;
            }
LAB_0c8b9682:
            ppbVar27 = ppbRam2013d308;
            if (ppbVar33 != (byte **)0x0) goto LAB_0c8b9b24;
            if (ppbRam2013d308 == (byte **)0x0) {
              ppbVar39 = (byte **)0x0;
              ppbRam2013d308 = ppbVar33;
            }
            else {
              ppbRam2013d308 = ppbVar33;
              FUN_0c688864(ppbVar27,(int)ppbRam2013d30c << 2);
              ppbVar39 = ppbRam2013d308;
            }
            pbVar38 = (byte *)0xffffffff;
            ppbVar7 = (byte **)ppbVar28[1];
            ppbVar13 = (byte **)0x0;
            ppbRam2013d30c = ppbVar33;
LAB_0c8b96b6:
            ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar38);
            pbVar42 = ppbVar39[(int)ppbVar7];
            ppbVar19 = (byte **)0x0;
            if (pbVar42 == (byte *)0x0) goto LAB_0c8b96c6;
LAB_0c8b9342:
            ppbVar27 = *(byte ***)pbVar42;
            *ppbVar28 = (byte *)ppbVar27;
            *(byte ***)pbVar42 = ppbVar28;
          }
          uRam2013d314 = uRam2013d314 + 1;
          ppbVar13 = ppbStack_1e8;
LAB_0c8b79f2:
          ppbStack_1e8 = ppbVar13;
          if (ppbVar31 == (byte **)0x0) goto LAB_0c8b7a3e;
          ppbVar26 = ppbVar26 + 7;
          ppbVar19 = ppbVar27;
          ppbVar28 = ppbVar31;
        } while (&pbStack_7c != ppbVar26);
        bVar1 = *(byte *)(ppbVar31 + 5);
        ppbVar19 = (byte **)*ppbVar31;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppbVar31[7],(uint)ppbVar31[5] & 0xfffffffe);
            FUN_0c688864(ppbVar31,0x24);
          }
          else {
            FUN_0c688864(ppbVar31,0x24);
          }
          if (ppbVar19 == (byte **)0x0) break;
          bVar1 = *(byte *)(ppbVar19 + 5);
          ppbVar31 = ppbVar19;
          ppbVar19 = (byte **)*ppbVar19;
        }
LAB_0c8b7a3e:
        ppbVar19 = &pbStack_98;
        if (ppbStack_1e4 == ppbVar19) {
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
          ppbVar19 = ppbRam2013d2f8;
          ppbVar28 = (byte **)0x0;
          ppbVar26 = (byte **)0x2;
          piVar21 = (int *)0x2013d2f4;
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
              ppbVar26 = ppbRam2013d2f4;
              ppbRam2013d2f4[(int)ppbVar28] = (byte *)0x0;
              ppbVar39 = ppbRam2013d2fc;
              ppbVar28 = (byte **)((int)ppbVar28 + 1);
            } while (ppbVar19 != ppbVar28);
            ppbRam2013d2fc = (byte **)0x0;
            uRam2013d300 = 0;
            if (ppbVar39 != (byte **)0x0) {
              ppbVar27 = &pbStack_178;
              ppbVar19 = ppbVar26;
              ppbVar31 = ppbVar39;
              do {
                ppbVar28 = ppbVar31;
                ppbVar33 = ppbVar28 + 2;
                ppbVar28[2] = ppbVar27[-7];
                ppbVar28[3] = ppbVar27[-6];
                ppbVar28[4] = ppbVar27[-5];
                ppbStack_1e4 = ppbVar27;
                FUN_0c15daf8(ppbVar28 + 5,ppbVar27 + -4);
                ppbVar7 = (byte **)*ppbVar33;
                *(byte *)(ppbVar28 + 8) = *(byte *)(ppbVar27 + -1);
                ppbVar31 = (byte **)*ppbVar28;
                ppbVar28[1] = (byte *)ppbVar7;
                if (ppbRam2013d2f8 == (byte **)0x0) {
                  fVar45 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
                  ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                  if (ppbVar33 < (byte **)0x2) {
                    ppbVar19 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013d2f4 != (byte **)0x0) {
                      ppbVar33 = (byte **)0x2;
                      ppbVar26 = ppbRam2013d2f4;
                      ppbRam2013d2f4 = ppbVar19;
                      goto LAB_0c8b93aa;
                    }
                    ppbVar33 = (byte **)0x2;
                    ppbRam2013d2f4 = ppbVar19;
                    *ppbVar19 = (byte *)0x0;
                    ppbRam2013d2f8 = (byte **)0x2;
LAB_0c8b93c6:
                    iVar6 = 4;
                    do {
                      pbVar38 = (byte *)((int)ppbRam2013d2f4 + iVar6);
                      pbVar38[0] = 0;
                      ppbVar19 = ppbRam2013d2fc;
                      pbVar38[1] = 0;
                      pbVar38[2] = 0;
                      pbVar38[3] = 0;
                      iVar6 = iVar6 + 4;
                    } while (iVar6 != (int)ppbVar33 * 4);
                    if (ppbRam2013d2fc != (byte **)0x0) {
                      pbVar38 = (byte *)((int)ppbVar33 + -1);
                      ppbVar26 = (byte **)ppbRam2013d2fc[1];
                      if (((uint)pbVar38 & (uint)ppbVar33) != 0) {
                        if (ppbVar33 <= ppbVar26) {
                          ppbVar26 = (byte **)((int)ppbVar26 -
                                              (int)ppbVar33 * ((uint)ppbVar26 / (uint)ppbVar33));
                        }
                        ppbRam2013d2f4[(int)ppbVar26] = (byte *)0x2013d2fc;
                        ppbVar39 = (byte **)*ppbVar19;
joined_r0x0c8b9404:
                        if (ppbVar39 != (byte **)0x0) {
                          do {
                            ppbVar7 = (byte **)ppbVar39[1];
                            if (ppbVar33 <= ppbVar7) {
                              ppbVar7 = (byte **)((int)ppbVar7 -
                                                 (int)ppbVar33 * ((uint)ppbVar7 / (uint)ppbVar33));
                            }
                            if (ppbVar7 != ppbVar26) {
                              if (ppbRam2013d2f4[(int)ppbVar7] != (byte *)0x0)
                              goto code_r0x0c8b9416;
                              ppbRam2013d2f4[(int)ppbVar7] = (byte *)ppbVar19;
                            }
                            ppbVar13 = (byte **)*ppbVar39;
                            ppbVar26 = ppbVar7;
                            ppbVar19 = ppbVar39;
                            ppbVar39 = ppbVar13;
                            if (ppbVar13 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8b9456;
                      }
                      goto LAB_0c8b9dae;
                    }
                  }
                  else {
                    if (ppbVar33 == (byte **)0x0) {
                      ppbVar33 = (byte **)0x1;
                    }
                    ppbVar7 = (byte **)((int)ppbVar33 + -1);
                    if (((uint)ppbVar7 & (uint)ppbVar33) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
                    cVar44 = (byte **)0x3fffffff < ppbVar33;
                    ppbVar13 = ppbRam2013d2f8;
                    if ((bool)cVar44) goto LAB_0c8ba4d6;
                    ppbVar19 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
                    bVar43 = ppbRam2013d2f4 != (byte **)0x0;
                    ppbVar26 = ppbRam2013d2f4;
                    ppbRam2013d2f4 = ppbVar19;
                    if (bVar43) {
LAB_0c8b93aa:
                      FUN_0c688864(ppbVar26,(int)ppbRam2013d2f8 << 2);
                    }
                    ppbRam2013d2f8 = ppbVar33;
                    *ppbRam2013d2f4 = (byte *)0x0;
                    if (ppbVar33 != (byte **)0x1) goto LAB_0c8b93c6;
                    if (ppbRam2013d2fc == (byte **)0x0) goto LAB_0c8b9456;
                    pbVar38 = (byte *)0x0;
                    ppbVar26 = (byte **)ppbRam2013d2fc[1];
LAB_0c8b9dae:
                    ppbVar19 = ppbRam2013d2fc;
                    ppbRam2013d2f4[(uint)ppbVar26 & (uint)pbVar38] = (byte *)0x2013d2fc;
                    uVar34 = (uint)ppbVar26 & (uint)pbVar38;
                    ppbVar26 = (byte **)*ppbVar19;
                    while (ppbVar39 = ppbVar26, ppbVar39 != (byte **)0x0) {
                      uVar16 = (uint)ppbVar39[1] & (uint)pbVar38;
                      if (uVar16 != uVar34) {
                        if (ppbRam2013d2f4[uVar16] == (byte *)0x0) {
                          ppbRam2013d2f4[uVar16] = (byte *)ppbVar19;
                        }
                        else {
                          *ppbVar19 = *ppbVar39;
                          *ppbVar39 = *(byte **)ppbRam2013d2f4[uVar16];
                          *(byte ***)ppbRam2013d2f4[uVar16] = ppbVar39;
                          uVar16 = uVar34;
                          ppbVar39 = ppbVar19;
                        }
                      }
                      uVar34 = uVar16;
                      ppbVar19 = ppbVar39;
                      ppbVar26 = (byte **)*ppbVar39;
                    }
                  }
LAB_0c8b9456:
                  pbVar38 = (byte *)((int)ppbRam2013d2f8 + -1);
                  ppbVar7 = (byte **)ppbVar28[1];
                  ppbVar19 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar38);
LAB_0c8b9466:
                  ppbVar13 = ppbRam2013d2f8;
                  ppbVar39 = ppbRam2013d2f4;
                  if (ppbVar19 == (byte **)0x0) goto LAB_0c8b97d6;
                  if (ppbRam2013d2f8 <= ppbVar7) {
                    ppbVar7 = (byte **)((int)ppbVar7 -
                                       (int)ppbRam2013d2f8 * ((uint)ppbVar7 / (uint)ppbRam2013d2f8))
                    ;
                  }
                  pbVar42 = ppbRam2013d2f4[(int)ppbVar7];
                  if (pbVar42 != (byte *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
                  *ppbVar28 = (byte *)ppbRam2013d2fc;
                  ppbRam2013d2fc = ppbVar28;
                  ppbRam2013d2f4[(int)ppbVar7] = (byte *)0x2013d2fc;
                  ppbVar7 = ppbRam2013d2f4;
                  ppbVar26 = ppbVar19;
                  if (*ppbVar28 != (byte *)0x0) {
                    ppbVar26 = *(byte ***)(*ppbVar28 + 4);
                    if (ppbVar19 == (byte **)0x0) {
                      ppbVar26 = (byte **)((uint)ppbVar26 & (uint)pbVar38);
                    }
                    else if (ppbVar13 <= ppbVar26) {
                      ppbVar26 = (byte **)((int)ppbVar26 -
                                          (int)ppbVar13 * ((uint)ppbVar26 / (uint)ppbVar13));
                    }
                    ppbRam2013d2f4[(int)ppbVar26] = (byte *)ppbVar28;
                    ppbVar26 = ppbVar7;
                  }
                }
                else {
                  pbVar38 = (byte *)((int)ppbRam2013d2f8 + -1);
                  ppbVar19 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar38);
                  ppbVar39 = ppbRam2013d2f4;
                  if (ppbVar19 == (byte **)0x0) {
                    ppbStack_1e8 = (byte **)((uint)ppbVar7 & (uint)pbVar38);
LAB_0c8b7b4a:
                    pbVar42 = ppbRam2013d2f4[(int)ppbStack_1e8];
                    if (pbVar42 == (byte *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
                    piVar24 = *(int **)pbVar42;
                    if (piVar24 == (int *)0x0) goto LAB_0c8b98ec;
                    if (ppbVar19 == (byte **)0x0) {
                      do {
                        while (ppbVar39 = ppbVar19, ppbVar13 = ppbStack_1e8,
                              ppbVar7 != (byte **)piVar24[1]) {
                          if ((ppbStack_1e8 != (byte **)((uint)pbVar38 & (uint)piVar24[1])) ||
                             (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8b9704;
                        }
                        ppbVar26 = (byte **)piVar24[2];
                        if (ppbVar26 == (byte **)*ppbVar33) goto LAB_0c8b7bae;
                        piVar24 = (int *)*piVar24;
                      } while (piVar24 != (int *)0x0);
                    }
                    else {
                      do {
                        ppbVar26 = (byte **)piVar24[1];
                        ppbVar13 = ppbVar19;
                        if (ppbVar7 == ppbVar26) {
                          ppbVar26 = (byte **)*ppbVar33;
                          if (ppbVar26 == (byte **)piVar24[2]) goto LAB_0c8b7bae;
                        }
                        else {
                          if (ppbRam2013d2f8 <= ppbVar26) {
                            ppbVar39 = (byte **)((uint)ppbVar26 / (uint)ppbRam2013d2f8);
                            ppbVar26 = (byte **)((int)ppbVar26 - (int)ppbRam2013d2f8 * (int)ppbVar39
                                                );
                          }
                          if (ppbStack_1e8 != ppbVar26) break;
                        }
                        piVar24 = (int *)*piVar24;
                      } while (piVar24 != (int *)0x0);
                    }
LAB_0c8b9704:
                    ppbStack_1e8 = ppbVar13;
                    fVar46 = (float)(uRam2013d300 + 1);
                    fVar45 = (float)ppbRam2013d2f8 * fRam2013d304;
                    if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
                    goto LAB_0c8b972e;
                    ppbVar19 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar38);
                    goto LAB_0c8b9466;
                  }
                  ppbStack_1e8 = ppbVar7;
                  if (ppbVar7 < ppbRam2013d2f8) goto LAB_0c8b7b4a;
                  ppbStack_1e8 = (byte **)((int)ppbVar7 -
                                          (int)ppbRam2013d2f8 *
                                          ((uint)ppbVar7 / (uint)ppbRam2013d2f8));
                  pbVar42 = ppbRam2013d2f4[(int)ppbStack_1e8];
                  if (pbVar42 != (byte *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
                  fVar46 = (float)(uRam2013d300 + 1);
                  if (-1 < (int)((uint)((float)ppbRam2013d2f8 * fRam2013d304 < fVar46) << 0x1f))
                  goto LAB_0c8b9466;
LAB_0c8b972e:
                  ppbVar26 = (byte **)((int)ppbRam2013d2f8 * 2);
                  if (ppbRam2013d2f8 < (byte **)0x3) {
                    fVar45 = (float)FPRoundInt(fVar46 / fRam2013d304,0x20,1,0);
                    ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                    if (ppbVar33 < (byte **)((int)ppbVar26 + 1)) {
                      ppbVar33 = (byte **)((int)ppbVar26 + 1);
                    }
                    ppbVar7 = (byte **)((int)ppbVar33 + -1);
                    if (((uint)ppbVar7 & (uint)ppbVar33) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
                    ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c8b9762:
                    if (ppbRam2013d2f8 < ppbVar33) goto LAB_0c8b9390;
                    if (ppbVar33 < ppbRam2013d2f8) goto LAB_0c8b976c;
                    goto LAB_0c8b9456;
                  }
                  fVar45 = (float)FPRoundInt(fVar46 / fRam2013d304,0x20,1,0);
                  ppbVar7 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                  if (ppbVar19 != (byte **)0x0) {
                    ppbVar26 = (byte **)((int)ppbVar26 + 1);
                  }
                  ppbVar33 = ppbVar26;
                  if (ppbVar26 < ppbVar7) {
                    ppbVar33 = ppbVar7;
                  }
                  if (ppbVar33 != (byte **)0x1) {
                    ppbVar7 = (byte **)((int)ppbVar33 + -1);
                    if (((uint)ppbVar7 & (uint)ppbVar33) != 0) goto LAB_0c8b99ac;
                    goto LAB_0c8b9762;
                  }
                  ppbVar33 = (byte **)0x2;
LAB_0c8b976c:
                  ppbVar13 = ppbRam2013d2f8;
                  fVar45 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
                  ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                  ppbVar39 = ppbVar33;
                  if (((byte **)0x2 < ppbRam2013d2f8) &&
                     (ppbVar7 = (byte **)((int)ppbRam2013d2f8 + -1),
                     ((uint)ppbVar7 & (uint)ppbRam2013d2f8) == 0)) {
                    if ((byte **)0x1 < ppbVar26) {
                      ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
                      ppbVar26 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                      if (ppbVar33 < ppbVar26) goto LAB_0c8b9bf8;
                      goto LAB_0c8b9bfe;
                    }
                    ppbVar7 = ppbVar26;
                    if (ppbVar26 <= ppbVar33) goto LAB_0c8b97a2;
                    ppbVar39 = (byte **)0x1;
LAB_0c8b9c06:
                    ppbVar26 = (byte **)FUN_0c689664((int)ppbVar39 * 4);
                    ppbVar19 = ppbRam2013d2f4;
                    bVar43 = ppbRam2013d2f4 != (byte **)0x0;
                    ppbRam2013d2f4 = ppbVar26;
                    if (bVar43) {
                      FUN_0c688864(ppbVar19,(int)ppbRam2013d2f8 << 2);
                    }
                    pbVar38 = (byte *)0x0;
                    ppbRam2013d2f8 = ppbVar39;
                    *ppbRam2013d2f4 = (byte *)0x0;
                    if (ppbVar39 == (byte **)0x1) {
                      if (ppbRam2013d2fc != (byte **)0x0) {
                        ppbVar19 = (byte **)ppbRam2013d2fc[1];
LAB_0c8ba374:
                        ppbVar26 = ppbRam2013d2fc;
                        ppbRam2013d2f4[(uint)ppbVar19 & (uint)pbVar38] = (byte *)0x2013d2fc;
                        uVar34 = (uint)ppbVar19 & (uint)pbVar38;
                        ppbVar19 = (byte **)*ppbVar26;
                        while (ppbVar39 = ppbVar19, ppbVar39 != (byte **)0x0) {
                          uVar16 = (uint)ppbVar39[1] & (uint)pbVar38;
                          if (uVar16 != uVar34) {
                            if (ppbRam2013d2f4[uVar16] == (byte *)0x0) {
                              ppbRam2013d2f4[uVar16] = (byte *)ppbVar26;
                            }
                            else {
                              *ppbVar26 = *ppbVar39;
                              *ppbVar39 = *(byte **)ppbRam2013d2f4[uVar16];
                              *(byte ***)ppbRam2013d2f4[uVar16] = ppbVar39;
                              uVar16 = uVar34;
                              ppbVar39 = ppbVar26;
                            }
                          }
                          uVar34 = uVar16;
                          ppbVar26 = ppbVar39;
                          ppbVar19 = (byte **)*ppbVar39;
                        }
                      }
                    }
                    else {
                      iVar6 = 4;
                      do {
                        pbVar38 = (byte *)((int)ppbRam2013d2f4 + iVar6);
                        pbVar38[0] = 0;
                        ppbVar26 = ppbRam2013d2fc;
                        pbVar38[1] = 0;
                        pbVar38[2] = 0;
                        pbVar38[3] = 0;
                        iVar6 = iVar6 + 4;
                      } while ((int)ppbVar39 * 4 != iVar6);
                      if (ppbRam2013d2fc != (byte **)0x0) {
                        pbVar38 = (byte *)((int)ppbVar39 + -1);
                        ppbVar19 = (byte **)ppbRam2013d2fc[1];
                        if (((uint)pbVar38 & (uint)ppbVar39) == 0) goto LAB_0c8ba374;
                        if (ppbVar39 <= ppbVar19) {
                          ppbVar19 = (byte **)((int)ppbVar19 -
                                              (int)ppbVar39 * ((uint)ppbVar19 / (uint)ppbVar39));
                        }
                        ppbRam2013d2f4[(int)ppbVar19] = (byte *)0x2013d2fc;
LAB_0c8b9c74:
                        ppbVar33 = ppbVar26;
                        ppbVar7 = ppbVar19;
                        ppbVar26 = (byte **)*ppbVar33;
                        if (ppbVar26 != (byte **)0x0) {
                          while( true ) {
                            ppbVar19 = (byte **)ppbVar26[1];
                            if (ppbVar39 <= ppbVar19) {
                              ppbVar19 = (byte **)((int)ppbVar19 -
                                                  (int)ppbVar39 * ((uint)ppbVar19 / (uint)ppbVar39))
                              ;
                            }
                            if (ppbVar19 == ppbVar7) goto LAB_0c8b9c74;
                            if (ppbRam2013d2f4[(int)ppbVar19] == (byte *)0x0) break;
                            *ppbVar33 = *ppbVar26;
                            *ppbVar26 = *(byte **)ppbRam2013d2f4[(int)ppbVar19];
                            *(byte ***)ppbRam2013d2f4[(int)ppbVar19] = ppbVar26;
                            ppbVar26 = (byte **)*ppbVar33;
                            if (ppbVar26 == (byte **)0x0) goto LAB_0c8b9456;
                          }
                          ppbRam2013d2f4[(int)ppbVar19] = (byte *)ppbVar33;
                          goto LAB_0c8b9c74;
                        }
                      }
                    }
                    goto LAB_0c8b9456;
                  }
                  ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
                  if (ppbVar33 < ppbVar26) {
LAB_0c8b9bf8:
                    ppbVar39 = ppbVar26;
                    if (ppbVar13 <= ppbVar26) goto LAB_0c8b9456;
LAB_0c8b9bfe:
                    cVar44 = (byte **)0x3fffffff < ppbVar39;
                    if ((bool)cVar44) goto LAB_0c8ba4d6;
                    goto LAB_0c8b9c06;
                  }
LAB_0c8b97a2:
                  ppbVar26 = ppbRam2013d2f4;
                  if (ppbVar33 != (byte **)0x0) goto LAB_0c8b9bfe;
                  if (ppbRam2013d2f4 == (byte **)0x0) {
                    ppbVar39 = (byte **)0x0;
                    ppbRam2013d2f4 = ppbVar33;
                  }
                  else {
                    ppbRam2013d2f4 = ppbVar33;
                    FUN_0c688864(ppbVar26,(int)ppbRam2013d2f8 << 2);
                    ppbVar39 = ppbRam2013d2f4;
                  }
                  pbVar38 = (byte *)0xffffffff;
                  ppbVar7 = (byte **)ppbVar28[1];
                  ppbVar13 = (byte **)0x0;
                  ppbRam2013d2f8 = ppbVar33;
LAB_0c8b97d6:
                  ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar38);
                  pbVar42 = ppbVar39[(int)ppbVar7];
                  ppbVar19 = (byte **)0x0;
                  if (pbVar42 == (byte *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
                  ppbVar26 = *(byte ***)pbVar42;
                  *ppbVar28 = (byte *)ppbVar26;
                  *(byte ***)pbVar42 = ppbVar28;
                }
                uRam2013d300 = uRam2013d300 + 1;
                ppbVar13 = ppbStack_1e8;
LAB_0c8b7bae:
                ppbStack_1e8 = ppbVar13;
                if (ppbVar31 == (byte **)0x0) goto LAB_0c8b7bfa;
                ppbVar27 = ppbVar27 + 7;
                ppbVar19 = ppbVar26;
              } while (&pbStack_140 != ppbVar27);
              ppbVar19 = (byte **)*ppbVar31;
              ppbVar26 = (byte **)(uint)*(byte *)(ppbVar31 + 5);
              if ((int)ppbVar26 << 0x1f < 0) goto LAB_0c8b7be2;
              while (FUN_0c688864(ppbVar31,0x24), ppbVar31 = ppbVar19, ppbVar19 != (byte **)0x0) {
                while( true ) {
                  ppbVar19 = (byte **)*ppbVar31;
                  ppbVar26 = (byte **)(uint)*(byte *)(ppbVar31 + 5);
                  if (-1 < (int)ppbVar26 << 0x1f) break;
LAB_0c8b7be2:
                  FUN_0c688864(ppbVar31[7],(uint)ppbVar31[5] & 0xfffffffe);
                  FUN_0c688864(ppbVar31,0x24);
                  ppbVar31 = ppbVar19;
                  if (ppbVar19 == (byte **)0x0) goto LAB_0c8b7bfa;
                }
              }
LAB_0c8b7bfa:
              if (ppbStack_1e4 == (byte **)&uStack_15c) {
LAB_0c8b7c06:
                ppbVar33 = (byte **)&uStack_15c;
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
                uVar40 = uRam2cca6e64;
                puStack_1b0 = &UNK_0c971e09;
                puStack_1b4[2] = uRam2cca6e6c;
                uVar3 = uRam2cca6e70;
                *puStack_1b4 = uVar40;
                puStack_1b4[1] = uVar2;
                *(undefined2 *)(puStack_1b4 + 3) = uVar3;
                pbStack_1bc = (byte *)0x11;
                uStack_1ac = 2;
                puStack_1a0 = (undefined4 *)FUN_0c689664(0x10);
                piVar21 = (int *)0x2013d2e0;
                uStack_1a8 = 0x11;
                *(undefined1 *)((int)puStack_1a0 + 0xd) = 0;
                uVar2 = uRam2cca6e78;
                uVar40 = uRam2cca6e74;
                iVar6 = iRam2013d2e4;
                puStack_19c = &UNK_0c972509;
                uStack_1a4 = 0xd;
                puStack_1a0[2] = uRam2cca6e7c;
                uVar20 = uRam2cca6e80;
                uStack_198 = 2;
                *puStack_1a0 = uVar40;
                puStack_1a0[1] = uVar2;
                *(undefined1 *)(puStack_1a0 + 3) = uVar20;
                if (iVar6 != 0) {
                  iVar18 = 0;
                  do {
                    *(undefined4 *)(iRam2013d2e0 + iVar18 * 4) = 0;
                    ppbVar19 = ppbRam2013d2e8;
                    iVar18 = iVar18 + 1;
                  } while (iVar6 != iVar18);
                  ppbRam2013d2e8 = (byte **)0x0;
                  uRam2013d2ec = 0;
                  if (ppbVar19 != (byte **)0x0) {
                    unaff_s16 = 0.0;
                    ppbVar28 = (byte **)0x5bd1e995;
                    ppbStack_1e4 = &pbStack_1bc;
                    ppbStack_200 = ppbVar33;
                    goto code_r0x0c8b7cb8;
                  }
                }
                ppbStack_1ec = &pbStack_1bc;
code_r0x0c8b828c:
                ppbVar39 = (byte **)0x5bd1e995;
                ppbStack_1e4 = (byte **)((int)ppbStack_1ec + 1);
                ppbVar26 = ppbVar28;
                ppbStack_1fc = ppbVar33;
                do {
                  if ((int)((uint)*(byte *)((int)ppbStack_1e4 + -1) << 0x1f) < 0) {
                    uVar34 = *(uint *)((int)ppbStack_1e4 + 3);
                    ppbVar19 = *(byte ***)((int)ppbStack_1e4 + 7);
                  }
                  else {
                    uVar34 = (uint)(*(byte *)ppbStack_1ec >> 1);
                    ppbVar19 = ppbStack_1e4;
                  }
                  ppbVar28 = ppbVar19;
                  uVar16 = uVar34;
                  uVar32 = uVar34;
                  if (3 < uVar34) {
                    ppbVar28 = (byte **)((uVar34 - 4 & 0xfffffffc) + 4 + (int)ppbVar19);
                    ppbVar31 = ppbVar19;
                    do {
                      ppbVar7 = ppbVar31 + 1;
                      uVar32 = uVar32 * 0x5bd1e995 ^
                               ((int)*ppbVar31 * 0x5bd1e995 ^
                               (uint)((int)*ppbVar31 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                      ppbVar31 = ppbVar7;
                    } while (ppbVar28 != ppbVar7);
                    uVar16 = uVar34 & 3;
                  }
                  if (uVar16 == 2) {
code_r0x0c8b8518:
                    uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar28 + 1) << 8;
code_r0x0c8b82f4:
                    uVar32 = (*(byte *)ppbVar28 ^ uVar32) * 0x5bd1e995;
                  }
                  else {
                    if (uVar16 == 3) {
                      uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar28 + 2) << 0x10;
                      goto code_r0x0c8b8518;
                    }
                    if (uVar16 == 1) goto code_r0x0c8b82f4;
                  }
                  uVar16 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
                  ppbVar33 = (byte **)piVar21[1];
                  ppbVar13 = (byte **)(uVar16 ^ uVar16 >> 0xf);
                  ppbVar31 = ppbStack_1f8;
                  ppbVar7 = ppbStack_1f4;
                  if (ppbVar33 == (byte **)0x0) {
                    ppbStack_1e8 = (byte **)0x0;
                  }
                  else {
                    ppbStack_1f8 = (byte **)((int)ppbVar33 + -1);
                    ppbStack_1f0 = (byte **)((uint)ppbVar33 & (uint)ppbStack_1f8);
                    if (ppbStack_1f0 == (byte **)0x0) {
                      ppbVar28 = (byte **)((uint)ppbVar13 & (uint)ppbStack_1f8);
                    }
                    else {
                      ppbVar28 = ppbVar13;
                      if (ppbVar33 <= ppbVar13) {
                        ppbVar28 = (byte **)((int)ppbVar13 -
                                            (int)ppbVar33 * ((uint)ppbVar13 / (uint)ppbVar33));
                      }
                    }
                    ppbStack_1e8 = (byte **)((int)ppbVar28 << 2);
                    piVar24 = *(int **)(*piVar21 + (int)ppbVar28 * 4);
                    ppbVar26 = ppbVar28;
                    if (piVar24 != (int *)0x0) {
                      for (piVar24 = (int *)*piVar24; ppbStack_1f4 = ppbVar19, piVar24 != (int *)0x0
                          ; piVar24 = (int *)*piVar24) {
                        ppbVar19 = (byte **)piVar24[1];
                        if (ppbVar13 != ppbVar19) {
                          ppbVar31 = ppbStack_1f8;
                          ppbVar7 = ppbStack_1f4;
                          if (ppbStack_1f0 == (byte **)0x0) {
                            do {
                              if ((ppbVar28 != (byte **)((uint)ppbVar19 & (uint)ppbStack_1f8)) ||
                                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                              goto code_r0x0c8b838e;
                              ppbVar19 = (byte **)piVar24[1];
                            } while (ppbVar13 != ppbVar19);
                          }
                          else {
                            do {
                              if (ppbVar33 <= ppbVar19) {
                                ppbVar19 = (byte **)((int)ppbVar19 -
                                                    (int)ppbVar33 *
                                                    ((uint)ppbVar19 / (uint)ppbVar33));
                              }
                              if ((ppbVar28 != ppbVar19) ||
                                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                              goto code_r0x0c8b838e;
                              ppbVar19 = (byte **)piVar24[1];
                            } while (ppbVar13 != ppbVar19);
                          }
                        }
                        bVar1 = *(byte *)(piVar24 + 2);
                        if ((int)((uint)bVar1 << 0x1f) < 0) {
                          if ((piVar24[3] == uVar34) &&
                             (iVar6 = FUN_0c130b48(piVar24[4],ppbStack_1f4,uVar34), iVar6 == 0))
                          goto code_r0x0c8b841c;
                        }
                        else if (uVar34 == bVar1 >> 1) {
                          if (uVar34 == 0) goto code_r0x0c8b841c;
                          pbVar42 = (byte *)((int)ppbStack_1f4 + -1);
                          pbVar38 = (byte *)(piVar24 + 2);
                          while( true ) {
                            pbVar38 = pbVar38 + 1;
                            pbVar42 = pbVar42 + 1;
                            if (*pbVar38 != *pbVar42) break;
                            if ((byte *)((int)(piVar24 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar38))
                                == (byte *)0x0) goto code_r0x0c8b841c;
                          }
                        }
                        ppbVar19 = ppbStack_1f4;
                        ppbVar31 = ppbStack_1f8;
                        ppbVar7 = ppbStack_1f4;
                      }
                    }
                  }
code_r0x0c8b838e:
                  ppbStack_1f4 = ppbVar7;
                  ppbStack_1f8 = ppbVar31;
                  piVar24 = (int *)FUN_0c689664(0x1c);
                  ppbVar31 = (byte **)(piVar24 + 2);
                  if (ppbVar31 != (byte **)0x0) {
                    ppbVar7 = (byte **)(uint)*(byte *)((int)ppbStack_1e4 + -1);
                    if ((int)ppbVar7 << 0x1f < 0) {
                      ppbVar26 = *(byte ***)((int)ppbStack_1e4 + 3);
                      ppbVar27 = *(byte ***)((int)ppbStack_1e4 + 7);
                      if (ppbVar26 < (byte **)0xb) {
                        *(char *)(piVar24 + 2) = (char)((int)ppbVar26 << 1);
                        iVar6 = (int)piVar24 + 9;
                      }
                      else {
                        cVar44 = (byte **)0xffffffee < ppbVar26;
                        ppbVar19 = ppbStack_1e4;
                        ppbVar28 = ppbVar26;
                        ppbStack_1f4 = ppbVar27;
                        if ((byte **)0xffffffef < ppbVar26) goto LAB_0c8ba4d6;
                        ppbStack_1f0 = (byte **)((uint)(ppbVar26 + 4) & 0xfffffff0);
                        iVar6 = FUN_0c689664(ppbStack_1f0);
                        piVar24[4] = iVar6;
                        piVar24[2] = (uint)ppbStack_1f0 | 1;
                        piVar24[3] = (int)ppbVar26;
                        ppbVar27 = ppbStack_1f4;
                      }
                      func_0x0c4c7d80(iVar6,ppbVar27,(byte *)((int)ppbVar26 + 1));
                    }
                    else {
                      iVar6 = *(int *)((int)ppbStack_1e4 + 3);
                      iVar18 = *(int *)((int)ppbStack_1e4 + 7);
                      *ppbVar31 = *(byte **)((int)ppbStack_1e4 + -1);
                      piVar24[3] = iVar6;
                      piVar24[4] = iVar18;
                    }
                    iVar6 = *(int *)((int)ppbStack_1e4 + 0xf);
                    piVar24[5] = *(int *)((int)ppbStack_1e4 + 0xb);
                    piVar24[6] = iVar6;
                  }
                  fVar45 = (float)piVar21[4];
                  fVar47 = (float)(piVar21[3] + 1);
                  fVar46 = (float)ppbVar33 * fVar45;
                  ppbVar19 = (byte **)0x0;
                  piVar24[1] = (int)ppbVar13;
                  *piVar24 = 0;
                  ppbVar28 = ppbVar26;
                  if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
                    if (ppbVar33 == (byte **)0x0) {
                      ppbVar7 = (byte **)0x1;
                      goto code_r0x0c8b8548;
                    }
                    iVar6 = *piVar21;
code_r0x0c8b8400:
                    piVar17 = *(int **)(iVar6 + (int)ppbStack_1e8);
                    if (piVar17 != (int *)0x0) goto code_r0x0c8b8408;
code_r0x0c8b8664:
                    *piVar24 = piVar21[2];
                    piVar21[2] = (int)piVar24;
                    pbVar38 = (byte *)(iVar6 + (int)ppbStack_1e8);
                    pbVar38[0] = 0xe8;
                    pbVar38[1] = 0xd2;
                    pbVar38[2] = 0x13;
                    pbVar38[3] = 0x20;
                    if (*piVar24 != 0) {
                      ppbVar19 = *(byte ***)(*piVar24 + 4);
                      if (((uint)ppbVar33 & (uint)((int)ppbVar33 + -1)) == 0) {
                        ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar33 + -1));
                      }
                      else if (ppbVar33 <= ppbVar19) {
                        ppbVar19 = (byte **)((int)ppbVar19 -
                                            (int)ppbVar33 * ((uint)ppbVar19 / (uint)ppbVar33));
                      }
                      *(int **)(*piVar21 + (int)ppbVar19 * 4) = piVar24;
                    }
                  }
                  else {
                    ppbVar7 = (byte **)((int)ppbVar33 * 2);
                    if (ppbVar33 < (byte **)0x3) {
                      ppbVar7 = (byte **)((int)ppbVar7 + 1);
                    }
                    else if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0) {
                      ppbVar7 = (byte **)((int)ppbVar7 + 1);
                    }
code_r0x0c8b8548:
                    fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
                    ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                    if (ppbVar31 < ppbVar7) {
                      ppbVar31 = ppbVar7;
                    }
                    if (ppbVar31 == (byte **)0x1) {
                      ppbVar33 = (byte **)piVar21[1];
                      if ((byte **)0x1 < ppbVar33) {
                        ppbVar31 = (byte **)0x2;
                        ppbVar7 = (byte **)0x1;
                        goto code_r0x0c8b89b4;
                      }
                      puVar11 = (undefined4 *)FUN_0c689664(8);
                      iVar6 = *piVar21;
                      *piVar21 = (int)puVar11;
                      if (iVar6 != 0) {
                        ppbVar31 = (byte **)0x2;
                        goto code_r0x0c8b8592;
                      }
                      ppbVar31 = (byte **)0x2;
                      *puVar11 = 0;
                      piVar21[1] = 2;
code_r0x0c8b85ae:
                      iVar6 = 4;
                      do {
                        *(undefined4 *)(*piVar21 + iVar6) = 0;
                        iVar6 = iVar6 + 4;
                      } while (iVar6 != (int)ppbVar31 * 4);
                      piVar17 = (int *)piVar21[2];
                      if (piVar17 != (int *)0x0) {
                        pbVar38 = (byte *)((int)ppbVar31 + -1);
                        ppbVar19 = (byte **)piVar17[1];
                        if (((uint)pbVar38 & (uint)ppbVar31) != 0) {
                          if (ppbVar31 <= ppbVar19) {
                            ppbVar19 = (byte **)((int)ppbVar19 -
                                                (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
                          }
                          *(undefined4 *)(*piVar21 + (int)ppbVar19 * 4) = 0x2013d2e8;
                          piVar10 = (int *)*piVar17;
joined_r0x0c8b85ec:
                          if (piVar10 != (int *)0x0) {
                            do {
                              piVar25 = piVar10;
                              ppbVar28 = (byte **)piVar25[1];
                              if (ppbVar31 <= ppbVar28) {
                                ppbVar28 = (byte **)((int)ppbVar28 -
                                                    (int)ppbVar31 *
                                                    ((uint)ppbVar28 / (uint)ppbVar31));
                              }
                              if (ppbVar28 != ppbVar19) {
                                if (*(int *)(*piVar21 + (int)ppbVar28 * 4) != 0)
                                goto code_r0x0c8b85fe;
                                *(int **)(*piVar21 + (int)ppbVar28 * 4) = piVar17;
                              }
                              piVar10 = (int *)*piVar25;
                              piVar17 = piVar25;
                              ppbVar19 = ppbVar28;
                              if ((int *)*piVar25 == (int *)0x0) break;
                            } while( true );
                          }
                          goto code_r0x0c8b863a;
                        }
code_r0x0c8b8e9a:
                        *(undefined4 *)(*piVar21 + ((uint)ppbVar19 & (uint)pbVar38) * 4) =
                             0x2013d2e8;
                        uVar34 = (uint)ppbVar19 & (uint)pbVar38;
                        piVar10 = (int *)*piVar17;
                        while (piVar25 = piVar10, piVar25 != (int *)0x0) {
                          uVar16 = piVar25[1] & (uint)pbVar38;
                          if (uVar16 != uVar34) {
                            if (*(int *)(*piVar21 + uVar16 * 4) == 0) {
                              *(int **)(*piVar21 + uVar16 * 4) = piVar17;
                            }
                            else {
                              *piVar17 = *piVar25;
                              *piVar25 = **(int **)(*piVar21 + uVar16 * 4);
                              **(undefined4 **)(*piVar21 + uVar16 * 4) = piVar25;
                              piVar25 = piVar17;
                              uVar16 = uVar34;
                            }
                          }
                          uVar34 = uVar16;
                          piVar17 = piVar25;
                          piVar10 = (int *)*piVar25;
                        }
                      }
code_r0x0c8b863a:
                      ppbVar33 = (byte **)piVar21[1];
                      ppbVar28 = ppbVar26;
                    }
                    else {
                      ppbVar7 = (byte **)((int)ppbVar31 + -1);
                      if (((uint)ppbVar7 & (uint)ppbVar31) != 0) {
                        ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
                      }
                      ppbVar33 = (byte **)piVar21[1];
                      if (ppbVar33 < ppbVar31) {
                        cVar44 = (byte **)0x3fffffff < ppbVar31;
                        if ((bool)cVar44) goto LAB_0c8ba4d6;
                        puVar11 = (undefined4 *)FUN_0c689664((int)ppbVar31 << 2);
                        iVar6 = *piVar21;
                        *piVar21 = (int)puVar11;
                        if (iVar6 != 0) {
code_r0x0c8b8592:
                          FUN_0c688864(iVar6,piVar21[1] << 2);
                          puVar11 = (undefined4 *)*piVar21;
                        }
                        pbVar38 = (byte *)0x0;
                        piVar21[1] = (int)ppbVar31;
                        *puVar11 = 0;
                        if (ppbVar31 != (byte **)0x1) goto code_r0x0c8b85ae;
                        piVar17 = (int *)piVar21[2];
                        if (piVar17 != (int *)0x0) {
                          ppbVar19 = (byte **)piVar17[1];
                          goto code_r0x0c8b8e9a;
                        }
                        goto code_r0x0c8b863a;
                      }
code_r0x0c8b89b4:
                      if (ppbVar31 < ppbVar33) {
                        fVar45 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,
                                                   1,0);
                        ppbVar27 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                        ppbVar26 = ppbVar31;
                        if ((ppbVar33 < (byte **)0x3) ||
                           (ppbVar7 = (byte **)((int)ppbVar33 + -1),
                           ((uint)ppbVar7 & (uint)ppbVar33) != 0)) {
                          ppbVar28 = (byte **)FUN_0c14b6ec();
                          if (ppbVar31 < ppbVar28) {
code_r0x0c8b8ad2:
                            ppbVar26 = ppbVar28;
                            if (ppbVar33 <= ppbVar28) goto code_r0x0c8b863a;
                          }
                          else {
code_r0x0c8b90e6:
                            if (ppbVar31 == (byte **)0x0) {
                              iVar6 = *piVar21;
                              *piVar21 = 0;
                              if (iVar6 == 0) {
                                piVar21[1] = 0;
                                iVar6 = 0;
                              }
                              else {
                                FUN_0c688864(iVar6,piVar21[1] << 2);
                                iVar6 = *piVar21;
                                piVar21[1] = 0;
                              }
                              ppbStack_1e8 = (byte **)((int)ppbVar13 << 2);
                              ppbVar33 = (byte **)0x0;
                              goto code_r0x0c8b8400;
                            }
                          }
code_r0x0c8b89fe:
                          cVar44 = (byte **)0x3fffffff < ppbVar26;
                          ppbVar28 = ppbVar26;
                          if ((bool)cVar44) goto LAB_0c8ba4d6;
                        }
                        else {
                          if ((byte **)0x1 < ppbVar27) {
                            ppbVar7 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
                            ppbVar28 = (byte **)(1 << ((uint)ppbVar7 & 0xff));
                            if (ppbVar31 < ppbVar28) goto code_r0x0c8b8ad2;
                            goto code_r0x0c8b89fe;
                          }
                          if (ppbVar27 <= ppbVar31) goto code_r0x0c8b90e6;
                          ppbVar26 = (byte **)0x1;
                        }
                        puVar11 = (undefined4 *)FUN_0c689664((int)ppbVar26 * 4);
                        iVar6 = *piVar21;
                        *piVar21 = (int)puVar11;
                        if (iVar6 == 0) {
                          piVar21[1] = (int)ppbVar26;
                        }
                        else {
                          FUN_0c688864(iVar6,piVar21[1] << 2);
                          puVar11 = (undefined4 *)*piVar21;
                          piVar21[1] = (int)ppbVar26;
                        }
                        pbVar38 = (byte *)0x0;
                        *puVar11 = 0;
                        if (ppbVar26 == (byte **)0x1) {
                          piVar17 = (int *)piVar21[2];
                          if (piVar17 != (int *)0x0) {
                            ppbVar19 = (byte **)piVar17[1];
code_r0x0c8ba20a:
                            *(undefined4 *)(*piVar21 + ((uint)ppbVar19 & (uint)pbVar38) * 4) =
                                 0x2013d2e8;
                            uVar34 = (uint)ppbVar19 & (uint)pbVar38;
                            piVar10 = (int *)*piVar17;
                            while (piVar25 = piVar10, piVar25 != (int *)0x0) {
                              uVar16 = piVar25[1] & (uint)pbVar38;
                              if (uVar16 != uVar34) {
                                if (*(int *)(*piVar21 + uVar16 * 4) == 0) {
                                  *(int **)(*piVar21 + uVar16 * 4) = piVar17;
                                }
                                else {
                                  *piVar17 = *piVar25;
                                  *piVar25 = **(undefined4 **)(*piVar21 + uVar16 * 4);
                                  **(int **)(*piVar21 + uVar16 * 4) = (int)piVar25;
                                  piVar25 = piVar17;
                                  uVar16 = uVar34;
                                }
                              }
                              uVar34 = uVar16;
                              piVar17 = piVar25;
                              piVar10 = (int *)*piVar25;
                            }
                          }
                        }
                        else {
                          iVar6 = 4;
                          do {
                            *(undefined4 *)(*piVar21 + iVar6) = 0;
                            iVar6 = iVar6 + 4;
                          } while ((int)ppbVar26 * 4 != iVar6);
                          piVar17 = (int *)piVar21[2];
                          if (piVar17 != (int *)0x0) {
                            pbVar38 = (byte *)((int)ppbVar26 + -1);
                            ppbVar19 = (byte **)piVar17[1];
                            if (((uint)pbVar38 & (uint)ppbVar26) == 0) goto code_r0x0c8ba20a;
                            if (ppbVar26 <= ppbVar19) {
                              ppbVar19 = (byte **)((int)ppbVar19 -
                                                  (int)ppbVar26 * ((uint)ppbVar19 / (uint)ppbVar26))
                              ;
                            }
                            *(undefined4 *)(*piVar21 + (int)ppbVar19 * 4) = 0x2013d2e8;
code_r0x0c8b8a7a:
                            ppbVar28 = ppbVar19;
                            piVar10 = piVar17;
                            piVar17 = (int *)*piVar10;
                            if (piVar17 != (int *)0x0) {
                              while( true ) {
                                ppbVar19 = (byte **)piVar17[1];
                                if (ppbVar26 <= ppbVar19) {
                                  ppbVar19 = (byte **)((int)ppbVar19 -
                                                      (int)ppbVar26 *
                                                      ((uint)ppbVar19 / (uint)ppbVar26));
                                }
                                if (ppbVar19 == ppbVar28) goto code_r0x0c8b8a7a;
                                if (*(int *)(*piVar21 + (int)ppbVar19 * 4) == 0) break;
                                *piVar10 = *piVar17;
                                *piVar17 = **(int **)(*piVar21 + (int)ppbVar19 * 4);
                                **(undefined4 **)(*piVar21 + (int)ppbVar19 * 4) = piVar17;
                                piVar17 = (int *)*piVar10;
                                if (piVar17 == (int *)0x0) goto code_r0x0c8b863a;
                              }
                              *(int **)(*piVar21 + (int)ppbVar19 * 4) = piVar10;
                              goto code_r0x0c8b8a7a;
                            }
                          }
                        }
                        goto code_r0x0c8b863a;
                      }
                    }
                    iVar6 = *piVar21;
                    if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) == 0) {
                      ppbVar13 = (byte **)((uint)ppbVar13 & (uint)((int)ppbVar33 + -1));
code_r0x0c8b896e:
                      ppbStack_1e8 = (byte **)((int)ppbVar13 << 2);
                      goto code_r0x0c8b8400;
                    }
                    if (ppbVar13 < ppbVar33) goto code_r0x0c8b896e;
                    ppbStack_1e8 = (byte **)(((int)ppbVar13 -
                                             (int)ppbVar33 * ((uint)ppbVar13 / (uint)ppbVar33)) * 4)
                    ;
                    piVar17 = *(int **)(iVar6 + (int)ppbStack_1e8);
                    if (piVar17 == (int *)0x0) goto code_r0x0c8b8664;
code_r0x0c8b8408:
                    *piVar24 = *piVar17;
                    *piVar17 = (int)piVar24;
                  }
                  piVar21[3] = piVar21[3] + 1;
code_r0x0c8b841c:
                  ppbStack_1ec = ppbStack_1ec + 5;
                  ppbStack_1e4 = ppbStack_1e4 + 5;
                  ppbVar33 = ppbStack_1fc;
                  ppbVar26 = ppbVar28;
                } while (ppbStack_1ec != &pbStack_194);
code_r0x0c8b8434:
                if ((int)(uStack_1a8 << 0x1f) < 0) {
                  FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
                }
                ppbVar19 = (byte **)((int)pbStack_1bc << 0x1f);
                if ((int)ppbVar19 < 0) {
                  FUN_0c688864(puStack_1b4,(uint)pbStack_1bc & 0xfffffffe);
                  ppbVar7 = (byte **)((int)pbRam2013d2d4 << 0x1f);
                  if ((int)ppbVar7 < 0) goto code_r0x0c8b9ed0;
code_r0x0c8b8452:
                  *ppbVar33 = pbRam2013d2d4;
                  ppbVar33[1] = (byte *)ppbRam2013d2d8;
                  ppbVar33[2] = (byte *)ppbRam2013d2dc;
                }
                else {
                  ppbVar7 = (byte **)((int)pbRam2013d2d4 << 0x1f);
                  if (-1 < (int)ppbVar7) goto code_r0x0c8b8452;
code_r0x0c8b9ed0:
                  ppbVar28 = ppbRam2013d2dc;
                  ppbVar26 = ppbRam2013d2d8;
                  if (ppbRam2013d2d8 < (byte **)0xb) {
                    uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,(char)((int)ppbRam2013d2d8 << 1))
                    ;
                    puVar8 = (undefined *)((int)&uStack_15c + 1);
                  }
                  else {
                    cVar44 = (byte **)0xffffffee < ppbRam2013d2d8;
                    ppbVar13 = (byte **)0x2013d2d4;
                    ppbVar31 = ppbRam2013d2d8;
                    if ((byte **)0xffffffef < ppbRam2013d2d8) goto LAB_0c8ba4d6;
                    ppbVar19 = ppbRam2013d2d8 + 4;
                    puVar8 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                    uStack_15c = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                    ppbStack_158 = ppbVar26;
                    puStack_154 = puVar8;
                  }
                  func_0x0c4c7d80(puVar8,ppbVar28,(byte *)((int)ppbVar26 + 1));
                }
                ppbVar19 = (byte **)FUN_0c8cb898();
                FUN_0c8b5370(ppbVar33,0x2013d308);
                if ((int)uStack_15c << 0x1f < 0) {
                  FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                }
                ppbVar27 = ppbRam2013d2dc;
                ppbVar26 = ppbRam2013d2d8;
                ppbVar7 = (byte **)((uint)pbRam2013d2d4 & 0xff);
                ppbVar13 = (byte **)0x2013d2d4;
                if ((int)ppbVar7 << 0x1f < 0) {
                  if (ppbRam2013d2d8 < (byte **)0xb) {
                    uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,(char)((int)ppbRam2013d2d8 << 1))
                    ;
                    puVar8 = (undefined *)((int)&uStack_15c + 1);
                  }
                  else {
                    cVar44 = (byte **)0xffffffee < ppbRam2013d2d8;
                    ppbVar31 = ppbRam2013d2d8;
                    ppbVar28 = ppbRam2013d2dc;
                    if ((byte **)0xffffffef < ppbRam2013d2d8) goto LAB_0c8ba4d6;
                    ppbVar19 = ppbRam2013d2d8 + 4;
                    puVar8 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                    uStack_15c = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                    ppbStack_158 = ppbVar26;
                    puStack_154 = puVar8;
                  }
                  func_0x0c4c7d80(puVar8,ppbVar27,(byte *)((int)ppbVar26 + 1));
                }
                else {
                  *ppbVar33 = pbRam2013d2d4;
                  ppbVar33[1] = (byte *)ppbRam2013d2d8;
                  ppbVar33[2] = (byte *)ppbRam2013d2dc;
                  ppbVar27 = ppbVar28;
                }
                uVar40 = FUN_0c8cb898();
                FUN_0c8b5f34(ppbVar33,0x2013d2f4,uVar40);
                if ((int)uStack_15c << 0x1f < 0) {
                  FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                }
                ppbVar30 = ppbRam2013d2dc;
                ppbVar26 = ppbRam2013d2d8;
                ppbVar7 = (byte **)((uint)pbRam2013d2d4 & 0xff);
                if ((int)ppbVar7 << 0x1f < 0) {
                  if (ppbRam2013d2d8 < (byte **)0xb) {
                    uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,(char)((int)ppbRam2013d2d8 << 1))
                    ;
                    puVar8 = (undefined *)((int)&uStack_15c + 1);
                  }
                  else {
                    cVar44 = (byte **)0xffffffee < ppbRam2013d2d8;
                    ppbVar19 = (byte **)((int)ppbVar7 << 0x1f);
                    ppbVar31 = ppbRam2013d2d8;
                    ppbVar28 = ppbVar27;
                    if ((byte **)0xffffffef < ppbRam2013d2d8) {
LAB_0c8ba4d6:
                      uVar40 = 0xc8ba4db;
                      uVar48 = heapcheck();
                      iStack_218 = iRam0000001f;
                      piVar24 = piRam0000001b;
                      uVar34 = uRam00000017;
                      iVar6 = iRam00000013;
                      piVar17 = (int *)uVar48;
                      if (cVar44 == '\0') {
                        uRam00000023._3_1_ = (undefined1)((uint6)uVar48 >> 0x20);
                        uRam00000027 = (undefined1)((uint6)uVar48 >> 0x28);
                      }
                      else {
                        if (ppbVar31 == (byte **)0x0) {
code_r0x0c8ba4b2:
                          ppbVar33 = (byte **)((int)ppbVar33 -
                                              (int)ppbVar31 * ((uint)ppbVar33 / (uint)ppbVar31));
code_r0x0c8b9aa8:
                          *(undefined4 *)(*piVar21 + (int)ppbVar33 * 4) = 0x2013d2e8;
                          piVar24 = (int *)*piVar17;
                          while (piVar10 = piVar24, piVar10 != (int *)0x0) {
                            ppbVar26 = (byte **)piVar10[1];
                            if (ppbVar31 <= ppbVar26) {
                              ppbVar26 = (byte **)((int)ppbVar26 -
                                                  (int)ppbVar31 * ((uint)ppbVar26 / (uint)ppbVar31))
                              ;
                            }
                            if (ppbVar26 != ppbVar33) {
                              if (*(int *)(*piVar21 + (int)ppbVar26 * 4) == 0) {
                                *(int **)(*piVar21 + (int)ppbVar26 * 4) = piVar17;
                              }
                              else {
                                *piVar17 = *piVar10;
                                *piVar10 = **(int **)(*piVar21 + (int)ppbVar26 * 4);
                                **(undefined4 **)(*piVar21 + (int)ppbVar26 * 4) = piVar10;
                                piVar10 = piVar17;
                                ppbVar26 = ppbVar33;
                              }
                            }
                            piVar17 = piVar10;
                            ppbVar33 = ppbVar26;
                            piVar24 = (int *)*piVar10;
                          }
code_r0x0c8b7f5c:
                          ppbVar33 = (byte **)piVar21[1];
code_r0x0c8b7f60:
                          ppbVar13 = (byte **)((int)ppbVar33 + -1);
                          ppbVar30 = (byte **)ppbVar19[1];
                          ppbVar26 = (byte **)*piVar21;
                          ppbVar27 = (byte **)((uint)ppbVar33 & (uint)ppbVar13);
code_r0x0c8b7f6e:
                          if (ppbVar27 == (byte **)0x0) goto code_r0x0c8b9588;
                          if (ppbVar33 <= ppbVar30) {
                            ppbVar30 = (byte **)((int)ppbVar30 -
                                                (int)ppbVar33 * ((uint)ppbVar30 / (uint)ppbVar33));
                          }
                          puVar14 = (uint *)ppbVar26[(int)ppbVar30];
                          if (puVar14 != (uint *)0x0) goto code_r0x0c8b7f8c;
code_r0x0c8b959a:
                          *ppbVar19 = (byte *)piVar21[2];
                          piVar21[2] = (int)ppbVar19;
                          *(undefined4 *)(*piVar21 + (int)ppbVar30 * 4) = 0x2013d2e8;
                          if (*ppbVar19 != (byte *)0x0) {
                            ppbVar26 = *(byte ***)(*ppbVar19 + 4);
                            if (ppbVar27 == (byte **)0x0) {
                              ppbVar26 = (byte **)((uint)ppbVar26 & (uint)ppbVar13);
                            }
                            else if (ppbVar33 <= ppbVar26) {
                              ppbVar26 = (byte **)((int)ppbVar26 -
                                                  (int)ppbVar33 * ((uint)ppbVar26 / (uint)ppbVar33))
                              ;
                            }
                            *(byte ***)(*piVar21 + (int)ppbVar26 * 4) = ppbVar19;
                          }
code_r0x0c8b7f92:
                          piVar21[3] = piVar21[3] + 1;
                          ppbVar26 = ppbStack_1e4;
joined_r0x0c8b7fa2:
                          ppbVar33 = ppbStack_200;
                          ppbVar19 = ppbVar39;
                          ppbStack_1e4 = ppbVar7 + 5;
                          ppbStack_200 = ppbVar33;
                          if (ppbVar19 == (byte **)0x0) {
                            bVar43 = ppbStack_1e4 != &pbStack_194;
                            ppbVar39 = ppbVar19;
                            ppbStack_1ec = ppbStack_1e4;
                            ppbStack_1e4 = ppbVar26;
                            if (bVar43) goto code_r0x0c8b828c;
                            goto code_r0x0c8b8434;
                          }
                          if (ppbStack_1e4 != &pbStack_194) {
code_r0x0c8b7cb8:
                            ppbVar36 = ppbVar19 + 2;
                            FUN_0c15daf8(ppbVar36,ppbStack_1e4);
                            ppbVar19[5] = ppbStack_1e4[3];
                            *(byte *)(ppbVar19 + 6) = *(byte *)(ppbStack_1e4 + 4);
                            ppbVar39 = (byte **)*ppbVar19;
                            if ((int)((uint)*(byte *)ppbVar36 << 0x1f) < 0) {
                              pbVar38 = ppbVar19[3];
                              ppbVar31 = (byte **)ppbVar19[4];
                            }
                            else {
                              pbVar38 = (byte *)(uint)(*(byte *)ppbVar36 >> 1);
                              ppbVar31 = (byte **)((int)ppbVar19 + 9);
                            }
                            pbVar42 = pbVar38;
                            if ((byte *)0x3 < pbVar38) {
                              ppbVar26 = (byte **)(((uint)(pbVar38 + -4) & 0xfffffffc) + 4 +
                                                  (int)ppbVar31);
                              pbVar35 = pbVar38;
                              do {
                                ppbVar7 = ppbVar31 + 1;
                                pbVar35 = (byte *)((int)ppbVar28 * (int)pbVar35 ^
                                                  (int)ppbVar28 *
                                                  ((int)ppbVar28 * (int)*ppbVar31 ^
                                                  (uint)((int)ppbVar28 * (int)*ppbVar31) >> 0x18));
                                ppbVar31 = ppbVar7;
                              } while (ppbVar7 != ppbVar26);
                              pbVar42 = (byte *)((uint)pbVar38 & 3);
                              pbVar38 = pbVar35;
                              ppbVar31 = ppbVar26;
                            }
                            if (pbVar42 == (byte *)0x2) {
code_r0x0c8b950a:
                              pbVar38 = (byte *)((uint)pbVar38 ^
                                                (uint)*(byte *)((int)ppbVar31 + 1) << 8);
code_r0x0c8b7d2e:
                              pbVar38 = (byte *)((int)ppbVar28 *
                                                ((uint)pbVar38 ^ (uint)*(byte *)ppbVar31));
                            }
                            else {
                              if (pbVar42 == (byte *)0x3) {
                                pbVar38 = (byte *)((uint)pbVar38 ^
                                                  (uint)*(byte *)((int)ppbVar31 + 2) << 0x10);
                                goto code_r0x0c8b950a;
                              }
                              if (pbVar42 == (byte *)0x1) goto code_r0x0c8b7d2e;
                            }
                            uVar34 = (int)ppbVar28 * ((uint)pbVar38 ^ (uint)pbVar38 >> 0xd);
                            ppbVar30 = (byte **)(uVar34 ^ uVar34 >> 0xf);
                            ppbVar19[1] = (byte *)ppbVar30;
                            ppbVar33 = (byte **)piVar21[1];
                            ppbVar7 = ppbStack_1e4;
                            if (ppbVar33 != (byte **)0x0) {
                              ppbVar13 = (byte **)((int)ppbVar33 + -1);
                              ppbVar27 = (byte **)((uint)ppbVar33 & (uint)ppbVar13);
                              if (ppbVar27 == (byte **)0x0) {
                                ppbVar15 = (byte **)((uint)ppbVar13 & (uint)ppbVar30);
code_r0x0c8b7d60:
                                ppbVar26 = (byte **)*piVar21;
                                pbVar38 = ppbVar26[(int)ppbVar15];
                              }
                              else {
                                ppbVar15 = ppbVar30;
                                if (ppbVar30 < ppbVar33) goto code_r0x0c8b7d60;
                                ppbVar15 = (byte **)((int)ppbVar30 -
                                                    (int)ppbVar33 *
                                                    ((uint)ppbVar30 / (uint)ppbVar33));
                                ppbVar26 = (byte **)*piVar21;
                                pbVar38 = ppbVar26[(int)ppbVar15];
                              }
                              ppbStack_1e8 = ppbVar13;
                              if ((pbVar38 != (byte *)0x0) &&
                                 (ppbVar31 = *(byte ***)pbVar38, ppbVar31 != (byte **)0x0)) {
                                ppbStack_1f0 = ppbStack_1e4;
                                ppbStack_1fc = ppbVar26;
                                ppbStack_1f8 = ppbVar19;
                                ppbStack_1f4 = ppbVar13;
                                ppbStack_1ec = ppbVar39;
                                ppbStack_1e4 = ppbVar27;
                                do {
                                  ppbVar26 = (byte **)ppbVar31[1];
                                  if (ppbVar30 != ppbVar26) {
                                    if (ppbStack_1e4 == (byte **)0x0) {
                                      do {
                                        if ((ppbVar15 !=
                                             (byte **)((uint)ppbVar26 & (uint)ppbStack_1e8)) ||
                                           (ppbVar31 = (byte **)*ppbVar31, ppbVar31 == (byte **)0x0)
                                           ) goto code_r0x0c8b7de8;
                                        ppbVar26 = (byte **)ppbVar31[1];
                                      } while (ppbVar30 != ppbVar26);
                                    }
                                    else {
                                      do {
                                        if (ppbVar33 <= ppbVar26) {
                                          ppbVar26 = (byte **)((int)ppbVar26 -
                                                              (int)ppbVar33 *
                                                              ((uint)ppbVar26 / (uint)ppbVar33));
                                        }
                                        if ((ppbVar15 != ppbVar26) ||
                                           (ppbVar31 = (byte **)*ppbVar31, ppbVar31 == (byte **)0x0)
                                           ) goto code_r0x0c8b7de8;
                                        ppbVar26 = (byte **)ppbVar31[1];
                                      } while (ppbVar30 != ppbVar26);
                                    }
                                  }
                                  bVar1 = *(byte *)(ppbVar31 + 2);
                                  if ((bVar1 & 1) == 0) {
                                    pbVar38 = (byte *)(uint)(bVar1 >> 1);
                                    if ((int)((uint)*(byte *)ppbVar36 << 0x1f) < 0)
                                    goto code_r0x0c8b9192;
                                    if (pbVar38 != (byte *)(uint)(*(byte *)ppbVar36 >> 1))
                                    goto code_r0x0c8b7de2;
                                    pbVar42 = (byte *)((int)ppbVar19 + 9);
code_r0x0c8b91d6:
                                    ppbVar39 = ppbStack_1ec;
                                    ppbVar26 = ppbStack_1e4;
                                    ppbVar7 = ppbStack_1f0;
                                    if (pbVar38 == (byte *)0x0) goto joined_r0x0c8b7fa2;
                                    pbVar42 = pbVar42 + -1;
                                    ppbVar13 = ppbVar31 + 2;
                                    while( true ) {
                                      ppbVar13 = (byte **)((int)ppbVar13 + 1);
                                      pbVar42 = pbVar42 + 1;
                                      if (*(byte *)ppbVar13 != *pbVar42) break;
                                      if ((byte *)((int)ppbVar31 +
                                                  (int)(pbVar38 + (8 - (int)ppbVar13))) ==
                                          (byte *)0x0) goto joined_r0x0c8b7fa2;
                                    }
                                  }
                                  else {
                                    pbVar38 = ppbVar31[3];
                                    if ((int)((uint)*(byte *)ppbVar36 << 0x1f) < 0) {
code_r0x0c8b9192:
                                      if (ppbVar19[3] == pbVar38) {
                                        pbVar42 = ppbVar19[4];
                                        if ((bVar1 & 1) == 0) goto code_r0x0c8b91d6;
                                        pbVar38 = ppbVar31[4];
                                        goto code_r0x0c8b7dd8;
                                      }
                                    }
                                    else if (pbVar38 == (byte *)(uint)(*(byte *)ppbVar36 >> 1)) {
                                      pbVar38 = ppbVar31[4];
                                      pbVar42 = (byte *)((int)ppbVar19 + 9);
code_r0x0c8b7dd8:
                                      iVar6 = FUN_0c130b48(pbVar38,pbVar42);
                                      ppbVar39 = ppbStack_1ec;
                                      ppbVar26 = ppbStack_1e4;
                                      ppbVar7 = ppbStack_1f0;
                                      if (iVar6 == 0) goto joined_r0x0c8b7fa2;
                                    }
                                  }
code_r0x0c8b7de2:
                                  ppbVar31 = (byte **)*ppbVar31;
                                  if (ppbVar31 == (byte **)0x0) {
code_r0x0c8b7de8:
                                    fVar45 = (float)piVar21[4];
                                    fVar46 = (float)(piVar21[3] + 1);
                                    fVar47 = (float)ppbVar33 * fVar45;
                                    ppbVar26 = ppbStack_1fc;
                                    ppbVar19 = ppbStack_1f8;
                                    ppbVar7 = ppbStack_1f0;
                                    ppbVar39 = ppbStack_1ec;
                                    ppbVar13 = ppbStack_1f4;
                                    ppbVar27 = ppbStack_1e4;
                                    if (fVar46 == fVar47 ||
                                        fVar46 < fVar47 != (NAN(fVar46) || NAN(fVar47)))
                                    goto code_r0x0c8b7f6e;
                                    goto code_r0x0c8b7e20;
                                  }
                                } while( true );
                              }
                              fVar45 = (float)piVar21[4];
                              fVar46 = (float)(piVar21[3] + 1);
                              ppbStack_1e4 = ppbVar15;
                              if ((int)((uint)((float)ppbVar33 * fVar45 < fVar46) << 0x1f) < 0)
                              goto code_r0x0c8b7e20;
                              goto code_r0x0c8b7f6e;
                            }
                            fVar45 = (float)piVar21[4];
                            fVar46 = (float)(piVar21[3] + 1);
                            if ((int)((uint)(fVar45 * unaff_s16 < fVar46) << 0x1f) < 0) {
                              ppbVar13 = (byte **)0x0;
                              goto code_r0x0c8b991a;
                            }
                            ppbVar26 = (byte **)0x1;
                            goto code_r0x0c8b94be;
                          }
                          bVar1 = *(byte *)(ppbVar19 + 2);
                          ppbVar39 = (byte **)*ppbVar19;
                          ppbStack_1e4 = ppbVar26;
                          while( true ) {
                            ppbVar26 = ppbVar39;
                            if ((int)((uint)bVar1 << 0x1f) < 0) {
                              FUN_0c688864(ppbVar19[4],(uint)ppbVar19[2] & 0xfffffffe);
                              FUN_0c688864(ppbVar19,0x1c);
                            }
                            else {
                              FUN_0c688864(ppbVar19,0x1c);
                            }
                            ppbVar39 = ppbVar19;
                            if (ppbVar26 == (byte **)0x0) break;
                            bVar1 = *(byte *)(ppbVar26 + 2);
                            ppbVar39 = (byte **)*ppbVar26;
                            ppbVar19 = ppbVar26;
                          }
                          goto code_r0x0c8b8434;
                        }
                        ppbVar13 = (byte **)0x1;
                      }
                      uStack_214 = uRam00000023;
                      uRam00000023 = 0x3f800000;
                      iRam00000013 = 0;
                      iRam0000001f = 0;
                      uRam00000017 = 0;
                      piStack_21c = piRam0000001b;
                      piRam0000001b = (int *)0x0;
                      if (iStack_218 != 0) {
                        uVar16 = piVar24[1];
                        if ((uVar34 & uVar34 - 1) == 0) {
                          uVar16 = uVar16 & uVar34 - 1;
                        }
                        else if (uVar34 <= uVar16) {
                          uVar16 = uVar16 - uVar34 * (uVar16 / uVar34);
                        }
                        *(int ***)(iVar6 + uVar16 * 4) = &piStack_21c;
                        if (iRam0000001f != 0) {
                          uVar16 = *(uint *)((int)piRam0000001b + 4);
                          if ((uRam00000017 & uRam00000017 - 1) == 0) {
                            uVar16 = uVar16 & uRam00000017 - 1;
                          }
                          else if (uRam00000017 <= uVar16) {
                            uVar16 = uVar16 - uRam00000017 * (uVar16 / uRam00000017);
                          }
                          *(undefined4 *)(iRam00000013 + uVar16 * 4) = 0x1b;
                        }
                      }
                      ppbStack_210 = ppbVar13;
                      ppbStack_20c = ppbVar31;
                      puStack_208 = (undefined1 *)&ppbStack_200;
                      uStack_204 = uVar40;
                      if (piVar24 == (int *)0x0) goto LAB_0c8ba58c;
                      piVar21 = (int *)*piVar24;
                      puStack_208 = (undefined1 *)&ppbStack_200;
                      pppbVar4 = &ppbStack_200;
                      if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
                      goto LAB_0c8ba55c;
                    }
                    ppbVar19 = ppbRam2013d2d8 + 4;
                    puVar8 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                    uStack_15c = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                    ppbStack_158 = ppbVar26;
                    puStack_154 = puVar8;
                  }
                  func_0x0c4c7d80(puVar8,ppbVar30,(byte *)((int)ppbVar26 + 1));
                }
                else {
                  *ppbVar33 = pbRam2013d2d4;
                  ppbVar33[1] = (byte *)ppbRam2013d2d8;
                  ppbVar33[2] = (byte *)ppbRam2013d2dc;
                }
                uVar40 = FUN_0c8cb8ac();
                FUN_0c8b6af8(ppbVar33,0x2013d2e0,uVar40);
                if (-1 < (int)uStack_15c << 0x1f) {
                  return;
                }
                FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                return;
              }
              goto LAB_0c8b8148;
            }
          }
          ppbStack_1e4 = &pbStack_194;
LAB_0c8b8148:
          ppbVar39 = ppbStack_1e4 + 7;
          ppbVar31 = (byte **)*ppbStack_1e4;
          ppbVar19 = ppbVar26;
          ppbVar13 = ppbRam2013d2f8;
          do {
            ppbVar28 = ppbVar13;
            ppbRam2013d2f8 = ppbVar13;
            if (ppbVar13 != (byte **)0x0) {
              pbVar38 = (byte *)((int)ppbVar13 + -1);
              ppbVar19 = (byte **)((uint)ppbVar13 & (uint)pbVar38);
              if (ppbVar19 == (byte **)0x0) {
                ppbVar26 = (byte **)((uint)ppbVar31 & (uint)pbVar38);
              }
              else {
                ppbVar26 = ppbVar31;
                if (ppbVar13 <= ppbVar31) {
                  ppbVar26 = (byte **)((int)ppbVar31 -
                                      (int)ppbVar13 * ((uint)ppbVar31 / (uint)ppbVar13));
                }
              }
              ppbVar28 = (byte **)((int)ppbVar26 << 2);
              if ((ppbRam2013d2f4[(int)ppbVar26] != (byte *)0x0) &&
                 (piVar24 = *(int **)ppbRam2013d2f4[(int)ppbVar26], piVar24 != (int *)0x0)) {
                if (ppbVar19 == (byte **)0x0) {
                  do {
                    if (ppbVar31 == (byte **)piVar24[1]) {
                      ppbVar19 = (byte **)piVar24[2];
                      if (ppbVar31 == ppbVar19) goto joined_r0x0c8b8282;
                    }
                    else {
                      ppbVar19 = (byte **)((uint)piVar24[1] & (uint)pbVar38);
                      if (ppbVar26 != ppbVar19) break;
                    }
                    piVar24 = (int *)*piVar24;
                  } while (piVar24 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar19 = (byte **)piVar24[1];
                    if (ppbVar31 == ppbVar19) {
                      ppbVar19 = (byte **)piVar24[2];
                      if (ppbVar31 == ppbVar19) goto joined_r0x0c8b8282;
                    }
                    else {
                      if (ppbVar13 <= ppbVar19) {
                        ppbVar19 = (byte **)((int)ppbVar19 -
                                            (int)ppbVar13 * ((uint)ppbVar19 / (uint)ppbVar13));
                      }
                      if (ppbVar26 != ppbVar19) break;
                    }
                    piVar24 = (int *)*piVar24;
                  } while (piVar24 != (int *)0x0);
                }
              }
            }
            ppbVar33 = (byte **)FUN_0c689664(0x24);
            ppbVar7 = ppbVar33 + 2;
            if (ppbVar7 != (byte **)0x0) {
              pbVar38 = ppbVar39[-5];
              ppbVar33[2] = ppbVar39[-7];
              ppbVar33[4] = pbVar38;
              bVar1 = *(byte *)(ppbVar39 + -4);
              ppbVar33[3] = ppbVar39[-6];
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                ppbVar19 = (byte **)ppbVar39[-3];
                ppbStack_1e4 = (byte **)ppbVar39[-2];
                if (ppbVar19 < (byte **)0xb) {
                  *(byte *)(ppbVar33 + 5) = (byte)((int)ppbVar19 << 1);
                  pbVar38 = (byte *)((int)ppbVar33 + 0x15);
                  ppbStack_1e8 = ppbVar7;
                }
                else {
                  cVar44 = (byte **)0xffffffee < ppbVar19;
                  ppbStack_1f0 = ppbVar7;
                  if ((byte **)0xffffffef < ppbVar19) goto LAB_0c8ba4d6;
                  ppbStack_1e8 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
                  ppbStack_1ec = ppbVar19;
                  pbVar38 = (byte *)FUN_0c689664(ppbStack_1e8);
                  ppbStack_1f0[4] = (byte *)ppbStack_1ec;
                  ppbStack_1f0[5] = pbVar38;
                  ppbStack_1f0[3] = (byte *)((uint)ppbStack_1e8 | 1);
                  ppbVar19 = ppbStack_1ec;
                  ppbStack_1e8 = ppbStack_1f0;
                }
                func_0x0c4c7d80(pbVar38,ppbStack_1e4,(byte *)((int)ppbVar19 + 1));
                ppbVar7 = ppbStack_1e8;
              }
              else {
                pbVar38 = ppbVar39[-3];
                pbVar42 = ppbVar39[-2];
                ppbVar33[5] = ppbVar39[-4];
                ppbVar33[6] = pbVar38;
                ppbVar33[7] = pbVar42;
              }
              ppbVar19 = (byte **)(uint)*(byte *)(ppbVar39 + -1);
              *(byte *)(ppbVar7 + 6) = *(byte *)(ppbVar39 + -1);
            }
            fVar45 = fRam2013d304;
            fVar47 = (float)(uRam2013d300 + 1);
            fVar46 = (float)ppbVar13 * fRam2013d304;
            ppbVar33[1] = (byte *)ppbVar31;
            *ppbVar33 = (byte *)0x0;
            if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
              ppbVar26 = ppbRam2013d2f4;
              if (ppbVar13 == (byte **)0x0) {
                ppbVar28 = (byte **)0x1;
                goto LAB_0c8b881e;
              }
LAB_0c8b8238:
              pbVar38 = *(byte **)((int)ppbVar26 + (int)ppbVar28);
              if (pbVar38 != (byte *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
              ppbVar31 = ppbVar33;
              *ppbVar33 = (byte *)ppbRam2013d2fc;
              ppbRam2013d2fc = ppbVar31;
              pbVar38 = (byte *)((int)ppbVar26 + (int)ppbVar28);
              pbVar38[0] = 0xfc;
              ppbVar26 = ppbRam2013d2f4;
              pbVar38[1] = 0xd2;
              pbVar38[2] = 0x13;
              pbVar38[3] = 0x20;
              if (*ppbVar33 != (byte *)0x0) {
                ppbVar19 = *(byte ***)(*ppbVar33 + 4);
                if (((uint)ppbVar13 & (uint)((int)ppbVar13 + -1)) == 0) {
                  ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar13 + -1));
                }
                else if (ppbVar13 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar13 * ((uint)ppbVar19 / (uint)ppbVar13));
                }
                ppbRam2013d2f4[(int)ppbVar19] = (byte *)ppbVar33;
                ppbVar19 = ppbVar26;
              }
            }
            else {
              ppbVar28 = (byte **)((int)ppbVar13 * 2);
              if (ppbVar13 < (byte **)0x3) {
                ppbVar28 = (byte **)((int)ppbVar28 + 1);
              }
              else if (((uint)((int)ppbVar13 + -1) & (uint)ppbVar13) != 0) {
                ppbVar28 = (byte **)((int)ppbVar28 + 1);
              }
LAB_0c8b881e:
              fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
              ppbVar27 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (ppbVar27 < ppbVar28) {
                ppbVar27 = ppbVar28;
              }
              if (ppbVar27 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013d2f8) {
                  ppbVar27 = (byte **)0x2;
                  goto LAB_0c8b8ae6;
                }
                ppbVar19 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d2f4 != (byte **)0x0) {
                  ppbVar27 = (byte **)0x2;
                  ppbVar28 = ppbRam2013d2f4;
                  ppbRam2013d2f4 = ppbVar19;
                  goto LAB_0c8b886c;
                }
                ppbRam2013d2f4 = ppbVar19;
                *ppbVar19 = (byte *)0x0;
                ppbVar27 = (byte **)0x2;
                ppbRam2013d2f8 = (byte **)0x2;
LAB_0c8b888a:
                iVar6 = 4;
                do {
                  ppbVar19 = ppbRam2013d2f4;
                  pbVar38 = (byte *)((int)ppbRam2013d2f4 + iVar6);
                  pbVar38[0] = 0;
                  ppbVar28 = ppbRam2013d2fc;
                  pbVar38[1] = 0;
                  pbVar38[2] = 0;
                  pbVar38[3] = 0;
                  iVar6 = iVar6 + 4;
                } while (iVar6 != (int)ppbVar27 * 4);
                if (ppbRam2013d2fc != (byte **)0x0) {
                  ppbVar19 = (byte **)((int)ppbVar27 + -1);
                  ppbVar26 = (byte **)ppbRam2013d2fc[1];
                  if (((uint)ppbVar19 & (uint)ppbVar27) != 0) {
                    if (ppbVar27 <= ppbVar26) {
                      ppbVar26 = (byte **)((int)ppbVar26 -
                                          (int)ppbVar27 * ((uint)ppbVar26 / (uint)ppbVar27));
                    }
                    ppbVar19 = (byte **)0x2013d2fc;
                    ppbRam2013d2f4[(int)ppbVar26] = (byte *)0x2013d2fc;
                    ppbVar7 = (byte **)*ppbVar28;
joined_r0x0c8b88c8:
                    if (ppbVar7 != (byte **)0x0) {
                      do {
                        ppbVar13 = ppbRam2013d2f4;
                        ppbVar30 = (byte **)ppbVar7[1];
                        if (ppbVar27 <= ppbVar30) {
                          ppbVar19 = (byte **)((uint)ppbVar30 / (uint)ppbVar27);
                          ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbVar27 * (int)ppbVar19);
                        }
                        if (ppbVar30 != ppbVar26) {
                          if (ppbRam2013d2f4[(int)ppbVar30] != (byte *)0x0) goto code_r0x0c8b88da;
                          ppbRam2013d2f4[(int)ppbVar30] = (byte *)ppbVar28;
                          ppbVar19 = ppbVar13;
                        }
                        ppbVar13 = (byte **)*ppbVar7;
                        ppbVar26 = ppbVar30;
                        ppbVar28 = ppbVar7;
                        ppbVar7 = ppbVar13;
                        if (ppbVar13 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8b891a;
                  }
LAB_0c8b8f1e:
                  ppbVar28 = ppbRam2013d2fc;
                  ppbRam2013d2f4[(uint)ppbVar26 & (uint)ppbVar19] = (byte *)0x2013d2fc;
                  uVar34 = (uint)ppbVar26 & (uint)ppbVar19;
                  ppbVar26 = (byte **)*ppbVar28;
                  while (ppbVar7 = ppbVar26, ppbVar7 != (byte **)0x0) {
                    uVar16 = (uint)ppbVar7[1] & (uint)ppbVar19;
                    if (uVar16 != uVar34) {
                      if (ppbRam2013d2f4[uVar16] == (byte *)0x0) {
                        ppbRam2013d2f4[uVar16] = (byte *)ppbVar28;
                      }
                      else {
                        *ppbVar28 = *ppbVar7;
                        *ppbVar7 = *(byte **)ppbRam2013d2f4[uVar16];
                        *(byte ***)ppbRam2013d2f4[uVar16] = ppbVar7;
                        uVar16 = uVar34;
                        ppbVar7 = ppbVar28;
                      }
                    }
                    uVar34 = uVar16;
                    ppbVar28 = ppbVar7;
                    ppbVar26 = (byte **)*ppbVar7;
                  }
                }
              }
              else {
                ppbVar7 = (byte **)((int)ppbVar27 + -1);
                if (((uint)ppbVar7 & (uint)ppbVar27) != 0) {
                  ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
                }
                if (ppbRam2013d2f8 < ppbVar27) {
                  cVar44 = (byte **)0x3fffffff < ppbVar27;
                  ppbVar13 = ppbRam2013d2f8;
                  ppbVar28 = ppbVar27;
                  if ((bool)cVar44) goto LAB_0c8ba4d6;
                  ppbVar19 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
                  bVar43 = ppbRam2013d2f4 != (byte **)0x0;
                  ppbVar28 = ppbRam2013d2f4;
                  ppbRam2013d2f4 = ppbVar19;
                  if (bVar43) {
LAB_0c8b886c:
                    FUN_0c688864(ppbVar28,(int)ppbRam2013d2f8 << 2);
                  }
                  ppbVar19 = (byte **)0x0;
                  ppbRam2013d2f8 = ppbVar27;
                  *ppbRam2013d2f4 = (byte *)0x0;
                  if (ppbVar27 != (byte **)0x1) goto LAB_0c8b888a;
                  if (ppbRam2013d2fc != (byte **)0x0) {
                    ppbVar19 = (byte **)0x0;
                    ppbVar26 = (byte **)ppbRam2013d2fc[1];
                    goto LAB_0c8b8f1e;
                  }
                }
                else {
LAB_0c8b8ae6:
                  ppbVar13 = ppbRam2013d2f8;
                  if (ppbVar27 < ppbRam2013d2f8) {
                    fVar45 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
                    ppbVar28 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
                    ppbVar7 = ppbVar27;
                    if ((ppbRam2013d2f8 < (byte **)0x3) ||
                       (((uint)((int)ppbRam2013d2f8 + -1) & (uint)ppbRam2013d2f8) != 0)) {
                      ppbVar28 = (byte **)FUN_0c14b6ec();
                      if (ppbVar27 < ppbVar28) {
LAB_0c8b8c14:
                        ppbVar7 = ppbVar28;
                        if (ppbVar13 <= ppbVar28) goto LAB_0c8b891a;
                      }
                      else {
LAB_0c8b9116:
                        ppbVar28 = ppbRam2013d2f4;
                        if (ppbVar27 == (byte **)0x0) {
                          if (ppbRam2013d2f4 == (byte **)0x0) {
                            ppbVar26 = (byte **)0x0;
                            ppbRam2013d2f4 = ppbVar27;
                          }
                          else {
                            ppbRam2013d2f4 = ppbVar27;
                            FUN_0c688864(ppbVar28,(int)ppbRam2013d2f8 << 2);
                            ppbVar26 = ppbRam2013d2f4;
                          }
                          ppbVar13 = (byte **)0x0;
                          ppbVar28 = (byte **)((int)ppbVar31 << 2);
                          ppbRam2013d2f8 = ppbVar27;
                          goto LAB_0c8b8238;
                        }
                      }
LAB_0c8b8b2c:
                      cVar44 = (byte **)0x3fffffff < ppbVar7;
                      ppbVar28 = ppbVar27;
                      if ((bool)cVar44) goto LAB_0c8ba4d6;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar28) {
                        ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar28 + -1)));
                        ppbVar28 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                        if (ppbVar27 < ppbVar28) goto LAB_0c8b8c14;
                        goto LAB_0c8b8b2c;
                      }
                      if (ppbVar28 <= ppbVar27) goto LAB_0c8b9116;
                      ppbVar7 = (byte **)0x1;
                    }
                    ppbStack_1e4 = ppbVar7;
                    ppbVar28 = (byte **)FUN_0c689664((int)ppbVar7 * 4);
                    ppbVar19 = ppbRam2013d2f4;
                    bVar43 = ppbRam2013d2f4 != (byte **)0x0;
                    ppbRam2013d2f4 = ppbVar28;
                    if (bVar43) {
                      FUN_0c688864(ppbVar19,(int)ppbRam2013d2f8 << 2);
                    }
                    ppbVar19 = (byte **)0x0;
                    ppbRam2013d2f8 = ppbStack_1e4;
                    *ppbRam2013d2f4 = (byte *)0x0;
                    if (ppbStack_1e4 == (byte **)0x1) {
                      if (ppbRam2013d2fc != (byte **)0x0) {
                        ppbVar28 = (byte **)ppbRam2013d2fc[1];
                        goto LAB_0c8ba272;
                      }
                    }
                    else {
                      iVar6 = 4;
                      do {
                        pbVar38 = (byte *)((int)ppbRam2013d2f4 + iVar6);
                        pbVar38[0] = 0;
                        ppbVar26 = ppbRam2013d2fc;
                        ppbVar13 = ppbRam2013d2f4;
                        pbVar38[1] = 0;
                        pbVar38[2] = 0;
                        pbVar38[3] = 0;
                        iVar6 = iVar6 + 4;
                      } while ((int)ppbVar7 * 4 - iVar6 != 0);
                      if (ppbRam2013d2fc != (byte **)0x0) {
                        ppbVar19 = (byte **)((int)ppbStack_1e4 + -1);
                        ppbVar28 = (byte **)ppbRam2013d2fc[1];
                        if (((uint)ppbVar19 & (uint)ppbStack_1e4) != 0) {
                          if (ppbStack_1e4 <= ppbVar28) {
                            ppbVar28 = (byte **)((int)ppbVar28 -
                                                (int)ppbStack_1e4 *
                                                ((uint)ppbVar28 / (uint)ppbStack_1e4));
                          }
                          ppbRam2013d2f4[(int)ppbVar28] = (byte *)0x2013d2fc;
                          ppbVar7 = (byte **)*ppbVar26;
                          ppbVar19 = ppbVar13;
joined_r0x0c8b8bb0:
                          if (ppbVar7 != (byte **)0x0) {
                            do {
                              ppbVar19 = (byte **)ppbVar7[1];
                              if (ppbStack_1e4 <= ppbVar19) {
                                ppbVar19 = (byte **)((int)ppbVar19 -
                                                    (int)ppbStack_1e4 *
                                                    ((uint)ppbVar19 / (uint)ppbStack_1e4));
                              }
                              if (ppbVar19 != ppbVar28) {
                                if (ppbRam2013d2f4[(int)ppbVar19] != (byte *)0x0)
                                goto code_r0x0c8b8bc8;
                                ppbRam2013d2f4[(int)ppbVar19] = (byte *)ppbVar26;
                              }
                              ppbVar13 = (byte **)*ppbVar7;
                              ppbVar26 = ppbVar7;
                              ppbVar7 = ppbVar13;
                              ppbVar28 = ppbVar19;
                              if (ppbVar13 == (byte **)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c8b891a;
                        }
LAB_0c8ba272:
                        ppbVar26 = ppbRam2013d2fc;
                        ppbRam2013d2f4[(uint)ppbVar28 & (uint)ppbVar19] = (byte *)0x2013d2fc;
                        uVar34 = (uint)ppbVar28 & (uint)ppbVar19;
                        ppbVar28 = (byte **)*ppbVar26;
                        while (ppbVar7 = ppbVar28, ppbVar7 != (byte **)0x0) {
                          uVar16 = (uint)ppbVar7[1] & (uint)ppbVar19;
                          if (uVar16 != uVar34) {
                            if (ppbRam2013d2f4[uVar16] == (byte *)0x0) {
                              ppbRam2013d2f4[uVar16] = (byte *)ppbVar26;
                            }
                            else {
                              *ppbVar26 = *ppbVar7;
                              *ppbVar7 = *(byte **)ppbRam2013d2f4[uVar16];
                              *(byte ***)ppbRam2013d2f4[uVar16] = ppbVar7;
                              ppbVar7 = ppbVar26;
                              uVar16 = uVar34;
                            }
                          }
                          uVar34 = uVar16;
                          ppbVar26 = ppbVar7;
                          ppbVar28 = (byte **)*ppbVar7;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8b891a:
              ppbVar13 = ppbRam2013d2f8;
              ppbVar26 = ppbRam2013d2f4;
              if (((uint)((int)ppbRam2013d2f8 + -1) & (uint)ppbRam2013d2f8) == 0) {
                ppbVar31 = (byte **)((uint)ppbVar31 & (uint)((int)ppbRam2013d2f8 + -1));
LAB_0c8b8990:
                ppbVar28 = (byte **)((int)ppbVar31 << 2);
                goto LAB_0c8b8238;
              }
              if (ppbVar31 < ppbRam2013d2f8) goto LAB_0c8b8990;
              iVar6 = (int)ppbVar31 - (int)ppbRam2013d2f8 * ((uint)ppbVar31 / (uint)ppbRam2013d2f8);
              ppbVar28 = (byte **)(iVar6 * 4);
              pbVar38 = ppbRam2013d2f4[iVar6];
              if (pbVar38 == (byte *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
              ppbVar19 = *(byte ***)pbVar38;
              *ppbVar33 = (byte *)ppbVar19;
              *(byte ***)pbVar38 = ppbVar33;
            }
            uRam2013d300 = uRam2013d300 + 1;
joined_r0x0c8b8282:
            if (ppbVar39 == (byte **)&uStack_15c) goto LAB_0c8b7c06;
            ppbVar39 = ppbVar39 + 7;
            ppbVar31 = (byte **)ppbVar39[-7];
            ppbVar13 = ppbRam2013d2f8;
          } while( true );
        }
        goto LAB_0c8b8004;
      }
    }
    ppbStack_1e4 = (byte **)&uStack_15c;
LAB_0c8b8004:
    ppbVar39 = ppbStack_1e4 + 7;
    ppbVar31 = (byte **)*ppbStack_1e4;
    ppbVar13 = ppbRam2013d30c;
    do {
      ppbVar28 = ppbVar13;
      ppbRam2013d30c = ppbVar13;
      if (ppbVar13 != (byte **)0x0) {
        pbVar38 = (byte *)((int)ppbVar13 + -1);
        ppbVar19 = (byte **)((uint)ppbVar13 & (uint)pbVar38);
        if (ppbVar19 == (byte **)0x0) {
          ppbVar26 = (byte **)((uint)ppbVar31 & (uint)pbVar38);
        }
        else {
          ppbVar26 = ppbVar31;
          if (ppbVar13 <= ppbVar31) {
            ppbVar26 = (byte **)((int)ppbVar31 - (int)ppbVar13 * ((uint)ppbVar31 / (uint)ppbVar13));
          }
        }
        ppbVar28 = (byte **)((int)ppbVar26 << 2);
        if ((ppbRam2013d308[(int)ppbVar26] != (byte *)0x0) &&
           (piVar24 = *(int **)ppbRam2013d308[(int)ppbVar26], piVar24 != (int *)0x0)) {
          if (ppbVar19 == (byte **)0x0) {
            do {
              if (ppbVar31 == (byte **)piVar24[1]) {
                ppbVar19 = (byte **)piVar24[2];
                if (ppbVar31 == ppbVar19) goto joined_r0x0c8b813e;
              }
              else {
                ppbVar19 = (byte **)((uint)piVar24[1] & (uint)pbVar38);
                if (ppbVar26 != ppbVar19) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
          else {
            do {
              ppbVar19 = (byte **)piVar24[1];
              if (ppbVar31 == ppbVar19) {
                ppbVar19 = (byte **)piVar24[2];
                if (ppbVar31 == ppbVar19) goto joined_r0x0c8b813e;
              }
              else {
                if (ppbVar13 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar13 * ((uint)ppbVar19 / (uint)ppbVar13));
                }
                if (ppbVar26 != ppbVar19) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
        }
      }
      ppbVar33 = (byte **)FUN_0c689664(0x24);
      ppbVar7 = ppbVar33 + 2;
      if (ppbVar7 != (byte **)0x0) {
        pbVar38 = ppbVar39[-5];
        ppbVar33[2] = ppbVar39[-7];
        ppbVar33[4] = pbVar38;
        bVar1 = *(byte *)(ppbVar39 + -4);
        ppbVar33[3] = ppbVar39[-6];
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          ppbVar19 = (byte **)ppbVar39[-3];
          ppbStack_1e4 = (byte **)ppbVar39[-2];
          if (ppbVar19 < (byte **)0xb) {
            *(byte *)(ppbVar33 + 5) = (byte)((int)ppbVar19 << 1);
            pbVar38 = (byte *)((int)ppbVar33 + 0x15);
            ppbStack_1e8 = ppbVar7;
          }
          else {
            cVar44 = (byte **)0xffffffee < ppbVar19;
            ppbStack_1f0 = ppbVar7;
            if ((byte **)0xffffffef < ppbVar19) goto LAB_0c8ba4d6;
            ppbStack_1e8 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
            ppbStack_1ec = ppbVar19;
            pbVar38 = (byte *)FUN_0c689664(ppbStack_1e8);
            ppbStack_1f0[4] = (byte *)ppbStack_1ec;
            ppbStack_1f0[5] = pbVar38;
            ppbStack_1f0[3] = (byte *)((uint)ppbStack_1e8 | 1);
            ppbVar19 = ppbStack_1ec;
            ppbStack_1e8 = ppbStack_1f0;
          }
          func_0x0c4c7d80(pbVar38,ppbStack_1e4,(byte *)((int)ppbVar19 + 1));
          ppbVar7 = ppbStack_1e8;
        }
        else {
          pbVar38 = ppbVar39[-3];
          pbVar42 = ppbVar39[-2];
          ppbVar33[5] = ppbVar39[-4];
          ppbVar33[6] = pbVar38;
          ppbVar33[7] = pbVar42;
        }
        ppbVar19 = (byte **)(uint)*(byte *)(ppbVar39 + -1);
        *(byte *)(ppbVar7 + 6) = *(byte *)(ppbVar39 + -1);
      }
      fVar45 = fRam2013d318;
      fVar47 = (float)(uRam2013d314 + 1);
      fVar46 = (float)ppbVar13 * fRam2013d318;
      ppbVar33[1] = (byte *)ppbVar31;
      *ppbVar33 = (byte *)0x0;
      if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
        ppbVar26 = ppbRam2013d308;
        ppbVar7 = ppbVar28;
        if (ppbVar13 == (byte **)0x0) {
          ppbVar26 = (byte **)0x1;
          goto LAB_0c8b86be;
        }
LAB_0c8b80f4:
        pbVar38 = *(byte **)((int)ppbVar26 + (int)ppbVar7);
        if (pbVar38 != (byte *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
        ppbVar28 = ppbVar33;
        *ppbVar33 = (byte *)ppbRam2013d310;
        ppbRam2013d310 = ppbVar28;
        pbVar38 = (byte *)((int)ppbVar26 + (int)ppbVar7);
        pbVar38[0] = 0x10;
        ppbVar28 = ppbRam2013d308;
        pbVar38[1] = 0xd3;
        pbVar38[2] = 0x13;
        pbVar38[3] = 0x20;
        if (*ppbVar33 != (byte *)0x0) {
          ppbVar19 = *(byte ***)(*ppbVar33 + 4);
          if (((uint)ppbVar13 & (uint)((int)ppbVar13 + -1)) == 0) {
            ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar13 + -1));
          }
          else if (ppbVar13 <= ppbVar19) {
            ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar13 * ((uint)ppbVar19 / (uint)ppbVar13));
          }
          ppbRam2013d308[(int)ppbVar19] = (byte *)ppbVar33;
          ppbVar19 = ppbVar28;
        }
      }
      else {
        ppbVar26 = (byte **)((int)ppbVar13 * 2);
        if (ppbVar13 < (byte **)0x3) {
          ppbVar26 = (byte **)((int)ppbVar26 + 1);
        }
        else if (((uint)((int)ppbVar13 + -1) & (uint)ppbVar13) != 0) {
          ppbVar26 = (byte **)((int)ppbVar26 + 1);
        }
LAB_0c8b86be:
        fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
        ppbVar28 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
        if (ppbVar28 < ppbVar26) {
          ppbVar28 = ppbVar26;
        }
        if (ppbVar28 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d30c) {
            ppbVar28 = (byte **)0x2;
            goto LAB_0c8b8c28;
          }
          ppbVar19 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d308 != (byte **)0x0) {
            ppbVar28 = (byte **)0x2;
            ppbVar26 = ppbRam2013d308;
            ppbRam2013d308 = ppbVar19;
            goto LAB_0c8b870c;
          }
          ppbRam2013d308 = ppbVar19;
          *ppbVar19 = (byte *)0x0;
          ppbVar28 = (byte **)0x2;
          ppbRam2013d30c = (byte **)0x2;
LAB_0c8b872a:
          iVar6 = 4;
          do {
            ppbVar19 = ppbRam2013d308;
            pbVar38 = (byte *)((int)ppbRam2013d308 + iVar6);
            pbVar38[0] = 0;
            ppbVar26 = ppbRam2013d310;
            pbVar38[1] = 0;
            pbVar38[2] = 0;
            pbVar38[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)ppbVar28 * 4);
          if (ppbRam2013d310 != (byte **)0x0) {
            ppbVar19 = (byte **)((int)ppbVar28 + -1);
            ppbVar7 = (byte **)ppbRam2013d310[1];
            if (((uint)ppbVar19 & (uint)ppbVar28) != 0) {
              if (ppbVar28 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar28 * ((uint)ppbVar7 / (uint)ppbVar28))
                ;
              }
              ppbVar19 = (byte **)0x2013d310;
              ppbRam2013d308[(int)ppbVar7] = (byte *)0x2013d310;
              ppbVar13 = (byte **)*ppbVar26;
joined_r0x0c8b8768:
              if (ppbVar13 != (byte **)0x0) {
                do {
                  ppbVar27 = ppbRam2013d308;
                  ppbVar30 = (byte **)ppbVar13[1];
                  if (ppbVar28 <= ppbVar30) {
                    ppbVar19 = (byte **)((uint)ppbVar30 / (uint)ppbVar28);
                    ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbVar28 * (int)ppbVar19);
                  }
                  if (ppbVar30 != ppbVar7) {
                    if (ppbRam2013d308[(int)ppbVar30] != (byte *)0x0) goto code_r0x0c8b877a;
                    ppbRam2013d308[(int)ppbVar30] = (byte *)ppbVar26;
                    ppbVar19 = ppbVar27;
                  }
                  ppbVar27 = (byte **)*ppbVar13;
                  ppbVar7 = ppbVar30;
                  ppbVar26 = ppbVar13;
                  ppbVar13 = ppbVar27;
                  if (ppbVar27 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c8b87ba;
            }
LAB_0c8b8f90:
            ppbVar28 = ppbRam2013d310;
            ppbRam2013d308[(uint)ppbVar7 & (uint)ppbVar19] = (byte *)0x2013d310;
            uVar34 = (uint)ppbVar7 & (uint)ppbVar19;
            ppbVar26 = (byte **)*ppbVar28;
            while (ppbVar7 = ppbVar26, ppbVar7 != (byte **)0x0) {
              uVar16 = (uint)ppbVar7[1] & (uint)ppbVar19;
              if (uVar16 != uVar34) {
                if (ppbRam2013d308[uVar16] == (byte *)0x0) {
                  ppbRam2013d308[uVar16] = (byte *)ppbVar28;
                }
                else {
                  *ppbVar28 = *ppbVar7;
                  *ppbVar7 = *(byte **)ppbRam2013d308[uVar16];
                  *(byte ***)ppbRam2013d308[uVar16] = ppbVar7;
                  uVar16 = uVar34;
                  ppbVar7 = ppbVar28;
                }
              }
              uVar34 = uVar16;
              ppbVar28 = ppbVar7;
              ppbVar26 = (byte **)*ppbVar7;
            }
          }
        }
        else {
          ppbVar7 = (byte **)((int)ppbVar28 + -1);
          if (((uint)ppbVar7 & (uint)ppbVar28) != 0) {
            ppbVar28 = (byte **)FUN_0c14b6ec(ppbVar28);
          }
          if (ppbRam2013d30c < ppbVar28) {
            cVar44 = (byte **)0x3fffffff < ppbVar28;
            ppbVar13 = ppbRam2013d30c;
            if ((bool)cVar44) goto LAB_0c8ba4d6;
            ppbVar19 = (byte **)FUN_0c689664((int)ppbVar28 << 2);
            bVar43 = ppbRam2013d308 != (byte **)0x0;
            ppbVar26 = ppbRam2013d308;
            ppbRam2013d308 = ppbVar19;
            if (bVar43) {
LAB_0c8b870c:
              FUN_0c688864(ppbVar26,(int)ppbRam2013d30c << 2);
            }
            ppbVar19 = (byte **)0x0;
            ppbRam2013d30c = ppbVar28;
            *ppbRam2013d308 = (byte *)0x0;
            if (ppbVar28 != (byte **)0x1) goto LAB_0c8b872a;
            if (ppbRam2013d310 != (byte **)0x0) {
              ppbVar19 = (byte **)0x0;
              ppbVar7 = (byte **)ppbRam2013d310[1];
              goto LAB_0c8b8f90;
            }
          }
          else {
LAB_0c8b8c28:
            ppbVar13 = ppbRam2013d30c;
            if (ppbVar28 < ppbRam2013d30c) {
              fVar45 = (float)FPRoundInt((float)uRam2013d314 / fRam2013d318,0x20,1,0);
              ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              ppbVar7 = ppbVar28;
              if ((ppbRam2013d30c < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d30c + -1) & (uint)ppbRam2013d30c) != 0)) {
                ppbVar26 = (byte **)FUN_0c14b6ec();
                if (ppbVar28 < ppbVar26) {
LAB_0c8b8d56:
                  ppbVar7 = ppbVar26;
                  if (ppbVar13 <= ppbVar26) goto LAB_0c8b87ba;
                }
                else {
LAB_0c8b9148:
                  ppbVar26 = ppbRam2013d308;
                  if (ppbVar28 == (byte **)0x0) {
                    if (ppbRam2013d308 == (byte **)0x0) {
                      ppbVar26 = (byte **)0x0;
                      ppbRam2013d308 = ppbVar28;
                    }
                    else {
                      ppbRam2013d308 = ppbVar28;
                      FUN_0c688864(ppbVar26,(int)ppbRam2013d30c << 2);
                      ppbVar26 = ppbRam2013d308;
                    }
                    ppbVar13 = (byte **)0x0;
                    ppbVar7 = (byte **)((int)ppbVar31 << 2);
                    ppbRam2013d30c = ppbVar28;
                    goto LAB_0c8b80f4;
                  }
                }
LAB_0c8b8c6e:
                cVar44 = (byte **)0x3fffffff < ppbVar7;
                if ((bool)cVar44) goto LAB_0c8ba4d6;
              }
              else {
                if ((byte **)0x1 < ppbVar26) {
                  ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar26 + -1)));
                  ppbVar26 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                  if (ppbVar28 < ppbVar26) goto LAB_0c8b8d56;
                  goto LAB_0c8b8c6e;
                }
                if (ppbVar26 <= ppbVar28) goto LAB_0c8b9148;
                ppbVar7 = (byte **)0x1;
              }
              ppbStack_1e4 = ppbVar7;
              ppbVar28 = (byte **)FUN_0c689664((int)ppbVar7 * 4);
              ppbVar19 = ppbRam2013d308;
              bVar43 = ppbRam2013d308 != (byte **)0x0;
              ppbRam2013d308 = ppbVar28;
              if (bVar43) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d30c << 2);
              }
              ppbVar19 = (byte **)0x0;
              ppbRam2013d30c = ppbStack_1e4;
              *ppbRam2013d308 = (byte *)0x0;
              if (ppbStack_1e4 == (byte **)0x1) {
                if (ppbRam2013d310 != (byte **)0x0) {
                  ppbVar28 = (byte **)ppbRam2013d310[1];
                  goto LAB_0c8ba2e2;
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar38 = (byte *)((int)ppbRam2013d308 + iVar6);
                  pbVar38[0] = 0;
                  ppbVar26 = ppbRam2013d310;
                  ppbVar13 = ppbRam2013d308;
                  pbVar38[1] = 0;
                  pbVar38[2] = 0;
                  pbVar38[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar7 * 4 - iVar6 != 0);
                if (ppbRam2013d310 != (byte **)0x0) {
                  ppbVar19 = (byte **)((int)ppbStack_1e4 + -1);
                  ppbVar28 = (byte **)ppbRam2013d310[1];
                  if (((uint)ppbVar19 & (uint)ppbStack_1e4) != 0) {
                    if (ppbStack_1e4 <= ppbVar28) {
                      ppbVar28 = (byte **)((int)ppbVar28 -
                                          (int)ppbStack_1e4 * ((uint)ppbVar28 / (uint)ppbStack_1e4))
                      ;
                    }
                    ppbRam2013d308[(int)ppbVar28] = (byte *)0x2013d310;
                    ppbVar7 = (byte **)*ppbVar26;
                    ppbVar19 = ppbVar13;
joined_r0x0c8b8cf2:
                    if (ppbVar7 != (byte **)0x0) {
                      do {
                        ppbVar19 = (byte **)ppbVar7[1];
                        if (ppbStack_1e4 <= ppbVar19) {
                          ppbVar19 = (byte **)((int)ppbVar19 -
                                              (int)ppbStack_1e4 *
                                              ((uint)ppbVar19 / (uint)ppbStack_1e4));
                        }
                        if (ppbVar19 != ppbVar28) {
                          if (ppbRam2013d308[(int)ppbVar19] != (byte *)0x0) goto code_r0x0c8b8d0a;
                          ppbRam2013d308[(int)ppbVar19] = (byte *)ppbVar26;
                        }
                        ppbVar13 = (byte **)*ppbVar7;
                        ppbVar26 = ppbVar7;
                        ppbVar7 = ppbVar13;
                        ppbVar28 = ppbVar19;
                        if (ppbVar13 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8b87ba;
                  }
LAB_0c8ba2e2:
                  ppbVar26 = ppbRam2013d310;
                  ppbRam2013d308[(uint)ppbVar28 & (uint)ppbVar19] = (byte *)0x2013d310;
                  uVar34 = (uint)ppbVar28 & (uint)ppbVar19;
                  ppbVar28 = (byte **)*ppbVar26;
                  while (ppbVar7 = ppbVar28, ppbVar7 != (byte **)0x0) {
                    uVar16 = (uint)ppbVar7[1] & (uint)ppbVar19;
                    if (uVar16 != uVar34) {
                      if (ppbRam2013d308[uVar16] == (byte *)0x0) {
                        ppbRam2013d308[uVar16] = (byte *)ppbVar26;
                      }
                      else {
                        *ppbVar26 = *ppbVar7;
                        *ppbVar7 = *(byte **)ppbRam2013d308[uVar16];
                        *(byte ***)ppbRam2013d308[uVar16] = ppbVar7;
                        ppbVar7 = ppbVar26;
                        uVar16 = uVar34;
                      }
                    }
                    uVar34 = uVar16;
                    ppbVar26 = ppbVar7;
                    ppbVar28 = (byte **)*ppbVar7;
                  }
                }
              }
            }
          }
        }
LAB_0c8b87ba:
        ppbVar13 = ppbRam2013d30c;
        ppbVar26 = ppbRam2013d308;
        if (((uint)((int)ppbRam2013d30c + -1) & (uint)ppbRam2013d30c) == 0) {
          ppbVar31 = (byte **)((uint)ppbVar31 & (uint)((int)ppbRam2013d30c + -1));
LAB_0c8b8998:
          ppbVar7 = (byte **)((int)ppbVar31 << 2);
          goto LAB_0c8b80f4;
        }
        if (ppbVar31 < ppbRam2013d30c) goto LAB_0c8b8998;
        iVar6 = (int)ppbVar31 - (int)ppbRam2013d30c * ((uint)ppbVar31 / (uint)ppbRam2013d30c);
        ppbVar7 = (byte **)(iVar6 * 4);
        pbVar38 = ppbRam2013d308[iVar6];
        if (pbVar38 == (byte *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
        ppbVar19 = *(byte ***)pbVar38;
        *ppbVar33 = (byte *)ppbVar19;
        *(byte ***)pbVar38 = ppbVar33;
      }
      uRam2013d314 = uRam2013d314 + 1;
joined_r0x0c8b813e:
      if (ppbVar39 == &pbStack_98) goto LAB_0c8b7a4a;
      ppbVar39 = ppbVar39 + 7;
      ppbVar31 = (byte **)ppbVar39[-7];
      ppbVar13 = ppbRam2013d30c;
    } while( true );
  }
  uStack_40 = *param_1;
  pbStack_3c = (byte *)param_1[1];
  pbStack_38 = (byte *)param_1[2];
  ppbVar19 = &pbStack_48;
LAB_0c8b6c52:
  iStack_2c = iStack_44;
  pbStack_30 = pbStack_48;
  if (iStack_44 == 0) {
    ppbStack_34 = &pbStack_30;
    if ((uStack_40 & 1) == 0) goto LAB_0c8b72f8;
LAB_0c8b6c7e:
    pbStack_54 = pbStack_38;
    pbVar42 = pbStack_3c;
  }
  else {
    *(byte ***)(pbStack_48 + 8) = &pbStack_30;
    pbStack_48 = (byte *)0x0;
    iStack_44 = 0;
    ppbStack_4c = &pbStack_48;
    ppbStack_34 = ppbVar19;
    if ((uStack_40 & 1) != 0) goto LAB_0c8b6c7e;
LAB_0c8b72f8:
    pbStack_54 = (byte *)((int)&uStack_40 + 1);
    pbVar42 = (byte *)(uStack_40 >> 1 & 0x7f);
  }
  ppbStack_68 = &pbStack_30;
  pbVar35 = pbVar42;
  pbVar5 = pbVar42;
  pbVar9 = pbStack_54;
  if ((byte *)0x3 < pbVar42) {
    pbVar35 = pbStack_54;
    do {
      pbVar9 = pbVar35 + 4;
      pbVar5 = (byte *)((*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995 ^ (int)pbVar5 * 0x5bd1e995);
      pbVar35 = pbVar9;
    } while (pbVar9 != pbStack_54 + ((uint)(pbVar42 + -4) & 0xfffffffc) + 4);
    pbVar35 = (byte *)((uint)pbVar42 & 3);
    pbVar9 = pbStack_54 + ((uint)(pbVar42 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar35 == (byte *)0x2) {
LAB_0c8b7344:
    pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar9[1] << 8);
LAB_0c8b6cd2:
    pbVar5 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar5) * 0x5bd1e995);
  }
  else {
    if (pbVar35 == (byte *)0x3) {
      pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar9[2] << 0x10);
      goto LAB_0c8b7344;
    }
    if (pbVar35 == (byte *)0x1) goto LAB_0c8b6cd2;
  }
  pbVar35 = *(byte **)(param_3 + 4);
  uVar34 = ((uint)pbVar5 ^ (uint)pbVar5 >> 0xd) * 0x5bd1e995;
  pbVar5 = (byte *)(uVar34 ^ uVar34 >> 0xf);
  if (pbVar35 == (byte *)0x0) {
    puStack_60 = (uint *)0x0;
  }
  else {
    pbVar9 = pbVar35 + -1;
    pbStack_64 = (byte *)((uint)pbVar35 & (uint)pbVar9);
    if (pbStack_64 == (byte *)0x0) {
      pbVar38 = (byte *)((uint)pbVar5 & (uint)pbVar9);
    }
    else {
      pbVar38 = pbVar5;
      if (pbVar35 <= pbVar5) {
        pbVar38 = pbVar5 + -((int)pbVar35 * ((uint)pbVar5 / (uint)pbVar35));
      }
    }
    puStack_60 = (uint *)((int)pbVar38 << 2);
    piVar21 = *(int **)(*(int *)param_3 + (int)pbVar38 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        pbVar23 = (byte *)piVar21[1];
        pbStack_5c = param_3;
        if (pbVar5 == pbVar23) {
LAB_0c8b6d48:
          uVar34 = (uint)*(byte *)(piVar21 + 2);
          pbVar23 = (byte *)(piVar21 + 2);
          if ((int)(uVar34 << 0x1f) < 0) goto LAB_0c8b6d54;
LAB_0c8b72b0:
          if (pbVar42 == (byte *)(uVar34 >> 1)) {
            if (pbVar42 == (byte *)0x0) goto LAB_0c8b6e0c;
            pbVar12 = pbStack_54 + -1;
            pbVar41 = pbVar23;
            while( true ) {
              pbVar41 = pbVar41 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar41 != *pbVar12) break;
              if (pbVar23 + ((uVar34 >> 1) - (int)pbVar41) == (byte *)0x0) goto LAB_0c8b6e0c;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pbVar35 <= pbVar23) {
                pbVar23 = pbVar23 + -((int)pbVar35 * ((uint)pbVar23 / (uint)pbVar35));
              }
              if ((pbVar38 != pbVar23) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c8b6d76;
              pbVar23 = (byte *)piVar21[1];
            } while (pbVar5 != pbVar23);
            goto LAB_0c8b6d48;
          }
          do {
            if ((pbVar38 != (byte *)((uint)pbVar23 & (uint)pbVar9)) ||
               (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8b6d76;
            pbVar23 = (byte *)piVar21[1];
          } while (pbVar5 != pbVar23);
          uVar34 = (uint)*(byte *)(piVar21 + 2);
          pbVar23 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar34 << 0x1f)) goto LAB_0c8b72b0;
LAB_0c8b6d54:
          if ((*(byte **)(pbVar23 + 4) == pbVar42) &&
             (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar23 + 8),pbStack_54,pbVar42),
             param_3 = pbStack_5c, iVar6 == 0)) goto LAB_0c8b6e0c;
        }
        param_3 = pbStack_5c;
      }
    }
  }
LAB_0c8b6d76:
  piVar21 = (int *)FUN_0c689664(0x20);
  uVar34 = uStack_40;
  if ((uint *)(piVar21 + 2) != (uint *)0x0) {
    piVar21[5] = (int)ppbStack_34;
    piVar21[6] = (int)pbStack_30;
    piVar21[7] = iStack_2c;
    uStack_40 = 0;
    piVar21[2] = uVar34;
    piVar21[3] = (int)pbStack_3c;
    piVar21[4] = (int)pbStack_38;
    pbStack_3c = (byte *)0x0;
    pbStack_38 = (byte *)0x0;
    pbVar38 = pbStack_30;
    if (iStack_2c == 0) {
      piVar21[5] = (int)(piVar21 + 6);
    }
    else {
      *(int **)(pbStack_30 + 8) = piVar21 + 6;
      ppbStack_34 = ppbStack_68;
      iStack_2c = 0;
      pbStack_30 = (byte *)0x0;
    }
  }
  fVar45 = *(float *)(param_3 + 0x10);
  fVar47 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar46 = (float)pbVar35 * fVar45;
  piVar21[1] = (int)pbVar5;
  *piVar21 = 0;
  if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
    if (pbVar35 == (byte *)0x0) {
      pbVar9 = (byte *)0x1;
      goto LAB_0c8b735c;
    }
    iVar6 = *(int *)param_3;
  }
  else {
    pbVar9 = (byte *)((int)pbVar35 * 2);
    if (pbVar35 < (byte *)0x3) {
      pbVar9 = pbVar9 + 1;
    }
    else if (((uint)(pbVar35 + -1) & (uint)pbVar35) != 0) {
      pbVar9 = pbVar9 + 1;
    }
LAB_0c8b735c:
    fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
    pbVar42 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
    if (pbVar42 < pbVar9) {
      pbVar42 = pbVar9;
    }
    if (pbVar42 == (byte *)0x1) {
      pbVar35 = *(byte **)(param_3 + 4);
      if ((byte *)0x1 < pbVar35) {
        pbVar42 = (byte *)0x2;
        goto LAB_0c8b748c;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar11;
      if (iVar6 != 0) {
        pbVar42 = (byte *)0x2;
LAB_0c8b73a4:
        FUN_0c688864(iVar6,*(int *)(param_3 + 4) << 2);
        puVar11 = *(undefined4 **)param_3;
        goto LAB_0c8b73ae;
      }
      pbVar42 = (byte *)0x2;
      *puVar11 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c8b73c0:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if ((int)pbVar42 * 4 == iVar6) break;
        puVar11 = *(undefined4 **)param_3;
      }
      piVar24 = *(int **)(param_3 + 8);
      if (piVar24 != (int *)0x0) {
        pbVar38 = pbVar42 + -1;
        pbVar35 = (byte *)piVar24[1];
        if (((uint)pbVar38 & (uint)pbVar42) == 0) {
LAB_0c8b76a4:
          *(byte **)(*(int *)param_3 + ((uint)pbVar35 & (uint)pbVar38) * 4) = param_3 + 8;
          uVar34 = (uint)pbVar35 & (uint)pbVar38;
          piVar17 = (int *)*piVar24;
          while (piVar10 = piVar17, piVar10 != (int *)0x0) {
            uVar16 = piVar10[1] & (uint)pbVar38;
            if (uVar16 != uVar34) {
              if (*(int *)(*(int *)param_3 + uVar16 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar16 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar10;
                *piVar10 = **(undefined4 **)(*(int *)param_3 + uVar16 * 4);
                **(int **)(*(int *)param_3 + uVar16 * 4) = (int)piVar10;
                uVar16 = uVar34;
                piVar10 = piVar24;
              }
            }
            uVar34 = uVar16;
            piVar24 = piVar10;
            piVar17 = (int *)*piVar10;
          }
        }
        else {
          if (pbVar42 <= pbVar35) {
            pbVar35 = pbVar35 + -((int)pbVar42 * ((uint)pbVar35 / (uint)pbVar42));
          }
          *(byte **)(*(int *)param_3 + (int)pbVar35 * 4) = param_3 + 8;
          for (piVar17 = (int *)*piVar24; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            pbVar38 = (byte *)piVar17[1];
            if (pbVar42 <= pbVar38) {
              pbVar38 = pbVar38 + -((int)pbVar42 * ((uint)pbVar38 / (uint)pbVar42));
            }
            if (pbVar38 != pbVar35) {
              if (*(int *)(*(int *)param_3 + (int)pbVar38 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pbVar38 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar17;
                *piVar17 = **(int **)(*(int *)param_3 + (int)pbVar38 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pbVar38 * 4) = piVar17;
                pbVar38 = pbVar35;
                piVar17 = piVar24;
              }
            }
            piVar24 = piVar17;
            pbVar35 = pbVar38;
          }
        }
      }
LAB_0c8b7452:
      pbVar35 = *(byte **)(param_3 + 4);
LAB_0c8b7456:
      iVar6 = *(int *)param_3;
      if (((uint)(pbVar35 + -1) & (uint)pbVar35) == 0) {
        pbVar5 = (byte *)((uint)pbVar5 & (uint)(pbVar35 + -1));
      }
      else if (pbVar35 <= pbVar5) {
        puStack_60 = (uint *)(((int)pbVar5 - (int)pbVar35 * ((uint)pbVar5 / (uint)pbVar35)) * 4);
        goto LAB_0c8b6df8;
      }
    }
    else {
      if (((uint)(pbVar42 + -1) & (uint)pbVar42) != 0) {
        pbVar42 = (byte *)FUN_0c14b6ec(pbVar42);
      }
      pbVar35 = *(byte **)(param_3 + 4);
      if (pbVar35 < pbVar42) {
        if ((byte *)0x3fffffff < pbVar42) goto LAB_0c8b77de;
        puVar11 = (undefined4 *)FUN_0c689664((int)pbVar42 << 2);
        iVar6 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar11;
        if (iVar6 != 0) goto LAB_0c8b73a4;
LAB_0c8b73ae:
        pbVar38 = (byte *)0x0;
        *(byte **)(param_3 + 4) = pbVar42;
        *puVar11 = 0;
        if (pbVar42 != (byte *)0x1) {
          puVar11 = *(undefined4 **)param_3;
          goto LAB_0c8b73c0;
        }
        piVar24 = *(int **)(param_3 + 8);
        if (piVar24 != (int *)0x0) {
          pbVar35 = (byte *)piVar24[1];
          goto LAB_0c8b76a4;
        }
        goto LAB_0c8b7452;
      }
LAB_0c8b748c:
      if (pbVar35 <= pbVar42) goto LAB_0c8b7456;
      fVar45 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
      pbVar38 = pbVar42;
      if (((byte *)0x2 < pbVar35) && (((uint)(pbVar35 + -1) & (uint)pbVar35) == 0)) {
        if ((byte *)0x1 < pbVar9) {
          pbVar9 = (byte *)(1 << (0x20U - LZCOUNT(pbVar9 + -1) & 0xff));
          if (pbVar42 < pbVar9) goto LAB_0c8b74c0;
          goto LAB_0c8b74c4;
        }
        if (pbVar9 <= pbVar42) goto LAB_0c8b7722;
        pbVar38 = (byte *)0x1;
LAB_0c8b74cc:
        puVar11 = (undefined4 *)FUN_0c689664((int)pbVar38 * 4);
        iVar6 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar11;
        if (iVar6 == 0) {
          *(byte **)(param_3 + 4) = pbVar38;
        }
        else {
          FUN_0c688864(iVar6,*(int *)(param_3 + 4) << 2);
          puVar11 = *(undefined4 **)param_3;
          *(byte **)(param_3 + 4) = pbVar38;
        }
        *puVar11 = 0;
        if (pbVar38 == (byte *)0x1) {
          piVar24 = *(int **)(param_3 + 8);
          if (piVar24 != (int *)0x0) {
            pbVar35 = (byte *)0x0;
            pbVar42 = (byte *)piVar24[1];
LAB_0c8b777a:
            *(byte **)(*(int *)param_3 + ((uint)pbVar42 & (uint)pbVar35) * 4) = param_3 + 8;
            uVar34 = (uint)pbVar42 & (uint)pbVar35;
            piVar17 = (int *)*piVar24;
            while (piVar10 = piVar17, piVar10 != (int *)0x0) {
              uVar16 = piVar10[1] & (uint)pbVar35;
              if (uVar16 != uVar34) {
                if (*(int *)(*(int *)param_3 + uVar16 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar16 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar10;
                  *piVar10 = **(undefined4 **)(*(int *)param_3 + uVar16 * 4);
                  **(int **)(*(int *)param_3 + uVar16 * 4) = (int)piVar10;
                  uVar16 = uVar34;
                  piVar10 = piVar24;
                }
              }
              uVar34 = uVar16;
              piVar24 = piVar10;
              piVar17 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar38 * 4 != iVar6);
          piVar24 = *(int **)(param_3 + 8);
          if (piVar24 != (int *)0x0) {
            pbVar35 = pbVar38 + -1;
            pbVar42 = (byte *)piVar24[1];
            if (((uint)pbVar38 & (uint)pbVar35) == 0) goto LAB_0c8b777a;
            if (pbVar38 <= pbVar42) {
              pbVar42 = pbVar42 + -((int)pbVar38 * ((uint)pbVar42 / (uint)pbVar38));
            }
            *(byte **)(*(int *)param_3 + (int)pbVar42 * 4) = param_3 + 8;
            for (piVar17 = (int *)*piVar24; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              pbVar35 = (byte *)piVar17[1];
              if (pbVar38 <= pbVar35) {
                pbVar35 = pbVar35 + -((int)pbVar38 * ((uint)pbVar35 / (uint)pbVar38));
              }
              if (pbVar35 != pbVar42) {
                if (*(int *)(*(int *)param_3 + (int)pbVar35 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pbVar35 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar17;
                  *piVar17 = **(int **)(*(int *)param_3 + (int)pbVar35 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pbVar35 * 4) = piVar17;
                  pbVar35 = pbVar42;
                  piVar17 = piVar24;
                }
              }
              piVar24 = piVar17;
              pbVar42 = pbVar35;
            }
          }
        }
        goto LAB_0c8b7452;
      }
      pbVar9 = (byte *)FUN_0c14b6ec();
      if (pbVar42 < pbVar9) {
LAB_0c8b74c0:
        pbVar38 = pbVar9;
        if (pbVar35 <= pbVar9) goto LAB_0c8b7452;
LAB_0c8b74c4:
        if ((byte *)0x3fffffff < pbVar38) goto LAB_0c8b77de;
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
        iVar6 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar6 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pbVar35 = (byte *)0x0;
    }
    puStack_60 = (uint *)((int)pbVar5 << 2);
  }
LAB_0c8b6df8:
  piVar24 = *(int **)(iVar6 + (int)puStack_60);
  if (piVar24 == (int *)0x0) {
    iVar18 = *(int *)(param_3 + 8);
    *(int **)(param_3 + 8) = piVar21;
    *piVar21 = iVar18;
    *(byte **)(iVar6 + (int)puStack_60) = param_3 + 8;
    if (*piVar21 != 0) {
      pbVar38 = *(byte **)(*piVar21 + 4);
      if (((uint)pbVar35 & (uint)(pbVar35 + -1)) == 0) {
        pbVar38 = (byte *)((uint)pbVar38 & (uint)(pbVar35 + -1));
      }
      else if (pbVar35 <= pbVar38) {
        pbVar38 = pbVar38 + -((int)pbVar35 * ((uint)pbVar38 / (uint)pbVar35));
      }
      *(int **)(*(int *)param_3 + (int)pbVar38 * 4) = piVar21;
    }
  }
  else {
    *piVar21 = *piVar24;
    *piVar24 = (int)piVar21;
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
  uVar32 = *(uint *)(param_3 + 4);
  if ((*param_1 & 1) == 0) {
LAB_0c8b6f7c:
    pbVar38 = (byte *)((int)param_1 + 1);
    uVar34 = (uint)(byte)((byte)*param_1 >> 1);
    uVar16 = uVar34;
    pbStack_5c = pbVar38;
    if (uVar34 < 4) goto LAB_0c8b6f8e;
LAB_0c8b6e44:
    pbVar38 = pbStack_5c + (uVar16 - 4 & 0xfffffffc) + 4;
    pbVar42 = pbStack_5c;
    uVar34 = uVar16;
    do {
      pbVar35 = pbVar42 + 4;
      uVar34 = uVar34 * 0x5bd1e995 ^
               (*(int *)pbVar42 * 0x5bd1e995 ^ (uint)(*(int *)pbVar42 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar42 = pbVar35;
    } while (pbVar35 != pbVar38);
    uVar29 = uVar16 & 3;
    if ((uVar16 & 3) != 2) goto LAB_0c8b6e7c;
LAB_0c8b6f9a:
    uVar34 = uVar34 ^ (uint)pbVar38[1] << 8;
  }
  else {
LAB_0c8b6e38:
    uVar34 = param_1[1];
    pbVar38 = (byte *)param_1[2];
    uVar16 = uVar34;
    pbStack_5c = pbVar38;
    if (3 < uVar34) goto LAB_0c8b6e44;
LAB_0c8b6f8e:
    uVar29 = uVar34;
    uVar16 = uVar34;
    pbStack_5c = pbVar38;
    if (uVar34 == 2) goto LAB_0c8b6f9a;
LAB_0c8b6e7c:
    if (uVar29 == 3) {
      uVar34 = uVar34 ^ (uint)pbVar38[2] << 0x10 ^ (uint)pbVar38[1] << 8;
    }
    else if (uVar29 != 1) goto LAB_0c8b6e90;
  }
  uVar34 = (*pbVar38 ^ uVar34) * 0x5bd1e995;
LAB_0c8b6e90:
  if (uVar32 != 0) {
    uVar34 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
    uVar29 = uVar32 - 1;
    pbStack_54 = (byte *)(uVar29 & uVar32);
    uVar34 = uVar34 ^ uVar34 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar37 = uVar34 & uVar29;
    }
    else {
      uVar37 = uVar34;
      if (uVar32 <= uVar34) {
        uVar37 = uVar34 - uVar32 * (uVar34 / uVar32);
      }
    }
    piVar21 = *(int **)(*(int *)param_3 + uVar37 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar22 = piVar21[1];
        if (uVar34 == uVar22) {
LAB_0c8b6ee2:
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar38 = (byte *)(piVar21 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c8b6ef4;
LAB_0c8b6fc6:
          if (uVar16 == uVar22 >> 1) {
            if (uVar16 != 0) {
              pbVar35 = pbStack_5c + -1;
              pbVar42 = pbVar38;
              while( true ) {
                pbVar42 = pbVar42 + 1;
                pbVar35 = pbVar35 + 1;
                if (*pbVar42 != *pbVar35) break;
                if (pbVar38 + ((uVar22 >> 1) - (int)pbVar42) == (byte *)0x0) goto LAB_0c8b6ff0;
              }
              goto LAB_0c8b6f0e;
            }
            goto LAB_0c8b6ff0;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              while (uVar22 < uVar32) {
                if (uVar22 != uVar37) {
                  return;
                }
                piVar21 = (int *)*piVar21;
                if (piVar21 == (int *)0x0) {
                  return;
                }
                uVar22 = piVar21[1];
                if (uVar34 == uVar22) goto LAB_0c8b6ee2;
              }
              if (uVar37 != uVar22 - uVar32 * (uVar22 / uVar32)) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar22 = piVar21[1];
            } while (uVar22 != uVar34);
            goto LAB_0c8b6ee2;
          }
          do {
            if (uVar37 != (uVar22 & uVar29)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar22 = piVar21[1];
          } while (uVar34 != uVar22);
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar38 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c8b6fc6;
LAB_0c8b6ef4:
          if ((*(uint *)(pbVar38 + 4) == uVar16) &&
             (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar38 + 8),pbStack_5c,uVar16), iVar6 == 0)) {
LAB_0c8b6ff0:
            pbVar42 = *(byte **)(pbStack_58 + 8);
            if (pbVar42 == (byte *)0x0) {
              return;
            }
            pbStack_5c = (byte *)(piVar21 + 6);
            pbStack_58 = pbVar38;
            pbStack_54 = pbVar42;
            goto LAB_0c8b7030;
          }
        }
LAB_0c8b6f0e:
      }
    }
  }
  return;
LAB_0c8b7030:
  pbVar35 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar5 = pbStack_5c;
  pbVar9 = pbStack_5c;
  if (pbVar35 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar23 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar41 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar5 = pbVar35;
          if ((int)((uint)pbVar5[0x10] << 0x1f) < 0) {
            pbVar35 = *(byte **)(pbVar5 + 0x14);
            pbVar38 = *(byte **)(pbVar5 + 0x18);
          }
          else {
            pbVar35 = (byte *)(uint)(pbVar5[0x10] >> 1);
            pbVar38 = pbVar5 + 0x11;
          }
          pbVar42 = pbVar23;
          if (pbVar35 <= pbVar23) {
            pbVar42 = pbVar35;
          }
          iVar6 = FUN_0c130b48(pbVar41,pbVar38,pbVar42);
          if (iVar6 == 0) break;
          if (iVar6 < 0) goto LAB_0c8b70e4;
LAB_0c8b70c6:
          iVar6 = FUN_0c130b48(pbVar38,pbVar41,pbVar42);
          if (iVar6 == 0) {
            if (pbVar23 <= pbVar35) goto LAB_0c8b701e;
            pbVar35 = *(byte **)(pbVar5 + 4);
          }
          else {
            if (-1 < iVar6) goto LAB_0c8b701e;
            pbVar35 = *(byte **)(pbVar5 + 4);
          }
          if (pbVar35 == (byte *)0x0) goto LAB_0c8b70f8;
          pbVar9 = pbVar5 + 4;
        }
        if (pbVar35 <= pbVar23) goto LAB_0c8b70c6;
LAB_0c8b70e4:
        pbVar35 = *(byte **)pbVar5;
        pbVar9 = pbVar5;
      } while (*(byte **)pbVar5 != (byte *)0x0);
    }
    else {
      pbVar23 = *(byte **)(pbStack_54 + 0xc);
      uVar40 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c8b7050:
      do {
        pbVar5 = pbVar35;
        if ((int)((uint)pbVar5[0x10] << 0x1f) < 0) {
          pbVar35 = *(byte **)(pbVar5 + 0x14);
          pbVar42 = *(byte **)(pbVar5 + 0x18);
        }
        else {
          pbVar35 = (byte *)(uint)(pbVar5[0x10] >> 1);
          pbVar42 = pbVar5 + 0x11;
        }
        pbVar38 = pbVar35;
        if (pbVar23 <= pbVar35) {
          pbVar38 = pbVar23;
        }
        iVar6 = FUN_0c130b48(uVar40,pbVar42,pbVar38);
        if (iVar6 == 0) {
          if (pbVar35 <= pbVar23) {
LAB_0c8b700c:
            iVar6 = FUN_0c130b48(pbVar42,uVar40,pbVar38);
            if (iVar6 == 0) {
              if (pbVar23 <= pbVar35) goto LAB_0c8b701e;
            }
            else if (-1 < iVar6) goto LAB_0c8b701e;
            if (*(byte **)(pbVar5 + 4) == (byte *)0x0) goto LAB_0c8b70f8;
            pbVar35 = *(byte **)(pbVar5 + 4);
            pbVar9 = pbVar5 + 4;
            goto LAB_0c8b7050;
          }
        }
        else if (-1 < iVar6) goto LAB_0c8b700c;
        pbVar35 = *(byte **)pbVar5;
        pbVar9 = pbVar5;
      } while (*(byte **)pbVar5 != (byte *)0x0);
    }
  }
  goto LAB_0c8b70fe;
LAB_0c8b701e:
  if (*(int *)pbVar9 != 0) goto LAB_0c8b7024;
  goto LAB_0c8b70fe;
LAB_0c8b70f8:
  pbVar9 = pbVar5 + 4;
LAB_0c8b70fe:
  piVar21 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar35 = (byte *)puStack_60[1];
    param_1 = (uint *)puStack_60[2];
    if (pbVar35 < (byte *)0xb) {
      *(char *)(piVar21 + 4) = (char)((int)pbVar35 << 1);
      iVar6 = (int)piVar21 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar35) goto LAB_0c8b77de;
      puStack_60 = (uint *)((uint)(pbVar35 + 0x10) & 0xfffffff0);
      iVar6 = FUN_0c689664(puStack_60);
      piVar21[6] = iVar6;
      piVar21[4] = (uint)puStack_60 | 1;
      piVar21[5] = (int)pbVar35;
    }
    func_0x0c4c7d80(iVar6,param_1,pbVar35 + 1);
  }
  else {
    uVar34 = puStack_60[1];
    uVar16 = puStack_60[2];
    piVar21[4] = *puStack_60;
    piVar21[5] = uVar34;
    piVar21[6] = uVar16;
  }
  *piVar21 = 0;
  piVar21[1] = 0;
  piVar21[2] = (int)pbVar5;
  *(int **)pbVar9 = piVar21;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar21 = *(int **)pbVar9;
  }
  piVar24 = *(int **)(pbStack_58 + 0x10);
  bVar43 = piVar24 == piVar21;
  pbVar35 = pbStack_58;
  if (bVar43) {
    pbVar35 = (byte *)0x1;
  }
  uVar20 = SUB41(pbVar35,0);
  if (!bVar43) {
    uVar20 = 0;
  }
  *(undefined1 *)(piVar21 + 3) = uVar20;
  if (!bVar43) {
    do {
      piVar17 = (int *)piVar21[2];
      if ((char)piVar17[3] != '\0') break;
      piVar25 = (int *)piVar17[2];
      piVar10 = (int *)*piVar25;
      if (piVar17 == piVar10) {
        piVar10 = (int *)piVar25[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar17 != piVar21) {
            piVar21 = (int *)piVar17[1];
            iVar6 = *piVar21;
            piVar17[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar17;
              piVar25 = (int *)piVar17[2];
            }
            piVar21[2] = (int)piVar25;
            piVar24 = (int *)*piVar25;
            if (piVar17 == piVar24) {
              *piVar25 = (int)piVar21;
            }
            if (piVar17 != piVar24) {
              piVar25[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar17;
            piVar17[2] = (int)piVar21;
            piVar25 = (int *)piVar21[2];
            piVar17 = piVar21;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar18 = *piVar25;
          *(undefined1 *)(piVar25 + 3) = 0;
          iVar6 = *(int *)(iVar18 + 4);
          *piVar25 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar25;
          }
          piVar24 = (int *)piVar25[2];
          *(int **)(iVar18 + 8) = piVar24;
          piVar21 = (int *)*piVar24;
          if (piVar21 == piVar25) {
            *piVar24 = iVar18;
          }
          if (piVar21 != piVar25) {
            piVar24[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar25;
          piVar25[2] = iVar18;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar17 == piVar21) {
          iVar6 = piVar21[1];
          *piVar17 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar17;
            piVar25 = (int *)piVar17[2];
          }
          piVar21[2] = (int)piVar25;
          piVar24 = (int *)*piVar25;
          if (piVar17 == piVar24) {
            *piVar25 = (int)piVar21;
          }
          if (piVar17 != piVar24) {
            piVar25[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar17;
          piVar17[2] = (int)piVar21;
          piVar25 = (int *)piVar21[2];
          piVar17 = piVar21;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar21 = (int *)piVar25[1];
        *(undefined1 *)(piVar25 + 3) = 0;
        iVar6 = *piVar21;
        piVar25[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar25;
        }
        puVar11 = (undefined4 *)piVar25[2];
        piVar21[2] = (int)puVar11;
        piVar24 = (int *)*puVar11;
        if (piVar24 == piVar25) {
          *puVar11 = piVar21;
        }
        if (piVar24 != piVar25) {
          puVar11[1] = piVar21;
        }
        *piVar21 = (int)piVar25;
        piVar25[2] = (int)piVar21;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c8b7024;
      }
      *(undefined1 *)(piVar17 + 3) = 1;
      *(bool *)(piVar25 + 3) = piVar24 == piVar25;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar21 = piVar25;
    } while (piVar24 != piVar25);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c8b7024:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c8b7030;
code_r0x0c8b92d6:
  *ppbVar19 = *ppbVar7;
  *ppbVar7 = *(byte **)ppbRam2013d308[(int)ppbVar13];
  *(byte ***)ppbRam2013d308[(int)ppbVar13] = ppbVar7;
  ppbVar7 = (byte **)*ppbVar19;
  goto joined_r0x0c8b92c4;
code_r0x0c8b8d0a:
  *ppbVar26 = *ppbVar7;
  *ppbVar7 = *(byte **)ppbRam2013d308[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d308[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar7;
  ppbVar7 = (byte **)*ppbVar26;
  goto joined_r0x0c8b8cf2;
code_r0x0c8b877a:
  *ppbVar26 = *ppbVar13;
  *ppbVar13 = *(byte **)ppbRam2013d308[(int)ppbVar30];
  ppbVar19 = ppbRam2013d308;
  *(byte ***)ppbRam2013d308[(int)ppbVar30] = ppbVar13;
  ppbVar13 = (byte **)*ppbVar26;
  goto joined_r0x0c8b8768;
code_r0x0c8b9416:
  *ppbVar19 = *ppbVar39;
  *ppbVar39 = *(byte **)ppbRam2013d2f4[(int)ppbVar7];
  *(byte ***)ppbRam2013d2f4[(int)ppbVar7] = ppbVar39;
  ppbVar39 = (byte **)*ppbVar19;
  goto joined_r0x0c8b9404;
code_r0x0c8b8bc8:
  *ppbVar26 = *ppbVar7;
  *ppbVar7 = *(byte **)ppbRam2013d2f4[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d2f4[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar7;
  ppbVar7 = (byte **)*ppbVar26;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b88da:
  *ppbVar28 = *ppbVar7;
  *ppbVar7 = *(byte **)ppbRam2013d2f4[(int)ppbVar30];
  ppbVar19 = ppbRam2013d2f4;
  *(byte ***)ppbRam2013d2f4[(int)ppbVar30] = ppbVar7;
  ppbVar7 = (byte **)*ppbVar28;
  goto joined_r0x0c8b88c8;
code_r0x0c8b85fe:
  *piVar17 = *piVar25;
  *piVar25 = **(int **)(*piVar21 + (int)ppbVar28 * 4);
  **(undefined4 **)(*piVar21 + (int)ppbVar28 * 4) = piVar25;
  piVar10 = (int *)*piVar17;
  goto joined_r0x0c8b85ec;
code_r0x0c8b7e20:
  ppbVar13 = (byte **)((int)ppbVar33 * 2);
  if (ppbVar33 < (byte **)0x3) {
code_r0x0c8b991a:
    ppbVar26 = (byte **)((int)ppbVar13 + 1);
code_r0x0c8b94be:
    fVar45 = (float)FPRoundInt(fVar46 / fVar45,0x20,1,0);
    ppbVar13 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
    if (ppbVar13 < ppbVar26) {
      ppbVar13 = ppbVar26;
    }
    if (ppbVar13 == (byte **)0x1) {
      if (ppbVar33 < (byte **)0x2) {
        ppbStack_1e8 = ppbVar7;
        ppbStack_1e4 = ppbVar19;
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *piVar21;
        *piVar21 = (int)puVar11;
        if (iVar6 == 0) {
          ppbVar13 = (byte **)0x2;
          *puVar11 = 0;
          piVar21[1] = 2;
          goto code_r0x0c8b7ea4;
        }
        ppbVar13 = (byte **)0x2;
        goto code_r0x0c8b7e80;
      }
      ppbVar13 = (byte **)0x2;
    }
    else {
code_r0x0c8b7e50:
      if (((uint)((int)ppbVar13 + -1) & (uint)ppbVar13) != 0) {
        ppbStack_1e8 = ppbVar7;
        ppbStack_1e4 = ppbVar19;
        ppbVar13 = (byte **)FUN_0c14b6ec(ppbVar13);
        ppbVar33 = (byte **)piVar21[1];
        ppbVar19 = ppbStack_1e4;
        ppbVar7 = ppbStack_1e8;
      }
      if (ppbVar33 < ppbVar13) goto code_r0x0c8b7e5e;
    }
    if (ppbVar33 <= ppbVar13) goto code_r0x0c8b7f60;
  }
  else {
    fVar45 = (float)FPRoundInt(fVar46 / fVar45,0x20,1,0);
    ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
    if (((uint)ppbStack_1e8 & (uint)ppbVar33) != 0) {
      ppbVar13 = (byte **)((int)ppbVar13 + 1);
    }
    if (ppbVar13 < ppbVar26) {
      ppbVar13 = ppbVar26;
    }
    if (ppbVar13 != (byte **)0x1) goto code_r0x0c8b7e50;
    ppbVar13 = (byte **)0x2;
  }
  fVar45 = (float)FPRoundInt((float)(uint)piVar21[3] / (float)piVar21[4],0x20,1,0);
  ppbVar26 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
  ppbVar31 = ppbVar13;
  if ((ppbVar33 < (byte **)0x3) || (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0)) {
    ppbStack_1e8 = ppbVar7;
    ppbStack_1e4 = ppbVar19;
    ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
    ppbVar19 = ppbStack_1e4;
    ppbVar7 = ppbStack_1e8;
    if (ppbVar26 <= ppbVar13) goto code_r0x0c8b9552;
code_r0x0c8b9a2e:
    ppbVar31 = ppbVar26;
    if (ppbVar33 <= ppbVar26) goto code_r0x0c8b7f5c;
  }
  else if (ppbVar26 < (byte **)0x2) {
    if (ppbVar13 < ppbVar26) {
      ppbVar31 = (byte **)0x1;
      goto code_r0x0c8b9a3c;
    }
code_r0x0c8b9552:
    if (ppbVar13 == (byte **)0x0) {
      iVar6 = *piVar21;
      *piVar21 = 0;
      if (iVar6 == 0) {
        piVar21[1] = 0;
        ppbVar26 = (byte **)0x0;
      }
      else {
        ppbStack_1e8 = ppbVar7;
        ppbStack_1e4 = ppbVar19;
        FUN_0c688864(iVar6,piVar21[1] << 2);
        ppbVar26 = (byte **)*piVar21;
        piVar21[1] = 0;
        ppbVar19 = ppbStack_1e4;
        ppbVar7 = ppbStack_1e8;
      }
      ppbVar33 = (byte **)0x0;
      ppbVar13 = (byte **)0xffffffff;
      ppbVar30 = (byte **)ppbVar19[1];
code_r0x0c8b9588:
      ppbVar30 = (byte **)((uint)ppbVar30 & (uint)ppbVar13);
      puVar14 = (uint *)ppbVar26[(int)ppbVar30];
      ppbVar27 = (byte **)0x0;
      if (puVar14 == (uint *)0x0) goto code_r0x0c8b959a;
code_r0x0c8b7f8c:
      *ppbVar19 = (byte *)*puVar14;
      *puVar14 = (uint)ppbVar19;
      goto code_r0x0c8b7f92;
    }
  }
  else {
    ppbVar26 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar26 + -1)) & 0xff));
    if (ppbVar13 < ppbVar26) goto code_r0x0c8b9a2e;
  }
  cVar44 = (byte **)0x3fffffff < ppbVar31;
  if ((bool)cVar44) goto LAB_0c8ba4d6;
code_r0x0c8b9a3c:
  ppbStack_1e8 = ppbVar7;
  ppbStack_1e4 = ppbVar19;
  puVar11 = (undefined4 *)FUN_0c689664((int)ppbVar31 * 4);
  iVar6 = *piVar21;
  *piVar21 = (int)puVar11;
  if (iVar6 == 0) {
    piVar21[1] = (int)ppbVar31;
  }
  else {
    FUN_0c688864(iVar6,piVar21[1] << 2);
    puVar11 = (undefined4 *)*piVar21;
    piVar21[1] = (int)ppbVar31;
  }
  pbVar38 = (byte *)0x0;
  *puVar11 = 0;
  ppbVar19 = ppbStack_1e4;
  ppbVar7 = ppbStack_1e8;
  if (ppbVar31 == (byte **)0x1) {
    piVar17 = (int *)piVar21[2];
    if (piVar17 == (int *)0x0) goto code_r0x0c8b7f5c;
    ppbVar33 = (byte **)piVar17[1];
    goto code_r0x0c8ba440;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*piVar21 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)ppbVar31 * 4 - iVar6 != 0);
  piVar17 = (int *)piVar21[2];
  if (piVar17 == (int *)0x0) goto code_r0x0c8b7f5c;
  pbVar38 = (byte *)((int)ppbVar31 + -1);
  ppbVar33 = (byte **)piVar17[1];
  if (((uint)pbVar38 & (uint)ppbVar31) == 0) goto code_r0x0c8ba440;
  if (ppbVar31 <= ppbVar33) goto code_r0x0c8ba4b2;
  goto code_r0x0c8b9aa8;
code_r0x0c8b7e5e:
  cVar44 = (byte **)0x3fffffff < ppbVar13;
  ppbStack_1e8 = ppbVar7;
  ppbStack_1e4 = ppbVar19;
  if ((bool)cVar44) goto LAB_0c8ba4d6;
  puVar11 = (undefined4 *)FUN_0c689664((int)ppbVar13 << 2);
  iVar6 = *piVar21;
  *piVar21 = (int)puVar11;
  if (iVar6 != 0) {
code_r0x0c8b7e80:
    FUN_0c688864(iVar6,piVar21[1] << 2);
    puVar11 = (undefined4 *)*piVar21;
  }
  pbVar38 = (byte *)0x0;
  piVar21[1] = (int)ppbVar13;
  *puVar11 = 0;
  if (ppbVar13 == (byte **)0x1) {
    piVar24 = (int *)piVar21[2];
    ppbVar19 = ppbStack_1e4;
    ppbVar7 = ppbStack_1e8;
    if (piVar24 == (int *)0x0) goto code_r0x0c8b7f5c;
    ppbVar26 = (byte **)piVar24[1];
    goto code_r0x0c8b9cce;
  }
code_r0x0c8b7ea4:
  iVar6 = 4;
  do {
    *(undefined4 *)(*piVar21 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)ppbVar13 * 4 - iVar6 != 0);
  piVar24 = (int *)piVar21[2];
  ppbVar19 = ppbStack_1e4;
  ppbVar7 = ppbStack_1e8;
  if (piVar24 != (int *)0x0) {
    pbVar38 = (byte *)((int)ppbVar13 + -1);
    ppbVar26 = (byte **)piVar24[1];
    if (((uint)pbVar38 & (uint)ppbVar13) != 0) {
      if (ppbVar13 <= ppbVar26) {
        ppbVar26 = (byte **)((int)ppbVar26 - (int)ppbVar13 * ((uint)ppbVar26 / (uint)ppbVar13));
      }
      *(undefined4 *)(*piVar21 + (int)ppbVar26 * 4) = 0x2013d2e8;
      piVar17 = (int *)*piVar24;
joined_r0x0c8b7ee6:
      if (piVar17 != (int *)0x0) {
        do {
          ppbVar31 = (byte **)piVar17[1];
          if (ppbVar13 <= ppbVar31) {
            ppbVar31 = (byte **)((int)ppbVar31 - (int)ppbVar13 * ((uint)ppbVar31 / (uint)ppbVar13));
          }
          if (ppbVar31 != ppbVar26) {
            if (*(int *)(*piVar21 + (int)ppbVar31 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*piVar21 + (int)ppbVar31 * 4) = piVar24;
          }
          piVar10 = (int *)*piVar17;
          piVar24 = piVar17;
          piVar17 = piVar10;
          ppbVar26 = ppbVar31;
          if (piVar10 == (int *)0x0) break;
        } while( true );
      }
      goto code_r0x0c8b7f5c;
    }
code_r0x0c8b9cce:
    *(undefined4 *)(*piVar21 + ((uint)ppbVar26 & (uint)pbVar38) * 4) = 0x2013d2e8;
    uVar34 = (uint)ppbVar26 & (uint)pbVar38;
    piVar17 = (int *)*piVar24;
    while (piVar10 = piVar17, ppbVar19 = ppbStack_1e4, ppbVar7 = ppbStack_1e8, piVar10 != (int *)0x0
          ) {
      uVar16 = piVar10[1] & (uint)pbVar38;
      if (uVar16 != uVar34) {
        if (*(int *)(*piVar21 + uVar16 * 4) == 0) {
          *(int **)(*piVar21 + uVar16 * 4) = piVar24;
        }
        else {
          *piVar24 = *piVar10;
          *piVar10 = **(undefined4 **)(*piVar21 + uVar16 * 4);
          **(int **)(*piVar21 + uVar16 * 4) = (int)piVar10;
          piVar10 = piVar24;
          uVar16 = uVar34;
        }
      }
      uVar34 = uVar16;
      piVar24 = piVar10;
      piVar17 = (int *)*piVar10;
    }
  }
  goto code_r0x0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar24 = *piVar17;
  *piVar17 = **(int **)(*piVar21 + (int)ppbVar31 * 4);
  **(undefined4 **)(*piVar21 + (int)ppbVar31 * 4) = piVar17;
  piVar17 = (int *)*piVar24;
  goto joined_r0x0c8b7ee6;
code_r0x0c8ba440:
  *(undefined4 *)(*piVar21 + ((uint)ppbVar33 & (uint)pbVar38) * 4) = 0x2013d2e8;
  uVar34 = (uint)ppbVar33 & (uint)pbVar38;
  piVar24 = (int *)*piVar17;
  while (piVar10 = piVar24, piVar10 != (int *)0x0) {
    uVar16 = piVar10[1] & (uint)pbVar38;
    if (uVar16 != uVar34) {
      if (*(int *)(*piVar21 + uVar16 * 4) == 0) {
        *(int **)(*piVar21 + uVar16 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar10;
        *piVar10 = **(undefined4 **)(*piVar21 + uVar16 * 4);
        **(int **)(*piVar21 + uVar16 * 4) = (int)piVar10;
        piVar10 = piVar17;
        uVar16 = uVar34;
      }
    }
    uVar34 = uVar16;
    piVar17 = piVar10;
    piVar24 = (int *)*piVar10;
  }
  goto code_r0x0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar21;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar34 << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar24;
    pppbVar4 = (byte ***)puStack_208;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    puStack_208 = (undefined1 *)pppbVar4;
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar21;
  } while( true );
}


