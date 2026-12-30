// FUN_0c973c14 @ 0xc973c14  (thumb)

/* WARNING: Instruction at (ram,0x0c977444) overlaps instruction at (ram,0x0c977442)
    */
/* WARNING: Removing unreachable block (ram,0x0c977424) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c973c14(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte **ppbVar4;
  byte **ppbVar5;
  byte *pbVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte **extraout_r1;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  byte **ppbVar12;
  undefined1 uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  byte **ppbVar20;
  byte **ppbVar21;
  uint uVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  uint uVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  byte *pbVar28;
  byte **ppbVar29;
  byte *pbVar30;
  byte **ppbVar31;
  uint uVar32;
  undefined4 uVar33;
  byte *pbVar34;
  byte **in_r12;
  byte *pbVar35;
  char cVar36;
  bool bVar37;
  char cVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  byte **ppbStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  byte **ppbStack_1f0;
  byte **ppbStack_1ec;
  undefined1 *puStack_1e8;
  byte **ppbStack_1e4;
  byte abStack_1e0 [4];
  byte **ppbStack_1dc;
  byte **ppbStack_1d8;
  byte **ppbStack_1d4;
  byte **ppbStack_1d0;
  byte **ppbStack_1cc;
  byte **ppbStack_1c8;
  byte **ppbStack_1c4;
  uint uStack_1c0;
  byte bStack_1bc;
  undefined1 uStack_1bb;
  undefined2 uStack_1ba;
  byte **ppbStack_1b8;
  byte *pbStack_1b4;
  undefined1 uStack_1b0;
  undefined1 uStack_1af;
  undefined1 uStack_1ae;
  undefined1 uStack_1ad;
  byte *pbStack_1ac;
  uint uStack_1a8;
  byte bStack_1a4;
  undefined1 uStack_1a3;
  undefined2 uStack_1a2;
  undefined4 uStack_1a0;
  uint uStack_194;
  undefined4 uStack_190;
  byte **ppbStack_18c;
  undefined4 uStack_184;
  undefined *puStack_180;
  undefined *puStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  byte **ppbStack_170;
  byte bStack_16c;
  byte *apbStack_168 [2];
  undefined4 uStack_160;
  undefined *puStack_15c;
  undefined1 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined *puStack_148;
  undefined1 uStack_144;
  undefined1 auStack_140 [4];
  byte **ppbStack_13c;
  byte **ppbStack_138;
  uint uStack_134;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  byte *pbStack_124;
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
  undefined4 uStack_e8;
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
  pbVar30 = (byte *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    pbVar28 = (byte *)(uint)(bVar1 >> 1);
    pbVar35 = (byte *)((int)param_1 + 1);
  }
  else {
    pbVar28 = (byte *)param_1[1];
    pbVar35 = (byte *)param_1[2];
  }
  pbVar9 = pbVar28;
  pbVar6 = pbVar28;
  pbVar2 = pbVar35;
  if ((byte *)0x3 < pbVar28) {
    pbVar6 = pbVar35;
    do {
      pbVar2 = pbVar6 + 4;
      pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                       (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995);
      pbVar6 = pbVar2;
    } while (pbVar2 != pbVar35 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4);
    pbVar6 = (byte *)((uint)pbVar28 & 3);
    pbVar2 = pbVar35 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar6 == (byte *)0x2) {
LAB_0c973d36:
    pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar2[1] << 8);
LAB_0c973d3c:
    uVar25 = *(uint *)(param_3 + 4);
    pbVar9 = (byte *)(((uint)*pbVar2 ^ (uint)pbVar9) * 0x5bd1e995);
  }
  else {
    if (pbVar6 == (byte *)0x3) {
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar2[2] << 0x10);
      goto LAB_0c973d36;
    }
    if (pbVar6 == (byte *)0x1) goto LAB_0c973d3c;
    uVar25 = *(uint *)(param_3 + 4);
  }
  pbStack_58 = param_2;
  if (uVar25 != 0) {
    uVar22 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
    uVar14 = uVar25 - 1;
    pbStack_54 = (byte *)(uVar25 & uVar14);
    uVar22 = uVar22 ^ uVar22 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar32 = uVar22 & uVar14;
    }
    else {
      uVar32 = uVar22;
      if (uVar25 <= uVar22) {
        uVar32 = uVar22 - uVar25 * (uVar22 / uVar25);
      }
    }
    piVar15 = *(int **)(*(int *)param_3 + uVar32 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar16 = piVar15[1];
        pbStack_5c = pbVar30;
        pbStack_64 = param_3;
        puStack_60 = param_1;
        if (uVar22 == uVar16) {
LAB_0c973cf8:
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          in_r12 = (byte **)(piVar15 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c973d04;
LAB_0c97405c:
          if (pbVar28 == (byte *)(uVar16 >> 1)) {
            if (pbVar28 != (byte *)0x0) {
              pbVar30 = pbVar35 + -1;
              ppbVar12 = in_r12;
              while( true ) {
                ppbVar12 = (byte **)((int)ppbVar12 + 1);
                pbVar30 = pbVar30 + 1;
                if (*(byte *)ppbVar12 != *pbVar30) break;
                if ((byte *)((int)in_r12 + ((uVar16 >> 1) - (int)ppbVar12)) == (byte *)0x0)
                goto LAB_0c97408a;
              }
              goto LAB_0c973d1e;
            }
            goto LAB_0c97408a;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (uVar25 <= uVar16) {
                uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
              }
              if ((uVar32 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c973d4c;
              uVar16 = piVar15[1];
            } while (uVar22 != uVar16);
            goto LAB_0c973cf8;
          }
          do {
            if ((uVar32 != (uVar14 & uVar16)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c973d4c;
            uVar16 = piVar15[1];
          } while (uVar22 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          in_r12 = (byte **)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c97405c;
LAB_0c973d04:
          if ((in_r12[1] == pbVar28) &&
             (iVar3 = FUN_0c130b48(in_r12[2],pbVar35,pbVar28), iVar3 == 0)) {
LAB_0c97408a:
            param_3 = pbStack_64;
            param_1 = puStack_60;
            if (pbStack_5c == (byte *)0x0) goto LAB_0c974098;
            goto LAB_0c973f54;
          }
        }
LAB_0c973d1e:
        pbVar30 = pbStack_5c;
        param_1 = puStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c973d4c:
  pbStack_48 = (byte *)0x0;
  iStack_44 = 0;
  ppbStack_4c = &pbStack_48;
  if (pbVar30 != (byte *)0x0) {
    pbVar35 = (byte *)param_1[1];
    pbVar28 = (byte *)param_1[2];
    if (pbVar35 < (byte *)0xb) {
      uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)((int)pbVar35 << 1));
      pbVar9 = (byte *)((int)&uStack_40 + 1);
LAB_0c97444e:
      ppbVar12 = ppbStack_4c;
      func_0x0ca00680(pbVar9,pbVar28,pbVar35 + 1);
      goto LAB_0c973d6e;
    }
    if (pbVar35 < (byte *)0xfffffff0) {
      pbVar9 = (byte *)FUN_0c689664((uint)(pbVar35 + 0x10) & 0xfffffff0);
      uStack_40 = (byte *)((uint)(pbVar35 + 0x10) & 0xfffffff0 | 1);
      pbStack_3c = pbVar35;
      pbStack_38 = pbVar9;
      goto LAB_0c97444e;
    }
LAB_0c9748fa:
    uVar33 = 0xc9748ff;
    heapcheck();
    ppbVar31 = ppbRam2013db7c;
    uStack_6c = uVar33;
    puStack_70 = param_1;
    pbStack_74 = pbVar30;
    pbStack_78 = pbVar28;
    pbStack_7c = pbVar35;
    ppbVar20 = (byte **)0x0;
    pbStack_124 = (byte *)0xe6;
    auStack_140 = (undefined1  [4])0x108;
    puStack_120 = &UNK_0ca31d45;
    uStack_ec = 0x115;
    uStack_e8 = _FUN_0c974be0;
    uStack_128 = 2;
    puStack_e4 = &UNK_0ca31bfd;
    uStack_e0 = 0;
    uStack_10c = 2;
    puStack_cc = &UNK_0ca31d79;
    uStack_f0 = 2;
    puStack_c8 = &UNK_0ca38011;
    uStack_c4 = 0;
    uStack_d4 = 2;
    uStack_b8 = 2;
    puStack_b0 = &UNK_0ca31d8d;
    uStack_9c = 2;
    puStack_ac = &UNK_0ca37d45;
    uStack_a8 = 0;
    ppbStack_13c = (byte **)&UNK_0ca31d31;
    uStack_b4 = 0x117;
    ppbStack_138 = (byte **)&UNK_0ca31bbd;
    ppbVar12 = (byte **)&UNK_0ca37a79;
    uStack_134 = 0;
    uStack_108 = 0xbc;
    puStack_11c = &UNK_0ca31bdd;
    uStack_118 = 0;
    uStack_fc = 0;
    uStack_d0 = 0x116;
    puStack_104 = &UNK_0ca31d65;
    puStack_100 = &UNK_0ca37a79;
    if (ppbRam2013db7c != (byte **)0x0) {
      do {
        ppbVar12 = ppbRam2013db78;
        ppbRam2013db78[(int)ppbVar20] = (byte *)0x0;
        ppbVar29 = ppbRam2013db80;
        ppbVar20 = (byte **)((int)ppbVar20 + 1);
      } while (ppbVar31 != ppbVar20);
      ppbRam2013db80 = (byte **)0x0;
      uRam2013db84 = 0;
      if (ppbVar29 != (byte **)0x0) {
        ppbVar31 = &pbStack_124;
        do {
          ppbVar26 = ppbVar29 + 2;
          ppbVar29[2] = ppbVar31[-7];
          ppbVar29[3] = ppbVar31[-6];
          ppbVar29[4] = ppbVar31[-5];
          ppbStack_1c4 = ppbVar31;
          FUN_0c15daf8(ppbVar29 + 5,ppbVar31 + -4);
          ppbVar4 = (byte **)*ppbVar26;
          *(byte *)(ppbVar29 + 8) = *(byte *)(ppbVar31 + -1);
          ppbVar20 = (byte **)*ppbVar29;
          ppbVar29[1] = (byte *)ppbVar4;
          if (ppbRam2013db7c == (byte **)0x0) {
            fVar39 = (float)FPRoundInt((float)(uRam2013db84 + 1) / fRam2013db88,0x20,1,0);
            ppbVar26 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
            if (ppbVar26 < (byte **)0x2) {
              ppbVar12 = (byte **)FUN_0c689664(8);
              if (ppbRam2013db78 != (byte **)0x0) {
                ppbVar26 = (byte **)0x2;
                ppbVar4 = ppbRam2013db78;
                ppbRam2013db78 = ppbVar12;
                goto LAB_0c97677c;
              }
              ppbVar26 = (byte **)0x2;
              ppbRam2013db78 = ppbVar12;
              *ppbVar12 = (byte *)0x0;
              ppbRam2013db7c = (byte **)0x2;
LAB_0c976798:
              iVar3 = 4;
              do {
                pbVar30 = (byte *)((int)ppbRam2013db78 + iVar3);
                pbVar30[0] = 0;
                ppbVar12 = ppbRam2013db80;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)ppbVar26 * 4 - iVar3 != 0);
              if (ppbRam2013db80 != (byte **)0x0) {
                pbVar30 = (byte *)((int)ppbVar26 + -1);
                ppbVar4 = (byte **)ppbRam2013db80[1];
                if (((uint)pbVar30 & (uint)ppbVar26) != 0) {
                  if (ppbVar26 <= ppbVar4) {
                    ppbVar4 = (byte **)((int)ppbVar4 -
                                       (int)ppbVar26 * ((uint)ppbVar4 / (uint)ppbVar26));
                  }
                  ppbRam2013db78[(int)ppbVar4] = (byte *)0x2013db80;
                  ppbVar24 = (byte **)*ppbVar12;
joined_r0x0c9767d6:
                  in_r12 = ppbVar20;
                  if (ppbVar24 != (byte **)0x0) {
                    do {
                      ppbVar23 = (byte **)ppbVar24[1];
                      if (ppbVar26 <= ppbVar23) {
                        ppbVar23 = (byte **)((int)ppbVar23 -
                                            (int)ppbVar26 * ((uint)ppbVar23 / (uint)ppbVar26));
                      }
                      if (ppbVar23 != ppbVar4) {
                        if (ppbRam2013db78[(int)ppbVar23] != (byte *)0x0) goto code_r0x0c9767f2;
                        ppbRam2013db78[(int)ppbVar23] = (byte *)ppbVar12;
                      }
                      ppbVar21 = (byte **)*ppbVar24;
                      ppbVar4 = ppbVar23;
                      ppbVar12 = ppbVar24;
                      ppbVar24 = ppbVar21;
                      if (ppbVar21 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c976832;
                }
                goto LAB_0c976e58;
              }
            }
            else {
              if (ppbVar26 == (byte **)0x0) {
                ppbVar26 = (byte **)0x1;
              }
              ppbVar4 = (byte **)((int)ppbVar26 + -1);
              if (((uint)ppbVar4 & (uint)ppbVar26) != 0) goto LAB_0c976bd8;
LAB_0c976762:
              cVar38 = SBORROW4((int)ppbVar26,0x40000000);
              cVar36 = (int)(ppbVar26 + -0x10000000) < 0;
              ppbVar24 = ppbRam2013db7c;
              if ((byte **)0x3fffffff < ppbVar26) goto LAB_0c977512;
              ppbVar12 = (byte **)FUN_0c689664((int)ppbVar26 << 2);
              bVar37 = ppbRam2013db78 != (byte **)0x0;
              ppbVar4 = ppbRam2013db78;
              ppbRam2013db78 = ppbVar12;
              if (bVar37) {
LAB_0c97677c:
                FUN_0c688864(ppbVar4,(int)ppbRam2013db7c << 2);
              }
              ppbRam2013db7c = ppbVar26;
              *ppbRam2013db78 = (byte *)0x0;
              if (ppbVar26 != (byte **)0x1) goto LAB_0c976798;
              if (ppbRam2013db80 == (byte **)0x0) goto LAB_0c976832;
              pbVar30 = (byte *)0x0;
              ppbVar4 = (byte **)ppbRam2013db80[1];
LAB_0c976e58:
              ppbVar12 = ppbRam2013db80;
              ppbRam2013db78[(uint)ppbVar4 & (uint)pbVar30] = (byte *)0x2013db80;
              uVar25 = (uint)ppbVar4 & (uint)pbVar30;
              ppbVar4 = (byte **)*ppbVar12;
              while (ppbVar26 = ppbVar4, in_r12 = ppbVar20, ppbVar26 != (byte **)0x0) {
                uVar14 = (uint)ppbVar26[1] & (uint)pbVar30;
                if (uVar14 != uVar25) {
                  if (ppbRam2013db78[uVar14] == (byte *)0x0) {
                    ppbRam2013db78[uVar14] = (byte *)ppbVar12;
                  }
                  else {
                    *ppbVar12 = *ppbVar26;
                    *ppbVar26 = *(byte **)ppbRam2013db78[uVar14];
                    *(byte ***)ppbRam2013db78[uVar14] = ppbVar26;
                    uVar14 = uVar25;
                    ppbVar26 = ppbVar12;
                  }
                }
                uVar25 = uVar14;
                ppbVar12 = ppbVar26;
                ppbVar4 = (byte **)*ppbVar26;
              }
            }
LAB_0c976832:
            ppbVar4 = (byte **)ppbVar29[1];
            ppbVar12 = (byte **)((uint)ppbRam2013db7c & (uint)((int)ppbRam2013db7c + -1));
            ppbVar24 = (byte **)((int)ppbRam2013db7c + -1);
LAB_0c976842:
            ppbVar27 = ppbRam2013db7c;
            ppbVar23 = ppbRam2013db78;
            if (ppbVar12 == (byte **)0x0) goto LAB_0c976a86;
            if (ppbRam2013db7c <= ppbVar4) {
              ppbVar4 = (byte **)((int)ppbVar4 -
                                 (int)ppbRam2013db7c * ((uint)ppbVar4 / (uint)ppbRam2013db7c));
            }
            pbVar30 = ppbRam2013db78[(int)ppbVar4];
            if (pbVar30 != (byte *)0x0) goto LAB_0c97685e;
LAB_0c976a96:
            *ppbVar29 = (byte *)ppbRam2013db80;
            ppbRam2013db80 = ppbVar29;
            ppbRam2013db78[(int)ppbVar4] = (byte *)0x2013db80;
            ppbVar4 = ppbRam2013db78;
            ppbVar21 = ppbVar12;
            if (*ppbVar29 != (byte *)0x0) {
              ppbVar26 = *(byte ***)(*ppbVar29 + 4);
              if (ppbVar12 == (byte **)0x0) {
                ppbVar26 = (byte **)((uint)ppbVar26 & (uint)ppbVar24);
              }
              else if (ppbVar27 <= ppbVar26) {
                ppbVar26 = (byte **)((int)ppbVar26 -
                                    (int)ppbVar27 * ((uint)ppbVar26 / (uint)ppbVar27));
              }
              ppbRam2013db78[(int)ppbVar26] = (byte *)ppbVar29;
              ppbVar21 = ppbVar4;
            }
          }
          else {
            in_r12 = (byte **)((int)ppbRam2013db7c + -1);
            ppbVar12 = (byte **)((uint)ppbRam2013db7c & (uint)in_r12);
            ppbVar24 = in_r12;
            if (ppbVar12 == (byte **)0x0) {
              ppbStack_1c8 = (byte **)((uint)ppbVar4 & (uint)in_r12);
LAB_0c974a2c:
              pbVar30 = ppbRam2013db78[(int)ppbStack_1c8];
              if (pbVar30 == (byte *)0x0) goto LAB_0c976b58;
LAB_0c974a3a:
              piVar15 = *(int **)pbVar30;
              if (piVar15 == (int *)0x0) goto LAB_0c976b58;
              if (ppbVar12 == (byte **)0x0) {
                do {
                  while (ppbVar23 = ppbStack_1c8, ppbVar4 != (byte **)piVar15[1]) {
                    if ((ppbStack_1c8 != (byte **)((uint)in_r12 & (uint)piVar15[1])) ||
                       (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c9769b4;
                  }
                  ppbVar21 = (byte **)piVar15[2];
                  if (ppbVar21 == (byte **)*ppbVar26) goto LAB_0c974a7a;
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
              else {
                do {
                  ppbVar21 = (byte **)piVar15[1];
                  ppbVar23 = ppbVar12;
                  if (ppbVar4 == ppbVar21) {
                    ppbVar21 = (byte **)*ppbVar26;
                    if (ppbVar21 == (byte **)piVar15[2]) goto LAB_0c974a7a;
                  }
                  else {
                    if (ppbRam2013db7c <= ppbVar21) {
                      ppbVar21 = (byte **)((int)ppbVar21 -
                                          (int)ppbRam2013db7c *
                                          ((uint)ppbVar21 / (uint)ppbRam2013db7c));
                    }
                    if (ppbStack_1c8 != ppbVar21) break;
                  }
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
LAB_0c9769b4:
              ppbStack_1c8 = ppbVar23;
              fVar40 = (float)(uRam2013db84 + 1);
              fVar39 = (float)ppbRam2013db7c * fRam2013db88;
              if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
              goto LAB_0c9769de;
              ppbVar12 = (byte **)((uint)ppbRam2013db7c & (uint)in_r12);
              goto LAB_0c976842;
            }
            ppbStack_1c8 = ppbVar4;
            if (ppbVar4 < ppbRam2013db7c) goto LAB_0c974a2c;
            ppbStack_1c8 = (byte **)((int)ppbVar4 -
                                    (int)ppbRam2013db7c * ((uint)ppbVar4 / (uint)ppbRam2013db7c));
            pbVar30 = ppbRam2013db78[(int)ppbStack_1c8];
            if (pbVar30 != (byte *)0x0) goto LAB_0c974a3a;
LAB_0c976b58:
            fVar40 = (float)(uRam2013db84 + 1);
            fVar39 = (float)ppbRam2013db7c * fRam2013db88;
            if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
            goto LAB_0c976842;
LAB_0c9769de:
            ppbVar24 = (byte **)((int)ppbRam2013db7c * 2);
            if (ppbRam2013db7c < (byte **)0x3) {
              fVar39 = (float)FPRoundInt(fVar40 / fRam2013db88,0x20,1,0);
              ppbVar26 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
              if (ppbVar26 < (byte **)((int)ppbVar24 + 1)) {
                ppbVar26 = (byte **)((int)ppbVar24 + 1);
              }
              ppbVar4 = (byte **)((int)ppbVar26 + -1);
              if (((uint)ppbVar4 & (uint)ppbVar26) == 0) goto LAB_0c976762;
LAB_0c976bd8:
              ppbVar26 = (byte **)FUN_0c14b6ec(ppbVar26);
LAB_0c976a12:
              if (ppbRam2013db7c < ppbVar26) goto LAB_0c976762;
              if (ppbVar26 < ppbRam2013db7c) goto LAB_0c976a1c;
              goto LAB_0c976832;
            }
            fVar39 = (float)FPRoundInt(fVar40 / fRam2013db88,0x20,1,0);
            ppbVar4 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
            if (ppbVar12 != (byte **)0x0) {
              ppbVar24 = (byte **)((int)ppbVar24 + 1);
            }
            ppbVar26 = ppbVar24;
            if (ppbVar24 < ppbVar4) {
              ppbVar26 = ppbVar4;
            }
            if (ppbVar26 != (byte **)0x1) {
              ppbVar4 = (byte **)((int)ppbVar26 + -1);
              if (((uint)ppbVar4 & (uint)ppbVar26) != 0) goto LAB_0c976bd8;
              goto LAB_0c976a12;
            }
            ppbVar26 = (byte **)0x2;
LAB_0c976a1c:
            ppbVar24 = ppbRam2013db7c;
            fVar39 = (float)FPRoundInt((float)uRam2013db84 / fRam2013db88,0x20,1,0);
            ppbVar21 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
            ppbVar23 = ppbVar26;
            if (((byte **)0x2 < ppbRam2013db7c) &&
               (ppbVar4 = (byte **)((int)ppbRam2013db7c + -1),
               ((uint)ppbVar4 & (uint)ppbRam2013db7c) == 0)) {
              if ((byte **)0x1 < ppbVar21) {
                ppbVar4 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar21 + -1)));
                ppbVar21 = (byte **)(1 << ((uint)ppbVar4 & 0xff));
                if (ppbVar26 < ppbVar21) goto LAB_0c976d18;
                goto LAB_0c976d1e;
              }
              ppbVar4 = ppbVar21;
              if (ppbVar21 <= ppbVar26) goto LAB_0c976a52;
              ppbVar23 = (byte **)0x1;
LAB_0c976d26:
              ppbVar4 = (byte **)FUN_0c689664((int)ppbVar23 * 4);
              ppbVar12 = ppbRam2013db78;
              bVar37 = ppbRam2013db78 != (byte **)0x0;
              ppbRam2013db78 = ppbVar4;
              if (bVar37) {
                FUN_0c688864(ppbVar12,(int)ppbRam2013db7c << 2);
              }
              pbVar30 = (byte *)0x0;
              ppbRam2013db7c = ppbVar23;
              *ppbRam2013db78 = (byte *)0x0;
              if (ppbVar23 == (byte **)0x1) {
                if (ppbRam2013db80 != (byte **)0x0) {
                  ppbVar12 = (byte **)ppbRam2013db80[1];
LAB_0c97738a:
                  ppbVar4 = ppbRam2013db80;
                  ppbRam2013db78[(uint)ppbVar12 & (uint)pbVar30] = (byte *)0x2013db80;
                  uVar25 = (uint)ppbVar12 & (uint)pbVar30;
                  ppbVar12 = (byte **)*ppbVar4;
                  while (ppbVar26 = ppbVar12, in_r12 = ppbVar20, ppbVar26 != (byte **)0x0) {
                    uVar14 = (uint)ppbVar26[1] & (uint)pbVar30;
                    if (uVar14 != uVar25) {
                      if (ppbRam2013db78[uVar14] == (byte *)0x0) {
                        ppbRam2013db78[uVar14] = (byte *)ppbVar4;
                      }
                      else {
                        *ppbVar4 = *ppbVar26;
                        *ppbVar26 = *(byte **)ppbRam2013db78[uVar14];
                        *(byte ***)ppbRam2013db78[uVar14] = ppbVar26;
                        uVar14 = uVar25;
                        ppbVar26 = ppbVar4;
                      }
                    }
                    uVar25 = uVar14;
                    ppbVar4 = ppbVar26;
                    ppbVar12 = (byte **)*ppbVar26;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013db78 + iVar3);
                  pbVar30[0] = 0;
                  ppbVar4 = ppbRam2013db80;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)ppbVar23 * 4 != iVar3);
                if (ppbRam2013db80 != (byte **)0x0) {
                  pbVar30 = (byte *)((int)ppbVar23 + -1);
                  ppbVar12 = (byte **)ppbRam2013db80[1];
                  if (((uint)pbVar30 & (uint)ppbVar23) == 0) goto LAB_0c97738a;
                  if (ppbVar23 <= ppbVar12) {
                    ppbVar12 = (byte **)((int)ppbVar12 -
                                        (int)ppbVar23 * ((uint)ppbVar12 / (uint)ppbVar23));
                  }
                  ppbRam2013db78[(int)ppbVar12] = (byte *)0x2013db80;
LAB_0c976d94:
                  ppbVar24 = ppbVar4;
                  ppbVar26 = ppbVar12;
                  ppbVar4 = (byte **)*ppbVar24;
                  if (ppbVar4 != (byte **)0x0) {
                    while( true ) {
                      ppbVar12 = (byte **)ppbVar4[1];
                      if (ppbVar23 <= ppbVar12) {
                        ppbVar12 = (byte **)((int)ppbVar12 -
                                            (int)ppbVar23 * ((uint)ppbVar12 / (uint)ppbVar23));
                      }
                      if (ppbVar12 == ppbVar26) goto LAB_0c976d94;
                      if (ppbRam2013db78[(int)ppbVar12] == (byte *)0x0) break;
                      *ppbVar24 = *ppbVar4;
                      *ppbVar4 = *(byte **)ppbRam2013db78[(int)ppbVar12];
                      *(byte ***)ppbRam2013db78[(int)ppbVar12] = ppbVar4;
                      ppbVar4 = (byte **)*ppbVar24;
                      if (ppbVar4 == (byte **)0x0) goto LAB_0c976832;
                    }
                    ppbRam2013db78[(int)ppbVar12] = (byte *)ppbVar24;
                    goto LAB_0c976d94;
                  }
                }
              }
              goto LAB_0c976832;
            }
            ppbVar21 = (byte **)FUN_0c14b6ec(ppbVar21);
            if (ppbVar26 < ppbVar21) {
LAB_0c976d18:
              ppbVar23 = ppbVar21;
              if (ppbVar24 <= ppbVar21) goto LAB_0c976832;
LAB_0c976d1e:
              cVar38 = SBORROW4((int)ppbVar23,0x40000000);
              cVar36 = (int)(ppbVar23 + -0x10000000) < 0;
              if ((byte **)0x3fffffff < ppbVar23) goto LAB_0c977512;
              goto LAB_0c976d26;
            }
LAB_0c976a52:
            ppbVar21 = ppbRam2013db78;
            if (ppbVar26 != (byte **)0x0) goto LAB_0c976d1e;
            if (ppbRam2013db78 == (byte **)0x0) {
              ppbVar23 = (byte **)0x0;
              ppbRam2013db78 = ppbVar26;
            }
            else {
              ppbRam2013db78 = ppbVar26;
              FUN_0c688864(ppbVar21,(int)ppbRam2013db7c << 2);
              ppbVar23 = ppbRam2013db78;
            }
            ppbVar24 = (byte **)0xffffffff;
            ppbVar4 = (byte **)ppbVar29[1];
            ppbVar27 = (byte **)0x0;
            ppbRam2013db7c = ppbVar26;
LAB_0c976a86:
            ppbVar4 = (byte **)((uint)ppbVar4 & (uint)ppbVar24);
            pbVar30 = ppbVar23[(int)ppbVar4];
            ppbVar12 = (byte **)0x0;
            if (pbVar30 == (byte *)0x0) goto LAB_0c976a96;
LAB_0c97685e:
            ppbVar21 = *(byte ***)pbVar30;
            *ppbVar29 = (byte *)ppbVar21;
            *(byte ***)pbVar30 = ppbVar29;
          }
          uRam2013db84 = uRam2013db84 + 1;
          ppbVar23 = ppbStack_1c8;
LAB_0c974a7a:
          ppbStack_1c8 = ppbVar23;
          if (ppbVar20 == (byte **)0x0) goto LAB_0c974ac6;
          ppbVar31 = ppbVar31 + 7;
          ppbVar12 = ppbVar21;
          ppbVar29 = ppbVar20;
        } while (&pbStack_7c != ppbVar31);
        bVar1 = *(byte *)(ppbVar20 + 5);
        ppbVar12 = (byte **)*ppbVar20;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppbVar20[7],(uint)ppbVar20[5] & 0xfffffffe);
            FUN_0c688864(ppbVar20,0x24);
          }
          else {
            FUN_0c688864(ppbVar20,0x24);
          }
          if (ppbVar12 == (byte **)0x0) break;
          bVar1 = *(byte *)(ppbVar12 + 5);
          ppbVar20 = ppbVar12;
          ppbVar12 = (byte **)*ppbVar12;
        }
LAB_0c974ac6:
        ppbVar12 = &pbStack_98;
        if (ppbStack_1c4 != ppbVar12) goto LAB_0c975102;
LAB_0c974ad2:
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
        ppbVar31 = ppbRam2013db90;
        ppbVar20 = (byte **)0x0;
        uStack_184 = 0x6e;
        uStack_1c0 = CONCAT31((int3)uRam2cb3cf1c,8);
        bStack_1bc = (byte)((uint)uRam2cb3cf1c >> 0x18);
        uStack_1bb = 0;
        uStack_190 = CONCAT22(uStack_1ba,(ushort)bStack_1bc);
        uStack_194 = uStack_1c0;
        ppbStack_18c = ppbStack_1b8;
        ppbVar29 = (byte **)0x2013db8c;
        puStack_180 = &UNK_0ca31da1;
        puStack_17c = &UNK_0ca37945;
        uStack_178 = uStack_1c0;
        uStack_174 = uStack_190;
        ppbStack_170 = ppbStack_1b8;
        bStack_16c = 2;
        ppbVar12 = ppbStack_1b8;
        if (ppbRam2013db90 == (byte **)0x0) {
LAB_0c975240:
          ppbVar31 = apbStack_168;
          ppbVar20 = (byte **)0x6e;
          ppbStack_1c4 = ppbVar31;
          ppbVar24 = ppbRam2013db90;
          do {
            ppbVar23 = ppbVar24;
            ppbRam2013db90 = ppbVar24;
            if (ppbVar24 != (byte **)0x0) {
              pbVar30 = (byte *)((int)ppbVar24 + -1);
              ppbVar12 = (byte **)((uint)ppbVar24 & (uint)pbVar30);
              if (ppbVar12 == (byte **)0x0) {
                ppbVar4 = (byte **)((uint)ppbVar20 & (uint)pbVar30);
              }
              else {
                ppbVar4 = ppbVar20;
                if (ppbVar24 <= ppbVar20) {
                  ppbVar4 = (byte **)((int)ppbVar20 -
                                     (int)ppbVar24 * ((uint)ppbVar20 / (uint)ppbVar24));
                }
              }
              ppbVar23 = (byte **)((int)ppbVar4 << 2);
              if ((ppbRam2013db8c[(int)ppbVar4] != (byte *)0x0) &&
                 (piVar15 = *(int **)ppbRam2013db8c[(int)ppbVar4], piVar15 != (int *)0x0)) {
                if (ppbVar12 == (byte **)0x0) {
                  do {
                    if (ppbVar20 == (byte **)piVar15[1]) {
                      ppbVar12 = (byte **)piVar15[2];
                      if (ppbVar20 == ppbVar12) goto joined_r0x0c975388;
                    }
                    else {
                      ppbVar12 = (byte **)((uint)piVar15[1] & (uint)pbVar30);
                      if (ppbVar4 != ppbVar12) break;
                    }
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar12 = (byte **)piVar15[1];
                    if (ppbVar20 == ppbVar12) {
                      ppbVar12 = (byte **)piVar15[2];
                      if (ppbVar20 == ppbVar12) goto joined_r0x0c975388;
                    }
                    else {
                      if (ppbVar24 <= ppbVar12) {
                        ppbVar12 = (byte **)((int)ppbVar12 -
                                            (int)ppbVar24 * ((uint)ppbVar12 / (uint)ppbVar24));
                      }
                      if (ppbVar4 != ppbVar12) break;
                    }
                    piVar15 = (int *)*piVar15;
                  } while (piVar15 != (int *)0x0);
                }
              }
            }
            ppbVar26 = (byte **)FUN_0c689664(0x24);
            ppbVar4 = ppbVar26 + 2;
            if (ppbVar4 != (byte **)0x0) {
              pbVar30 = ppbVar31[-6];
              ppbVar26[2] = ppbVar31[-7];
              pbVar28 = ppbVar31[-5];
              ppbVar26[3] = pbVar30;
              ppbVar26[4] = pbVar28;
              if ((int)((uint)*(byte *)(ppbVar31 + -4) << 0x1f) < 0) {
                ppbVar12 = (byte **)ppbVar31[-3];
                ppbStack_1c8 = (byte **)ppbVar31[-2];
                if (ppbVar12 < (byte **)0xb) {
                  *(byte *)(ppbVar26 + 5) = (byte)((int)ppbVar12 << 1);
                  pbVar30 = (byte *)((int)ppbVar26 + 0x15);
                  ppbStack_1cc = ppbVar4;
                }
                else {
                  cVar38 = SCARRY4((int)ppbVar12,0x11);
                  cVar36 = (int)((int)ppbVar12 + 0x11) < 0;
                  ppbStack_1d4 = ppbVar4;
                  if ((byte **)0xffffffef < ppbVar12) goto LAB_0c977512;
                  ppbStack_1cc = (byte **)((uint)(ppbVar12 + 4) & 0xfffffff0);
                  ppbStack_1d0 = ppbVar12;
                  pbVar30 = (byte *)FUN_0c689664(ppbStack_1cc);
                  ppbStack_1d4[4] = (byte *)ppbStack_1d0;
                  ppbStack_1d4[5] = pbVar30;
                  ppbStack_1d4[3] = (byte *)((uint)ppbStack_1cc | 1);
                  ppbVar12 = ppbStack_1d0;
                  ppbStack_1cc = ppbStack_1d4;
                }
                func_0x0ca00680(pbVar30,ppbStack_1c8,(byte *)((int)ppbVar12 + 1));
                ppbVar4 = ppbStack_1cc;
              }
              else {
                in_r12 = ppbVar26 + 5;
                pbVar30 = ppbVar31[-3];
                pbVar28 = ppbVar31[-2];
                *in_r12 = ppbVar31[-4];
                ppbVar26[6] = pbVar30;
                ppbVar26[7] = pbVar28;
              }
              ppbVar12 = (byte **)(uint)*(byte *)(ppbVar31 + -1);
              *(byte *)(ppbVar4 + 6) = *(byte *)(ppbVar31 + -1);
            }
            fVar39 = fRam2013db9c;
            fVar41 = (float)(uRam2013db98 + 1);
            fVar40 = (float)ppbVar24 * fRam2013db9c;
            ppbVar26[1] = (byte *)ppbVar20;
            *ppbVar26 = (byte *)0x0;
            if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
              ppbVar21 = ppbRam2013db8c;
              if (ppbVar24 == (byte **)0x0) {
                ppbVar4 = (byte **)0x1;
                goto LAB_0c975872;
              }
LAB_0c975330:
              pbVar30 = *(byte **)((int)ppbVar21 + (int)ppbVar23);
              if (pbVar30 != (byte *)0x0) goto LAB_0c97533a;
LAB_0c9759a2:
              ppbVar20 = ppbVar26;
              *ppbVar26 = (byte *)ppbRam2013db94;
              ppbRam2013db94 = ppbVar20;
              pbVar30 = (byte *)((int)ppbVar21 + (int)ppbVar23);
              pbVar30[0] = 0x94;
              ppbVar20 = ppbRam2013db8c;
              pbVar30[1] = 0xdb;
              pbVar30[2] = 0x13;
              pbVar30[3] = 0x20;
              if (*ppbVar26 != (byte *)0x0) {
                ppbVar12 = *(byte ***)(*ppbVar26 + 4);
                if (((uint)ppbVar24 & (uint)((int)ppbVar24 + -1)) == 0) {
                  ppbVar12 = (byte **)((uint)ppbVar12 & (uint)((int)ppbVar24 + -1));
                }
                else if (ppbVar24 <= ppbVar12) {
                  ppbVar12 = (byte **)((int)ppbVar12 -
                                      (int)ppbVar24 * ((uint)ppbVar12 / (uint)ppbVar24));
                }
                ppbRam2013db8c[(int)ppbVar12] = (byte *)ppbVar26;
                ppbVar12 = ppbVar20;
              }
            }
            else {
              ppbVar4 = (byte **)((int)ppbVar24 * 2);
              if (ppbVar24 < (byte **)0x3) {
                ppbVar4 = (byte **)((int)ppbVar4 + 1);
              }
              else if (((uint)((int)ppbVar24 + -1) & (uint)ppbVar24) != 0) {
                ppbVar4 = (byte **)((int)ppbVar4 + 1);
              }
LAB_0c975872:
              fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
              ppbVar23 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
              if (ppbVar23 < ppbVar4) {
                ppbVar23 = ppbVar4;
              }
              if (ppbVar23 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013db90) {
                  ppbVar23 = (byte **)0x2;
                  goto LAB_0c975b56;
                }
                ppbVar12 = (byte **)FUN_0c689664(8);
                if (ppbRam2013db8c != (byte **)0x0) {
                  ppbVar23 = (byte **)0x2;
                  ppbVar4 = ppbRam2013db8c;
                  ppbRam2013db8c = ppbVar12;
                  goto LAB_0c9758c0;
                }
                ppbRam2013db8c = ppbVar12;
                *ppbVar12 = (byte *)0x0;
                ppbVar23 = (byte **)0x2;
                ppbRam2013db90 = (byte **)0x2;
LAB_0c9758de:
                iVar3 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013db8c + iVar3);
                  pbVar30[0] = 0;
                  ppbVar12 = ppbRam2013db94;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar3 = iVar3 + 4;
                } while (iVar3 != (int)ppbVar23 * 4);
                if (ppbRam2013db94 != (byte **)0x0) {
                  pbVar30 = (byte *)((int)ppbVar23 + -1);
                  ppbVar4 = (byte **)ppbRam2013db94[1];
                  if (((uint)pbVar30 & (uint)ppbVar23) != 0) {
                    if (ppbVar23 <= ppbVar4) {
                      ppbVar4 = (byte **)((int)ppbVar4 -
                                         (int)ppbVar23 * ((uint)ppbVar4 / (uint)ppbVar23));
                    }
                    ppbRam2013db8c[(int)ppbVar4] = (byte *)0x2013db94;
                    ppbVar24 = (byte **)*ppbVar12;
joined_r0x0c97591c:
                    ppbVar21 = ppbVar12;
                    in_r12 = ppbVar20;
                    if (ppbVar24 != (byte **)0x0) {
                      do {
                        ppbVar12 = ppbVar24;
                        ppbVar27 = (byte **)ppbVar12[1];
                        if (ppbVar23 <= ppbVar27) {
                          ppbVar27 = (byte **)((int)ppbVar27 -
                                              (int)ppbVar23 * ((uint)ppbVar27 / (uint)ppbVar23));
                        }
                        if (ppbVar27 != ppbVar4) {
                          if (ppbRam2013db8c[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c97593e;
                          ppbRam2013db8c[(int)ppbVar27] = (byte *)ppbVar21;
                        }
                        ppbVar24 = (byte **)*ppbVar12;
                        ppbVar21 = ppbVar12;
                        ppbVar4 = ppbVar27;
                        if ((byte **)*ppbVar12 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c97597e;
                  }
LAB_0c976262:
                  ppbVar12 = ppbRam2013db94;
                  ppbRam2013db8c[(uint)ppbVar4 & (uint)pbVar30] = (byte *)0x2013db94;
                  in_r12 = (byte **)*ppbVar12;
                  uVar25 = (uint)ppbVar4 & (uint)pbVar30;
                  ppbVar24 = in_r12;
                  ppbVar4 = ppbRam2013db8c;
                  while (ppbVar23 = ppbVar24, ppbRam2013db8c = ppbVar4, ppbVar23 != (byte **)0x0) {
                    uVar14 = (uint)ppbVar23[1] & (uint)pbVar30;
                    if (uVar14 != uVar25) {
                      if (ppbVar4[uVar14] == (byte *)0x0) {
                        ppbVar4[uVar14] = (byte *)ppbVar12;
                        in_r12 = ppbVar4;
                      }
                      else {
                        *ppbVar12 = *ppbVar23;
                        in_r12 = (byte **)ppbRam2013db8c[uVar14];
                        *ppbVar23 = *in_r12;
                        *(byte ***)ppbRam2013db8c[uVar14] = ppbVar23;
                        ppbVar23 = ppbVar12;
                        uVar14 = uVar25;
                      }
                    }
                    uVar25 = uVar14;
                    ppbVar4 = ppbRam2013db8c;
                    ppbVar12 = ppbVar23;
                    ppbVar24 = (byte **)*ppbVar23;
                  }
                }
              }
              else {
                ppbVar4 = (byte **)((int)ppbVar23 + -1);
                if (((uint)ppbVar4 & (uint)ppbVar23) != 0) {
                  ppbVar23 = (byte **)FUN_0c14b6ec(ppbVar23);
                }
                if (ppbRam2013db90 < ppbVar23) {
                  cVar38 = SBORROW4((int)ppbVar23,0x40000000);
                  cVar36 = (int)(ppbVar23 + -0x10000000) < 0;
                  ppbVar24 = ppbRam2013db90;
                  if ((byte **)0x3fffffff < ppbVar23) goto LAB_0c977512;
                  ppbVar12 = (byte **)FUN_0c689664((int)ppbVar23 << 2);
                  bVar37 = ppbRam2013db8c != (byte **)0x0;
                  ppbVar4 = ppbRam2013db8c;
                  ppbRam2013db8c = ppbVar12;
                  if (bVar37) {
LAB_0c9758c0:
                    FUN_0c688864(ppbVar4,(int)ppbRam2013db90 << 2);
                  }
                  ppbRam2013db90 = ppbVar23;
                  *ppbRam2013db8c = (byte *)0x0;
                  if (ppbVar23 != (byte **)0x1) goto LAB_0c9758de;
                  ppbVar12 = ppbRam2013db94;
                  if (ppbRam2013db94 != (byte **)0x0) {
                    pbVar30 = (byte *)0x0;
                    ppbVar4 = (byte **)ppbRam2013db94[1];
                    goto LAB_0c976262;
                  }
                }
                else {
LAB_0c975b56:
                  ppbVar4 = ppbVar23;
                  ppbVar24 = ppbRam2013db90;
                  if (ppbVar4 < ppbRam2013db90) {
                    fVar39 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
                    ppbVar23 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
                    if ((ppbRam2013db90 < (byte **)0x3) ||
                       (((uint)((int)ppbRam2013db90 + -1) & (uint)ppbRam2013db90) != 0)) {
                      ppbVar23 = (byte **)FUN_0c14b6ec();
                      if (ppbVar4 < ppbVar23) {
LAB_0c975c84:
                        ppbVar4 = ppbVar23;
                        if (ppbVar24 <= ppbVar23) goto LAB_0c97597e;
                      }
                      else {
LAB_0c97649a:
                        ppbVar23 = ppbRam2013db8c;
                        if (ppbVar4 == (byte **)0x0) {
                          if (ppbRam2013db8c == (byte **)0x0) {
                            ppbVar21 = (byte **)0x0;
                            ppbRam2013db8c = ppbVar4;
                          }
                          else {
                            ppbRam2013db8c = ppbVar4;
                            FUN_0c688864(ppbVar23,(int)ppbRam2013db90 << 2);
                            ppbVar21 = ppbRam2013db8c;
                          }
                          ppbVar24 = (byte **)0x0;
                          ppbVar23 = (byte **)((int)ppbVar20 << 2);
                          ppbRam2013db90 = ppbVar4;
                          goto LAB_0c975330;
                        }
                      }
LAB_0c975b9c:
                      cVar38 = SBORROW4((int)ppbVar4,0x40000000);
                      cVar36 = (int)(ppbVar4 + -0x10000000) < 0;
                      if ((byte **)0x3fffffff < ppbVar4) goto LAB_0c977512;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar23) {
                        ppbVar12 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar23 + -1)));
                        ppbVar23 = (byte **)(1 << ((uint)ppbVar12 & 0xff));
                        if (ppbVar4 < ppbVar23) goto LAB_0c975c84;
                        goto LAB_0c975b9c;
                      }
                      if (ppbVar23 <= ppbVar4) goto LAB_0c97649a;
                      ppbVar4 = (byte **)0x1;
                    }
                    ppbStack_1c8 = ppbVar4;
                    ppbVar24 = (byte **)FUN_0c689664((int)ppbVar4 * 4);
                    ppbVar12 = ppbRam2013db8c;
                    bVar37 = ppbRam2013db8c != (byte **)0x0;
                    ppbRam2013db8c = ppbVar24;
                    if (bVar37) {
                      FUN_0c688864(ppbVar12,(int)ppbRam2013db90 << 2);
                    }
                    pbVar30 = (byte *)0x0;
                    ppbRam2013db90 = ppbStack_1c8;
                    *ppbRam2013db8c = (byte *)0x0;
                    if (ppbStack_1c8 == (byte **)0x1) {
                      ppbVar12 = ppbRam2013db94;
                      if (ppbRam2013db94 != (byte **)0x0) {
                        ppbVar4 = (byte **)ppbRam2013db94[1];
                        goto LAB_0c977220;
                      }
                    }
                    else {
                      iVar3 = 4;
                      do {
                        pbVar30 = (byte *)((int)ppbRam2013db8c + iVar3);
                        pbVar30[0] = 0;
                        ppbVar24 = ppbRam2013db94;
                        pbVar30[1] = 0;
                        pbVar30[2] = 0;
                        pbVar30[3] = 0;
                        iVar3 = iVar3 + 4;
                      } while ((int)ppbVar4 * 4 - iVar3 != 0);
                      ppbVar12 = ppbRam2013db94;
                      if (ppbRam2013db94 != (byte **)0x0) {
                        pbVar30 = (byte *)((int)ppbStack_1c8 + -1);
                        ppbVar4 = (byte **)ppbRam2013db94[1];
                        if (((uint)pbVar30 & (uint)ppbStack_1c8) != 0) {
                          if (ppbStack_1c8 <= ppbVar4) {
                            ppbVar4 = (byte **)((int)ppbVar4 -
                                               (int)ppbStack_1c8 *
                                               ((uint)ppbVar4 / (uint)ppbStack_1c8));
                          }
                          ppbRam2013db8c[(int)ppbVar4] = (byte *)0x2013db94;
                          in_r12 = (byte **)*ppbVar24;
                          ppbVar23 = in_r12;
joined_r0x0c975c20:
                          ppbVar12 = ppbVar24;
                          if (ppbVar23 != (byte **)0x0) {
                            do {
                              ppbVar12 = ppbVar23;
                              ppbVar23 = ppbRam2013db8c;
                              ppbVar21 = (byte **)ppbVar12[1];
                              if (ppbStack_1c8 <= ppbVar21) {
                                in_r12 = (byte **)((uint)ppbVar21 / (uint)ppbStack_1c8);
                                ppbVar21 = (byte **)((int)ppbVar21 - (int)ppbStack_1c8 * (int)in_r12
                                                    );
                              }
                              if (ppbVar21 != ppbVar4) {
                                if (ppbRam2013db8c[(int)ppbVar21] != (byte *)0x0)
                                goto code_r0x0c975c38;
                                ppbRam2013db8c[(int)ppbVar21] = (byte *)ppbVar24;
                                in_r12 = ppbVar23;
                              }
                              ppbVar23 = (byte **)*ppbVar12;
                              ppbVar24 = ppbVar12;
                              ppbVar4 = ppbVar21;
                              if ((byte **)*ppbVar12 == (byte **)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c97597e;
                        }
LAB_0c977220:
                        ppbVar12 = ppbRam2013db94;
                        ppbRam2013db8c[(uint)ppbVar4 & (uint)pbVar30] = (byte *)0x2013db94;
                        in_r12 = (byte **)*ppbVar12;
                        uVar25 = (uint)ppbVar4 & (uint)pbVar30;
                        ppbVar24 = in_r12;
                        ppbVar4 = ppbRam2013db8c;
                        while (ppbVar23 = ppbVar24, ppbRam2013db8c = ppbVar4,
                              ppbVar23 != (byte **)0x0) {
                          uVar14 = (uint)ppbVar23[1] & (uint)pbVar30;
                          if (uVar14 != uVar25) {
                            if (ppbVar4[uVar14] == (byte *)0x0) {
                              ppbVar4[uVar14] = (byte *)ppbVar12;
                              in_r12 = ppbVar4;
                            }
                            else {
                              *ppbVar12 = *ppbVar23;
                              in_r12 = (byte **)ppbRam2013db8c[uVar14];
                              *ppbVar23 = *in_r12;
                              *(byte ***)ppbRam2013db8c[uVar14] = ppbVar23;
                              ppbVar23 = ppbVar12;
                              uVar14 = uVar25;
                            }
                          }
                          uVar25 = uVar14;
                          ppbVar4 = ppbRam2013db8c;
                          ppbVar12 = ppbVar23;
                          ppbVar24 = (byte **)*ppbVar23;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c97597e:
              ppbVar24 = ppbRam2013db90;
              ppbVar21 = ppbRam2013db8c;
              if (((uint)((int)ppbRam2013db90 + -1) & (uint)ppbRam2013db90) == 0) {
                ppbVar20 = (byte **)((uint)ppbVar20 & (uint)((int)ppbRam2013db90 + -1));
LAB_0c9759f4:
                ppbVar23 = (byte **)((int)ppbVar20 << 2);
                goto LAB_0c975330;
              }
              if (ppbVar20 < ppbRam2013db90) goto LAB_0c9759f4;
              iVar3 = (int)ppbVar20 - (int)ppbRam2013db90 * ((uint)ppbVar20 / (uint)ppbRam2013db90);
              ppbVar23 = (byte **)(iVar3 * 4);
              pbVar30 = ppbRam2013db8c[iVar3];
              if (pbVar30 == (byte *)0x0) goto LAB_0c9759a2;
LAB_0c97533a:
              ppbVar12 = *(byte ***)pbVar30;
              *ppbVar26 = (byte *)ppbVar12;
              *(byte ***)pbVar30 = ppbVar26;
            }
            uRam2013db98 = uRam2013db98 + 1;
joined_r0x0c975388:
            if (ppbVar31 == ppbStack_1c4) goto LAB_0c974c8e;
            ppbVar31 = ppbVar31 + 7;
            ppbVar20 = (byte **)ppbVar31[-7];
            ppbVar24 = ppbRam2013db90;
          } while( true );
        }
        do {
          ppbVar12 = ppbRam2013db8c;
          ppbRam2013db8c[(int)ppbVar20] = (byte *)0x0;
          ppbVar23 = ppbRam2013db94;
          ppbVar20 = (byte **)((int)ppbVar20 + 1);
        } while (ppbVar31 != ppbVar20);
        ppbRam2013db94 = (byte **)0x0;
        uRam2013db98 = 0;
        if (ppbVar23 == (byte **)0x0) goto LAB_0c975240;
        ppbVar23[2] = (byte *)0x6e;
        ppbVar23[3] = &UNK_0ca31da1;
        ppbVar23[4] = &UNK_0ca37945;
        FUN_0c15daf8(ppbVar23 + 5,&uStack_178);
        *(byte *)(ppbVar23 + 8) = bStack_16c;
        ppbVar12 = (byte **)ppbVar23[2];
        ppbVar26 = (byte **)*ppbVar23;
        ppbVar23[1] = (byte *)ppbVar12;
        ppbVar24 = ppbVar23;
        if (ppbRam2013db90 == (byte **)0x0) {
          fVar39 = (float)FPRoundInt((float)(uRam2013db98 + 1) / fRam2013db9c,0x20,1,0);
          ppbVar20 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
          if (ppbVar20 < (byte **)0x2) {
            ppbVar12 = (byte **)FUN_0c689664(8);
            if (ppbRam2013db8c != (byte **)0x0) {
              ppbVar20 = (byte **)0x2;
              ppbVar31 = ppbRam2013db8c;
              ppbRam2013db8c = ppbVar12;
              goto LAB_0c975e62;
            }
            ppbVar20 = (byte **)0x2;
            ppbRam2013db8c = ppbVar12;
            *ppbVar12 = (byte *)0x0;
            ppbRam2013db90 = (byte **)0x2;
LAB_0c975e7e:
            iVar3 = 4;
            do {
              pbVar30 = (byte *)((int)ppbRam2013db8c + iVar3);
              pbVar30[0] = 0;
              ppbVar12 = ppbRam2013db94;
              pbVar30[1] = 0;
              pbVar30[2] = 0;
              pbVar30[3] = 0;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)ppbVar20 * 4);
            if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
            pbVar30 = (byte *)((int)ppbVar20 + -1);
            ppbVar31 = (byte **)ppbRam2013db94[1];
            if (((uint)pbVar30 & (uint)ppbVar20) != 0) {
              if (ppbVar20 <= ppbVar31) {
                ppbVar31 = (byte **)((int)ppbVar31 -
                                    (int)ppbVar20 * ((uint)ppbVar31 / (uint)ppbVar20));
              }
              ppbRam2013db8c[(int)ppbVar31] = (byte *)0x2013db94;
              ppbVar4 = (byte **)*ppbVar12;
              while (ppbVar24 = ppbVar4, ppbVar24 != (byte **)0x0) {
                ppbVar21 = (byte **)ppbVar24[1];
                if (ppbVar20 <= ppbVar21) {
                  ppbVar21 = (byte **)((int)ppbVar21 -
                                      (int)ppbVar20 * ((uint)ppbVar21 / (uint)ppbVar20));
                }
                if (ppbVar21 == ppbVar31) {
LAB_0c975efe:
                  ppbVar4 = (byte **)*ppbVar24;
                  ppbVar31 = ppbVar21;
                  ppbVar12 = ppbVar24;
                }
                else {
                  if (ppbRam2013db8c[(int)ppbVar21] == (byte *)0x0) {
                    ppbRam2013db8c[(int)ppbVar21] = (byte *)ppbVar12;
                    goto LAB_0c975efe;
                  }
                  *ppbVar12 = *ppbVar24;
                  *ppbVar24 = *(byte **)ppbRam2013db8c[(int)ppbVar21];
                  *(byte ***)ppbRam2013db8c[(int)ppbVar21] = ppbVar24;
                  ppbVar4 = (byte **)*ppbVar12;
                }
              }
              goto LAB_0c975f06;
            }
          }
          else {
            if (ppbVar20 == (byte **)0x0) {
              ppbVar20 = (byte **)0x1;
            }
            ppbVar4 = (byte **)((int)ppbVar20 + -1);
            if (((uint)ppbVar4 & (uint)ppbVar20) != 0) goto LAB_0c975fb4;
LAB_0c975e48:
            cVar38 = SBORROW4((int)ppbVar20,0x40000000);
            cVar36 = (int)(ppbVar20 + -0x10000000) < 0;
            if ((byte **)0x3fffffff < ppbVar20) goto LAB_0c977512;
            ppbVar12 = (byte **)FUN_0c689664((int)ppbVar20 << 2);
            bVar37 = ppbRam2013db8c != (byte **)0x0;
            ppbVar31 = ppbRam2013db8c;
            ppbRam2013db8c = ppbVar12;
            if (bVar37) {
LAB_0c975e62:
              FUN_0c688864(ppbVar31,(int)ppbRam2013db90 << 2);
            }
            pbVar30 = (byte *)0x0;
            ppbRam2013db90 = ppbVar20;
            *ppbRam2013db8c = (byte *)0x0;
            if (ppbVar20 != (byte **)0x1) goto LAB_0c975e7e;
            if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
            ppbVar31 = (byte **)ppbRam2013db94[1];
          }
          ppbVar12 = ppbRam2013db94;
          ppbRam2013db8c[(uint)ppbVar31 & (uint)pbVar30] = (byte *)0x2013db94;
          uVar25 = (uint)ppbVar31 & (uint)pbVar30;
          ppbVar31 = (byte **)*ppbVar12;
          while (ppbVar20 = ppbVar31, ppbVar20 != (byte **)0x0) {
            uVar14 = (uint)ppbVar20[1] & (uint)pbVar30;
            if (uVar14 != uVar25) {
              if (ppbRam2013db8c[uVar14] == (byte *)0x0) {
                ppbRam2013db8c[uVar14] = (byte *)ppbVar12;
              }
              else {
                *ppbVar12 = *ppbVar20;
                *ppbVar20 = *(byte **)ppbRam2013db8c[uVar14];
                *(byte ***)ppbRam2013db8c[uVar14] = ppbVar20;
                ppbVar20 = ppbVar12;
                uVar14 = uVar25;
              }
            }
            uVar25 = uVar14;
            ppbVar12 = ppbVar20;
            ppbVar31 = (byte **)*ppbVar20;
          }
          goto LAB_0c975f06;
        }
        in_r12 = (byte **)((int)ppbRam2013db90 + -1);
        uVar25 = (uint)ppbRam2013db90 & (uint)in_r12;
        if (uVar25 == 0) {
          ppbVar31 = (byte **)((uint)ppbVar12 & (uint)in_r12);
        }
        else {
          ppbVar31 = ppbVar12;
          if (ppbRam2013db90 <= ppbVar12) {
            ppbVar31 = (byte **)((int)ppbVar12 -
                                (int)ppbRam2013db90 * ((uint)ppbVar12 / (uint)ppbRam2013db90));
          }
        }
        ppbVar21 = ppbRam2013db90;
        ppbVar4 = ppbRam2013db8c;
        if ((ppbRam2013db8c[(int)ppbVar31] == (byte *)0x0) ||
           (piVar15 = *(int **)ppbRam2013db8c[(int)ppbVar31], piVar15 == (int *)0x0)) {
          fVar40 = (float)(uRam2013db98 + 1);
          fVar39 = (float)ppbRam2013db90 * fRam2013db9c;
          if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
          goto LAB_0c975f18;
        }
        else {
          if (uVar25 == 0) {
            do {
              while (ppbVar12 != (byte **)piVar15[1]) {
                if ((ppbVar31 != (byte **)((uint)in_r12 & (uint)piVar15[1])) ||
                   (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c9760d4;
              }
              if ((byte *)piVar15[2] == ppbVar23[2]) goto LAB_0c974c4a;
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              ppbVar20 = (byte **)piVar15[1];
              if (ppbVar12 == ppbVar20) {
                if (ppbVar23[2] == (byte *)piVar15[2]) goto LAB_0c974c4a;
              }
              else {
                if (ppbRam2013db90 <= ppbVar20) {
                  ppbVar20 = (byte **)((int)ppbVar20 -
                                      (int)ppbRam2013db90 * ((uint)ppbVar20 / (uint)ppbRam2013db90))
                  ;
                }
                if (ppbVar31 != ppbVar20) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
LAB_0c9760d4:
          fVar40 = (float)(uRam2013db98 + 1);
          fVar39 = (float)ppbRam2013db90 * fRam2013db9c;
          if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
            uVar25 = (uint)ppbRam2013db90 & (uint)in_r12;
            goto LAB_0c975f18;
          }
        }
        ppbVar31 = (byte **)((int)ppbRam2013db90 * 2);
        if (ppbRam2013db90 < (byte **)0x3) {
          fVar39 = (float)FPRoundInt(fVar40 / fRam2013db9c,0x20,1,0);
          ppbVar20 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
          if (ppbVar20 < (byte **)((int)ppbVar31 + 1)) {
            ppbVar20 = (byte **)((int)ppbVar31 + 1);
          }
          ppbVar4 = (byte **)((int)ppbVar20 + -1);
          if (((uint)ppbVar4 & (uint)ppbVar20) == 0) goto LAB_0c975e48;
LAB_0c975fb4:
          ppbVar20 = (byte **)FUN_0c14b6ec(ppbVar20);
LAB_0c975fc0:
          if (ppbRam2013db90 < ppbVar20) goto LAB_0c975e48;
          ppbVar21 = ppbRam2013db90;
          if (ppbRam2013db90 <= ppbVar20) goto LAB_0c975f0a;
        }
        else {
          fVar39 = (float)FPRoundInt(fVar40 / fRam2013db9c,0x20,1,0);
          ppbVar4 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
          if (uVar25 != 0) {
            ppbVar31 = (byte **)((int)ppbVar31 + 1);
          }
          ppbVar20 = ppbVar31;
          if (ppbVar31 < ppbVar4) {
            ppbVar20 = ppbVar4;
          }
          if (ppbVar20 != (byte **)0x1) {
            ppbVar4 = (byte **)((int)ppbVar20 + -1);
            if (((uint)ppbVar4 & (uint)ppbVar20) != 0) goto LAB_0c975fb4;
            goto LAB_0c975fc0;
          }
          ppbVar20 = (byte **)0x2;
        }
        ppbVar21 = ppbRam2013db90;
        fVar39 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
        ppbVar27 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
        ppbVar31 = ppbVar20;
        if ((ppbRam2013db90 < (byte **)0x3) ||
           (ppbVar4 = (byte **)((int)ppbRam2013db90 + -1),
           ((uint)ppbVar4 & (uint)ppbRam2013db90) != 0)) {
          ppbVar5 = (byte **)FUN_0c14b6ec(ppbVar27);
          ppbVar27 = ppbVar4;
          if (ppbVar20 < ppbVar5) {
LAB_0c9765d2:
            ppbVar31 = ppbVar5;
            if (ppbVar21 <= ppbVar5) goto LAB_0c975f06;
          }
          else {
LAB_0c975ff8:
            ppbVar21 = ppbRam2013db8c;
            ppbVar4 = ppbVar27;
            if (ppbVar20 == (byte **)0x0) {
              bVar37 = ppbRam2013db8c != (byte **)0x0;
              ppbVar4 = ppbRam2013db8c;
              ppbRam2013db8c = ppbVar20;
              if (bVar37) {
                FUN_0c688864(ppbVar21,(int)ppbRam2013db90 << 2);
                ppbVar4 = ppbRam2013db8c;
              }
              ppbVar21 = (byte **)0x0;
              in_r12 = (byte **)0xffffffff;
              ppbVar12 = (byte **)ppbVar23[1];
              ppbRam2013db90 = ppbVar20;
              goto LAB_0c97602a;
            }
          }
LAB_0c9765d8:
          cVar38 = SBORROW4((int)ppbVar31,0x40000000);
          cVar36 = (int)(ppbVar31 + -0x10000000) < 0;
          if ((byte **)0x3fffffff < ppbVar31) goto LAB_0c977512;
        }
        else {
          if ((byte **)0x1 < ppbVar27) {
            ppbVar4 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar27 + -1)));
            ppbVar5 = (byte **)(1 << ((uint)ppbVar4 & 0xff));
            if (ppbVar20 < ppbVar5) goto LAB_0c9765d2;
            goto LAB_0c9765d8;
          }
          if (ppbVar27 <= ppbVar20) goto LAB_0c975ff8;
          ppbVar31 = (byte **)0x1;
        }
        ppbVar20 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
        ppbVar12 = ppbRam2013db8c;
        bVar37 = ppbRam2013db8c != (byte **)0x0;
        ppbRam2013db8c = ppbVar20;
        if (bVar37) {
          FUN_0c688864(ppbVar12,(int)ppbRam2013db90 << 2);
        }
        pbVar30 = (byte *)0x0;
        ppbRam2013db90 = ppbVar31;
        *ppbRam2013db8c = (byte *)0x0;
        if (ppbVar31 == (byte **)0x1) {
          if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
          ppbVar20 = (byte **)ppbRam2013db94[1];
        }
        else {
          iVar3 = 4;
          do {
            pbVar30 = (byte *)((int)ppbRam2013db8c + iVar3);
            pbVar30[0] = 0;
            ppbVar12 = ppbRam2013db94;
            pbVar30[1] = 0;
            pbVar30[2] = 0;
            pbVar30[3] = 0;
            iVar3 = iVar3 + 4;
          } while ((int)ppbVar31 * 4 != iVar3);
          if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
          pbVar30 = (byte *)((int)ppbVar31 + -1);
          ppbVar20 = (byte **)ppbRam2013db94[1];
          if (((uint)pbVar30 & (uint)ppbVar31) != 0) {
            if (ppbVar31 <= ppbVar20) {
              ppbVar20 = (byte **)((int)ppbVar20 - (int)ppbVar31 * ((uint)ppbVar20 / (uint)ppbVar31)
                                  );
            }
            ppbRam2013db8c[(int)ppbVar20] = (byte *)0x2013db94;
            ppbVar4 = (byte **)*ppbVar12;
            while (ppbVar24 = ppbVar4, ppbVar24 != (byte **)0x0) {
              ppbVar21 = (byte **)ppbVar24[1];
              if (ppbVar31 <= ppbVar21) {
                ppbVar21 = (byte **)((int)ppbVar21 -
                                    (int)ppbVar31 * ((uint)ppbVar21 / (uint)ppbVar31));
              }
              if (ppbVar21 != ppbVar20) {
                if (ppbRam2013db8c[(int)ppbVar21] == (byte *)0x0) {
                  ppbRam2013db8c[(int)ppbVar21] = (byte *)ppbVar12;
                }
                else {
                  *ppbVar12 = *ppbVar24;
                  *ppbVar24 = *(byte **)ppbRam2013db8c[(int)ppbVar21];
                  *(byte ***)ppbRam2013db8c[(int)ppbVar21] = ppbVar24;
                  ppbVar24 = ppbVar12;
                  ppbVar21 = ppbVar20;
                }
              }
              ppbVar20 = ppbVar21;
              ppbVar12 = ppbVar24;
              ppbVar4 = (byte **)*ppbVar24;
            }
            goto LAB_0c975f06;
          }
        }
        ppbVar12 = ppbRam2013db94;
        ppbVar20 = (byte **)((uint)ppbVar20 & (uint)pbVar30);
        ppbRam2013db8c[(int)ppbVar20] = (byte *)0x2013db94;
        ppbVar31 = (byte **)*ppbVar12;
        if (ppbVar31 != (byte **)0x0) goto LAB_0c977434;
LAB_0c975f06:
        ppbVar21 = (byte **)ppbVar29[1];
LAB_0c975f0a:
        in_r12 = (byte **)((int)ppbVar21 + -1);
        ppbVar12 = (byte **)ppbVar23[1];
        uVar25 = (uint)ppbVar21 & (uint)in_r12;
        ppbVar4 = (byte **)*ppbVar29;
LAB_0c975f18:
        if (uVar25 == 0) {
LAB_0c97602a:
          ppbVar12 = (byte **)((uint)ppbVar12 & (uint)in_r12);
          pbVar30 = ppbVar4[(int)ppbVar12];
          uVar25 = 0;
        }
        else {
          if (ppbVar21 <= ppbVar12) {
            ppbVar12 = (byte **)((int)ppbVar12 - (int)ppbVar21 * ((uint)ppbVar12 / (uint)ppbVar21));
          }
          pbVar30 = ppbVar4[(int)ppbVar12];
        }
        if (pbVar30 == (byte *)0x0) {
          *ppbVar23 = ppbVar29[2];
          ppbVar29[2] = (byte *)ppbVar23;
          pbVar30 = *ppbVar29 + (int)ppbVar12 * 4;
          pbVar30[0] = 0x94;
          pbVar30[1] = 0xdb;
          pbVar30[2] = 0x13;
          pbVar30[3] = 0x20;
          if (*ppbVar23 != (byte *)0x0) {
            ppbVar12 = *(byte ***)(*ppbVar23 + 4);
            if (uVar25 == 0) {
              ppbVar12 = (byte **)((uint)ppbVar12 & (uint)in_r12);
            }
            else if (ppbVar21 <= ppbVar12) {
              ppbVar12 = (byte **)((int)ppbVar12 - (int)ppbVar21 * ((uint)ppbVar12 / (uint)ppbVar21)
                                  );
            }
            *(byte ***)(*ppbVar29 + (int)ppbVar12 * 4) = ppbVar23;
          }
        }
        else {
          *ppbVar23 = *(byte **)pbVar30;
          *(byte ***)pbVar30 = ppbVar23;
        }
        ppbVar29[3] = ppbVar29[3] + 1;
LAB_0c974c4a:
        if (ppbVar26 != (byte **)0x0) {
          bVar1 = *(byte *)(ppbVar26 + 5);
          ppbVar12 = (byte **)*ppbVar26;
          while( true ) {
            ppbVar31 = ppbVar12;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar26[7],(uint)ppbVar26[5] & 0xfffffffe);
              FUN_0c688864(ppbVar26,0x24);
            }
            else {
              FUN_0c688864(ppbVar26,0x24);
            }
            if (ppbVar31 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar31 + 5);
            ppbVar12 = (byte **)*ppbVar31;
            ppbVar26 = ppbVar31;
          }
        }
        ppbStack_1c4 = apbStack_168;
LAB_0c974c8e:
        if ((int)(uStack_178 << 0x1f) < 0) {
          FUN_0c688864(ppbStack_170,uStack_178 & 0xfffffffe);
        }
        ppbVar31 = ppbRam2013db68;
        ppbVar20 = (byte **)0x0;
        in_r12 = (byte **)0x2cbfaec0;
        uStack_1af = uRam2cb40908;
        pbStack_1b4 = (byte *)CONCAT31((int3)uRam2cb40904,10);
        uStack_1b0 = (undefined1)((uint)uRam2cb40904 >> 0x18);
        uStack_1ae = 0;
        puStack_148 = &UNK_0ca31ea9;
        *ppbStack_1c4 = pbStack_1b4;
        ppbStack_1c4[1] = (byte *)CONCAT13(uStack_1ad,(uint3)CONCAT11(uRam2cb40908,uStack_1b0));
        ppbStack_1c4[2] = pbStack_1ac;
        uStack_1a3 = 0;
        uStack_1a8 = CONCAT31((int3)uRam2cbfaec0,8);
        bStack_1a4 = (byte)((uint)uRam2cbfaec0 >> 0x18);
        uStack_144 = 0;
        uStack_150 = CONCAT22(uStack_1a2,(ushort)bStack_1a4);
        puStack_15c = &UNK_0ca31e79;
        uStack_154 = uStack_1a8;
        uStack_14c = uStack_1a0;
        uStack_158 = 0;
        if (ppbRam2013db68 != (byte **)0x0) {
          do {
            ppbRam2013db64[(int)ppbVar20] = (byte *)0x0;
            ppbVar12 = ppbRam2013db6c;
            ppbVar20 = (byte **)((int)ppbVar20 + 1);
          } while (ppbVar31 != ppbVar20);
          ppbRam2013db6c = (byte **)0x0;
          uRam2013db70 = 0;
          if (ppbVar12 != (byte **)0x0) {
            ppbVar29 = (byte **)0x5bd1e995;
LAB_0c974d2e:
            ppbVar24 = ppbVar12 + 2;
            FUN_0c15daf8(ppbVar24,ppbStack_1c4);
            ppbVar4 = ppbStack_1c4;
            ppbVar12[5] = ppbStack_1c4[3];
            *(byte *)(ppbVar12 + 6) = *(byte *)(ppbStack_1c4 + 4);
            ppbVar31 = (byte **)*ppbVar12;
            if ((int)((uint)*(byte *)ppbVar24 << 0x1f) < 0) {
              pbVar30 = ppbVar12[3];
              ppbVar20 = (byte **)ppbVar12[4];
            }
            else {
              pbVar30 = (byte *)(uint)(*(byte *)ppbVar24 >> 1);
              ppbVar20 = (byte **)((int)ppbVar12 + 9);
            }
            pbVar28 = pbVar30;
            if ((byte *)0x3 < pbVar30) {
              ppbVar26 = (byte **)((int)ppbVar20 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4);
              pbVar35 = pbVar30;
              do {
                ppbVar23 = ppbVar20 + 1;
                pbVar35 = (byte *)((int)pbVar35 * 0x5bd1e995 ^
                                  ((int)*ppbVar20 * 0x5bd1e995 ^
                                  (uint)((int)*ppbVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                ppbVar20 = ppbVar23;
              } while (ppbVar23 != ppbVar26);
              pbVar28 = (byte *)((uint)pbVar30 & 3);
              pbVar30 = pbVar35;
              ppbVar20 = ppbVar26;
            }
            if (pbVar28 == (byte *)0x2) {
LAB_0c97687c:
              pbVar30 = (byte *)((uint)pbVar30 ^ (uint)*(byte *)((int)ppbVar20 + 1) << 8);
LAB_0c974da4:
              pbVar30 = (byte *)(((uint)*(byte *)ppbVar20 ^ (uint)pbVar30) * 0x5bd1e995);
            }
            else {
              if (pbVar28 == (byte *)0x3) {
                pbVar30 = (byte *)((uint)pbVar30 ^ (uint)*(byte *)((int)ppbVar20 + 2) << 0x10);
                goto LAB_0c97687c;
              }
              if (pbVar28 == (byte *)0x1) goto LAB_0c974da4;
            }
            uVar25 = ((uint)pbVar30 ^ (uint)pbVar30 >> 0xd) * 0x5bd1e995;
            ppbVar23 = (byte **)(uVar25 ^ uVar25 >> 0xf);
            ppbVar12[1] = (byte *)ppbVar23;
            ppbVar26 = ppbRam2013db68;
            if (ppbRam2013db68 != (byte **)0x0) {
              in_r12 = (byte **)((int)ppbRam2013db68 + -1);
              ppbVar21 = (byte **)((uint)ppbRam2013db68 & (uint)in_r12);
              ppbStack_1c8 = in_r12;
              if (ppbVar21 == (byte **)0x0) {
                ppbStack_1c4 = (byte **)((uint)in_r12 & (uint)ppbVar23);
LAB_0c974dd6:
                pbVar30 = ppbRam2013db64[(int)ppbStack_1c4];
                if (pbVar30 == (byte *)0x0) goto LAB_0c976b06;
LAB_0c974de4:
                ppbVar27 = ppbStack_1c4;
                ppbVar20 = *(byte ***)pbVar30;
                if (ppbVar20 == (byte **)0x0) goto LAB_0c976b06;
                ppbStack_1d0 = ppbVar4;
                ppbStack_1dc = ppbRam2013db64;
                ppbStack_1d8 = ppbVar12;
                ppbStack_1d4 = in_r12;
                ppbStack_1cc = ppbVar31;
                ppbStack_1c4 = ppbVar21;
                do {
                  ppbVar31 = (byte **)ppbVar20[1];
                  if (ppbVar23 != ppbVar31) {
                    if (ppbStack_1c4 == (byte **)0x0) {
                      do {
                        if ((ppbVar27 != (byte **)((uint)ppbVar31 & (uint)ppbStack_1c8)) ||
                           (ppbVar20 = (byte **)*ppbVar20, ppbVar20 == (byte **)0x0))
                        goto LAB_0c974e5e;
                        ppbVar31 = (byte **)ppbVar20[1];
                      } while (ppbVar23 != ppbVar31);
                    }
                    else {
                      do {
                        if (ppbVar26 <= ppbVar31) {
                          ppbVar31 = (byte **)((int)ppbVar31 -
                                              (int)ppbVar26 * ((uint)ppbVar31 / (uint)ppbVar26));
                        }
                        if ((ppbVar27 != ppbVar31) ||
                           (ppbVar20 = (byte **)*ppbVar20, ppbVar20 == (byte **)0x0))
                        goto LAB_0c974e5e;
                        ppbVar31 = (byte **)ppbVar20[1];
                      } while (ppbVar23 != ppbVar31);
                    }
                  }
                  bVar1 = *(byte *)(ppbVar20 + 2);
                  in_r12 = (byte **)(bVar1 & 1);
                  if ((bVar1 & 1) == 0) {
                    pbVar30 = (byte *)(uint)(bVar1 >> 1);
                    if ((int)((uint)*(byte *)ppbVar24 << 0x1f) < 0) goto LAB_0c9766b6;
                    if (pbVar30 != (byte *)(uint)(*(byte *)ppbVar24 >> 1)) goto LAB_0c974e58;
                    pbVar28 = (byte *)((int)ppbVar12 + 9);
LAB_0c9766ec:
                    ppbVar31 = ppbStack_1cc;
                    ppbVar21 = ppbStack_1c4;
                    ppbVar4 = ppbStack_1d0;
                    if (pbVar30 == (byte *)0x0) goto joined_r0x0c976718;
                    pbVar28 = pbVar28 + -1;
                    ppbVar5 = ppbVar20 + 2;
                    while( true ) {
                      ppbVar5 = (byte **)((int)ppbVar5 + 1);
                      pbVar28 = pbVar28 + 1;
                      if (*(byte *)ppbVar5 != *pbVar28) break;
                      in_r12 = (byte **)(pbVar30 + (-1 - (int)ppbVar5));
                      if ((byte *)((int)ppbVar20 + 9) + (int)in_r12 == (byte *)0x0)
                      goto joined_r0x0c976718;
                    }
                  }
                  else {
                    pbVar30 = ppbVar20[3];
                    if ((int)((uint)*(byte *)ppbVar24 << 0x1f) < 0) {
LAB_0c9766b6:
                      if (ppbVar12[3] == pbVar30) {
                        pbVar28 = ppbVar12[4];
                        if ((bVar1 & 1) == 0) goto LAB_0c9766ec;
                        pbVar30 = ppbVar20[4];
                        goto LAB_0c974e4e;
                      }
                    }
                    else if (pbVar30 == (byte *)(uint)(*(byte *)ppbVar24 >> 1)) {
                      pbVar30 = ppbVar20[4];
                      pbVar28 = (byte *)((int)ppbVar12 + 9);
LAB_0c974e4e:
                      iVar3 = FUN_0c130b48(pbVar30,pbVar28);
                      ppbVar31 = ppbStack_1cc;
                      ppbVar21 = ppbStack_1c4;
                      ppbVar4 = ppbStack_1d0;
                      if (iVar3 == 0) goto joined_r0x0c976718;
                    }
                  }
LAB_0c974e58:
                  ppbVar20 = (byte **)*ppbVar20;
                } while (ppbVar20 != (byte **)0x0);
LAB_0c974e5e:
                fVar39 = (float)(uRam2013db70 + 1);
                fVar40 = (float)ppbVar26 * fRam2013db74;
                ppbVar27 = ppbStack_1dc;
                ppbVar12 = ppbStack_1d8;
                ppbVar4 = ppbStack_1d0;
                ppbVar31 = ppbStack_1cc;
                in_r12 = ppbStack_1d4;
                ppbVar21 = ppbStack_1c4;
                if (fVar39 != fVar40 && fVar39 < fVar40 == (NAN(fVar39) || NAN(fVar40)))
                goto LAB_0c974e96;
LAB_0c974fdc:
                if (ppbVar21 == (byte **)0x0) goto LAB_0c976964;
                if (ppbVar26 <= ppbVar23) {
                  ppbVar23 = (byte **)((int)ppbVar23 -
                                      (int)ppbVar26 * ((uint)ppbVar23 / (uint)ppbVar26));
                }
                pbVar30 = ppbVar27[(int)ppbVar23];
                if (pbVar30 == (byte *)0x0) goto LAB_0c976976;
LAB_0c974ffa:
                *ppbVar12 = *(byte **)pbVar30;
                *(byte ***)pbVar30 = ppbVar12;
              }
              else {
                ppbStack_1c4 = ppbVar23;
                if (ppbVar23 < ppbRam2013db68) goto LAB_0c974dd6;
                ppbStack_1c4 = (byte **)((int)ppbVar23 -
                                        (int)ppbRam2013db68 *
                                        ((uint)ppbVar23 / (uint)ppbRam2013db68));
                pbVar30 = ppbRam2013db64[(int)ppbStack_1c4];
                if (pbVar30 != (byte *)0x0) goto LAB_0c974de4;
LAB_0c976b06:
                fVar39 = (float)(uRam2013db70 + 1);
                ppbVar27 = ppbRam2013db64;
                if (-1 < (int)((uint)((float)ppbRam2013db68 * fRam2013db74 < fVar39) << 0x1f))
                goto LAB_0c974fdc;
LAB_0c974e96:
                ppbVar24 = (byte **)((int)ppbVar26 * 2);
                if (ppbVar26 < (byte **)0x3) goto LAB_0c976b36;
                fVar39 = (float)FPRoundInt(fVar39 / fRam2013db74,0x20,1,0);
                ppbVar23 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
                if (((uint)ppbStack_1c8 & (uint)ppbVar26) != 0) {
                  ppbVar24 = (byte **)((int)ppbVar24 + 1);
                }
                if (ppbVar24 < ppbVar23) {
                  ppbVar24 = ppbVar23;
                }
                if (ppbVar24 != (byte **)0x1) goto LAB_0c974ec6;
                ppbVar24 = (byte **)0x2;
LAB_0c9768f8:
                fVar39 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
                ppbVar23 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
                ppbVar20 = ppbVar24;
                if (((byte **)0x2 < ppbVar26) &&
                   (((uint)((int)ppbVar26 + -1) & (uint)ppbVar26) == 0)) {
                  if ((byte **)0x1 < ppbVar23) {
                    ppbVar23 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar23 + -1)) & 0xff)
                                        );
                    if (ppbVar24 < ppbVar23) goto LAB_0c976c28;
                    goto LAB_0c976c2e;
                  }
                  if (ppbVar23 <= ppbVar24) goto LAB_0c97692e;
                  ppbVar20 = (byte **)0x1;
LAB_0c976c36:
                  ppbStack_1c8 = ppbVar4;
                  ppbStack_1c4 = ppbVar12;
                  ppbVar4 = (byte **)FUN_0c689664((int)ppbVar20 * 4);
                  ppbVar12 = ppbRam2013db64;
                  bVar37 = ppbRam2013db64 != (byte **)0x0;
                  ppbRam2013db64 = ppbVar4;
                  if (bVar37) {
                    FUN_0c688864(ppbVar12,(int)ppbRam2013db68 << 2);
                  }
                  pbVar30 = (byte *)0x0;
                  ppbRam2013db68 = ppbVar20;
                  *ppbRam2013db64 = (byte *)0x0;
                  ppbVar12 = ppbStack_1c4;
                  ppbVar4 = ppbStack_1c8;
                  if (ppbVar20 == (byte **)0x1) {
                    ppbVar5 = ppbRam2013db68;
                    if (ppbRam2013db6c != (byte **)0x0) {
                      ppbVar26 = (byte **)ppbRam2013db6c[1];
LAB_0c97745a:
                      ppbVar20 = ppbRam2013db6c;
                      ppbRam2013db64[(uint)ppbVar26 & (uint)pbVar30] = (byte *)0x2013db6c;
                      uVar25 = (uint)ppbVar26 & (uint)pbVar30;
                      ppbVar26 = (byte **)*ppbVar20;
                      while (ppbVar24 = ppbVar26, ppbVar5 = ppbRam2013db68, ppbVar24 != (byte **)0x0
                            ) {
                        uVar14 = (uint)ppbVar24[1] & (uint)pbVar30;
                        if (uVar14 != uVar25) {
                          if (ppbRam2013db64[uVar14] == (byte *)0x0) {
                            ppbRam2013db64[uVar14] = (byte *)ppbVar20;
                          }
                          else {
                            *ppbVar20 = *ppbVar24;
                            *ppbVar24 = *(byte **)ppbRam2013db64[uVar14];
                            *(byte ***)ppbRam2013db64[uVar14] = ppbVar24;
                            ppbVar24 = ppbVar20;
                            uVar14 = uVar25;
                          }
                        }
                        uVar25 = uVar14;
                        ppbVar20 = ppbVar24;
                        ppbVar26 = (byte **)*ppbVar24;
                      }
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      pbVar30 = (byte *)((int)ppbRam2013db64 + iVar3);
                      pbVar30[0] = 0;
                      ppbVar24 = ppbRam2013db6c;
                      pbVar30[1] = 0;
                      pbVar30[2] = 0;
                      pbVar30[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)ppbVar20 * 4 - iVar3 != 0);
                    ppbVar5 = ppbRam2013db68;
                    if (ppbRam2013db6c != (byte **)0x0) {
                      pbVar30 = (byte *)((int)ppbVar20 + -1);
                      ppbVar26 = (byte **)ppbRam2013db6c[1];
                      if (((uint)pbVar30 & (uint)ppbVar20) == 0) goto LAB_0c97745a;
                      if (ppbVar20 <= ppbVar26) {
                        ppbVar26 = (byte **)((int)ppbVar26 -
                                            (int)ppbVar20 * ((uint)ppbVar26 / (uint)ppbVar20));
                      }
                      ppbRam2013db64[(int)ppbVar26] = (byte *)0x2013db6c;
                      ppbVar23 = (byte **)*ppbVar24;
                      ppbVar5 = ppbRam2013db68;
                      while (ppbVar21 = ppbVar23, ppbRam2013db68 = ppbVar5, ppbVar21 != (byte **)0x0
                            ) {
                        ppbVar27 = (byte **)ppbVar21[1];
                        if (ppbVar20 <= ppbVar27) {
                          ppbVar27 = (byte **)((int)ppbVar27 -
                                              (int)ppbVar20 * ((uint)ppbVar27 / (uint)ppbVar20));
                        }
                        if (ppbVar27 != ppbVar26) {
                          if (ppbRam2013db64[(int)ppbVar27] == (byte *)0x0) {
                            ppbRam2013db64[(int)ppbVar27] = (byte *)ppbVar24;
                          }
                          else {
                            *ppbVar24 = *ppbVar21;
                            *ppbVar21 = *(byte **)ppbRam2013db64[(int)ppbVar27];
                            *(byte ***)ppbRam2013db64[(int)ppbVar27] = ppbVar21;
                            ppbVar21 = ppbVar24;
                            ppbVar27 = ppbVar26;
                          }
                        }
                        ppbVar26 = ppbVar27;
                        ppbVar5 = ppbRam2013db68;
                        ppbVar24 = ppbVar21;
                        ppbVar23 = (byte **)*ppbVar21;
                      }
                    }
                  }
                  goto LAB_0c974fce;
                }
                ppbStack_1c8 = ppbVar4;
                ppbStack_1c4 = ppbVar12;
                ppbVar23 = (byte **)FUN_0c14b6ec(ppbVar23);
                ppbVar12 = ppbStack_1c4;
                ppbVar4 = ppbStack_1c8;
                if (ppbVar24 < ppbVar23) {
LAB_0c976c28:
                  ppbVar20 = ppbVar23;
                  ppbVar5 = ppbRam2013db68;
                  if (ppbVar26 <= ppbVar23) goto LAB_0c974fce;
LAB_0c976c2e:
                  cVar38 = SBORROW4((int)ppbVar20,0x40000000);
                  cVar36 = (int)(ppbVar20 + -0x10000000) < 0;
                  if (ppbVar20 < (byte **)0x40000000) goto LAB_0c976c36;
                  goto LAB_0c977512;
                }
LAB_0c97692e:
                ppbVar23 = ppbRam2013db64;
                if (ppbVar24 != (byte **)0x0) goto LAB_0c976c2e;
                bVar37 = ppbRam2013db64 != (byte **)0x0;
                ppbVar27 = ppbRam2013db64;
                ppbRam2013db64 = ppbVar24;
                if (bVar37) {
                  ppbStack_1c8 = ppbVar4;
                  ppbStack_1c4 = ppbVar12;
                  FUN_0c688864(ppbVar23,(int)ppbRam2013db68 << 2);
                  ppbVar27 = ppbRam2013db64;
                  ppbVar12 = ppbStack_1c4;
                  ppbVar4 = ppbStack_1c8;
                }
                ppbVar26 = (byte **)0x0;
                in_r12 = (byte **)0xffffffff;
                ppbVar23 = (byte **)ppbVar12[1];
                ppbRam2013db68 = ppbVar24;
LAB_0c976964:
                ppbVar23 = (byte **)((uint)ppbVar23 & (uint)in_r12);
                pbVar30 = ppbVar27[(int)ppbVar23];
                ppbVar21 = (byte **)0x0;
                if (pbVar30 != (byte *)0x0) goto LAB_0c974ffa;
LAB_0c976976:
                *ppbVar12 = (byte *)ppbRam2013db6c;
                ppbRam2013db6c = ppbVar12;
                ppbRam2013db64[(int)ppbVar23] = (byte *)0x2013db6c;
                if (*ppbVar12 != (byte *)0x0) {
                  ppbVar20 = *(byte ***)(*ppbVar12 + 4);
                  if (ppbVar21 == (byte **)0x0) {
                    ppbVar20 = (byte **)((uint)ppbVar20 & (uint)in_r12);
                  }
                  else if (ppbVar26 <= ppbVar20) {
                    ppbVar20 = (byte **)((int)ppbVar20 -
                                        (int)ppbVar26 * ((uint)ppbVar20 / (uint)ppbVar26));
                  }
                  ppbRam2013db64[(int)ppbVar20] = (byte *)ppbVar12;
                }
              }
              uRam2013db70 = uRam2013db70 + 1;
              ppbVar21 = ppbStack_1c4;
joined_r0x0c976718:
              ppbVar12 = ppbVar31;
              ppbStack_1c4 = ppbVar4 + 5;
              if (ppbVar12 == (byte **)0x0) {
                bVar37 = ppbStack_1c4 == (byte **)auStack_140;
                ppbStack_1c8 = ppbStack_1c4;
                ppbStack_1c4 = ppbVar21;
                if (bVar37) goto LAB_0c975060;
                goto LAB_0c975390;
              }
              if (ppbStack_1c4 == (byte **)auStack_140) goto code_r0x0c97501e;
              goto LAB_0c974d2e;
            }
            fVar39 = (float)(uRam2013db70 + 1);
            if ((int)((uint)(fRam2013db74 * 0.0 < fVar39) << 0x1f) < 0) {
              ppbVar24 = (byte **)0x0;
LAB_0c976b36:
              ppbVar23 = (byte **)((int)ppbVar24 + 1);
            }
            else {
              ppbVar23 = (byte **)0x1;
            }
            fVar39 = (float)FPRoundInt(fVar39 / fRam2013db74,0x20,1,0);
            ppbVar24 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
            if (ppbVar24 < ppbVar23) {
              ppbVar24 = ppbVar23;
            }
            if (ppbVar24 == (byte **)0x1) {
              if ((byte **)0x1 < ppbVar26) {
                ppbVar24 = (byte **)0x2;
                goto LAB_0c9768f2;
              }
              ppbStack_1c8 = ppbVar4;
              ppbStack_1c4 = ppbVar12;
              ppbVar12 = (byte **)FUN_0c689664(8);
              if (ppbRam2013db64 != (byte **)0x0) {
                ppbVar24 = (byte **)0x2;
                ppbVar20 = ppbRam2013db64;
                ppbRam2013db64 = ppbVar12;
                goto LAB_0c974ef6;
              }
              ppbVar24 = (byte **)0x2;
              ppbRam2013db64 = ppbVar12;
              *ppbVar12 = (byte *)0x0;
              ppbRam2013db68 = (byte **)0x2;
LAB_0c974f1a:
              iVar3 = 4;
              do {
                pbVar30 = (byte *)((int)ppbRam2013db64 + iVar3);
                pbVar30[0] = 0;
                ppbVar20 = ppbRam2013db6c;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)ppbVar24 * 4);
              ppbVar12 = ppbStack_1c4;
              ppbVar4 = ppbStack_1c8;
              ppbVar5 = ppbRam2013db68;
              if (ppbRam2013db6c != (byte **)0x0) {
                pbVar30 = (byte *)((int)ppbVar24 + -1);
                ppbVar26 = (byte **)ppbRam2013db6c[1];
                if (((uint)pbVar30 & (uint)ppbVar24) != 0) {
                  if (ppbVar24 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbVar24 * ((uint)ppbVar26 / (uint)ppbVar24));
                  }
                  ppbRam2013db64[(int)ppbVar26] = (byte *)0x2013db6c;
                  ppbVar23 = (byte **)*ppbVar20;
joined_r0x0c974f5a:
                  ppbVar5 = ppbRam2013db68;
                  if (ppbVar23 != (byte **)0x0) {
                    do {
                      ppbVar21 = (byte **)ppbVar23[1];
                      if (ppbVar24 <= ppbVar21) {
                        ppbVar21 = (byte **)((int)ppbVar21 -
                                            (int)ppbVar24 * ((uint)ppbVar21 / (uint)ppbVar24));
                      }
                      if (ppbVar21 != ppbVar26) {
                        if (ppbRam2013db64[(int)ppbVar21] != (byte *)0x0) goto code_r0x0c974f8e;
                        ppbRam2013db64[(int)ppbVar21] = (byte *)ppbVar20;
                      }
                      ppbVar27 = (byte **)*ppbVar23;
                      ppbVar20 = ppbVar23;
                      ppbVar23 = ppbVar27;
                      ppbVar5 = ppbRam2013db68;
                      ppbVar26 = ppbVar21;
                      if (ppbVar27 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c974fce;
                }
LAB_0c976dee:
                ppbVar20 = ppbRam2013db6c;
                ppbRam2013db64[(uint)ppbVar26 & (uint)pbVar30] = (byte *)0x2013db6c;
                uVar25 = (uint)ppbVar26 & (uint)pbVar30;
                ppbVar12 = (byte **)*ppbVar20;
                while (ppbVar26 = ppbVar12, ppbVar12 = ppbStack_1c4, ppbVar4 = ppbStack_1c8,
                      ppbVar5 = ppbRam2013db68, ppbVar26 != (byte **)0x0) {
                  uVar14 = (uint)ppbVar26[1] & (uint)pbVar30;
                  if (uVar14 != uVar25) {
                    if (ppbRam2013db64[uVar14] == (byte *)0x0) {
                      ppbRam2013db64[uVar14] = (byte *)ppbVar20;
                    }
                    else {
                      *ppbVar20 = *ppbVar26;
                      *ppbVar26 = *(byte **)ppbRam2013db64[uVar14];
                      *(byte ***)ppbRam2013db64[uVar14] = ppbVar26;
                      ppbVar26 = ppbVar20;
                      uVar14 = uVar25;
                    }
                  }
                  uVar25 = uVar14;
                  ppbVar20 = ppbVar26;
                  ppbVar12 = (byte **)*ppbVar26;
                }
              }
            }
            else {
LAB_0c974ec6:
              if (((uint)((int)ppbVar24 + -1) & (uint)ppbVar24) != 0) {
                ppbStack_1c8 = ppbVar4;
                ppbStack_1c4 = ppbVar12;
                ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
                ppbVar12 = ppbStack_1c4;
                ppbVar4 = ppbStack_1c8;
                ppbVar26 = ppbRam2013db68;
              }
              if (ppbVar24 <= ppbVar26) {
LAB_0c9768f2:
                ppbVar5 = ppbVar26;
                if (ppbVar24 < ppbVar26) goto LAB_0c9768f8;
                goto LAB_0c974fce;
              }
              cVar38 = SBORROW4((int)ppbVar24,0x40000000);
              cVar36 = (int)(ppbVar24 + -0x10000000) < 0;
              ppbStack_1c8 = ppbVar4;
              ppbStack_1c4 = ppbVar12;
              if ((byte **)0x3fffffff < ppbVar24) goto LAB_0c977512;
              ppbVar12 = (byte **)FUN_0c689664((int)ppbVar24 << 2);
              bVar37 = ppbRam2013db64 != (byte **)0x0;
              ppbVar20 = ppbRam2013db64;
              ppbRam2013db64 = ppbVar12;
              if (bVar37) {
LAB_0c974ef6:
                FUN_0c688864(ppbVar20,(int)ppbRam2013db68 << 2);
              }
              pbVar30 = (byte *)0x0;
              ppbRam2013db68 = ppbVar24;
              *ppbRam2013db64 = (byte *)0x0;
              if (ppbVar24 != (byte **)0x1) goto LAB_0c974f1a;
              ppbVar12 = ppbStack_1c4;
              ppbVar4 = ppbStack_1c8;
              ppbVar5 = ppbRam2013db68;
              if (ppbRam2013db6c != (byte **)0x0) {
                ppbVar26 = (byte **)ppbRam2013db6c[1];
                goto LAB_0c976dee;
              }
            }
LAB_0c974fce:
            in_r12 = (byte **)((int)ppbVar5 + -1);
            ppbVar23 = (byte **)ppbVar12[1];
            ppbVar21 = (byte **)((uint)ppbVar5 & (uint)in_r12);
            ppbVar27 = ppbRam2013db64;
            ppbVar26 = ppbVar5;
            goto LAB_0c974fdc;
          }
        }
        ppbStack_1c8 = ppbStack_1c4;
LAB_0c975390:
        ppbVar31 = (byte **)((int)ppbStack_1c8 + 1);
        ppbVar12 = ppbVar31;
        if (-1 < (int)((uint)*(byte *)ppbStack_1c8 << 0x1f)) goto LAB_0c975538;
LAB_0c9753a0:
        uVar14 = *(uint *)((int)ppbVar31 + 3);
        ppbVar12 = *(byte ***)((int)ppbVar31 + 7);
        ppbVar4 = ppbVar31;
        uVar25 = uVar14;
        if (uVar14 < 4) goto LAB_0c97554c;
LAB_0c9753b0:
        ppbVar20 = (byte **)((int)ppbVar12 + (uVar14 - 4 & 0xfffffffc) + 4);
        ppbVar31 = ppbVar12;
        uVar22 = uVar14;
        do {
          ppbVar26 = ppbVar31 + 1;
          uVar22 = uVar22 * 0x5bd1e995 ^
                   ((int)*ppbVar31 * 0x5bd1e995 ^ (uint)((int)*ppbVar31 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          ppbVar31 = ppbVar26;
        } while (ppbVar26 != ppbVar20);
        uVar25 = uVar14 & 3;
        if (uVar25 == 2) goto LAB_0c975558;
LAB_0c9753e6:
        if (uVar25 == 3) {
          uVar22 = uVar22 ^ (uint)*(byte *)((int)ppbVar20 + 2) << 0x10 ^
                   (uint)*(byte *)((int)ppbVar20 + 1) << 8;
        }
        else if (uVar25 != 1) goto LAB_0c9753f8;
        do {
          uVar22 = (*(byte *)ppbVar20 ^ uVar22) * 0x5bd1e995;
LAB_0c9753f8:
          ppbVar26 = ppbRam2013db68;
          uVar25 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
          ppbVar24 = (byte **)(uVar25 ^ uVar25 >> 0xf);
          ppbVar31 = ppbStack_1d8;
          ppbVar20 = ppbStack_1d0;
          if (ppbRam2013db68 == (byte **)0x0) {
            ppbStack_1c4 = ppbRam2013db68;
          }
          else {
            in_r12 = (byte **)((int)ppbRam2013db68 + -1);
            ppbStack_1cc = (byte **)((uint)ppbRam2013db68 & (uint)in_r12);
            if (ppbStack_1cc == (byte **)0x0) {
              ppbVar29 = (byte **)((uint)ppbVar24 & (uint)in_r12);
            }
            else {
              ppbVar29 = ppbVar24;
              if (ppbRam2013db68 <= ppbVar24) {
                ppbVar29 = (byte **)((int)ppbVar24 -
                                    (int)ppbRam2013db68 * ((uint)ppbVar24 / (uint)ppbRam2013db68));
              }
            }
            ppbStack_1c4 = (byte **)((int)ppbVar29 << 2);
            if (ppbRam2013db64[(int)ppbVar29] != (byte *)0x0) {
              ppbStack_1d8 = in_r12;
              for (piVar15 = *(int **)ppbRam2013db64[(int)ppbVar29]; ppbStack_1d0 = ppbVar12,
                  piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                ppbVar12 = (byte **)piVar15[1];
                ppbStack_1d4 = ppbVar4;
                if (ppbVar24 != ppbVar12) {
                  ppbVar31 = ppbStack_1d8;
                  ppbVar20 = ppbStack_1d0;
                  if (ppbStack_1cc == (byte **)0x0) {
                    do {
                      if ((ppbVar29 != (byte **)((uint)ppbVar12 & (uint)ppbStack_1d8)) ||
                         (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c97548e;
                      ppbVar12 = (byte **)piVar15[1];
                    } while (ppbVar24 != ppbVar12);
                  }
                  else {
                    do {
                      if (ppbVar26 <= ppbVar12) {
                        ppbVar12 = (byte **)((int)ppbVar12 -
                                            (int)ppbVar26 * ((uint)ppbVar12 / (uint)ppbVar26));
                      }
                      if ((ppbVar29 != ppbVar12) ||
                         (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c97548e;
                      ppbVar12 = (byte **)piVar15[1];
                    } while (ppbVar24 != ppbVar12);
                  }
                }
                bVar1 = *(byte *)(piVar15 + 2);
                in_r12 = (byte **)(piVar15 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar15[3] == uVar14) &&
                     (iVar3 = FUN_0c130b48(piVar15[4],ppbStack_1d0,uVar14), ppbVar4 = ppbStack_1d4,
                     iVar3 == 0)) goto LAB_0c97551a;
                }
                else if (uVar14 == bVar1 >> 1) {
                  if (uVar14 == 0) goto LAB_0c97551a;
                  pbVar30 = (byte *)((int)ppbStack_1d0 + -1);
                  ppbVar12 = in_r12;
                  while( true ) {
                    ppbVar12 = (byte **)((int)ppbVar12 + 1);
                    pbVar30 = pbVar30 + 1;
                    if (*(byte *)ppbVar12 != *pbVar30) break;
                    if ((byte *)((int)in_r12 + ((uint)(bVar1 >> 1) - (int)ppbVar12)) == (byte *)0x0)
                    goto LAB_0c97551a;
                  }
                }
                ppbVar12 = ppbStack_1d0;
                ppbVar4 = ppbStack_1d4;
                ppbVar31 = ppbStack_1d8;
                ppbVar20 = ppbStack_1d0;
              }
            }
          }
LAB_0c97548e:
          ppbStack_1d0 = ppbVar20;
          ppbStack_1d8 = ppbVar31;
          ppbStack_1cc = ppbVar4;
          ppbVar31 = (byte **)FUN_0c689664(0x1c);
          ppbVar20 = ppbVar31 + 2;
          if (ppbVar20 != (byte **)0x0) {
            ppbVar12 = (byte **)(uint)*(byte *)((int)ppbStack_1cc + -1);
            if ((int)ppbVar12 << 0x1f < 0) {
              ppbVar29 = *(byte ***)((int)ppbStack_1cc + 3);
              ppbVar23 = *(byte ***)((int)ppbStack_1cc + 7);
              if (ppbVar29 < (byte **)0xb) {
                *(byte *)(ppbVar31 + 2) = (byte)((int)ppbVar29 << 1);
                pbVar30 = (byte *)((int)ppbVar31 + 9);
              }
              else {
                cVar38 = SCARRY4((int)ppbVar29,0x11);
                cVar36 = (int)((int)ppbVar29 + 0x11) < 0;
                ppbStack_1d4 = ppbStack_1cc;
                ppbVar4 = ppbStack_1cc;
                ppbStack_1d0 = ppbVar23;
                if ((byte **)0xffffffef < ppbVar29) goto LAB_0c977512;
                ppbStack_1cc = (byte **)((uint)(ppbVar29 + 4) & 0xfffffff0);
                pbVar30 = (byte *)FUN_0c689664(ppbStack_1cc);
                ppbVar31[4] = pbVar30;
                ppbVar31[2] = (byte *)((uint)ppbStack_1cc | 1);
                ppbVar31[3] = (byte *)ppbVar29;
                ppbVar23 = ppbStack_1d0;
                ppbStack_1cc = ppbStack_1d4;
              }
              func_0x0ca00680(pbVar30,ppbVar23,(byte *)((int)ppbVar29 + 1));
            }
            else {
              pbVar30 = *(byte **)((int)ppbStack_1cc + 3);
              pbVar28 = *(byte **)((int)ppbStack_1cc + 7);
              *ppbVar20 = *(byte **)((int)ppbStack_1cc + -1);
              ppbVar31[3] = pbVar30;
              ppbVar31[4] = pbVar28;
            }
            pbVar30 = *(byte **)((int)ppbStack_1cc + 0xf);
            ppbVar31[5] = *(byte **)((int)ppbStack_1cc + 0xb);
            ppbVar31[6] = pbVar30;
          }
          fVar39 = fRam2013db74;
          fVar41 = (float)(uRam2013db70 + 1);
          fVar40 = (float)ppbVar26 * fRam2013db74;
          ppbVar31[1] = (byte *)ppbVar24;
          *ppbVar31 = (byte *)0x0;
          ppbVar4 = ppbStack_1cc;
          if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
            ppbVar12 = ppbRam2013db64;
            if (ppbVar26 == (byte **)0x0) {
              ppbVar12 = (byte **)0x1;
              goto LAB_0c9755ac;
            }
LAB_0c9754fe:
            pbVar30 = *(byte **)((int)ppbVar12 + (int)ppbStack_1c4);
            if (pbVar30 != (byte *)0x0) goto LAB_0c975506;
LAB_0c9756d2:
            *ppbVar31 = (byte *)ppbRam2013db6c;
            pbVar30 = (byte *)((int)ppbVar12 + (int)ppbStack_1c4);
            ppbRam2013db6c = ppbVar31;
            pbVar30[0] = 0x6c;
            pbVar30[1] = 0xdb;
            pbVar30[2] = 0x13;
            pbVar30[3] = 0x20;
            if (*ppbVar31 != (byte *)0x0) {
              ppbVar12 = *(byte ***)(*ppbVar31 + 4);
              if (((uint)ppbVar26 & (uint)((int)ppbVar26 + -1)) == 0) {
                ppbVar12 = (byte **)((uint)ppbVar12 & (uint)((int)ppbVar26 + -1));
              }
              else if (ppbVar26 <= ppbVar12) {
                ppbVar12 = (byte **)((int)ppbVar12 -
                                    (int)ppbVar26 * ((uint)ppbVar12 / (uint)ppbVar26));
              }
              ppbRam2013db64[(int)ppbVar12] = (byte *)ppbVar31;
            }
          }
          else {
            ppbVar12 = (byte **)((int)ppbVar26 * 2);
            if (ppbVar26 < (byte **)0x3) {
              ppbVar12 = (byte **)((int)ppbVar12 + 1);
            }
            else if (((uint)((int)ppbVar26 + -1) & (uint)ppbVar26) != 0) {
              ppbVar12 = (byte **)((int)ppbVar12 + 1);
            }
LAB_0c9755ac:
            fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
            ppbVar20 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
            if (ppbVar20 < ppbVar12) {
              ppbVar20 = ppbVar12;
            }
            if (ppbVar20 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013db68) {
                ppbVar20 = (byte **)0x2;
                ppbVar12 = (byte **)0x1;
                goto LAB_0c975a10;
              }
              ppbStack_1c4 = ppbStack_1cc;
              ppbVar12 = (byte **)FUN_0c689664(8);
              if (ppbRam2013db64 != (byte **)0x0) {
                ppbVar20 = (byte **)0x2;
                ppbVar4 = ppbRam2013db64;
                ppbRam2013db64 = ppbVar12;
                goto LAB_0c9755fa;
              }
              ppbVar20 = (byte **)0x2;
              ppbRam2013db64 = ppbVar12;
              *ppbVar12 = (byte *)0x0;
              ppbRam2013db68 = (byte **)0x2;
LAB_0c97561a:
              iVar3 = 4;
              do {
                pbVar30 = (byte *)((int)ppbRam2013db64 + iVar3);
                pbVar30[0] = 0;
                ppbVar12 = ppbRam2013db6c;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)ppbVar20 * 4 - iVar3 != 0);
              ppbVar4 = ppbStack_1c4;
              if (ppbRam2013db6c != (byte **)0x0) {
                pbVar30 = (byte *)((int)ppbVar20 + -1);
                in_r12 = (byte **)ppbRam2013db6c[1];
                if (((uint)pbVar30 & (uint)ppbVar20) != 0) {
                  if (ppbVar20 <= in_r12) {
                    in_r12 = (byte **)((int)in_r12 - (int)ppbVar20 * ((uint)in_r12 / (uint)ppbVar20)
                                      );
                  }
                  ppbRam2013db64[(int)in_r12] = (byte *)0x2013db6c;
                  ppbVar26 = (byte **)*ppbVar12;
joined_r0x0c97565a:
                  ppbVar23 = in_r12;
                  if (ppbVar26 != (byte **)0x0) {
                    do {
                      in_r12 = (byte **)ppbVar26[1];
                      if (ppbVar20 <= in_r12) {
                        in_r12 = (byte **)((int)in_r12 -
                                          (int)ppbVar20 * ((uint)in_r12 / (uint)ppbVar20));
                      }
                      if (in_r12 != ppbVar23) {
                        if (ppbRam2013db64[(int)in_r12] != (byte *)0x0) goto code_r0x0c97566c;
                        ppbRam2013db64[(int)in_r12] = (byte *)ppbVar12;
                      }
                      ppbVar21 = (byte **)*ppbVar26;
                      ppbVar12 = ppbVar26;
                      ppbVar26 = ppbVar21;
                      ppbVar23 = in_r12;
                      if (ppbVar21 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9756ac;
                }
LAB_0c9761d8:
                ppbVar12 = ppbRam2013db6c;
                ppbRam2013db64[(int)((uint)pbVar30 & (uint)in_r12)] = (byte *)0x2013db6c;
                in_r12 = (byte **)((uint)pbVar30 & (uint)in_r12);
                ppbVar20 = (byte **)*ppbVar12;
                while (ppbVar26 = ppbVar20, ppbVar4 = ppbStack_1c4, ppbVar26 != (byte **)0x0) {
                  ppbVar20 = (byte **)((uint)ppbVar26[1] & (uint)pbVar30);
                  if (ppbVar20 != in_r12) {
                    if (ppbRam2013db64[(int)ppbVar20] == (byte *)0x0) {
                      ppbRam2013db64[(int)ppbVar20] = (byte *)ppbVar12;
                    }
                    else {
                      *ppbVar12 = *ppbVar26;
                      *ppbVar26 = *(byte **)ppbRam2013db64[(int)ppbVar20];
                      *(byte ***)ppbRam2013db64[(int)ppbVar20] = ppbVar26;
                      ppbVar26 = ppbVar12;
                      ppbVar20 = in_r12;
                    }
                  }
                  in_r12 = ppbVar20;
                  ppbVar12 = ppbVar26;
                  ppbVar20 = (byte **)*ppbVar26;
                }
              }
            }
            else {
              ppbVar12 = (byte **)((int)ppbVar20 + -1);
              if (((uint)ppbVar12 & (uint)ppbVar20) != 0) {
                ppbStack_1c4 = ppbStack_1cc;
                ppbVar20 = (byte **)FUN_0c14b6ec(ppbVar20);
                ppbVar4 = ppbStack_1c4;
              }
              if (ppbRam2013db68 < ppbVar20) {
                cVar38 = SBORROW4((int)ppbVar20,0x40000000);
                cVar36 = (int)(ppbVar20 + -0x10000000) < 0;
                ppbVar26 = ppbRam2013db68;
                ppbStack_1c4 = ppbVar4;
                if ((byte **)0x3fffffff < ppbVar20) goto LAB_0c977512;
                ppbVar12 = (byte **)FUN_0c689664((int)ppbVar20 << 2);
                bVar37 = ppbRam2013db64 != (byte **)0x0;
                ppbVar4 = ppbRam2013db64;
                ppbRam2013db64 = ppbVar12;
                if (bVar37) {
LAB_0c9755fa:
                  FUN_0c688864(ppbVar4,(int)ppbRam2013db68 << 2);
                }
                pbVar30 = (byte *)0x0;
                ppbRam2013db68 = ppbVar20;
                *ppbRam2013db64 = (byte *)0x0;
                if (ppbVar20 != (byte **)0x1) goto LAB_0c97561a;
                ppbVar4 = ppbStack_1c4;
                if (ppbRam2013db6c != (byte **)0x0) {
                  in_r12 = (byte **)ppbRam2013db6c[1];
                  goto LAB_0c9761d8;
                }
              }
              else {
LAB_0c975a10:
                ppbVar26 = ppbRam2013db68;
                if (ppbVar20 < ppbRam2013db68) {
                  fVar39 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
                  ppbVar23 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
                  if ((ppbRam2013db68 < (byte **)0x3) ||
                     (ppbVar12 = (byte **)((int)ppbRam2013db68 + -1),
                     ((uint)ppbVar12 & (uint)ppbRam2013db68) != 0)) {
                    ppbStack_1c4 = ppbVar4;
                    ppbVar21 = (byte **)FUN_0c14b6ec();
                    ppbVar4 = ppbStack_1c4;
                    if (ppbVar20 < ppbVar21) {
LAB_0c975b42:
                      ppbVar29 = ppbVar21;
                      if (ppbVar26 <= ppbVar21) goto LAB_0c9756ac;
                    }
                    else {
LAB_0c976466:
                      ppbVar23 = ppbRam2013db64;
                      ppbVar29 = ppbVar20;
                      if (ppbVar20 == (byte **)0x0) {
                        bVar37 = ppbRam2013db64 != (byte **)0x0;
                        ppbVar12 = ppbRam2013db64;
                        ppbRam2013db64 = ppbVar20;
                        if (bVar37) {
                          ppbStack_1c4 = ppbVar4;
                          FUN_0c688864(ppbVar23,(int)ppbRam2013db68 << 2);
                          ppbVar12 = ppbRam2013db64;
                          ppbVar4 = ppbStack_1c4;
                        }
                        ppbStack_1c4 = (byte **)((int)ppbVar24 << 2);
                        ppbVar26 = (byte **)0x0;
                        ppbVar29 = ppbVar21;
                        ppbRam2013db68 = ppbVar20;
                        goto LAB_0c9754fe;
                      }
                    }
LAB_0c975a5a:
                    cVar38 = SBORROW4((int)ppbVar29,0x40000000);
                    cVar36 = (int)(ppbVar29 + -0x10000000) < 0;
                    if ((byte **)0x3fffffff < ppbVar29) goto LAB_0c977512;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar23) {
                      ppbVar12 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar23 + -1)));
                      ppbVar21 = (byte **)(1 << ((uint)ppbVar12 & 0xff));
                      ppbVar29 = ppbVar20;
                      if (ppbVar20 < ppbVar21) goto LAB_0c975b42;
                      goto LAB_0c975a5a;
                    }
                    ppbVar21 = ppbVar29;
                    if (ppbVar23 <= ppbVar20) goto LAB_0c976466;
                    ppbVar29 = (byte **)0x1;
                  }
                  ppbStack_1c4 = ppbVar4;
                  ppbVar20 = (byte **)FUN_0c689664((int)ppbVar29 * 4);
                  ppbVar12 = ppbRam2013db64;
                  bVar37 = ppbRam2013db64 != (byte **)0x0;
                  ppbRam2013db64 = ppbVar20;
                  if (bVar37) {
                    FUN_0c688864(ppbVar12,(int)ppbRam2013db68 << 2);
                  }
                  pbVar30 = (byte *)0x0;
                  ppbRam2013db68 = ppbVar29;
                  *ppbRam2013db64 = (byte *)0x0;
                  ppbVar4 = ppbStack_1c4;
                  if (ppbVar29 == (byte **)0x1) {
                    if (ppbRam2013db6c != (byte **)0x0) {
                      ppbVar12 = (byte **)ppbRam2013db6c[1];
                      goto LAB_0c977290;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      pbVar30 = (byte *)((int)ppbRam2013db64 + iVar3);
                      pbVar30[0] = 0;
                      ppbVar20 = ppbRam2013db6c;
                      pbVar30[1] = 0;
                      pbVar30[2] = 0;
                      pbVar30[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)ppbVar29 * 4 != iVar3);
                    if (ppbRam2013db6c != (byte **)0x0) {
                      pbVar30 = (byte *)((int)ppbVar29 + -1);
                      ppbVar12 = (byte **)ppbRam2013db6c[1];
                      if (((uint)pbVar30 & (uint)ppbVar29) != 0) {
                        if (ppbVar29 <= ppbVar12) {
                          ppbVar12 = (byte **)((int)ppbVar12 -
                                              (int)ppbVar29 * ((uint)ppbVar12 / (uint)ppbVar29));
                        }
                        ppbRam2013db64[(int)ppbVar12] = (byte *)0x2013db6c;
                        ppbVar26 = (byte **)*ppbVar20;
joined_r0x0c975ae2:
                        in_r12 = ppbStack_1c4;
                        if (ppbVar26 != (byte **)0x0) {
                          do {
                            ppbVar23 = (byte **)ppbVar26[1];
                            if (ppbVar29 <= ppbVar23) {
                              ppbVar23 = (byte **)((int)ppbVar23 -
                                                  (int)ppbVar29 * ((uint)ppbVar23 / (uint)ppbVar29))
                              ;
                            }
                            if (ppbVar23 != ppbVar12) {
                              if (ppbRam2013db64[(int)ppbVar23] != (byte *)0x0)
                              goto code_r0x0c975af4;
                              ppbRam2013db64[(int)ppbVar23] = (byte *)ppbVar20;
                            }
                            ppbVar21 = (byte **)*ppbVar26;
                            ppbVar20 = ppbVar26;
                            ppbVar26 = ppbVar21;
                            ppbVar12 = ppbVar23;
                            if (ppbVar21 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c9756ac;
                      }
LAB_0c977290:
                      ppbVar20 = ppbRam2013db6c;
                      ppbRam2013db64[(int)((uint)ppbVar12 & (uint)pbVar30)] = (byte *)0x2013db6c;
                      in_r12 = (byte **)((uint)ppbVar12 & (uint)pbVar30);
                      ppbVar12 = (byte **)*ppbVar20;
                      while (ppbVar26 = ppbVar12, ppbVar26 != (byte **)0x0) {
                        ppbVar12 = (byte **)((uint)ppbVar26[1] & (uint)pbVar30);
                        if (ppbVar12 != in_r12) {
                          if (ppbRam2013db64[(int)ppbVar12] == (byte *)0x0) {
                            ppbRam2013db64[(int)ppbVar12] = (byte *)ppbVar20;
                          }
                          else {
                            *ppbVar20 = *ppbVar26;
                            *ppbVar26 = *(byte **)ppbRam2013db64[(int)ppbVar12];
                            *(byte ***)ppbRam2013db64[(int)ppbVar12] = ppbVar26;
                            ppbVar26 = ppbVar20;
                            ppbVar12 = in_r12;
                          }
                        }
                        in_r12 = ppbVar12;
                        ppbVar20 = ppbVar26;
                        ppbVar12 = (byte **)*ppbVar26;
                      }
                    }
                  }
                }
              }
            }
LAB_0c9756ac:
            ppbVar26 = ppbRam2013db68;
            ppbVar12 = ppbRam2013db64;
            if (((uint)((int)ppbRam2013db68 + -1) & (uint)ppbRam2013db68) == 0) {
              ppbVar24 = (byte **)((uint)ppbVar24 & (uint)((int)ppbRam2013db68 + -1));
LAB_0c9759d2:
              ppbStack_1c4 = (byte **)((int)ppbVar24 << 2);
              goto LAB_0c9754fe;
            }
            if (ppbVar24 < ppbRam2013db68) goto LAB_0c9759d2;
            iVar3 = (int)ppbVar24 - (int)ppbRam2013db68 * ((uint)ppbVar24 / (uint)ppbRam2013db68);
            ppbStack_1c4 = (byte **)(iVar3 * 4);
            pbVar30 = ppbRam2013db64[iVar3];
            if (pbVar30 == (byte *)0x0) goto LAB_0c9756d2;
LAB_0c975506:
            *ppbVar31 = *(byte **)pbVar30;
            *(byte ***)pbVar30 = ppbVar31;
          }
          uRam2013db70 = uRam2013db70 + 1;
LAB_0c97551a:
          ppbStack_1c8 = ppbStack_1c8 + 5;
          ppbVar31 = ppbVar4 + 5;
          if (ppbStack_1c8 == (byte **)auStack_140) goto LAB_0c975060;
          ppbVar12 = ppbVar31;
          if ((int)((uint)*(byte *)((int)ppbVar4 + 0x13) << 0x1f) < 0) goto LAB_0c9753a0;
LAB_0c975538:
          uVar14 = (uint)(*(byte *)ppbStack_1c8 >> 1);
          ppbVar4 = ppbVar12;
          uVar25 = uVar14;
          if (3 < uVar14) goto LAB_0c9753b0;
LAB_0c97554c:
          uVar22 = uVar25;
          ppbVar20 = ppbVar12;
          uVar14 = uVar25;
          if (uVar25 != 2) goto LAB_0c9753e6;
LAB_0c975558:
          uVar22 = uVar22 ^ (uint)*(byte *)((int)ppbVar20 + 1) << 8;
        } while( true );
      }
    }
    ppbStack_1c4 = (byte **)auStack_140;
LAB_0c975102:
    ppbVar20 = (byte **)*ppbStack_1c4;
    ppbVar24 = ppbRam2013db7c;
    ppbVar31 = ppbStack_1c4;
    do {
      ppbVar31 = ppbVar31 + 7;
      ppbVar29 = ppbVar24;
      ppbRam2013db7c = ppbVar24;
      if (ppbVar24 != (byte **)0x0) {
        pbVar30 = (byte *)((int)ppbVar24 + -1);
        ppbVar12 = (byte **)((uint)ppbVar24 & (uint)pbVar30);
        if (ppbVar12 == (byte **)0x0) {
          ppbVar4 = (byte **)((uint)ppbVar20 & (uint)pbVar30);
        }
        else {
          ppbVar4 = ppbVar20;
          if (ppbVar24 <= ppbVar20) {
            ppbVar4 = (byte **)((int)ppbVar20 - (int)ppbVar24 * ((uint)ppbVar20 / (uint)ppbVar24));
          }
        }
        ppbVar29 = (byte **)((int)ppbVar4 << 2);
        if ((ppbRam2013db78[(int)ppbVar4] != (byte *)0x0) &&
           (piVar15 = *(int **)ppbRam2013db78[(int)ppbVar4], piVar15 != (int *)0x0)) {
          if (ppbVar12 == (byte **)0x0) {
            do {
              if (ppbVar20 == (byte **)piVar15[1]) {
                ppbVar12 = (byte **)piVar15[2];
                if (ppbVar20 == ppbVar12) goto joined_r0x0c97523c;
              }
              else {
                ppbVar12 = (byte **)((uint)piVar15[1] & (uint)pbVar30);
                if (ppbVar4 != ppbVar12) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              ppbVar12 = (byte **)piVar15[1];
              if (ppbVar20 == ppbVar12) {
                ppbVar12 = (byte **)piVar15[2];
                if (ppbVar20 == ppbVar12) goto joined_r0x0c97523c;
              }
              else {
                if (ppbVar24 <= ppbVar12) {
                  ppbVar12 = (byte **)((int)ppbVar12 -
                                      (int)ppbVar24 * ((uint)ppbVar12 / (uint)ppbVar24));
                }
                if (ppbVar4 != ppbVar12) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
      ppbVar26 = (byte **)FUN_0c689664(0x24);
      ppbVar4 = ppbVar26 + 2;
      if (ppbVar4 != (byte **)0x0) {
        pbVar28 = ppbVar31[-5];
        ppbVar26[2] = ppbVar31[-7];
        pbVar30 = ppbVar31[-6];
        ppbVar26[4] = pbVar28;
        bVar1 = *(byte *)(ppbVar31 + -4);
        ppbVar26[3] = pbVar30;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          ppbVar12 = (byte **)ppbVar31[-3];
          ppbStack_1c4 = (byte **)ppbVar31[-2];
          if (ppbVar12 < (byte **)0xb) {
            *(byte *)(ppbVar26 + 5) = (byte)((int)ppbVar12 << 1);
            pbVar30 = (byte *)((int)ppbVar26 + 0x15);
            ppbStack_1c8 = ppbVar4;
          }
          else {
            cVar38 = SCARRY4((int)ppbVar12,0x11);
            cVar36 = (int)((int)ppbVar12 + 0x11) < 0;
            ppbStack_1d0 = ppbVar4;
            if ((byte **)0xffffffef < ppbVar12) goto LAB_0c977512;
            ppbStack_1c8 = (byte **)((uint)(ppbVar12 + 4) & 0xfffffff0);
            ppbStack_1cc = ppbVar12;
            pbVar30 = (byte *)FUN_0c689664(ppbStack_1c8);
            ppbStack_1d0[4] = (byte *)ppbStack_1cc;
            ppbStack_1d0[5] = pbVar30;
            ppbStack_1d0[3] = (byte *)((uint)ppbStack_1c8 | 1);
            ppbVar12 = ppbStack_1cc;
            ppbStack_1c8 = ppbStack_1d0;
          }
          func_0x0ca00680(pbVar30,ppbStack_1c4,(byte *)((int)ppbVar12 + 1));
          ppbVar4 = ppbStack_1c8;
        }
        else {
          in_r12 = ppbVar26 + 5;
          pbVar30 = ppbVar31[-3];
          pbVar28 = ppbVar31[-2];
          *in_r12 = ppbVar31[-4];
          ppbVar26[6] = pbVar30;
          ppbVar26[7] = pbVar28;
        }
        ppbVar12 = (byte **)(uint)*(byte *)(ppbVar31 + -1);
        *(byte *)(ppbVar4 + 6) = *(byte *)(ppbVar31 + -1);
      }
      fVar39 = fRam2013db88;
      fVar41 = (float)(uRam2013db84 + 1);
      fVar40 = (float)ppbVar24 * fRam2013db88;
      ppbVar26[1] = (byte *)ppbVar20;
      *ppbVar26 = (byte *)0x0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        ppbVar4 = ppbRam2013db78;
        ppbVar23 = ppbVar29;
        if (ppbVar24 == (byte **)0x0) {
          ppbVar4 = (byte **)0x1;
          goto LAB_0c975712;
        }
LAB_0c9751f2:
        pbVar30 = *(byte **)((int)ppbVar4 + (int)ppbVar23);
        if (pbVar30 != (byte *)0x0) goto LAB_0c9751fc;
LAB_0c975836:
        ppbVar20 = ppbVar26;
        *ppbVar26 = (byte *)ppbRam2013db80;
        ppbRam2013db80 = ppbVar20;
        pbVar30 = (byte *)((int)ppbVar4 + (int)ppbVar23);
        pbVar30[0] = 0x80;
        ppbVar20 = ppbRam2013db78;
        pbVar30[1] = 0xdb;
        pbVar30[2] = 0x13;
        pbVar30[3] = 0x20;
        if (*ppbVar26 != (byte *)0x0) {
          ppbVar12 = *(byte ***)(*ppbVar26 + 4);
          if (((uint)ppbVar24 & (uint)((int)ppbVar24 + -1)) == 0) {
            ppbVar12 = (byte **)((uint)ppbVar12 & (uint)((int)ppbVar24 + -1));
          }
          else if (ppbVar24 <= ppbVar12) {
            ppbVar12 = (byte **)((int)ppbVar12 - (int)ppbVar24 * ((uint)ppbVar12 / (uint)ppbVar24));
          }
          ppbRam2013db78[(int)ppbVar12] = (byte *)ppbVar26;
          ppbVar12 = ppbVar20;
        }
      }
      else {
        ppbVar4 = (byte **)((int)ppbVar24 * 2);
        if (ppbVar24 < (byte **)0x3) {
          ppbVar4 = (byte **)((int)ppbVar4 + 1);
        }
        else if (((uint)((int)ppbVar24 + -1) & (uint)ppbVar24) != 0) {
          ppbVar4 = (byte **)((int)ppbVar4 + 1);
        }
LAB_0c975712:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        ppbVar29 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
        if (ppbVar29 < ppbVar4) {
          ppbVar29 = ppbVar4;
        }
        if (ppbVar29 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013db7c) {
            ppbVar29 = (byte **)0x2;
            goto LAB_0c975ca2;
          }
          ppbVar12 = (byte **)FUN_0c689664(8);
          if (ppbRam2013db78 != (byte **)0x0) {
            ppbVar29 = (byte **)0x2;
            ppbVar4 = ppbRam2013db78;
            ppbRam2013db78 = ppbVar12;
            goto LAB_0c975760;
          }
          ppbRam2013db78 = ppbVar12;
          *ppbVar12 = (byte *)0x0;
          ppbVar29 = (byte **)0x2;
          ppbRam2013db7c = (byte **)0x2;
LAB_0c97577e:
          iVar3 = 4;
          do {
            ppbVar12 = ppbRam2013db78;
            pbVar30 = (byte *)((int)ppbRam2013db78 + iVar3);
            pbVar30[0] = 0;
            ppbVar4 = ppbRam2013db80;
            pbVar30[1] = 0;
            pbVar30[2] = 0;
            pbVar30[3] = 0;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)ppbVar29 * 4);
          if (ppbRam2013db80 != (byte **)0x0) {
            ppbVar12 = (byte **)((int)ppbVar29 + -1);
            ppbVar24 = (byte **)ppbRam2013db80[1];
            if (((uint)ppbVar12 & (uint)ppbVar29) != 0) {
              if (ppbVar29 <= ppbVar24) {
                ppbVar24 = (byte **)((int)ppbVar24 -
                                    (int)ppbVar29 * ((uint)ppbVar24 / (uint)ppbVar29));
              }
              ppbVar12 = (byte **)0x2013db80;
              ppbRam2013db78[(int)ppbVar24] = (byte *)0x2013db80;
              ppbVar23 = (byte **)*ppbVar4;
joined_r0x0c9757bc:
              in_r12 = ppbVar20;
              if (ppbVar23 != (byte **)0x0) {
                do {
                  ppbVar21 = ppbRam2013db78;
                  ppbVar27 = (byte **)ppbVar23[1];
                  if (ppbVar29 <= ppbVar27) {
                    ppbVar12 = (byte **)((uint)ppbVar27 / (uint)ppbVar29);
                    ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar29 * (int)ppbVar12);
                  }
                  if (ppbVar27 != ppbVar24) {
                    if (ppbRam2013db78[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c9757ce;
                    ppbRam2013db78[(int)ppbVar27] = (byte *)ppbVar4;
                    ppbVar12 = ppbVar21;
                  }
                  ppbVar21 = (byte **)*ppbVar23;
                  ppbVar24 = ppbVar27;
                  ppbVar4 = ppbVar23;
                  ppbVar23 = ppbVar21;
                  if (ppbVar21 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c97580e;
            }
LAB_0c9762d4:
            ppbVar4 = ppbRam2013db80;
            ppbRam2013db78[(uint)ppbVar24 & (uint)ppbVar12] = (byte *)0x2013db80;
            in_r12 = (byte **)*ppbVar4;
            uVar25 = (uint)ppbVar24 & (uint)ppbVar12;
            ppbVar24 = in_r12;
            ppbVar29 = ppbRam2013db78;
            while (ppbVar23 = ppbVar24, ppbRam2013db78 = ppbVar29, ppbVar23 != (byte **)0x0) {
              uVar14 = (uint)ppbVar23[1] & (uint)ppbVar12;
              if (uVar14 != uVar25) {
                if (ppbVar29[uVar14] == (byte *)0x0) {
                  ppbVar29[uVar14] = (byte *)ppbVar4;
                  in_r12 = ppbVar29;
                }
                else {
                  *ppbVar4 = *ppbVar23;
                  in_r12 = (byte **)ppbRam2013db78[uVar14];
                  *ppbVar23 = *in_r12;
                  *(byte ***)ppbRam2013db78[uVar14] = ppbVar23;
                  uVar14 = uVar25;
                  ppbVar23 = ppbVar4;
                }
              }
              uVar25 = uVar14;
              ppbVar29 = ppbRam2013db78;
              ppbVar4 = ppbVar23;
              ppbVar24 = (byte **)*ppbVar23;
            }
          }
        }
        else {
          ppbVar4 = (byte **)((int)ppbVar29 + -1);
          if (((uint)ppbVar4 & (uint)ppbVar29) != 0) {
            ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
          }
          if (ppbRam2013db7c < ppbVar29) {
            cVar38 = SBORROW4((int)ppbVar29,0x40000000);
            cVar36 = (int)(ppbVar29 + -0x10000000) < 0;
            ppbVar24 = ppbRam2013db7c;
            if ((byte **)0x3fffffff < ppbVar29) goto LAB_0c977512;
            ppbVar12 = (byte **)FUN_0c689664((int)ppbVar29 << 2);
            bVar37 = ppbRam2013db78 != (byte **)0x0;
            ppbVar4 = ppbRam2013db78;
            ppbRam2013db78 = ppbVar12;
            if (bVar37) {
LAB_0c975760:
              FUN_0c688864(ppbVar4,(int)ppbRam2013db7c << 2);
            }
            ppbVar12 = (byte **)0x0;
            ppbRam2013db7c = ppbVar29;
            *ppbRam2013db78 = (byte *)0x0;
            if (ppbVar29 != (byte **)0x1) goto LAB_0c97577e;
            if (ppbRam2013db80 != (byte **)0x0) {
              ppbVar12 = (byte **)0x0;
              ppbVar24 = (byte **)ppbRam2013db80[1];
              goto LAB_0c9762d4;
            }
          }
          else {
LAB_0c975ca2:
            ppbVar24 = ppbRam2013db7c;
            if (ppbVar29 < ppbRam2013db7c) {
              fVar39 = (float)FPRoundInt((float)uRam2013db84 / fRam2013db88,0x20,1,0);
              ppbVar23 = (byte **)((uint)(0.0 < fVar39) * (int)fVar39);
              ppbVar4 = ppbVar29;
              if ((ppbRam2013db7c < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013db7c + -1) & (uint)ppbRam2013db7c) != 0)) {
                ppbVar23 = (byte **)FUN_0c14b6ec();
                if (ppbVar29 < ppbVar23) {
LAB_0c975dd0:
                  ppbVar4 = ppbVar23;
                  if (ppbVar24 <= ppbVar23) goto LAB_0c97580e;
                }
                else {
LAB_0c9764d8:
                  ppbVar23 = ppbRam2013db78;
                  if (ppbVar29 == (byte **)0x0) {
                    if (ppbRam2013db78 == (byte **)0x0) {
                      ppbVar4 = (byte **)0x0;
                      ppbRam2013db78 = ppbVar29;
                    }
                    else {
                      ppbRam2013db78 = ppbVar29;
                      FUN_0c688864(ppbVar23,(int)ppbRam2013db7c << 2);
                      ppbVar4 = ppbRam2013db78;
                    }
                    ppbVar24 = (byte **)0x0;
                    ppbVar23 = (byte **)((int)ppbVar20 << 2);
                    ppbRam2013db7c = ppbVar29;
                    goto LAB_0c9751f2;
                  }
                }
LAB_0c975ce8:
                cVar38 = SBORROW4((int)ppbVar4,0x40000000);
                cVar36 = (int)(ppbVar4 + -0x10000000) < 0;
                if ((byte **)0x3fffffff < ppbVar4) goto LAB_0c977512;
              }
              else {
                if ((byte **)0x1 < ppbVar23) {
                  ppbVar12 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar23 + -1)));
                  ppbVar23 = (byte **)(1 << ((uint)ppbVar12 & 0xff));
                  if (ppbVar29 < ppbVar23) goto LAB_0c975dd0;
                  goto LAB_0c975ce8;
                }
                if (ppbVar23 <= ppbVar29) goto LAB_0c9764d8;
                ppbVar4 = (byte **)0x1;
              }
              ppbStack_1c4 = ppbVar4;
              ppbVar29 = (byte **)FUN_0c689664((int)ppbVar4 * 4);
              ppbVar12 = ppbRam2013db78;
              bVar37 = ppbRam2013db78 != (byte **)0x0;
              ppbRam2013db78 = ppbVar29;
              if (bVar37) {
                FUN_0c688864(ppbVar12,(int)ppbRam2013db7c << 2);
              }
              ppbVar12 = (byte **)0x0;
              ppbRam2013db7c = ppbStack_1c4;
              *ppbRam2013db78 = (byte *)0x0;
              if (ppbStack_1c4 == (byte **)0x1) {
                if (ppbRam2013db80 != (byte **)0x0) {
                  ppbVar29 = (byte **)ppbRam2013db80[1];
                  goto LAB_0c9772f8;
                }
              }
              else {
                iVar3 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013db78 + iVar3);
                  pbVar30[0] = 0;
                  ppbVar24 = ppbRam2013db80;
                  ppbVar23 = ppbRam2013db78;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)ppbVar4 * 4 - iVar3 != 0);
                if (ppbRam2013db80 != (byte **)0x0) {
                  ppbVar12 = (byte **)((int)ppbStack_1c4 + -1);
                  ppbVar29 = (byte **)ppbRam2013db80[1];
                  if (((uint)ppbVar12 & (uint)ppbStack_1c4) != 0) {
                    if (ppbStack_1c4 <= ppbVar29) {
                      ppbVar29 = (byte **)((int)ppbVar29 -
                                          (int)ppbStack_1c4 * ((uint)ppbVar29 / (uint)ppbStack_1c4))
                      ;
                    }
                    ppbRam2013db78[(int)ppbVar29] = (byte *)0x2013db80;
                    in_r12 = (byte **)*ppbVar24;
                    ppbVar4 = in_r12;
                    ppbVar12 = ppbVar23;
joined_r0x0c975d6c:
                    if (ppbVar4 != (byte **)0x0) {
                      do {
                        ppbVar23 = ppbRam2013db78;
                        ppbVar12 = (byte **)ppbVar4[1];
                        if (ppbStack_1c4 <= ppbVar12) {
                          in_r12 = (byte **)((uint)ppbVar12 / (uint)ppbStack_1c4);
                          ppbVar12 = (byte **)((int)ppbVar12 - (int)ppbStack_1c4 * (int)in_r12);
                        }
                        if (ppbVar12 != ppbVar29) {
                          if (ppbRam2013db78[(int)ppbVar12] != (byte *)0x0) goto code_r0x0c975d84;
                          ppbRam2013db78[(int)ppbVar12] = (byte *)ppbVar24;
                          in_r12 = ppbVar23;
                        }
                        ppbVar23 = (byte **)*ppbVar4;
                        ppbVar24 = ppbVar4;
                        ppbVar4 = ppbVar23;
                        ppbVar29 = ppbVar12;
                        if (ppbVar23 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c97580e;
                  }
LAB_0c9772f8:
                  ppbVar4 = ppbRam2013db80;
                  ppbRam2013db78[(uint)ppbVar29 & (uint)ppbVar12] = (byte *)0x2013db80;
                  in_r12 = (byte **)*ppbVar4;
                  uVar25 = (uint)ppbVar29 & (uint)ppbVar12;
                  ppbVar24 = in_r12;
                  ppbVar29 = ppbRam2013db78;
                  while (ppbVar23 = ppbVar24, ppbRam2013db78 = ppbVar29, ppbVar23 != (byte **)0x0) {
                    uVar14 = (uint)ppbVar23[1] & (uint)ppbVar12;
                    if (uVar25 != uVar14) {
                      if (ppbVar29[uVar14] == (byte *)0x0) {
                        ppbVar29[uVar14] = (byte *)ppbVar4;
                        in_r12 = ppbVar29;
                      }
                      else {
                        *ppbVar4 = *ppbVar23;
                        in_r12 = (byte **)ppbRam2013db78[uVar14];
                        *ppbVar23 = *in_r12;
                        *(byte ***)ppbRam2013db78[uVar14] = ppbVar23;
                        ppbVar23 = ppbVar4;
                        uVar14 = uVar25;
                      }
                    }
                    uVar25 = uVar14;
                    ppbVar29 = ppbRam2013db78;
                    ppbVar4 = ppbVar23;
                    ppbVar24 = (byte **)*ppbVar23;
                  }
                }
              }
            }
          }
        }
LAB_0c97580e:
        ppbVar24 = ppbRam2013db7c;
        ppbVar4 = ppbRam2013db78;
        if (((uint)((int)ppbRam2013db7c + -1) & (uint)ppbRam2013db7c) == 0) {
          ppbVar20 = (byte **)((uint)ppbVar20 & (uint)((int)ppbRam2013db7c + -1));
LAB_0c9759fc:
          ppbVar23 = (byte **)((int)ppbVar20 << 2);
          goto LAB_0c9751f2;
        }
        if (ppbVar20 < ppbRam2013db7c) goto LAB_0c9759fc;
        iVar3 = (int)ppbVar20 - (int)ppbRam2013db7c * ((uint)ppbVar20 / (uint)ppbRam2013db7c);
        ppbVar23 = (byte **)(iVar3 * 4);
        pbVar30 = ppbRam2013db78[iVar3];
        if (pbVar30 == (byte *)0x0) goto LAB_0c975836;
LAB_0c9751fc:
        ppbVar12 = *(byte ***)pbVar30;
        *ppbVar26 = (byte *)ppbVar12;
        *(byte ***)pbVar30 = ppbVar26;
      }
      uRam2013db84 = uRam2013db84 + 1;
joined_r0x0c97523c:
      if (ppbVar31 == &pbStack_98) goto LAB_0c974ad2;
      ppbVar20 = (byte **)*ppbVar31;
      ppbVar24 = ppbRam2013db7c;
    } while( true );
  }
  uStack_40 = (byte *)*param_1;
  pbStack_3c = (byte *)param_1[1];
  pbStack_38 = (byte *)param_1[2];
  ppbVar12 = &pbStack_48;
LAB_0c973d6e:
  iStack_2c = iStack_44;
  pbStack_30 = pbStack_48;
  if (iStack_44 == 0) {
    ppbStack_34 = &pbStack_30;
    if (((uint)uStack_40 & 1) == 0) goto LAB_0c974414;
LAB_0c973d9a:
    pbStack_54 = pbStack_38;
    pbVar28 = pbStack_3c;
  }
  else {
    *(byte ***)(pbStack_48 + 8) = &pbStack_30;
    pbStack_48 = (byte *)0x0;
    iStack_44 = 0;
    ppbStack_4c = &pbStack_48;
    ppbStack_34 = ppbVar12;
    if (((uint)uStack_40 & 1) != 0) goto LAB_0c973d9a;
LAB_0c974414:
    pbStack_54 = (byte *)((int)&uStack_40 + 1);
    pbVar28 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
  }
  ppbStack_68 = &pbStack_30;
  pbVar35 = pbVar28;
  pbVar9 = pbVar28;
  pbVar6 = pbStack_54;
  if ((byte *)0x3 < pbVar28) {
    pbVar35 = pbStack_54;
    do {
      pbVar6 = pbVar35 + 4;
      pbVar9 = (byte *)((*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995 ^ (int)pbVar9 * 0x5bd1e995);
      pbVar35 = pbVar6;
    } while (pbVar6 != pbStack_54 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4);
    pbVar35 = (byte *)((uint)pbVar28 & 3);
    pbVar6 = pbStack_54 + ((uint)(pbVar28 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar35 == (byte *)0x2) {
LAB_0c974460:
    pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar6[1] << 8);
LAB_0c973dee:
    pbVar9 = (byte *)(((uint)*pbVar6 ^ (uint)pbVar9) * 0x5bd1e995);
  }
  else {
    if (pbVar35 == (byte *)0x3) {
      pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar6[2] << 0x10);
      goto LAB_0c974460;
    }
    if (pbVar35 == (byte *)0x1) goto LAB_0c973dee;
  }
  pbVar35 = *(byte **)(param_3 + 4);
  uVar25 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
  pbVar9 = (byte *)(uVar25 ^ uVar25 >> 0xf);
  if (pbVar35 == (byte *)0x0) {
    puStack_60 = (uint *)0x0;
  }
  else {
    pbVar6 = pbVar35 + -1;
    pbStack_64 = (byte *)((uint)pbVar35 & (uint)pbVar6);
    if (pbStack_64 == (byte *)0x0) {
      pbVar30 = (byte *)((uint)pbVar9 & (uint)pbVar6);
    }
    else {
      pbVar30 = pbVar9;
      if (pbVar35 <= pbVar9) {
        pbVar30 = pbVar9 + -((int)pbVar35 * ((uint)pbVar9 / (uint)pbVar35));
      }
    }
    puStack_60 = (uint *)((int)pbVar30 << 2);
    piVar15 = *(int **)(*(int *)param_3 + (int)pbVar30 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        pbVar2 = (byte *)piVar15[1];
        pbStack_5c = param_3;
        if (pbVar9 == pbVar2) {
LAB_0c973e64:
          uVar25 = (uint)*(byte *)(piVar15 + 2);
          in_r12 = (byte **)(piVar15 + 2);
          if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c973e70;
LAB_0c9743cc:
          if (pbVar28 == (byte *)(uVar25 >> 1)) {
            if (pbVar28 == (byte *)0x0) goto LAB_0c973f28;
            pbVar2 = pbStack_54 + -1;
            ppbVar12 = in_r12;
            while( true ) {
              ppbVar12 = (byte **)((int)ppbVar12 + 1);
              pbVar2 = pbVar2 + 1;
              if (*(byte *)ppbVar12 != *pbVar2) break;
              if ((byte *)((int)in_r12 + ((uVar25 >> 1) - (int)ppbVar12)) == (byte *)0x0)
              goto LAB_0c973f28;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pbVar35 <= pbVar2) {
                pbVar2 = pbVar2 + -((int)pbVar35 * ((uint)pbVar2 / (uint)pbVar35));
              }
              if ((pbVar30 != pbVar2) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c973e92;
              pbVar2 = (byte *)piVar15[1];
            } while (pbVar9 != pbVar2);
            goto LAB_0c973e64;
          }
          do {
            if ((pbVar30 != (byte *)((uint)pbVar2 & (uint)pbVar6)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c973e92;
            pbVar2 = (byte *)piVar15[1];
          } while (pbVar9 != pbVar2);
          uVar25 = (uint)*(byte *)(piVar15 + 2);
          in_r12 = (byte **)(piVar15 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c9743cc;
LAB_0c973e70:
          if ((in_r12[1] == pbVar28) &&
             (iVar3 = FUN_0c130b48(in_r12[2],pbStack_54,pbVar28), param_3 = pbStack_5c, iVar3 == 0))
          goto LAB_0c973f28;
        }
        param_3 = pbStack_5c;
      }
    }
  }
LAB_0c973e92:
  piVar15 = (int *)FUN_0c689664(0x20);
  pbVar28 = uStack_40;
  if ((uint *)(piVar15 + 2) != (uint *)0x0) {
    in_r12 = (byte **)&uStack_40;
    piVar15[5] = (int)ppbStack_34;
    piVar15[6] = (int)pbStack_30;
    piVar15[7] = iStack_2c;
    uStack_40 = (byte *)0x0;
    piVar15[2] = (int)pbVar28;
    piVar15[3] = (int)pbStack_3c;
    piVar15[4] = (int)pbStack_38;
    pbStack_3c = (byte *)0x0;
    pbStack_38 = (byte *)0x0;
    pbVar30 = pbStack_30;
    if (iStack_2c == 0) {
      piVar15[5] = (int)(piVar15 + 6);
    }
    else {
      *(int **)(pbStack_30 + 8) = piVar15 + 6;
      ppbStack_34 = ppbStack_68;
      iStack_2c = 0;
      pbStack_30 = (byte *)0x0;
    }
  }
  fVar39 = *(float *)(param_3 + 0x10);
  fVar41 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar40 = (float)pbVar35 * fVar39;
  piVar15[1] = (int)pbVar9;
  *piVar15 = 0;
  if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
    if (pbVar35 == (byte *)0x0) {
      pbVar6 = (byte *)0x1;
      goto LAB_0c974478;
    }
    iVar3 = *(int *)param_3;
  }
  else {
    pbVar6 = (byte *)((int)pbVar35 * 2);
    if (pbVar35 < (byte *)0x3) {
      pbVar6 = pbVar6 + 1;
    }
    else if (((uint)(pbVar35 + -1) & (uint)pbVar35) != 0) {
      pbVar6 = pbVar6 + 1;
    }
LAB_0c974478:
    fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
    pbVar28 = (byte *)((uint)(0.0 < fVar39) * (int)fVar39);
    if (pbVar28 < pbVar6) {
      pbVar28 = pbVar6;
    }
    if (pbVar28 == (byte *)0x1) {
      pbVar35 = *(byte **)(param_3 + 4);
      if ((byte *)0x1 < pbVar35) {
        pbVar28 = (byte *)0x2;
        goto LAB_0c9745a8;
      }
      puVar8 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar8;
      if (iVar3 != 0) {
        pbVar28 = (byte *)0x2;
LAB_0c9744c0:
        FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
        puVar8 = *(undefined4 **)param_3;
        goto LAB_0c9744ca;
      }
      pbVar28 = (byte *)0x2;
      *puVar8 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c9744dc:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar8 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pbVar28 * 4 == iVar3) break;
        puVar8 = *(undefined4 **)param_3;
      }
      ppbVar12 = *(byte ***)(param_3 + 8);
      if (ppbVar12 != (byte **)0x0) {
        pbVar30 = pbVar28 + -1;
        pbVar35 = ppbVar12[1];
        if (((uint)pbVar30 & (uint)pbVar28) == 0) {
LAB_0c9747c0:
          *(byte **)(*(int *)param_3 + ((uint)pbVar35 & (uint)pbVar30) * 4) = param_3 + 8;
          uVar25 = (uint)pbVar35 & (uint)pbVar30;
          ppbVar31 = (byte **)*ppbVar12;
          in_r12 = (byte **)*ppbVar12;
          while (ppbVar20 = ppbVar31, ppbVar20 != (byte **)0x0) {
            uVar14 = (uint)ppbVar20[1] & (uint)pbVar30;
            if (uVar14 != uVar25) {
              if (*(int *)(*(int *)param_3 + uVar14 * 4) == 0) {
                *(byte ***)(*(int *)param_3 + uVar14 * 4) = ppbVar12;
              }
              else {
                *ppbVar12 = *ppbVar20;
                *ppbVar20 = (byte *)**(undefined4 **)(*(int *)param_3 + uVar14 * 4);
                **(undefined4 **)(*(int *)param_3 + uVar14 * 4) = ppbVar20;
                uVar14 = uVar25;
                ppbVar20 = ppbVar12;
              }
            }
            uVar25 = uVar14;
            in_r12 = ppbVar20;
            ppbVar12 = ppbVar20;
            ppbVar31 = (byte **)*ppbVar20;
          }
        }
        else {
          if (pbVar28 <= pbVar35) {
            pbVar35 = pbVar35 + -((int)pbVar28 * ((uint)pbVar35 / (uint)pbVar28));
          }
          *(byte **)(*(int *)param_3 + (int)pbVar35 * 4) = param_3 + 8;
          in_r12 = (byte **)*ppbVar12;
          for (ppbVar31 = in_r12; ppbVar31 != (byte **)0x0; ppbVar31 = (byte **)*ppbVar31) {
            pbVar30 = ppbVar31[1];
            if (pbVar28 <= pbVar30) {
              in_r12 = (byte **)((uint)pbVar30 / (uint)pbVar28);
              pbVar30 = pbVar30 + -((int)pbVar28 * (int)in_r12);
            }
            if (pbVar30 != pbVar35) {
              in_r12 = *(byte ***)param_3;
              if (in_r12[(int)pbVar30] == (byte *)0x0) {
                in_r12[(int)pbVar30] = (byte *)ppbVar12;
              }
              else {
                *ppbVar12 = *ppbVar31;
                in_r12 = *(byte ***)(*(int *)param_3 + (int)pbVar30 * 4);
                *ppbVar31 = *in_r12;
                **(undefined4 **)(*(int *)param_3 + (int)pbVar30 * 4) = ppbVar31;
                pbVar30 = pbVar35;
                ppbVar31 = ppbVar12;
              }
            }
            ppbVar12 = ppbVar31;
            pbVar35 = pbVar30;
          }
        }
      }
LAB_0c97456e:
      pbVar35 = *(byte **)(param_3 + 4);
LAB_0c974572:
      iVar3 = *(int *)param_3;
      if (((uint)(pbVar35 + -1) & (uint)pbVar35) == 0) {
        pbVar9 = (byte *)((uint)pbVar9 & (uint)(pbVar35 + -1));
      }
      else if (pbVar35 <= pbVar9) {
        puStack_60 = (uint *)(((int)pbVar9 - (int)pbVar35 * ((uint)pbVar9 / (uint)pbVar35)) * 4);
        goto LAB_0c973f14;
      }
    }
    else {
      if (((uint)(pbVar28 + -1) & (uint)pbVar28) != 0) {
        pbVar28 = (byte *)FUN_0c14b6ec(pbVar28);
      }
      pbVar35 = *(byte **)(param_3 + 4);
      if (pbVar35 < pbVar28) {
        if ((byte *)0x3fffffff < pbVar28) goto LAB_0c9748fa;
        puVar8 = (undefined4 *)FUN_0c689664((int)pbVar28 << 2);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar8;
        if (iVar3 != 0) goto LAB_0c9744c0;
LAB_0c9744ca:
        pbVar30 = (byte *)0x0;
        *(byte **)(param_3 + 4) = pbVar28;
        *puVar8 = 0;
        if (pbVar28 != (byte *)0x1) {
          puVar8 = *(undefined4 **)param_3;
          goto LAB_0c9744dc;
        }
        ppbVar12 = *(byte ***)(param_3 + 8);
        if (ppbVar12 != (byte **)0x0) {
          pbVar35 = ppbVar12[1];
          goto LAB_0c9747c0;
        }
        goto LAB_0c97456e;
      }
LAB_0c9745a8:
      if (pbVar35 <= pbVar28) goto LAB_0c974572;
      fVar39 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pbVar6 = (byte *)((uint)(0.0 < fVar39) * (int)fVar39);
      pbVar30 = pbVar28;
      if (((byte *)0x2 < pbVar35) && (((uint)(pbVar35 + -1) & (uint)pbVar35) == 0)) {
        if ((byte *)0x1 < pbVar6) {
          pbVar6 = (byte *)(1 << (0x20U - LZCOUNT(pbVar6 + -1) & 0xff));
          if (pbVar28 < pbVar6) goto LAB_0c9745dc;
          goto LAB_0c9745e0;
        }
        if (pbVar6 <= pbVar28) goto LAB_0c97483e;
        pbVar30 = (byte *)0x1;
LAB_0c9745e8:
        puVar8 = (undefined4 *)FUN_0c689664((int)pbVar30 * 4);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar8;
        if (iVar3 == 0) {
          *(byte **)(param_3 + 4) = pbVar30;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
          puVar8 = *(undefined4 **)param_3;
          *(byte **)(param_3 + 4) = pbVar30;
        }
        *puVar8 = 0;
        if (pbVar30 == (byte *)0x1) {
          ppbVar12 = *(byte ***)(param_3 + 8);
          if (ppbVar12 != (byte **)0x0) {
            pbVar35 = (byte *)0x0;
            pbVar28 = ppbVar12[1];
LAB_0c974896:
            *(byte **)(*(int *)param_3 + ((uint)pbVar28 & (uint)pbVar35) * 4) = param_3 + 8;
            uVar25 = (uint)pbVar28 & (uint)pbVar35;
            ppbVar31 = (byte **)*ppbVar12;
            if ((byte **)*ppbVar12 == (byte **)0x0) {
              in_r12 = (byte **)0x0;
            }
            else {
              do {
                uVar14 = (uint)ppbVar31[1] & (uint)pbVar35;
                if (uVar14 != uVar25) {
                  if (*(int *)(*(int *)param_3 + uVar14 * 4) == 0) {
                    *(byte ***)(*(int *)param_3 + uVar14 * 4) = ppbVar12;
                  }
                  else {
                    *ppbVar12 = *ppbVar31;
                    *ppbVar31 = (byte *)**(undefined4 **)(*(int *)param_3 + uVar14 * 4);
                    **(undefined4 **)(*(int *)param_3 + uVar14 * 4) = ppbVar31;
                    uVar14 = uVar25;
                    ppbVar31 = ppbVar12;
                  }
                }
                in_r12 = (byte **)*ppbVar31;
                uVar25 = uVar14;
                ppbVar12 = ppbVar31;
                ppbVar31 = in_r12;
              } while (in_r12 != (byte **)0x0);
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pbVar30 * 4 != iVar3);
          ppbVar12 = *(byte ***)(param_3 + 8);
          if (ppbVar12 != (byte **)0x0) {
            pbVar35 = pbVar30 + -1;
            pbVar28 = ppbVar12[1];
            if (((uint)pbVar30 & (uint)pbVar35) == 0) goto LAB_0c974896;
            if (pbVar30 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)pbVar30 * ((uint)pbVar28 / (uint)pbVar30));
            }
            *(byte **)(*(int *)param_3 + (int)pbVar28 * 4) = param_3 + 8;
            in_r12 = (byte **)*ppbVar12;
            for (ppbVar31 = in_r12; ppbVar31 != (byte **)0x0; ppbVar31 = (byte **)*ppbVar31) {
              pbVar35 = ppbVar31[1];
              if (pbVar30 <= pbVar35) {
                in_r12 = (byte **)((uint)pbVar35 / (uint)pbVar30);
                pbVar35 = pbVar35 + -((int)pbVar30 * (int)in_r12);
              }
              if (pbVar35 != pbVar28) {
                in_r12 = *(byte ***)param_3;
                if (in_r12[(int)pbVar35] == (byte *)0x0) {
                  in_r12[(int)pbVar35] = (byte *)ppbVar12;
                }
                else {
                  *ppbVar12 = *ppbVar31;
                  in_r12 = *(byte ***)(*(int *)param_3 + (int)pbVar35 * 4);
                  *ppbVar31 = *in_r12;
                  **(undefined4 **)(*(int *)param_3 + (int)pbVar35 * 4) = ppbVar31;
                  pbVar35 = pbVar28;
                  ppbVar31 = ppbVar12;
                }
              }
              ppbVar12 = ppbVar31;
              pbVar28 = pbVar35;
            }
          }
        }
        goto LAB_0c97456e;
      }
      pbVar6 = (byte *)FUN_0c14b6ec();
      if (pbVar28 < pbVar6) {
LAB_0c9745dc:
        pbVar30 = pbVar6;
        if (pbVar35 <= pbVar6) goto LAB_0c97456e;
LAB_0c9745e0:
        if ((byte *)0x3fffffff < pbVar30) goto LAB_0c9748fa;
        goto LAB_0c9745e8;
      }
LAB_0c97483e:
      if (pbVar28 != (byte *)0x0) goto LAB_0c9745e0;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar3 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pbVar35 = (byte *)0x0;
    }
    puStack_60 = (uint *)((int)pbVar9 << 2);
  }
LAB_0c973f14:
  piVar17 = *(int **)(iVar3 + (int)puStack_60);
  if (piVar17 == (int *)0x0) {
    iVar11 = *(int *)(param_3 + 8);
    *(int **)(param_3 + 8) = piVar15;
    *piVar15 = iVar11;
    *(byte **)(iVar3 + (int)puStack_60) = param_3 + 8;
    if (*piVar15 != 0) {
      pbVar30 = *(byte **)(*piVar15 + 4);
      if (((uint)pbVar35 & (uint)(pbVar35 + -1)) == 0) {
        pbVar30 = (byte *)((uint)pbVar30 & (uint)(pbVar35 + -1));
      }
      else if (pbVar35 <= pbVar30) {
        pbVar30 = pbVar30 + -((int)pbVar35 * ((uint)pbVar30 / (uint)pbVar35));
      }
      *(int **)(*(int *)param_3 + (int)pbVar30 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar17;
    *piVar17 = (int)piVar15;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c973f28:
  if (pbStack_30 != (byte *)0x0) {
    FUN_0c971fac();
  }
  if ((int)uStack_40 << 0x1f < 0) {
    FUN_0c688864(pbStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if (pbStack_48 != (byte *)0x0) {
    FUN_0c971fac();
  }
  uVar25 = *(uint *)(param_3 + 4);
  if ((*param_1 & 1) == 0) {
LAB_0c974098:
    pbVar30 = (byte *)((int)param_1 + 1);
    uVar14 = (uint)(byte)((byte)*param_1 >> 1);
    uVar22 = uVar14;
    pbStack_5c = pbVar30;
    if (uVar14 < 4) goto LAB_0c9740aa;
LAB_0c973f60:
    pbVar30 = pbStack_5c + (uVar22 - 4 & 0xfffffffc) + 4;
    pbVar28 = pbStack_5c;
    uVar14 = uVar22;
    do {
      pbVar35 = pbVar28 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar28 * 0x5bd1e995 ^ (uint)(*(int *)pbVar28 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar28 = pbVar35;
    } while (pbVar35 != pbVar30);
    uVar32 = uVar22 & 3;
    if ((uVar22 & 3) != 2) goto LAB_0c973f98;
LAB_0c9740b6:
    uVar14 = uVar14 ^ (uint)pbVar30[1] << 8;
  }
  else {
LAB_0c973f54:
    uVar14 = param_1[1];
    pbVar30 = (byte *)param_1[2];
    uVar22 = uVar14;
    pbStack_5c = pbVar30;
    if (3 < uVar14) goto LAB_0c973f60;
LAB_0c9740aa:
    uVar32 = uVar14;
    uVar22 = uVar14;
    pbStack_5c = pbVar30;
    if (uVar14 == 2) goto LAB_0c9740b6;
LAB_0c973f98:
    if (uVar32 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8;
    }
    else if (uVar32 != 1) goto LAB_0c973fac;
  }
  uVar14 = (*pbVar30 ^ uVar14) * 0x5bd1e995;
LAB_0c973fac:
  if (uVar25 != 0) {
    uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
    uVar32 = uVar25 - 1;
    pbStack_54 = (byte *)(uVar32 & uVar25);
    uVar14 = uVar14 ^ uVar14 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar16 = uVar14 & uVar32;
    }
    else {
      uVar16 = uVar14;
      if (uVar25 <= uVar14) {
        uVar16 = uVar14 - uVar25 * (uVar14 / uVar25);
      }
    }
    piVar15 = *(int **)(*(int *)param_3 + uVar16 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar18 = piVar15[1];
        if (uVar14 == uVar18) {
LAB_0c973ffe:
          uVar18 = (uint)*(byte *)(piVar15 + 2);
          pbVar30 = (byte *)(piVar15 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c974010;
LAB_0c9740e2:
          if (uVar22 == uVar18 >> 1) {
            if (uVar22 != 0) {
              pbVar35 = pbStack_5c + -1;
              pbVar28 = pbVar30;
              while( true ) {
                pbVar28 = pbVar28 + 1;
                in_r12 = (byte **)(uint)*pbVar28;
                pbVar35 = pbVar35 + 1;
                if (in_r12 != (byte **)(uint)*pbVar35) break;
                if (pbVar30 + ((uVar18 >> 1) - (int)pbVar28) == (byte *)0x0) goto LAB_0c97410c;
              }
              goto LAB_0c97402a;
            }
            goto LAB_0c97410c;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              while (uVar18 < uVar25) {
                if (uVar18 != uVar16) {
                  return;
                }
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
                  return;
                }
                uVar18 = piVar15[1];
                if (uVar14 == uVar18) goto LAB_0c973ffe;
              }
              if (uVar16 != uVar18 - uVar25 * (uVar18 / uVar25)) {
                return;
              }
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) {
                return;
              }
              uVar18 = piVar15[1];
            } while (uVar18 != uVar14);
            goto LAB_0c973ffe;
          }
          do {
            if (uVar16 != (uVar18 & uVar32)) {
              return;
            }
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) {
              return;
            }
            uVar18 = piVar15[1];
          } while (uVar14 != uVar18);
          uVar18 = (uint)*(byte *)(piVar15 + 2);
          pbVar30 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c9740e2;
LAB_0c974010:
          if ((*(uint *)(pbVar30 + 4) == uVar22) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8),pbStack_5c,uVar22), iVar3 == 0)) {
LAB_0c97410c:
            pbVar28 = *(byte **)(pbStack_58 + 8);
            if (pbVar28 == (byte *)0x0) {
              return;
            }
            pbStack_5c = (byte *)(piVar15 + 6);
            pbStack_58 = pbVar30;
            pbStack_54 = pbVar28;
            goto LAB_0c97414c;
          }
        }
LAB_0c97402a:
      }
    }
  }
  return;
LAB_0c97414c:
  pbVar35 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar9 = pbStack_5c;
  pbVar6 = pbStack_5c;
  if (pbVar35 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar2 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar34 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar9 = pbVar35;
          if ((int)((uint)pbVar9[0x10] << 0x1f) < 0) {
            pbVar35 = *(byte **)(pbVar9 + 0x14);
            pbVar30 = *(byte **)(pbVar9 + 0x18);
          }
          else {
            pbVar35 = (byte *)(uint)(pbVar9[0x10] >> 1);
            pbVar30 = pbVar9 + 0x11;
          }
          pbVar28 = pbVar2;
          if (pbVar35 <= pbVar2) {
            pbVar28 = pbVar35;
          }
          iVar3 = FUN_0c130b48(pbVar34,pbVar30,pbVar28);
          if (iVar3 == 0) break;
          if (iVar3 < 0) goto LAB_0c974200;
LAB_0c9741e2:
          iVar3 = FUN_0c130b48(pbVar30,pbVar34,pbVar28);
          if (iVar3 == 0) {
            if (pbVar2 <= pbVar35) goto LAB_0c97413a;
            pbVar35 = *(byte **)(pbVar9 + 4);
          }
          else {
            if (-1 < iVar3) goto LAB_0c97413a;
            pbVar35 = *(byte **)(pbVar9 + 4);
          }
          if (pbVar35 == (byte *)0x0) goto LAB_0c974214;
          pbVar6 = pbVar9 + 4;
        }
        if (pbVar35 <= pbVar2) goto LAB_0c9741e2;
LAB_0c974200:
        pbVar35 = *(byte **)pbVar9;
        pbVar6 = pbVar9;
      } while (*(byte **)pbVar9 != (byte *)0x0);
    }
    else {
      pbVar2 = *(byte **)(pbStack_54 + 0xc);
      uVar33 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c97416c:
      do {
        pbVar9 = pbVar35;
        if ((int)((uint)pbVar9[0x10] << 0x1f) < 0) {
          pbVar35 = *(byte **)(pbVar9 + 0x14);
          pbVar28 = *(byte **)(pbVar9 + 0x18);
        }
        else {
          pbVar35 = (byte *)(uint)(pbVar9[0x10] >> 1);
          pbVar28 = pbVar9 + 0x11;
        }
        pbVar30 = pbVar35;
        if (pbVar2 <= pbVar35) {
          pbVar30 = pbVar2;
        }
        iVar3 = FUN_0c130b48(uVar33,pbVar28,pbVar30);
        if (iVar3 == 0) {
          if (pbVar35 <= pbVar2) goto LAB_0c974128;
        }
        else if (-1 < iVar3) {
LAB_0c974128:
          iVar3 = FUN_0c130b48(pbVar28,uVar33,pbVar30);
          if (iVar3 == 0) {
            if (pbVar2 <= pbVar35) goto LAB_0c97413a;
          }
          else if (-1 < iVar3) goto LAB_0c97413a;
          if (*(byte **)(pbVar9 + 4) == (byte *)0x0) goto LAB_0c974214;
          pbVar35 = *(byte **)(pbVar9 + 4);
          pbVar6 = pbVar9 + 4;
          goto LAB_0c97416c;
        }
        pbVar35 = *(byte **)pbVar9;
        pbVar6 = pbVar9;
      } while (*(byte **)pbVar9 != (byte *)0x0);
    }
  }
  goto LAB_0c97421a;
LAB_0c97413a:
  if (*(int *)pbVar6 != 0) goto LAB_0c974140;
  goto LAB_0c97421a;
LAB_0c974214:
  pbVar6 = pbVar9 + 4;
LAB_0c97421a:
  piVar15 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar35 = (byte *)puStack_60[1];
    param_1 = (uint *)puStack_60[2];
    if (pbVar35 < (byte *)0xb) {
      *(char *)(piVar15 + 4) = (char)((int)pbVar35 << 1);
      iVar3 = (int)piVar15 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar35) goto LAB_0c9748fa;
      puStack_60 = (uint *)((uint)(pbVar35 + 0x10) & 0xfffffff0);
      iVar3 = FUN_0c689664(puStack_60);
      piVar15[6] = iVar3;
      piVar15[4] = (uint)puStack_60 | 1;
      piVar15[5] = (int)pbVar35;
    }
    func_0x0ca00680(iVar3,param_1,pbVar35 + 1);
  }
  else {
    uVar25 = puStack_60[1];
    uVar14 = puStack_60[2];
    piVar15[4] = *puStack_60;
    piVar15[5] = uVar25;
    piVar15[6] = uVar14;
  }
  *piVar15 = 0;
  piVar15[1] = 0;
  piVar15[2] = (int)pbVar9;
  *(int **)pbVar6 = piVar15;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar15 = *(int **)pbVar6;
  }
  piVar17 = *(int **)(pbStack_58 + 0x10);
  bVar37 = piVar17 == piVar15;
  pbVar35 = pbStack_58;
  if (bVar37) {
    pbVar35 = (byte *)0x1;
  }
  uVar13 = SUB41(pbVar35,0);
  if (!bVar37) {
    uVar13 = 0;
  }
  *(undefined1 *)(piVar15 + 3) = uVar13;
  if (!bVar37) {
    do {
      piVar10 = (int *)piVar15[2];
      if ((char)piVar10[3] != '\0') break;
      piVar19 = (int *)piVar10[2];
      piVar7 = (int *)*piVar19;
      if (piVar10 == piVar7) {
        piVar7 = (int *)piVar19[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar10 != piVar15) {
            piVar15 = (int *)piVar10[1];
            iVar3 = *piVar15;
            piVar10[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
              piVar19 = (int *)piVar10[2];
            }
            piVar15[2] = (int)piVar19;
            piVar17 = (int *)*piVar19;
            if (piVar10 == piVar17) {
              *piVar19 = (int)piVar15;
            }
            if (piVar10 != piVar17) {
              piVar19[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar10;
            piVar10[2] = (int)piVar15;
            piVar19 = (int *)piVar15[2];
            piVar10 = piVar15;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar11 = *piVar19;
          *(undefined1 *)(piVar19 + 3) = 0;
          iVar3 = *(int *)(iVar11 + 4);
          *piVar19 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar19;
          }
          piVar17 = (int *)piVar19[2];
          *(int **)(iVar11 + 8) = piVar17;
          piVar15 = (int *)*piVar17;
          if (piVar15 == piVar19) {
            *piVar17 = iVar11;
          }
          if (piVar15 != piVar19) {
            piVar17[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar19;
          piVar19[2] = iVar11;
          break;
        }
      }
      else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
        if ((int *)*piVar10 == piVar15) {
          iVar3 = piVar15[1];
          *piVar10 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
            piVar19 = (int *)piVar10[2];
          }
          piVar15[2] = (int)piVar19;
          piVar17 = (int *)*piVar19;
          if (piVar10 == piVar17) {
            *piVar19 = (int)piVar15;
          }
          if (piVar10 != piVar17) {
            piVar19[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar10;
          piVar10[2] = (int)piVar15;
          piVar19 = (int *)piVar15[2];
          piVar10 = piVar15;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar15 = (int *)piVar19[1];
        *(undefined1 *)(piVar19 + 3) = 0;
        iVar3 = *piVar15;
        piVar19[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar19;
        }
        puVar8 = (undefined4 *)piVar19[2];
        piVar15[2] = (int)puVar8;
        piVar17 = (int *)*puVar8;
        if (piVar17 == piVar19) {
          *puVar8 = piVar15;
        }
        if (piVar17 != piVar19) {
          puVar8[1] = piVar15;
        }
        *piVar15 = (int)piVar19;
        piVar19[2] = (int)piVar15;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c974140;
      }
      *(undefined1 *)(piVar10 + 3) = 1;
      *(bool *)(piVar19 + 3) = piVar17 == piVar19;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar15 = piVar19;
    } while (piVar17 != piVar19);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c974140:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c97414c;
code_r0x0c9767f2:
  *ppbVar12 = *ppbVar24;
  *ppbVar24 = *(byte **)ppbRam2013db78[(int)ppbVar23];
  *(byte ***)ppbRam2013db78[(int)ppbVar23] = ppbVar24;
  ppbVar24 = (byte **)*ppbVar12;
  goto joined_r0x0c9767d6;
code_r0x0c975d84:
  *ppbVar24 = *ppbVar4;
  in_r12 = (byte **)ppbRam2013db78[(int)ppbVar12];
  *ppbVar4 = *in_r12;
  ppbVar12 = (byte **)ppbRam2013db78[(int)ppbVar12];
  *ppbVar12 = (byte *)ppbVar4;
  ppbVar4 = (byte **)*ppbVar24;
  goto joined_r0x0c975d6c;
code_r0x0c9757ce:
  *ppbVar4 = *ppbVar23;
  *ppbVar23 = *(byte **)ppbRam2013db78[(int)ppbVar27];
  ppbVar12 = ppbRam2013db78;
  *(byte ***)ppbRam2013db78[(int)ppbVar27] = ppbVar23;
  ppbVar23 = (byte **)*ppbVar4;
  goto joined_r0x0c9757bc;
code_r0x0c975c38:
  *ppbVar24 = *ppbVar12;
  in_r12 = (byte **)ppbRam2013db8c[(int)ppbVar21];
  *ppbVar12 = *in_r12;
  *(byte ***)ppbRam2013db8c[(int)ppbVar21] = ppbVar12;
  ppbVar23 = (byte **)*ppbVar24;
  goto joined_r0x0c975c20;
code_r0x0c97593e:
  *ppbVar21 = *ppbVar12;
  *ppbVar12 = *(byte **)ppbRam2013db8c[(int)ppbVar27];
  *(byte ***)ppbRam2013db8c[(int)ppbVar27] = ppbVar12;
  ppbVar24 = (byte **)*ppbVar21;
  ppbVar12 = ppbVar21;
  goto joined_r0x0c97591c;
code_r0x0c974f8e:
  *ppbVar20 = *ppbVar23;
  *ppbVar23 = *(byte **)ppbRam2013db64[(int)ppbVar21];
  *(byte ***)ppbRam2013db64[(int)ppbVar21] = ppbVar23;
  ppbVar23 = (byte **)*ppbVar20;
  goto joined_r0x0c974f5a;
code_r0x0c975af4:
  *ppbVar20 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013db64[(int)ppbVar23];
  *(byte ***)ppbRam2013db64[(int)ppbVar23] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar20;
  goto joined_r0x0c975ae2;
code_r0x0c97566c:
  *ppbVar12 = *ppbVar26;
  *ppbVar26 = *(byte **)ppbRam2013db64[(int)in_r12];
  *(byte ***)ppbRam2013db64[(int)in_r12] = ppbVar26;
  ppbVar26 = (byte **)*ppbVar12;
  in_r12 = ppbVar23;
  goto joined_r0x0c97565a;
code_r0x0c97501e:
  bVar1 = *(byte *)(ppbVar12 + 2);
  ppbVar31 = (byte **)*ppbVar12;
  ppbStack_1c4 = ppbVar21;
  while( true ) {
    ppbVar20 = ppbVar31;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar12[4],(uint)ppbVar12[2] & 0xfffffffe);
      FUN_0c688864(ppbVar12,0x1c);
    }
    else {
      FUN_0c688864(ppbVar12,0x1c);
    }
    if (ppbVar20 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar20 + 2);
    ppbVar31 = (byte **)*ppbVar20;
    ppbVar12 = ppbVar20;
  }
LAB_0c975060:
  if ((int)(uStack_154 << 0x1f) < 0) {
    FUN_0c688864(uStack_14c,uStack_154 & 0xfffffffe);
  }
  ppbVar12 = (byte **)((int)apbStack_168[0] << 0x1f);
  if ((int)ppbVar12 < 0) {
    FUN_0c688864(uStack_160,(uint)apbStack_168[0] & 0xfffffffe);
  }
  ppbVar23 = ppbRam2013db60;
  ppbVar31 = ppbRam2013db5c;
  ppbVar20 = (byte **)0x2013db58;
  ppbVar24 = (byte **)auStack_140;
  if ((int)pbRam2013db58 << 0x1f < 0) {
    if (ppbRam2013db5c < (byte **)0xb) {
      auStack_140[0] = (char)((int)ppbRam2013db5c << 1);
      ppbVar12 = (byte **)(auStack_140 + 1);
    }
    else {
      cVar38 = SCARRY4((int)ppbRam2013db5c,0x11);
      cVar36 = (int)((int)ppbRam2013db5c + 0x11) < 0;
      ppbVar4 = (byte **)((int)pbRam2013db58 << 0x1f);
      ppbVar26 = ppbRam2013db5c;
      ppbVar29 = ppbRam2013db60;
      if ((byte **)0xffffffef < ppbRam2013db5c) goto LAB_0c977512;
      ppbVar29 = ppbRam2013db5c + 4;
      ppbVar12 = (byte **)FUN_0c689664((uint)ppbVar29 & 0xfffffff0);
      auStack_140 = (undefined1  [4])((uint)ppbVar29 & 0xfffffff0 | 1);
      ppbStack_13c = ppbVar31;
      ppbStack_138 = ppbVar12;
    }
    func_0x0ca00680(ppbVar12,ppbVar23,(byte *)((int)ppbVar31 + 1));
  }
  else {
    auStack_140 = (undefined1  [4])pbRam2013db58;
    ppbStack_13c = ppbRam2013db5c;
    ppbStack_138 = ppbRam2013db60;
    ppbVar23 = ppbVar29;
  }
  ppbVar12 = (byte **)FUN_0c8cb898();
  FUN_0c97248c(auStack_140,0x2013db78);
  if ((int)auStack_140 << 0x1f < 0) {
    FUN_0c688864(ppbStack_138,(uint)auStack_140 & 0xfffffffe);
  }
  ppbVar29 = ppbRam2013db60;
  ppbVar31 = ppbRam2013db5c;
  if ((int)((uint)pbRam2013db58 & 0xff) << 0x1f < 0) {
    if (ppbRam2013db5c < (byte **)0xb) {
      auStack_140[0] = (char)((int)ppbRam2013db5c << 1);
      ppbVar12 = (byte **)(auStack_140 + 1);
    }
    else {
      cVar38 = SCARRY4((int)ppbRam2013db5c,0x11);
      cVar36 = (int)((int)ppbRam2013db5c + 0x11) < 0;
      ppbVar4 = (byte **)((uint)pbRam2013db58 & 0xff);
      ppbVar26 = ppbRam2013db5c;
      if ((byte **)0xffffffef < ppbRam2013db5c) goto LAB_0c977512;
      ppbVar4 = ppbRam2013db5c + 4;
      ppbVar12 = (byte **)FUN_0c689664((uint)ppbVar4 & 0xfffffff0);
      auStack_140 = (undefined1  [4])((uint)ppbVar4 & 0xfffffff0 | 1);
      ppbStack_13c = ppbVar31;
      ppbStack_138 = ppbVar12;
    }
    func_0x0ca00680(ppbVar12,ppbVar29,(byte *)((int)ppbVar31 + 1));
  }
  else {
    auStack_140 = (undefined1  [4])pbRam2013db58;
    ppbStack_13c = ppbRam2013db5c;
    ppbStack_138 = ppbRam2013db60;
    ppbVar29 = ppbVar23;
  }
  uVar33 = FUN_0c8cb898();
  FUN_0c973050(auStack_140,0x2013db8c,uVar33);
  if ((int)auStack_140 << 0x1f < 0) {
    FUN_0c688864(ppbStack_138,(uint)auStack_140 & 0xfffffffe);
  }
  ppbVar23 = ppbRam2013db60;
  ppbVar31 = ppbRam2013db5c;
  ppbVar12 = (byte **)((int)((uint)pbRam2013db58 & 0xff) << 0x1f);
  if ((int)ppbVar12 < 0) {
    if (ppbRam2013db5c < (byte **)0xb) {
      auStack_140[0] = (char)((int)ppbRam2013db5c << 1);
      ppbVar12 = (byte **)(auStack_140 + 1);
    }
    else {
      cVar38 = SCARRY4((int)ppbRam2013db5c,0x11);
      cVar36 = (int)((int)ppbRam2013db5c + 0x11) < 0;
      ppbVar4 = (byte **)((uint)pbRam2013db58 & 0xff);
      ppbVar26 = ppbRam2013db5c;
      if ((byte **)0xffffffef < ppbRam2013db5c) {
LAB_0c977512:
        ppbVar23 = (byte **)0xc977517;
        heapcheck();
        uStack_1f4 = ppbRam00000023;
        iStack_1f8 = (int)ppbRam0000001f;
        ppbStack_1fc = ppbRam0000001b;
        pbVar30 = (byte *)ppbRam00000017;
        iVar3 = (int)ppbRam00000013;
        if (cVar36 == cVar38) {
          if (cVar38 == '\0') {
            ppbRam00000023 = (byte **)0x3f800000;
            ppbRam00000013 = (byte **)0x0;
            ppbRam0000001f = (byte **)0x0;
            ppbRam00000017 = (byte **)0x0;
            ppbRam0000001b = (byte **)0x0;
            if (iStack_1f8 != 0) {
              pbVar28 = ppbStack_1fc[1];
              if (((uint)pbVar30 & (uint)(pbVar30 + -1)) == 0) {
                pbVar28 = (byte *)((uint)pbVar28 & (uint)(pbVar30 + -1));
              }
              else if (pbVar30 <= pbVar28) {
                pbVar28 = pbVar28 + -((int)pbVar30 * ((uint)pbVar28 / (uint)pbVar30));
              }
              *(byte ****)(iVar3 + (int)pbVar28 * 4) = &ppbStack_1fc;
              if (ppbRam0000001f != (byte **)0x0) {
                uVar25 = *(uint *)((int)ppbRam0000001b + 4);
                if (((uint)ppbRam00000017 & (int)ppbRam00000017 - 1U) == 0) {
                  uVar25 = uVar25 & (int)ppbRam00000017 - 1U;
                }
                else if (ppbRam00000017 <= uVar25) {
                  uVar25 = uVar25 - (int)ppbRam00000017 * (uVar25 / (uint)ppbRam00000017);
                }
                *(undefined4 *)((int)ppbRam00000013 + uVar25 * 4) = 0x1b;
              }
            }
            ppbStack_1f0 = ppbVar24;
            ppbStack_1ec = ppbVar20;
            puStack_1e8 = abStack_1e0;
            ppbStack_1e4 = ppbVar23;
            if (ppbStack_1fc != (byte **)0x0) {
              bVar1 = *(byte *)(ppbStack_1fc + 2);
              ppbVar31 = (byte **)*ppbStack_1fc;
              ppbVar12 = ppbStack_1fc;
              puStack_1e8 = abStack_1e0;
              while( true ) {
                ppbVar20 = ppbVar31;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppbVar12[4],(uint)ppbVar12[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar12,0x1c);
                }
                else {
                  FUN_0c688864(ppbVar12,0x1c);
                }
                if (ppbVar20 == (byte **)0x0) break;
                bVar1 = *(byte *)(ppbVar20 + 2);
                ppbVar31 = (byte **)*ppbVar20;
                ppbVar12 = ppbVar20;
              }
            }
            if (iVar3 != 0) {
              FUN_0c688864(iVar3,(int)pbVar30 << 2);
            }
            return;
          }
          *(short *)(abStack_1e0 + (int)extraout_r1) = (short)ppbVar26;
          ppbStack_1cc = ppbRam00000023;
          ppbStack_1dc = ppbRam00000013;
          ppbStack_1d8 = ppbRam00000017;
          ppbStack_1d4 = ppbRam0000001b;
          ppbStack_1d0 = ppbRam0000001f;
          bVar37 = ppbRam0000001f != (byte **)0x0;
          ppbVar31 = ppbVar4;
          ppbVar20 = ppbVar4;
          ppbRam0000001f = ppbVar4;
          ppbRam00000023 = ppbVar12;
          if (bVar37) {
            pbVar28 = ppbRam0000001b[1];
            if (((uint)ppbRam00000017 & (uint)((int)ppbRam00000017 + -1)) == 0) {
              pbVar28 = (byte *)((uint)pbVar28 & (uint)((int)ppbRam00000017 + -1));
            }
            else if (ppbRam00000017 <= pbVar28) {
              pbVar28 = pbVar28 + -((int)ppbRam00000017 * ((uint)pbVar28 / (uint)ppbRam00000017));
            }
            piVar15 = (int *)((int)ppbRam00000013 + (int)pbVar28 * 4);
            ppbRam00000013 = ppbVar4;
            ppbRam00000017 = ppbVar4;
            ppbRam0000001b = ppbVar4;
            *piVar15 = (int)&ppbStack_1d4;
            ppbVar4 = ppbRam00000013;
            ppbVar31 = ppbRam00000017;
            ppbVar20 = ppbRam0000001b;
            if (ppbRam0000001f != (byte **)0x0) {
              ppbVar12 = (byte **)ppbRam0000001b[1];
              if (((uint)ppbRam00000017 & (uint)((int)ppbRam00000017 + -1)) == 0) {
                ppbVar12 = (byte **)((uint)ppbVar12 & (uint)((int)ppbRam00000017 + -1));
              }
              else if (ppbRam00000017 <= ppbVar12) {
                ppbVar12 = (byte **)((int)ppbVar12 -
                                    (int)ppbRam00000017 * ((uint)ppbVar12 / (uint)ppbRam00000017));
              }
              ppbRam00000013[(int)ppbVar12] = (byte *)0x1b;
            }
          }
          ppbRam0000001b = ppbVar20;
          ppbRam00000017 = ppbVar31;
          ppbRam00000013 = ppbVar4;
          if (ppbStack_1fc != (byte **)0x0) {
            bVar1 = *(byte *)(ppbStack_1fc + 5);
            ppbVar31 = (byte **)*ppbStack_1fc;
            ppbStack_1cc = (byte **)uStack_1f4;
            ppbStack_1dc = (byte **)iVar3;
            ppbStack_1d8 = (byte **)pbVar30;
            ppbStack_1d4 = ppbStack_1fc;
            ppbStack_1d0 = (byte **)iStack_1f8;
            ppbVar12 = ppbStack_1fc;
            while( true ) {
              ppbVar20 = ppbVar31;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar12[7],(uint)ppbVar12[5] & 0xfffffffe);
                FUN_0c688864(ppbVar12,0x24);
              }
              else {
                FUN_0c688864(ppbVar12,0x24);
              }
              if (ppbVar20 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar20 + 5);
              ppbVar31 = (byte **)*ppbVar20;
              ppbVar12 = ppbVar20;
            }
          }
          ppbVar12 = ppbStack_1dc;
          ppbStack_1dc = (byte **)0x0;
          if (ppbVar12 != (byte **)0x0) {
            FUN_0c688864(ppbVar12,(int)ppbStack_1d8 << 2);
          }
          return;
        }
        pbVar30 = (byte *)0x23;
        ppbVar31 = extraout_r1;
        do {
          in_r12[(int)ppbVar4] = (byte *)ppbVar12;
          while( true ) {
            do {
              ppbVar20 = ppbVar4;
              ppbVar12 = ppbVar31;
              ppbVar31 = (byte **)*ppbVar12;
              if (ppbVar31 == (byte **)0x0) goto LAB_0c975f06;
LAB_0c977434:
              ppbVar4 = (byte **)((uint)ppbVar31[1] & (uint)pbVar30);
            } while (ppbVar4 == ppbVar20);
            in_r12 = (byte **)*ppbVar29;
            if (in_r12[(int)ppbVar4] == (byte *)0x0) break;
            *ppbVar12 = *ppbVar31;
            *ppbVar31 = (byte *)**(undefined4 **)(*ppbVar29 + (int)ppbVar4 * 4);
            **(undefined4 **)(*ppbVar29 + (int)ppbVar4 * 4) = ppbVar31;
            ppbVar31 = ppbVar12;
            ppbVar4 = ppbVar20;
          }
        } while( true );
      }
      ppbVar20 = ppbRam2013db5c + 4;
      ppbVar12 = (byte **)FUN_0c689664((uint)ppbVar20 & 0xfffffff0);
      auStack_140 = (undefined1  [4])((uint)ppbVar20 & 0xfffffff0 | 1);
      ppbStack_13c = ppbVar31;
      ppbStack_138 = ppbVar12;
    }
    func_0x0ca00680(ppbVar12,ppbVar23,(byte *)((int)ppbVar31 + 1));
  }
  else {
    auStack_140 = (undefined1  [4])pbRam2013db58;
    ppbStack_13c = ppbRam2013db5c;
    ppbStack_138 = ppbRam2013db60;
  }
  uVar33 = FUN_0c8cb8ac();
  FUN_0c973c14(auStack_140,0x2013db64,uVar33);
  if (-1 < (int)auStack_140 << 0x1f) {
    return;
  }
  FUN_0c688864(ppbStack_138,(uint)auStack_140 & 0xfffffffe);
  return;
}


