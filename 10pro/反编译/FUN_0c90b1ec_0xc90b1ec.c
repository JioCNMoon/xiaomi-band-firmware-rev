// FUN_0c90b1ec @ 0xc90b1ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90eaf6) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c90b1ec(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte **ppbVar4;
  byte *pbVar5;
  int iVar6;
  byte **ppbVar7;
  undefined *puVar8;
  byte *pbVar9;
  int *piVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte **ppbVar13;
  byte **ppbVar14;
  byte **ppbVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  byte **ppbVar19;
  byte **ppbVar20;
  undefined1 uVar21;
  int *piVar22;
  uint uVar23;
  byte *pbVar24;
  int *piVar25;
  int *piVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  byte **ppbVar29;
  uint uVar30;
  undefined *puVar31;
  uint uVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  byte *pbVar36;
  undefined4 uVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte **ppbVar40;
  byte **ppbVar41;
  bool bVar42;
  char cVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  byte **ppbStack_1f4;
  byte **ppbStack_1f0;
  byte **ppbStack_1ec;
  byte **ppbStack_1e8;
  byte **ppbStack_1e4;
  uint uStack_1dc;
  undefined1 uStack_1d8;
  undefined1 uStack_1d7;
  undefined1 uStack_1d6;
  undefined1 uStack_1d5;
  undefined4 uStack_1d4;
  byte *pbStack_1d0;
  undefined1 uStack_1cc;
  undefined1 uStack_1cb;
  undefined1 uStack_1ca;
  undefined1 uStack_1c9;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  byte bStack_1c0;
  undefined1 uStack_1bf;
  undefined2 uStack_1be;
  undefined4 uStack_1bc;
  uint uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a0;
  undefined *puStack_19c;
  undefined *puStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  byte bStack_188;
  byte *pbStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined *puStack_178;
  undefined1 uStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined *puStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined *puStack_154;
  uint uStack_150;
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
  pbVar36 = (byte *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    uVar33 = (uint)(bVar1 >> 1);
    pbVar39 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar33 = param_1[1];
    pbVar39 = (byte *)param_1[2];
  }
  uVar16 = uVar33;
  uVar32 = uVar33;
  pbVar34 = pbVar39;
  if (3 < uVar33) {
    do {
      pbVar5 = pbVar34 + 4;
      uVar16 = uVar16 * 0x5bd1e995 ^
               (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar34 = pbVar5;
    } while (pbVar5 != pbVar39 + (uVar33 - 4 & 0xfffffffc) + 4);
    uVar32 = uVar33 & 3;
    pbVar34 = pbVar39 + (uVar33 - 4 & 0xfffffffc) + 4;
  }
  if (uVar32 == 2) {
LAB_0c90b30e:
    uVar16 = uVar16 ^ (uint)pbVar34[1] << 8;
LAB_0c90b314:
    uVar32 = *(uint *)(param_3 + 4);
    uVar16 = (*pbVar34 ^ uVar16) * 0x5bd1e995;
  }
  else {
    if (uVar32 == 3) {
      uVar16 = uVar16 ^ (uint)pbVar34[2] << 0x10;
      goto LAB_0c90b30e;
    }
    if (uVar32 == 1) goto LAB_0c90b314;
    uVar32 = *(uint *)(param_3 + 4);
  }
  pbStack_58 = param_2;
  if (uVar32 != 0) {
    uVar30 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
    uVar16 = uVar32 - 1;
    pbStack_54 = (byte *)(uVar32 & uVar16);
    uVar30 = uVar30 ^ uVar30 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar35 = uVar30 & uVar16;
    }
    else {
      uVar35 = uVar30;
      if (uVar32 <= uVar30) {
        uVar35 = uVar30 - uVar32 * (uVar30 / uVar32);
      }
    }
    piVar22 = *(int **)(*(int *)param_3 + uVar35 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar23 = piVar22[1];
        pbStack_5c = pbVar36;
        pbStack_64 = param_3;
        puStack_60 = param_1;
        if (uVar30 == uVar23) {
LAB_0c90b2d0:
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar36 = (byte *)(piVar22 + 2);
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c90b2dc;
LAB_0c90b634:
          if (uVar33 == uVar23 >> 1) {
            if (uVar33 != 0) {
              pbVar5 = pbVar39 + -1;
              pbVar34 = pbVar36;
              while( true ) {
                pbVar34 = pbVar34 + 1;
                pbVar5 = pbVar5 + 1;
                if (*pbVar34 != *pbVar5) break;
                if (pbVar36 + ((uVar23 >> 1) - (int)pbVar34) == (byte *)0x0) goto LAB_0c90b662;
              }
              goto LAB_0c90b2f6;
            }
            goto LAB_0c90b662;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (uVar32 <= uVar23) {
                uVar23 = uVar23 - uVar32 * (uVar23 / uVar32);
              }
              if ((uVar35 != uVar23) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
              goto LAB_0c90b324;
              uVar23 = piVar22[1];
            } while (uVar30 != uVar23);
            goto LAB_0c90b2d0;
          }
          do {
            if ((uVar35 != (uVar16 & uVar23)) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
            goto LAB_0c90b324;
            uVar23 = piVar22[1];
          } while (uVar30 != uVar23);
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar36 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c90b634;
LAB_0c90b2dc:
          if ((*(uint *)(pbVar36 + 4) == uVar33) &&
             (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar36 + 8),pbVar39,uVar33), iVar6 == 0)) {
LAB_0c90b662:
            param_3 = pbStack_64;
            param_1 = puStack_60;
            if (pbStack_5c != (byte *)0x0) goto LAB_0c90b52c;
            goto LAB_0c90b670;
          }
        }
LAB_0c90b2f6:
        pbVar36 = pbStack_5c;
        param_1 = puStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c90b324:
  pbStack_48 = (byte *)0x0;
  iStack_44 = 0;
  ppbStack_4c = &pbStack_48;
  if (pbVar36 != (byte *)0x0) {
    pbVar34 = (byte *)param_1[1];
    pbVar39 = (byte *)param_1[2];
    if (pbVar34 < (byte *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar34 << 1));
      pbVar5 = (byte *)((int)&uStack_40 + 1);
LAB_0c90ba26:
      ppbVar19 = ppbStack_4c;
      func_0x0ca00680(pbVar5,pbVar39,pbVar34 + 1);
      goto LAB_0c90b346;
    }
    if (pbVar34 < (byte *)0xfffffff0) {
      pbVar5 = (byte *)FUN_0c689664((uint)(pbVar34 + 0x10) & 0xfffffff0);
      uStack_40 = (uint)(pbVar34 + 0x10) & 0xfffffff0 | 1;
      pbStack_3c = pbVar34;
      pbStack_38 = pbVar5;
      goto LAB_0c90ba26;
    }
LAB_0c90bed2:
    uVar37 = 0xc90bed7;
    heapcheck();
    ppbVar19 = ppbRam2013d620;
    uStack_6c = uVar37;
    puStack_70 = param_1;
    pbStack_74 = pbVar36;
    pbStack_78 = pbVar39;
    pbStack_7c = pbVar34;
    uStack_1d7 = uRam2cb40908;
    ppbVar27 = (byte **)0x0;
    bStack_188 = 2;
    uStack_1d6 = 0;
    uStack_1dc = CONCAT31((int3)uRam2cb40904,10);
    uStack_1d8 = (undefined1)((uint)uRam2cb40904 >> 0x18);
    uStack_1ac = CONCAT13(uStack_1d5,(uint3)CONCAT11(uRam2cb40908,uStack_1d8));
    uStack_1b0 = uStack_1dc;
    uStack_1a8 = uStack_1d4;
    uStack_1a0 = 0x9e;
    puStack_19c = &UNK_0c9c92e1;
    puStack_198 = &UNK_0c9c8a2d;
    uStack_194 = uStack_1dc;
    uStack_190 = uStack_1ac;
    uStack_18c = uStack_1d4;
    if (ppbRam2013d620 == (byte **)0x0) {
LAB_0c90c6d8:
      ppbVar27 = (byte **)0x9e;
      ppbStack_1e4 = &pbStack_184;
      ppbVar19 = &pbStack_184;
      ppbVar13 = ppbRam2013d620;
joined_r0x0c90c6ec:
      ppbVar7 = ppbVar13;
      ppbRam2013d620 = ppbVar13;
      if (ppbVar13 != (byte **)0x0) {
        pbVar36 = (byte *)((int)ppbVar13 + -1);
        if (((uint)ppbVar13 & (uint)pbVar36) == 0) {
          ppbVar28 = (byte **)((uint)ppbVar27 & (uint)pbVar36);
        }
        else {
          ppbVar28 = ppbVar27;
          if (ppbVar13 <= ppbVar27) {
            ppbVar28 = (byte **)((int)ppbVar27 - (int)ppbVar13 * ((uint)ppbVar27 / (uint)ppbVar13));
          }
        }
        ppbVar7 = (byte **)((int)ppbVar28 << 2);
        if ((ppbRam2013d61c[(int)ppbVar28] != (byte *)0x0) &&
           (piVar22 = *(int **)ppbRam2013d61c[(int)ppbVar28], piVar22 != (int *)0x0)) {
          if (((uint)ppbVar13 & (uint)pbVar36) == 0) {
            do {
              if (ppbVar27 == (byte **)piVar22[1]) {
                if (ppbVar27 == (byte **)piVar22[2]) goto joined_r0x0c90c810;
              }
              else if (ppbVar28 != (byte **)((uint)piVar22[1] & (uint)pbVar36)) break;
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
          else {
            do {
              ppbVar14 = (byte **)piVar22[1];
              if (ppbVar27 == ppbVar14) {
                if (ppbVar27 == (byte **)piVar22[2]) goto joined_r0x0c90c810;
              }
              else {
                if (ppbVar13 <= ppbVar14) {
                  ppbVar14 = (byte **)((int)ppbVar14 -
                                      (int)ppbVar13 * ((uint)ppbVar14 / (uint)ppbVar13));
                }
                if (ppbVar28 != ppbVar14) break;
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
        }
      }
      pbVar36 = (byte *)FUN_0c689664(0x24);
      ppbVar28 = (byte **)(pbVar36 + 8);
      if (ppbVar28 != (byte **)0x0) {
        *(byte **)(pbVar36 + 8) = ppbVar19[-7];
        *(byte **)(pbVar36 + 0x10) = ppbVar19[-5];
        *(byte **)(pbVar36 + 0xc) = ppbVar19[-6];
        if ((int)((uint)*(byte *)(ppbVar19 + -4) << 0x1f) < 0) {
          ppbVar14 = (byte **)ppbVar19[-3];
          ppbStack_1e8 = (byte **)ppbVar19[-2];
          if (ppbVar14 < (byte **)0xb) {
            pbVar36[0x14] = (byte)((int)ppbVar14 << 1);
            pbVar39 = pbVar36 + 0x15;
            ppbStack_1ec = ppbVar28;
          }
          else {
            cVar43 = SCARRY4((int)ppbVar14,0x11);
            ppbStack_1f4 = ppbVar28;
            if ((byte **)0xffffffef < ppbVar14) goto LAB_0c90eae6;
            ppbStack_1ec = (byte **)((uint)(ppbVar14 + 4) & 0xfffffff0);
            ppbStack_1f0 = ppbVar14;
            pbVar39 = (byte *)FUN_0c689664(ppbStack_1ec);
            ppbStack_1f4[4] = (byte *)ppbStack_1f0;
            ppbStack_1f4[5] = pbVar39;
            ppbStack_1f4[3] = (byte *)((uint)ppbStack_1ec | 1);
            ppbVar14 = ppbStack_1f0;
            ppbStack_1ec = ppbStack_1f4;
          }
          func_0x0ca00680(pbVar39,ppbStack_1e8,(byte *)((int)ppbVar14 + 1));
          ppbVar28 = ppbStack_1ec;
        }
        else {
          pbVar39 = ppbVar19[-3];
          pbVar34 = ppbVar19[-2];
          *(byte **)(pbVar36 + 0x14) = ppbVar19[-4];
          *(byte **)(pbVar36 + 0x18) = pbVar39;
          *(byte **)(pbVar36 + 0x1c) = pbVar34;
        }
        *(byte *)(ppbVar28 + 6) = *(byte *)(ppbVar19 + -1);
      }
      fVar44 = fRam2013d62c;
      fVar46 = (float)(uRam2013d628 + 1);
      fVar45 = (float)ppbVar13 * fRam2013d62c;
      *(byte ***)(pbVar36 + 4) = ppbVar27;
      pbVar36[0] = 0;
      pbVar36[1] = 0;
      pbVar36[2] = 0;
      pbVar36[3] = 0;
      if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
        ppbVar14 = ppbRam2013d61c;
        if (ppbVar13 == (byte **)0x0) {
          ppbVar7 = (byte **)0x1;
          goto LAB_0c90ce2e;
        }
LAB_0c90c7ca:
        pbVar39 = *(byte **)((int)ppbVar14 + (int)ppbVar7);
        if (pbVar39 == (byte *)0x0) goto LAB_0c90cf5e;
LAB_0c90c7d4:
        *(undefined4 *)pbVar36 = *(undefined4 *)pbVar39;
        *(byte **)pbVar39 = pbVar36;
      }
      else {
        ppbVar7 = (byte **)((int)ppbVar13 * 2);
        if (ppbVar13 < (byte **)0x3) {
          ppbVar7 = (byte **)((int)ppbVar7 + 1);
        }
        else if (((uint)((int)ppbVar13 + -1) & (uint)ppbVar13) != 0) {
          ppbVar7 = (byte **)((int)ppbVar7 + 1);
        }
LAB_0c90ce2e:
        fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
        ppbVar13 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (ppbVar13 < ppbVar7) {
          ppbVar13 = ppbVar7;
        }
        if (ppbVar13 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d620) {
            ppbVar13 = (byte **)0x2;
            goto LAB_0c90d110;
          }
          ppbVar7 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d61c != (byte **)0x0) {
            ppbVar13 = (byte **)0x2;
            ppbVar28 = ppbRam2013d61c;
            ppbRam2013d61c = ppbVar7;
            goto LAB_0c90ce7c;
          }
          ppbRam2013d61c = ppbVar7;
          *ppbVar7 = (byte *)0x0;
          ppbVar13 = (byte **)0x2;
          ppbRam2013d620 = (byte **)0x2;
LAB_0c90ce9a:
          iVar6 = 4;
          do {
            pbVar39 = (byte *)((int)ppbRam2013d61c + iVar6);
            pbVar39[0] = 0;
            pbVar34 = pbRam2013d624;
            pbVar39[1] = 0;
            pbVar39[2] = 0;
            pbVar39[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)ppbVar13 * 4);
          if (pbRam2013d624 != (byte *)0x0) {
            pbVar39 = (byte *)((int)ppbVar13 + -1);
            ppbVar7 = *(byte ***)(pbRam2013d624 + 4);
            if (((uint)pbVar39 & (uint)ppbVar13) != 0) {
              if (ppbVar13 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar13 * ((uint)ppbVar7 / (uint)ppbVar13))
                ;
              }
              ppbRam2013d61c[(int)ppbVar7] = (byte *)&pbRam2013d624;
              pbVar39 = *(byte **)pbVar34;
joined_r0x0c90ced8:
              if (pbVar39 != (byte *)0x0) {
                do {
                  pbVar5 = pbVar39;
                  ppbVar28 = *(byte ***)(pbVar5 + 4);
                  if (ppbVar13 <= ppbVar28) {
                    ppbVar28 = (byte **)((int)ppbVar28 -
                                        (int)ppbVar13 * ((uint)ppbVar28 / (uint)ppbVar13));
                  }
                  if (ppbVar28 != ppbVar7) {
                    if (ppbRam2013d61c[(int)ppbVar28] != (byte *)0x0) goto code_r0x0c90cefa;
                    ppbRam2013d61c[(int)ppbVar28] = pbVar34;
                  }
                  pbVar39 = *(byte **)pbVar5;
                  pbVar34 = pbVar5;
                  ppbVar7 = ppbVar28;
                  if (*(byte **)pbVar5 == (byte *)0x0) break;
                } while( true );
              }
              goto LAB_0c90cf3a;
            }
LAB_0c90d80e:
            pbVar34 = pbRam2013d624;
            ppbRam2013d61c[(uint)ppbVar7 & (uint)pbVar39] = (byte *)&pbRam2013d624;
            uVar33 = (uint)ppbVar7 & (uint)pbVar39;
            pbVar5 = *(byte **)pbVar34;
            while (pbVar9 = pbVar5, pbVar9 != (byte *)0x0) {
              uVar16 = *(uint *)(pbVar9 + 4) & (uint)pbVar39;
              if (uVar16 != uVar33) {
                if (ppbRam2013d61c[uVar16] == (byte *)0x0) {
                  ppbRam2013d61c[uVar16] = pbVar34;
                }
                else {
                  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar9;
                  *(undefined4 *)pbVar9 = *(undefined4 *)ppbRam2013d61c[uVar16];
                  *(byte **)ppbRam2013d61c[uVar16] = pbVar9;
                  pbVar9 = pbVar34;
                  uVar16 = uVar33;
                }
              }
              uVar33 = uVar16;
              pbVar34 = pbVar9;
              pbVar5 = *(byte **)pbVar9;
            }
          }
        }
        else {
          ppbVar28 = (byte **)((int)ppbVar13 + -1);
          if (((uint)ppbVar28 & (uint)ppbVar13) != 0) {
            ppbVar13 = (byte **)FUN_0c14b6ec(ppbVar13);
          }
          if (ppbRam2013d620 < ppbVar13) {
            cVar43 = SBORROW4((int)ppbVar13,0x40000000);
            if ((byte **)0x3fffffff < ppbVar13) goto LAB_0c90eae6;
            ppbVar7 = (byte **)FUN_0c689664((int)ppbVar13 << 2);
            bVar42 = ppbRam2013d61c != (byte **)0x0;
            ppbVar28 = ppbRam2013d61c;
            ppbRam2013d61c = ppbVar7;
            if (bVar42) {
LAB_0c90ce7c:
              FUN_0c688864(ppbVar28,(int)ppbRam2013d620 << 2);
            }
            ppbRam2013d620 = ppbVar13;
            *ppbRam2013d61c = (byte *)0x0;
            if (ppbVar13 != (byte **)0x1) goto LAB_0c90ce9a;
            if (pbRam2013d624 != (byte *)0x0) {
              pbVar39 = (byte *)0x0;
              ppbVar7 = *(byte ***)(pbRam2013d624 + 4);
              goto LAB_0c90d80e;
            }
          }
          else {
LAB_0c90d110:
            ppbVar28 = ppbVar13;
            ppbVar13 = ppbRam2013d620;
            if (ppbVar28 < ppbRam2013d620) {
              fVar44 = (float)FPRoundInt((float)uRam2013d628 / fRam2013d62c,0x20,1,0);
              ppbVar7 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
              if ((ppbRam2013d620 < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d620 + -1) & (uint)ppbRam2013d620) != 0)) {
                ppbVar7 = (byte **)FUN_0c14b6ec();
                if (ppbVar28 < ppbVar7) {
LAB_0c90d23e:
                  ppbVar28 = ppbVar7;
                  if (ppbVar13 <= ppbVar7) goto LAB_0c90cf3a;
                }
                else {
LAB_0c90da3a:
                  ppbVar13 = ppbRam2013d61c;
                  if (ppbVar28 == (byte **)0x0) {
                    if (ppbRam2013d61c == (byte **)0x0) {
                      ppbVar14 = (byte **)0x0;
                      ppbRam2013d61c = ppbVar28;
                    }
                    else {
                      ppbRam2013d61c = ppbVar28;
                      FUN_0c688864(ppbVar13,(int)ppbRam2013d620 << 2);
                      ppbVar14 = ppbRam2013d61c;
                    }
                    ppbVar13 = (byte **)0x0;
                    ppbVar7 = (byte **)((int)ppbVar27 << 2);
                    ppbRam2013d620 = ppbVar28;
                    goto LAB_0c90c7ca;
                  }
                }
LAB_0c90d156:
                cVar43 = SBORROW4((int)ppbVar28,0x40000000);
                if ((byte **)0x3fffffff < ppbVar28) goto LAB_0c90eae6;
              }
              else {
                if ((byte **)0x1 < ppbVar7) {
                  ppbVar7 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar7 + -1)) & 0xff));
                  if (ppbVar28 < ppbVar7) goto LAB_0c90d23e;
                  goto LAB_0c90d156;
                }
                if (ppbVar7 <= ppbVar28) goto LAB_0c90da3a;
                ppbVar28 = (byte **)0x1;
              }
              ppbStack_1e8 = ppbVar28;
              ppbVar7 = (byte **)FUN_0c689664((int)ppbVar28 * 4);
              ppbVar13 = ppbRam2013d61c;
              bVar42 = ppbRam2013d61c != (byte **)0x0;
              ppbRam2013d61c = ppbVar7;
              if (bVar42) {
                FUN_0c688864(ppbVar13,(int)ppbRam2013d620 << 2);
              }
              pbVar39 = (byte *)0x0;
              ppbRam2013d620 = ppbStack_1e8;
              *ppbRam2013d61c = (byte *)0x0;
              if (ppbStack_1e8 == (byte **)0x1) {
                if (pbRam2013d624 != (byte *)0x0) {
                  ppbVar13 = *(byte ***)(pbRam2013d624 + 4);
                  goto LAB_0c90e89c;
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar39 = (byte *)((int)ppbRam2013d61c + iVar6);
                  pbVar39[0] = 0;
                  pbVar34 = pbRam2013d624;
                  pbVar39[1] = 0;
                  pbVar39[2] = 0;
                  pbVar39[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar28 * 4 - iVar6 != 0);
                if (pbRam2013d624 != (byte *)0x0) {
                  pbVar39 = (byte *)((int)ppbStack_1e8 + -1);
                  ppbVar13 = *(byte ***)(pbRam2013d624 + 4);
                  if (((uint)pbVar39 & (uint)ppbStack_1e8) != 0) {
                    if (ppbStack_1e8 <= ppbVar13) {
                      ppbVar13 = (byte **)((int)ppbVar13 -
                                          (int)ppbStack_1e8 * ((uint)ppbVar13 / (uint)ppbStack_1e8))
                      ;
                    }
                    ppbRam2013d61c[(int)ppbVar13] = (byte *)&pbRam2013d624;
                    pbVar39 = *(byte **)pbVar34;
joined_r0x0c90d1da:
                    if (pbVar39 != (byte *)0x0) {
                      do {
                        ppbVar7 = *(byte ***)(pbVar39 + 4);
                        if (ppbStack_1e8 <= ppbVar7) {
                          ppbVar7 = (byte **)((int)ppbVar7 -
                                             (int)ppbStack_1e8 *
                                             ((uint)ppbVar7 / (uint)ppbStack_1e8));
                        }
                        if (ppbVar7 != ppbVar13) {
                          if (ppbRam2013d61c[(int)ppbVar7] != (byte *)0x0) goto code_r0x0c90d1f2;
                          ppbRam2013d61c[(int)ppbVar7] = pbVar34;
                        }
                        pbVar5 = *(byte **)pbVar39;
                        pbVar34 = pbVar39;
                        pbVar39 = pbVar5;
                        ppbVar13 = ppbVar7;
                        if (pbVar5 == (byte *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c90cf3a;
                  }
LAB_0c90e89c:
                  pbVar34 = pbRam2013d624;
                  ppbRam2013d61c[(uint)pbVar39 & (uint)ppbVar13] = (byte *)&pbRam2013d624;
                  uVar33 = (uint)pbVar39 & (uint)ppbVar13;
                  pbVar5 = *(byte **)pbVar34;
                  while (pbVar9 = pbVar5, pbVar9 != (byte *)0x0) {
                    uVar16 = *(uint *)(pbVar9 + 4) & (uint)pbVar39;
                    if (uVar33 != uVar16) {
                      if (ppbRam2013d61c[uVar16] == (byte *)0x0) {
                        ppbRam2013d61c[uVar16] = pbVar34;
                      }
                      else {
                        *(undefined4 *)pbVar34 = *(undefined4 *)pbVar9;
                        *(undefined4 *)pbVar9 = *(undefined4 *)ppbRam2013d61c[uVar16];
                        *(byte **)ppbRam2013d61c[uVar16] = pbVar9;
                        pbVar9 = pbVar34;
                        uVar16 = uVar33;
                      }
                    }
                    uVar33 = uVar16;
                    pbVar34 = pbVar9;
                    pbVar5 = *(byte **)pbVar9;
                  }
                }
              }
            }
          }
        }
LAB_0c90cf3a:
        ppbVar14 = ppbRam2013d61c;
        ppbVar13 = ppbRam2013d620;
        if (((uint)((int)ppbRam2013d620 + -1) & (uint)ppbRam2013d620) == 0) {
          ppbVar27 = (byte **)((uint)ppbVar27 & (uint)((int)ppbRam2013d620 + -1));
LAB_0c90cfb0:
          ppbVar7 = (byte **)((int)ppbVar27 << 2);
          goto LAB_0c90c7ca;
        }
        if (ppbVar27 < ppbRam2013d620) goto LAB_0c90cfb0;
        iVar6 = (int)ppbVar27 - (int)ppbRam2013d620 * ((uint)ppbVar27 / (uint)ppbRam2013d620);
        ppbVar7 = (byte **)(iVar6 * 4);
        pbVar39 = ppbRam2013d61c[iVar6];
        if (pbVar39 != (byte *)0x0) goto LAB_0c90c7d4;
LAB_0c90cf5e:
        pbVar39 = pbVar36;
        *(byte **)pbVar36 = pbRam2013d624;
        pbRam2013d624 = pbVar39;
        *(byte ***)((int)ppbVar14 + (int)ppbVar7) = &pbRam2013d624;
        if (*(int *)pbVar36 != 0) {
          ppbVar27 = *(byte ***)(*(int *)pbVar36 + 4);
          if (((uint)ppbVar13 & (uint)((int)ppbVar13 + -1)) == 0) {
            ppbVar27 = (byte **)((uint)ppbVar27 & (uint)((int)ppbVar13 + -1));
          }
          else if (ppbVar13 <= ppbVar27) {
            ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar13 * ((uint)ppbVar27 / (uint)ppbVar13));
          }
          ppbRam2013d61c[(int)ppbVar27] = pbVar36;
        }
      }
      uRam2013d628 = uRam2013d628 + 1;
      if (ppbVar19 != ppbStack_1e4) goto LAB_0c90c742;
      goto LAB_0c90c022;
    }
    do {
      ppbRam2013d61c[(int)ppbVar27] = (byte *)0x0;
      pbVar36 = pbRam2013d624;
      ppbVar27 = (byte **)((int)ppbVar27 + 1);
    } while (ppbVar19 != ppbVar27);
    pbRam2013d624 = (byte *)0x0;
    uRam2013d628 = 0;
    if (pbVar36 == (byte *)0x0) goto LAB_0c90c6d8;
    pbVar36[8] = 0x9e;
    pbVar36[9] = 0;
    pbVar36[10] = 0;
    pbVar36[0xb] = 0;
    *(undefined **)(pbVar36 + 0xc) = &UNK_0c9c92e1;
    *(undefined **)(pbVar36 + 0x10) = &UNK_0c9c8a2d;
    FUN_0c15daf8(pbVar36 + 0x14,&uStack_194);
    pbVar36[0x20] = bStack_188;
    ppbVar19 = *(byte ***)(pbVar36 + 8);
    piVar22 = *(int **)pbVar36;
    *(byte ***)(pbVar36 + 4) = ppbVar19;
    if (ppbRam2013d620 == (byte **)0x0) {
      fVar44 = (float)FPRoundInt((float)(uRam2013d628 + 1) / fRam2013d62c,0x20,1,0);
      ppbVar27 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      if (ppbVar27 < (byte **)0x2) {
        ppbVar19 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d61c != (byte **)0x0) {
          ppbVar27 = (byte **)0x2;
          ppbVar13 = ppbRam2013d61c;
          ppbRam2013d61c = ppbVar19;
LAB_0c90d404:
          FUN_0c688864(ppbVar13,(int)ppbRam2013d620 << 2);
          goto LAB_0c90d412;
        }
        ppbVar27 = (byte **)0x2;
        ppbRam2013d61c = ppbVar19;
        *ppbVar19 = (byte *)0x0;
        ppbRam2013d620 = (byte **)0x2;
LAB_0c90d420:
        iVar6 = 4;
        do {
          pbVar39 = (byte *)((int)ppbRam2013d61c + iVar6);
          pbVar39[0] = 0;
          pbVar34 = pbRam2013d624;
          pbVar39[1] = 0;
          pbVar39[2] = 0;
          pbVar39[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)ppbVar27 * 4 - iVar6 != 0);
        if (pbRam2013d624 != (byte *)0x0) {
          pbVar39 = (byte *)((int)ppbVar27 + -1);
          ppbVar19 = *(byte ***)(pbRam2013d624 + 4);
          if (((uint)pbVar39 & (uint)ppbVar27) != 0) {
            if (ppbVar27 <= ppbVar19) {
              ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar27 * ((uint)ppbVar19 / (uint)ppbVar27)
                                  );
            }
            ppbRam2013d61c[(int)ppbVar19] = (byte *)&pbRam2013d624;
            pbVar39 = *(byte **)pbVar34;
joined_r0x0c90d45c:
            if (pbVar39 != (byte *)0x0) {
              do {
                ppbVar13 = *(byte ***)(pbVar39 + 4);
                if (ppbVar27 <= ppbVar13) {
                  ppbVar13 = (byte **)((int)ppbVar13 -
                                      (int)ppbVar27 * ((uint)ppbVar13 / (uint)ppbVar27));
                }
                if (ppbVar13 != ppbVar19) {
                  if (ppbRam2013d61c[(int)ppbVar13] != (byte *)0x0) goto code_r0x0c90d472;
                  ppbRam2013d61c[(int)ppbVar13] = pbVar34;
                }
                pbVar5 = *(byte **)pbVar39;
                ppbVar19 = ppbVar13;
                pbVar34 = pbVar39;
                pbVar39 = pbVar5;
                if (pbVar5 == (byte *)0x0) break;
              } while( true );
            }
            goto LAB_0c90d4b4;
          }
LAB_0c90dab0:
          pbVar34 = pbRam2013d624;
          ppbRam2013d61c[(uint)ppbVar19 & (uint)pbVar39] = (byte *)&pbRam2013d624;
          uVar33 = (uint)ppbVar19 & (uint)pbVar39;
          pbVar5 = *(byte **)pbVar34;
          while (pbVar9 = pbVar5, pbVar9 != (byte *)0x0) {
            uVar16 = *(uint *)(pbVar9 + 4) & (uint)pbVar39;
            if (uVar16 != uVar33) {
              if (ppbRam2013d61c[uVar16] == (byte *)0x0) {
                ppbRam2013d61c[uVar16] = pbVar34;
              }
              else {
                *(undefined4 *)pbVar34 = *(undefined4 *)pbVar9;
                *(undefined4 *)pbVar9 = *(undefined4 *)ppbRam2013d61c[uVar16];
                *(byte **)ppbRam2013d61c[uVar16] = pbVar9;
                uVar16 = uVar33;
                pbVar9 = pbVar34;
              }
            }
            uVar33 = uVar16;
            pbVar34 = pbVar9;
            pbVar5 = *(byte **)pbVar9;
          }
        }
      }
      else {
        if (ppbVar27 == (byte **)0x0) {
          ppbVar27 = (byte **)0x1;
        }
        ppbVar28 = (byte **)((int)ppbVar27 + -1);
        if (((uint)ppbVar28 & (uint)ppbVar27) != 0) goto LAB_0c90d55e;
LAB_0c90d3ea:
        cVar43 = SBORROW4((int)ppbVar27,0x40000000);
        if ((byte **)0x3fffffff < ppbVar27) goto LAB_0c90eae6;
        ppbVar19 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
        bVar42 = ppbRam2013d61c != (byte **)0x0;
        ppbVar13 = ppbRam2013d61c;
        ppbRam2013d61c = ppbVar19;
        if (bVar42) goto LAB_0c90d404;
LAB_0c90d412:
        pbVar39 = (byte *)0x0;
        ppbRam2013d620 = ppbVar27;
        *ppbRam2013d61c = (byte *)0x0;
        if (ppbVar27 != (byte **)0x1) goto LAB_0c90d420;
        if (pbRam2013d624 != (byte *)0x0) {
          ppbVar19 = *(byte ***)(pbRam2013d624 + 4);
          goto LAB_0c90dab0;
        }
      }
LAB_0c90d4b4:
      pbVar39 = (byte *)((int)ppbRam2013d620 + -1);
      ppbVar19 = *(byte ***)(pbVar36 + 4);
      uVar33 = (uint)ppbRam2013d620 & (uint)pbVar39;
LAB_0c90d4c2:
      ppbVar7 = ppbRam2013d620;
      ppbVar13 = ppbRam2013d61c;
      if (uVar33 == 0) goto LAB_0c90d5d6;
      if (ppbRam2013d620 <= ppbVar19) {
        ppbVar19 = (byte **)((int)ppbVar19 -
                            (int)ppbRam2013d620 * ((uint)ppbVar19 / (uint)ppbRam2013d620));
      }
      pbVar34 = ppbRam2013d61c[(int)ppbVar19];
      if (pbVar34 != (byte *)0x0) goto LAB_0c90d4de;
LAB_0c90d5e4:
      *(byte **)pbVar36 = pbRam2013d624;
      pbRam2013d624 = pbVar36;
      ppbRam2013d61c[(int)ppbVar19] = (byte *)&pbRam2013d624;
      if (*(int *)pbVar36 != 0) {
        ppbVar19 = *(byte ***)(*(int *)pbVar36 + 4);
        if (uVar33 == 0) {
          ppbVar19 = (byte **)((uint)ppbVar19 & (uint)pbVar39);
        }
        else if (ppbVar7 <= ppbVar19) {
          ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar7 * ((uint)ppbVar19 / (uint)ppbVar7));
        }
        ppbRam2013d61c[(int)ppbVar19] = pbVar36;
      }
    }
    else {
      pbVar39 = (byte *)((int)ppbRam2013d620 + -1);
      uVar33 = (uint)ppbRam2013d620 & (uint)pbVar39;
      if (uVar33 == 0) {
        ppbVar27 = (byte **)((uint)ppbVar19 & (uint)pbVar39);
      }
      else {
        ppbVar27 = ppbVar19;
        if (ppbRam2013d620 <= ppbVar19) {
          ppbVar27 = (byte **)((int)ppbVar19 -
                              (int)ppbRam2013d620 * ((uint)ppbVar19 / (uint)ppbRam2013d620));
        }
      }
      if ((ppbRam2013d61c[(int)ppbVar27] == (byte *)0x0) ||
         (piVar25 = *(int **)ppbRam2013d61c[(int)ppbVar27], piVar25 == (int *)0x0)) {
        fVar44 = (float)(uRam2013d628 + 1);
        if ((int)((uint)((float)ppbRam2013d620 * fRam2013d62c < fVar44) << 0x1f) < 0)
        goto LAB_0c90d52a;
        goto LAB_0c90d4c2;
      }
      if (uVar33 == 0) {
        do {
          while (ppbVar19 != (byte **)piVar25[1]) {
            if ((ppbVar27 != (byte **)((uint)pbVar39 & (uint)piVar25[1])) ||
               (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c90d680;
          }
          if (piVar25[2] == *(int *)(pbVar36 + 8)) goto LAB_0c90bfe4;
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
      }
      else {
        do {
          ppbVar13 = (byte **)piVar25[1];
          if (ppbVar19 == ppbVar13) {
            if (*(int *)(pbVar36 + 8) == piVar25[2]) goto LAB_0c90bfe4;
          }
          else {
            if (ppbRam2013d620 <= ppbVar13) {
              ppbVar13 = (byte **)((int)ppbVar13 -
                                  (int)ppbRam2013d620 * ((uint)ppbVar13 / (uint)ppbRam2013d620));
            }
            if (ppbVar27 != ppbVar13) break;
          }
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
      }
LAB_0c90d680:
      fVar44 = (float)(uRam2013d628 + 1);
      fVar45 = (float)ppbRam2013d620 * fRam2013d62c;
      if (fVar44 == fVar45 || fVar44 < fVar45 != (NAN(fVar44) || NAN(fVar45))) {
        uVar33 = (uint)ppbRam2013d620 & (uint)pbVar39;
        goto LAB_0c90d4c2;
      }
LAB_0c90d52a:
      ppbVar19 = (byte **)((int)ppbRam2013d620 * 2);
      if (ppbRam2013d620 < (byte **)0x3) {
        fVar44 = (float)FPRoundInt(fVar44 / fRam2013d62c,0x20,1,0);
        ppbVar27 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (ppbVar27 < (byte **)((int)ppbVar19 + 1)) {
          ppbVar27 = (byte **)((int)ppbVar19 + 1);
        }
        ppbVar28 = (byte **)((int)ppbVar27 + -1);
        if (((uint)ppbVar28 & (uint)ppbVar27) == 0) goto LAB_0c90d3ea;
LAB_0c90d55e:
        ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
LAB_0c90d56a:
        if (ppbRam2013d620 < ppbVar27) goto LAB_0c90d3ea;
        if (ppbVar27 < ppbRam2013d620) goto LAB_0c90d572;
        goto LAB_0c90d4b4;
      }
      fVar44 = (float)FPRoundInt(fVar44 / fRam2013d62c,0x20,1,0);
      ppbVar28 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      if (uVar33 != 0) {
        ppbVar19 = (byte **)((int)ppbVar19 + 1);
      }
      ppbVar27 = ppbVar19;
      if (ppbVar19 < ppbVar28) {
        ppbVar27 = ppbVar28;
      }
      if (ppbVar27 != (byte **)0x1) {
        ppbVar28 = (byte **)((int)ppbVar27 + -1);
        if (((uint)ppbVar28 & (uint)ppbVar27) != 0) goto LAB_0c90d55e;
        goto LAB_0c90d56a;
      }
      ppbVar27 = (byte **)0x2;
LAB_0c90d572:
      ppbVar13 = ppbRam2013d620;
      fVar44 = (float)FPRoundInt((float)uRam2013d628 / fRam2013d62c,0x20,1,0);
      ppbVar7 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      ppbVar19 = ppbVar27;
      if (((byte **)0x2 < ppbRam2013d620) &&
         (ppbVar28 = (byte **)((int)ppbRam2013d620 + -1),
         ((uint)ppbVar28 & (uint)ppbRam2013d620) == 0)) {
        if ((byte **)0x1 < ppbVar7) {
          ppbVar28 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar7 + -1)));
          ppbVar14 = (byte **)(1 << ((uint)ppbVar28 & 0xff));
          if (ppbVar27 < ppbVar14) goto LAB_0c90db74;
          goto LAB_0c90db7a;
        }
        if (ppbVar7 <= ppbVar27) goto LAB_0c90d5a2;
        ppbVar19 = (byte **)0x1;
LAB_0c90db82:
        ppbVar13 = (byte **)FUN_0c689664((int)ppbVar19 * 4);
        ppbVar27 = ppbRam2013d61c;
        bVar42 = ppbRam2013d61c != (byte **)0x0;
        ppbRam2013d61c = ppbVar13;
        if (bVar42) {
          FUN_0c688864(ppbVar27,(int)ppbRam2013d620 << 2);
        }
        pbVar39 = (byte *)0x0;
        ppbRam2013d620 = ppbVar19;
        *ppbRam2013d61c = (byte *)0x0;
        if (ppbVar19 == (byte **)0x1) {
          if (pbRam2013d624 != (byte *)0x0) {
            ppbVar27 = *(byte ***)(pbRam2013d624 + 4);
LAB_0c90e9b2:
            pbVar34 = pbRam2013d624;
            ppbRam2013d61c[(uint)ppbVar27 & (uint)pbVar39] = (byte *)&pbRam2013d624;
            uVar33 = (uint)ppbVar27 & (uint)pbVar39;
            pbVar5 = *(byte **)pbVar34;
            while (pbVar9 = pbVar5, pbVar9 != (byte *)0x0) {
              uVar16 = *(uint *)(pbVar9 + 4) & (uint)pbVar39;
              if (uVar16 != uVar33) {
                if (ppbRam2013d61c[uVar16] == (byte *)0x0) {
                  ppbRam2013d61c[uVar16] = pbVar34;
                }
                else {
                  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar9;
                  *(undefined4 *)pbVar9 = *(undefined4 *)ppbRam2013d61c[uVar16];
                  *(byte **)ppbRam2013d61c[uVar16] = pbVar9;
                  uVar16 = uVar33;
                  pbVar9 = pbVar34;
                }
              }
              uVar33 = uVar16;
              pbVar34 = pbVar9;
              pbVar5 = *(byte **)pbVar9;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar39 = (byte *)((int)ppbRam2013d61c + iVar6);
            pbVar39[0] = 0;
            pbVar34 = pbRam2013d624;
            pbVar39[1] = 0;
            pbVar39[2] = 0;
            pbVar39[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)ppbVar19 * 4 != iVar6);
          if (pbRam2013d624 != (byte *)0x0) {
            pbVar39 = (byte *)((int)ppbVar19 + -1);
            ppbVar27 = *(byte ***)(pbRam2013d624 + 4);
            if (((uint)pbVar39 & (uint)ppbVar19) == 0) goto LAB_0c90e9b2;
            if (ppbVar19 <= ppbVar27) {
              ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar19 * ((uint)ppbVar27 / (uint)ppbVar19)
                                  );
            }
            ppbRam2013d61c[(int)ppbVar27] = (byte *)&pbRam2013d624;
            pbVar39 = *(byte **)pbVar34;
            while (pbVar5 = pbVar39, pbVar5 != (byte *)0x0) {
              ppbVar13 = *(byte ***)(pbVar5 + 4);
              if (ppbVar19 <= ppbVar13) {
                ppbVar13 = (byte **)((int)ppbVar13 -
                                    (int)ppbVar19 * ((uint)ppbVar13 / (uint)ppbVar19));
              }
              if (ppbVar13 != ppbVar27) {
                if (ppbRam2013d61c[(int)ppbVar13] == (byte *)0x0) {
                  ppbRam2013d61c[(int)ppbVar13] = pbVar34;
                }
                else {
                  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar5;
                  *(undefined4 *)pbVar5 = *(undefined4 *)ppbRam2013d61c[(int)ppbVar13];
                  *(byte **)ppbRam2013d61c[(int)ppbVar13] = pbVar5;
                  ppbVar13 = ppbVar27;
                  pbVar5 = pbVar34;
                }
              }
              ppbVar27 = ppbVar13;
              pbVar34 = pbVar5;
              pbVar39 = *(byte **)pbVar5;
            }
          }
        }
        goto LAB_0c90d4b4;
      }
      ppbVar14 = (byte **)FUN_0c14b6ec(ppbVar7);
      ppbVar7 = ppbVar28;
      if (ppbVar27 < ppbVar14) {
LAB_0c90db74:
        ppbVar19 = ppbVar14;
        if (ppbVar13 <= ppbVar14) goto LAB_0c90d4b4;
LAB_0c90db7a:
        cVar43 = SBORROW4((int)ppbVar19,0x40000000);
        if ((byte **)0x3fffffff < ppbVar19) goto LAB_0c90eae6;
        goto LAB_0c90db82;
      }
LAB_0c90d5a2:
      ppbVar13 = ppbRam2013d61c;
      ppbVar28 = ppbVar7;
      if (ppbVar27 != (byte **)0x0) goto LAB_0c90db7a;
      if (ppbRam2013d61c == (byte **)0x0) {
        ppbVar13 = (byte **)0x0;
        ppbRam2013d61c = ppbVar27;
      }
      else {
        ppbRam2013d61c = ppbVar27;
        FUN_0c688864(ppbVar13,(int)ppbRam2013d620 << 2);
        ppbVar13 = ppbRam2013d61c;
      }
      ppbVar7 = (byte **)0x0;
      pbVar39 = (byte *)0xffffffff;
      ppbVar19 = *(byte ***)(pbVar36 + 4);
      ppbRam2013d620 = ppbVar27;
LAB_0c90d5d6:
      ppbVar19 = (byte **)((uint)ppbVar19 & (uint)pbVar39);
      pbVar34 = ppbVar13[(int)ppbVar19];
      uVar33 = 0;
      if (pbVar34 == (byte *)0x0) goto LAB_0c90d5e4;
LAB_0c90d4de:
      *(undefined4 *)pbVar36 = *(undefined4 *)pbVar34;
      *(byte **)pbVar34 = pbVar36;
    }
    uRam2013d628 = uRam2013d628 + 1;
LAB_0c90bfe4:
    if (piVar22 != (int *)0x0) {
      bVar1 = *(byte *)(piVar22 + 5);
      piVar25 = (int *)*piVar22;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
          FUN_0c688864(piVar22,0x24);
        }
        else {
          FUN_0c688864(piVar22,0x24);
        }
        if (piVar25 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar25 + 5);
        piVar22 = piVar25;
        piVar25 = (int *)*piVar25;
      }
    }
LAB_0c90c022:
    if ((int)(uStack_194 << 0x1f) < 0) {
      FUN_0c688864(uStack_18c,uStack_194 & 0xfffffffe);
    }
    ppbVar19 = ppbRam2013d60c;
    ppbVar27 = (byte **)0x0;
    uStack_15c = (byte *)0x113;
    pbStack_140 = (byte *)0x10e;
    puStack_138 = &UNK_0c9c8cd5;
    uStack_134 = 0;
    puStack_13c = &UNK_0c9c8c9d;
    puStack_158 = &UNK_0c9c8e49;
    uStack_b4 = 0xc5;
    uStack_124 = 0xf9;
    puStack_154 = &UNK_0c9c8a59;
    puStack_120 = &UNK_0c9c8cb9;
    uStack_108 = 0xdd;
    puStack_11c = &UNK_0c9c8d31;
    puStack_100 = &UNK_0c9c8d8d;
    puStack_104 = &UNK_0c9c8c89;
    puStack_cc = &UNK_0c9c8f55;
    puStack_b0 = &UNK_0c9c8f55;
    puStack_e8 = &UNK_0c9c8de1;
    puStack_c8 = &UNK_0c9c8a71;
    uStack_150 = 0;
    uStack_144 = 2;
    uStack_128 = 2;
    uStack_118 = 0;
    uStack_10c = 2;
    uStack_fc = 0;
    uStack_f0 = 2;
    uStack_e0 = 0;
    uStack_d4 = 2;
    uStack_ec = 0xbc;
    uStack_c4 = 0;
    uStack_b8 = 2;
    uStack_d0 = 0xfd;
    puStack_e4 = &UNK_0c9c8df5;
    puStack_ac = &UNK_0c9c8a71;
    uStack_a8 = 0;
    uStack_9c = 2;
    if (ppbRam2013d60c != (byte **)0x0) {
      do {
        ppbRam2013d608[(int)ppbVar27] = (byte *)0x0;
        ppbVar13 = ppbRam2013d610;
        ppbVar27 = (byte **)((int)ppbVar27 + 1);
      } while (ppbVar19 != ppbVar27);
      ppbRam2013d610 = (byte **)0x0;
      uRam2013d614 = 0;
      if (ppbVar13 != (byte **)0x0) {
        ppbVar19 = &pbStack_140;
        do {
          ppbVar28 = ppbVar13 + 2;
          ppbVar13[2] = ppbVar19[-7];
          ppbVar13[3] = ppbVar19[-6];
          ppbVar13[4] = ppbVar19[-5];
          ppbStack_1e4 = ppbVar19;
          FUN_0c15daf8(ppbVar13 + 5,ppbVar19 + -4);
          ppbVar7 = (byte **)*ppbVar28;
          *(byte *)(ppbVar13 + 8) = *(byte *)(ppbVar19 + -1);
          ppbVar27 = (byte **)*ppbVar13;
          ppbVar13[1] = (byte *)ppbVar7;
          if (ppbRam2013d60c == (byte **)0x0) {
            fVar44 = (float)FPRoundInt((float)(uRam2013d614 + 1) / fRam2013d618,0x20,1,0);
            ppbVar14 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppbVar14 < (byte **)0x2) {
              ppbVar7 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d608 != (byte **)0x0) {
                ppbVar14 = (byte **)0x2;
                ppbVar28 = ppbRam2013d608;
                ppbRam2013d608 = ppbVar7;
                goto LAB_0c90dd1c;
              }
              ppbVar14 = (byte **)0x2;
              ppbRam2013d608 = ppbVar7;
              *ppbVar7 = (byte *)0x0;
              ppbRam2013d60c = (byte **)0x2;
LAB_0c90dd32:
              iVar6 = 4;
              do {
                pbVar36 = (byte *)((int)ppbRam2013d608 + iVar6);
                pbVar36[0] = 0;
                ppbVar7 = ppbRam2013d610;
                pbVar36[1] = 0;
                pbVar36[2] = 0;
                pbVar36[3] = 0;
                iVar6 = iVar6 + 4;
              } while (iVar6 != (int)ppbVar14 * 4);
              if (ppbRam2013d610 != (byte **)0x0) {
                pbVar36 = (byte *)((int)ppbVar14 + -1);
                ppbVar28 = (byte **)ppbRam2013d610[1];
                if (((uint)pbVar36 & (uint)ppbVar14) != 0) {
                  if (ppbVar14 <= ppbVar28) {
                    ppbVar28 = (byte **)((int)ppbVar28 -
                                        (int)ppbVar14 * ((uint)ppbVar28 / (uint)ppbVar14));
                  }
                  ppbRam2013d608[(int)ppbVar28] = (byte *)&ppbRam2013d610;
                  ppbVar40 = (byte **)*ppbVar7;
joined_r0x0c90dd6e:
                  if (ppbVar40 != (byte **)0x0) {
                    do {
                      ppbVar20 = ppbVar40;
                      ppbVar41 = (byte **)ppbVar20[1];
                      if (ppbVar14 <= ppbVar41) {
                        ppbVar41 = (byte **)((int)ppbVar41 -
                                            (int)ppbVar14 * ((uint)ppbVar41 / (uint)ppbVar14));
                      }
                      if (ppbVar41 != ppbVar28) {
                        if (ppbRam2013d608[(int)ppbVar41] != (byte *)0x0) goto code_r0x0c90dd8e;
                        ppbRam2013d608[(int)ppbVar41] = (byte *)ppbVar7;
                      }
                      ppbVar40 = (byte **)*ppbVar20;
                      ppbVar28 = ppbVar41;
                      ppbVar7 = ppbVar20;
                      if ((byte **)*ppbVar20 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c90ddcc;
                }
                goto LAB_0c90e3fa;
              }
            }
            else {
              if (ppbVar14 == (byte **)0x0) {
                ppbVar14 = (byte **)0x1;
              }
              ppbVar28 = (byte **)((int)ppbVar14 + -1);
              if (((uint)ppbVar28 & (uint)ppbVar14) != 0) goto LAB_0c90e18c;
LAB_0c90dd06:
              cVar43 = SBORROW4((int)ppbVar14,0x40000000);
              if ((byte **)0x3fffffff < ppbVar14) goto LAB_0c90eae6;
              ppbVar7 = (byte **)FUN_0c689664((int)ppbVar14 << 2);
              bVar42 = ppbRam2013d608 != (byte **)0x0;
              ppbVar28 = ppbRam2013d608;
              ppbRam2013d608 = ppbVar7;
              if (bVar42) {
LAB_0c90dd1c:
                FUN_0c688864(ppbVar28,(int)ppbRam2013d60c << 2);
              }
              ppbRam2013d60c = ppbVar14;
              *ppbRam2013d608 = (byte *)0x0;
              if (ppbVar14 != (byte **)0x1) goto LAB_0c90dd32;
              if (ppbRam2013d610 == (byte **)0x0) goto LAB_0c90ddcc;
              pbVar36 = (byte *)0x0;
              ppbVar28 = (byte **)ppbRam2013d610[1];
LAB_0c90e3fa:
              ppbVar7 = ppbRam2013d610;
              ppbRam2013d608[(uint)ppbVar28 & (uint)pbVar36] = (byte *)&ppbRam2013d610;
              uVar33 = (uint)ppbVar28 & (uint)pbVar36;
              ppbVar28 = (byte **)*ppbVar7;
              while (ppbVar14 = ppbVar28, ppbVar14 != (byte **)0x0) {
                uVar16 = (uint)ppbVar14[1] & (uint)pbVar36;
                if (uVar16 != uVar33) {
                  if (ppbRam2013d608[uVar16] == (byte *)0x0) {
                    ppbRam2013d608[uVar16] = (byte *)ppbVar7;
                  }
                  else {
                    *ppbVar7 = *ppbVar14;
                    *ppbVar14 = *(byte **)ppbRam2013d608[uVar16];
                    *(byte ***)ppbRam2013d608[uVar16] = ppbVar14;
                    ppbVar14 = ppbVar7;
                    uVar16 = uVar33;
                  }
                }
                uVar33 = uVar16;
                ppbVar7 = ppbVar14;
                ppbVar28 = (byte **)*ppbVar14;
              }
            }
LAB_0c90ddcc:
            pbVar36 = (byte *)((int)ppbRam2013d60c + -1);
            ppbVar7 = (byte **)ppbVar13[1];
            ppbVar14 = (byte **)((uint)ppbRam2013d60c & (uint)pbVar36);
LAB_0c90dddc:
            ppbVar40 = ppbRam2013d60c;
            ppbVar28 = ppbRam2013d608;
            if (ppbVar14 == (byte **)0x0) goto LAB_0c90e01e;
            if (ppbRam2013d60c <= ppbVar7) {
              ppbVar7 = (byte **)((int)ppbVar7 -
                                 (int)ppbRam2013d60c * ((uint)ppbVar7 / (uint)ppbRam2013d60c));
            }
            pbVar39 = ppbRam2013d608[(int)ppbVar7];
            if (pbVar39 == (byte *)0x0) goto LAB_0c90e02c;
LAB_0c90ddf8:
            *ppbVar13 = *(byte **)pbVar39;
            *(byte ***)pbVar39 = ppbVar13;
          }
          else {
            pbVar36 = (byte *)((int)ppbRam2013d60c + -1);
            ppbVar14 = (byte **)((uint)ppbRam2013d60c & (uint)pbVar36);
            if (ppbVar14 != (byte **)0x0) {
              ppbVar40 = ppbVar7;
              if (ppbRam2013d60c <= ppbVar7) {
                ppbVar40 = (byte **)((int)ppbVar7 -
                                    (int)ppbRam2013d60c * ((uint)ppbVar7 / (uint)ppbRam2013d60c));
              }
              pbVar39 = ppbRam2013d608[(int)ppbVar40];
              if (pbVar39 == (byte *)0x0) goto LAB_0c90e10e;
LAB_0c90c172:
              piVar22 = *(int **)pbVar39;
              if (piVar22 == (int *)0x0) goto LAB_0c90e10e;
              if (ppbVar14 == (byte **)0x0) {
                do {
                  while (ppbVar7 != (byte **)piVar22[1]) {
                    if ((ppbVar40 != (byte **)((uint)pbVar36 & (uint)piVar22[1])) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c90df4a;
                  }
                  if ((byte *)piVar22[2] == *ppbVar28) goto LAB_0c90c1f2;
                  piVar22 = (int *)*piVar22;
                } while (piVar22 != (int *)0x0);
              }
              else {
                ppbStack_1e8 = ppbVar14;
                do {
                  ppbVar20 = (byte **)piVar22[1];
                  if (ppbVar7 == ppbVar20) {
                    if (*ppbVar28 == (byte *)piVar22[2]) goto LAB_0c90c1f2;
                  }
                  else {
                    if (ppbRam2013d60c <= ppbVar20) {
                      ppbVar20 = (byte **)((int)ppbVar20 -
                                          (int)ppbRam2013d60c *
                                          ((uint)ppbVar20 / (uint)ppbRam2013d60c));
                    }
                    if (ppbVar40 != ppbVar20) break;
                  }
                  piVar22 = (int *)*piVar22;
                } while (piVar22 != (int *)0x0);
              }
LAB_0c90df4a:
              fVar45 = (float)(uRam2013d614 + 1);
              fVar44 = (float)ppbRam2013d60c * fRam2013d618;
              if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
              goto LAB_0c90df72;
              ppbVar14 = (byte **)((uint)ppbRam2013d60c & (uint)pbVar36);
              goto LAB_0c90dddc;
            }
            ppbVar40 = (byte **)((uint)ppbVar7 & (uint)pbVar36);
            pbVar39 = ppbRam2013d608[(int)ppbVar40];
            if (pbVar39 != (byte *)0x0) goto LAB_0c90c172;
LAB_0c90e10e:
            fVar45 = (float)(uRam2013d614 + 1);
            if (-1 < (int)((uint)((float)ppbRam2013d60c * fRam2013d618 < fVar45) << 0x1f))
            goto LAB_0c90dddc;
LAB_0c90df72:
            ppbVar7 = (byte **)((int)ppbRam2013d60c * 2);
            if (ppbRam2013d60c < (byte **)0x3) {
              fVar44 = (float)FPRoundInt(fVar45 / fRam2013d618,0x20,1,0);
              ppbVar14 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
              if (ppbVar14 < (byte **)((int)ppbVar7 + 1)) {
                ppbVar14 = (byte **)((int)ppbVar7 + 1);
              }
              ppbVar28 = (byte **)((int)ppbVar14 + -1);
              if (((uint)ppbVar28 & (uint)ppbVar14) == 0) goto LAB_0c90dd06;
LAB_0c90e18c:
              ppbVar14 = (byte **)FUN_0c14b6ec(ppbVar14);
LAB_0c90dfa8:
              if (ppbRam2013d60c < ppbVar14) goto LAB_0c90dd06;
              if (ppbVar14 < ppbRam2013d60c) goto LAB_0c90dfb2;
              goto LAB_0c90ddcc;
            }
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d618,0x20,1,0);
            ppbVar28 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppbVar14 != (byte **)0x0) {
              ppbVar7 = (byte **)((int)ppbVar7 + 1);
            }
            ppbVar14 = ppbVar7;
            if (ppbVar7 < ppbVar28) {
              ppbVar14 = ppbVar28;
            }
            if (ppbVar14 != (byte **)0x1) {
              ppbVar28 = (byte **)((int)ppbVar14 + -1);
              if (((uint)ppbVar28 & (uint)ppbVar14) != 0) goto LAB_0c90e18c;
              goto LAB_0c90dfa8;
            }
            ppbVar14 = (byte **)0x2;
LAB_0c90dfb2:
            ppbVar7 = ppbRam2013d60c;
            fVar44 = (float)FPRoundInt((float)uRam2013d614 / fRam2013d618,0x20,1,0);
            ppbVar40 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (((byte **)0x2 < ppbRam2013d60c) &&
               (ppbVar28 = (byte **)((int)ppbRam2013d60c + -1),
               ((uint)ppbVar28 & (uint)ppbRam2013d60c) == 0)) {
              if ((byte **)0x1 < ppbVar40) {
                ppbVar28 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar40 + -1)));
                ppbVar40 = (byte **)(1 << ((uint)ppbVar28 & 0xff));
                if (ppbVar14 < ppbVar40) goto LAB_0c90e2cc;
                goto LAB_0c90e2d2;
              }
              ppbVar28 = ppbVar40;
              if (ppbVar40 <= ppbVar14) goto LAB_0c90dfee;
              ppbVar14 = (byte **)0x1;
LAB_0c90e2da:
              ppbVar28 = (byte **)FUN_0c689664((int)ppbVar14 * 4);
              ppbVar7 = ppbRam2013d608;
              bVar42 = ppbRam2013d608 != (byte **)0x0;
              ppbRam2013d608 = ppbVar28;
              if (bVar42) {
                FUN_0c688864(ppbVar7,(int)ppbRam2013d60c << 2);
              }
              pbVar36 = (byte *)0x0;
              ppbRam2013d60c = ppbVar14;
              *ppbRam2013d608 = (byte *)0x0;
              if (ppbVar14 == (byte **)0x1) {
                if (ppbRam2013d610 != (byte **)0x0) {
                  ppbVar7 = (byte **)ppbRam2013d610[1];
LAB_0c90e946:
                  ppbVar28 = ppbRam2013d610;
                  ppbRam2013d608[(uint)ppbVar7 & (uint)pbVar36] = (byte *)&ppbRam2013d610;
                  uVar33 = (uint)ppbVar7 & (uint)pbVar36;
                  ppbVar7 = (byte **)*ppbVar28;
                  while (ppbVar14 = ppbVar7, ppbVar14 != (byte **)0x0) {
                    uVar16 = (uint)ppbVar14[1] & (uint)pbVar36;
                    if (uVar16 != uVar33) {
                      if (ppbRam2013d608[uVar16] == (byte *)0x0) {
                        ppbRam2013d608[uVar16] = (byte *)ppbVar28;
                      }
                      else {
                        *ppbVar28 = *ppbVar14;
                        *ppbVar14 = *(byte **)ppbRam2013d608[uVar16];
                        *(byte ***)ppbRam2013d608[uVar16] = ppbVar14;
                        ppbVar14 = ppbVar28;
                        uVar16 = uVar33;
                      }
                    }
                    uVar33 = uVar16;
                    ppbVar28 = ppbVar14;
                    ppbVar7 = (byte **)*ppbVar14;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar36 = (byte *)((int)ppbRam2013d608 + iVar6);
                  pbVar36[0] = 0;
                  ppbVar28 = ppbRam2013d610;
                  pbVar36[1] = 0;
                  pbVar36[2] = 0;
                  pbVar36[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar14 * 4 != iVar6);
                if (ppbRam2013d610 != (byte **)0x0) {
                  pbVar36 = (byte *)((int)ppbVar14 + -1);
                  ppbVar7 = (byte **)ppbRam2013d610[1];
                  if (((uint)pbVar36 & (uint)ppbVar14) == 0) goto LAB_0c90e946;
                  if (ppbVar14 <= ppbVar7) {
                    ppbVar7 = (byte **)((int)ppbVar7 -
                                       (int)ppbVar14 * ((uint)ppbVar7 / (uint)ppbVar14));
                  }
                  ppbRam2013d608[(int)ppbVar7] = (byte *)&ppbRam2013d610;
                  ppbVar40 = (byte **)*ppbVar28;
                  while (ppbVar20 = ppbVar40, ppbVar20 != (byte **)0x0) {
                    ppbVar41 = (byte **)ppbVar20[1];
                    if (ppbVar14 <= ppbVar41) {
                      ppbVar41 = (byte **)((int)ppbVar41 -
                                          (int)ppbVar14 * ((uint)ppbVar41 / (uint)ppbVar14));
                    }
                    if (ppbVar41 != ppbVar7) {
                      if (ppbRam2013d608[(int)ppbVar41] == (byte *)0x0) {
                        ppbRam2013d608[(int)ppbVar41] = (byte *)ppbVar28;
                      }
                      else {
                        *ppbVar28 = *ppbVar20;
                        *ppbVar20 = *(byte **)ppbRam2013d608[(int)ppbVar41];
                        *(byte ***)ppbRam2013d608[(int)ppbVar41] = ppbVar20;
                        ppbVar41 = ppbVar7;
                        ppbVar20 = ppbVar28;
                      }
                    }
                    ppbVar7 = ppbVar41;
                    ppbVar28 = ppbVar20;
                    ppbVar40 = (byte **)*ppbVar20;
                  }
                }
              }
              goto LAB_0c90ddcc;
            }
            ppbVar40 = (byte **)FUN_0c14b6ec(ppbVar40);
            if (ppbVar14 < ppbVar40) {
LAB_0c90e2cc:
              ppbVar14 = ppbVar40;
              if (ppbVar7 <= ppbVar40) goto LAB_0c90ddcc;
LAB_0c90e2d2:
              cVar43 = SBORROW4((int)ppbVar14,0x40000000);
              if (ppbVar14 < (byte **)0x40000000) goto LAB_0c90e2da;
              goto LAB_0c90eae6;
            }
LAB_0c90dfee:
            ppbVar7 = ppbRam2013d608;
            if (ppbVar14 != (byte **)0x0) goto LAB_0c90e2d2;
            if (ppbRam2013d608 == (byte **)0x0) {
              ppbVar28 = (byte **)0x0;
              ppbRam2013d608 = ppbVar14;
            }
            else {
              ppbRam2013d608 = ppbVar14;
              FUN_0c688864(ppbVar7,(int)ppbRam2013d60c << 2);
              ppbVar28 = ppbRam2013d608;
            }
            pbVar36 = (byte *)0xffffffff;
            ppbVar7 = (byte **)ppbVar13[1];
            ppbVar40 = (byte **)0x0;
            ppbRam2013d60c = ppbVar14;
LAB_0c90e01e:
            ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar36);
            pbVar39 = ppbVar28[(int)ppbVar7];
            ppbVar14 = (byte **)0x0;
            if (pbVar39 != (byte *)0x0) goto LAB_0c90ddf8;
LAB_0c90e02c:
            *ppbVar13 = (byte *)ppbRam2013d610;
            ppbRam2013d610 = ppbVar13;
            ppbRam2013d608[(int)ppbVar7] = (byte *)&ppbRam2013d610;
            if (*ppbVar13 != (byte *)0x0) {
              ppbVar7 = *(byte ***)(*ppbVar13 + 4);
              if (ppbVar14 == (byte **)0x0) {
                ppbVar7 = (byte **)((uint)ppbVar7 & (uint)pbVar36);
              }
              else if (ppbVar40 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar40 * ((uint)ppbVar7 / (uint)ppbVar40))
                ;
              }
              ppbRam2013d608[(int)ppbVar7] = (byte *)ppbVar13;
            }
          }
          uRam2013d614 = uRam2013d614 + 1;
LAB_0c90c1f2:
          if (ppbVar27 == (byte **)0x0) goto LAB_0c90c21c;
          ppbVar19 = ppbVar19 + 7;
          ppbVar13 = ppbVar27;
        } while (&pbStack_7c != ppbVar19);
        do {
          while (ppbVar19 = (byte **)*ppbVar27, -1 < (int)((uint)*(byte *)(ppbVar27 + 5) << 0x1f)) {
            FUN_0c688864(ppbVar27,0x24);
            ppbVar27 = ppbVar19;
            if (ppbVar19 == (byte **)0x0) goto LAB_0c90c21c;
          }
          FUN_0c688864(ppbVar27[7],(uint)ppbVar27[5] & 0xfffffffe);
          FUN_0c688864(ppbVar27,0x24);
          ppbVar27 = ppbVar19;
        } while (ppbVar19 != (byte **)0x0);
        if (ppbStack_1e4 != &pbStack_98) goto LAB_0c90c81a;
        goto LAB_0c90c228;
      }
    }
    ppbStack_1e4 = (byte **)&uStack_15c;
LAB_0c90c81a:
    ppbVar13 = (byte **)*ppbStack_1e4;
    ppbVar27 = ppbRam2013d60c;
    ppbVar19 = ppbStack_1e4;
    do {
      ppbVar19 = ppbVar19 + 7;
      ppbVar7 = ppbVar27;
      ppbRam2013d60c = ppbVar27;
      if (ppbVar27 != (byte **)0x0) {
        pbVar36 = (byte *)((int)ppbVar27 + -1);
        if (((uint)ppbVar27 & (uint)pbVar36) == 0) {
          ppbVar28 = (byte **)((uint)ppbVar13 & (uint)pbVar36);
        }
        else {
          ppbVar28 = ppbVar13;
          if (ppbVar27 <= ppbVar13) {
            ppbVar28 = (byte **)((int)ppbVar13 - (int)ppbVar27 * ((uint)ppbVar13 / (uint)ppbVar27));
          }
        }
        ppbVar7 = (byte **)((int)ppbVar28 << 2);
        if ((ppbRam2013d608[(int)ppbVar28] != (byte *)0x0) &&
           (piVar22 = *(int **)ppbRam2013d608[(int)ppbVar28], piVar22 != (int *)0x0)) {
          if (((uint)ppbVar27 & (uint)pbVar36) == 0) {
            do {
              if (ppbVar13 == (byte **)piVar22[1]) {
                if (ppbVar13 == (byte **)piVar22[2]) goto joined_r0x0c90c95e;
              }
              else if (ppbVar28 != (byte **)((uint)piVar22[1] & (uint)pbVar36)) break;
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
          else {
            do {
              ppbVar14 = (byte **)piVar22[1];
              if (ppbVar13 == ppbVar14) {
                if (ppbVar13 == (byte **)piVar22[2]) goto joined_r0x0c90c95e;
              }
              else {
                if (ppbVar27 <= ppbVar14) {
                  ppbVar14 = (byte **)((int)ppbVar14 -
                                      (int)ppbVar27 * ((uint)ppbVar14 / (uint)ppbVar27));
                }
                if (ppbVar28 != ppbVar14) break;
              }
              piVar22 = (int *)*piVar22;
            } while (piVar22 != (int *)0x0);
          }
        }
      }
      ppbVar14 = (byte **)FUN_0c689664(0x24);
      ppbVar28 = ppbVar14 + 2;
      if (ppbVar28 != (byte **)0x0) {
        pbVar36 = ppbVar19[-6];
        ppbVar14[2] = ppbVar19[-7];
        pbVar39 = ppbVar19[-5];
        ppbVar14[3] = pbVar36;
        ppbVar14[4] = pbVar39;
        if ((int)((uint)*(byte *)(ppbVar19 + -4) << 0x1f) < 0) {
          ppbVar40 = (byte **)ppbVar19[-3];
          ppbStack_1e4 = (byte **)ppbVar19[-2];
          if (ppbVar40 < (byte **)0xb) {
            *(byte *)(ppbVar14 + 5) = (byte)((int)ppbVar40 << 1);
            pbVar36 = (byte *)((int)ppbVar14 + 0x15);
            ppbStack_1e8 = ppbVar28;
          }
          else {
            cVar43 = SCARRY4((int)ppbVar40,0x11);
            ppbStack_1f0 = ppbVar28;
            if ((byte **)0xffffffef < ppbVar40) goto LAB_0c90eae6;
            ppbStack_1e8 = (byte **)((uint)(ppbVar40 + 4) & 0xfffffff0);
            ppbStack_1ec = ppbVar40;
            pbVar36 = (byte *)FUN_0c689664(ppbStack_1e8);
            ppbStack_1f0[4] = (byte *)ppbStack_1ec;
            ppbStack_1f0[5] = pbVar36;
            ppbStack_1f0[3] = (byte *)((uint)ppbStack_1e8 | 1);
            ppbVar40 = ppbStack_1ec;
            ppbStack_1e8 = ppbStack_1f0;
          }
          func_0x0ca00680(pbVar36,ppbStack_1e4,(byte *)((int)ppbVar40 + 1));
          ppbVar28 = ppbStack_1e8;
        }
        else {
          pbVar36 = ppbVar19[-3];
          pbVar39 = ppbVar19[-2];
          ppbVar14[5] = ppbVar19[-4];
          ppbVar14[6] = pbVar36;
          ppbVar14[7] = pbVar39;
        }
        *(byte *)(ppbVar28 + 6) = *(byte *)(ppbVar19 + -1);
      }
      fVar44 = fRam2013d618;
      fVar46 = (float)(uRam2013d614 + 1);
      fVar45 = (float)ppbVar27 * fRam2013d618;
      ppbVar14[1] = (byte *)ppbVar13;
      *ppbVar14 = (byte *)0x0;
      if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
        ppbVar40 = ppbRam2013d608;
        if (ppbVar27 == (byte **)0x0) {
          ppbVar7 = (byte **)0x1;
          goto LAB_0c90cce8;
        }
LAB_0c90c904:
        pbVar36 = *(byte **)((int)ppbVar40 + (int)ppbVar7);
        if (pbVar36 == (byte *)0x0) goto LAB_0c90cdf2;
LAB_0c90c90e:
        *ppbVar14 = *(byte **)pbVar36;
        *(byte ***)pbVar36 = ppbVar14;
      }
      else {
        ppbVar7 = (byte **)((int)ppbVar27 * 2);
        if (ppbVar27 < (byte **)0x3) {
          ppbVar7 = (byte **)((int)ppbVar7 + 1);
        }
        else if (((uint)((int)ppbVar27 + -1) & (uint)ppbVar27) != 0) {
          ppbVar7 = (byte **)((int)ppbVar7 + 1);
        }
LAB_0c90cce8:
        fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
        ppbVar40 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (ppbVar40 < ppbVar7) {
          ppbVar40 = ppbVar7;
        }
        if (ppbVar40 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d60c) {
            ppbVar40 = (byte **)0x2;
            goto LAB_0c90d258;
          }
          ppbVar27 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d608 != (byte **)0x0) {
            ppbVar40 = (byte **)0x2;
            ppbVar7 = ppbRam2013d608;
            ppbRam2013d608 = ppbVar27;
            goto LAB_0c90cd30;
          }
          ppbRam2013d608 = ppbVar27;
          *ppbVar27 = (byte *)0x0;
          ppbVar40 = (byte **)0x2;
          ppbRam2013d60c = (byte **)0x2;
LAB_0c90cd4a:
          iVar6 = 4;
          do {
            pbVar36 = (byte *)((int)ppbRam2013d608 + iVar6);
            pbVar36[0] = 0;
            ppbVar27 = ppbRam2013d610;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)ppbVar40 * 4);
          if (ppbRam2013d610 != (byte **)0x0) {
            pbVar36 = (byte *)((int)ppbVar40 + -1);
            ppbVar7 = (byte **)ppbRam2013d610[1];
            if (((uint)pbVar36 & (uint)ppbVar40) != 0) {
              if (ppbVar40 <= ppbVar7) {
                ppbVar7 = (byte **)((int)ppbVar7 - (int)ppbVar40 * ((uint)ppbVar7 / (uint)ppbVar40))
                ;
              }
              ppbRam2013d608[(int)ppbVar7] = (byte *)&ppbRam2013d610;
              ppbVar28 = (byte **)*ppbVar27;
joined_r0x0c90cd82:
              if (ppbVar28 != (byte **)0x0) {
                do {
                  ppbVar20 = (byte **)ppbVar28[1];
                  if (ppbVar40 <= ppbVar20) {
                    ppbVar20 = (byte **)((int)ppbVar20 -
                                        (int)ppbVar40 * ((uint)ppbVar20 / (uint)ppbVar40));
                  }
                  if (ppbVar20 != ppbVar7) {
                    if (ppbRam2013d608[(int)ppbVar20] != (byte *)0x0) goto code_r0x0c90cd92;
                    ppbRam2013d608[(int)ppbVar20] = (byte *)ppbVar27;
                  }
                  ppbVar41 = (byte **)*ppbVar28;
                  ppbVar7 = ppbVar20;
                  ppbVar27 = ppbVar28;
                  ppbVar28 = ppbVar41;
                  if (ppbVar41 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c90cdcc;
            }
LAB_0c90d87e:
            ppbVar27 = ppbRam2013d610;
            ppbRam2013d608[(uint)ppbVar7 & (uint)pbVar36] = (byte *)&ppbRam2013d610;
            uVar33 = (uint)ppbVar7 & (uint)pbVar36;
            ppbVar7 = (byte **)*ppbVar27;
            while (ppbVar28 = ppbVar7, ppbVar28 != (byte **)0x0) {
              uVar16 = (uint)ppbVar28[1] & (uint)pbVar36;
              if (uVar16 != uVar33) {
                if (ppbRam2013d608[uVar16] == (byte *)0x0) {
                  ppbRam2013d608[uVar16] = (byte *)ppbVar27;
                }
                else {
                  *ppbVar27 = *ppbVar28;
                  *ppbVar28 = *(byte **)ppbRam2013d608[uVar16];
                  *(byte ***)ppbRam2013d608[uVar16] = ppbVar28;
                  uVar16 = uVar33;
                  ppbVar28 = ppbVar27;
                }
              }
              uVar33 = uVar16;
              ppbVar27 = ppbVar28;
              ppbVar7 = (byte **)*ppbVar28;
            }
          }
        }
        else {
          ppbVar28 = (byte **)((int)ppbVar40 + -1);
          if (((uint)ppbVar28 & (uint)ppbVar40) != 0) {
            ppbVar40 = (byte **)FUN_0c14b6ec(ppbVar40);
          }
          if (ppbRam2013d60c < ppbVar40) {
            cVar43 = SBORROW4((int)ppbVar40,0x40000000);
            ppbVar27 = ppbRam2013d60c;
            if ((byte **)0x3fffffff < ppbVar40) goto LAB_0c90eae6;
            ppbVar27 = (byte **)FUN_0c689664((int)ppbVar40 << 2);
            bVar42 = ppbRam2013d608 != (byte **)0x0;
            ppbVar7 = ppbRam2013d608;
            ppbRam2013d608 = ppbVar27;
            if (bVar42) {
LAB_0c90cd30:
              FUN_0c688864(ppbVar7,(int)ppbRam2013d60c << 2);
            }
            ppbRam2013d60c = ppbVar40;
            *ppbRam2013d608 = (byte *)0x0;
            if (ppbVar40 != (byte **)0x1) goto LAB_0c90cd4a;
            if (ppbRam2013d610 != (byte **)0x0) {
              pbVar36 = (byte *)0x0;
              ppbVar7 = (byte **)ppbRam2013d610[1];
              goto LAB_0c90d87e;
            }
          }
          else {
LAB_0c90d258:
            ppbVar28 = ppbVar40;
            ppbVar27 = ppbRam2013d60c;
            if (ppbVar28 < ppbRam2013d60c) {
              fVar44 = (float)FPRoundInt((float)uRam2013d614 / fRam2013d618,0x20,1,0);
              ppbVar7 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
              if ((ppbRam2013d60c < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d60c + -1) & (uint)ppbRam2013d60c) != 0)) {
                ppbVar7 = (byte **)FUN_0c14b6ec();
                if (ppbVar28 < ppbVar7) {
LAB_0c90d372:
                  ppbVar28 = ppbVar7;
                  if (ppbVar27 <= ppbVar7) goto LAB_0c90cdcc;
                }
                else {
LAB_0c90da78:
                  ppbVar7 = ppbRam2013d608;
                  if (ppbVar28 == (byte **)0x0) {
                    if (ppbRam2013d608 == (byte **)0x0) {
                      ppbVar40 = (byte **)0x0;
                      ppbRam2013d608 = ppbVar28;
                    }
                    else {
                      ppbRam2013d608 = ppbVar28;
                      FUN_0c688864(ppbVar7,(int)ppbRam2013d60c << 2);
                      ppbVar40 = ppbRam2013d608;
                    }
                    ppbVar27 = (byte **)0x0;
                    ppbVar7 = (byte **)((int)ppbVar13 << 2);
                    ppbRam2013d60c = ppbVar28;
                    goto LAB_0c90c904;
                  }
                }
LAB_0c90d29e:
                cVar43 = SBORROW4((int)ppbVar28,0x40000000);
                if ((byte **)0x3fffffff < ppbVar28) goto LAB_0c90eae6;
              }
              else {
                if ((byte **)0x1 < ppbVar7) {
                  ppbVar7 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar7 + -1)) & 0xff));
                  if (ppbVar28 < ppbVar7) goto LAB_0c90d372;
                  goto LAB_0c90d29e;
                }
                if (ppbVar7 <= ppbVar28) goto LAB_0c90da78;
                ppbVar28 = (byte **)0x1;
              }
              ppbStack_1e4 = ppbVar28;
              ppbVar7 = (byte **)FUN_0c689664((int)ppbVar28 * 4);
              ppbVar27 = ppbRam2013d608;
              bVar42 = ppbRam2013d608 != (byte **)0x0;
              ppbRam2013d608 = ppbVar7;
              if (bVar42) {
                FUN_0c688864(ppbVar27,(int)ppbRam2013d60c << 2);
              }
              pbVar36 = (byte *)0x0;
              ppbRam2013d60c = ppbStack_1e4;
              *ppbRam2013d608 = (byte *)0x0;
              if (ppbStack_1e4 == (byte **)0x1) {
                if (ppbRam2013d610 != (byte **)0x0) {
                  ppbVar27 = (byte **)ppbRam2013d610[1];
                  goto LAB_0c90e832;
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar36 = (byte *)((int)ppbRam2013d608 + iVar6);
                  pbVar36[0] = 0;
                  ppbVar7 = ppbRam2013d610;
                  pbVar36[1] = 0;
                  pbVar36[2] = 0;
                  pbVar36[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar28 * 4 - iVar6 != 0);
                if (ppbRam2013d610 != (byte **)0x0) {
                  pbVar36 = (byte *)((int)ppbStack_1e4 + -1);
                  ppbVar27 = (byte **)ppbRam2013d610[1];
                  if (((uint)pbVar36 & (uint)ppbStack_1e4) != 0) {
                    if (ppbStack_1e4 <= ppbVar27) {
                      ppbVar27 = (byte **)((int)ppbVar27 -
                                          (int)ppbStack_1e4 * ((uint)ppbVar27 / (uint)ppbStack_1e4))
                      ;
                    }
                    ppbRam2013d608[(int)ppbVar27] = (byte *)&ppbRam2013d610;
                    ppbVar28 = (byte **)*ppbVar7;
joined_r0x0c90d312:
                    if (ppbVar28 != (byte **)0x0) {
                      do {
                        ppbVar40 = (byte **)ppbVar28[1];
                        if (ppbStack_1e4 <= ppbVar40) {
                          ppbVar40 = (byte **)((int)ppbVar40 -
                                              (int)ppbStack_1e4 *
                                              ((uint)ppbVar40 / (uint)ppbStack_1e4));
                        }
                        if (ppbVar40 != ppbVar27) {
                          if (ppbRam2013d608[(int)ppbVar40] != (byte *)0x0) goto code_r0x0c90d32a;
                          ppbRam2013d608[(int)ppbVar40] = (byte *)ppbVar7;
                        }
                        ppbVar20 = (byte **)*ppbVar28;
                        ppbVar7 = ppbVar28;
                        ppbVar28 = ppbVar20;
                        ppbVar27 = ppbVar40;
                        if (ppbVar20 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c90cdcc;
                  }
LAB_0c90e832:
                  ppbVar7 = ppbRam2013d610;
                  ppbRam2013d608[(uint)ppbVar27 & (uint)pbVar36] = (byte *)&ppbRam2013d610;
                  uVar33 = (uint)ppbVar27 & (uint)pbVar36;
                  ppbVar27 = (byte **)*ppbVar7;
                  while (ppbVar28 = ppbVar27, ppbVar28 != (byte **)0x0) {
                    uVar16 = (uint)ppbVar28[1] & (uint)pbVar36;
                    if (uVar16 != uVar33) {
                      if (ppbRam2013d608[uVar16] == (byte *)0x0) {
                        ppbRam2013d608[uVar16] = (byte *)ppbVar7;
                      }
                      else {
                        *ppbVar7 = *ppbVar28;
                        *ppbVar28 = *(byte **)ppbRam2013d608[uVar16];
                        *(byte ***)ppbRam2013d608[uVar16] = ppbVar28;
                        ppbVar28 = ppbVar7;
                        uVar16 = uVar33;
                      }
                    }
                    uVar33 = uVar16;
                    ppbVar7 = ppbVar28;
                    ppbVar27 = (byte **)*ppbVar28;
                  }
                }
              }
            }
          }
        }
LAB_0c90cdcc:
        ppbVar27 = ppbRam2013d60c;
        ppbVar40 = ppbRam2013d608;
        if (((uint)((int)ppbRam2013d60c + -1) & (uint)ppbRam2013d60c) == 0) {
          ppbVar13 = (byte **)((uint)ppbVar13 & (uint)((int)ppbRam2013d60c + -1));
LAB_0c90cfb8:
          ppbVar7 = (byte **)((int)ppbVar13 << 2);
          goto LAB_0c90c904;
        }
        if (ppbVar13 < ppbRam2013d60c) goto LAB_0c90cfb8;
        iVar6 = (int)ppbVar13 - (int)ppbRam2013d60c * ((uint)ppbVar13 / (uint)ppbRam2013d60c);
        ppbVar7 = (byte **)(iVar6 * 4);
        pbVar36 = ppbRam2013d608[iVar6];
        if (pbVar36 != (byte *)0x0) goto LAB_0c90c90e;
LAB_0c90cdf2:
        ppbVar13 = ppbVar14;
        *ppbVar14 = (byte *)ppbRam2013d610;
        ppbRam2013d610 = ppbVar13;
        *(byte ****)((int)ppbVar40 + (int)ppbVar7) = &ppbRam2013d610;
        if (*ppbVar14 != (byte *)0x0) {
          ppbVar13 = *(byte ***)(*ppbVar14 + 4);
          if (((uint)ppbVar27 & (uint)((int)ppbVar27 + -1)) == 0) {
            ppbVar13 = (byte **)((uint)ppbVar13 & (uint)((int)ppbVar27 + -1));
          }
          else if (ppbVar27 <= ppbVar13) {
            ppbVar13 = (byte **)((int)ppbVar13 - (int)ppbVar27 * ((uint)ppbVar13 / (uint)ppbVar27));
          }
          ppbRam2013d608[(int)ppbVar13] = (byte *)ppbVar14;
        }
      }
      uRam2013d614 = uRam2013d614 + 1;
joined_r0x0c90c95e:
      if (ppbVar19 == &pbStack_98) goto LAB_0c90c228;
      ppbVar13 = (byte **)*ppbVar19;
      ppbVar27 = ppbRam2013d60c;
    } while( true );
  }
  uStack_40 = *param_1;
  pbStack_3c = (byte *)param_1[1];
  pbStack_38 = (byte *)param_1[2];
  ppbVar19 = &pbStack_48;
LAB_0c90b346:
  iStack_2c = iStack_44;
  pbStack_30 = pbStack_48;
  if (iStack_44 == 0) {
    ppbStack_34 = &pbStack_30;
    if ((uStack_40 & 1) != 0) goto LAB_0c90b372;
LAB_0c90b9ec:
    pbStack_54 = (byte *)((int)&uStack_40 + 1);
    pbVar39 = (byte *)(uStack_40 >> 1 & 0x7f);
  }
  else {
    *(byte ***)(pbStack_48 + 8) = &pbStack_30;
    pbStack_48 = (byte *)0x0;
    iStack_44 = 0;
    ppbStack_4c = &pbStack_48;
    ppbStack_34 = ppbVar19;
    if ((uStack_40 & 1) == 0) goto LAB_0c90b9ec;
LAB_0c90b372:
    pbStack_54 = pbStack_38;
    pbVar39 = pbStack_3c;
  }
  ppbStack_68 = &pbStack_30;
  pbVar34 = pbVar39;
  pbVar5 = pbVar39;
  pbVar9 = pbStack_54;
  if ((byte *)0x3 < pbVar39) {
    pbVar34 = pbStack_54;
    do {
      pbVar9 = pbVar34 + 4;
      pbVar5 = (byte *)((*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995 ^ (int)pbVar5 * 0x5bd1e995);
      pbVar34 = pbVar9;
    } while (pbVar9 != pbStack_54 + ((uint)(pbVar39 + -4) & 0xfffffffc) + 4);
    pbVar34 = (byte *)((uint)pbVar39 & 3);
    pbVar9 = pbStack_54 + ((uint)(pbVar39 + -4) & 0xfffffffc) + 4;
  }
  if (pbVar34 == (byte *)0x2) {
LAB_0c90ba38:
    pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar9[1] << 8);
LAB_0c90b3c6:
    pbVar5 = (byte *)(((uint)*pbVar9 ^ (uint)pbVar5) * 0x5bd1e995);
  }
  else {
    if (pbVar34 == (byte *)0x3) {
      pbVar5 = (byte *)((uint)pbVar5 ^ (uint)pbVar9[2] << 0x10);
      goto LAB_0c90ba38;
    }
    if (pbVar34 == (byte *)0x1) goto LAB_0c90b3c6;
  }
  pbVar34 = *(byte **)(param_3 + 4);
  uVar33 = ((uint)pbVar5 ^ (uint)pbVar5 >> 0xd) * 0x5bd1e995;
  pbVar5 = (byte *)(uVar33 ^ uVar33 >> 0xf);
  if (pbVar34 == (byte *)0x0) {
    puStack_60 = (uint *)0x0;
  }
  else {
    pbVar9 = pbVar34 + -1;
    pbStack_64 = (byte *)((uint)pbVar34 & (uint)pbVar9);
    if (pbStack_64 == (byte *)0x0) {
      pbVar36 = (byte *)((uint)pbVar5 & (uint)pbVar9);
    }
    else {
      pbVar36 = pbVar5;
      if (pbVar34 <= pbVar5) {
        pbVar36 = pbVar5 + -((int)pbVar34 * ((uint)pbVar5 / (uint)pbVar34));
      }
    }
    puStack_60 = (uint *)((int)pbVar36 << 2);
    piVar22 = *(int **)(*(int *)param_3 + (int)pbVar36 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        pbVar24 = (byte *)piVar22[1];
        pbStack_5c = param_3;
        if (pbVar5 == pbVar24) {
LAB_0c90b43c:
          uVar33 = (uint)*(byte *)(piVar22 + 2);
          pbVar24 = (byte *)(piVar22 + 2);
          if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c90b448;
LAB_0c90b9a4:
          if (pbVar39 == (byte *)(uVar33 >> 1)) {
            if (pbVar39 == (byte *)0x0) goto LAB_0c90b500;
            pbVar12 = pbStack_54 + -1;
            pbVar38 = pbVar24;
            while( true ) {
              pbVar38 = pbVar38 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar38 != *pbVar12) break;
              if (pbVar24 + ((uVar33 >> 1) - (int)pbVar38) == (byte *)0x0) goto LAB_0c90b500;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pbVar34 <= pbVar24) {
                pbVar24 = pbVar24 + -((int)pbVar34 * ((uint)pbVar24 / (uint)pbVar34));
              }
              if ((pbVar36 != pbVar24) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
              goto LAB_0c90b46a;
              pbVar24 = (byte *)piVar22[1];
            } while (pbVar5 != pbVar24);
            goto LAB_0c90b43c;
          }
          do {
            if ((pbVar36 != (byte *)((uint)pbVar24 & (uint)pbVar9)) ||
               (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c90b46a;
            pbVar24 = (byte *)piVar22[1];
          } while (pbVar5 != pbVar24);
          uVar33 = (uint)*(byte *)(piVar22 + 2);
          pbVar24 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c90b9a4;
LAB_0c90b448:
          if ((*(byte **)(pbVar24 + 4) == pbVar39) &&
             (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar24 + 8),pbStack_54,pbVar39),
             param_3 = pbStack_5c, iVar6 == 0)) goto LAB_0c90b500;
        }
        param_3 = pbStack_5c;
      }
    }
  }
LAB_0c90b46a:
  piVar22 = (int *)FUN_0c689664(0x20);
  uVar33 = uStack_40;
  if ((uint *)(piVar22 + 2) != (uint *)0x0) {
    piVar22[5] = (int)ppbStack_34;
    piVar22[6] = (int)pbStack_30;
    piVar22[7] = iStack_2c;
    uStack_40 = 0;
    piVar22[2] = uVar33;
    piVar22[3] = (int)pbStack_3c;
    piVar22[4] = (int)pbStack_38;
    pbStack_3c = (byte *)0x0;
    pbStack_38 = (byte *)0x0;
    pbVar36 = pbStack_30;
    if (iStack_2c == 0) {
      piVar22[5] = (int)(piVar22 + 6);
    }
    else {
      *(int **)(pbStack_30 + 8) = piVar22 + 6;
      ppbStack_34 = ppbStack_68;
      iStack_2c = 0;
      pbStack_30 = (byte *)0x0;
    }
  }
  fVar44 = *(float *)(param_3 + 0x10);
  fVar46 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar45 = (float)pbVar34 * fVar44;
  piVar22[1] = (int)pbVar5;
  *piVar22 = 0;
  if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
    if (pbVar34 == (byte *)0x0) {
      pbVar9 = (byte *)0x1;
      goto LAB_0c90ba50;
    }
    iVar6 = *(int *)param_3;
  }
  else {
    pbVar9 = (byte *)((int)pbVar34 * 2);
    if (pbVar34 < (byte *)0x3) {
      pbVar9 = pbVar9 + 1;
    }
    else if (((uint)(pbVar34 + -1) & (uint)pbVar34) != 0) {
      pbVar9 = pbVar9 + 1;
    }
LAB_0c90ba50:
    fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
    pbVar39 = (byte *)((uint)(0.0 < fVar44) * (int)fVar44);
    if (pbVar39 < pbVar9) {
      pbVar39 = pbVar9;
    }
    if (pbVar39 == (byte *)0x1) {
      pbVar34 = *(byte **)(param_3 + 4);
      if ((byte *)0x1 < pbVar34) {
        pbVar39 = (byte *)0x2;
        goto LAB_0c90bb80;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar11;
      if (iVar6 != 0) {
        pbVar39 = (byte *)0x2;
LAB_0c90ba98:
        FUN_0c688864(iVar6,*(int *)(param_3 + 4) << 2);
        puVar11 = *(undefined4 **)param_3;
        goto LAB_0c90baa2;
      }
      pbVar39 = (byte *)0x2;
      *puVar11 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c90bab4:
      iVar6 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar6) = 0;
        iVar6 = iVar6 + 4;
        if ((int)pbVar39 * 4 == iVar6) break;
        puVar11 = *(undefined4 **)param_3;
      }
      piVar25 = *(int **)(param_3 + 8);
      if (piVar25 != (int *)0x0) {
        pbVar36 = pbVar39 + -1;
        pbVar34 = (byte *)piVar25[1];
        if (((uint)pbVar36 & (uint)pbVar39) == 0) {
LAB_0c90bd98:
          *(byte **)(*(int *)param_3 + ((uint)pbVar34 & (uint)pbVar36) * 4) = param_3 + 8;
          uVar33 = (uint)pbVar34 & (uint)pbVar36;
          piVar17 = (int *)*piVar25;
          while (piVar10 = piVar17, piVar10 != (int *)0x0) {
            uVar16 = piVar10[1] & (uint)pbVar36;
            if (uVar16 != uVar33) {
              if (*(int *)(*(int *)param_3 + uVar16 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar16 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar10;
                *piVar10 = **(undefined4 **)(*(int *)param_3 + uVar16 * 4);
                **(int **)(*(int *)param_3 + uVar16 * 4) = (int)piVar10;
                uVar16 = uVar33;
                piVar10 = piVar25;
              }
            }
            uVar33 = uVar16;
            piVar25 = piVar10;
            piVar17 = (int *)*piVar10;
          }
        }
        else {
          if (pbVar39 <= pbVar34) {
            pbVar34 = pbVar34 + -((int)pbVar39 * ((uint)pbVar34 / (uint)pbVar39));
          }
          *(byte **)(*(int *)param_3 + (int)pbVar34 * 4) = param_3 + 8;
          for (piVar17 = (int *)*piVar25; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            pbVar36 = (byte *)piVar17[1];
            if (pbVar39 <= pbVar36) {
              pbVar36 = pbVar36 + -((int)pbVar39 * ((uint)pbVar36 / (uint)pbVar39));
            }
            if (pbVar36 != pbVar34) {
              if (*(int *)(*(int *)param_3 + (int)pbVar36 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pbVar36 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar17;
                *piVar17 = **(int **)(*(int *)param_3 + (int)pbVar36 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pbVar36 * 4) = piVar17;
                pbVar36 = pbVar34;
                piVar17 = piVar25;
              }
            }
            piVar25 = piVar17;
            pbVar34 = pbVar36;
          }
        }
      }
LAB_0c90bb46:
      pbVar34 = *(byte **)(param_3 + 4);
LAB_0c90bb4a:
      iVar6 = *(int *)param_3;
      if (((uint)(pbVar34 + -1) & (uint)pbVar34) == 0) {
        pbVar5 = (byte *)((uint)pbVar5 & (uint)(pbVar34 + -1));
      }
      else if (pbVar34 <= pbVar5) {
        puStack_60 = (uint *)(((int)pbVar5 - (int)pbVar34 * ((uint)pbVar5 / (uint)pbVar34)) * 4);
        goto LAB_0c90b4ec;
      }
    }
    else {
      if (((uint)(pbVar39 + -1) & (uint)pbVar39) != 0) {
        pbVar39 = (byte *)FUN_0c14b6ec(pbVar39);
      }
      pbVar34 = *(byte **)(param_3 + 4);
      if (pbVar34 < pbVar39) {
        if ((byte *)0x3fffffff < pbVar39) goto LAB_0c90bed2;
        puVar11 = (undefined4 *)FUN_0c689664((int)pbVar39 << 2);
        iVar6 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar11;
        if (iVar6 != 0) goto LAB_0c90ba98;
LAB_0c90baa2:
        pbVar36 = (byte *)0x0;
        *(byte **)(param_3 + 4) = pbVar39;
        *puVar11 = 0;
        if (pbVar39 != (byte *)0x1) {
          puVar11 = *(undefined4 **)param_3;
          goto LAB_0c90bab4;
        }
        piVar25 = *(int **)(param_3 + 8);
        if (piVar25 != (int *)0x0) {
          pbVar34 = (byte *)piVar25[1];
          goto LAB_0c90bd98;
        }
        goto LAB_0c90bb46;
      }
LAB_0c90bb80:
      if (pbVar34 <= pbVar39) goto LAB_0c90bb4a;
      fVar44 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar44) * (int)fVar44);
      pbVar36 = pbVar39;
      if (((byte *)0x2 < pbVar34) && (((uint)(pbVar34 + -1) & (uint)pbVar34) == 0)) {
        if ((byte *)0x1 < pbVar9) {
          pbVar9 = (byte *)(1 << (0x20U - LZCOUNT(pbVar9 + -1) & 0xff));
          if (pbVar39 < pbVar9) goto LAB_0c90bbb4;
          goto LAB_0c90bbb8;
        }
        if (pbVar9 <= pbVar39) goto LAB_0c90be16;
        pbVar36 = (byte *)0x1;
LAB_0c90bbc0:
        puVar11 = (undefined4 *)FUN_0c689664((int)pbVar36 * 4);
        iVar6 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar11;
        if (iVar6 == 0) {
          *(byte **)(param_3 + 4) = pbVar36;
        }
        else {
          FUN_0c688864(iVar6,*(int *)(param_3 + 4) << 2);
          puVar11 = *(undefined4 **)param_3;
          *(byte **)(param_3 + 4) = pbVar36;
        }
        *puVar11 = 0;
        if (pbVar36 == (byte *)0x1) {
          piVar25 = *(int **)(param_3 + 8);
          if (piVar25 != (int *)0x0) {
            pbVar34 = (byte *)0x0;
            pbVar39 = (byte *)piVar25[1];
LAB_0c90be6e:
            *(byte **)(*(int *)param_3 + ((uint)pbVar39 & (uint)pbVar34) * 4) = param_3 + 8;
            uVar33 = (uint)pbVar39 & (uint)pbVar34;
            piVar17 = (int *)*piVar25;
            while (piVar10 = piVar17, piVar10 != (int *)0x0) {
              uVar16 = piVar10[1] & (uint)pbVar34;
              if (uVar16 != uVar33) {
                if (*(int *)(*(int *)param_3 + uVar16 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar16 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar10;
                  *piVar10 = **(undefined4 **)(*(int *)param_3 + uVar16 * 4);
                  **(int **)(*(int *)param_3 + uVar16 * 4) = (int)piVar10;
                  uVar16 = uVar33;
                  piVar10 = piVar25;
                }
              }
              uVar33 = uVar16;
              piVar25 = piVar10;
              piVar17 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)pbVar36 * 4 != iVar6);
          piVar25 = *(int **)(param_3 + 8);
          if (piVar25 != (int *)0x0) {
            pbVar34 = pbVar36 + -1;
            pbVar39 = (byte *)piVar25[1];
            if (((uint)pbVar36 & (uint)pbVar34) == 0) goto LAB_0c90be6e;
            if (pbVar36 <= pbVar39) {
              pbVar39 = pbVar39 + -((int)pbVar36 * ((uint)pbVar39 / (uint)pbVar36));
            }
            *(byte **)(*(int *)param_3 + (int)pbVar39 * 4) = param_3 + 8;
            for (piVar17 = (int *)*piVar25; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              pbVar34 = (byte *)piVar17[1];
              if (pbVar36 <= pbVar34) {
                pbVar34 = pbVar34 + -((int)pbVar36 * ((uint)pbVar34 / (uint)pbVar36));
              }
              if (pbVar34 != pbVar39) {
                if (*(int *)(*(int *)param_3 + (int)pbVar34 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pbVar34 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar17;
                  *piVar17 = **(int **)(*(int *)param_3 + (int)pbVar34 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pbVar34 * 4) = piVar17;
                  pbVar34 = pbVar39;
                  piVar17 = piVar25;
                }
              }
              piVar25 = piVar17;
              pbVar39 = pbVar34;
            }
          }
        }
        goto LAB_0c90bb46;
      }
      pbVar9 = (byte *)FUN_0c14b6ec();
      if (pbVar39 < pbVar9) {
LAB_0c90bbb4:
        pbVar36 = pbVar9;
        if (pbVar34 <= pbVar9) goto LAB_0c90bb46;
LAB_0c90bbb8:
        if ((byte *)0x3fffffff < pbVar36) goto LAB_0c90bed2;
        goto LAB_0c90bbc0;
      }
LAB_0c90be16:
      if (pbVar39 != (byte *)0x0) goto LAB_0c90bbb8;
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
      pbVar34 = (byte *)0x0;
    }
    puStack_60 = (uint *)((int)pbVar5 << 2);
  }
LAB_0c90b4ec:
  piVar25 = *(int **)(iVar6 + (int)puStack_60);
  if (piVar25 == (int *)0x0) {
    iVar18 = *(int *)(param_3 + 8);
    *(int **)(param_3 + 8) = piVar22;
    *piVar22 = iVar18;
    *(byte **)(iVar6 + (int)puStack_60) = param_3 + 8;
    if (*piVar22 != 0) {
      pbVar36 = *(byte **)(*piVar22 + 4);
      if (((uint)pbVar34 & (uint)(pbVar34 + -1)) == 0) {
        pbVar36 = (byte *)((uint)pbVar36 & (uint)(pbVar34 + -1));
      }
      else if (pbVar34 <= pbVar36) {
        pbVar36 = pbVar36 + -((int)pbVar34 * ((uint)pbVar36 / (uint)pbVar34));
      }
      *(int **)(*(int *)param_3 + (int)pbVar36 * 4) = piVar22;
    }
  }
  else {
    *piVar22 = *piVar25;
    *piVar25 = (int)piVar22;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c90b500:
  if (pbStack_30 != (byte *)0x0) {
    FUN_0c908fd8();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (pbStack_48 != (byte *)0x0) {
    FUN_0c908fd8();
  }
  uVar32 = *(uint *)(param_3 + 4);
  if ((*param_1 & 1) == 0) {
LAB_0c90b670:
    pbVar36 = (byte *)((int)param_1 + 1);
    uVar33 = (uint)(byte)((byte)*param_1 >> 1);
    uVar16 = uVar33;
    pbStack_5c = pbVar36;
    if (3 < uVar33) goto LAB_0c90b538;
LAB_0c90b682:
    uVar30 = uVar33;
    uVar16 = uVar33;
    pbStack_5c = pbVar36;
    if (uVar33 != 2) goto LAB_0c90b570;
LAB_0c90b68e:
    uVar33 = uVar33 ^ (uint)pbVar36[1] << 8;
  }
  else {
LAB_0c90b52c:
    uVar33 = param_1[1];
    pbVar36 = (byte *)param_1[2];
    uVar16 = uVar33;
    pbStack_5c = pbVar36;
    if (uVar33 < 4) goto LAB_0c90b682;
LAB_0c90b538:
    pbVar36 = pbStack_5c + (uVar16 - 4 & 0xfffffffc) + 4;
    pbVar39 = pbStack_5c;
    uVar33 = uVar16;
    do {
      pbVar34 = pbVar39 + 4;
      uVar33 = uVar33 * 0x5bd1e995 ^
               (*(int *)pbVar39 * 0x5bd1e995 ^ (uint)(*(int *)pbVar39 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar39 = pbVar34;
    } while (pbVar34 != pbVar36);
    uVar30 = uVar16 & 3;
    if ((uVar16 & 3) == 2) goto LAB_0c90b68e;
LAB_0c90b570:
    if (uVar30 == 3) {
      uVar33 = uVar33 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
    }
    else if (uVar30 != 1) goto LAB_0c90b584;
  }
  uVar33 = (*pbVar36 ^ uVar33) * 0x5bd1e995;
LAB_0c90b584:
  if (uVar32 != 0) {
    uVar33 = (uVar33 ^ uVar33 >> 0xd) * 0x5bd1e995;
    uVar30 = uVar32 - 1;
    pbStack_54 = (byte *)(uVar30 & uVar32);
    uVar33 = uVar33 ^ uVar33 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar35 = uVar33 & uVar30;
    }
    else {
      uVar35 = uVar33;
      if (uVar32 <= uVar33) {
        uVar35 = uVar33 - uVar32 * (uVar33 / uVar32);
      }
    }
    piVar22 = *(int **)(*(int *)param_3 + uVar35 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar23 = piVar22[1];
        if (uVar33 == uVar23) {
LAB_0c90b5d6:
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar36 = (byte *)(piVar22 + 2);
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c90b5e8;
LAB_0c90b6ba:
          if (uVar16 == uVar23 >> 1) {
            if (uVar16 != 0) {
              pbVar34 = pbStack_5c + -1;
              pbVar39 = pbVar36;
              while( true ) {
                pbVar39 = pbVar39 + 1;
                pbVar34 = pbVar34 + 1;
                if (*pbVar39 != *pbVar34) break;
                if (pbVar36 + ((uVar23 >> 1) - (int)pbVar39) == (byte *)0x0) goto LAB_0c90b6e4;
              }
              goto LAB_0c90b602;
            }
            goto LAB_0c90b6e4;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              while (uVar32 <= uVar23) {
                if (uVar35 != uVar23 - uVar32 * (uVar23 / uVar32)) {
                  return;
                }
                piVar22 = (int *)*piVar22;
                if (piVar22 == (int *)0x0) {
                  return;
                }
                uVar23 = piVar22[1];
                if (uVar23 == uVar33) goto LAB_0c90b5d6;
              }
              if (uVar23 != uVar35) {
                return;
              }
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) {
                return;
              }
              uVar23 = piVar22[1];
            } while (uVar33 != uVar23);
            goto LAB_0c90b5d6;
          }
          do {
            if (uVar35 != (uVar23 & uVar30)) {
              return;
            }
            piVar22 = (int *)*piVar22;
            if (piVar22 == (int *)0x0) {
              return;
            }
            uVar23 = piVar22[1];
          } while (uVar33 != uVar23);
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar36 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c90b6ba;
LAB_0c90b5e8:
          if ((*(uint *)(pbVar36 + 4) == uVar16) &&
             (iVar6 = FUN_0c130b48(*(undefined4 *)(pbVar36 + 8),pbStack_5c,uVar16), iVar6 == 0)) {
LAB_0c90b6e4:
            pbVar39 = *(byte **)(pbStack_58 + 8);
            if (pbVar39 == (byte *)0x0) {
              return;
            }
            pbStack_5c = (byte *)(piVar22 + 6);
            pbStack_58 = pbVar36;
            pbStack_54 = pbVar39;
            goto LAB_0c90b724;
          }
        }
LAB_0c90b602:
      }
    }
  }
  return;
LAB_0c90b724:
  pbVar34 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar5 = pbStack_5c;
  pbVar9 = pbStack_5c;
  if (pbVar34 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar24 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar38 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar5 = pbVar34;
          if ((int)((uint)pbVar5[0x10] << 0x1f) < 0) {
            pbVar34 = *(byte **)(pbVar5 + 0x14);
            pbVar36 = *(byte **)(pbVar5 + 0x18);
          }
          else {
            pbVar34 = (byte *)(uint)(pbVar5[0x10] >> 1);
            pbVar36 = pbVar5 + 0x11;
          }
          pbVar39 = pbVar24;
          if (pbVar34 <= pbVar24) {
            pbVar39 = pbVar34;
          }
          iVar6 = FUN_0c130b48(pbVar38,pbVar36,pbVar39);
          if (iVar6 != 0) break;
          if (pbVar24 < pbVar34) goto LAB_0c90b7d8;
LAB_0c90b7ba:
          iVar6 = FUN_0c130b48(pbVar36,pbVar38,pbVar39);
          if (iVar6 == 0) {
            if (pbVar24 <= pbVar34) goto LAB_0c90b712;
            pbVar34 = *(byte **)(pbVar5 + 4);
          }
          else {
            if (-1 < iVar6) goto LAB_0c90b712;
            pbVar34 = *(byte **)(pbVar5 + 4);
          }
          if (pbVar34 == (byte *)0x0) goto LAB_0c90b7ec;
          pbVar9 = pbVar5 + 4;
        }
        if (-1 < iVar6) goto LAB_0c90b7ba;
LAB_0c90b7d8:
        pbVar34 = *(byte **)pbVar5;
        pbVar9 = pbVar5;
      } while (*(byte **)pbVar5 != (byte *)0x0);
    }
    else {
      pbVar24 = *(byte **)(pbStack_54 + 0xc);
      uVar37 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c90b744:
      do {
        pbVar5 = pbVar34;
        if ((int)((uint)pbVar5[0x10] << 0x1f) < 0) {
          pbVar34 = *(byte **)(pbVar5 + 0x14);
          pbVar39 = *(byte **)(pbVar5 + 0x18);
        }
        else {
          pbVar34 = (byte *)(uint)(pbVar5[0x10] >> 1);
          pbVar39 = pbVar5 + 0x11;
        }
        pbVar36 = pbVar34;
        if (pbVar24 <= pbVar34) {
          pbVar36 = pbVar24;
        }
        iVar6 = FUN_0c130b48(uVar37,pbVar39,pbVar36);
        if (iVar6 == 0) {
          if (pbVar34 <= pbVar24) goto LAB_0c90b700;
        }
        else if (-1 < iVar6) {
LAB_0c90b700:
          iVar6 = FUN_0c130b48(pbVar39,uVar37,pbVar36);
          if (iVar6 == 0) {
            if (pbVar24 <= pbVar34) goto LAB_0c90b712;
          }
          else if (-1 < iVar6) goto LAB_0c90b712;
          if (*(byte **)(pbVar5 + 4) == (byte *)0x0) goto LAB_0c90b7ec;
          pbVar34 = *(byte **)(pbVar5 + 4);
          pbVar9 = pbVar5 + 4;
          goto LAB_0c90b744;
        }
        pbVar34 = *(byte **)pbVar5;
        pbVar9 = pbVar5;
      } while (*(byte **)pbVar5 != (byte *)0x0);
    }
  }
  goto LAB_0c90b7f2;
LAB_0c90b712:
  if (*(int *)pbVar9 != 0) goto LAB_0c90b718;
  goto LAB_0c90b7f2;
LAB_0c90b7ec:
  pbVar9 = pbVar5 + 4;
LAB_0c90b7f2:
  piVar22 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar34 = (byte *)puStack_60[1];
    param_1 = (uint *)puStack_60[2];
    if (pbVar34 < (byte *)0xb) {
      *(char *)(piVar22 + 4) = (char)((int)pbVar34 << 1);
      iVar6 = (int)piVar22 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar34) goto LAB_0c90bed2;
      puStack_60 = (uint *)((uint)(pbVar34 + 0x10) & 0xfffffff0);
      iVar6 = FUN_0c689664(puStack_60);
      piVar22[6] = iVar6;
      piVar22[4] = (uint)puStack_60 | 1;
      piVar22[5] = (int)pbVar34;
    }
    func_0x0ca00680(iVar6,param_1,pbVar34 + 1);
  }
  else {
    uVar33 = puStack_60[1];
    uVar16 = puStack_60[2];
    piVar22[4] = *puStack_60;
    piVar22[5] = uVar33;
    piVar22[6] = uVar16;
  }
  *piVar22 = 0;
  piVar22[1] = 0;
  piVar22[2] = (int)pbVar5;
  *(int **)pbVar9 = piVar22;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar22 = *(int **)pbVar9;
  }
  piVar25 = *(int **)(pbStack_58 + 0x10);
  bVar42 = piVar25 == piVar22;
  pbVar34 = pbStack_58;
  if (bVar42) {
    pbVar34 = (byte *)0x1;
  }
  uVar21 = SUB41(pbVar34,0);
  if (!bVar42) {
    uVar21 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar21;
  if (!bVar42) {
    do {
      piVar17 = (int *)piVar22[2];
      if ((char)piVar17[3] != '\0') break;
      piVar26 = (int *)piVar17[2];
      piVar10 = (int *)*piVar26;
      if (piVar17 == piVar10) {
        piVar10 = (int *)piVar26[1];
        if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          if ((int *)*piVar17 != piVar22) {
            piVar22 = (int *)piVar17[1];
            iVar6 = *piVar22;
            piVar17[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar17;
              piVar26 = (int *)piVar17[2];
            }
            piVar22[2] = (int)piVar26;
            piVar25 = (int *)*piVar26;
            if (piVar17 == piVar25) {
              *piVar26 = (int)piVar22;
            }
            if (piVar17 != piVar25) {
              piVar26[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar17;
            piVar17[2] = (int)piVar22;
            piVar26 = (int *)piVar22[2];
            piVar17 = piVar22;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar18 = *piVar26;
          *(undefined1 *)(piVar26 + 3) = 0;
          iVar6 = *(int *)(iVar18 + 4);
          *piVar26 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar26;
          }
          piVar25 = (int *)piVar26[2];
          *(int **)(iVar18 + 8) = piVar25;
          piVar22 = (int *)*piVar25;
          if (piVar22 == piVar26) {
            *piVar25 = iVar18;
          }
          if (piVar22 != piVar26) {
            piVar25[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar26;
          piVar26[2] = iVar18;
          break;
        }
      }
      else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
        if ((int *)*piVar17 == piVar22) {
          iVar6 = piVar22[1];
          *piVar17 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar17;
            piVar26 = (int *)piVar17[2];
          }
          piVar22[2] = (int)piVar26;
          piVar25 = (int *)*piVar26;
          if (piVar17 == piVar25) {
            *piVar26 = (int)piVar22;
          }
          if (piVar17 != piVar25) {
            piVar26[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar17;
          piVar17[2] = (int)piVar22;
          piVar26 = (int *)piVar22[2];
          piVar17 = piVar22;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar22 = (int *)piVar26[1];
        *(undefined1 *)(piVar26 + 3) = 0;
        iVar6 = *piVar22;
        piVar26[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar26;
        }
        puVar11 = (undefined4 *)piVar26[2];
        piVar22[2] = (int)puVar11;
        piVar25 = (int *)*puVar11;
        if (piVar25 == piVar26) {
          *puVar11 = piVar22;
        }
        if (piVar25 != piVar26) {
          puVar11[1] = piVar22;
        }
        *piVar22 = (int)piVar26;
        piVar26[2] = (int)piVar22;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c90b718;
      }
      *(undefined1 *)(piVar17 + 3) = 1;
      *(bool *)(piVar26 + 3) = piVar25 == piVar26;
      *(undefined1 *)(piVar10 + 3) = 1;
      piVar22 = piVar26;
    } while (piVar25 != piVar26);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c90b718:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c90b724;
joined_r0x0c90c810:
  if (ppbVar19 == ppbStack_1e4) goto LAB_0c90c022;
LAB_0c90c742:
  ppbVar27 = (byte **)*ppbVar19;
  ppbVar19 = ppbVar19 + 7;
  ppbVar13 = ppbRam2013d620;
  goto joined_r0x0c90c6ec;
code_r0x0c90d1f2:
  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar39;
  *(undefined4 *)pbVar39 = *(undefined4 *)ppbRam2013d61c[(int)ppbVar7];
  *(byte **)ppbRam2013d61c[(int)ppbVar7] = pbVar39;
  pbVar39 = *(byte **)pbVar34;
  goto joined_r0x0c90d1da;
code_r0x0c90cefa:
  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar5;
  *(undefined4 *)pbVar5 = *(undefined4 *)ppbRam2013d61c[(int)ppbVar28];
  *(byte **)ppbRam2013d61c[(int)ppbVar28] = pbVar5;
  pbVar39 = *(byte **)pbVar34;
  goto joined_r0x0c90ced8;
code_r0x0c90d472:
  *(undefined4 *)pbVar34 = *(undefined4 *)pbVar39;
  *(undefined4 *)pbVar39 = *(undefined4 *)ppbRam2013d61c[(int)ppbVar13];
  *(byte **)ppbRam2013d61c[(int)ppbVar13] = pbVar39;
  pbVar39 = *(byte **)pbVar34;
  goto joined_r0x0c90d45c;
code_r0x0c90dd8e:
  *ppbVar7 = *ppbVar20;
  *ppbVar20 = *(byte **)ppbRam2013d608[(int)ppbVar41];
  *(byte ***)ppbRam2013d608[(int)ppbVar41] = ppbVar20;
  ppbVar40 = (byte **)*ppbVar7;
  goto joined_r0x0c90dd6e;
LAB_0c90c21c:
  if (ppbStack_1e4 != &pbStack_98) goto LAB_0c90c81a;
LAB_0c90c228:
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
  ppbVar19 = ppbRam2013d5f8;
  ppbVar13 = (byte **)0x0;
  uStack_1cb = uRam2cb40908;
  ppbStack_1e4 = &pbStack_184;
  pbStack_1d0 = (byte *)CONCAT31((int3)uRam2cb40904,10);
  uStack_1cc = (undefined1)((uint)uRam2cb40904 >> 0x18);
  uStack_1ca = 0;
  puStack_164 = &UNK_0c9c8f9d;
  uStack_180 = CONCAT13(uStack_1c9,(uint3)CONCAT11(uRam2cb40908,uStack_1cc));
  pbStack_184 = pbStack_1d0;
  uStack_17c = uStack_1c8;
  uStack_1bf = 0;
  uStack_1c4 = CONCAT31((int3)uRam2cbfaec0,8);
  bStack_1c0 = (byte)((uint)uRam2cbfaec0 >> 0x18);
  uStack_160 = 0;
  uStack_16c = CONCAT22(uStack_1be,(ushort)bStack_1c0);
  puStack_178 = &UNK_0c9c95a9;
  uStack_170 = uStack_1c4;
  uStack_168 = uStack_1bc;
  uStack_174 = 0;
  ppbVar27 = ppbStack_1e4;
  if (ppbRam2013d5f8 != (byte **)0x0) {
    do {
      ppbRam2013d5f4[(int)ppbVar13] = (byte *)0x0;
      ppbVar7 = ppbRam2013d5fc;
      ppbVar13 = (byte **)((int)ppbVar13 + 1);
    } while (ppbVar19 != ppbVar13);
    ppbRam2013d5fc = (byte **)0x0;
    uRam2013d600 = 0;
    if (ppbVar7 != (byte **)0x0) {
LAB_0c90c306:
      ppbVar13 = ppbVar7 + 2;
      FUN_0c15daf8(ppbVar13,ppbStack_1e4);
      ppbVar28 = ppbStack_1e4;
      ppbVar7[5] = ppbStack_1e4[3];
      *(byte *)(ppbVar7 + 6) = *(byte *)(ppbStack_1e4 + 4);
      ppbVar19 = (byte **)*ppbVar7;
      if ((int)((uint)*(byte *)ppbVar13 << 0x1f) < 0) {
        pbVar36 = ppbVar7[3];
        ppbVar27 = (byte **)ppbVar7[4];
      }
      else {
        pbVar36 = (byte *)(uint)(*(byte *)ppbVar13 >> 1);
        ppbVar27 = (byte **)((int)ppbVar7 + 9);
      }
      pbVar39 = pbVar36;
      if ((byte *)0x3 < pbVar36) {
        ppbVar14 = (byte **)((int)ppbVar27 + ((uint)(pbVar36 + -4) & 0xfffffffc) + 4);
        pbVar34 = pbVar36;
        do {
          ppbVar40 = ppbVar27 + 1;
          pbVar34 = (byte *)((int)pbVar34 * 0x5bd1e995 ^
                            ((int)*ppbVar27 * 0x5bd1e995 ^
                            (uint)((int)*ppbVar27 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          ppbVar27 = ppbVar40;
        } while (ppbVar40 != ppbVar14);
        pbVar39 = (byte *)((uint)pbVar36 & 3);
        pbVar36 = pbVar34;
        ppbVar27 = ppbVar14;
      }
      if (pbVar39 == (byte *)0x2) {
LAB_0c90de12:
        pbVar36 = (byte *)((uint)pbVar36 ^ (uint)*(byte *)((int)ppbVar27 + 1) << 8);
LAB_0c90c37c:
        pbVar36 = (byte *)(((uint)*(byte *)ppbVar27 ^ (uint)pbVar36) * 0x5bd1e995);
      }
      else {
        if (pbVar39 == (byte *)0x3) {
          pbVar36 = (byte *)((uint)pbVar36 ^ (uint)*(byte *)((int)ppbVar27 + 2) << 0x10);
          goto LAB_0c90de12;
        }
        if (pbVar39 == (byte *)0x1) goto LAB_0c90c37c;
      }
      uVar33 = ((uint)pbVar36 ^ (uint)pbVar36 >> 0xd) * 0x5bd1e995;
      ppbVar20 = (byte **)(uVar33 ^ uVar33 >> 0xf);
      ppbVar7[1] = (byte *)ppbVar20;
      ppbVar40 = ppbRam2013d5f8;
      ppbVar14 = ppbRam2013d5f4;
      if (ppbRam2013d5f8 == (byte **)0x0) {
        fVar44 = (float)(uRam2013d600 + 1);
        if ((int)((uint)(fRam2013d604 * 0.0 < fVar44) << 0x1f) < 0) {
          ppbVar13 = (byte **)0x0;
LAB_0c90e0ee:
          ppbVar14 = (byte **)((int)ppbVar13 + 1);
        }
        else {
          ppbVar14 = (byte **)0x1;
        }
        fVar44 = (float)FPRoundInt(fVar44 / fRam2013d604,0x20,1,0);
        ppbVar13 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (ppbVar13 < ppbVar14) {
          ppbVar13 = ppbVar14;
        }
        if (ppbVar13 == (byte **)0x1) {
          if ((byte **)0x1 < ppbVar40) {
            ppbVar13 = (byte **)0x2;
            goto LAB_0c90de88;
          }
          ppbStack_1e8 = ppbVar28;
          ppbStack_1e4 = ppbVar7;
          ppbVar27 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d5f4 != (byte **)0x0) {
            ppbVar13 = (byte **)0x2;
            ppbVar7 = ppbRam2013d5f4;
            ppbRam2013d5f4 = ppbVar27;
            goto LAB_0c90c4d4;
          }
          ppbVar13 = (byte **)0x2;
          ppbRam2013d5f4 = ppbVar27;
          *ppbVar27 = (byte *)0x0;
          ppbRam2013d5f8 = (byte **)0x2;
LAB_0c90c4f8:
          iVar6 = 4;
          do {
            pbVar36 = (byte *)((int)ppbRam2013d5f4 + iVar6);
            pbVar36[0] = 0;
            ppbVar27 = ppbRam2013d5fc;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)ppbVar13 * 4 - iVar6 != 0);
          ppbVar7 = ppbStack_1e4;
          ppbVar28 = ppbStack_1e8;
          ppbVar40 = ppbRam2013d5f8;
          if (ppbRam2013d5fc != (byte **)0x0) {
            pbVar36 = (byte *)((int)ppbVar13 + -1);
            ppbVar14 = (byte **)ppbRam2013d5fc[1];
            if (((uint)pbVar36 & (uint)ppbVar13) != 0) {
              if (ppbVar13 <= ppbVar14) {
                ppbVar14 = (byte **)((int)ppbVar14 -
                                    (int)ppbVar13 * ((uint)ppbVar14 / (uint)ppbVar13));
              }
              ppbRam2013d5f4[(int)ppbVar14] = (byte *)&ppbRam2013d5fc;
              ppbVar20 = (byte **)*ppbVar27;
joined_r0x0c90c538:
              ppbVar40 = ppbRam2013d5f8;
              if (ppbVar20 != (byte **)0x0) {
                do {
                  ppbVar41 = (byte **)ppbVar20[1];
                  if (ppbVar13 <= ppbVar41) {
                    ppbVar41 = (byte **)((int)ppbVar41 -
                                        (int)ppbVar13 * ((uint)ppbVar41 / (uint)ppbVar13));
                  }
                  if (ppbVar41 != ppbVar14) {
                    if (ppbRam2013d5f4[(int)ppbVar41] != (byte *)0x0) goto code_r0x0c90c56a;
                    ppbRam2013d5f4[(int)ppbVar41] = (byte *)ppbVar27;
                  }
                  ppbVar15 = (byte **)*ppbVar20;
                  ppbVar27 = ppbVar20;
                  ppbVar20 = ppbVar15;
                  ppbVar40 = ppbRam2013d5f8;
                  ppbVar14 = ppbVar41;
                  if (ppbVar15 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c90c5aa;
            }
LAB_0c90e392:
            ppbVar27 = ppbRam2013d5fc;
            ppbRam2013d5f4[(uint)ppbVar14 & (uint)pbVar36] = (byte *)&ppbRam2013d5fc;
            uVar33 = (uint)ppbVar14 & (uint)pbVar36;
            ppbVar13 = (byte **)*ppbVar27;
            while (ppbVar14 = ppbVar13, ppbVar7 = ppbStack_1e4, ppbVar28 = ppbStack_1e8,
                  ppbVar40 = ppbRam2013d5f8, ppbVar14 != (byte **)0x0) {
              uVar16 = (uint)ppbVar14[1] & (uint)pbVar36;
              if (uVar16 != uVar33) {
                if (ppbRam2013d5f4[uVar16] == (byte *)0x0) {
                  ppbRam2013d5f4[uVar16] = (byte *)ppbVar27;
                }
                else {
                  *ppbVar27 = *ppbVar14;
                  *ppbVar14 = *(byte **)ppbRam2013d5f4[uVar16];
                  *(byte ***)ppbRam2013d5f4[uVar16] = ppbVar14;
                  ppbVar14 = ppbVar27;
                  uVar16 = uVar33;
                }
              }
              uVar33 = uVar16;
              ppbVar27 = ppbVar14;
              ppbVar13 = (byte **)*ppbVar14;
            }
          }
        }
        else {
LAB_0c90c4a4:
          if (((uint)((int)ppbVar13 + -1) & (uint)ppbVar13) != 0) {
            ppbStack_1e8 = ppbVar28;
            ppbStack_1e4 = ppbVar7;
            ppbVar13 = (byte **)FUN_0c14b6ec(ppbVar13);
            ppbVar7 = ppbStack_1e4;
            ppbVar28 = ppbStack_1e8;
            ppbVar40 = ppbRam2013d5f8;
          }
          if (ppbVar40 < ppbVar13) {
            cVar43 = SBORROW4((int)ppbVar13,0x40000000);
            ppbStack_1e8 = ppbVar28;
            ppbStack_1e4 = ppbVar7;
            if (ppbVar13 < (byte **)0x40000000) {
              ppbVar27 = (byte **)FUN_0c689664((int)ppbVar13 << 2);
              bVar42 = ppbRam2013d5f4 != (byte **)0x0;
              ppbVar7 = ppbRam2013d5f4;
              ppbRam2013d5f4 = ppbVar27;
              if (bVar42) {
LAB_0c90c4d4:
                FUN_0c688864(ppbVar7,(int)ppbRam2013d5f8 << 2);
              }
              pbVar36 = (byte *)0x0;
              ppbRam2013d5f8 = ppbVar13;
              *ppbRam2013d5f4 = (byte *)0x0;
              if (ppbVar13 != (byte **)0x1) goto LAB_0c90c4f8;
              ppbVar7 = ppbStack_1e4;
              ppbVar28 = ppbStack_1e8;
              ppbVar40 = ppbRam2013d5f8;
              if (ppbRam2013d5fc != (byte **)0x0) {
                ppbVar14 = (byte **)ppbRam2013d5fc[1];
                goto LAB_0c90e392;
              }
              goto LAB_0c90c5aa;
            }
            goto LAB_0c90eae6;
          }
LAB_0c90de88:
          if (ppbVar13 < ppbVar40) goto LAB_0c90de8e;
        }
LAB_0c90c5aa:
        ppbVar15 = (byte **)((int)ppbVar40 + -1);
        ppbVar20 = (byte **)ppbVar7[1];
        ppbVar41 = (byte **)((uint)ppbVar40 & (uint)ppbVar15);
        ppbVar14 = ppbRam2013d5f4;
        goto LAB_0c90c5b8;
      }
      ppbVar15 = (byte **)((int)ppbRam2013d5f8 + -1);
      ppbVar41 = (byte **)((uint)ppbRam2013d5f8 & (uint)ppbVar15);
      ppbStack_1e8 = ppbVar15;
      if (ppbVar41 == (byte **)0x0) {
        ppbStack_1e4 = (byte **)((uint)ppbVar15 & (uint)ppbVar20);
LAB_0c90c3ae:
        pbVar36 = ppbRam2013d5f4[(int)ppbStack_1e4];
        if (pbVar36 == (byte *)0x0) goto LAB_0c90e0be;
LAB_0c90c3bc:
        ppbVar4 = ppbStack_1e4;
        ppbVar27 = *(byte ***)pbVar36;
        if (ppbVar27 == (byte **)0x0) goto LAB_0c90e0be;
        ppbStack_1f0 = ppbVar28;
        ppbStack_1f4 = ppbVar7;
        ppbStack_1ec = ppbVar19;
        ppbStack_1e4 = ppbVar41;
        do {
          ppbVar19 = (byte **)ppbVar27[1];
          if (ppbVar20 != ppbVar19) {
            if (ppbStack_1e4 == (byte **)0x0) {
              do {
                if ((ppbVar4 != (byte **)((uint)ppbVar19 & (uint)ppbStack_1e8)) ||
                   (ppbVar27 = (byte **)*ppbVar27, ppbVar27 == (byte **)0x0)) goto LAB_0c90c438;
                ppbVar19 = (byte **)ppbVar27[1];
              } while (ppbVar19 != ppbVar20);
            }
            else {
              do {
                if (ppbVar40 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar40 * ((uint)ppbVar19 / (uint)ppbVar40));
                }
                if ((ppbVar4 != ppbVar19) ||
                   (ppbVar27 = (byte **)*ppbVar27, ppbVar27 == (byte **)0x0)) goto LAB_0c90c438;
                ppbVar19 = (byte **)ppbVar27[1];
              } while (ppbVar20 != ppbVar19);
            }
          }
          bVar1 = *(byte *)(ppbVar27 + 2);
          if ((bVar1 & 1) == 0) {
            pbVar36 = (byte *)(uint)(bVar1 >> 1);
            if ((int)((uint)*(byte *)ppbVar13 << 0x1f) < 0) goto LAB_0c90dc5c;
            if (pbVar36 != (byte *)(uint)(*(byte *)ppbVar13 >> 1)) goto LAB_0c90c432;
            pbVar39 = (byte *)((int)ppbVar7 + 9);
LAB_0c90dc92:
            ppbVar19 = ppbStack_1ec;
            ppbVar41 = ppbStack_1e4;
            ppbVar28 = ppbStack_1f0;
            if (pbVar36 == (byte *)0x0) goto joined_r0x0c90dcbe;
            pbVar39 = pbVar39 + -1;
            ppbVar29 = ppbVar27 + 2;
            while( true ) {
              ppbVar29 = (byte **)((int)ppbVar29 + 1);
              pbVar39 = pbVar39 + 1;
              if (*(byte *)ppbVar29 != *pbVar39) break;
              if ((byte *)((int)ppbVar27 + (int)(pbVar36 + (8 - (int)ppbVar29))) == (byte *)0x0)
              goto joined_r0x0c90dcbe;
            }
          }
          else {
            pbVar36 = ppbVar27[3];
            if ((int)((uint)*(byte *)ppbVar13 << 0x1f) < 0) {
LAB_0c90dc5c:
              if (ppbVar7[3] == pbVar36) {
                pbVar39 = ppbVar7[4];
                if ((bVar1 & 1) == 0) goto LAB_0c90dc92;
                pbVar36 = ppbVar27[4];
                goto LAB_0c90c428;
              }
            }
            else if (pbVar36 == (byte *)(uint)(*(byte *)ppbVar13 >> 1)) {
              pbVar36 = ppbVar27[4];
              pbVar39 = (byte *)((int)ppbVar7 + 9);
LAB_0c90c428:
              iVar6 = FUN_0c130b48(pbVar36,pbVar39);
              ppbVar19 = ppbStack_1ec;
              ppbVar41 = ppbStack_1e4;
              ppbVar28 = ppbStack_1f0;
              if (iVar6 == 0) goto joined_r0x0c90dcbe;
            }
          }
LAB_0c90c432:
          ppbVar27 = (byte **)*ppbVar27;
        } while (ppbVar27 != (byte **)0x0);
LAB_0c90c438:
        fVar44 = (float)(uRam2013d600 + 1);
        fVar45 = (float)ppbVar40 * fRam2013d604;
        ppbVar7 = ppbStack_1f4;
        ppbVar28 = ppbStack_1f0;
        ppbVar19 = ppbStack_1ec;
        ppbVar41 = ppbStack_1e4;
        if (fVar44 != fVar45 && fVar44 < fVar45 == (NAN(fVar44) || NAN(fVar45))) goto LAB_0c90c474;
LAB_0c90c5b8:
        if (ppbVar41 == (byte **)0x0) goto LAB_0c90defa;
        if (ppbVar40 <= ppbVar20) {
          ppbVar20 = (byte **)((int)ppbVar20 - (int)ppbVar40 * ((uint)ppbVar20 / (uint)ppbVar40));
        }
        pbVar36 = ppbVar14[(int)ppbVar20];
        if (pbVar36 == (byte *)0x0) goto LAB_0c90df0c;
LAB_0c90c5d6:
        *ppbVar7 = *(byte **)pbVar36;
        *(byte ***)pbVar36 = ppbVar7;
      }
      else {
        ppbStack_1e4 = ppbVar20;
        if (ppbVar20 < ppbRam2013d5f8) goto LAB_0c90c3ae;
        ppbStack_1e4 = (byte **)((int)ppbVar20 -
                                (int)ppbRam2013d5f8 * ((uint)ppbVar20 / (uint)ppbRam2013d5f8));
        pbVar36 = ppbRam2013d5f4[(int)ppbStack_1e4];
        if (pbVar36 != (byte *)0x0) goto LAB_0c90c3bc;
LAB_0c90e0be:
        fVar44 = (float)(uRam2013d600 + 1);
        if (-1 < (int)((uint)((float)ppbRam2013d5f8 * fRam2013d604 < fVar44) << 0x1f))
        goto LAB_0c90c5b8;
LAB_0c90c474:
        ppbVar13 = (byte **)((int)ppbVar40 * 2);
        if (ppbVar40 < (byte **)0x3) goto LAB_0c90e0ee;
        fVar44 = (float)FPRoundInt(fVar44 / fRam2013d604,0x20,1,0);
        ppbVar14 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (((uint)ppbStack_1e8 & (uint)ppbVar40) != 0) {
          ppbVar13 = (byte **)((int)ppbVar13 + 1);
        }
        if (ppbVar13 < ppbVar14) {
          ppbVar13 = ppbVar14;
        }
        if (ppbVar13 != (byte **)0x1) goto LAB_0c90c4a4;
        ppbVar13 = (byte **)0x2;
LAB_0c90de8e:
        fVar44 = (float)FPRoundInt((float)uRam2013d600 / fRam2013d604,0x20,1,0);
        ppbVar27 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (((byte **)0x2 < ppbVar40) && (((uint)((int)ppbVar40 + -1) & (uint)ppbVar40) == 0)) {
          if ((byte **)0x1 < ppbVar27) {
            ppbVar27 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar27 + -1)) & 0xff));
            if (ppbVar13 < ppbVar27) goto LAB_0c90e1e4;
            goto LAB_0c90e1ea;
          }
          if (ppbVar27 <= ppbVar13) goto LAB_0c90dec4;
          ppbVar13 = (byte **)0x1;
LAB_0c90e1f2:
          ppbStack_1e8 = ppbVar28;
          ppbStack_1e4 = ppbVar7;
          ppbVar7 = (byte **)FUN_0c689664((int)ppbVar13 * 4);
          ppbVar27 = ppbRam2013d5f4;
          bVar42 = ppbRam2013d5f4 != (byte **)0x0;
          ppbRam2013d5f4 = ppbVar7;
          if (bVar42) {
            FUN_0c688864(ppbVar27,(int)ppbRam2013d5f8 << 2);
          }
          pbVar36 = (byte *)0x0;
          ppbRam2013d5f8 = ppbVar13;
          *ppbRam2013d5f4 = (byte *)0x0;
          ppbVar7 = ppbStack_1e4;
          ppbVar28 = ppbStack_1e8;
          if (ppbVar13 == (byte **)0x1) {
            ppbVar40 = ppbRam2013d5f8;
            if (ppbRam2013d5fc != (byte **)0x0) {
              ppbVar27 = (byte **)ppbRam2013d5fc[1];
LAB_0c90ea24:
              ppbVar13 = ppbRam2013d5fc;
              ppbRam2013d5f4[(uint)ppbVar27 & (uint)pbVar36] = (byte *)&ppbRam2013d5fc;
              uVar33 = (uint)ppbVar27 & (uint)pbVar36;
              ppbVar27 = (byte **)*ppbVar13;
              while (ppbVar14 = ppbVar27, ppbVar40 = ppbRam2013d5f8, ppbVar14 != (byte **)0x0) {
                uVar16 = (uint)ppbVar14[1] & (uint)pbVar36;
                if (uVar16 != uVar33) {
                  if (ppbRam2013d5f4[uVar16] == (byte *)0x0) {
                    ppbRam2013d5f4[uVar16] = (byte *)ppbVar13;
                  }
                  else {
                    *ppbVar13 = *ppbVar14;
                    *ppbVar14 = *(byte **)ppbRam2013d5f4[uVar16];
                    *(byte ***)ppbRam2013d5f4[uVar16] = ppbVar14;
                    ppbVar14 = ppbVar13;
                    uVar16 = uVar33;
                  }
                }
                uVar33 = uVar16;
                ppbVar13 = ppbVar14;
                ppbVar27 = (byte **)*ppbVar14;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              pbVar36 = (byte *)((int)ppbRam2013d5f4 + iVar6);
              pbVar36[0] = 0;
              ppbVar14 = ppbRam2013d5fc;
              pbVar36[1] = 0;
              pbVar36[2] = 0;
              pbVar36[3] = 0;
              iVar6 = iVar6 + 4;
            } while ((int)ppbVar13 * 4 - iVar6 != 0);
            ppbVar40 = ppbRam2013d5f8;
            if (ppbRam2013d5fc != (byte **)0x0) {
              pbVar36 = (byte *)((int)ppbVar13 + -1);
              ppbVar27 = (byte **)ppbRam2013d5fc[1];
              if (((uint)pbVar36 & (uint)ppbVar13) == 0) goto LAB_0c90ea24;
              if (ppbVar13 <= ppbVar27) {
                ppbVar27 = (byte **)((int)ppbVar27 -
                                    (int)ppbVar13 * ((uint)ppbVar27 / (uint)ppbVar13));
              }
              ppbRam2013d5f4[(int)ppbVar27] = (byte *)&ppbRam2013d5fc;
              ppbVar20 = (byte **)*ppbVar14;
              ppbVar40 = ppbRam2013d5f8;
              while (ppbVar41 = ppbVar20, ppbRam2013d5f8 = ppbVar40, ppbVar41 != (byte **)0x0) {
                ppbVar40 = (byte **)ppbVar41[1];
                if (ppbVar13 <= ppbVar40) {
                  ppbVar40 = (byte **)((int)ppbVar40 -
                                      (int)ppbVar13 * ((uint)ppbVar40 / (uint)ppbVar13));
                }
                if (ppbVar40 != ppbVar27) {
                  if (ppbRam2013d5f4[(int)ppbVar40] == (byte *)0x0) {
                    ppbRam2013d5f4[(int)ppbVar40] = (byte *)ppbVar14;
                  }
                  else {
                    *ppbVar14 = *ppbVar41;
                    *ppbVar41 = *(byte **)ppbRam2013d5f4[(int)ppbVar40];
                    *(byte ***)ppbRam2013d5f4[(int)ppbVar40] = ppbVar41;
                    ppbVar41 = ppbVar14;
                    ppbVar40 = ppbVar27;
                  }
                }
                ppbVar27 = ppbVar40;
                ppbVar40 = ppbRam2013d5f8;
                ppbVar14 = ppbVar41;
                ppbVar20 = (byte **)*ppbVar41;
              }
            }
          }
          goto LAB_0c90c5aa;
        }
        ppbStack_1e8 = ppbVar28;
        ppbStack_1e4 = ppbVar7;
        ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
        ppbVar7 = ppbStack_1e4;
        ppbVar28 = ppbStack_1e8;
        if (ppbVar13 < ppbVar27) {
LAB_0c90e1e4:
          bVar42 = ppbVar40 <= ppbVar27;
          ppbVar13 = ppbVar27;
          ppbVar40 = ppbRam2013d5f8;
          if (bVar42) goto LAB_0c90c5aa;
LAB_0c90e1ea:
          cVar43 = SBORROW4((int)ppbVar13,0x40000000);
          ppbVar27 = ppbVar13;
          if (ppbVar13 < (byte **)0x40000000) goto LAB_0c90e1f2;
          goto LAB_0c90eae6;
        }
LAB_0c90dec4:
        ppbVar27 = ppbRam2013d5f4;
        if (ppbVar13 != (byte **)0x0) goto LAB_0c90e1ea;
        if (ppbRam2013d5f4 == (byte **)0x0) {
          ppbVar14 = (byte **)0x0;
          ppbRam2013d5f4 = ppbVar13;
        }
        else {
          ppbRam2013d5f4 = ppbVar13;
          ppbStack_1e8 = ppbVar28;
          ppbStack_1e4 = ppbVar7;
          FUN_0c688864(ppbVar27,(int)ppbRam2013d5f8 << 2);
          ppbVar14 = ppbRam2013d5f4;
          ppbVar7 = ppbStack_1e4;
          ppbVar28 = ppbStack_1e8;
        }
        ppbVar40 = (byte **)0x0;
        ppbVar15 = (byte **)0xffffffff;
        ppbVar20 = (byte **)ppbVar7[1];
        ppbRam2013d5f8 = ppbVar13;
LAB_0c90defa:
        ppbVar20 = (byte **)((uint)ppbVar20 & (uint)ppbVar15);
        pbVar36 = ppbVar14[(int)ppbVar20];
        ppbVar41 = (byte **)0x0;
        if (pbVar36 != (byte *)0x0) goto LAB_0c90c5d6;
LAB_0c90df0c:
        *ppbVar7 = (byte *)ppbRam2013d5fc;
        ppbRam2013d5fc = ppbVar7;
        ppbRam2013d5f4[(int)ppbVar20] = (byte *)&ppbRam2013d5fc;
        if (*ppbVar7 != (byte *)0x0) {
          ppbVar27 = *(byte ***)(*ppbVar7 + 4);
          if (ppbVar41 == (byte **)0x0) {
            ppbVar27 = (byte **)((uint)ppbVar27 & (uint)ppbVar15);
          }
          else if (ppbVar40 <= ppbVar27) {
            ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar40 * ((uint)ppbVar27 / (uint)ppbVar40));
          }
          ppbRam2013d5f4[(int)ppbVar27] = (byte *)ppbVar7;
        }
      }
      uRam2013d600 = uRam2013d600 + 1;
      ppbVar41 = ppbStack_1e4;
joined_r0x0c90dcbe:
      ppbVar7 = ppbVar19;
      ppbStack_1e4 = ppbVar28 + 5;
      if (ppbVar7 == (byte **)0x0) {
        bVar42 = ppbStack_1e4 != (byte **)&uStack_15c;
        ppbStack_1e8 = ppbStack_1e4;
        ppbVar27 = ppbStack_1e4;
        ppbStack_1e4 = ppbVar41;
        if (bVar42) goto LAB_0c90c966;
        goto LAB_0c90c63c;
      }
      if (ppbStack_1e4 == (byte **)&uStack_15c) goto code_r0x0c90c5fa;
      goto LAB_0c90c306;
    }
  }
LAB_0c90c966:
  ppbStack_1e8 = ppbVar27;
  ppbVar27 = (byte **)((int)ppbStack_1e8 + 1);
  ppbVar19 = ppbVar27;
  if (-1 < (int)((uint)*(byte *)ppbStack_1e8 << 0x1f)) goto LAB_0c90cb0e;
LAB_0c90c976:
  uVar16 = *(uint *)((int)ppbVar27 + 3);
  ppbVar19 = *(byte ***)((int)ppbVar27 + 7);
  ppbVar28 = ppbVar27;
  uVar33 = uVar16;
  if (uVar16 < 4) goto LAB_0c90cb22;
LAB_0c90c986:
  ppbVar13 = (byte **)((int)ppbVar19 + (uVar16 - 4 & 0xfffffffc) + 4);
  ppbVar27 = ppbVar19;
  uVar32 = uVar16;
  do {
    ppbVar7 = ppbVar27 + 1;
    uVar32 = uVar32 * 0x5bd1e995 ^
             ((int)*ppbVar27 * 0x5bd1e995 ^ (uint)((int)*ppbVar27 * 0x5bd1e995) >> 0x18) *
             0x5bd1e995;
    ppbVar27 = ppbVar7;
  } while (ppbVar7 != ppbVar13);
  uVar33 = uVar16 & 3;
  if (uVar33 == 2) goto LAB_0c90cb2e;
LAB_0c90c9bc:
  if (uVar33 == 3) {
    uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar13 + 2) << 0x10 ^
             (uint)*(byte *)((int)ppbVar13 + 1) << 8;
  }
  else if (uVar33 != 1) goto LAB_0c90c9ce;
  do {
    uVar32 = (*(byte *)ppbVar13 ^ uVar32) * 0x5bd1e995;
LAB_0c90c9ce:
    ppbVar13 = ppbRam2013d5f8;
    uVar33 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
    ppbVar7 = (byte **)(uVar33 ^ uVar33 >> 0xf);
    ppbVar27 = ppbStack_1f0;
    if (ppbRam2013d5f8 == (byte **)0x0) {
      ppbStack_1e4 = ppbRam2013d5f8;
    }
    else {
      pbVar36 = (byte *)((int)ppbRam2013d5f8 + -1);
      ppbStack_1ec = (byte **)((uint)ppbRam2013d5f8 & (uint)pbVar36);
      if (ppbStack_1ec == (byte **)0x0) {
        ppbVar14 = (byte **)((uint)ppbVar7 & (uint)pbVar36);
      }
      else {
        ppbVar14 = ppbVar7;
        if (ppbRam2013d5f8 <= ppbVar7) {
          ppbVar14 = (byte **)((int)ppbVar7 -
                              (int)ppbRam2013d5f8 * ((uint)ppbVar7 / (uint)ppbRam2013d5f8));
        }
      }
      ppbStack_1e4 = (byte **)((int)ppbVar14 << 2);
      if (ppbRam2013d5f4[(int)ppbVar14] != (byte *)0x0) {
        for (piVar22 = *(int **)ppbRam2013d5f4[(int)ppbVar14]; ppbStack_1f0 = ppbVar19,
            piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
          ppbVar19 = (byte **)piVar22[1];
          ppbStack_1f4 = ppbVar28;
          if (ppbVar7 != ppbVar19) {
            ppbVar27 = ppbStack_1f0;
            if (ppbStack_1ec == (byte **)0x0) {
              do {
                if ((ppbVar14 != (byte **)((uint)ppbVar19 & (uint)pbVar36)) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c90ca64;
                ppbVar19 = (byte **)piVar22[1];
              } while (ppbVar7 != ppbVar19);
            }
            else {
              do {
                if (ppbVar13 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar13 * ((uint)ppbVar19 / (uint)ppbVar13));
                }
                if ((ppbVar14 != ppbVar19) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c90ca64;
                ppbVar19 = (byte **)piVar22[1];
              } while (ppbVar7 != ppbVar19);
            }
          }
          bVar1 = *(byte *)(piVar22 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar22[3] == uVar16) &&
               (iVar6 = FUN_0c130b48(piVar22[4],ppbStack_1f0,uVar16), ppbVar28 = ppbStack_1f4,
               iVar6 == 0)) goto LAB_0c90caf0;
          }
          else if (uVar16 == bVar1 >> 1) {
            if (uVar16 == 0) goto LAB_0c90caf0;
            pbVar34 = (byte *)((int)ppbStack_1f0 + -1);
            pbVar39 = (byte *)(piVar22 + 2);
            while( true ) {
              pbVar39 = pbVar39 + 1;
              pbVar34 = pbVar34 + 1;
              if (*pbVar39 != *pbVar34) break;
              if ((byte *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar39)) == (byte *)0x0)
              goto LAB_0c90caf0;
            }
          }
          ppbVar19 = ppbStack_1f0;
          ppbVar28 = ppbStack_1f4;
          ppbVar27 = ppbStack_1f0;
        }
      }
    }
LAB_0c90ca64:
    ppbStack_1f0 = ppbVar27;
    ppbStack_1ec = ppbVar28;
    ppbVar19 = (byte **)FUN_0c689664(0x1c);
    ppbVar27 = ppbVar19 + 2;
    if (ppbVar27 != (byte **)0x0) {
      if ((int)((uint)*(byte *)((int)ppbStack_1ec + -1) << 0x1f) < 0) {
        pbVar36 = *(byte **)((int)ppbStack_1ec + 3);
        ppbVar14 = *(byte ***)((int)ppbStack_1ec + 7);
        if (pbVar36 < (byte *)0xb) {
          *(byte *)(ppbVar19 + 2) = (byte)((int)pbVar36 << 1);
          pbVar39 = (byte *)((int)ppbVar19 + 9);
        }
        else {
          cVar43 = SCARRY4((int)pbVar36,0x11);
          ppbStack_1f4 = ppbStack_1ec;
          ppbVar28 = ppbStack_1ec;
          ppbStack_1f0 = ppbVar14;
          if ((byte *)0xffffffef < pbVar36) goto LAB_0c90eae6;
          ppbStack_1ec = (byte **)((uint)(pbVar36 + 0x10) & 0xfffffff0);
          pbVar39 = (byte *)FUN_0c689664(ppbStack_1ec);
          ppbVar19[4] = pbVar39;
          ppbVar19[2] = (byte *)((uint)ppbStack_1ec | 1);
          ppbVar19[3] = pbVar36;
          ppbVar14 = ppbStack_1f0;
          ppbStack_1ec = ppbStack_1f4;
        }
        func_0x0ca00680(pbVar39,ppbVar14,pbVar36 + 1);
      }
      else {
        pbVar36 = *(byte **)((int)ppbStack_1ec + 3);
        pbVar39 = *(byte **)((int)ppbStack_1ec + 7);
        *ppbVar27 = *(byte **)((int)ppbStack_1ec + -1);
        ppbVar19[3] = pbVar36;
        ppbVar19[4] = pbVar39;
      }
      pbVar36 = *(byte **)((int)ppbStack_1ec + 0xf);
      ppbVar19[5] = *(byte **)((int)ppbStack_1ec + 0xb);
      ppbVar19[6] = pbVar36;
    }
    fVar44 = fRam2013d604;
    fVar46 = (float)(uRam2013d600 + 1);
    fVar45 = (float)ppbVar13 * fRam2013d604;
    ppbVar19[1] = (byte *)ppbVar7;
    *ppbVar19 = (byte *)0x0;
    ppbVar28 = ppbStack_1ec;
    if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
      ppbVar14 = ppbRam2013d5f4;
      if (ppbVar13 == (byte **)0x0) {
        ppbVar14 = (byte **)0x1;
        goto LAB_0c90cb82;
      }
LAB_0c90cad4:
      pbVar36 = *(byte **)((int)ppbVar14 + (int)ppbStack_1e4);
      if (pbVar36 == (byte *)0x0) goto LAB_0c90cca8;
LAB_0c90cadc:
      *ppbVar19 = *(byte **)pbVar36;
      *(byte ***)pbVar36 = ppbVar19;
    }
    else {
      ppbVar14 = (byte **)((int)ppbVar13 * 2);
      if (ppbVar13 < (byte **)0x3) {
        ppbVar14 = (byte **)((int)ppbVar14 + 1);
      }
      else if (((uint)((int)ppbVar13 + -1) & (uint)ppbVar13) != 0) {
        ppbVar14 = (byte **)((int)ppbVar14 + 1);
      }
LAB_0c90cb82:
      fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
      ppbVar27 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      if (ppbVar27 < ppbVar14) {
        ppbVar27 = ppbVar14;
      }
      if (ppbVar27 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d5f8) {
          ppbVar27 = (byte **)0x2;
          goto LAB_0c90cfca;
        }
        ppbStack_1e4 = ppbStack_1ec;
        ppbVar13 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d5f4 != (byte **)0x0) {
          ppbVar27 = (byte **)0x2;
          ppbVar28 = ppbRam2013d5f4;
          ppbRam2013d5f4 = ppbVar13;
          goto LAB_0c90cbd0;
        }
        ppbVar27 = (byte **)0x2;
        ppbRam2013d5f4 = ppbVar13;
        *ppbVar13 = (byte *)0x0;
        ppbRam2013d5f8 = (byte **)0x2;
LAB_0c90cbf0:
        iVar6 = 4;
        do {
          pbVar36 = (byte *)((int)ppbRam2013d5f4 + iVar6);
          pbVar36[0] = 0;
          ppbVar13 = ppbRam2013d5fc;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          iVar6 = iVar6 + 4;
        } while ((int)ppbVar27 * 4 - iVar6 != 0);
        ppbVar28 = ppbStack_1e4;
        if (ppbRam2013d5fc != (byte **)0x0) {
          pbVar36 = (byte *)((int)ppbVar27 + -1);
          ppbVar14 = (byte **)ppbRam2013d5fc[1];
          if (((uint)pbVar36 & (uint)ppbVar27) != 0) {
            if (ppbVar27 <= ppbVar14) {
              ppbVar14 = (byte **)((int)ppbVar14 - (int)ppbVar27 * ((uint)ppbVar14 / (uint)ppbVar27)
                                  );
            }
            ppbRam2013d5f4[(int)ppbVar14] = (byte *)&ppbRam2013d5fc;
            ppbVar40 = (byte **)*ppbVar13;
joined_r0x0c90cc30:
            if (ppbVar40 != (byte **)0x0) {
              do {
                ppbVar20 = (byte **)ppbVar40[1];
                if (ppbVar27 <= ppbVar20) {
                  ppbVar20 = (byte **)((int)ppbVar20 -
                                      (int)ppbVar27 * ((uint)ppbVar20 / (uint)ppbVar27));
                }
                if (ppbVar20 != ppbVar14) {
                  if (ppbRam2013d5f4[(int)ppbVar20] != (byte *)0x0) goto code_r0x0c90cc42;
                  ppbRam2013d5f4[(int)ppbVar20] = (byte *)ppbVar13;
                }
                ppbVar41 = (byte **)*ppbVar40;
                ppbVar13 = ppbVar40;
                ppbVar40 = ppbVar41;
                ppbVar14 = ppbVar20;
                if (ppbVar41 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c90cc82;
          }
LAB_0c90d784:
          ppbVar27 = ppbRam2013d5fc;
          ppbRam2013d5f4[(uint)pbVar36 & (uint)ppbVar14] = (byte *)&ppbRam2013d5fc;
          uVar33 = (uint)pbVar36 & (uint)ppbVar14;
          ppbVar13 = (byte **)*ppbVar27;
          while (ppbVar14 = ppbVar13, ppbVar28 = ppbStack_1e4, ppbVar14 != (byte **)0x0) {
            uVar16 = (uint)ppbVar14[1] & (uint)pbVar36;
            if (uVar16 != uVar33) {
              if (ppbRam2013d5f4[uVar16] == (byte *)0x0) {
                ppbRam2013d5f4[uVar16] = (byte *)ppbVar27;
              }
              else {
                *ppbVar27 = *ppbVar14;
                *ppbVar14 = *(byte **)ppbRam2013d5f4[uVar16];
                *(byte ***)ppbRam2013d5f4[uVar16] = ppbVar14;
                ppbVar14 = ppbVar27;
                uVar16 = uVar33;
              }
            }
            uVar33 = uVar16;
            ppbVar27 = ppbVar14;
            ppbVar13 = (byte **)*ppbVar14;
          }
        }
      }
      else {
        if (((uint)((int)ppbVar27 + -1) & (uint)ppbVar27) != 0) {
          ppbStack_1e4 = ppbStack_1ec;
          ppbVar27 = (byte **)FUN_0c14b6ec(ppbVar27);
          ppbVar28 = ppbStack_1e4;
        }
        if (ppbRam2013d5f8 < ppbVar27) {
          cVar43 = SBORROW4((int)ppbVar27,0x40000000);
          ppbStack_1e4 = ppbVar28;
          if ((byte **)0x3fffffff < ppbVar27) goto LAB_0c90eae6;
          ppbVar13 = (byte **)FUN_0c689664((int)ppbVar27 << 2);
          bVar42 = ppbRam2013d5f4 != (byte **)0x0;
          ppbVar28 = ppbRam2013d5f4;
          ppbRam2013d5f4 = ppbVar13;
          if (bVar42) {
LAB_0c90cbd0:
            FUN_0c688864(ppbVar28,(int)ppbRam2013d5f8 << 2);
          }
          pbVar36 = (byte *)0x0;
          ppbRam2013d5f8 = ppbVar27;
          *ppbRam2013d5f4 = (byte *)0x0;
          if (ppbVar27 != (byte **)0x1) goto LAB_0c90cbf0;
          ppbVar28 = ppbStack_1e4;
          if (ppbRam2013d5fc != (byte **)0x0) {
            ppbVar14 = (byte **)ppbRam2013d5fc[1];
            goto LAB_0c90d784;
          }
        }
        else {
LAB_0c90cfca:
          ppbVar13 = ppbRam2013d5f8;
          if (ppbVar27 < ppbRam2013d5f8) {
            fVar44 = (float)FPRoundInt((float)uRam2013d600 / fRam2013d604,0x20,1,0);
            ppbVar40 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            ppbVar14 = ppbVar27;
            if ((ppbRam2013d5f8 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d5f8 + -1) & (uint)ppbRam2013d5f8) != 0)) {
              ppbStack_1e4 = ppbVar28;
              ppbVar40 = (byte **)FUN_0c14b6ec();
              ppbVar28 = ppbStack_1e4;
              if (ppbVar27 < ppbVar40) {
LAB_0c90d0fc:
                ppbVar14 = ppbVar40;
                if (ppbVar13 <= ppbVar40) goto LAB_0c90cc82;
              }
              else {
LAB_0c90da06:
                ppbVar13 = ppbRam2013d5f4;
                if (ppbVar27 == (byte **)0x0) {
                  if (ppbRam2013d5f4 == (byte **)0x0) {
                    ppbVar14 = (byte **)0x0;
                    ppbRam2013d5f4 = ppbVar27;
                  }
                  else {
                    ppbRam2013d5f4 = ppbVar27;
                    ppbStack_1e4 = ppbVar28;
                    FUN_0c688864(ppbVar13,(int)ppbRam2013d5f8 << 2);
                    ppbVar14 = ppbRam2013d5f4;
                    ppbVar28 = ppbStack_1e4;
                  }
                  ppbStack_1e4 = (byte **)((int)ppbVar7 << 2);
                  ppbVar13 = (byte **)0x0;
                  ppbRam2013d5f8 = ppbVar27;
                  goto LAB_0c90cad4;
                }
              }
LAB_0c90d014:
              cVar43 = SBORROW4((int)ppbVar14,0x40000000);
              if ((byte **)0x3fffffff < ppbVar14) goto LAB_0c90eae6;
            }
            else {
              if ((byte **)0x1 < ppbVar40) {
                ppbVar40 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar40 + -1)) & 0xff));
                if (ppbVar27 < ppbVar40) goto LAB_0c90d0fc;
                goto LAB_0c90d014;
              }
              if (ppbVar40 <= ppbVar27) goto LAB_0c90da06;
              ppbVar14 = (byte **)0x1;
            }
            ppbStack_1e4 = ppbVar28;
            ppbVar13 = (byte **)FUN_0c689664((int)ppbVar14 * 4);
            ppbVar27 = ppbRam2013d5f4;
            bVar42 = ppbRam2013d5f4 != (byte **)0x0;
            ppbRam2013d5f4 = ppbVar13;
            if (bVar42) {
              FUN_0c688864(ppbVar27,(int)ppbRam2013d5f8 << 2);
            }
            pbVar36 = (byte *)0x0;
            ppbRam2013d5f8 = ppbVar14;
            *ppbRam2013d5f4 = (byte *)0x0;
            ppbVar28 = ppbStack_1e4;
            if (ppbVar14 == (byte **)0x1) {
              if (ppbRam2013d5fc != (byte **)0x0) {
                ppbVar27 = (byte **)ppbRam2013d5fc[1];
                goto LAB_0c90e7cc;
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar36 = (byte *)((int)ppbRam2013d5f4 + iVar6);
                pbVar36[0] = 0;
                ppbVar13 = ppbRam2013d5fc;
                pbVar36[1] = 0;
                pbVar36[2] = 0;
                pbVar36[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)ppbVar14 * 4 != iVar6);
              if (ppbRam2013d5fc != (byte **)0x0) {
                pbVar36 = (byte *)((int)ppbVar14 + -1);
                ppbVar27 = (byte **)ppbRam2013d5fc[1];
                if (((uint)pbVar36 & (uint)ppbVar14) != 0) {
                  if (ppbVar14 <= ppbVar27) {
                    ppbVar27 = (byte **)((int)ppbVar27 -
                                        (int)ppbVar14 * ((uint)ppbVar27 / (uint)ppbVar14));
                  }
                  ppbRam2013d5f4[(int)ppbVar27] = (byte *)&ppbRam2013d5fc;
                  ppbVar40 = (byte **)*ppbVar13;
joined_r0x0c90d09c:
                  if (ppbVar40 != (byte **)0x0) {
                    do {
                      ppbVar20 = (byte **)ppbVar40[1];
                      if (ppbVar14 <= ppbVar20) {
                        ppbVar20 = (byte **)((int)ppbVar20 -
                                            (int)ppbVar14 * ((uint)ppbVar20 / (uint)ppbVar14));
                      }
                      if (ppbVar20 != ppbVar27) {
                        if (ppbRam2013d5f4[(int)ppbVar20] != (byte *)0x0) goto code_r0x0c90d0ae;
                        ppbRam2013d5f4[(int)ppbVar20] = (byte *)ppbVar13;
                      }
                      ppbVar41 = (byte **)*ppbVar40;
                      ppbVar13 = ppbVar40;
                      ppbVar40 = ppbVar41;
                      ppbVar27 = ppbVar20;
                      if (ppbVar41 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c90cc82;
                }
LAB_0c90e7cc:
                ppbVar13 = ppbRam2013d5fc;
                ppbRam2013d5f4[(uint)ppbVar27 & (uint)pbVar36] = (byte *)&ppbRam2013d5fc;
                uVar33 = (uint)ppbVar27 & (uint)pbVar36;
                ppbVar27 = (byte **)*ppbVar13;
                while (ppbVar14 = ppbVar27, ppbVar14 != (byte **)0x0) {
                  uVar16 = (uint)ppbVar14[1] & (uint)pbVar36;
                  if (uVar16 != uVar33) {
                    if (ppbRam2013d5f4[uVar16] == (byte *)0x0) {
                      ppbRam2013d5f4[uVar16] = (byte *)ppbVar13;
                    }
                    else {
                      *ppbVar13 = *ppbVar14;
                      *ppbVar14 = *(byte **)ppbRam2013d5f4[uVar16];
                      *(byte ***)ppbRam2013d5f4[uVar16] = ppbVar14;
                      ppbVar14 = ppbVar13;
                      uVar16 = uVar33;
                    }
                  }
                  uVar33 = uVar16;
                  ppbVar13 = ppbVar14;
                  ppbVar27 = (byte **)*ppbVar14;
                }
              }
            }
          }
        }
      }
LAB_0c90cc82:
      ppbVar13 = ppbRam2013d5f8;
      ppbVar14 = ppbRam2013d5f4;
      if (((uint)((int)ppbRam2013d5f8 + -1) & (uint)ppbRam2013d5f8) == 0) {
        ppbVar7 = (byte **)((uint)ppbVar7 & (uint)((int)ppbRam2013d5f8 + -1));
LAB_0c90cf8e:
        ppbStack_1e4 = (byte **)((int)ppbVar7 << 2);
        goto LAB_0c90cad4;
      }
      if (ppbVar7 < ppbRam2013d5f8) goto LAB_0c90cf8e;
      iVar6 = (int)ppbVar7 - (int)ppbRam2013d5f8 * ((uint)ppbVar7 / (uint)ppbRam2013d5f8);
      ppbStack_1e4 = (byte **)(iVar6 * 4);
      pbVar36 = ppbRam2013d5f4[iVar6];
      if (pbVar36 != (byte *)0x0) goto LAB_0c90cadc;
LAB_0c90cca8:
      *ppbVar19 = (byte *)ppbRam2013d5fc;
      ppbRam2013d5fc = ppbVar19;
      *(byte ****)((int)ppbVar14 + (int)ppbStack_1e4) = &ppbRam2013d5fc;
      if (*ppbVar19 != (byte *)0x0) {
        ppbVar27 = *(byte ***)(*ppbVar19 + 4);
        if (((uint)ppbVar13 & (uint)((int)ppbVar13 + -1)) == 0) {
          ppbVar27 = (byte **)((uint)ppbVar27 & (uint)((int)ppbVar13 + -1));
        }
        else if (ppbVar13 <= ppbVar27) {
          ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar13 * ((uint)ppbVar27 / (uint)ppbVar13));
        }
        ppbRam2013d5f4[(int)ppbVar27] = (byte *)ppbVar19;
      }
    }
    uRam2013d600 = uRam2013d600 + 1;
LAB_0c90caf0:
    ppbStack_1e8 = ppbStack_1e8 + 5;
    ppbVar27 = ppbVar28 + 5;
    if (ppbStack_1e8 == (byte **)&uStack_15c) goto LAB_0c90c63c;
    ppbVar19 = ppbVar27;
    if ((int)((uint)*(byte *)((int)ppbVar28 + 0x13) << 0x1f) < 0) goto LAB_0c90c976;
LAB_0c90cb0e:
    uVar16 = (uint)(*(byte *)ppbStack_1e8 >> 1);
    ppbVar28 = ppbVar19;
    uVar33 = uVar16;
    if (3 < uVar16) goto LAB_0c90c986;
LAB_0c90cb22:
    uVar32 = uVar33;
    ppbVar13 = ppbVar19;
    uVar16 = uVar33;
    if (uVar33 != 2) goto LAB_0c90c9bc;
LAB_0c90cb2e:
    uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar13 + 1) << 8;
  } while( true );
code_r0x0c90d32a:
  *ppbVar7 = *ppbVar28;
  *ppbVar28 = *(byte **)ppbRam2013d608[(int)ppbVar40];
  *(byte ***)ppbRam2013d608[(int)ppbVar40] = ppbVar28;
  ppbVar28 = (byte **)*ppbVar7;
  goto joined_r0x0c90d312;
code_r0x0c90cd92:
  *ppbVar27 = *ppbVar28;
  *ppbVar28 = *(byte **)ppbRam2013d608[(int)ppbVar20];
  *(byte ***)ppbRam2013d608[(int)ppbVar20] = ppbVar28;
  ppbVar28 = (byte **)*ppbVar27;
  goto joined_r0x0c90cd82;
code_r0x0c90c56a:
  *ppbVar27 = *ppbVar20;
  *ppbVar20 = *(byte **)ppbRam2013d5f4[(int)ppbVar41];
  *(byte ***)ppbRam2013d5f4[(int)ppbVar41] = ppbVar20;
  ppbVar20 = (byte **)*ppbVar27;
  goto joined_r0x0c90c538;
code_r0x0c90d0ae:
  *ppbVar13 = *ppbVar40;
  *ppbVar40 = *(byte **)ppbRam2013d5f4[(int)ppbVar20];
  *(byte ***)ppbRam2013d5f4[(int)ppbVar20] = ppbVar40;
  ppbVar40 = (byte **)*ppbVar13;
  goto joined_r0x0c90d09c;
code_r0x0c90cc42:
  *ppbVar13 = *ppbVar40;
  *ppbVar40 = *(byte **)ppbRam2013d5f4[(int)ppbVar20];
  *(byte ***)ppbRam2013d5f4[(int)ppbVar20] = ppbVar40;
  ppbVar40 = (byte **)*ppbVar13;
  goto joined_r0x0c90cc30;
code_r0x0c90c5fa:
  bVar1 = *(byte *)(ppbVar7 + 2);
  ppbVar19 = (byte **)*ppbVar7;
  ppbStack_1e4 = ppbVar41;
  while( true ) {
    ppbVar27 = ppbVar19;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar7[4],(uint)ppbVar7[2] & 0xfffffffe);
      FUN_0c688864(ppbVar7,0x1c);
    }
    else {
      FUN_0c688864(ppbVar7,0x1c);
    }
    if (ppbVar27 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar27 + 2);
    ppbVar19 = (byte **)*ppbVar27;
    ppbVar7 = ppbVar27;
  }
LAB_0c90c63c:
  if ((int)(uStack_170 << 0x1f) < 0) {
    FUN_0c688864(uStack_168,uStack_170 & 0xfffffffe);
    if (-1 < (int)pbStack_184 << 0x1f) goto LAB_0c90c650;
LAB_0c90e5c6:
    FUN_0c688864(uStack_17c,(uint)pbStack_184 & 0xfffffffe);
    ppbVar28 = (byte **)((int)pbRam2013d5e8 << 0x1f);
    if (-1 < (int)ppbVar28) goto LAB_0c90c65a;
LAB_0c90e5de:
    puVar3 = puRam2013d5f0;
    puVar2 = puRam2013d5ec;
    if (puRam2013d5ec < (undefined *)0xb) {
      uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,(char)((int)puRam2013d5ec << 1));
      puVar8 = (undefined *)((int)&uStack_15c + 1);
    }
    else {
      cVar43 = SCARRY4((int)puRam2013d5ec,0x11);
      ppbVar27 = &pbRam2013d5e8;
      if ((undefined *)0xffffffef < puRam2013d5ec) goto LAB_0c90eae6;
      puVar31 = puRam2013d5ec + 0x10;
      puVar8 = (undefined *)FUN_0c689664((uint)puVar31 & 0xfffffff0);
      uStack_15c = (byte *)((uint)puVar31 & 0xfffffff0 | 1);
      puStack_158 = puVar2;
      puStack_154 = puVar8;
    }
    func_0x0ca00680(puVar8,puVar3,puVar2 + 1);
  }
  else {
    if ((int)pbStack_184 << 0x1f < 0) goto LAB_0c90e5c6;
LAB_0c90c650:
    ppbVar28 = (byte **)((int)pbRam2013d5e8 << 0x1f);
    if ((int)ppbVar28 < 0) goto LAB_0c90e5de;
LAB_0c90c65a:
    uStack_15c = pbRam2013d5e8;
    puStack_158 = puRam2013d5ec;
    puStack_154 = puRam2013d5f0;
  }
  FUN_0c8cb898();
  FUN_0c909a64(&uStack_15c,&ppbRam2013d61c);
  if ((int)uStack_15c << 0x1f < 0) {
    FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
  }
  puVar3 = puRam2013d5f0;
  puVar2 = puRam2013d5ec;
  ppbVar27 = &pbRam2013d5e8;
  if ((int)((uint)pbRam2013d5e8 & 0xff) << 0x1f < 0) {
    if (puRam2013d5ec < (undefined *)0xb) {
      uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,(char)((int)puRam2013d5ec << 1));
      puVar8 = (undefined *)((int)&uStack_15c + 1);
    }
    else {
      cVar43 = SCARRY4((int)puRam2013d5ec,0x11);
      ppbVar28 = (byte **)((uint)pbRam2013d5e8 & 0xff);
      if ((undefined *)0xffffffef < puRam2013d5ec) goto LAB_0c90eae6;
      puVar31 = puRam2013d5ec + 0x10;
      puVar8 = (undefined *)FUN_0c689664((uint)puVar31 & 0xfffffff0);
      uStack_15c = (byte *)((uint)puVar31 & 0xfffffff0 | 1);
      puStack_158 = puVar2;
      puStack_154 = puVar8;
    }
    func_0x0ca00680(puVar8,puVar3,puVar2 + 1);
  }
  else {
    uStack_15c = pbRam2013d5e8;
    puStack_158 = puRam2013d5ec;
    puStack_154 = puRam2013d5f0;
  }
  uVar37 = FUN_0c8cb898();
  FUN_0c90a628(&uStack_15c,&ppbRam2013d608,uVar37);
  if ((int)uStack_15c << 0x1f < 0) {
    FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
  }
  puVar3 = puRam2013d5f0;
  puVar2 = puRam2013d5ec;
  if ((int)((uint)pbRam2013d5e8 & 0xff) << 0x1f < 0) {
    if (puRam2013d5ec < (undefined *)0xb) {
      uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,(char)((int)puRam2013d5ec << 1));
      puVar8 = (undefined *)((int)&uStack_15c + 1);
    }
    else {
      cVar43 = SCARRY4((int)puRam2013d5ec,0x11);
      ppbVar28 = (byte **)((uint)pbRam2013d5e8 & 0xff);
      if ((undefined *)0xffffffef < puRam2013d5ec) {
LAB_0c90eae6:
        uVar47 = heapcheck();
        ppbStack_1f0 = (byte **)((ulonglong)uVar47 >> 0x20);
        piVar22 = (int *)uVar47;
        if (cVar43 == '\0') {
          do {
          } while( true );
        }
        pbVar36 = (byte *)piVar22[1];
        ppbStack_1f4 = (byte **)piVar22[2];
        piVar22[3] = (int)ppbVar28;
        piVar22[1] = (int)ppbVar28;
        piVar22[2] = (int)ppbVar28;
        if (ppbStack_1f0 != (byte **)0x0) {
          pbVar39 = ppbStack_1f4[1];
          if (((uint)pbVar36 & (uint)(pbVar36 + -1)) == 0) {
            pbVar39 = (byte *)((uint)pbVar39 & (uint)(pbVar36 + -1));
          }
          else if (pbVar36 <= pbVar39) {
            pbVar39 = pbVar39 + -((int)pbVar36 * ((uint)pbVar39 / (uint)pbVar36));
          }
          ppbVar27[(int)pbVar39] = (byte *)&ppbStack_1f4;
          if (piVar22[3] != 0) {
            uVar33 = piVar22[1];
            uVar16 = *(uint *)(piVar22[2] + 4);
            if ((uVar33 & uVar33 - 1) == 0) {
              uVar16 = uVar16 & uVar33 - 1;
            }
            else if (uVar33 <= uVar16) {
              uVar16 = uVar16 - uVar33 * (uVar16 / uVar33);
            }
            *(int **)(*piVar22 + uVar16 * 4) = piVar22 + 2;
          }
        }
        if (ppbStack_1f4 != (byte **)0x0) {
          bVar1 = *(byte *)(ppbStack_1f4 + 5);
          ppbVar19 = ppbStack_1f4;
          ppbVar13 = (byte **)*ppbStack_1f4;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar19[7],(uint)ppbVar19[5] & 0xfffffffe);
              FUN_0c688864(ppbVar19,0x24);
            }
            else {
              FUN_0c688864(ppbVar19,0x24);
            }
            if (ppbVar13 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar13 + 5);
            ppbVar19 = ppbVar13;
            ppbVar13 = (byte **)*ppbVar13;
          }
        }
        if (ppbVar27 != (byte **)0x0) {
          FUN_0c688864(ppbVar27,(int)pbVar36 << 2);
        }
        return;
      }
      puVar31 = puRam2013d5ec + 0x10;
      puVar8 = (undefined *)FUN_0c689664((uint)puVar31 & 0xfffffff0);
      uStack_15c = (byte *)((uint)puVar31 & 0xfffffff0 | 1);
      puStack_158 = puVar2;
      puStack_154 = puVar8;
    }
    func_0x0ca00680(puVar8,puVar3,puVar2 + 1);
  }
  else {
    uStack_15c = pbRam2013d5e8;
    puStack_158 = puRam2013d5ec;
    puStack_154 = puRam2013d5f0;
  }
  uVar37 = FUN_0c8cb8ac();
  FUN_0c90b1ec(&uStack_15c,&ppbRam2013d5f4,uVar37);
  if ((int)uStack_15c << 0x1f < 0) {
    FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
    return;
  }
  return;
}


