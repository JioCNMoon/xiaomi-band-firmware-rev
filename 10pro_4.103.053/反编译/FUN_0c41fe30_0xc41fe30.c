// FUN_0c41fe30 @ 0xc41fe30  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c41fe30(uint *param_1,int param_2,int *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  byte bVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  uint *puVar21;
  int *piVar22;
  int *piVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  uint *puVar27;
  uint uVar28;
  int **ppiVar29;
  uint *puVar30;
  int *piVar31;
  uint uVar32;
  undefined4 uVar33;
  int *piVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int **ppiStack_184;
  uint uStack_180;
  undefined1 uStack_17c;
  uint uStack_178;
  int iStack_15c;
  int aiStack_158 [9];
  int *piStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  uint uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined1 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_78;
  undefined1 uStack_74;
  int *piStack_70;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar17 = (byte)*param_1;
  bVar35 = (bVar17 & 1) == 0;
  if (bVar35) {
    bVar17 = bVar17 >> 1;
  }
  uVar28 = (uint)bVar17;
  if (bVar35) {
    puVar30 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar28 = param_1[1];
    puVar30 = (uint *)param_1[2];
  }
  puVar4 = param_1;
  uVar10 = uVar28;
  uVar25 = uVar28;
  puVar24 = puVar30;
  if (3 < uVar28) {
    puVar24 = (uint *)((uVar28 - 4 & 0xfffffffc) + 4 + (int)puVar30);
    puVar27 = puVar30;
    do {
      puVar4 = puVar27 + 1;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*puVar27 * 0x5bd1e995 ^ *puVar27 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar27 = puVar4;
    } while (puVar4 != puVar24);
    uVar25 = uVar28 & 3;
  }
  if (uVar25 == 2) {
LAB_0c41fea2:
    uVar10 = uVar10 ^ (uint)*(byte *)((int)puVar24 + 1) << 8;
LAB_0c41fea8:
    uVar10 = ((byte)*puVar24 ^ uVar10) * 0x5bd1e995;
  }
  else {
    if (uVar25 == 3) {
      uVar10 = uVar10 ^ (uint)*(byte *)((int)puVar24 + 2) << 0x10;
      goto LAB_0c41fea2;
    }
    if (uVar25 == 1) goto LAB_0c41fea8;
  }
  uVar25 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
  uVar10 = param_3[1];
  uVar25 = uVar25 ^ uVar25 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar10 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar32 = uVar10 - 1;
    uStack_30 = uVar10 & uVar32;
    if (uStack_30 == 0) {
      uVar11 = uVar25 & uVar32;
    }
    else {
      uVar11 = uVar25;
      if (uVar10 <= uVar25) {
        uVar11 = uVar25 - uVar10 * (uVar25 / uVar10);
      }
    }
    iStack_2c = uVar11 << 2;
    piVar18 = *(int **)(*param_3 + uVar11 * 4);
    if (piVar18 != (int *)0x0) {
      for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar19 = piVar18[1];
        piStack_3c = param_3;
        if (uVar25 == uVar19) {
LAB_0c41ff2e:
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          puVar24 = (uint *)(piVar18 + 2);
          if ((int)(uVar19 << 0x1f) < 0) goto LAB_0c41ff3a;
LAB_0c420128:
          if (uVar28 == uVar19 >> 1) {
            if (uVar28 == 0) goto LAB_0c41ffda;
            pbVar13 = (byte *)((int)puVar30 + -1);
            puVar27 = puVar24;
            while( true ) {
              puVar27 = (uint *)((int)puVar27 + 1);
              pbVar13 = pbVar13 + 1;
              puVar4 = (uint *)(uint)*pbVar13;
              if ((uint *)(uint)*(byte *)puVar27 != puVar4) break;
              puVar4 = (uint *)((int)puVar24 - (int)puVar27);
              if ((byte *)((int)puVar4 + (uVar19 >> 1)) == (byte *)0x0) goto LAB_0c41ffda;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar10 <= uVar19) {
                uVar19 = uVar19 - uVar10 * (uVar19 / uVar10);
              }
              if ((uVar11 != uVar19) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
              goto LAB_0c41ff5a;
              uVar19 = piVar18[1];
            } while (uVar25 != uVar19);
            goto LAB_0c41ff2e;
          }
          do {
            if ((uVar11 != (uVar32 & uVar19)) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
            goto LAB_0c41ff5a;
            uVar19 = piVar18[1];
          } while (uVar25 != uVar19);
          uVar19 = (uint)*(byte *)(piVar18 + 2);
          puVar24 = (uint *)(piVar18 + 2);
          if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c420128;
LAB_0c41ff3a:
          if ((puVar24[1] == uVar28) &&
             (puStack_40 = puVar30, puVar4 = (uint *)FUN_0ca4ed90(puVar24[2],puVar30,uVar28),
             puVar30 = puStack_40, puVar4 == (uint *)0x0)) goto LAB_0c41ffda;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c41ff5a:
  piVar18 = (int *)FUN_0c9c1e5c(0x20);
  puVar24 = (uint *)(piVar18 + 2);
  if (puVar24 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar32 = puStack_34[1];
      uVar11 = puStack_34[2];
      *puVar24 = *puStack_34;
      piVar18[3] = uVar32;
      piVar18[4] = uVar11;
LAB_0c41ff78:
      piVar18[5] = (int)(piVar18 + 6);
      piVar18[6] = 0;
      piVar18[7] = 0;
      goto LAB_0c41ff84;
    }
    uVar28 = puStack_34[1];
    uVar32 = puStack_34[2];
    if (uVar28 < 0xb) {
      *(byte *)puVar24 = (byte)(uVar28 << 1);
      iVar15 = (int)piVar18 + 9;
LAB_0c4204f4:
      func_0x0c595c58(iVar15,uVar32,uVar28 + 1);
      goto LAB_0c41ff78;
    }
    if (uVar28 < 0xfffffff0) {
      uStack_30 = uVar28 + 0x10 & 0xfffffff0;
      iVar15 = FUN_0c9c1e5c(uStack_30);
      piVar18[4] = iVar15;
      *puVar24 = uStack_30 | 1;
      piVar18[3] = uVar28;
      goto LAB_0c4204f4;
    }
LAB_0c4206a0:
    uVar33 = 0xc4206a5;
    FUN_0ca47fd4();
    uStack_130 = 0xc41ef85;
    uStack_100 = 2;
    uStack_11c = 2;
    piStack_134 = (int *)0x7530;
    uStack_178 = uStack_178 & 0xffffff00;
    uStack_180 = CONCAT31((int3)uRam2cc86dc4,0xe);
    uStack_17c = (undefined1)((uint)uRam2cc86dc4 >> 0x18);
    uStack_108 = CONCAT13(uRam2cc86dca,CONCAT21(uRam2cc86dc8,uStack_17c));
    uStack_114 = 0xc41f05d;
    uStack_110 = 0xc41ee9d;
    uStack_10c = uStack_180;
    uStack_104 = uStack_178;
    piStack_118 = (int *)0x73;
    iStack_12c = 0;
    uStack_128 = 0;
    piStack_54 = param_3;
    uStack_50 = uVar10;
    uStack_4c = uVar32;
    puStack_48 = (undefined1 *)uVar28;
    uStack_44 = uVar33;
    puVar6 = (undefined4 *)FUN_0c9c1e5c(0x10);
    *(undefined1 *)((int)puVar6 + 0xb) = 0;
    uVar3 = uRam2cc1cdca;
    uVar2 = uRam2cc1cdc4;
    uVar33 = uRam2cc1cdc0;
    *(undefined2 *)(puVar6 + 2) = uRam2cc1cdc8;
    *puVar6 = uVar33;
    puVar6[1] = uVar2;
    *(undefined1 *)((int)puVar6 + 10) = uVar3;
    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x10);
    *puVar5 = *puVar6;
    puVar5[1] = puVar6[1];
    puVar5[2] = puVar6[2];
    uStack_f8 = 0xc41eee1;
    uStack_f4 = 0xc41eef5;
    uStack_fc = 0xb;
    puStack_e8 = (undefined4 *)FUN_0c9c1e5c(0x10);
    uStack_f0 = 0x11;
    uStack_ec = 0xb;
    *puStack_e8 = *puVar5;
    piVar18 = piRam201036a4;
    puStack_e8[1] = puVar5[1];
    uStack_e4 = 8;
    puStack_e8[2] = puVar5[2];
    if (piVar18 != (int *)0x0) {
      piVar20 = (int *)0x0;
      do {
        piRam201036a0[(int)piVar20] = 0;
        piVar31 = piRam201036a8;
        piVar20 = (int *)((int)piVar20 + 1);
      } while (piVar18 != piVar20);
      piRam201036a8 = (int *)0x0;
      uRam201036ac = 0;
      if (piVar31 != (int *)0x0) {
        ppiVar29 = &piStack_118;
        do {
          ppiStack_184 = ppiVar29;
          piVar14 = piVar31 + 2;
          piVar31[2] = (int)ppiStack_184[-7];
          piVar31[3] = (int)ppiStack_184[-6];
          piVar31[4] = (int)ppiStack_184[-5];
          FUN_0c9c2ef4(piVar31 + 5,ppiStack_184 + -4);
          piVar20 = (int *)*piVar14;
          *(undefined1 *)(piVar31 + 8) = *(undefined1 *)(ppiStack_184 + -1);
          piVar18 = (int *)*piVar31;
          piVar31[1] = (int)piVar20;
          if (piRam201036a4 == (int *)0x0) {
            fVar36 = (float)FPRoundInt((float)(uRam201036ac + 1) / fRam201036b0,0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (piVar14 < (int *)0x2) {
              piVar20 = (int *)FUN_0c9c1e5c(8);
              if (piRam201036a0 != (int *)0x0) {
                piVar14 = (int *)0x2;
                piVar34 = piRam201036a0;
                piRam201036a0 = piVar20;
                goto LAB_0c421c66;
              }
              piVar14 = (int *)0x2;
              piRam201036a0 = piVar20;
              *piVar20 = 0;
              piRam201036a4 = (int *)0x2;
LAB_0c421c7c:
              iVar15 = 4;
              do {
                *(undefined4 *)((int)piRam201036a0 + iVar15) = 0;
                piVar20 = piRam201036a8;
                iVar15 = iVar15 + 4;
              } while (iVar15 != (int)piVar14 * 4);
              if (piRam201036a8 != (int *)0x0) {
                uVar28 = (int)piVar14 - 1;
                piVar34 = (int *)piRam201036a8[1];
                if ((uVar28 & (uint)piVar14) != 0) {
                  if (piVar14 <= piVar34) {
                    piVar34 = (int *)((int)piVar34 - (int)piVar14 * ((uint)piVar34 / (uint)piVar14))
                    ;
                  }
                  piRam201036a0[(int)piVar34] = 0x201036a8;
                  piVar22 = (int *)*piVar20;
joined_r0x0c421cb4:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar7 = (int *)piVar22[1];
                      if (piVar14 <= piVar7) {
                        piVar7 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14)
                                        );
                      }
                      if (piVar7 != piVar34) {
                        if (piRam201036a0[(int)piVar7] != 0) goto code_r0x0c421cc4;
                        piRam201036a0[(int)piVar7] = (int)piVar20;
                      }
                      piVar23 = (int *)*piVar22;
                      piVar20 = piVar22;
                      piVar22 = piVar23;
                      piVar34 = piVar7;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c421cfc;
                }
                goto LAB_0c4228a8;
              }
            }
            else {
              if (piVar14 == (int *)0x0) {
                piVar14 = (int *)0x1;
              }
              if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c422496;
LAB_0c421c50:
              if ((int *)0x3fffffff < piVar14) goto LAB_0c422de6;
              piVar20 = (int *)FUN_0c9c1e5c((int)piVar14 << 2);
              bVar35 = piRam201036a0 != (int *)0x0;
              piVar34 = piRam201036a0;
              piRam201036a0 = piVar20;
              if (bVar35) {
LAB_0c421c66:
                FUN_0c9c1eac(piVar34,(int)piRam201036a4 << 2);
              }
              piRam201036a4 = piVar14;
              *piRam201036a0 = 0;
              if (piVar14 != (int *)0x1) goto LAB_0c421c7c;
              if (piRam201036a8 == (int *)0x0) goto LAB_0c421cfc;
              uVar28 = 0;
              piVar34 = (int *)piRam201036a8[1];
LAB_0c4228a8:
              piVar20 = piRam201036a8;
              piRam201036a0[(uint)piVar34 & uVar28] = 0x201036a8;
              uVar10 = (uint)piVar34 & uVar28;
              piVar14 = (int *)*piVar20;
              while (piVar34 = piVar14, piVar34 != (int *)0x0) {
                uVar25 = piVar34[1] & uVar28;
                if (uVar25 != uVar10) {
                  if (piRam201036a0[uVar25] == 0) {
                    piRam201036a0[uVar25] = (int)piVar20;
                  }
                  else {
                    *piVar20 = *piVar34;
                    *piVar34 = *(int *)piRam201036a0[uVar25];
                    *(int **)piRam201036a0[uVar25] = piVar34;
                    piVar34 = piVar20;
                    uVar25 = uVar10;
                  }
                }
                uVar10 = uVar25;
                piVar20 = piVar34;
                piVar14 = (int *)*piVar34;
              }
            }
LAB_0c421cfc:
            uVar10 = (int)piRam201036a4 - 1;
            piVar20 = (int *)piVar31[1];
            uVar28 = (uint)piRam201036a4 & uVar10;
LAB_0c421d0a:
            piVar22 = piRam201036a4;
            piVar34 = piRam201036a0;
            if (uVar28 == 0) goto LAB_0c422300;
            if (piRam201036a4 <= piVar20) {
              piVar20 = (int *)((int)piVar20 -
                               (int)piRam201036a4 * ((uint)piVar20 / (uint)piRam201036a4));
            }
            piVar14 = (int *)piRam201036a0[(int)piVar20];
            if (piVar14 == (int *)0x0) goto LAB_0c42230e;
LAB_0c421d26:
            *piVar31 = *piVar14;
            *piVar14 = (int)piVar31;
          }
          else {
            uVar10 = (int)piRam201036a4 - 1;
            uVar28 = (uint)piRam201036a4 & uVar10;
            if (uVar28 != 0) {
              piVar34 = piVar20;
              if (piRam201036a4 <= piVar20) {
                piVar34 = (int *)((int)piVar20 -
                                 (int)piRam201036a4 * ((uint)piVar20 / (uint)piRam201036a4));
              }
              piVar22 = (int *)piRam201036a0[(int)piVar34];
              if (piVar22 == (int *)0x0) goto LAB_0c422364;
LAB_0c420814:
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) goto LAB_0c422364;
              if (uVar28 == 0) {
                do {
                  while (piVar20 != (int *)piVar22[1]) {
                    if ((piVar34 != (int *)(uVar10 & (uint)piVar22[1])) ||
                       (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c422236;
                  }
                  if (piVar22[2] == *piVar14) goto joined_r0x0c420854;
                  piVar22 = (int *)*piVar22;
                } while (piVar22 != (int *)0x0);
              }
              else {
                do {
                  piVar7 = (int *)piVar22[1];
                  if (piVar20 == piVar7) {
                    if (*piVar14 == piVar22[2]) goto joined_r0x0c420854;
                  }
                  else {
                    if (piRam201036a4 <= piVar7) {
                      piVar7 = (int *)((int)piVar7 -
                                      (int)piRam201036a4 * ((uint)piVar7 / (uint)piRam201036a4));
                    }
                    if (piVar34 != piVar7) break;
                  }
                  piVar22 = (int *)*piVar22;
                } while (piVar22 != (int *)0x0);
              }
LAB_0c422236:
              fVar37 = (float)(uRam201036ac + 1);
              fVar36 = (float)piRam201036a4 * fRam201036b0;
              if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
              goto LAB_0c42225e;
              uVar28 = (uint)piRam201036a4 & uVar10;
              goto LAB_0c421d0a;
            }
            piVar34 = (int *)((uint)piVar20 & uVar10);
            piVar22 = (int *)piRam201036a0[(int)piVar34];
            if (piVar22 != (int *)0x0) goto LAB_0c420814;
LAB_0c422364:
            fVar37 = (float)(uRam201036ac + 1);
            if (-1 < (int)((uint)((float)piRam201036a4 * fRam201036b0 < fVar37) << 0x1f))
            goto LAB_0c421d0a;
LAB_0c42225e:
            piVar20 = (int *)((int)piRam201036a4 * 2);
            if (piRam201036a4 < (int *)0x3) {
              fVar36 = (float)FPRoundInt(fVar37 / fRam201036b0,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (piVar14 < (int *)((int)piVar20 + 1)) {
                piVar14 = (int *)((int)piVar20 + 1);
              }
              if (((int)piVar14 - 1U & (uint)piVar14) == 0) goto LAB_0c421c50;
LAB_0c422496:
              piVar14 = (int *)FUN_0c9b1a94(piVar14);
LAB_0c422292:
              if (piRam201036a4 < piVar14) goto LAB_0c421c50;
              if (piVar14 < piRam201036a4) goto LAB_0c42229c;
              goto LAB_0c421cfc;
            }
            fVar36 = (float)FPRoundInt(fVar37 / fRam201036b0,0x20,1,0);
            piVar34 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (uVar28 != 0) {
              piVar20 = (int *)((int)piVar20 + 1);
            }
            piVar14 = piVar20;
            if (piVar20 < piVar34) {
              piVar14 = piVar34;
            }
            if (piVar14 != (int *)0x1) {
              if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c422496;
              goto LAB_0c422292;
            }
            piVar14 = (int *)0x2;
LAB_0c42229c:
            piVar20 = piRam201036a4;
            fVar36 = (float)FPRoundInt((float)uRam201036ac / fRam201036b0,0x20,1,0);
            piVar34 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (((int *)0x2 < piRam201036a4) &&
               (((int)piRam201036a4 - 1U & (uint)piRam201036a4) == 0)) {
              if ((int *)0x1 < piVar34) {
                piVar34 = (int *)(1 << (0x20U - LZCOUNT((int)piVar34 + -1) & 0xff));
                if (piVar14 < piVar34) goto LAB_0c422700;
                goto LAB_0c422706;
              }
              if (piVar34 <= piVar14) goto LAB_0c4222d2;
              piVar14 = (int *)0x1;
LAB_0c42270e:
              piVar34 = (int *)FUN_0c9c1e5c((int)piVar14 * 4);
              piVar20 = piRam201036a0;
              bVar35 = piRam201036a0 != (int *)0x0;
              piRam201036a0 = piVar34;
              if (bVar35) {
                FUN_0c9c1eac(piVar20,(int)piRam201036a4 << 2);
              }
              uVar28 = 0;
              piRam201036a4 = piVar14;
              *piRam201036a0 = 0;
              if (piVar14 == (int *)0x1) {
                if (piRam201036a8 != (int *)0x0) {
                  piVar20 = (int *)piRam201036a8[1];
LAB_0c422d5a:
                  piVar14 = piRam201036a8;
                  piRam201036a0[(uint)piVar20 & uVar28] = 0x201036a8;
                  uVar10 = (uint)piVar20 & uVar28;
                  piVar20 = (int *)*piVar14;
                  while (piVar34 = piVar20, piVar34 != (int *)0x0) {
                    uVar25 = piVar34[1] & uVar28;
                    if (uVar25 != uVar10) {
                      if (piRam201036a0[uVar25] == 0) {
                        piRam201036a0[uVar25] = (int)piVar14;
                      }
                      else {
                        *piVar14 = *piVar34;
                        *piVar34 = *(int *)piRam201036a0[uVar25];
                        *(int **)piRam201036a0[uVar25] = piVar34;
                        piVar34 = piVar14;
                        uVar25 = uVar10;
                      }
                    }
                    uVar10 = uVar25;
                    piVar14 = piVar34;
                    piVar20 = (int *)*piVar34;
                  }
                }
              }
              else {
                iVar15 = 4;
                do {
                  *(undefined4 *)((int)piRam201036a0 + iVar15) = 0;
                  piVar34 = piRam201036a8;
                  iVar15 = iVar15 + 4;
                } while ((int)piVar14 * 4 != iVar15);
                if (piRam201036a8 != (int *)0x0) {
                  uVar28 = (int)piVar14 - 1;
                  piVar20 = (int *)piRam201036a8[1];
                  if ((uVar28 & (uint)piVar14) == 0) goto LAB_0c422d5a;
                  if (piVar14 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar14 * ((uint)piVar20 / (uint)piVar14))
                    ;
                  }
                  piRam201036a0[(int)piVar20] = 0x201036a8;
LAB_0c42276e:
                  piVar7 = piVar20;
                  piVar22 = piVar34;
                  piVar34 = (int *)*piVar22;
                  if (piVar34 != (int *)0x0) {
                    while( true ) {
                      piVar20 = (int *)piVar34[1];
                      if (piVar14 <= piVar20) {
                        piVar20 = (int *)((int)piVar20 -
                                         (int)piVar14 * ((uint)piVar20 / (uint)piVar14));
                      }
                      if (piVar20 == piVar7) goto LAB_0c42276e;
                      if (piRam201036a0[(int)piVar20] == 0) break;
                      *piVar22 = *piVar34;
                      *piVar34 = *(int *)piRam201036a0[(int)piVar20];
                      *(int **)piRam201036a0[(int)piVar20] = piVar34;
                      piVar34 = (int *)*piVar22;
                      if (piVar34 == (int *)0x0) goto LAB_0c421cfc;
                    }
                    piRam201036a0[(int)piVar20] = (int)piVar22;
                    goto LAB_0c42276e;
                  }
                }
              }
              goto LAB_0c421cfc;
            }
            piVar34 = (int *)FUN_0c9b1a94();
            if (piVar14 < piVar34) {
LAB_0c422700:
              piVar14 = piVar34;
              if (piVar20 <= piVar34) goto LAB_0c421cfc;
LAB_0c422706:
              if (piVar14 < (int *)0x40000000) goto LAB_0c42270e;
              goto LAB_0c422de6;
            }
LAB_0c4222d2:
            piVar20 = piRam201036a0;
            if (piVar14 != (int *)0x0) goto LAB_0c422706;
            if (piRam201036a0 == (int *)0x0) {
              piVar34 = (int *)0x0;
              piRam201036a0 = piVar14;
            }
            else {
              piRam201036a0 = piVar14;
              FUN_0c9c1eac(piVar20,(int)piRam201036a4 << 2);
              piVar34 = piRam201036a0;
            }
            uVar10 = 0xffffffff;
            piVar20 = (int *)piVar31[1];
            piVar22 = (int *)0x0;
            piRam201036a4 = piVar14;
LAB_0c422300:
            piVar20 = (int *)((uint)piVar20 & uVar10);
            piVar14 = (int *)piVar34[(int)piVar20];
            uVar28 = 0;
            if (piVar14 != (int *)0x0) goto LAB_0c421d26;
LAB_0c42230e:
            *piVar31 = (int)piRam201036a8;
            piRam201036a8 = piVar31;
            piRam201036a0[(int)piVar20] = 0x201036a8;
            if (*piVar31 != 0) {
              piVar20 = *(int **)(*piVar31 + 4);
              if (uVar28 == 0) {
                piVar20 = (int *)((uint)piVar20 & uVar10);
              }
              else if (piVar22 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
              }
              piRam201036a0[(int)piVar20] = (int)piVar31;
            }
          }
          uRam201036ac = uRam201036ac + 1;
joined_r0x0c420854:
          if (piVar18 == (int *)0x0) goto joined_r0x0c421d4a;
          ppiVar29 = ppiStack_184 + 7;
          piVar31 = piVar18;
        } while (ppiStack_184 + 7 != &piStack_c4);
        bVar17 = *(byte *)(piVar18 + 5);
        piVar20 = (int *)*piVar18;
        while( true ) {
          if ((int)((uint)bVar17 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar18[7],piVar18[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar18,0x24);
          }
          else {
            FUN_0c9c1eac(piVar18,0x24);
          }
          if (piVar20 == (int *)0x0) break;
          bVar17 = *(byte *)(piVar20 + 5);
          piVar18 = piVar20;
          piVar20 = (int *)*piVar20;
        }
joined_r0x0c421d4a:
        if (ppiStack_184 == (int **)&uStack_e0) {
joined_r0x0c4208b4:
          if ((int)(uStack_f0 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_e8,uStack_f0 & 0xfffffffe);
          }
          if ((int)(uStack_10c << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
          }
          if ((int)(uStack_128 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_120,uStack_128 & 0xfffffffe);
          }
          FUN_0c9c1eac(puVar5,0x10);
          FUN_0c9c1eac(puVar6,0x10);
          piVar18 = piRam20103690;
          piVar20 = (int *)0x0;
          piStack_c4 = (int *)0x100;
          uStack_e0 = (int *)0xff;
          uStack_c0 = 0xc41ef21;
          uStack_bc = 0xc41f111;
          uStack_b8 = 0;
          uStack_8c = 0x108;
          uStack_a8 = 0x107;
          uStack_a4 = 0xc41f129;
          uStack_a0 = 0xc41ef3d;
          uStack_9c = 0;
          uStack_88 = 0xc41f235;
          uStack_84 = 0xc41ef61;
          uStack_dc = 0xc41ef05;
          uStack_d4 = 0;
          uStack_c8 = 0;
          uStack_ac = 0;
          uStack_90 = 0;
          uStack_80 = 0;
          uStack_74 = 0;
          iStack_d8 = 0xc41eec9;
          ppiStack_184 = (int **)&uStack_e0;
          if (piRam20103690 != (int *)0x0) {
            do {
              piRam2010368c[(int)piVar20] = 0;
              piVar31 = piRam20103694;
              piVar20 = (int *)((int)piVar20 + 1);
            } while (piVar18 != piVar20);
            piRam20103694 = (int *)0x0;
            uRam20103698 = 0;
            if (piVar31 != (int *)0x0) {
              ppiVar29 = &piStack_c4;
              do {
                ppiStack_184 = ppiVar29;
                piVar14 = piVar31 + 2;
                piVar31[2] = (int)ppiStack_184[-7];
                piVar31[3] = (int)ppiStack_184[-6];
                piVar31[4] = (int)ppiStack_184[-5];
                FUN_0c9c2ef4(piVar31 + 5,ppiStack_184 + -4);
                piVar20 = (int *)*piVar14;
                *(undefined1 *)(piVar31 + 8) = *(undefined1 *)(ppiStack_184 + -1);
                piVar18 = (int *)*piVar31;
                piVar31[1] = (int)piVar20;
                if (piRam20103690 == (int *)0x0) {
                  fVar36 = (float)FPRoundInt((float)(uRam20103698 + 1) / fRam2010369c,0x20,1,0);
                  piVar14 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if (piVar14 < (int *)0x2) {
                    piVar20 = (int *)FUN_0c9c1e5c(8);
                    if (piRam2010368c != (int *)0x0) {
                      piVar14 = (int *)0x2;
                      piVar34 = piRam2010368c;
                      piRam2010368c = piVar20;
                      goto LAB_0c421d9c;
                    }
                    piVar14 = (int *)0x2;
                    piRam2010368c = piVar20;
                    *piVar20 = 0;
                    piRam20103690 = (int *)0x2;
LAB_0c421db2:
                    iVar15 = 4;
                    do {
                      *(undefined4 *)((int)piRam2010368c + iVar15) = 0;
                      piVar20 = piRam20103694;
                      iVar15 = iVar15 + 4;
                    } while (iVar15 != (int)piVar14 * 4);
                    if (piRam20103694 != (int *)0x0) {
                      uVar28 = (int)piVar14 - 1;
                      piVar34 = (int *)piRam20103694[1];
                      if ((uVar28 & (uint)piVar14) != 0) {
                        if (piVar14 <= piVar34) {
                          piVar34 = (int *)((int)piVar34 -
                                           (int)piVar14 * ((uint)piVar34 / (uint)piVar14));
                        }
                        piRam2010368c[(int)piVar34] = 0x20103694;
                        piVar22 = (int *)*piVar20;
joined_r0x0c421dee:
                        if (piVar22 != (int *)0x0) {
                          do {
                            piVar7 = piVar22;
                            piVar23 = (int *)piVar7[1];
                            if (piVar14 <= piVar23) {
                              piVar23 = (int *)((int)piVar23 -
                                               (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
                            }
                            if (piVar23 != piVar34) {
                              if (piRam2010368c[(int)piVar23] != 0) goto code_r0x0c421e04;
                              piRam2010368c[(int)piVar23] = (int)piVar20;
                            }
                            piVar22 = (int *)*piVar7;
                            piVar34 = piVar23;
                            piVar20 = piVar7;
                            if ((int *)*piVar7 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c421e42;
                      }
                      goto LAB_0c4227c2;
                    }
                  }
                  else {
                    if (piVar14 == (int *)0x0) {
                      piVar14 = (int *)0x1;
                    }
                    if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c4224c4;
LAB_0c421d86:
                    if ((int *)0x3fffffff < piVar14) goto LAB_0c422de6;
                    piVar20 = (int *)FUN_0c9c1e5c((int)piVar14 << 2);
                    bVar35 = piRam2010368c != (int *)0x0;
                    piVar34 = piRam2010368c;
                    piRam2010368c = piVar20;
                    if (bVar35) {
LAB_0c421d9c:
                      FUN_0c9c1eac(piVar34,(int)piRam20103690 << 2);
                    }
                    piRam20103690 = piVar14;
                    *piRam2010368c = 0;
                    if (piVar14 != (int *)0x1) goto LAB_0c421db2;
                    if (piRam20103694 == (int *)0x0) goto LAB_0c421e42;
                    uVar28 = 0;
                    piVar34 = (int *)piRam20103694[1];
LAB_0c4227c2:
                    piVar20 = piRam20103694;
                    piRam2010368c[(uint)piVar34 & uVar28] = 0x20103694;
                    uVar10 = (uint)piVar34 & uVar28;
                    piVar14 = (int *)*piVar20;
                    while (piVar34 = piVar14, piVar34 != (int *)0x0) {
                      uVar25 = piVar34[1] & uVar28;
                      if (uVar25 != uVar10) {
                        if (piRam2010368c[uVar25] == 0) {
                          piRam2010368c[uVar25] = (int)piVar20;
                        }
                        else {
                          *piVar20 = *piVar34;
                          *piVar34 = *(int *)piRam2010368c[uVar25];
                          *(int **)piRam2010368c[uVar25] = piVar34;
                          piVar34 = piVar20;
                          uVar25 = uVar10;
                        }
                      }
                      uVar10 = uVar25;
                      piVar20 = piVar34;
                      piVar14 = (int *)*piVar34;
                    }
                  }
LAB_0c421e42:
                  uVar10 = (int)piRam20103690 - 1;
                  piVar20 = (int *)piVar31[1];
                  uVar28 = (uint)piRam20103690 & uVar10;
LAB_0c421e52:
                  piVar22 = piRam20103690;
                  piVar34 = piRam2010368c;
                  if (uVar28 == 0) goto LAB_0c4221f2;
                  if (piRam20103690 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)piRam20103690 * ((uint)piVar20 / (uint)piRam20103690));
                  }
                  piVar14 = (int *)piRam2010368c[(int)piVar20];
                  if (piVar14 == (int *)0x0) goto LAB_0c422200;
LAB_0c421e6e:
                  *piVar31 = *piVar14;
                  *piVar14 = (int)piVar31;
                }
                else {
                  uVar10 = (int)piRam20103690 - 1;
                  uVar28 = (uint)piRam20103690 & uVar10;
                  if (uVar28 != 0) {
                    piVar34 = piVar20;
                    if (piRam20103690 <= piVar20) {
                      piVar34 = (int *)((int)piVar20 -
                                       (int)piRam20103690 * ((uint)piVar20 / (uint)piRam20103690));
                    }
                    piVar22 = (int *)piRam2010368c[(int)piVar34];
                    if (piVar22 == (int *)0x0) goto LAB_0c4223b2;
LAB_0c420ab2:
                    piVar22 = (int *)*piVar22;
                    if (piVar22 == (int *)0x0) goto LAB_0c4223b2;
                    if (uVar28 == 0) {
                      do {
                        while (piVar20 != (int *)piVar22[1]) {
                          if ((piVar34 != (int *)(uVar10 & (uint)piVar22[1])) ||
                             (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c42211e;
                        }
                        if (piVar22[2] == *piVar14) goto joined_r0x0c420af0;
                        piVar22 = (int *)*piVar22;
                      } while (piVar22 != (int *)0x0);
                    }
                    else {
                      do {
                        piVar7 = (int *)piVar22[1];
                        if (piVar20 == piVar7) {
                          if (*piVar14 == piVar22[2]) goto joined_r0x0c420af0;
                        }
                        else {
                          if (piRam20103690 <= piVar7) {
                            piVar7 = (int *)((int)piVar7 -
                                            (int)piRam20103690 *
                                            ((uint)piVar7 / (uint)piRam20103690));
                          }
                          if (piVar34 != piVar7) break;
                        }
                        piVar22 = (int *)*piVar22;
                      } while (piVar22 != (int *)0x0);
                    }
LAB_0c42211e:
                    fVar37 = (float)(uRam20103698 + 1);
                    fVar36 = (float)piRam20103690 * fRam2010369c;
                    if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
                    goto LAB_0c422146;
                    uVar28 = (uint)piRam20103690 & uVar10;
                    goto LAB_0c421e52;
                  }
                  piVar34 = (int *)((uint)piVar20 & uVar10);
                  piVar22 = (int *)piRam2010368c[(int)piVar34];
                  if (piVar22 != (int *)0x0) goto LAB_0c420ab2;
LAB_0c4223b2:
                  fVar37 = (float)(uRam20103698 + 1);
                  fVar36 = (float)piRam20103690 * fRam2010369c;
                  if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
                  goto LAB_0c421e52;
LAB_0c422146:
                  piVar20 = (int *)((int)piRam20103690 * 2);
                  if (piRam20103690 < (int *)0x3) {
                    fVar36 = (float)FPRoundInt(fVar37 / fRam2010369c,0x20,1,0);
                    piVar14 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
                    if (piVar14 < (int *)((int)piVar20 + 1)) {
                      piVar14 = (int *)((int)piVar20 + 1);
                    }
                    if (((int)piVar14 - 1U & (uint)piVar14) == 0) goto LAB_0c421d86;
LAB_0c4224c4:
                    piVar14 = (int *)FUN_0c9b1a94(piVar14);
LAB_0c42217c:
                    if (piRam20103690 < piVar14) goto LAB_0c421d86;
                    if (piVar14 < piRam20103690) goto LAB_0c422186;
                    goto LAB_0c421e42;
                  }
                  fVar36 = (float)FPRoundInt(fVar37 / fRam2010369c,0x20,1,0);
                  piVar34 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if (uVar28 != 0) {
                    piVar20 = (int *)((int)piVar20 + 1);
                  }
                  piVar14 = piVar20;
                  if (piVar20 < piVar34) {
                    piVar14 = piVar34;
                  }
                  if (piVar14 != (int *)0x1) {
                    if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto LAB_0c4224c4;
                    goto LAB_0c42217c;
                  }
                  piVar14 = (int *)0x2;
LAB_0c422186:
                  piVar20 = piRam20103690;
                  fVar36 = (float)FPRoundInt((float)uRam20103698 / fRam2010369c,0x20,1,0);
                  piVar34 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if (((int *)0x2 < piRam20103690) &&
                     (((int)piRam20103690 - 1U & (uint)piRam20103690) == 0)) {
                    if ((int *)0x1 < piVar34) {
                      piVar34 = (int *)(1 << (0x20U - LZCOUNT((int)piVar34 + -1) & 0xff));
                      if (piVar14 < piVar34) goto LAB_0c42263a;
                      goto LAB_0c422640;
                    }
                    if (piVar34 <= piVar14) goto LAB_0c4221c2;
                    piVar14 = (int *)0x1;
LAB_0c422648:
                    piVar34 = (int *)FUN_0c9c1e5c((int)piVar14 * 4);
                    piVar20 = piRam2010368c;
                    bVar35 = piRam2010368c != (int *)0x0;
                    piRam2010368c = piVar34;
                    if (bVar35) {
                      FUN_0c9c1eac(piVar20,(int)piRam20103690 << 2);
                    }
                    uVar28 = 0;
                    piRam20103690 = piVar14;
                    *piRam2010368c = 0;
                    if (piVar14 == (int *)0x1) {
                      if (piRam20103694 != (int *)0x0) {
                        piVar20 = (int *)piRam20103694[1];
LAB_0c422c8a:
                        piVar14 = piRam20103694;
                        piRam2010368c[(uint)piVar20 & uVar28] = 0x20103694;
                        uVar10 = (uint)piVar20 & uVar28;
                        piVar20 = (int *)*piVar14;
                        while (piVar34 = piVar20, piVar34 != (int *)0x0) {
                          uVar25 = piVar34[1] & uVar28;
                          if (uVar25 != uVar10) {
                            if (piRam2010368c[uVar25] == 0) {
                              piRam2010368c[uVar25] = (int)piVar14;
                            }
                            else {
                              *piVar14 = *piVar34;
                              *piVar34 = *(int *)piRam2010368c[uVar25];
                              *(int **)piRam2010368c[uVar25] = piVar34;
                              piVar34 = piVar14;
                              uVar25 = uVar10;
                            }
                          }
                          uVar10 = uVar25;
                          piVar14 = piVar34;
                          piVar20 = (int *)*piVar34;
                        }
                      }
                    }
                    else {
                      iVar15 = 4;
                      do {
                        *(undefined4 *)((int)piRam2010368c + iVar15) = 0;
                        piVar34 = piRam20103694;
                        iVar15 = iVar15 + 4;
                      } while ((int)piVar14 * 4 != iVar15);
                      if (piRam20103694 != (int *)0x0) {
                        uVar28 = (int)piVar14 - 1;
                        piVar20 = (int *)piRam20103694[1];
                        if ((uVar28 & (uint)piVar14) == 0) goto LAB_0c422c8a;
                        if (piVar14 <= piVar20) {
                          piVar20 = (int *)((int)piVar20 -
                                           (int)piVar14 * ((uint)piVar20 / (uint)piVar14));
                        }
                        piRam2010368c[(int)piVar20] = 0x20103694;
                        piVar22 = (int *)*piVar34;
                        while (piVar7 = piVar22, piVar7 != (int *)0x0) {
                          piVar23 = (int *)piVar7[1];
                          if (piVar14 <= piVar23) {
                            piVar23 = (int *)((int)piVar23 -
                                             (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
                          }
                          if (piVar23 != piVar20) {
                            if (piRam2010368c[(int)piVar23] == 0) {
                              piRam2010368c[(int)piVar23] = (int)piVar34;
                            }
                            else {
                              *piVar34 = *piVar7;
                              *piVar7 = *(int *)piRam2010368c[(int)piVar23];
                              *(int **)piRam2010368c[(int)piVar23] = piVar7;
                              piVar7 = piVar34;
                              piVar23 = piVar20;
                            }
                          }
                          piVar20 = piVar23;
                          piVar34 = piVar7;
                          piVar22 = (int *)*piVar7;
                        }
                      }
                    }
                    goto LAB_0c421e42;
                  }
                  piVar34 = (int *)FUN_0c9b1a94();
                  if (piVar14 < piVar34) {
LAB_0c42263a:
                    piVar14 = piVar34;
                    if (piVar20 <= piVar34) goto LAB_0c421e42;
LAB_0c422640:
                    if (piVar14 < (int *)0x40000000) goto LAB_0c422648;
                    goto LAB_0c422de6;
                  }
LAB_0c4221c2:
                  piVar20 = piRam2010368c;
                  if (piVar14 != (int *)0x0) goto LAB_0c422640;
                  if (piRam2010368c == (int *)0x0) {
                    piVar34 = (int *)0x0;
                    piRam2010368c = piVar14;
                  }
                  else {
                    piRam2010368c = piVar14;
                    FUN_0c9c1eac(piVar20,(int)piRam20103690 << 2);
                    piVar34 = piRam2010368c;
                  }
                  uVar10 = 0xffffffff;
                  piVar20 = (int *)piVar31[1];
                  piVar22 = (int *)0x0;
                  piRam20103690 = piVar14;
LAB_0c4221f2:
                  piVar20 = (int *)((uint)piVar20 & uVar10);
                  piVar14 = (int *)piVar34[(int)piVar20];
                  uVar28 = 0;
                  if (piVar14 != (int *)0x0) goto LAB_0c421e6e;
LAB_0c422200:
                  *piVar31 = (int)piRam20103694;
                  piRam20103694 = piVar31;
                  piRam2010368c[(int)piVar20] = 0x20103694;
                  if (*piVar31 != 0) {
                    piVar20 = *(int **)(*piVar31 + 4);
                    if (uVar28 == 0) {
                      piVar20 = (int *)((uint)piVar20 & uVar10);
                    }
                    else if (piVar22 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
                    }
                    piRam2010368c[(int)piVar20] = (int)piVar31;
                  }
                }
                uRam20103698 = uRam20103698 + 1;
joined_r0x0c420af0:
                if (piVar18 == (int *)0x0) goto joined_r0x0c421e8e;
                piVar31 = piVar18;
                ppiVar29 = ppiStack_184 + 7;
              } while (ppiStack_184 + 7 != &piStack_54);
              bVar17 = *(byte *)(piVar18 + 5);
              piVar20 = (int *)*piVar18;
              while( true ) {
                if ((int)((uint)bVar17 << 0x1f) < 0) {
                  FUN_0c9c1eac(piVar18[7],piVar18[5] & 0xfffffffe);
                  FUN_0c9c1eac(piVar18,0x24);
                }
                else {
                  FUN_0c9c1eac(piVar18,0x24);
                }
                if (piVar20 == (int *)0x0) break;
                bVar17 = *(byte *)(piVar20 + 5);
                piVar18 = piVar20;
                piVar20 = (int *)*piVar20;
              }
joined_r0x0c421e8e:
              if (ppiStack_184 == &piStack_70) {
joined_r0x0c420d1c:
                if ((int)(uStack_80 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_78,uStack_80 & 0xfffffffe);
                }
                if ((int)(uStack_9c << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_94,uStack_9c & 0xfffffffe);
                }
                if ((int)(uStack_b8 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
                }
                if ((int)(uStack_d4 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
                }
                puVar6 = puRam2010367c;
                iStack_15c = iRam2cdac828;
                aiStack_158[0] = iRam2cdac82c;
                aiStack_158[1] = uRam2cdac830;
                aiStack_158[2] = uRam2cdac834;
                aiStack_158[3] = uRam2cdac838;
                aiStack_158[4] = uRam2cdac83c;
                aiStack_158[5] = uRam2cdac840;
                aiStack_158[6] = uRam2cdac844;
                aiStack_158[7] = uRam2cdac848;
                aiStack_158[8] = uRam2cdac84c;
                if (puRam2010367c != (undefined4 *)0x0) {
                  puVar5 = (undefined4 *)0x0;
                  do {
                    puRam20103678[(int)puVar5] = 0;
                    piVar18 = piRam20103680;
                    puVar5 = (undefined4 *)((int)puVar5 + 1);
                  } while (puVar6 != puVar5);
                  piRam20103680 = (int *)0x0;
                  uRam20103684 = 0;
                  if (piVar18 != (int *)0x0) {
                    piVar20 = aiStack_158 + 1;
LAB_0c420d94:
                    piVar14 = piVar20;
                    uVar1 = *(ushort *)(piVar14 + -2);
                    iVar15 = piVar14[-1];
                    *(ushort *)(piVar18 + 2) = uVar1;
                    piVar18[3] = iVar15;
                    puVar6 = (undefined4 *)(uint)uVar1;
                    piVar31 = (int *)*piVar18;
                    piVar18[1] = (int)puVar6;
                    if (puRam2010367c == (undefined4 *)0x0) {
                      fVar36 = (float)(uRam20103684 + 1);
                      if ((int)((uint)(fRam20103688 * 0.0 < fVar36) << 0x1f) < 0) {
                        puVar5 = (undefined4 *)0x0;
LAB_0c422390:
                        puVar6 = (undefined4 *)((int)puVar5 + 1);
                      }
                      else {
                        puVar6 = (undefined4 *)0x1;
                      }
                      fVar36 = (float)FPRoundInt(fVar36 / fRam20103688,0x20,1,0);
                      puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                      if (puVar5 < puVar6) {
                        puVar5 = puVar6;
                      }
                      if (puVar5 == (undefined4 *)0x1) {
                        if ((undefined4 *)0x1 < puRam2010367c) {
                          puVar5 = (undefined4 *)0x2;
                          goto LAB_0c422340;
                        }
                        puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
                        if (puRam20103678 != (undefined4 *)0x0) {
                          puVar5 = (undefined4 *)0x2;
                          puVar16 = puRam20103678;
                          puRam20103678 = puVar6;
                          goto LAB_0c421f02;
                        }
                        puRam20103678 = puVar6;
                        *puVar6 = 0;
                        puVar5 = (undefined4 *)0x2;
                        puRam2010367c = (undefined4 *)0x2;
LAB_0c421f1c:
                        iVar15 = 4;
                        do {
                          *(undefined4 *)((int)puRam20103678 + iVar15) = 0;
                          piVar20 = piRam20103680;
                          iVar15 = iVar15 + 4;
                        } while (iVar15 != (int)puVar5 * 4);
                        if (piRam20103680 != (int *)0x0) {
                          uVar28 = (int)puVar5 - 1;
                          puVar6 = (undefined4 *)piRam20103680[1];
                          if ((uVar28 & (uint)puVar5) != 0) {
                            if (puVar5 <= puVar6) {
                              puVar6 = (undefined4 *)
                                       ((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
                            }
                            puRam20103678[(int)puVar6] = 0x20103680;
                            piVar34 = (int *)*piVar20;
joined_r0x0c421f5a:
                            if (piVar34 != (int *)0x0) {
                              do {
                                piVar22 = piVar34;
                                puVar16 = (undefined4 *)piVar22[1];
                                if (puVar5 <= puVar16) {
                                  puVar16 = (undefined4 *)
                                            ((int)puVar16 -
                                            (int)puVar5 * ((uint)puVar16 / (uint)puVar5));
                                }
                                if (puVar16 != puVar6) {
                                  if (puRam20103678[(int)puVar16] != 0) goto code_r0x0c421f78;
                                  puRam20103678[(int)puVar16] = piVar20;
                                }
                                piVar34 = (int *)*piVar22;
                                piVar20 = piVar22;
                                puVar6 = puVar16;
                                if ((int *)*piVar22 == (int *)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c421fb2;
                          }
LAB_0c42282c:
                          piVar34 = piRam20103680;
                          uVar10 = (uint)puVar6 & uVar28;
                          puRam20103678[uVar10] = 0x20103680;
                          piVar20 = (int *)*piVar34;
joined_r0x0c42283e:
                          if (piVar20 != (int *)0x0) {
                            do {
                              piVar22 = piVar20;
                              uVar25 = piVar22[1] & uVar28;
                              if (uVar25 != uVar10) {
                                if (puRam20103678[uVar25] != 0) goto code_r0x0c422852;
                                puRam20103678[uVar25] = piVar34;
                              }
                              piVar20 = (int *)*piVar22;
                              piVar34 = piVar22;
                              uVar10 = uVar25;
                              if ((int *)*piVar22 == (int *)0x0) break;
                            } while( true );
                          }
                        }
                      }
                      else {
LAB_0c421ed8:
                        if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
                          puVar5 = (undefined4 *)FUN_0c9b1a94(puVar5);
                        }
                        if (puRam2010367c < puVar5) {
                          if (puVar5 < (undefined4 *)0x40000000) {
                            puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar5 << 2);
                            bVar35 = puRam20103678 != (undefined4 *)0x0;
                            puVar16 = puRam20103678;
                            puRam20103678 = puVar6;
                            if (bVar35) {
LAB_0c421f02:
                              FUN_0c9c1eac(puVar16,(int)puRam2010367c << 2);
                            }
                            uVar28 = 0;
                            puRam2010367c = puVar5;
                            *puRam20103678 = 0;
                            if (puVar5 != (undefined4 *)0x1) goto LAB_0c421f1c;
                            if (piRam20103680 != (int *)0x0) {
                              puVar6 = (undefined4 *)piRam20103680[1];
                              goto LAB_0c42282c;
                            }
                            goto LAB_0c421fb2;
                          }
                          goto LAB_0c422de6;
                        }
LAB_0c422340:
                        if (puVar5 < puRam2010367c) goto LAB_0c422072;
                      }
LAB_0c421fb2:
                      uVar10 = (int)puRam2010367c - 1;
                      puVar6 = (undefined4 *)piVar18[1];
                      uVar28 = (uint)puRam2010367c & uVar10;
                      goto LAB_0c421fc0;
                    }
                    uVar10 = (int)puRam2010367c - 1;
                    uVar28 = (uint)puRam2010367c & uVar10;
                    if (uVar28 == 0) {
                      puVar5 = (undefined4 *)((uint)puVar6 & uVar10);
                      piVar20 = (int *)puRam20103678[(int)puVar5];
                      if (piVar20 == (int *)0x0) goto LAB_0c4223f6;
LAB_0c420dd8:
                      piVar20 = (int *)*piVar20;
                      if (piVar20 == (int *)0x0) goto LAB_0c4223f6;
                      if (uVar28 == 0) {
                        do {
                          while (puVar6 != (undefined4 *)piVar20[1]) {
                            if ((puVar5 != (undefined4 *)(uVar10 & (uint)piVar20[1])) ||
                               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                            goto LAB_0c422014;
                          }
                          if ((short)piVar20[2] == (short)piVar18[2]) goto joined_r0x0c420e1c;
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
                      else {
                        do {
                          puVar16 = (undefined4 *)piVar20[1];
                          if (puVar6 == puVar16) {
                            if ((short)piVar18[2] == (short)piVar20[2]) goto joined_r0x0c420e1c;
                          }
                          else {
                            if (puRam2010367c <= puVar16) {
                              puVar16 = (undefined4 *)
                                        ((int)puVar16 -
                                        (int)puRam2010367c * ((uint)puVar16 / (uint)puRam2010367c));
                            }
                            if (puVar5 != puVar16) break;
                          }
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
LAB_0c422014:
                      fVar36 = (float)(uRam20103684 + 1);
                      fVar37 = (float)puRam2010367c * fRam20103688;
                      if (fVar36 != fVar37 && fVar36 < fVar37 == (NAN(fVar36) || NAN(fVar37)))
                      goto LAB_0c42203a;
LAB_0c421fc0:
                      puVar16 = puRam20103678;
                      puVar8 = puRam2010367c;
                      if (uVar28 == 0) goto LAB_0c4220d6;
                      if (puRam2010367c <= puVar6) {
                        puVar6 = (undefined4 *)
                                 ((int)puVar6 -
                                 (int)puRam2010367c * ((uint)puVar6 / (uint)puRam2010367c));
                      }
                      piVar20 = (int *)puRam20103678[(int)puVar6];
                      if (piVar20 != (int *)0x0) goto LAB_0c421fdc;
LAB_0c4220e6:
                      *piVar18 = (int)piRam20103680;
                      piRam20103680 = piVar18;
                      puRam20103678[(int)puVar6] = 0x20103680;
                      if (*piVar18 != 0) {
                        puVar6 = *(undefined4 **)(*piVar18 + 4);
                        if (uVar28 == 0) {
                          puVar6 = (undefined4 *)((uint)puVar6 & uVar10);
                        }
                        else if (puVar8 <= puVar6) {
                          puVar6 = (undefined4 *)
                                   ((int)puVar6 - (int)puVar8 * ((uint)puVar6 / (uint)puVar8));
                        }
                        puRam20103678[(int)puVar6] = piVar18;
                      }
                    }
                    else {
                      puVar5 = puVar6;
                      if (puRam2010367c <= puVar6) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar6 -
                                 (int)puRam2010367c * ((uint)puVar6 / (uint)puRam2010367c));
                      }
                      piVar20 = (int *)puRam20103678[(int)puVar5];
                      if (piVar20 != (int *)0x0) goto LAB_0c420dd8;
LAB_0c4223f6:
                      fVar36 = (float)(uRam20103684 + 1);
                      if (-1 < (int)((uint)((float)puRam2010367c * fRam20103688 < fVar36) << 0x1f))
                      goto LAB_0c421fc0;
LAB_0c42203a:
                      puVar5 = (undefined4 *)((int)puRam2010367c * 2);
                      if (puRam2010367c < (undefined4 *)0x3) goto LAB_0c422390;
                      fVar36 = (float)FPRoundInt(fVar36 / fRam20103688,0x20,1,0);
                      puVar6 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                      if ((uVar10 & (uint)puRam2010367c) != 0) {
                        puVar5 = (undefined4 *)((int)puVar5 + 1);
                      }
                      if (puVar5 < puVar6) {
                        puVar5 = puVar6;
                      }
                      if (puVar5 != (undefined4 *)0x1) goto LAB_0c421ed8;
                      puVar5 = (undefined4 *)0x2;
LAB_0c422072:
                      puVar6 = puRam2010367c;
                      fVar36 = (float)FPRoundInt((float)uRam20103684 / fRam20103688,0x20,1,0);
                      puVar16 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                      if (((undefined4 *)0x2 < puRam2010367c) &&
                         (((int)puRam2010367c - 1U & (uint)puRam2010367c) == 0)) {
                        if ((undefined4 *)0x1 < puVar16) {
                          puVar16 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar16 + -1) & 0xff))
                          ;
                          if (puVar5 < puVar16) goto LAB_0c42256a;
                          goto LAB_0c422570;
                        }
                        if (puVar16 <= puVar5) goto LAB_0c4220a8;
                        puVar5 = (undefined4 *)0x1;
LAB_0c422578:
                        puVar16 = (undefined4 *)FUN_0c9c1e5c((int)puVar5 * 4);
                        puVar6 = puRam20103678;
                        bVar35 = puRam20103678 != (undefined4 *)0x0;
                        puRam20103678 = puVar16;
                        if (bVar35) {
                          FUN_0c9c1eac(puVar6,(int)puRam2010367c << 2);
                        }
                        uVar28 = 0;
                        puRam2010367c = puVar5;
                        *puRam20103678 = 0;
                        if (puVar5 == (undefined4 *)0x1) {
                          if (piRam20103680 != (int *)0x0) {
                            puVar6 = (undefined4 *)piRam20103680[1];
LAB_0c422cf2:
                            piVar20 = piRam20103680;
                            puRam20103678[(uint)puVar6 & uVar28] = 0x20103680;
                            uVar10 = (uint)puVar6 & uVar28;
                            piVar34 = (int *)*piVar20;
                            while (piVar22 = piVar34, piVar22 != (int *)0x0) {
                              uVar25 = piVar22[1] & uVar28;
                              if (uVar25 != uVar10) {
                                if (puRam20103678[uVar25] == 0) {
                                  puRam20103678[uVar25] = piVar20;
                                }
                                else {
                                  *piVar20 = *piVar22;
                                  *piVar22 = *(int *)puRam20103678[uVar25];
                                  *(int **)puRam20103678[uVar25] = piVar22;
                                  piVar22 = piVar20;
                                  uVar25 = uVar10;
                                }
                              }
                              uVar10 = uVar25;
                              piVar20 = piVar22;
                              piVar34 = (int *)*piVar22;
                            }
                          }
                        }
                        else {
                          iVar15 = 4;
                          do {
                            *(undefined4 *)((int)puRam20103678 + iVar15) = 0;
                            piVar20 = piRam20103680;
                            iVar15 = iVar15 + 4;
                          } while ((int)puVar5 * 4 - iVar15 != 0);
                          if (piRam20103680 != (int *)0x0) {
                            uVar28 = (int)puVar5 - 1;
                            puVar6 = (undefined4 *)piRam20103680[1];
                            if ((uVar28 & (uint)puVar5) == 0) goto LAB_0c422cf2;
                            if (puVar5 <= puVar6) {
                              puVar6 = (undefined4 *)
                                       ((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
                            }
                            puRam20103678[(int)puVar6] = 0x20103680;
                            piVar34 = (int *)*piVar20;
                            while (piVar22 = piVar34, piVar22 != (int *)0x0) {
                              puVar16 = (undefined4 *)piVar22[1];
                              if (puVar5 <= puVar16) {
                                puVar16 = (undefined4 *)
                                          ((int)puVar16 -
                                          (int)puVar5 * ((uint)puVar16 / (uint)puVar5));
                              }
                              if (puVar16 != puVar6) {
                                if (puRam20103678[(int)puVar16] == 0) {
                                  puRam20103678[(int)puVar16] = piVar20;
                                }
                                else {
                                  *piVar20 = *piVar22;
                                  *piVar22 = *(int *)puRam20103678[(int)puVar16];
                                  *(int **)puRam20103678[(int)puVar16] = piVar22;
                                  piVar22 = piVar20;
                                  puVar16 = puVar6;
                                }
                              }
                              puVar6 = puVar16;
                              piVar20 = piVar22;
                              piVar34 = (int *)*piVar22;
                            }
                          }
                        }
                        goto LAB_0c421fb2;
                      }
                      puVar16 = (undefined4 *)FUN_0c9b1a94();
                      if (puVar5 < puVar16) {
LAB_0c42256a:
                        puVar5 = puVar16;
                        if (puVar6 <= puVar16) goto LAB_0c421fb2;
LAB_0c422570:
                        if (puVar5 < (undefined4 *)0x40000000) goto LAB_0c422578;
                        goto LAB_0c422de6;
                      }
LAB_0c4220a8:
                      puVar6 = puRam20103678;
                      if (puVar5 != (undefined4 *)0x0) goto LAB_0c422570;
                      if (puRam20103678 == (undefined4 *)0x0) {
                        puVar16 = (undefined4 *)0x0;
                        puRam20103678 = puVar5;
                      }
                      else {
                        puRam20103678 = puVar5;
                        FUN_0c9c1eac(puVar6,(int)puRam2010367c << 2);
                        puVar16 = puRam20103678;
                      }
                      uVar10 = 0xffffffff;
                      puVar6 = (undefined4 *)piVar18[1];
                      puVar8 = (undefined4 *)0x0;
                      puRam2010367c = puVar5;
LAB_0c4220d6:
                      puVar6 = (undefined4 *)((uint)puVar6 & uVar10);
                      piVar20 = (int *)puVar16[(int)puVar6];
                      uVar28 = 0;
                      if (piVar20 == (int *)0x0) goto LAB_0c4220e6;
LAB_0c421fdc:
                      *piVar18 = *piVar20;
                      *piVar20 = (int)piVar18;
                    }
                    uRam20103684 = uRam20103684 + 1;
joined_r0x0c420e1c:
                    if (piVar31 == (int *)0x0) goto joined_r0x0c421ffc;
                    piVar18 = piVar31;
                    piVar20 = piVar14 + 2;
                    if (aiStack_158 + 0xb == piVar14 + 2) goto LAB_0c420e32;
                    goto LAB_0c420d94;
                  }
                }
                piVar14 = &iStack_15c;
LAB_0c420f50:
                piVar18 = piVar14 + 2;
LAB_0c420f5a:
                do {
                  puVar6 = puRam2010367c;
                  puVar5 = (undefined4 *)(uint)*(ushort *)(piVar18 + -2);
                  if (puRam2010367c == (undefined4 *)0x0) {
                    iVar15 = 0;
                  }
                  else {
                    uVar28 = (int)puRam2010367c - 1;
                    if (((uint)puRam2010367c & uVar28) == 0) {
                      puVar16 = (undefined4 *)((uint)puVar5 & uVar28);
                    }
                    else {
                      puVar16 = puVar5;
                      if (puRam2010367c <= puVar5) {
                        puVar16 = (undefined4 *)
                                  ((int)puVar5 -
                                  (int)puRam2010367c * ((uint)puVar5 / (uint)puRam2010367c));
                      }
                    }
                    iVar15 = (int)puVar16 << 2;
                    if (((int *)puRam20103678[(int)puVar16] != (int *)0x0) &&
                       (piVar20 = *(int **)puRam20103678[(int)puVar16], piVar20 != (int *)0x0)) {
                      if (((uint)puRam2010367c & uVar28) == 0) {
                        do {
                          while (puVar5 != (undefined4 *)piVar20[1]) {
                            if ((puVar16 != (undefined4 *)(uVar28 & (uint)piVar20[1])) ||
                               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                            goto LAB_0c42105a;
                          }
                          if ((undefined4 *)(uint)*(ushort *)(piVar20 + 2) == puVar5)
                          goto LAB_0c420fb4;
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
                      else {
                        do {
                          puVar8 = (undefined4 *)piVar20[1];
                          if (puVar5 == puVar8) {
                            if ((undefined4 *)(uint)*(ushort *)(piVar20 + 2) == puVar5)
                            goto LAB_0c420fb4;
                          }
                          else {
                            if (puRam2010367c <= puVar8) {
                              puVar8 = (undefined4 *)
                                       ((int)puVar8 -
                                       (int)puRam2010367c * ((uint)puVar8 / (uint)puRam2010367c));
                            }
                            if (puVar16 != puVar8) break;
                          }
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
                    }
                  }
LAB_0c42105a:
                  piVar20 = (int *)FUN_0c9c1e5c(0x10);
                  if (piVar20 + 2 != (int *)0x0) {
                    iVar9 = piVar18[-1];
                    piVar20[2] = piVar18[-2];
                    piVar20[3] = iVar9;
                  }
                  fVar36 = fRam20103688;
                  fVar38 = (float)(uRam20103684 + 1);
                  fVar37 = (float)puVar6 * fRam20103688;
                  piVar20[1] = (int)puVar5;
                  *piVar20 = 0;
                  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
                    puVar16 = puRam20103678;
                    if (puVar6 == (undefined4 *)0x0) {
                      puVar16 = (undefined4 *)0x1;
                      goto LAB_0c42123e;
                    }
LAB_0c4210ac:
                    piVar31 = *(int **)((int)puVar16 + iVar15);
                    if (piVar31 == (int *)0x0) goto LAB_0c421342;
LAB_0c4210b4:
                    *piVar20 = *piVar31;
                    *piVar31 = (int)piVar20;
                  }
                  else {
                    puVar16 = (undefined4 *)((int)puVar6 * 2);
                    if (puVar6 < (undefined4 *)0x3) {
                      puVar16 = (undefined4 *)((int)puVar16 + 1);
                    }
                    else if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
                      puVar16 = (undefined4 *)((int)puVar16 + 1);
                    }
LAB_0c42123e:
                    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
                    puVar8 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                    if (puVar8 < puVar16) {
                      puVar8 = puVar16;
                    }
                    if (puVar8 == (undefined4 *)0x1) {
                      if ((undefined4 *)0x1 < puRam2010367c) {
                        puVar8 = (undefined4 *)0x2;
                        goto LAB_0c42160c;
                      }
                      puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
                      if (puRam20103678 != (undefined4 *)0x0) {
                        puVar8 = (undefined4 *)0x2;
                        puVar16 = puRam20103678;
                        puRam20103678 = puVar6;
                        goto LAB_0c421282;
                      }
                      puVar8 = (undefined4 *)0x2;
                      puRam20103678 = puVar6;
                      *puVar6 = 0;
                      puRam2010367c = (undefined4 *)0x2;
LAB_0c421298:
                      iVar15 = 4;
                      do {
                        *(undefined4 *)((int)puRam20103678 + iVar15) = 0;
                        piVar31 = piRam20103680;
                        iVar15 = iVar15 + 4;
                      } while ((int)puVar8 * 4 - iVar15 != 0);
                      if (piRam20103680 != (int *)0x0) {
                        uVar28 = (int)puVar8 - 1;
                        puVar6 = (undefined4 *)piRam20103680[1];
                        if ((uVar28 & (uint)puVar8) != 0) {
                          if (puVar8 <= puVar6) {
                            puVar6 = (undefined4 *)
                                     ((int)puVar6 - (int)puVar8 * ((uint)puVar6 / (uint)puVar8));
                          }
                          puRam20103678[(int)puVar6] = 0x20103680;
                          piVar14 = (int *)*piVar31;
joined_r0x0c4212ce:
                          if (piVar14 != (int *)0x0) {
                            do {
                              piVar34 = piVar14;
                              puVar16 = (undefined4 *)piVar34[1];
                              if (puVar8 <= puVar16) {
                                puVar16 = (undefined4 *)
                                          ((int)puVar16 -
                                          (int)puVar8 * ((uint)puVar16 / (uint)puVar8));
                              }
                              if (puVar16 != puVar6) {
                                if (puRam20103678[(int)puVar16] != 0) goto code_r0x0c4212e4;
                                puRam20103678[(int)puVar16] = piVar31;
                              }
                              puVar6 = puVar16;
                              piVar14 = (int *)*piVar34;
                              piVar31 = piVar34;
                              if ((int *)*piVar34 == (int *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c421320;
                        }
LAB_0c42194e:
                        piVar31 = piRam20103680;
                        puRam20103678[(uint)puVar6 & uVar28] = 0x20103680;
                        uVar10 = (uint)puVar6 & uVar28;
                        piVar14 = (int *)*piVar31;
                        while (piVar34 = piVar14, piVar34 != (int *)0x0) {
                          uVar25 = piVar34[1] & uVar28;
                          if (uVar25 != uVar10) {
                            if (puRam20103678[uVar25] == 0) {
                              puRam20103678[uVar25] = piVar31;
                            }
                            else {
                              *piVar31 = *piVar34;
                              *piVar34 = *(int *)puRam20103678[uVar25];
                              *(int **)puRam20103678[uVar25] = piVar34;
                              piVar34 = piVar31;
                              uVar25 = uVar10;
                            }
                          }
                          uVar10 = uVar25;
                          piVar31 = piVar34;
                          piVar14 = (int *)*piVar34;
                        }
                      }
                    }
                    else {
                      if (((int)puVar8 - 1U & (uint)puVar8) != 0) {
                        puVar8 = (undefined4 *)FUN_0c9b1a94(puVar8);
                      }
                      if (puRam2010367c < puVar8) {
                        if ((undefined4 *)0x3fffffff < puVar8) goto LAB_0c422de6;
                        puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar8 << 2);
                        bVar35 = puRam20103678 != (undefined4 *)0x0;
                        puVar16 = puRam20103678;
                        puRam20103678 = puVar6;
                        if (bVar35) {
LAB_0c421282:
                          FUN_0c9c1eac(puVar16,(int)puRam2010367c << 2);
                        }
                        puRam2010367c = puVar8;
                        *puRam20103678 = 0;
                        if (puVar8 != (undefined4 *)0x1) goto LAB_0c421298;
                        if (piRam20103680 != (int *)0x0) {
                          uVar28 = 0;
                          puVar6 = (undefined4 *)piRam20103680[1];
                          goto LAB_0c42194e;
                        }
                      }
                      else {
LAB_0c42160c:
                        puVar6 = puRam2010367c;
                        if (puVar8 < puRam2010367c) {
                          fVar36 = (float)FPRoundInt((float)uRam20103684 / fRam20103688,0x20,1,0);
                          puVar16 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                          if ((puRam2010367c < (undefined4 *)0x3) ||
                             (((int)puRam2010367c - 1U & (uint)puRam2010367c) != 0)) {
                            puVar16 = (undefined4 *)FUN_0c9b1a94();
                            if (puVar8 < puVar16) {
LAB_0c42164a:
                              puVar8 = puVar16;
                              if (puVar6 <= puVar16) goto LAB_0c421320;
                            }
                            else {
LAB_0c421b62:
                              puVar6 = puRam20103678;
                              if (puVar8 == (undefined4 *)0x0) {
                                if (puRam20103678 == (undefined4 *)0x0) {
                                  puVar16 = (undefined4 *)0x0;
                                  puRam20103678 = puVar8;
                                }
                                else {
                                  puRam20103678 = puVar8;
                                  FUN_0c9c1eac(puVar6,(int)puRam2010367c << 2);
                                  puVar16 = puRam20103678;
                                }
                                puVar6 = (undefined4 *)0x0;
                                iVar15 = (int)puVar5 << 2;
                                puRam2010367c = puVar8;
                                goto LAB_0c4210ac;
                              }
                            }
LAB_0c421650:
                            if ((undefined4 *)0x3fffffff < puVar8) goto LAB_0c422de6;
                          }
                          else {
                            if ((undefined4 *)0x1 < puVar16) {
                              puVar16 = (undefined4 *)
                                        (1 << (0x20U - LZCOUNT((int)puVar16 + -1) & 0xff));
                              if (puVar8 < puVar16) goto LAB_0c42164a;
                              goto LAB_0c421650;
                            }
                            if (puVar16 <= puVar8) goto LAB_0c421b62;
                            puVar8 = (undefined4 *)0x1;
                          }
                          puVar16 = (undefined4 *)FUN_0c9c1e5c((int)puVar8 * 4);
                          puVar6 = puRam20103678;
                          bVar35 = puRam20103678 != (undefined4 *)0x0;
                          puRam20103678 = puVar16;
                          if (bVar35) {
                            FUN_0c9c1eac(puVar6,(int)puRam2010367c << 2);
                          }
                          puRam2010367c = puVar8;
                          *puRam20103678 = 0;
                          if (puVar8 == (undefined4 *)0x1) {
                            if (piRam20103680 != (int *)0x0) {
                              uVar28 = 0;
                              puVar6 = (undefined4 *)piRam20103680[1];
LAB_0c422c00:
                              piVar14 = piRam20103680;
                              uVar10 = (uint)puVar6 & uVar28;
                              puRam20103678[uVar10] = 0x20103680;
                              piVar31 = (int *)*piVar14;
joined_r0x0c422c10:
                              if (piVar31 != (int *)0x0) {
                                do {
                                  uVar25 = uVar28 & piVar31[1];
                                  if (uVar25 != uVar10) {
                                    if (puRam20103678[uVar25] != 0) goto code_r0x0c422c1e;
                                    puRam20103678[uVar25] = piVar14;
                                  }
                                  piVar34 = (int *)*piVar31;
                                  piVar14 = piVar31;
                                  uVar10 = uVar25;
                                  piVar31 = piVar34;
                                  if (piVar34 == (int *)0x0) break;
                                } while( true );
                              }
                            }
                          }
                          else {
                            iVar15 = 4;
                            do {
                              *(undefined4 *)((int)puRam20103678 + iVar15) = 0;
                              piVar31 = piRam20103680;
                              iVar15 = iVar15 + 4;
                            } while ((int)puVar8 * 4 - iVar15 != 0);
                            if (piRam20103680 != (int *)0x0) {
                              uVar28 = (int)puVar8 - 1;
                              puVar6 = (undefined4 *)piRam20103680[1];
                              if ((uVar28 & (uint)puVar8) == 0) goto LAB_0c422c00;
                              if (puVar8 <= puVar6) {
                                puVar6 = (undefined4 *)
                                         ((int)puVar6 - (int)puVar8 * ((uint)puVar6 / (uint)puVar8))
                                ;
                              }
                              puRam20103678[(int)puVar6] = 0x20103680;
                              piVar14 = (int *)*piVar31;
                              while (piVar34 = piVar14, piVar34 != (int *)0x0) {
                                puVar16 = (undefined4 *)piVar34[1];
                                if (puVar8 <= puVar16) {
                                  puVar16 = (undefined4 *)
                                            ((int)puVar16 -
                                            (int)puVar8 * ((uint)puVar16 / (uint)puVar8));
                                }
                                if (puVar16 != puVar6) {
                                  if (puRam20103678[(int)puVar16] == 0) {
                                    puRam20103678[(int)puVar16] = piVar31;
                                  }
                                  else {
                                    *piVar31 = *piVar34;
                                    *piVar34 = *(int *)puRam20103678[(int)puVar16];
                                    *(int **)puRam20103678[(int)puVar16] = piVar34;
                                    piVar34 = piVar31;
                                    puVar16 = puVar6;
                                  }
                                }
                                puVar6 = puVar16;
                                piVar31 = piVar34;
                                piVar14 = (int *)*piVar34;
                              }
                            }
                          }
                        }
                      }
                    }
LAB_0c421320:
                    puVar6 = puRam2010367c;
                    puVar16 = puRam20103678;
                    if (((int)puRam2010367c - 1U & (uint)puRam2010367c) == 0) {
                      puVar5 = (undefined4 *)((uint)puVar5 & (int)puRam2010367c - 1U);
LAB_0c4214cc:
                      iVar15 = (int)puVar5 << 2;
                      goto LAB_0c4210ac;
                    }
                    if (puVar5 < puRam2010367c) goto LAB_0c4214cc;
                    iVar9 = (int)puVar5 - (int)puRam2010367c * ((uint)puVar5 / (uint)puRam2010367c);
                    iVar15 = iVar9 * 4;
                    piVar31 = (int *)puRam20103678[iVar9];
                    if (piVar31 != (int *)0x0) goto LAB_0c4210b4;
LAB_0c421342:
                    piVar31 = piVar20;
                    *piVar20 = (int)piRam20103680;
                    piRam20103680 = piVar31;
                    *(undefined4 *)((int)puVar16 + iVar15) = 0x20103680;
                    if (*piVar20 != 0) {
                      puVar5 = *(undefined4 **)(*piVar20 + 4);
                      if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
                        puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar6 - 1U);
                      }
                      else if (puVar6 <= puVar5) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
                      }
                      puRam20103678[(int)puVar5] = piVar20;
                    }
                  }
                  uRam20103684 = uRam20103684 + 1;
                  bVar35 = piVar18 != aiStack_158 + 9;
                  piVar18 = piVar18 + 2;
                  uVar28 = uRam20103670;
                  uVar33 = uRam20103674;
                } while (bVar35);
                goto joined_r0x0c420e50;
              }
            }
          }
          ppiVar29 = ppiStack_184 + 7;
LAB_0c420c80:
          do {
            piVar18 = piRam20103690;
            piVar20 = ppiVar29[-7];
            if (piRam20103690 == (int *)0x0) {
              iVar15 = 0;
            }
            else {
              uVar28 = (int)piRam20103690 - 1;
              if (((uint)piRam20103690 & uVar28) == 0) {
                piVar31 = (int *)((uint)piVar20 & uVar28);
              }
              else {
                piVar31 = piVar20;
                if (piRam20103690 <= piVar20) {
                  piVar31 = (int *)((int)piVar20 -
                                   (int)piRam20103690 * ((uint)piVar20 / (uint)piRam20103690));
                }
              }
              iVar15 = (int)piVar31 << 2;
              if (((int *)piRam2010368c[(int)piVar31] != (int *)0x0) &&
                 (piVar14 = *(int **)piRam2010368c[(int)piVar31], piVar14 != (int *)0x0)) {
                if (((uint)piRam20103690 & uVar28) == 0) {
                  do {
                    while (piVar20 != (int *)piVar14[1]) {
                      if ((piVar31 != (int *)((uint)piVar14[1] & uVar28)) ||
                         (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c420ea8;
                    }
                    if (piVar20 == (int *)piVar14[2]) goto LAB_0c420d08;
                    piVar14 = (int *)*piVar14;
                  } while (piVar14 != (int *)0x0);
                }
                else {
                  do {
                    piVar34 = (int *)piVar14[1];
                    if (piVar20 == piVar34) {
                      if (piVar20 == (int *)piVar14[2]) goto LAB_0c420d08;
                    }
                    else {
                      if (piRam20103690 <= piVar34) {
                        piVar34 = (int *)((int)piVar34 -
                                         (int)piRam20103690 * ((uint)piVar34 / (uint)piRam20103690))
                        ;
                      }
                      if (piVar31 != piVar34) break;
                    }
                    piVar14 = (int *)*piVar14;
                  } while (piVar14 != (int *)0x0);
                }
              }
            }
LAB_0c420ea8:
            piVar31 = (int *)FUN_0c9c1e5c(0x24);
            if (piVar31 != (int *)0xfffffff8) {
              piVar14 = ppiVar29[-6];
              piVar31[2] = (int)ppiVar29[-7];
              piVar34 = ppiVar29[-5];
              piVar31[3] = (int)piVar14;
              piVar31[4] = (int)piVar34;
              if ((int)((uint)*(byte *)(ppiVar29 + -4) << 0x1f) < 0) {
                piVar34 = ppiVar29[-3];
                piVar14 = ppiVar29[-2];
                if (piVar34 < (int *)0xb) {
                  *(char *)(piVar31 + 5) = (char)((int)piVar34 << 1);
                  iVar9 = (int)piVar31 + 0x15;
                }
                else {
                  if ((int *)0xffffffef < piVar34) goto LAB_0c422de6;
                  iVar9 = FUN_0c9c1e5c((uint)(piVar34 + 4) & 0xfffffff0);
                  piVar31[6] = (int)piVar34;
                  piVar31[7] = iVar9;
                  piVar31[5] = (uint)(piVar34 + 4) & 0xfffffff0 | 1;
                }
                func_0x0c595c58(iVar9,piVar14,(int)piVar34 + 1);
              }
              else {
                piVar14 = ppiVar29[-3];
                piVar34 = ppiVar29[-2];
                piVar31[5] = (int)ppiVar29[-4];
                piVar31[6] = (int)piVar14;
                piVar31[7] = (int)piVar34;
              }
              *(undefined1 *)(piVar31 + 8) = *(undefined1 *)(ppiVar29 + -1);
            }
            fVar36 = fRam2010369c;
            fVar38 = (float)(uRam20103698 + 1);
            fVar37 = (float)piVar18 * fRam2010369c;
            piVar31[1] = (int)piVar20;
            *piVar31 = 0;
            if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
              piVar14 = piRam2010368c;
              if (piVar18 == (int *)0x0) {
                piVar14 = (int *)0x1;
                goto LAB_0c4210fa;
              }
LAB_0c420f20:
              piVar20 = *(int **)((int)piVar14 + iVar15);
              if (piVar20 == (int *)0x0) goto LAB_0c421204;
LAB_0c420f2a:
              *piVar31 = *piVar20;
              *piVar20 = (int)piVar31;
            }
            else {
              piVar14 = (int *)((int)piVar18 * 2);
              if (piVar18 < (int *)0x3) {
                piVar14 = (int *)((int)piVar14 + 1);
              }
              else if (((int)piVar18 - 1U & (uint)piVar18) != 0) {
                piVar14 = (int *)((int)piVar14 + 1);
              }
LAB_0c4210fa:
              fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
              piVar34 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (piVar34 < piVar14) {
                piVar34 = piVar14;
              }
              if (piVar34 == (int *)0x1) {
                if ((int *)0x1 < piRam20103690) {
                  piVar34 = (int *)0x2;
                  goto LAB_0c421720;
                }
                piVar18 = (int *)FUN_0c9c1e5c(8);
                if (piRam2010368c != (int *)0x0) {
                  piVar34 = (int *)0x2;
                  piVar14 = piRam2010368c;
                  piRam2010368c = piVar18;
                  goto LAB_0c421142;
                }
                piRam2010368c = piVar18;
                *piVar18 = 0;
                piVar34 = (int *)0x2;
                piRam20103690 = (int *)0x2;
LAB_0c42115c:
                iVar15 = 4;
                do {
                  *(undefined4 *)((int)piRam2010368c + iVar15) = 0;
                  piVar18 = piRam20103694;
                  iVar15 = iVar15 + 4;
                } while ((int)piVar34 * 4 != iVar15);
                if (piRam20103694 != (int *)0x0) {
                  uVar28 = (int)piVar34 - 1;
                  piVar14 = (int *)piRam20103694[1];
                  if ((uVar28 & (uint)piVar34) != 0) {
                    if (piVar34 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)piVar34 * ((uint)piVar14 / (uint)piVar34));
                    }
                    piRam2010368c[(int)piVar14] = 0x20103694;
                    piVar22 = (int *)*piVar18;
joined_r0x0c421194:
                    if (piVar22 != (int *)0x0) {
                      do {
                        piVar7 = piVar22;
                        piVar23 = (int *)piVar7[1];
                        if (piVar34 <= piVar23) {
                          piVar23 = (int *)((int)piVar23 -
                                           (int)piVar34 * ((uint)piVar23 / (uint)piVar34));
                        }
                        if (piVar23 != piVar14) {
                          if (piRam2010368c[(int)piVar23] != 0) goto code_r0x0c4211a4;
                          piRam2010368c[(int)piVar23] = (int)piVar18;
                        }
                        piVar22 = (int *)*piVar7;
                        piVar18 = piVar7;
                        piVar14 = piVar23;
                        if ((int *)*piVar7 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4211de;
                  }
LAB_0c421a24:
                  piVar18 = piRam20103694;
                  piRam2010368c[(uint)piVar14 & uVar28] = 0x20103694;
                  uVar10 = (uint)piVar14 & uVar28;
                  piVar14 = (int *)*piVar18;
                  while (piVar34 = piVar14, piVar34 != (int *)0x0) {
                    uVar25 = piVar34[1] & uVar28;
                    if (uVar25 != uVar10) {
                      if (piRam2010368c[uVar25] == 0) {
                        piRam2010368c[uVar25] = (int)piVar18;
                      }
                      else {
                        *piVar18 = *piVar34;
                        *piVar34 = *(int *)piRam2010368c[uVar25];
                        *(int **)piRam2010368c[uVar25] = piVar34;
                        piVar34 = piVar18;
                        uVar25 = uVar10;
                      }
                    }
                    uVar10 = uVar25;
                    piVar18 = piVar34;
                    piVar14 = (int *)*piVar34;
                  }
                }
              }
              else {
                if (((int)piVar34 - 1U & (uint)piVar34) != 0) {
                  piVar34 = (int *)FUN_0c9b1a94(piVar34);
                }
                if (piRam20103690 < piVar34) {
                  if ((int *)0x3fffffff < piVar34) goto LAB_0c422de6;
                  piVar18 = (int *)FUN_0c9c1e5c((int)piVar34 << 2);
                  bVar35 = piRam2010368c != (int *)0x0;
                  piVar14 = piRam2010368c;
                  piRam2010368c = piVar18;
                  if (bVar35) {
LAB_0c421142:
                    FUN_0c9c1eac(piVar14,(int)piRam20103690 << 2);
                  }
                  piRam20103690 = piVar34;
                  *piRam2010368c = 0;
                  if (piVar34 != (int *)0x1) goto LAB_0c42115c;
                  if (piRam20103694 != (int *)0x0) {
                    uVar28 = 0;
                    piVar14 = (int *)piRam20103694[1];
                    goto LAB_0c421a24;
                  }
                }
                else {
LAB_0c421720:
                  piVar18 = piRam20103690;
                  if (piVar34 < piRam20103690) {
                    fVar36 = (float)FPRoundInt((float)uRam20103698 / fRam2010369c,0x20,1,0);
                    piVar14 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
                    if ((piRam20103690 < (int *)0x3) ||
                       (((int)piRam20103690 - 1U & (uint)piRam20103690) != 0)) {
                      piVar14 = (int *)FUN_0c9b1a94();
                      if (piVar34 < piVar14) {
LAB_0c42183a:
                        piVar34 = piVar14;
                        if (piVar18 <= piVar14) goto LAB_0c4211de;
                      }
                      else {
LAB_0c421bb0:
                        piVar18 = piRam2010368c;
                        if (piVar34 == (int *)0x0) {
                          if (piRam2010368c == (int *)0x0) {
                            piVar14 = (int *)0x0;
                            piRam2010368c = piVar34;
                          }
                          else {
                            piRam2010368c = piVar34;
                            FUN_0c9c1eac(piVar18,(int)piRam20103690 << 2);
                            piVar14 = piRam2010368c;
                          }
                          piVar18 = (int *)0x0;
                          iVar15 = (int)piVar20 << 2;
                          piRam20103690 = piVar34;
                          goto LAB_0c420f20;
                        }
                      }
LAB_0c421766:
                      if ((int *)0x3fffffff < piVar34) goto LAB_0c422de6;
                    }
                    else {
                      if ((int *)0x1 < piVar14) {
                        piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
                        if (piVar34 < piVar14) goto LAB_0c42183a;
                        goto LAB_0c421766;
                      }
                      if (piVar14 <= piVar34) goto LAB_0c421bb0;
                      piVar34 = (int *)0x1;
                    }
                    piVar14 = (int *)FUN_0c9c1e5c((int)piVar34 * 4);
                    piVar18 = piRam2010368c;
                    bVar35 = piRam2010368c != (int *)0x0;
                    piRam2010368c = piVar14;
                    if (bVar35) {
                      FUN_0c9c1eac(piVar18,(int)piRam20103690 << 2);
                    }
                    uVar28 = 0;
                    piRam20103690 = piVar34;
                    *piRam2010368c = 0;
                    if (piVar34 == (int *)0x1) {
                      if (piRam20103694 != (int *)0x0) {
                        piVar18 = (int *)piRam20103694[1];
                        goto LAB_0c422b8c;
                      }
                    }
                    else {
                      iVar15 = 4;
                      do {
                        *(undefined4 *)((int)piRam2010368c + iVar15) = 0;
                        piVar14 = piRam20103694;
                        iVar15 = iVar15 + 4;
                      } while ((int)piVar34 * 4 - iVar15 != 0);
                      if (piRam20103694 != (int *)0x0) {
                        uVar28 = (int)piVar34 - 1;
                        piVar18 = (int *)piRam20103694[1];
                        if ((uVar28 & (uint)piVar34) != 0) {
                          if (piVar34 <= piVar18) {
                            piVar18 = (int *)((int)piVar18 -
                                             (int)piVar34 * ((uint)piVar18 / (uint)piVar34));
                          }
                          piRam2010368c[(int)piVar18] = 0x20103694;
                          piVar22 = (int *)*piVar14;
joined_r0x0c4217da:
                          if (piVar22 != (int *)0x0) {
                            do {
                              piVar7 = piVar22;
                              piVar23 = (int *)piVar7[1];
                              if (piVar34 <= piVar23) {
                                piVar23 = (int *)((int)piVar23 -
                                                 (int)piVar34 * ((uint)piVar23 / (uint)piVar34));
                              }
                              if (piVar23 != piVar18) {
                                if (piRam2010368c[(int)piVar23] != 0) goto code_r0x0c4217f2;
                                piRam2010368c[(int)piVar23] = (int)piVar14;
                              }
                              piVar22 = (int *)*piVar7;
                              piVar14 = piVar7;
                              piVar18 = piVar23;
                              if ((int *)*piVar7 == (int *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c4211de;
                        }
LAB_0c422b8c:
                        piVar14 = piRam20103694;
                        piRam2010368c[(uint)piVar18 & uVar28] = 0x20103694;
                        uVar10 = (uint)piVar18 & uVar28;
                        piVar18 = (int *)*piVar14;
                        while (piVar34 = piVar18, piVar34 != (int *)0x0) {
                          uVar25 = piVar34[1] & uVar28;
                          if (uVar25 != uVar10) {
                            if (piRam2010368c[uVar25] == 0) {
                              piRam2010368c[uVar25] = (int)piVar14;
                            }
                            else {
                              *piVar14 = *piVar34;
                              *piVar34 = *(int *)piRam2010368c[uVar25];
                              *(int **)piRam2010368c[uVar25] = piVar34;
                              piVar34 = piVar14;
                              uVar25 = uVar10;
                            }
                          }
                          uVar10 = uVar25;
                          piVar14 = piVar34;
                          piVar18 = (int *)*piVar34;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c4211de:
              piVar18 = piRam20103690;
              piVar14 = piRam2010368c;
              if (((int)piRam20103690 - 1U & (uint)piRam20103690) == 0) {
                piVar20 = (int *)((uint)piVar20 & (int)piRam20103690 - 1U);
LAB_0c4214d2:
                iVar15 = (int)piVar20 << 2;
                goto LAB_0c420f20;
              }
              if (piVar20 < piRam20103690) goto LAB_0c4214d2;
              iVar9 = (int)piVar20 - (int)piRam20103690 * ((uint)piVar20 / (uint)piRam20103690);
              iVar15 = iVar9 * 4;
              piVar20 = (int *)piRam2010368c[iVar9];
              if (piVar20 != (int *)0x0) goto LAB_0c420f2a;
LAB_0c421204:
              piVar20 = piVar31;
              *piVar31 = (int)piRam20103694;
              piRam20103694 = piVar20;
              *(undefined4 *)((int)piVar14 + iVar15) = 0x20103694;
              if (*piVar31 != 0) {
                piVar20 = *(int **)(*piVar31 + 4);
                if (((uint)piVar18 & (int)piVar18 - 1U) == 0) {
                  piVar20 = (int *)((uint)piVar20 & (int)piVar18 - 1U);
                }
                else if (piVar18 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
                }
                piRam2010368c[(int)piVar20] = (int)piVar31;
              }
            }
            uRam20103698 = uRam20103698 + 1;
            bVar35 = ppiVar29 != &piStack_70;
            ppiVar29 = ppiVar29 + 7;
          } while (bVar35);
          goto joined_r0x0c420d1c;
        }
        goto LAB_0c4208fa;
      }
    }
    ppiStack_184 = (int **)(aiStack_158 + 9);
LAB_0c4208fa:
    ppiStack_184 = ppiStack_184 + 7;
LAB_0c420904:
    do {
      piVar18 = piRam201036a4;
      piVar20 = ppiStack_184[-7];
      if (piRam201036a4 == (int *)0x0) {
        iVar15 = 0;
      }
      else {
        uVar28 = (int)piRam201036a4 - 1;
        if (((uint)piRam201036a4 & uVar28) == 0) {
          piVar31 = (int *)((uint)piVar20 & uVar28);
        }
        else {
          piVar31 = piVar20;
          if (piRam201036a4 <= piVar20) {
            piVar31 = (int *)((int)piVar20 -
                             (int)piRam201036a4 * ((uint)piVar20 / (uint)piRam201036a4));
          }
        }
        iVar15 = (int)piVar31 << 2;
        if (((int *)piRam201036a0[(int)piVar31] != (int *)0x0) &&
           (piVar14 = *(int **)piRam201036a0[(int)piVar31], piVar14 != (int *)0x0)) {
          if (((uint)piRam201036a4 & uVar28) == 0) {
            do {
              while (piVar20 != (int *)piVar14[1]) {
                if ((piVar31 != (int *)((uint)piVar14[1] & uVar28)) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c420bd4;
              }
              if (piVar20 == (int *)piVar14[2]) goto LAB_0c420988;
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
          else {
            do {
              piVar34 = (int *)piVar14[1];
              if (piVar20 == piVar34) {
                if (piVar20 == (int *)piVar14[2]) goto LAB_0c420988;
              }
              else {
                if (piRam201036a4 <= piVar34) {
                  piVar34 = (int *)((int)piVar34 -
                                   (int)piRam201036a4 * ((uint)piVar34 / (uint)piRam201036a4));
                }
                if (piVar31 != piVar34) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
        }
      }
LAB_0c420bd4:
      piVar31 = (int *)FUN_0c9c1e5c(0x24);
      if (piVar31 != (int *)0xfffffff8) {
        piVar31[2] = (int)ppiStack_184[-7];
        piVar31[4] = (int)ppiStack_184[-5];
        piVar31[3] = (int)ppiStack_184[-6];
        if ((int)((uint)*(byte *)(ppiStack_184 + -4) << 0x1f) < 0) {
          piVar34 = ppiStack_184[-3];
          piVar14 = ppiStack_184[-2];
          if (piVar34 < (int *)0xb) {
            *(char *)(piVar31 + 5) = (char)((int)piVar34 << 1);
            iVar9 = (int)piVar31 + 0x15;
          }
          else {
            if ((int *)0xffffffef < piVar34) goto LAB_0c422de6;
            iVar9 = FUN_0c9c1e5c((uint)(piVar34 + 4) & 0xfffffff0);
            piVar31[6] = (int)piVar34;
            piVar31[7] = iVar9;
            piVar31[5] = (uint)(piVar34 + 4) & 0xfffffff0 | 1;
          }
          func_0x0c595c58(iVar9,piVar14,(int)piVar34 + 1);
        }
        else {
          piVar14 = ppiStack_184[-3];
          piVar34 = ppiStack_184[-2];
          piVar31[5] = (int)ppiStack_184[-4];
          piVar31[6] = (int)piVar14;
          piVar31[7] = (int)piVar34;
        }
        *(undefined1 *)(piVar31 + 8) = *(undefined1 *)(ppiStack_184 + -1);
      }
      fVar36 = fRam201036b0;
      fVar38 = (float)(uRam201036ac + 1);
      fVar37 = (float)piVar18 * fRam201036b0;
      piVar31[1] = (int)piVar20;
      *piVar31 = 0;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
        piVar14 = piRam201036a0;
        if (piVar18 == (int *)0x0) {
          piVar14 = (int *)0x1;
          goto LAB_0c42137c;
        }
LAB_0c420c4c:
        piVar20 = *(int **)((int)piVar14 + iVar15);
        if (piVar20 == (int *)0x0) goto LAB_0c421490;
LAB_0c420c56:
        *piVar31 = *piVar20;
        *piVar20 = (int)piVar31;
      }
      else {
        piVar14 = (int *)((int)piVar18 * 2);
        if (piVar18 < (int *)0x3) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
        else if (((int)piVar18 - 1U & (uint)piVar18) != 0) {
          piVar14 = (int *)((int)piVar14 + 1);
        }
LAB_0c42137c:
        fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
        piVar34 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (piVar34 < piVar14) {
          piVar34 = piVar14;
        }
        if (piVar34 == (int *)0x1) {
          if ((int *)0x1 < piRam201036a4) {
            piVar34 = (int *)0x2;
            goto LAB_0c4214e4;
          }
          piVar18 = (int *)FUN_0c9c1e5c(8);
          if (piRam201036a0 != (int *)0x0) {
            piVar34 = (int *)0x2;
            piVar14 = piRam201036a0;
            piRam201036a0 = piVar18;
            goto LAB_0c4213c4;
          }
          piRam201036a0 = piVar18;
          *piVar18 = 0;
          piVar34 = (int *)0x2;
          piRam201036a4 = (int *)0x2;
LAB_0c4213de:
          iVar15 = 4;
          do {
            *(undefined4 *)((int)piRam201036a0 + iVar15) = 0;
            piVar18 = piRam201036a8;
            iVar15 = iVar15 + 4;
          } while (iVar15 != (int)piVar34 * 4);
          if (piRam201036a8 != (int *)0x0) {
            uVar28 = (int)piVar34 - 1;
            piVar14 = (int *)piRam201036a8[1];
            if ((uVar28 & (uint)piVar34) != 0) {
              if (piVar34 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar34 * ((uint)piVar14 / (uint)piVar34));
              }
              piRam201036a0[(int)piVar14] = 0x201036a8;
              piVar22 = (int *)*piVar18;
joined_r0x0c421416:
              if (piVar22 != (int *)0x0) {
                do {
                  piVar7 = piVar22;
                  piVar23 = (int *)piVar7[1];
                  if (piVar34 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar34 * ((uint)piVar23 / (uint)piVar34))
                    ;
                  }
                  if (piVar23 != piVar14) {
                    if (piRam201036a0[(int)piVar23] != 0) goto code_r0x0c421434;
                    piRam201036a0[(int)piVar23] = (int)piVar18;
                  }
                  piVar22 = (int *)*piVar7;
                  piVar18 = piVar7;
                  piVar14 = piVar23;
                  if ((int *)*piVar7 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c42146e;
            }
LAB_0c4219ba:
            piVar18 = piRam201036a8;
            piRam201036a0[(uint)piVar14 & uVar28] = 0x201036a8;
            uVar10 = (uint)piVar14 & uVar28;
            piVar14 = (int *)*piVar18;
            while (piVar34 = piVar14, piVar34 != (int *)0x0) {
              uVar25 = piVar34[1] & uVar28;
              if (uVar25 != uVar10) {
                if (piRam201036a0[uVar25] == 0) {
                  piRam201036a0[uVar25] = (int)piVar18;
                }
                else {
                  *piVar18 = *piVar34;
                  *piVar34 = *(int *)piRam201036a0[uVar25];
                  *(int **)piRam201036a0[uVar25] = piVar34;
                  piVar34 = piVar18;
                  uVar25 = uVar10;
                }
              }
              uVar10 = uVar25;
              piVar18 = piVar34;
              piVar14 = (int *)*piVar34;
            }
          }
        }
        else {
          if (((int)piVar34 - 1U & (uint)piVar34) != 0) {
            piVar34 = (int *)FUN_0c9b1a94(piVar34);
          }
          if (piRam201036a4 < piVar34) {
            if ((int *)0x3fffffff < piVar34) goto LAB_0c422de6;
            piVar18 = (int *)FUN_0c9c1e5c((int)piVar34 << 2);
            bVar35 = piRam201036a0 != (int *)0x0;
            piVar14 = piRam201036a0;
            piRam201036a0 = piVar18;
            if (bVar35) {
LAB_0c4213c4:
              FUN_0c9c1eac(piVar14,(int)piRam201036a4 << 2);
            }
            piRam201036a4 = piVar34;
            *piRam201036a0 = 0;
            if (piVar34 != (int *)0x1) goto LAB_0c4213de;
            if (piRam201036a8 != (int *)0x0) {
              uVar28 = 0;
              piVar14 = (int *)piRam201036a8[1];
              goto LAB_0c4219ba;
            }
          }
          else {
LAB_0c4214e4:
            piVar18 = piRam201036a4;
            if (piVar34 < piRam201036a4) {
              fVar36 = (float)FPRoundInt((float)uRam201036ac / fRam201036b0,0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((piRam201036a4 < (int *)0x3) ||
                 (((int)piRam201036a4 - 1U & (uint)piRam201036a4) != 0)) {
                piVar14 = (int *)FUN_0c9b1a94();
                if (piVar34 < piVar14) {
LAB_0c4215fc:
                  piVar34 = piVar14;
                  if (piVar18 <= piVar14) goto LAB_0c42146e;
                }
                else {
LAB_0c421b84:
                  piVar18 = piRam201036a0;
                  if (piVar34 == (int *)0x0) {
                    if (piRam201036a0 == (int *)0x0) {
                      piVar14 = (int *)0x0;
                      piRam201036a0 = piVar34;
                    }
                    else {
                      piRam201036a0 = piVar34;
                      FUN_0c9c1eac(piVar18,(int)piRam201036a4 << 2);
                      piVar14 = piRam201036a0;
                    }
                    piVar18 = (int *)0x0;
                    iVar15 = (int)piVar20 << 2;
                    piRam201036a4 = piVar34;
                    goto LAB_0c420c4c;
                  }
                }
LAB_0c421528:
                if ((int *)0x3fffffff < piVar34) goto LAB_0c422de6;
              }
              else {
                if ((int *)0x1 < piVar14) {
                  piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
                  if (piVar34 < piVar14) goto LAB_0c4215fc;
                  goto LAB_0c421528;
                }
                if (piVar14 <= piVar34) goto LAB_0c421b84;
                piVar34 = (int *)0x1;
              }
              piVar14 = (int *)FUN_0c9c1e5c((int)piVar34 * 4);
              piVar18 = piRam201036a0;
              bVar35 = piRam201036a0 != (int *)0x0;
              piRam201036a0 = piVar14;
              if (bVar35) {
                FUN_0c9c1eac(piVar18,(int)piRam201036a4 << 2);
              }
              uVar28 = 0;
              piRam201036a4 = piVar34;
              *piRam201036a0 = 0;
              if (piVar34 == (int *)0x1) {
                if (piRam201036a8 != (int *)0x0) {
                  piVar18 = (int *)piRam201036a8[1];
                  goto LAB_0c422b24;
                }
              }
              else {
                iVar15 = 4;
                do {
                  *(undefined4 *)((int)piRam201036a0 + iVar15) = 0;
                  piVar14 = piRam201036a8;
                  iVar15 = iVar15 + 4;
                } while ((int)piVar34 * 4 - iVar15 != 0);
                if (piRam201036a8 != (int *)0x0) {
                  uVar28 = (int)piVar34 - 1;
                  piVar18 = (int *)piRam201036a8[1];
                  if ((uVar28 & (uint)piVar34) != 0) {
                    if (piVar34 <= piVar18) {
                      piVar18 = (int *)((int)piVar18 -
                                       (int)piVar34 * ((uint)piVar18 / (uint)piVar34));
                    }
                    piRam201036a0[(int)piVar18] = 0x201036a8;
                    piVar22 = (int *)*piVar14;
joined_r0x0c42159c:
                    if (piVar22 != (int *)0x0) {
                      do {
                        piVar7 = piVar22;
                        piVar23 = (int *)piVar7[1];
                        if (piVar34 <= piVar23) {
                          piVar23 = (int *)((int)piVar23 -
                                           (int)piVar34 * ((uint)piVar23 / (uint)piVar34));
                        }
                        if (piVar23 != piVar18) {
                          if (piRam201036a0[(int)piVar23] != 0) goto code_r0x0c4215b4;
                          piRam201036a0[(int)piVar23] = (int)piVar14;
                        }
                        piVar22 = (int *)*piVar7;
                        piVar14 = piVar7;
                        piVar18 = piVar23;
                        if ((int *)*piVar7 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c42146e;
                  }
LAB_0c422b24:
                  piVar14 = piRam201036a8;
                  piRam201036a0[(uint)piVar18 & uVar28] = 0x201036a8;
                  uVar10 = (uint)piVar18 & uVar28;
                  piVar18 = (int *)*piVar14;
                  while (piVar34 = piVar18, piVar34 != (int *)0x0) {
                    uVar25 = piVar34[1] & uVar28;
                    if (uVar10 != uVar25) {
                      if (piRam201036a0[uVar25] == 0) {
                        piRam201036a0[uVar25] = (int)piVar14;
                      }
                      else {
                        *piVar14 = *piVar34;
                        *piVar34 = *(int *)piRam201036a0[uVar25];
                        *(int **)piRam201036a0[uVar25] = piVar34;
                        piVar34 = piVar14;
                        uVar25 = uVar10;
                      }
                    }
                    uVar10 = uVar25;
                    piVar14 = piVar34;
                    piVar18 = (int *)*piVar34;
                  }
                }
              }
            }
          }
        }
LAB_0c42146e:
        piVar18 = piRam201036a4;
        piVar14 = piRam201036a0;
        if (((int)piRam201036a4 - 1U & (uint)piRam201036a4) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)piRam201036a4 - 1U);
LAB_0c4214c2:
          iVar15 = (int)piVar20 << 2;
          goto LAB_0c420c4c;
        }
        if (piVar20 < piRam201036a4) goto LAB_0c4214c2;
        iVar9 = (int)piVar20 - (int)piRam201036a4 * ((uint)piVar20 / (uint)piRam201036a4);
        iVar15 = iVar9 * 4;
        piVar20 = (int *)piRam201036a0[iVar9];
        if (piVar20 != (int *)0x0) goto LAB_0c420c56;
LAB_0c421490:
        piVar20 = piVar31;
        *piVar31 = (int)piRam201036a8;
        piRam201036a8 = piVar20;
        *(undefined4 *)((int)piVar14 + iVar15) = 0x201036a8;
        if (*piVar31 != 0) {
          piVar20 = *(int **)(*piVar31 + 4);
          if (((uint)piVar18 & (int)piVar18 - 1U) == 0) {
            piVar20 = (int *)((uint)piVar20 & (int)piVar18 - 1U);
          }
          else if (piVar18 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
          }
          piRam201036a0[(int)piVar20] = (int)piVar31;
        }
      }
      uRam201036ac = uRam201036ac + 1;
      bVar35 = ppiStack_184 != (int **)&uStack_e0;
      ppiStack_184 = ppiStack_184 + 7;
    } while (bVar35);
    goto joined_r0x0c4208b4;
  }
LAB_0c41ff84:
  fVar36 = (float)param_3[4];
  fVar38 = (float)(param_3[3] + 1);
  fVar37 = (float)uVar10 * fVar36;
  piVar18[1] = uVar25;
  *piVar18 = 0;
  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
    if (uVar10 == 0) {
      uVar11 = 1;
      goto LAB_0c4201c4;
    }
    puVar4 = (uint *)*param_3;
  }
  else {
    uVar11 = uVar10 * 2;
    if (uVar10 < 3) {
      uVar11 = uVar11 + 1;
    }
    else if ((uVar10 - 1 & uVar10) != 0) {
      uVar11 = uVar11 + 1;
    }
LAB_0c4201c4:
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    uVar32 = (uint)(0.0 < fVar36) * (int)fVar36;
    if (uVar32 < uVar11) {
      uVar32 = uVar11;
    }
    if (uVar32 == 1) {
      uVar10 = param_3[1];
      if (1 < uVar10) {
        uVar32 = 2;
        goto LAB_0c420354;
      }
      puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar15 = *param_3;
      *param_3 = (int)puVar6;
      if (iVar15 != 0) {
        uVar32 = 2;
LAB_0c420212:
        FUN_0c9c1eac(iVar15,param_3[1] << 2);
        puVar6 = (undefined4 *)*param_3;
        goto LAB_0c420220;
      }
      uVar32 = 2;
      *puVar6 = 0;
      param_3[1] = 2;
LAB_0c420234:
      iVar15 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar6 + iVar15) = 0;
        iVar15 = iVar15 + 4;
        if (uVar32 * 4 == iVar15) break;
        puVar6 = (undefined4 *)*param_3;
      }
      piVar20 = (int *)param_3[2];
      if (piVar20 != (int *)0x0) {
        uVar28 = uVar32 - 1;
        uVar10 = piVar20[1];
        if ((uVar28 & uVar32) != 0) {
          if (uVar32 <= uVar10) {
            uVar10 = uVar10 - uVar32 * (uVar10 / uVar32);
          }
          *(int **)(*param_3 + uVar10 * 4) = param_3 + 2;
          piVar31 = (int *)*piVar20;
joined_r0x0c420280:
          if (piVar31 != (int *)0x0) {
            do {
              uVar28 = piVar31[1];
              if (uVar32 <= uVar28) {
                uVar28 = uVar28 - uVar32 * (uVar28 / uVar32);
              }
              if (uVar28 != uVar10) {
                if (*(int *)(*param_3 + uVar28 * 4) != 0) goto code_r0x0c420296;
                *(int **)(*param_3 + uVar28 * 4) = piVar20;
              }
              piVar14 = (int *)*piVar31;
              uVar10 = uVar28;
              piVar20 = piVar31;
              piVar31 = piVar14;
              if (piVar14 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4202d4;
        }
LAB_0c42053a:
        uVar10 = uVar10 & uVar28;
        *(int **)(*param_3 + uVar10 * 4) = param_3 + 2;
        piVar31 = (int *)*piVar20;
joined_r0x0c42054c:
        if (piVar31 != (int *)0x0) {
          do {
            uVar32 = uVar28 & piVar31[1];
            if (uVar32 != uVar10) {
              if (*(int *)(*param_3 + uVar32 * 4) != 0) goto code_r0x0c420564;
              *(int **)(*param_3 + uVar32 * 4) = piVar20;
            }
            piVar14 = (int *)*piVar31;
            uVar10 = uVar32;
            piVar20 = piVar31;
            piVar31 = piVar14;
            if (piVar14 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4202d4:
      uVar10 = param_3[1];
LAB_0c4202d8:
      puVar4 = (uint *)*param_3;
      if ((uVar10 - 1 & uVar10) == 0) {
        uVar25 = uVar25 & uVar10 - 1;
      }
      else if (uVar10 <= uVar25) {
        iVar15 = uVar25 - uVar10 * (uVar25 / uVar10);
        iStack_2c = iVar15 * 4;
        piVar20 = (int *)puVar4[iVar15];
        goto joined_r0x0c4202fc;
      }
    }
    else {
      if ((uVar32 - 1 & uVar32) != 0) {
        uVar32 = FUN_0c9b1a94(uVar32);
      }
      uVar10 = param_3[1];
      if (uVar10 < uVar32) {
        if (0x3fffffff < uVar32) goto LAB_0c4206a0;
        puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar32 << 2);
        iVar15 = *param_3;
        *param_3 = (int)puVar6;
        if (iVar15 != 0) goto LAB_0c420212;
LAB_0c420220:
        uVar28 = 0;
        param_3[1] = uVar32;
        *puVar6 = 0;
        if (uVar32 != 1) {
          puVar6 = (undefined4 *)*param_3;
          goto LAB_0c420234;
        }
        piVar20 = (int *)param_3[2];
        if (piVar20 != (int *)0x0) {
          uVar10 = piVar20[1];
          goto LAB_0c42053a;
        }
        goto LAB_0c4202d4;
      }
LAB_0c420354:
      if (uVar10 <= uVar32) goto LAB_0c4202d8;
      fVar36 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar11 = (uint)(0.0 < fVar36) * (int)fVar36;
      uVar28 = uVar32;
      if ((2 < uVar10) && ((uVar10 - 1 & uVar10) == 0)) {
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
          if (uVar32 < uVar11) goto LAB_0c4204d0;
          goto LAB_0c4203a8;
        }
        if (uVar11 <= uVar32) goto LAB_0c4205d2;
        uVar28 = 1;
LAB_0c4203b0:
        puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar28 * 4);
        iVar15 = *param_3;
        *param_3 = (int)puVar6;
        if (iVar15 == 0) {
          param_3[1] = uVar28;
        }
        else {
          FUN_0c9c1eac(iVar15,param_3[1] << 2);
          puVar6 = (undefined4 *)*param_3;
          param_3[1] = uVar28;
        }
        *puVar6 = 0;
        if (uVar28 == 1) {
          piVar20 = (int *)param_3[2];
          if (piVar20 != (int *)0x0) {
            uVar32 = 0;
            uVar10 = piVar20[1];
LAB_0c420620:
            *(int **)(*param_3 + (uVar10 & uVar32) * 4) = param_3 + 2;
            uVar28 = uVar10 & uVar32;
            piVar31 = (int *)*piVar20;
            while (piVar14 = piVar31, piVar14 != (int *)0x0) {
              uVar10 = piVar14[1] & uVar32;
              if (uVar10 != uVar28) {
                if (*(int *)(*param_3 + uVar10 * 4) == 0) {
                  *(int **)(*param_3 + uVar10 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar14;
                  *piVar14 = **(undefined4 **)(*param_3 + uVar10 * 4);
                  **(int **)(*param_3 + uVar10 * 4) = (int)piVar14;
                  uVar10 = uVar28;
                  piVar14 = piVar20;
                }
              }
              uVar28 = uVar10;
              piVar20 = piVar14;
              piVar31 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar15 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar15) = 0;
            iVar15 = iVar15 + 4;
          } while (uVar28 * 4 != iVar15);
          piVar20 = (int *)param_3[2];
          if (piVar20 != (int *)0x0) {
            uVar32 = uVar28 - 1;
            uVar10 = piVar20[1];
            if ((uVar32 & uVar28) == 0) goto LAB_0c420620;
            if (uVar28 <= uVar10) {
              uVar10 = uVar10 - uVar28 * (uVar10 / uVar28);
            }
            *(int **)(*param_3 + uVar10 * 4) = param_3 + 2;
            for (piVar31 = (int *)*piVar20; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
              uVar32 = piVar31[1];
              if (uVar28 <= uVar32) {
                uVar32 = uVar32 - uVar28 * (uVar32 / uVar28);
              }
              if (uVar32 != uVar10) {
                if (*(int *)(*param_3 + uVar32 * 4) == 0) {
                  *(int **)(*param_3 + uVar32 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar31;
                  *piVar31 = **(int **)(*param_3 + uVar32 * 4);
                  **(undefined4 **)(*param_3 + uVar32 * 4) = piVar31;
                  uVar32 = uVar10;
                  piVar31 = piVar20;
                }
              }
              piVar20 = piVar31;
              uVar10 = uVar32;
            }
          }
        }
        goto LAB_0c4202d4;
      }
      uVar11 = FUN_0c9b1a94();
      if (uVar32 < uVar11) {
LAB_0c4204d0:
        uVar28 = uVar11;
        if (uVar10 <= uVar11) goto LAB_0c4202d4;
LAB_0c4203a8:
        if (0x3fffffff < uVar28) goto LAB_0c4206a0;
        goto LAB_0c4203b0;
      }
LAB_0c4205d2:
      if (uVar32 != 0) goto LAB_0c4203a8;
      iVar15 = *param_3;
      *param_3 = 0;
      if (iVar15 == 0) {
        param_3[1] = 0;
        puVar4 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar15,param_3[1] << 2);
        puVar4 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar10 = 0;
    }
    iStack_2c = uVar25 << 2;
  }
  piVar20 = *(int **)((int)puVar4 + iStack_2c);
joined_r0x0c4202fc:
  if (piVar20 == (int *)0x0) {
    iVar15 = param_3[2];
    param_3[2] = (int)piVar18;
    *piVar18 = iVar15;
    *(int **)((int)puVar4 + iStack_2c) = param_3 + 2;
    if (*piVar18 != 0) {
      uVar28 = *(uint *)(*piVar18 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar28 = uVar28 & uVar10 - 1;
      }
      else if (uVar10 <= uVar28) {
        uVar28 = uVar28 - uVar10 * (uVar28 / uVar10);
      }
      *(int **)(*param_3 + uVar28 * 4) = piVar18;
    }
  }
  else {
    *piVar18 = *piVar20;
    *piVar20 = (int)piVar18;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c41ffda:
  piVar18 = *(int **)(iStack_38 + 8);
  if (piVar18 != (int *)0x0) {
    puVar30 = puVar24 + 4;
LAB_0c41fff0:
    do {
      puVar26 = (uint *)puVar24[4];
      puVar12 = puVar30;
      puVar27 = puVar30;
      if (puVar26 != (uint *)0x0) {
        uVar28 = puVar26[4];
        do {
          puVar12 = puVar26;
          if (piVar18[2] < (int)uVar28) {
            puVar21 = (uint *)*puVar26;
            puVar27 = puVar26;
          }
          else {
            if (piVar18[2] <= (int)uVar28) {
              if (*puVar27 != 0) {
                piVar18 = (int *)*piVar18;
                if (piVar18 == (int *)0x0) {
                  return puVar4;
                }
                goto LAB_0c41fff0;
              }
              break;
            }
            puVar21 = (uint *)puVar26[1];
            puVar27 = puVar26 + 1;
          }
          if (puVar21 == (uint *)0x0) break;
          uVar28 = puVar21[4];
          puVar26 = puVar21;
        } while( true );
      }
      puVar4 = (uint *)FUN_0c9c1e5c(0x14);
      uVar28 = piVar18[2];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = uVar28;
      puVar4[2] = (uint)puVar12;
      *puVar27 = (uint)puVar4;
      uVar28 = *(uint *)puVar24[3];
      if (uVar28 != 0) {
        puVar24[3] = uVar28;
        puVar4 = (uint *)*puVar27;
      }
      puVar27 = (uint *)puVar24[4];
      bVar35 = puVar27 == puVar4;
      if (bVar35) {
        uVar28 = 1;
      }
      bVar17 = (byte)uVar28;
      if (!bVar35) {
        bVar17 = 0;
      }
      *(byte *)(puVar4 + 3) = bVar17;
      puVar26 = puVar4;
      if (!bVar35) {
        do {
          puVar4 = puVar26;
          puVar12 = (uint *)puVar4[2];
          if ((byte)puVar12[3] != 0) break;
          puVar26 = (uint *)puVar12[2];
          puVar21 = (uint *)*puVar26;
          if (puVar12 == puVar21) {
            puVar21 = (uint *)puVar26[1];
            if ((puVar21 == (uint *)0x0) || ((byte)puVar21[3] != 0)) {
              if ((uint *)*puVar12 != puVar4) {
                puVar4 = (uint *)puVar12[1];
                uVar28 = *puVar4;
                puVar12[1] = uVar28;
                if (uVar28 != 0) {
                  *(uint **)(uVar28 + 8) = puVar12;
                  puVar26 = (uint *)puVar12[2];
                }
                puVar4[2] = (uint)puVar26;
                puVar27 = (uint *)*puVar26;
                if (puVar12 == puVar27) {
                  *puVar26 = (uint)puVar4;
                }
                if (puVar12 != puVar27) {
                  puVar26[1] = (uint)puVar4;
                }
                *puVar4 = (uint)puVar12;
                puVar12[2] = (uint)puVar4;
                puVar26 = (uint *)puVar4[2];
                puVar12 = puVar4;
              }
              *(byte *)(puVar12 + 3) = 1;
              uVar10 = *puVar26;
              *(byte *)(puVar26 + 3) = 0;
              uVar28 = *(uint *)(uVar10 + 4);
              *puVar26 = uVar28;
              if (uVar28 != 0) {
                *(uint **)(uVar28 + 8) = puVar26;
              }
              puVar27 = (uint *)puVar26[2];
              *(uint **)(uVar10 + 8) = puVar27;
              puVar4 = (uint *)*puVar27;
              if (puVar4 == puVar26) {
                *puVar27 = uVar10;
              }
              if (puVar4 != puVar26) {
                puVar27[1] = uVar10;
              }
              *(uint **)(uVar10 + 4) = puVar26;
              puVar26[2] = uVar10;
              break;
            }
          }
          else if ((puVar21 == (uint *)0x0) || ((byte)puVar21[3] != 0)) {
            if ((uint *)*puVar12 == puVar4) {
              uVar28 = puVar4[1];
              *puVar12 = uVar28;
              if (uVar28 != 0) {
                *(uint **)(uVar28 + 8) = puVar12;
                puVar26 = (uint *)puVar12[2];
              }
              puVar4[2] = (uint)puVar26;
              puVar27 = (uint *)*puVar26;
              if (puVar12 == puVar27) {
                *puVar26 = (uint)puVar4;
              }
              if (puVar12 != puVar27) {
                puVar26[1] = (uint)puVar4;
              }
              puVar4[1] = (uint)puVar12;
              puVar12[2] = (uint)puVar4;
              puVar26 = (uint *)puVar4[2];
              puVar12 = puVar4;
            }
            *(byte *)(puVar12 + 3) = 1;
            puVar27 = (uint *)puVar26[1];
            *(byte *)(puVar26 + 3) = 0;
            uVar28 = *puVar27;
            puVar26[1] = uVar28;
            if (uVar28 != 0) {
              *(uint **)(uVar28 + 8) = puVar26;
            }
            puVar6 = (undefined4 *)puVar26[2];
            puVar27[2] = (uint)puVar6;
            puVar4 = (uint *)*puVar6;
            if (puVar4 == puVar26) {
              *puVar6 = puVar27;
            }
            if (puVar4 != puVar26) {
              puVar6[1] = puVar27;
            }
            *puVar27 = (uint)puVar26;
            puVar26[2] = (uint)puVar27;
            puVar24[5] = puVar24[5] + 1;
            goto LAB_0c4200ee;
          }
          puVar4 = (uint *)(uint)(puVar27 == puVar26);
          *(byte *)(puVar12 + 3) = 1;
          *(bool *)(puVar26 + 3) = puVar27 == puVar26;
          *(byte *)(puVar21 + 3) = 1;
        } while (puVar27 != puVar26);
      }
      puVar24[5] = puVar24[5] + 1;
LAB_0c4200ee:
      piVar18 = (int *)*piVar18;
    } while (piVar18 != (int *)0x0);
  }
  return puVar4;
code_r0x0c420296:
  *piVar20 = *piVar31;
  *piVar31 = **(int **)(*param_3 + uVar28 * 4);
  **(undefined4 **)(*param_3 + uVar28 * 4) = piVar31;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c420280;
code_r0x0c420564:
  *piVar20 = *piVar31;
  *piVar31 = **(int **)(*param_3 + uVar32 * 4);
  **(undefined4 **)(*param_3 + uVar32 * 4) = piVar31;
  piVar31 = (int *)*piVar20;
  goto joined_r0x0c42054c;
code_r0x0c421cc4:
  *piVar20 = *piVar22;
  *piVar22 = *(int *)piRam201036a0[(int)piVar7];
  *(int **)piRam201036a0[(int)piVar7] = piVar22;
  piVar22 = (int *)*piVar20;
  goto joined_r0x0c421cb4;
LAB_0c420988:
  bVar35 = ppiStack_184 == (int **)&uStack_e0;
  ppiStack_184 = ppiStack_184 + 7;
  if (bVar35) goto joined_r0x0c4208b4;
  goto LAB_0c420904;
code_r0x0c4215b4:
  *piVar14 = *piVar7;
  *piVar7 = *(int *)piRam201036a0[(int)piVar23];
  *(int **)piRam201036a0[(int)piVar23] = piVar7;
  piVar22 = (int *)*piVar14;
  goto joined_r0x0c42159c;
code_r0x0c421434:
  *piVar18 = *piVar7;
  *piVar7 = *(int *)piRam201036a0[(int)piVar23];
  *(int **)piRam201036a0[(int)piVar23] = piVar7;
  piVar22 = (int *)*piVar18;
  goto joined_r0x0c421416;
code_r0x0c421e04:
  *piVar20 = *piVar7;
  *piVar7 = *(int *)piRam2010368c[(int)piVar23];
  *(int **)piRam2010368c[(int)piVar23] = piVar7;
  piVar22 = (int *)*piVar20;
  goto joined_r0x0c421dee;
LAB_0c420d08:
  bVar35 = ppiVar29 == &piStack_70;
  ppiVar29 = ppiVar29 + 7;
  if (bVar35) goto joined_r0x0c420d1c;
  goto LAB_0c420c80;
code_r0x0c4217f2:
  *piVar14 = *piVar7;
  *piVar7 = *(int *)piRam2010368c[(int)piVar23];
  *(int **)piRam2010368c[(int)piVar23] = piVar7;
  piVar22 = (int *)*piVar14;
  goto joined_r0x0c4217da;
code_r0x0c4211a4:
  *piVar18 = *piVar7;
  *piVar7 = *(int *)piRam2010368c[(int)piVar23];
  *(int **)piRam2010368c[(int)piVar23] = piVar7;
  piVar22 = (int *)*piVar18;
  goto joined_r0x0c421194;
code_r0x0c421f78:
  *piVar20 = *piVar22;
  *piVar22 = *(int *)puRam20103678[(int)puVar16];
  *(int **)puRam20103678[(int)puVar16] = piVar22;
  piVar34 = (int *)*piVar20;
  goto joined_r0x0c421f5a;
code_r0x0c422852:
  *piVar34 = *piVar22;
  *piVar22 = *(int *)puRam20103678[uVar25];
  *(int **)puRam20103678[uVar25] = piVar22;
  piVar20 = (int *)*piVar34;
  goto joined_r0x0c42283e;
LAB_0c420e32:
  do {
    piVar18 = (int *)*piVar31;
    FUN_0c9c1eac(piVar31,0x10);
    piVar31 = piVar18;
  } while (piVar18 != (int *)0x0);
joined_r0x0c421ffc:
  uVar28 = uRam20103670;
  uVar33 = uRam20103674;
  if (piVar14 == aiStack_158 + 9) {
joined_r0x0c420e50:
    uRam20103670 = uVar28;
    uRam20103674 = uVar33;
    if (iRam2010366c << 0x1f < 0) {
      if (uVar28 < 0xb) {
        uStack_e0._1_3_ = (undefined3)((uint)uStack_e0 >> 8);
        uStack_e0 = (int *)CONCAT31(uStack_e0._1_3_,(char)(uVar28 << 1));
        iVar15 = (int)&uStack_e0 + 1;
      }
      else {
        if (0xffffffef < uVar28) goto LAB_0c422de6;
        uVar10 = uVar28 + 0x10 & 0xfffffff0;
        iVar15 = FUN_0c9c1e5c(uVar10);
        uStack_e0 = (int *)(uVar10 | 1);
        uStack_dc = uVar28;
        iStack_d8 = iVar15;
      }
      func_0x0c595c58(iVar15,uVar33,uVar28 + 1);
    }
    uVar33 = FUN_0c439b3c();
    FUN_0c41f5bc(&uStack_e0,0x201036a0,uVar33);
    if ((int)uStack_e0 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_d8,(uint)uStack_e0 & 0xfffffffe);
    }
    uVar33 = uRam20103674;
    uVar28 = uRam20103670;
    if (iRam2010366c << 0x1f < 0) {
      if (uRam20103670 < 0xb) {
        uStack_e0 = (int *)CONCAT31(uStack_e0._1_3_,(char)(uRam20103670 << 1));
        iVar15 = (int)&uStack_e0 + 1;
      }
      else {
        if (0xffffffef < uRam20103670) {
LAB_0c422de6:
          FUN_0ca47fd4();
          piRam201036a4 = (int *)0x0;
          piRam201036a8 = (int *)0x0;
          piRam201036a0 = (int *)0x0;
          fRam201036b0 = 1.0;
          uRam201036ac = 0;
          FUN_0ca41f00(0x201036a0,0xc41ec01,0x200ee6fc);
          piRam2010368c = (int *)0x0;
          piRam20103690 = (int *)0x0;
          piRam20103694 = (int *)0x0;
          uRam20103698 = 0;
          fRam2010369c = 1.0;
          FUN_0ca41f00(0x2010368c,0xc41ede9,0x200ee6fc);
          puRam20103678 = (undefined4 *)0x0;
          puRam2010367c = (undefined4 *)0x0;
          piRam20103680 = (int *)0x0;
          uRam20103684 = 0;
          fRam20103688 = 1.0;
          FUN_0ca41f00(0x20103678,0xc41ec5d,0x200ee6fc);
          FUN_0c9c21e8(0x2010366c,0x2cc1c6ec,3);
          return (uint *)0x0;
        }
        uVar10 = uRam20103670 + 0x10 & 0xfffffff0;
        iVar15 = FUN_0c9c1e5c(uVar10);
        uStack_e0 = (int *)(uVar10 | 1);
        uStack_dc = uVar28;
        iStack_d8 = iVar15;
      }
      func_0x0c595c58(iVar15,uVar33,uVar28 + 1);
    }
    uVar33 = FUN_0c439b3c();
    puVar30 = (uint *)FUN_0c41fe30(&uStack_e0,0x2010368c,uVar33);
    if ((int)uStack_e0 << 0x1f < 0) {
      puStack_48 = (undefined1 *)&puStack_40;
      puVar30 = (uint *)FUN_0c9c1e9c(iStack_d8,(uint)uStack_e0 & 0xfffffffe);
      return puVar30;
    }
    return puVar30;
  }
  goto LAB_0c420f50;
LAB_0c420fb4:
  bVar35 = piVar18 == aiStack_158 + 9;
  piVar18 = piVar18 + 2;
  uVar28 = uRam20103670;
  uVar33 = uRam20103674;
  if (bVar35) goto joined_r0x0c420e50;
  goto LAB_0c420f5a;
code_r0x0c422c1e:
  *piVar14 = *piVar31;
  *piVar31 = *(int *)puRam20103678[uVar25];
  *(int **)puRam20103678[uVar25] = piVar31;
  piVar31 = (int *)*piVar14;
  goto joined_r0x0c422c10;
code_r0x0c4212e4:
  *piVar31 = *piVar34;
  *piVar34 = *(int *)puRam20103678[(int)puVar16];
  *(int **)puRam20103678[(int)puVar16] = piVar34;
  piVar14 = (int *)*piVar31;
  goto joined_r0x0c4212ce;
}


