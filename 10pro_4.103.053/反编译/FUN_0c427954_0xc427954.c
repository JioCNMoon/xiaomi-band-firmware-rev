// FUN_0c427954 @ 0xc427954  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c427954(void)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  byte bVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  int *piVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint *puStack_170;
  uint *puStack_16c;
  uint *puStack_168;
  uint *puStack_164;
  uint uStack_160;
  undefined1 uStack_15c;
  undefined1 uStack_15b;
  undefined1 uStack_15a;
  undefined1 uStack_159;
  undefined4 uStack_158;
  undefined1 auStack_154 [4];
  uint *puStack_150;
  uint *puStack_14c;
  undefined1 auStack_148 [4];
  uint *puStack_144;
  uint *puStack_140;
  uint uStack_134;
  undefined4 uStack_130;
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined1 auStack_ec [4];
  uint *puStack_e8;
  uint *puStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  puVar8 = puRam201036f8;
  puVar11 = (uint *)0x0;
  uStack_15b = uRam2cce0938;
  uStack_15a = 0;
  uStack_160 = CONCAT31((int3)uRam2cce0934,10);
  uStack_15c = (undefined1)((uint)uRam2cce0934 >> 0x18);
  uStack_130 = CONCAT13(uStack_159,(uint3)CONCAT11(uRam2cce0938,uStack_15c));
  uStack_134 = uStack_160;
  puStack_e8 = (uint *)0xc423bc9;
  puStack_e4 = (uint *)0xc423b79;
  auStack_ec = (undefined1  [4])0x70;
  uStack_cc = 0xc425e89;
  uStack_e0 = uStack_160;
  uStack_dc = uStack_130;
  uStack_d8 = uStack_158;
  uStack_c8 = 0xc423825;
  uStack_c4 = 0;
  uStack_d0 = 0x85;
  uStack_b4 = 0x88;
  uStack_d4 = 2;
  uStack_b8 = 2;
  uStack_a8 = 0;
  uStack_9c = 2;
  uStack_b0 = 0xc4260bd;
  uStack_54 = 0x3102;
  uStack_38 = 0x3002;
  uStack_40 = 0xc423b41;
  uStack_48 = 8;
  uStack_44 = 0x1b;
  uStack_2c = 8;
  uStack_94 = 0xc426299;
  uStack_90 = 0xc423965;
  uStack_3c = 0xc423b5d;
  uStack_78 = 0xc4263f5;
  uStack_ac = 0xc42388d;
  uStack_5c = 0xc426551;
  uStack_58 = 0xc423ad5;
  uStack_98 = 0x89;
  uStack_7c = 0x8a;
  uStack_8c = 0;
  uStack_60 = 0x71;
  uStack_80 = 2;
  uStack_64 = 2;
  uStack_70 = 0;
  uStack_74 = 0xc423a1d;
  if (puRam201036f8 != (uint *)0x0) {
    do {
      puRam201036f4[(int)puVar11] = 0;
      puVar7 = puRam201036fc;
      puVar11 = (uint *)((int)puVar11 + 1);
    } while (puVar8 != puVar11);
    puRam201036fc = (uint *)0x0;
    uRam20103700 = 0;
    if (puVar7 != (uint *)0x0) {
      puVar8 = &uStack_d0;
      do {
        puVar3 = puVar7 + 2;
        puVar7[2] = puVar8[-7];
        puVar7[3] = puVar8[-6];
        puVar7[4] = puVar8[-5];
        puStack_164 = puVar8;
        FUN_0c9c2ef4(puVar7 + 5,puVar8 + -4);
        puVar1 = (uint *)*puVar3;
        *(byte *)(puVar7 + 8) = (byte)puVar8[-1];
        puVar11 = (uint *)*puVar7;
        puVar7[1] = (uint)puVar1;
        if (puRam201036f8 == (uint *)0x0) {
          fVar24 = (float)FPRoundInt((float)(uRam20103700 + 1) / fRam20103704,0x20,1,0);
          puVar3 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (puVar3 < (uint *)0x2) {
            puVar1 = (uint *)FUN_0c9c1e5c(8);
            if (puRam201036f4 != (uint *)0x0) {
              puVar3 = (uint *)0x2;
              puVar6 = puRam201036f4;
              puRam201036f4 = puVar1;
              goto LAB_0c428d6e;
            }
            puVar3 = (uint *)0x2;
            puRam201036f4 = puVar1;
            *puVar1 = 0;
            puRam201036f8 = (uint *)0x2;
LAB_0c428d8a:
            iVar4 = 4;
            do {
              pbVar21 = (byte *)((int)puRam201036f4 + iVar4);
              pbVar21[0] = 0;
              puVar1 = puRam201036fc;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)puVar3 * 4);
            if (puRam201036fc != (uint *)0x0) {
              pbVar21 = (byte *)((int)puVar3 + -1);
              puVar6 = (uint *)puRam201036fc[1];
              if (((uint)pbVar21 & (uint)puVar3) != 0) {
                if (puVar3 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar3 * ((uint)puVar6 / (uint)puVar3));
                }
                puRam201036f4[(int)puVar6] = 0x201036fc;
                puVar14 = (uint *)*puVar1;
joined_r0x0c428dc8:
                if (puVar14 != (uint *)0x0) {
                  do {
                    puVar13 = (uint *)puVar14[1];
                    if (puVar3 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 - (int)puVar3 * ((uint)puVar13 / (uint)puVar3)
                                        );
                    }
                    if (puVar13 != puVar6) {
                      if (puRam201036f4[(int)puVar13] != 0) goto code_r0x0c428dda;
                      puRam201036f4[(int)puVar13] = (uint)puVar1;
                    }
                    puVar17 = (uint *)*puVar14;
                    puVar6 = puVar13;
                    puVar1 = puVar14;
                    puVar14 = puVar17;
                    if (puVar17 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c428e1a;
              }
              goto LAB_0c429550;
            }
          }
          else {
            if (puVar3 == (uint *)0x0) {
              puVar3 = (uint *)0x1;
            }
            puVar1 = (uint *)((int)puVar3 + -1);
            if (((uint)puVar1 & (uint)puVar3) != 0) goto LAB_0c42916c;
LAB_0c428d54:
            puVar6 = puRam201036f8;
            if ((uint *)0x3fffffff < puVar3) goto LAB_0c429fe4;
            puVar1 = (uint *)FUN_0c9c1e5c((int)puVar3 << 2);
            bVar23 = puRam201036f4 != (uint *)0x0;
            puVar6 = puRam201036f4;
            puRam201036f4 = puVar1;
            if (bVar23) {
LAB_0c428d6e:
              FUN_0c9c1eac(puVar6,(int)puRam201036f8 << 2);
            }
            puRam201036f8 = puVar3;
            *puRam201036f4 = 0;
            if (puVar3 != (uint *)0x1) goto LAB_0c428d8a;
            if (puRam201036fc == (uint *)0x0) goto LAB_0c428e1a;
            pbVar21 = (byte *)0x0;
            puVar6 = (uint *)puRam201036fc[1];
LAB_0c429550:
            puVar1 = puRam201036fc;
            puRam201036f4[(uint)puVar6 & (uint)pbVar21] = 0x201036fc;
            uVar15 = (uint)puVar6 & (uint)pbVar21;
            puVar3 = (uint *)*puVar1;
            while (puVar6 = puVar3, puVar6 != (uint *)0x0) {
              uVar20 = puVar6[1] & (uint)pbVar21;
              if (uVar20 != uVar15) {
                if (puRam201036f4[uVar20] == 0) {
                  puRam201036f4[uVar20] = (uint)puVar1;
                }
                else {
                  *puVar1 = *puVar6;
                  *puVar6 = *(uint *)puRam201036f4[uVar20];
                  *(uint **)puRam201036f4[uVar20] = puVar6;
                  uVar20 = uVar15;
                  puVar6 = puVar1;
                }
              }
              uVar15 = uVar20;
              puVar1 = puVar6;
              puVar3 = (uint *)*puVar6;
            }
          }
LAB_0c428e1a:
          pbVar21 = (byte *)((int)puRam201036f8 + -1);
          puVar1 = (uint *)puVar7[1];
          puVar6 = (uint *)((uint)puRam201036f8 & (uint)pbVar21);
LAB_0c428e2a:
          puVar13 = puRam201036f8;
          puVar14 = puRam201036f4;
          if (puVar6 == (uint *)0x0) goto LAB_0c428f34;
          if (puRam201036f8 <= puVar1) {
            puVar1 = (uint *)((int)puVar1 -
                             (int)puRam201036f8 * ((uint)puVar1 / (uint)puRam201036f8));
          }
          puVar3 = (uint *)puRam201036f4[(int)puVar1];
          if (puVar3 == (uint *)0x0) goto LAB_0c428f42;
LAB_0c428e44:
          *puVar7 = *puVar3;
          *puVar3 = (uint)puVar7;
        }
        else {
          pbVar21 = (byte *)((int)puRam201036f8 + -1);
          puVar6 = (uint *)((uint)puRam201036f8 & (uint)pbVar21);
          if (puVar6 == (uint *)0x0) {
            puStack_168 = (uint *)((uint)puVar1 & (uint)pbVar21);
LAB_0c427acc:
            piVar12 = (int *)puRam201036f4[(int)puStack_168];
            if (piVar12 == (int *)0x0) goto LAB_0c42910a;
LAB_0c427ada:
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c42910a;
            if (puVar6 == (uint *)0x0) {
              do {
                while (puVar14 = puStack_168, puVar1 != (uint *)piVar12[1]) {
                  if ((puStack_168 != (uint *)((uint)pbVar21 & (uint)piVar12[1])) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c428e64;
                }
                if (piVar12[2] == *puVar3) goto LAB_0c427b5a;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            else {
              do {
                puVar13 = (uint *)piVar12[1];
                puVar14 = puVar6;
                if (puVar1 == puVar13) {
                  if (*puVar3 == piVar12[2]) goto LAB_0c427b5a;
                }
                else {
                  if (puRam201036f8 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 -
                                      (int)puRam201036f8 * ((uint)puVar13 / (uint)puRam201036f8));
                  }
                  if (puStack_168 != puVar13) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
LAB_0c428e64:
            puStack_168 = puVar14;
            fVar25 = (float)(uRam20103700 + 1);
            fVar24 = (float)puRam201036f8 * fRam20103704;
            if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
            goto LAB_0c428e8e;
            puVar6 = (uint *)((uint)puRam201036f8 & (uint)pbVar21);
            goto LAB_0c428e2a;
          }
          puStack_168 = puVar1;
          if (puVar1 < puRam201036f8) goto LAB_0c427acc;
          puStack_168 = (uint *)((int)puVar1 -
                                (int)puRam201036f8 * ((uint)puVar1 / (uint)puRam201036f8));
          piVar12 = (int *)puRam201036f4[(int)puStack_168];
          if (piVar12 != (int *)0x0) goto LAB_0c427ada;
LAB_0c42910a:
          fVar25 = (float)(uRam20103700 + 1);
          fVar24 = (float)puRam201036f8 * fRam20103704;
          if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24)))
          goto LAB_0c428e2a;
LAB_0c428e8e:
          puVar14 = (uint *)((int)puRam201036f8 * 2);
          if (puRam201036f8 < (uint *)0x3) {
            fVar24 = (float)FPRoundInt(fVar25 / fRam20103704,0x20,1,0);
            puVar3 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (puVar3 < (uint *)((int)puVar14 + 1)) {
              puVar3 = (uint *)((int)puVar14 + 1);
            }
            puVar1 = (uint *)((int)puVar3 + -1);
            if (((uint)puVar1 & (uint)puVar3) == 0) goto LAB_0c428d54;
LAB_0c42916c:
            puVar3 = (uint *)FUN_0c9b1a94(puVar3);
LAB_0c428ec2:
            if (puRam201036f8 < puVar3) goto LAB_0c428d54;
            if (puVar3 < puRam201036f8) goto LAB_0c428eca;
            goto LAB_0c428e1a;
          }
          fVar24 = (float)FPRoundInt(fVar25 / fRam20103704,0x20,1,0);
          puVar1 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (puVar6 != (uint *)0x0) {
            puVar14 = (uint *)((int)puVar14 + 1);
          }
          puVar3 = puVar14;
          if (puVar14 < puVar1) {
            puVar3 = puVar1;
          }
          if (puVar3 != (uint *)0x1) {
            puVar1 = (uint *)((int)puVar3 + -1);
            if (((uint)puVar1 & (uint)puVar3) != 0) goto LAB_0c42916c;
            goto LAB_0c428ec2;
          }
          puVar3 = (uint *)0x2;
LAB_0c428eca:
          puVar6 = puRam201036f8;
          fVar24 = (float)FPRoundInt((float)uRam20103700 / fRam20103704,0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          puVar14 = puVar3;
          if (((uint *)0x2 < puRam201036f8) &&
             (puVar1 = (uint *)((int)puRam201036f8 + -1), ((uint)puVar1 & (uint)puRam201036f8) == 0)
             ) {
            if ((uint *)0x1 < puVar13) {
              puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
              puVar13 = (uint *)(1 << ((uint)puVar1 & 0xff));
              if (puVar3 < puVar13) goto LAB_0c42940e;
              goto LAB_0c429414;
            }
            if (puVar13 <= puVar3) goto LAB_0c428f00;
            puVar14 = (uint *)0x1;
LAB_0c42941c:
            puVar3 = (uint *)FUN_0c9c1e5c((int)puVar14 * 4);
            puVar1 = puRam201036f4;
            bVar23 = puRam201036f4 != (uint *)0x0;
            puRam201036f4 = puVar3;
            if (bVar23) {
              FUN_0c9c1eac(puVar1,(int)puRam201036f8 << 2);
            }
            pbVar21 = (byte *)0x0;
            puRam201036f8 = puVar14;
            *puRam201036f4 = 0;
            if (puVar14 == (uint *)0x1) {
              if (puRam201036fc != (uint *)0x0) {
                puVar1 = (uint *)puRam201036fc[1];
LAB_0c429e96:
                puVar3 = puRam201036fc;
                puRam201036f4[(uint)puVar1 & (uint)pbVar21] = 0x201036fc;
                uVar15 = (uint)puVar1 & (uint)pbVar21;
                puVar1 = (uint *)*puVar3;
                while (puVar6 = puVar1, puVar6 != (uint *)0x0) {
                  uVar20 = puVar6[1] & (uint)pbVar21;
                  if (uVar20 != uVar15) {
                    if (puRam201036f4[uVar20] == 0) {
                      puRam201036f4[uVar20] = (uint)puVar3;
                    }
                    else {
                      *puVar3 = *puVar6;
                      *puVar6 = *(uint *)puRam201036f4[uVar20];
                      *(uint **)puRam201036f4[uVar20] = puVar6;
                      uVar20 = uVar15;
                      puVar6 = puVar3;
                    }
                  }
                  uVar15 = uVar20;
                  puVar3 = puVar6;
                  puVar1 = (uint *)*puVar6;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar21 = (byte *)((int)puRam201036f4 + iVar4);
                pbVar21[0] = 0;
                puVar3 = puRam201036fc;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar4 = iVar4 + 4;
              } while ((int)puVar14 * 4 != iVar4);
              if (puRam201036fc != (uint *)0x0) {
                pbVar21 = (byte *)((int)puVar14 + -1);
                puVar1 = (uint *)puRam201036fc[1];
                if (((uint)pbVar21 & (uint)puVar14) == 0) goto LAB_0c429e96;
                if (puVar14 <= puVar1) {
                  puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
                }
                puRam201036f4[(int)puVar1] = 0x201036fc;
LAB_0c42948a:
                puVar13 = puVar3;
                puVar6 = puVar1;
                puVar3 = (uint *)*puVar13;
                if (puVar3 != (uint *)0x0) {
                  while( true ) {
                    puVar1 = (uint *)puVar3[1];
                    if (puVar14 <= puVar1) {
                      puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14))
                      ;
                    }
                    if (puVar1 == puVar6) goto LAB_0c42948a;
                    if (puRam201036f4[(int)puVar1] == 0) break;
                    *puVar13 = *puVar3;
                    *puVar3 = *(uint *)puRam201036f4[(int)puVar1];
                    *(uint **)puRam201036f4[(int)puVar1] = puVar3;
                    puVar3 = (uint *)*puVar13;
                    if (puVar3 == (uint *)0x0) goto LAB_0c428e1a;
                  }
                  puRam201036f4[(int)puVar1] = (uint)puVar13;
                  goto LAB_0c42948a;
                }
              }
            }
            goto LAB_0c428e1a;
          }
          puVar13 = (uint *)FUN_0c9b1a94();
          if (puVar3 < puVar13) {
LAB_0c42940e:
            puVar14 = puVar13;
            if (puVar6 <= puVar13) goto LAB_0c428e1a;
LAB_0c429414:
            if (puVar14 < (uint *)0x40000000) goto LAB_0c42941c;
            goto LAB_0c429fe4;
          }
LAB_0c428f00:
          puVar13 = puRam201036f4;
          if (puVar3 != (uint *)0x0) goto LAB_0c429414;
          if (puRam201036f4 == (uint *)0x0) {
            puVar14 = (uint *)0x0;
            puRam201036f4 = puVar3;
          }
          else {
            puRam201036f4 = puVar3;
            FUN_0c9c1eac(puVar13,(int)puRam201036f8 << 2);
            puVar14 = puRam201036f4;
          }
          pbVar21 = (byte *)0xffffffff;
          puVar1 = (uint *)puVar7[1];
          puVar13 = (uint *)0x0;
          puRam201036f8 = puVar3;
LAB_0c428f34:
          puVar1 = (uint *)((uint)puVar1 & (uint)pbVar21);
          puVar3 = (uint *)puVar14[(int)puVar1];
          puVar6 = (uint *)0x0;
          if (puVar3 != (uint *)0x0) goto LAB_0c428e44;
LAB_0c428f42:
          *puVar7 = (uint)puRam201036fc;
          puRam201036fc = puVar7;
          puRam201036f4[(int)puVar1] = 0x201036fc;
          if (*puVar7 != 0) {
            puVar1 = *(uint **)(*puVar7 + 4);
            if (puVar6 == (uint *)0x0) {
              puVar1 = (uint *)((uint)puVar1 & (uint)pbVar21);
            }
            else if (puVar13 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 - (int)puVar13 * ((uint)puVar1 / (uint)puVar13));
            }
            puRam201036f4[(int)puVar1] = (uint)puVar7;
          }
        }
        uRam20103700 = uRam20103700 + 1;
        puVar14 = puStack_168;
LAB_0c427b5a:
        puStack_168 = puVar14;
        if (puVar11 == (uint *)0x0) goto LAB_0c427ba6;
        puVar8 = puVar8 + 7;
        puVar7 = puVar11;
      } while ((uint *)&stack0xfffffff4 != puVar8);
      bVar10 = (byte)puVar11[5];
      puVar8 = (uint *)*puVar11;
      while( true ) {
        if ((int)((uint)bVar10 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar11[7],puVar11[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar11,0x24);
        }
        else {
          FUN_0c9c1eac(puVar11,0x24);
        }
        if (puVar8 == (uint *)0x0) break;
        bVar10 = (byte)puVar8[5];
        puVar11 = puVar8;
        puVar8 = (uint *)*puVar8;
      }
LAB_0c427ba6:
      if (puStack_164 != &uStack_28) goto LAB_0c42807e;
LAB_0c427bb2:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
      }
      if ((int)(uStack_54 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
      }
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
      }
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
      }
      if ((int)(uStack_a8 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_a0,uStack_a8 & 0xfffffffe);
      }
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_bc,uStack_c4 & 0xfffffffe);
      }
      if ((int)(uStack_e0 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_d8,uStack_e0 & 0xfffffffe);
      }
      puVar8 = puRam201036e4;
      puVar11 = (uint *)0x0;
      uStack_120 = 0xc4244ad;
      uStack_118 = 0;
      uStack_11c = 0xc4237c5;
      uStack_10c = 2;
      uStack_104 = 0xc4243f9;
      uStack_124 = 0x114;
      uStack_100 = 0xc4237e9;
      uStack_108 = 0xc2;
      uStack_fc = 0;
      uStack_f0 = 2;
      if (puRam201036e4 != (uint *)0x0) {
        do {
          puRam201036e0[(int)puVar11] = 0;
          puVar7 = puRam201036e8;
          puVar11 = (uint *)((int)puVar11 + 1);
        } while (puVar8 != puVar11);
        puRam201036e8 = (uint *)0x0;
        uRam201036ec = 0;
        if (puVar7 != (uint *)0x0) {
          puVar8 = &uStack_108;
          do {
            puVar3 = puVar7 + 2;
            puVar7[2] = puVar8[-7];
            puVar7[3] = puVar8[-6];
            puVar7[4] = puVar8[-5];
            puStack_164 = puVar8;
            FUN_0c9c2ef4(puVar7 + 5,puVar8 + -4);
            puVar1 = (uint *)*puVar3;
            *(byte *)(puVar7 + 8) = (byte)puVar8[-1];
            puVar11 = (uint *)*puVar7;
            puVar7[1] = (uint)puVar1;
            if (puRam201036e4 == (uint *)0x0) {
              fVar24 = (float)FPRoundInt((float)(uRam201036ec + 1) / fRam201036f0,0x20,1,0);
              puVar3 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (puVar3 < (uint *)0x2) {
                puVar1 = (uint *)FUN_0c9c1e5c(8);
                if (puRam201036e0 != (uint *)0x0) {
                  puVar3 = (uint *)0x2;
                  puVar6 = puRam201036e0;
                  puRam201036e0 = puVar1;
                  goto LAB_0c428c28;
                }
                puVar3 = (uint *)0x2;
                puRam201036e0 = puVar1;
                *puVar1 = 0;
                puRam201036e4 = (uint *)0x2;
LAB_0c428c44:
                iVar4 = 4;
                do {
                  pbVar21 = (byte *)((int)puRam201036e0 + iVar4);
                  pbVar21[0] = 0;
                  puVar1 = puRam201036e8;
                  pbVar21[1] = 0;
                  pbVar21[2] = 0;
                  pbVar21[3] = 0;
                  iVar4 = iVar4 + 4;
                } while (iVar4 != (int)puVar3 * 4);
                if (puRam201036e8 != (uint *)0x0) {
                  pbVar21 = (byte *)((int)puVar3 + -1);
                  puVar6 = (uint *)puRam201036e8[1];
                  if (((uint)pbVar21 & (uint)puVar3) != 0) {
                    if (puVar3 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar3 * ((uint)puVar6 / (uint)puVar3));
                    }
                    puRam201036e0[(int)puVar6] = 0x201036e8;
                    puVar14 = (uint *)*puVar1;
joined_r0x0c428c82:
                    if (puVar14 != (uint *)0x0) {
                      do {
                        puVar13 = (uint *)puVar14[1];
                        if (puVar3 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puVar3 * ((uint)puVar13 / (uint)puVar3));
                        }
                        if (puVar13 != puVar6) {
                          if (puRam201036e0[(int)puVar13] != 0) goto code_r0x0c428c9a;
                          puRam201036e0[(int)puVar13] = (uint)puVar1;
                        }
                        puVar17 = (uint *)*puVar14;
                        puVar6 = puVar13;
                        puVar1 = puVar14;
                        puVar14 = puVar17;
                        if (puVar17 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c428cda;
                  }
                  goto LAB_0c4294e8;
                }
              }
              else {
                if (puVar3 == (uint *)0x0) {
                  puVar3 = (uint *)0x1;
                }
                puVar1 = (uint *)((int)puVar3 + -1);
                if (((uint)puVar1 & (uint)puVar3) != 0) goto LAB_0c42919c;
LAB_0c428c0e:
                puVar6 = puRam201036e4;
                if ((uint *)0x3fffffff < puVar3) goto LAB_0c429fe4;
                puVar1 = (uint *)FUN_0c9c1e5c((int)puVar3 << 2);
                bVar23 = puRam201036e0 != (uint *)0x0;
                puVar6 = puRam201036e0;
                puRam201036e0 = puVar1;
                if (bVar23) {
LAB_0c428c28:
                  FUN_0c9c1eac(puVar6,(int)puRam201036e4 << 2);
                }
                puRam201036e4 = puVar3;
                *puRam201036e0 = 0;
                if (puVar3 != (uint *)0x1) goto LAB_0c428c44;
                if (puRam201036e8 == (uint *)0x0) goto LAB_0c428cda;
                pbVar21 = (byte *)0x0;
                puVar6 = (uint *)puRam201036e8[1];
LAB_0c4294e8:
                puVar1 = puRam201036e8;
                puRam201036e0[(uint)puVar6 & (uint)pbVar21] = 0x201036e8;
                uVar15 = (uint)puVar6 & (uint)pbVar21;
                puVar3 = (uint *)*puVar1;
                while (puVar6 = puVar3, puVar6 != (uint *)0x0) {
                  uVar20 = puVar6[1] & (uint)pbVar21;
                  if (uVar15 != uVar20) {
                    if (puRam201036e0[uVar20] == 0) {
                      puRam201036e0[uVar20] = (uint)puVar1;
                    }
                    else {
                      *puVar1 = *puVar6;
                      *puVar6 = *(uint *)puRam201036e0[uVar20];
                      *(uint **)puRam201036e0[uVar20] = puVar6;
                      uVar20 = uVar15;
                      puVar6 = puVar1;
                    }
                  }
                  uVar15 = uVar20;
                  puVar1 = puVar6;
                  puVar3 = (uint *)*puVar6;
                }
              }
LAB_0c428cda:
              pbVar21 = (byte *)((int)puRam201036e4 + -1);
              puVar1 = (uint *)puVar7[1];
              puVar6 = (uint *)((uint)puRam201036e4 & (uint)pbVar21);
LAB_0c428cea:
              puVar13 = puRam201036e4;
              puVar14 = puRam201036e0;
              if (puVar6 == (uint *)0x0) goto LAB_0c429052;
              if (puRam201036e4 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 -
                                 (int)puRam201036e4 * ((uint)puVar1 / (uint)puRam201036e4));
              }
              puVar3 = (uint *)puRam201036e0[(int)puVar1];
              if (puVar3 == (uint *)0x0) goto LAB_0c429062;
LAB_0c428d06:
              *puVar7 = *puVar3;
              *puVar3 = (uint)puVar7;
            }
            else {
              pbVar21 = (byte *)((int)puRam201036e4 + -1);
              puVar6 = (uint *)((uint)puRam201036e4 & (uint)pbVar21);
              if (puVar6 == (uint *)0x0) {
                puStack_168 = (uint *)((uint)puVar1 & (uint)pbVar21);
LAB_0c427caa:
                piVar12 = (int *)puRam201036e0[(int)puStack_168];
                if (piVar12 == (int *)0x0) goto LAB_0c4290b6;
LAB_0c427cb8:
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) goto LAB_0c4290b6;
                if (puVar6 == (uint *)0x0) {
                  do {
                    while (puVar14 = puStack_168, puVar1 != (uint *)piVar12[1]) {
                      if ((puStack_168 != (uint *)((uint)pbVar21 & (uint)piVar12[1])) ||
                         (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c428f80;
                    }
                    if (piVar12[2] == *puVar3) goto LAB_0c427d0e;
                    piVar12 = (int *)*piVar12;
                  } while (piVar12 != (int *)0x0);
                }
                else {
                  do {
                    puVar13 = (uint *)piVar12[1];
                    puVar14 = puVar6;
                    if (puVar1 == puVar13) {
                      if (*puVar3 == piVar12[2]) goto LAB_0c427d0e;
                    }
                    else {
                      if (puRam201036e4 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puRam201036e4 * ((uint)puVar13 / (uint)puRam201036e4)
                                          );
                      }
                      if (puStack_168 != puVar13) break;
                    }
                    piVar12 = (int *)*piVar12;
                  } while (piVar12 != (int *)0x0);
                }
LAB_0c428f80:
                puStack_168 = puVar14;
                fVar25 = (float)(uRam201036ec + 1);
                fVar24 = (float)puRam201036e4 * fRam201036f0;
                if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
                goto LAB_0c428faa;
                puVar6 = (uint *)((uint)puRam201036e4 & (uint)pbVar21);
                goto LAB_0c428cea;
              }
              puStack_168 = puVar1;
              if (puVar1 < puRam201036e4) goto LAB_0c427caa;
              puStack_168 = (uint *)((int)puVar1 -
                                    (int)puRam201036e4 * ((uint)puVar1 / (uint)puRam201036e4));
              piVar12 = (int *)puRam201036e0[(int)puStack_168];
              if (piVar12 != (int *)0x0) goto LAB_0c427cb8;
LAB_0c4290b6:
              fVar25 = (float)(uRam201036ec + 1);
              if (-1 < (int)((uint)((float)puRam201036e4 * fRam201036f0 < fVar25) << 0x1f))
              goto LAB_0c428cea;
LAB_0c428faa:
              puVar14 = (uint *)((int)puRam201036e4 * 2);
              if (puRam201036e4 < (uint *)0x3) {
                fVar24 = (float)FPRoundInt(fVar25 / fRam201036f0,0x20,1,0);
                puVar3 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (puVar3 < (uint *)((int)puVar14 + 1)) {
                  puVar3 = (uint *)((int)puVar14 + 1);
                }
                puVar1 = (uint *)((int)puVar3 + -1);
                if (((uint)puVar1 & (uint)puVar3) == 0) goto LAB_0c428c0e;
LAB_0c42919c:
                puVar3 = (uint *)FUN_0c9b1a94(puVar3);
LAB_0c428fde:
                if (puRam201036e4 < puVar3) goto LAB_0c428c0e;
                if (puVar3 < puRam201036e4) goto LAB_0c428fe8;
                goto LAB_0c428cda;
              }
              fVar24 = (float)FPRoundInt(fVar25 / fRam201036f0,0x20,1,0);
              puVar1 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (puVar6 != (uint *)0x0) {
                puVar14 = (uint *)((int)puVar14 + 1);
              }
              puVar3 = puVar14;
              if (puVar14 < puVar1) {
                puVar3 = puVar1;
              }
              if (puVar3 != (uint *)0x1) {
                puVar1 = (uint *)((int)puVar3 + -1);
                if (((uint)puVar1 & (uint)puVar3) != 0) goto LAB_0c42919c;
                goto LAB_0c428fde;
              }
              puVar3 = (uint *)0x2;
LAB_0c428fe8:
              puVar6 = puRam201036e4;
              fVar24 = (float)FPRoundInt((float)uRam201036ec / fRam201036f0,0x20,1,0);
              puVar13 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              puVar14 = puVar3;
              if (((uint *)0x2 < puRam201036e4) &&
                 (puVar1 = (uint *)((int)puRam201036e4 + -1),
                 ((uint)puVar1 & (uint)puRam201036e4) == 0)) {
                if ((uint *)0x1 < puVar13) {
                  puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
                  puVar13 = (uint *)(1 << ((uint)puVar1 & 0xff));
                  if (puVar3 < puVar13) goto LAB_0c42933a;
                  goto LAB_0c429340;
                }
                if (puVar13 <= puVar3) goto LAB_0c42901e;
                puVar14 = (uint *)0x1;
LAB_0c429348:
                puVar3 = (uint *)FUN_0c9c1e5c((int)puVar14 * 4);
                puVar1 = puRam201036e0;
                bVar23 = puRam201036e0 != (uint *)0x0;
                puRam201036e0 = puVar3;
                if (bVar23) {
                  FUN_0c9c1eac(puVar1,(int)puRam201036e4 << 2);
                }
                pbVar21 = (byte *)0x0;
                puRam201036e4 = puVar14;
                *puRam201036e0 = 0;
                if (puVar14 == (uint *)0x1) {
                  if (puRam201036e8 != (uint *)0x0) {
                    puVar1 = (uint *)puRam201036e8[1];
LAB_0c429e30:
                    puVar3 = puRam201036e8;
                    puRam201036e0[(uint)puVar1 & (uint)pbVar21] = 0x201036e8;
                    uVar15 = (uint)puVar1 & (uint)pbVar21;
                    puVar1 = (uint *)*puVar3;
                    while (puVar6 = puVar1, puVar6 != (uint *)0x0) {
                      uVar20 = puVar6[1] & (uint)pbVar21;
                      if (uVar15 != uVar20) {
                        if (puRam201036e0[uVar20] == 0) {
                          puRam201036e0[uVar20] = (uint)puVar3;
                        }
                        else {
                          *puVar3 = *puVar6;
                          *puVar6 = *(uint *)puRam201036e0[uVar20];
                          *(uint **)puRam201036e0[uVar20] = puVar6;
                          uVar20 = uVar15;
                          puVar6 = puVar3;
                        }
                      }
                      uVar15 = uVar20;
                      puVar3 = puVar6;
                      puVar1 = (uint *)*puVar6;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    pbVar21 = (byte *)((int)puRam201036e0 + iVar4);
                    pbVar21[0] = 0;
                    puVar3 = puRam201036e8;
                    pbVar21[1] = 0;
                    pbVar21[2] = 0;
                    pbVar21[3] = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)puVar14 * 4 != iVar4);
                  if (puRam201036e8 != (uint *)0x0) {
                    pbVar21 = (byte *)((int)puVar14 + -1);
                    puVar1 = (uint *)puRam201036e8[1];
                    if (((uint)pbVar21 & (uint)puVar14) == 0) goto LAB_0c429e30;
                    if (puVar14 <= puVar1) {
                      puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14))
                      ;
                    }
                    puRam201036e0[(int)puVar1] = 0x201036e8;
LAB_0c4293b6:
                    puVar13 = puVar3;
                    puVar6 = puVar1;
                    puVar3 = (uint *)*puVar13;
                    if (puVar3 != (uint *)0x0) {
                      while( true ) {
                        puVar1 = (uint *)puVar3[1];
                        if (puVar14 <= puVar1) {
                          puVar1 = (uint *)((int)puVar1 -
                                           (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
                        }
                        if (puVar1 == puVar6) goto LAB_0c4293b6;
                        if (puRam201036e0[(int)puVar1] == 0) break;
                        *puVar13 = *puVar3;
                        *puVar3 = *(uint *)puRam201036e0[(int)puVar1];
                        *(uint **)puRam201036e0[(int)puVar1] = puVar3;
                        puVar3 = (uint *)*puVar13;
                        if (puVar3 == (uint *)0x0) goto LAB_0c428cda;
                      }
                      puRam201036e0[(int)puVar1] = (uint)puVar13;
                      goto LAB_0c4293b6;
                    }
                  }
                }
                goto LAB_0c428cda;
              }
              puVar13 = (uint *)FUN_0c9b1a94();
              if (puVar3 < puVar13) {
LAB_0c42933a:
                puVar14 = puVar13;
                if (puVar6 <= puVar13) goto LAB_0c428cda;
LAB_0c429340:
                if (puVar14 < (uint *)0x40000000) goto LAB_0c429348;
                goto LAB_0c429fe4;
              }
LAB_0c42901e:
              puVar13 = puRam201036e0;
              if (puVar3 != (uint *)0x0) goto LAB_0c429340;
              if (puRam201036e0 == (uint *)0x0) {
                puVar14 = (uint *)0x0;
                puRam201036e0 = puVar3;
              }
              else {
                puRam201036e0 = puVar3;
                FUN_0c9c1eac(puVar13,(int)puRam201036e4 << 2);
                puVar14 = puRam201036e0;
              }
              pbVar21 = (byte *)0xffffffff;
              puVar1 = (uint *)puVar7[1];
              puVar13 = (uint *)0x0;
              puRam201036e4 = puVar3;
LAB_0c429052:
              puVar1 = (uint *)((uint)puVar1 & (uint)pbVar21);
              puVar3 = (uint *)puVar14[(int)puVar1];
              puVar6 = (uint *)0x0;
              if (puVar3 != (uint *)0x0) goto LAB_0c428d06;
LAB_0c429062:
              *puVar7 = (uint)puRam201036e8;
              puRam201036e8 = puVar7;
              puRam201036e0[(int)puVar1] = 0x201036e8;
              if (*puVar7 != 0) {
                puVar1 = *(uint **)(*puVar7 + 4);
                if (puVar6 == (uint *)0x0) {
                  puVar1 = (uint *)((uint)puVar1 & (uint)pbVar21);
                }
                else if (puVar13 <= puVar1) {
                  puVar1 = (uint *)((int)puVar1 - (int)puVar13 * ((uint)puVar1 / (uint)puVar13));
                }
                puRam201036e0[(int)puVar1] = (uint)puVar7;
              }
            }
            uRam201036ec = uRam201036ec + 1;
            puVar14 = puStack_168;
LAB_0c427d0e:
            puStack_168 = puVar14;
            if (puVar11 == (uint *)0x0) goto LAB_0c427d5a;
            puVar8 = puVar8 + 7;
            puVar7 = puVar11;
          } while (puVar8 != &uStack_d0);
          bVar10 = (byte)puVar11[5];
          puVar8 = (uint *)*puVar11;
          while( true ) {
            if ((int)((uint)bVar10 << 0x1f) < 0) {
              FUN_0c9c1eac(puVar11[7],puVar11[5] & 0xfffffffe);
              FUN_0c9c1eac(puVar11,0x24);
            }
            else {
              FUN_0c9c1eac(puVar11,0x24);
            }
            if (puVar8 == (uint *)0x0) break;
            bVar10 = (byte)puVar8[5];
            puVar11 = puVar8;
            puVar8 = (uint *)*puVar8;
          }
LAB_0c427d5a:
          if (puStack_164 != (uint *)auStack_ec) goto LAB_0c4281c2;
LAB_0c427d66:
          if ((int)(uStack_fc << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_f4,uStack_fc & 0xfffffffe);
          }
          if ((int)(uStack_118 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_110,uStack_118 & 0xfffffffe);
          }
          puVar7 = puRam201036dc;
          puVar8 = puRam201036d8;
          puVar11 = (uint *)0x201036d4;
          puVar1 = (uint *)(uRam201036d4 & 0xff);
          puVar6 = (uint *)auStack_ec;
          if ((int)puVar1 << 0x1f < 0) {
            if (puRam201036d8 < (uint *)0xb) {
              auStack_ec[0] = (char)((int)puRam201036d8 << 1);
              puVar1 = (uint *)(auStack_ec + 1);
            }
            else {
              puVar3 = puRam201036d8;
              if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
              puVar3 = puRam201036d8 + 4;
              puVar1 = (uint *)FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
              auStack_ec = (undefined1  [4])((uint)puVar3 & 0xfffffff0 | 1);
              puStack_e8 = puVar8;
              puStack_e4 = puVar1;
            }
            func_0x0c595c58(puVar1,puVar7,(byte *)((int)puVar8 + 1));
          }
          else {
            auStack_ec = (undefined1  [4])uRam201036d4;
            puStack_e8 = puRam201036d8;
            puStack_e4 = puRam201036dc;
          }
          uVar2 = FUN_0c439b3c();
          FUN_0c42686c(auStack_ec,0x201036f4,uVar2);
          if ((int)auStack_ec << 0x1f < 0) {
            FUN_0c9c1eac(puStack_e4,(uint)auStack_ec & 0xfffffffe);
          }
          puVar7 = puRam201036dc;
          puVar8 = puRam201036d8;
          puVar1 = (uint *)(uRam201036d4 << 0x1f);
          if ((int)puVar1 < 0) {
            if (puRam201036d8 < (uint *)0xb) {
              auStack_ec[0] = (char)((int)puRam201036d8 << 1);
              puVar1 = (uint *)(auStack_ec + 1);
            }
            else {
              puVar3 = puRam201036d8;
              if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
              puVar3 = puRam201036d8 + 4;
              puVar1 = (uint *)FUN_0c9c1e5c((uint)puVar3 & 0xfffffff0);
              auStack_ec = (undefined1  [4])((uint)puVar3 & 0xfffffff0 | 1);
              puStack_e8 = puVar8;
              puStack_e4 = puVar1;
            }
            func_0x0c595c58(puVar1,puVar7,(byte *)((int)puVar8 + 1));
          }
          else {
            auStack_ec = (undefined1  [4])uRam201036d4;
            puStack_e8 = puRam201036d8;
            puStack_e4 = puRam201036dc;
          }
          uVar2 = FUN_0c439b3c();
          FUN_0c4270e0(auStack_ec,0x201036e0,uVar2);
          if ((int)auStack_ec << 0x1f < 0) {
            FUN_0c9c1eac(puStack_e4,(uint)auStack_ec & 0xfffffffe);
          }
          puVar7 = puRam201036dc;
          puVar8 = puRam201036d8;
          puVar1 = (uint *)(uRam201036d4 & 0xff);
          if ((int)puVar1 << 0x1f < 0) {
            if (puRam201036d8 < (uint *)0xb) {
              auStack_154[0] = (char)((int)puRam201036d8 << 1);
              puVar11 = (uint *)(auStack_154 + 1);
            }
            else {
              puVar6 = (uint *)((int)puVar1 << 0x1f);
              puVar3 = puRam201036d8;
              if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
              puVar1 = puRam201036d8 + 4;
              puVar11 = (uint *)FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
              auStack_154 = (undefined1  [4])((uint)puVar1 & 0xfffffff0 | 1);
              puStack_150 = puVar8;
              puStack_14c = puVar11;
            }
            func_0x0c595c58(puVar11,puVar7,(byte *)((int)puVar8 + 1));
          }
          else {
            auStack_154 = (undefined1  [4])uRam201036d4;
            puStack_150 = puRam201036d8;
            puStack_14c = puRam201036dc;
          }
          puVar3 = (uint *)FUN_0c439b50();
          auStack_148 = auStack_154;
          puStack_144 = puStack_150;
          puStack_140 = puStack_14c;
          puVar11 = puStack_14c;
          puVar8 = puStack_150;
          if (((uint)auStack_154 & 1) == 0) {
            puVar11 = (uint *)(auStack_148 + 1);
            puVar8 = (uint *)(((uint)auStack_154 & 0xff) >> 1);
          }
          auStack_154 = (undefined1  [4])0x0;
          puStack_150 = (uint *)0x0;
          puStack_14c = (uint *)0x0;
          puVar7 = puVar8;
          puVar1 = puVar8;
          puVar6 = puVar11;
          if ((uint *)0x3 < puVar8) {
            puVar6 = (uint *)(((uint)(puVar8 + -1) & 0xfffffffc) + 4 + (int)puVar11);
            puVar1 = puVar11;
            do {
              puVar14 = puVar1 + 1;
              puVar7 = (uint *)((int)puVar7 * 0x5bd1e995 ^
                               (*puVar1 * 0x5bd1e995 ^ *puVar1 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
              puVar1 = puVar14;
            } while (puVar14 != puVar6);
            puVar1 = (uint *)((uint)puVar8 & 3);
          }
          if (puVar1 == (uint *)0x2) {
LAB_0c428304:
            puVar7 = (uint *)((uint)puVar7 ^ (uint)*(byte *)((int)puVar6 + 1) << 8);
LAB_0c42830a:
            puVar7 = (uint *)(((uint)(byte)*puVar6 ^ (uint)puVar7) * 0x5bd1e995);
          }
          else {
            if (puVar1 == (uint *)0x3) {
              puVar7 = (uint *)((uint)puVar7 ^ (uint)*(byte *)((int)puVar6 + 2) << 0x10);
              goto LAB_0c428304;
            }
            if (puVar1 == (uint *)0x1) goto LAB_0c42830a;
          }
          uVar15 = ((uint)puVar7 ^ (uint)puVar7 >> 0xd) * 0x5bd1e995;
          puVar7 = (uint *)puVar3[1];
          puVar6 = (uint *)(uVar15 ^ uVar15 >> 0xf);
          if (puVar7 == (uint *)0x0) {
            puStack_164 = (uint *)0x0;
          }
          else {
            pbVar21 = (byte *)((int)puVar7 + -1);
            puStack_168 = (uint *)((uint)puVar7 & (uint)pbVar21);
            if (puStack_168 == (uint *)0x0) {
              puVar1 = (uint *)((uint)puVar6 & (uint)pbVar21);
            }
            else {
              puVar1 = puVar6;
              if (puVar7 <= puVar6) {
                puVar1 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
              }
            }
            piVar12 = *(int **)(*puVar3 + (int)puVar1 * 4);
            puStack_164 = (uint *)((int)puVar1 << 2);
            if (piVar12 != (int *)0x0) {
              for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                puVar14 = (uint *)piVar12[1];
                puStack_170 = puVar3;
                if (puVar6 == puVar14) {
LAB_0c427ed4:
                  uVar15 = (uint)*(byte *)(piVar12 + 2);
                  puVar14 = (uint *)(piVar12 + 2);
                  if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c427ee0;
LAB_0c428b6e:
                  if (puVar8 == (uint *)(uVar15 >> 1)) {
                    if (puVar8 == (uint *)0x0) goto LAB_0c427f7c;
                    pbVar19 = (byte *)((int)puVar11 + -1);
                    puVar3 = puVar14;
                    while( true ) {
                      puVar3 = (uint *)((int)puVar3 + 1);
                      pbVar19 = pbVar19 + 1;
                      if (*(byte *)puVar3 != *pbVar19) break;
                      if ((byte *)((int)puVar14 + ((uVar15 >> 1) - (int)puVar3)) == (byte *)0x0)
                      goto LAB_0c427f7c;
                    }
                  }
                }
                else {
                  if (puStack_168 != (uint *)0x0) {
                    do {
                      if (puVar7 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
                      }
                      if ((puVar1 != puVar14) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                      goto LAB_0c427f02;
                      puVar14 = (uint *)piVar12[1];
                    } while (puVar14 != puVar6);
                    goto LAB_0c427ed4;
                  }
                  do {
                    if (((uint *)((uint)puVar14 & (uint)pbVar21) != puVar1) ||
                       (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c427f02;
                    puVar14 = (uint *)piVar12[1];
                  } while (puVar14 != puVar6);
                  uVar15 = (uint)*(byte *)(piVar12 + 2);
                  puVar14 = (uint *)(piVar12 + 2);
                  if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c428b6e;
LAB_0c427ee0:
                  if (((uint *)puVar14[1] == puVar8) &&
                     (puStack_16c = puVar11, iVar4 = FUN_0ca4ed90(puVar14[2],puVar11,puVar8),
                     puVar11 = puStack_16c, iVar4 == 0)) goto LAB_0c427f7c;
                }
                puVar3 = puStack_170;
              }
            }
          }
LAB_0c427f02:
          puVar11 = (uint *)FUN_0c9c1e5c(0x20);
          puVar14 = puVar11 + 2;
          if (puVar14 != (uint *)0x0) {
            puVar11[5] = (uint)(puVar11 + 6);
            puVar11[6] = 0;
            *puVar14 = (uint)auStack_148;
            puVar11[3] = (uint)puStack_144;
            puVar11[4] = (uint)puStack_140;
            auStack_148 = (undefined1  [4])0x0;
            puStack_144 = (uint *)0x0;
            puVar11[7] = 0;
            puStack_140 = (uint *)0x0;
          }
          puVar11[1] = (uint)puVar6;
          *puVar11 = 0;
          fVar25 = (float)(puVar3[3] + 1);
          fVar24 = (float)puVar7 * (float)puVar3[4];
          if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
            if (puVar7 == (uint *)0x0) {
              puVar8 = (uint *)0x1;
              goto LAB_0c429610;
            }
            uVar15 = *puVar3;
          }
          else {
            puVar8 = (uint *)((int)puVar7 * 2);
            if (puVar7 < (uint *)0x3) {
              puVar8 = (uint *)((int)puVar8 + 1);
            }
            else if (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0) {
              puVar8 = (uint *)((int)puVar8 + 1);
            }
LAB_0c429610:
            fVar24 = (float)FPRoundInt(fVar25 / (float)puVar3[4],0x20,1,0);
            puVar13 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (puVar13 < puVar8) {
              puVar13 = puVar8;
            }
            if (puVar13 == (uint *)0x1) {
              puVar7 = (uint *)puVar3[1];
              if (puVar7 < (uint *)0x2) {
                puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
                uVar15 = *puVar3;
                *puVar3 = (uint)puVar5;
                if (uVar15 != 0) {
                  puVar13 = (uint *)0x2;
LAB_0c42965a:
                  FUN_0c9c1eac(uVar15,puVar3[1] << 2);
                  puVar5 = (undefined4 *)*puVar3;
                  goto LAB_0c429664;
                }
                puVar13 = (uint *)0x2;
                puVar3[1] = 2;
                *puVar5 = 0;
LAB_0c429674:
                iVar4 = 4;
                do {
                  *(undefined4 *)(*puVar3 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar13 * 4 != iVar4);
                piVar12 = (int *)puVar3[2];
                if (piVar12 != (int *)0x0) {
                  pbVar21 = (byte *)((int)puVar13 + -1);
                  puVar8 = (uint *)piVar12[1];
                  if (((uint)puVar13 & (uint)pbVar21) != 0) {
                    if (puVar13 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar13 * ((uint)puVar8 / (uint)puVar13))
                      ;
                    }
                    *(uint **)(*puVar3 + (int)puVar8 * 4) = puVar3 + 2;
                    piVar22 = (int *)*piVar12;
joined_r0x0c4296b8:
                    if (piVar22 != (int *)0x0) {
                      do {
                        puVar7 = (uint *)piVar22[1];
                        if (puVar13 <= puVar7) {
                          puVar7 = (uint *)((int)puVar7 -
                                           (int)puVar13 * ((uint)puVar7 / (uint)puVar13));
                        }
                        if (puVar7 != puVar8) {
                          if (*(int *)(*puVar3 + (int)puVar7 * 4) != 0) goto code_r0x0c4296ce;
                          *(int **)(*puVar3 + (int)puVar7 * 4) = piVar12;
                        }
                        piVar9 = (int *)*piVar22;
                        puVar8 = puVar7;
                        piVar12 = piVar22;
                        piVar22 = piVar9;
                        if (piVar9 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c429708;
                  }
LAB_0c429c76:
                  *(uint **)(*puVar3 + ((uint)puVar8 & (uint)pbVar21) * 4) = puVar3 + 2;
                  uVar15 = (uint)puVar8 & (uint)pbVar21;
                  piVar22 = (int *)*piVar12;
                  while (piVar9 = piVar22, piVar9 != (int *)0x0) {
                    while (uVar20 = (uint)pbVar21 & piVar9[1], uVar15 != uVar20) {
                      if (*(int *)(*puVar3 + uVar20 * 4) == 0) {
                        *(int **)(*puVar3 + uVar20 * 4) = piVar12;
                        break;
                      }
                      *piVar12 = *piVar9;
                      *piVar9 = **(int **)(*puVar3 + uVar20 * 4);
                      **(undefined4 **)(*puVar3 + uVar20 * 4) = piVar9;
                      piVar9 = (int *)*piVar12;
                      if (piVar9 == (int *)0x0) goto LAB_0c429708;
                    }
                    uVar15 = uVar20;
                    piVar12 = piVar9;
                    piVar22 = (int *)*piVar9;
                  }
                }
                goto LAB_0c429708;
              }
              puVar13 = (uint *)0x2;
              puVar1 = (uint *)0x1;
LAB_0c4297c4:
              if (puVar7 <= puVar13) goto LAB_0c42970c;
              fVar24 = (float)FPRoundInt((float)puVar3[3] / (float)puVar3[4],0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (((uint *)0x2 < puVar7) &&
                 (puVar1 = (uint *)((int)puVar7 + -1), ((uint)puVar1 & (uint)puVar7) == 0)) {
                if ((uint *)0x1 < puVar8) {
                  puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar8 + -1)));
                  puVar8 = (uint *)(1 << ((uint)puVar1 & 0xff));
                  if (puVar13 < puVar8) goto LAB_0c429c06;
                  goto LAB_0c429818;
                }
                if (puVar8 <= puVar13) goto LAB_0c429ef0;
                puVar13 = (uint *)0x1;
LAB_0c429820:
                puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
                uVar15 = *puVar3;
                *puVar3 = (uint)puVar5;
                if (uVar15 == 0) {
                  puVar3[1] = (uint)puVar13;
                }
                else {
                  FUN_0c9c1eac(uVar15,puVar3[1] << 2);
                  puVar5 = (undefined4 *)*puVar3;
                  puVar3[1] = (uint)puVar13;
                }
                *puVar5 = 0;
                if (puVar13 == (uint *)0x1) {
                  piVar12 = (int *)puVar3[2];
                  if (piVar12 != (int *)0x0) {
                    pbVar21 = (byte *)0x0;
                    puVar8 = (uint *)piVar12[1];
LAB_0c429f6e:
                    *(uint **)(*puVar3 + ((uint)puVar8 & (uint)pbVar21) * 4) = puVar3 + 2;
                    uVar15 = (uint)puVar8 & (uint)pbVar21;
                    piVar22 = (int *)*piVar12;
                    while (piVar9 = piVar22, piVar9 != (int *)0x0) {
                      uVar20 = piVar9[1] & (uint)pbVar21;
                      if (uVar15 != uVar20) {
                        if (*(int *)(*puVar3 + uVar20 * 4) == 0) {
                          *(int **)(*puVar3 + uVar20 * 4) = piVar12;
                        }
                        else {
                          *piVar12 = *piVar9;
                          *piVar9 = **(undefined4 **)(*puVar3 + uVar20 * 4);
                          **(int **)(*puVar3 + uVar20 * 4) = (int)piVar9;
                          uVar20 = uVar15;
                          piVar9 = piVar12;
                        }
                      }
                      uVar15 = uVar20;
                      piVar12 = piVar9;
                      piVar22 = (int *)*piVar9;
                    }
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)(*puVar3 + iVar4) = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)puVar13 * 4 != iVar4);
                  piVar12 = (int *)puVar3[2];
                  if (piVar12 != (int *)0x0) {
                    pbVar21 = (byte *)((int)puVar13 + -1);
                    puVar8 = (uint *)piVar12[1];
                    if (((uint)pbVar21 & (uint)puVar13) == 0) goto LAB_0c429f6e;
                    if (puVar13 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar13 * ((uint)puVar8 / (uint)puVar13))
                      ;
                    }
                    *(uint **)(*puVar3 + (int)puVar8 * 4) = puVar3 + 2;
                    for (piVar22 = (int *)*piVar12; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22
                        ) {
                      puVar7 = (uint *)piVar22[1];
                      if (puVar13 <= puVar7) {
                        puVar7 = (uint *)((int)puVar7 -
                                         (int)puVar13 * ((uint)puVar7 / (uint)puVar13));
                      }
                      if (puVar7 != puVar8) {
                        if (*(int *)(*puVar3 + (int)puVar7 * 4) == 0) {
                          *(int **)(*puVar3 + (int)puVar7 * 4) = piVar12;
                        }
                        else {
                          *piVar12 = *piVar22;
                          *piVar22 = **(int **)(*puVar3 + (int)puVar7 * 4);
                          **(undefined4 **)(*puVar3 + (int)puVar7 * 4) = piVar22;
                          puVar7 = puVar8;
                          piVar22 = piVar12;
                        }
                      }
                      piVar12 = piVar22;
                      puVar8 = puVar7;
                    }
                  }
                }
                goto LAB_0c429708;
              }
              puVar8 = (uint *)FUN_0c9b1a94();
              if (puVar13 < puVar8) {
LAB_0c429c06:
                puVar13 = puVar8;
                if (puVar7 <= puVar8) goto LAB_0c429708;
LAB_0c429818:
                if ((uint *)0x3fffffff < puVar13) {
LAB_0c429fe4:
                  uVar2 = 0xc429fe9;
                  FUN_0ca47fd4();
                  uRam20103708 = 0xc42359d;
                  uRam20103710 = 0xc423b6d;
                  uRam2010370c = 2;
                  uRam20103714 = 2;
                  puRam201036f8 = (uint *)0x0;
                  puRam201036fc = (uint *)0x0;
                  puRam201036f4 = (uint *)0x0;
                  fRam20103704 = 1.0;
                  uRam20103700 = 0;
                  FUN_0ca41f00(0x201036f4,0xc4235a9,0x200ee6fc,0x20103708,puVar1,puVar6,puVar11,
                               puVar3,&puStack_170,uVar2);
                  puRam201036e0 = (uint *)0x0;
                  puRam201036e4 = (uint *)0x0;
                  puRam201036e8 = (uint *)0x0;
                  uRam201036ec = 0;
                  fRam201036f0 = 1.0;
                  FUN_0ca41f00(0x201036e0,0xc423605,0x200ee6fc);
                  FUN_0c9c21e8(0x201036d4,0x2cbdae70,5);
                  return (uint *)0x0;
                }
                goto LAB_0c429820;
              }
LAB_0c429ef0:
              if (puVar13 != (uint *)0x0) goto LAB_0c429818;
              uVar15 = *puVar3;
              *puVar3 = 0;
              if (uVar15 == 0) {
                puVar3[1] = 0;
                uVar15 = 0;
              }
              else {
                FUN_0c9c1eac(uVar15,puVar3[1] << 2);
                uVar15 = *puVar3;
                puVar3[1] = 0;
              }
              puVar7 = (uint *)0x0;
            }
            else {
              puVar1 = (uint *)((int)puVar13 + -1);
              if (((uint)puVar1 & (uint)puVar13) != 0) {
                puVar13 = (uint *)FUN_0c9b1a94(puVar13);
              }
              puVar7 = (uint *)puVar3[1];
              if (puVar13 <= puVar7) goto LAB_0c4297c4;
              if ((uint *)0x3fffffff < puVar13) goto LAB_0c429fe4;
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
              uVar15 = *puVar3;
              *puVar3 = (uint)puVar5;
              if (uVar15 != 0) goto LAB_0c42965a;
LAB_0c429664:
              pbVar21 = (byte *)0x0;
              puVar3[1] = (uint)puVar13;
              *puVar5 = 0;
              if (puVar13 != (uint *)0x1) goto LAB_0c429674;
              piVar12 = (int *)puVar3[2];
              if (piVar12 != (int *)0x0) {
                puVar8 = (uint *)piVar12[1];
                goto LAB_0c429c76;
              }
LAB_0c429708:
              puVar7 = (uint *)puVar3[1];
LAB_0c42970c:
              uVar15 = *puVar3;
              if (((uint)((int)puVar7 + -1) & (uint)puVar7) == 0) {
                puVar6 = (uint *)((uint)puVar6 & (uint)((int)puVar7 + -1));
              }
              else if (puVar7 <= puVar6) {
                puStack_164 = (uint *)(((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7)) *
                                      4);
                puVar8 = *(uint **)(uVar15 + (int)puStack_164);
                goto joined_r0x0c42972e;
              }
            }
            puStack_164 = (uint *)((int)puVar6 << 2);
          }
          puVar8 = *(uint **)(uVar15 + (int)puStack_164);
joined_r0x0c42972e:
          if (puVar8 == (uint *)0x0) {
            *puVar11 = puVar3[2];
            puVar3[2] = (uint)puVar11;
            *(uint **)(uVar15 + (int)puStack_164) = puVar3 + 2;
            if (*puVar11 != 0) {
              puVar8 = *(uint **)(*puVar11 + 4);
              if (((uint)puVar7 & (uint)((int)puVar7 + -1)) == 0) {
                puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar7 + -1));
              }
              else if (puVar7 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar7 * ((uint)puVar8 / (uint)puVar7));
              }
              *(uint **)(*puVar3 + (int)puVar8 * 4) = puVar11;
            }
          }
          else {
            *puVar11 = *puVar8;
            *puVar8 = (uint)puVar11;
          }
          puVar3[3] = puVar3[3] + 1;
LAB_0c427f7c:
          puStack_164 = (uint *)0x2cdacb0c;
          puStack_170 = puVar14 + 4;
          puStack_16c = puVar14;
LAB_0c427f88:
          puVar11 = (uint *)puStack_164[-2];
          puVar6 = (uint *)puStack_164[-1];
          puVar1 = puStack_164;
          puVar3 = (uint *)FUN_0c9c1e5c(0x1c);
          if (puVar6 < (uint *)0xfffffff0) {
            if (puVar6 < (uint *)0xb) {
              *(byte *)(puVar3 + 4) = (byte)((int)puVar6 << 1);
              pbVar21 = (byte *)((int)puVar3 + 0x11);
              if (puVar6 != (uint *)0x0) goto LAB_0c42931e;
            }
            else {
              pbVar21 = (byte *)FUN_0c9c1e5c((uint)(puVar6 + 4) & 0xfffffff0);
              puVar3[4] = (uint)(puVar6 + 4) & 0xfffffff0 | 1;
              puVar3[5] = (uint)puVar6;
              puVar3[6] = (uint)pbVar21;
LAB_0c42931e:
              pbVar21 = (byte *)func_0x0c595c58(pbVar21,puVar11,puVar6);
            }
            pbVar21[(int)puVar6] = 0;
            puVar11 = (uint *)puStack_16c[4];
            puVar8 = puStack_170;
            puVar7 = puStack_170;
            if (puVar11 != (uint *)0x0) {
              puStack_168 = puVar3;
              if (((byte)puVar3[4] & 1) == 0) {
                uVar15 = (uint)(byte)((byte)puVar3[4] >> 1);
                pbVar21 = (byte *)((int)puVar3 + 0x11);
LAB_0c429208:
                do {
                  puVar7 = puVar11;
                  if ((int)((uint)(byte)puVar7[4] << 0x1f) < 0) {
                    uVar20 = puVar7[5];
                    pbVar19 = (byte *)puVar7[6];
                  }
                  else {
                    uVar20 = (uint)(byte)((byte)puVar7[4] >> 1);
                    pbVar19 = (byte *)((int)puVar7 + 0x11);
                  }
                  uVar16 = uVar15;
                  if (uVar20 <= uVar15) {
                    uVar16 = uVar20;
                  }
                  iVar4 = FUN_0ca4ed90(pbVar21,pbVar19,uVar16);
                  if (iVar4 == 0) {
                    if (uVar20 <= uVar15) {
LAB_0c429234:
                      iVar4 = FUN_0ca4ed90(pbVar19,pbVar21,uVar16);
                      if (iVar4 == 0) {
                        if (uVar15 <= uVar20) {
LAB_0c429246:
                          puVar3 = puStack_168;
                          puVar11 = puStack_168;
                          if (*puVar8 != 0) goto LAB_0c428036;
                          break;
                        }
                      }
                      else if (-1 < iVar4) goto LAB_0c429246;
                      if ((uint *)puVar7[1] == (uint *)0x0) goto LAB_0c4295f0;
                      puVar8 = puVar7 + 1;
                      puVar11 = (uint *)puVar7[1];
                      goto LAB_0c429208;
                    }
                  }
                  else if (-1 < iVar4) goto LAB_0c429234;
                  puVar8 = puVar7;
                  puVar3 = puStack_168;
                  puVar11 = (uint *)*puVar7;
                } while ((uint *)*puVar7 != (uint *)0x0);
              }
              else {
                uVar15 = puVar3[5];
                uVar20 = puVar3[6];
LAB_0c427fda:
                do {
                  puVar7 = puVar11;
                  if ((int)((uint)(byte)puVar7[4] << 0x1f) < 0) {
                    uVar16 = puVar7[5];
                    pbVar21 = (byte *)puVar7[6];
                  }
                  else {
                    uVar16 = (uint)(byte)((byte)puVar7[4] >> 1);
                    pbVar21 = (byte *)((int)puVar7 + 0x11);
                  }
                  uVar18 = uVar16;
                  if (uVar15 <= uVar16) {
                    uVar18 = uVar15;
                  }
                  iVar4 = FUN_0ca4ed90(uVar20,pbVar21,uVar18);
                  if (iVar4 == 0) {
                    if (uVar15 < uVar16) goto LAB_0c428bc6;
LAB_0c42800a:
                    iVar4 = FUN_0ca4ed90(pbVar21,uVar20,uVar18);
                    puVar11 = puStack_168;
                    if (iVar4 == 0) {
                      if (uVar16 < uVar15) {
LAB_0c428bae:
                        if ((uint *)puVar7[1] == (uint *)0x0) goto LAB_0c4295f0;
                        puVar8 = puVar7 + 1;
                        puVar11 = (uint *)puVar7[1];
                        goto LAB_0c427fda;
                      }
                    }
                    else if (iVar4 < 0) goto LAB_0c428bae;
                    puVar3 = puStack_168;
                    if (*puVar8 != 0) {
                      FUN_0c9c1eac(uVar20,puStack_168[4] & 0xfffffffe);
LAB_0c428036:
                      puVar8 = (uint *)FUN_0c9c1eac(puVar11,0x1c);
                      goto LAB_0c42803e;
                    }
                    break;
                  }
                  if (-1 < iVar4) goto LAB_0c42800a;
LAB_0c428bc6:
                  puVar8 = puVar7;
                  puVar3 = puStack_168;
                  puVar11 = (uint *)*puVar7;
                } while ((uint *)*puVar7 != (uint *)0x0);
              }
            }
            goto LAB_0c429250;
          }
          goto LAB_0c429fe4;
        }
      }
      puStack_164 = &uStack_124;
LAB_0c4281c2:
      puVar8 = puStack_164 + 7;
      puVar11 = (uint *)*puStack_164;
      puVar6 = puRam201036e4;
      do {
        puVar7 = puVar6;
        puRam201036e4 = puVar6;
        if (puVar6 != (uint *)0x0) {
          pbVar21 = (byte *)((int)puVar6 + -1);
          if (((uint)puVar6 & (uint)pbVar21) == 0) {
            puVar1 = (uint *)((uint)puVar11 & (uint)pbVar21);
          }
          else {
            puVar1 = puVar11;
            if (puVar6 <= puVar11) {
              puVar1 = (uint *)((int)puVar11 - (int)puVar6 * ((uint)puVar11 / (uint)puVar6));
            }
          }
          puVar7 = (uint *)((int)puVar1 << 2);
          if (((int *)puRam201036e0[(int)puVar1] != (int *)0x0) &&
             (piVar12 = *(int **)puRam201036e0[(int)puVar1], piVar12 != (int *)0x0)) {
            if (((uint)puVar6 & (uint)pbVar21) == 0) {
              do {
                if (puVar11 == (uint *)piVar12[1]) {
                  if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c4282fa;
                }
                else if (puVar1 != (uint *)((uint)piVar12[1] & (uint)pbVar21)) break;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            else {
              do {
                puVar3 = (uint *)piVar12[1];
                if (puVar11 == puVar3) {
                  if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c4282fa;
                }
                else {
                  if (puVar6 <= puVar3) {
                    puVar3 = (uint *)((int)puVar3 - (int)puVar6 * ((uint)puVar3 / (uint)puVar6));
                  }
                  if (puVar1 != puVar3) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
          }
        }
        puVar3 = (uint *)FUN_0c9c1e5c(0x24);
        puVar1 = puVar3 + 2;
        if (puVar1 != (uint *)0x0) {
          uVar15 = puVar8[-5];
          puVar3[2] = puVar8[-7];
          puVar3[4] = uVar15;
          uVar15 = puVar8[-4];
          puVar3[3] = puVar8[-6];
          if ((int)((uint)(byte)uVar15 << 0x1f) < 0) {
            puVar14 = (uint *)puVar8[-3];
            puStack_164 = (uint *)puVar8[-2];
            if (puVar14 < (uint *)0xb) {
              *(byte *)(puVar3 + 5) = (byte)((int)puVar14 << 1);
              pbVar21 = (byte *)((int)puVar3 + 0x15);
              puStack_168 = puVar1;
            }
            else {
              puStack_170 = puVar1;
              if ((uint *)0xffffffef < puVar14) goto LAB_0c429fe4;
              puStack_168 = (uint *)((uint)(puVar14 + 4) & 0xfffffff0);
              puStack_16c = puVar14;
              pbVar21 = (byte *)FUN_0c9c1e5c(puStack_168);
              puStack_170[4] = (uint)puStack_16c;
              puStack_170[5] = (uint)pbVar21;
              puStack_170[3] = (uint)puStack_168 | 1;
              puVar14 = puStack_16c;
              puStack_168 = puStack_170;
            }
            func_0x0c595c58(pbVar21,puStack_164,(byte *)((int)puVar14 + 1));
            puVar1 = puStack_168;
          }
          else {
            uVar15 = puVar8[-3];
            uVar20 = puVar8[-2];
            puVar3[5] = puVar8[-4];
            puVar3[6] = uVar15;
            puVar3[7] = uVar20;
          }
          *(byte *)(puVar1 + 6) = (byte)puVar8[-1];
        }
        fVar24 = fRam201036f0;
        fVar26 = (float)(uRam201036ec + 1);
        fVar25 = (float)puVar6 * fRam201036f0;
        puVar3[1] = (uint)puVar11;
        *puVar3 = 0;
        if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
          puVar14 = puRam201036e0;
          if (puVar6 == (uint *)0x0) {
            puVar7 = (uint *)0x1;
            goto LAB_0c428334;
          }
LAB_0c4282b0:
          puVar11 = *(uint **)((int)puVar14 + (int)puVar7);
          if (puVar11 == (uint *)0x0) goto LAB_0c428458;
LAB_0c4282ba:
          *puVar3 = *puVar11;
          *puVar11 = (uint)puVar3;
        }
        else {
          puVar7 = (uint *)((int)puVar6 * 2);
          if (puVar6 < (uint *)0x3) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
          else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
LAB_0c428334:
          fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (puVar14 < puVar7) {
            puVar14 = puVar7;
          }
          if (puVar14 == (uint *)0x1) {
            if ((uint *)0x1 < puRam201036e4) {
              puVar14 = (uint *)0x2;
              goto LAB_0c42874e;
            }
            puVar7 = (uint *)FUN_0c9c1e5c(8);
            if (puRam201036e0 != (uint *)0x0) {
              puVar14 = (uint *)0x2;
              puVar1 = puRam201036e0;
              puRam201036e0 = puVar7;
              goto LAB_0c428382;
            }
            puRam201036e0 = puVar7;
            *puVar7 = 0;
            puVar14 = (uint *)0x2;
            puRam201036e4 = (uint *)0x2;
LAB_0c4283a0:
            iVar4 = 4;
            do {
              pbVar21 = (byte *)((int)puRam201036e0 + iVar4);
              pbVar21[0] = 0;
              puVar7 = puRam201036e8;
              pbVar21[1] = 0;
              pbVar21[2] = 0;
              pbVar21[3] = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar14 * 4 != iVar4);
            if (puRam201036e8 != (uint *)0x0) {
              pbVar21 = (byte *)((int)puVar14 + -1);
              puVar1 = (uint *)puRam201036e8[1];
              if (((uint)pbVar21 & (uint)puVar14) != 0) {
                if (puVar14 <= puVar1) {
                  puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
                }
                puRam201036e0[(int)puVar1] = 0x201036e8;
                puVar6 = (uint *)*puVar7;
joined_r0x0c4283de:
                if (puVar6 != (uint *)0x0) {
                  do {
                    puVar13 = (uint *)puVar6[1];
                    if (puVar14 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar14 * ((uint)puVar13 / (uint)puVar14));
                    }
                    if (puVar13 != puVar1) {
                      if (puRam201036e0[(int)puVar13] != 0) goto code_r0x0c4283f0;
                      puRam201036e0[(int)puVar13] = (uint)puVar7;
                    }
                    puVar17 = (uint *)*puVar6;
                    puVar1 = puVar13;
                    puVar7 = puVar6;
                    puVar6 = puVar17;
                    if (puVar17 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c428430;
              }
LAB_0c4289be:
              puVar7 = puRam201036e8;
              puRam201036e0[(uint)puVar1 & (uint)pbVar21] = 0x201036e8;
              uVar15 = (uint)puVar1 & (uint)pbVar21;
              puVar1 = (uint *)*puVar7;
              while (puVar6 = puVar1, puVar6 != (uint *)0x0) {
                uVar20 = puVar6[1] & (uint)pbVar21;
                if (uVar20 != uVar15) {
                  if (puRam201036e0[uVar20] == 0) {
                    puRam201036e0[uVar20] = (uint)puVar7;
                  }
                  else {
                    *puVar7 = *puVar6;
                    *puVar6 = *(uint *)puRam201036e0[uVar20];
                    *(uint **)puRam201036e0[uVar20] = puVar6;
                    uVar20 = uVar15;
                    puVar6 = puVar7;
                  }
                }
                uVar15 = uVar20;
                puVar7 = puVar6;
                puVar1 = (uint *)*puVar6;
              }
            }
          }
          else {
            puVar1 = (uint *)((int)puVar14 + -1);
            if (((uint)puVar1 & (uint)puVar14) != 0) {
              puVar14 = (uint *)FUN_0c9b1a94(puVar14);
            }
            if (puRam201036e4 < puVar14) {
              puVar6 = puRam201036e4;
              if ((uint *)0x3fffffff < puVar14) goto LAB_0c429fe4;
              puVar7 = (uint *)FUN_0c9c1e5c((int)puVar14 << 2);
              bVar23 = puRam201036e0 != (uint *)0x0;
              puVar1 = puRam201036e0;
              puRam201036e0 = puVar7;
              if (bVar23) {
LAB_0c428382:
                FUN_0c9c1eac(puVar1,(int)puRam201036e4 << 2);
              }
              puRam201036e4 = puVar14;
              *puRam201036e0 = 0;
              if (puVar14 != (uint *)0x1) goto LAB_0c4283a0;
              if (puRam201036e8 != (uint *)0x0) {
                pbVar21 = (byte *)0x0;
                puVar1 = (uint *)puRam201036e8[1];
                goto LAB_0c4289be;
              }
            }
            else {
LAB_0c42874e:
              puVar1 = puVar14;
              puVar6 = puRam201036e4;
              if (puVar1 < puRam201036e4) {
                fVar24 = (float)FPRoundInt((float)uRam201036ec / fRam201036f0,0x20,1,0);
                puVar7 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
                if ((puRam201036e4 < (uint *)0x3) ||
                   (((uint)((int)puRam201036e4 + -1) & (uint)puRam201036e4) != 0)) {
                  puVar7 = (uint *)FUN_0c9b1a94();
                  if (puVar1 < puVar7) {
LAB_0c42887c:
                    puVar1 = puVar7;
                    if (puVar6 <= puVar7) goto LAB_0c428430;
                  }
                  else {
LAB_0c428b04:
                    puVar7 = puRam201036e0;
                    if (puVar1 == (uint *)0x0) {
                      if (puRam201036e0 == (uint *)0x0) {
                        puVar14 = (uint *)0x0;
                        puRam201036e0 = puVar1;
                      }
                      else {
                        puRam201036e0 = puVar1;
                        FUN_0c9c1eac(puVar7,(int)puRam201036e4 << 2);
                        puVar14 = puRam201036e0;
                      }
                      puVar6 = (uint *)0x0;
                      puVar7 = (uint *)((int)puVar11 << 2);
                      puRam201036e4 = puVar1;
                      goto LAB_0c4282b0;
                    }
                  }
LAB_0c428794:
                  if ((uint *)0x3fffffff < puVar1) goto LAB_0c429fe4;
                }
                else {
                  if ((uint *)0x1 < puVar7) {
                    puVar7 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar7 + -1)) & 0xff));
                    if (puVar1 < puVar7) goto LAB_0c42887c;
                    goto LAB_0c428794;
                  }
                  if (puVar7 <= puVar1) goto LAB_0c428b04;
                  puVar1 = (uint *)0x1;
                }
                puStack_164 = puVar1;
                puVar6 = (uint *)FUN_0c9c1e5c((int)puVar1 * 4);
                puVar7 = puRam201036e0;
                bVar23 = puRam201036e0 != (uint *)0x0;
                puRam201036e0 = puVar6;
                if (bVar23) {
                  FUN_0c9c1eac(puVar7,(int)puRam201036e4 << 2);
                }
                pbVar21 = (byte *)0x0;
                puRam201036e4 = puStack_164;
                *puRam201036e0 = 0;
                if (puStack_164 == (uint *)0x1) {
                  if (puRam201036e8 != (uint *)0x0) {
                    puVar7 = (uint *)puRam201036e8[1];
                    goto LAB_0c429ce8;
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    pbVar21 = (byte *)((int)puRam201036e0 + iVar4);
                    pbVar21[0] = 0;
                    puVar6 = puRam201036e8;
                    pbVar21[1] = 0;
                    pbVar21[2] = 0;
                    pbVar21[3] = 0;
                    iVar4 = iVar4 + 4;
                  } while ((int)puVar1 * 4 - iVar4 != 0);
                  if (puRam201036e8 != (uint *)0x0) {
                    pbVar21 = (byte *)((int)puStack_164 + -1);
                    puVar7 = (uint *)puRam201036e8[1];
                    if (((uint)pbVar21 & (uint)puStack_164) != 0) {
                      if (puStack_164 <= puVar7) {
                        puVar7 = (uint *)((int)puVar7 -
                                         (int)puStack_164 * ((uint)puVar7 / (uint)puStack_164));
                      }
                      puRam201036e0[(int)puVar7] = 0x201036e8;
                      puVar1 = (uint *)*puVar6;
joined_r0x0c428818:
                      if (puVar1 != (uint *)0x0) {
                        do {
                          puVar14 = (uint *)puVar1[1];
                          if (puStack_164 <= puVar14) {
                            puVar14 = (uint *)((int)puVar14 -
                                              (int)puStack_164 * ((uint)puVar14 / (uint)puStack_164)
                                              );
                          }
                          if (puVar14 != puVar7) {
                            if (puRam201036e0[(int)puVar14] != 0) goto code_r0x0c428830;
                            puRam201036e0[(int)puVar14] = (uint)puVar6;
                          }
                          puVar13 = (uint *)*puVar1;
                          puVar6 = puVar1;
                          puVar1 = puVar13;
                          puVar7 = puVar14;
                          if (puVar13 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c428430;
                    }
LAB_0c429ce8:
                    puVar1 = puRam201036e8;
                    puRam201036e0[(uint)puVar7 & (uint)pbVar21] = 0x201036e8;
                    uVar15 = (uint)puVar7 & (uint)pbVar21;
                    puVar7 = (uint *)*puVar1;
                    while (puVar6 = puVar7, puVar6 != (uint *)0x0) {
                      uVar20 = puVar6[1] & (uint)pbVar21;
                      if (uVar20 != uVar15) {
                        if (puRam201036e0[uVar20] == 0) {
                          puRam201036e0[uVar20] = (uint)puVar1;
                        }
                        else {
                          *puVar1 = *puVar6;
                          *puVar6 = *(uint *)puRam201036e0[uVar20];
                          *(uint **)puRam201036e0[uVar20] = puVar6;
                          puVar6 = puVar1;
                          uVar20 = uVar15;
                        }
                      }
                      uVar15 = uVar20;
                      puVar1 = puVar6;
                      puVar7 = (uint *)*puVar6;
                    }
                  }
                }
              }
            }
          }
LAB_0c428430:
          puVar6 = puRam201036e4;
          puVar14 = puRam201036e0;
          if (((uint)((int)puRam201036e4 + -1) & (uint)puRam201036e4) == 0) {
            puVar11 = (uint *)((uint)puVar11 & (uint)((int)puRam201036e4 + -1));
LAB_0c4285ec:
            puVar7 = (uint *)((int)puVar11 << 2);
            goto LAB_0c4282b0;
          }
          if (puVar11 < puRam201036e4) goto LAB_0c4285ec;
          iVar4 = (int)puVar11 - (int)puRam201036e4 * ((uint)puVar11 / (uint)puRam201036e4);
          puVar7 = (uint *)(iVar4 * 4);
          puVar11 = (uint *)puRam201036e0[iVar4];
          if (puVar11 != (uint *)0x0) goto LAB_0c4282ba;
LAB_0c428458:
          puVar11 = puVar3;
          *puVar3 = (uint)puRam201036e8;
          puRam201036e8 = puVar11;
          pbVar21 = (byte *)((int)puVar14 + (int)puVar7);
          pbVar21[0] = 0xe8;
          pbVar21[1] = 0x36;
          pbVar21[2] = 0x10;
          pbVar21[3] = 0x20;
          if (*puVar3 != 0) {
            puVar11 = *(uint **)(*puVar3 + 4);
            if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
              puVar11 = (uint *)((uint)puVar11 & (uint)((int)puVar6 + -1));
            }
            else if (puVar6 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)puVar6 * ((uint)puVar11 / (uint)puVar6));
            }
            puRam201036e0[(int)puVar11] = (uint)puVar3;
          }
        }
        uRam201036ec = uRam201036ec + 1;
joined_r0x0c4282fa:
        if (puVar8 == (uint *)auStack_ec) goto LAB_0c427d66;
        puVar8 = puVar8 + 7;
        puVar11 = (uint *)puVar8[-7];
        puVar6 = puRam201036e4;
      } while( true );
    }
  }
  puStack_164 = (uint *)auStack_ec;
LAB_0c42807e:
  puVar8 = puStack_164 + 7;
  puVar11 = (uint *)*puStack_164;
  puVar6 = puRam201036f8;
  do {
    puVar7 = puVar6;
    puRam201036f8 = puVar6;
    if (puVar6 != (uint *)0x0) {
      pbVar21 = (byte *)((int)puVar6 + -1);
      if (((uint)puVar6 & (uint)pbVar21) == 0) {
        puVar1 = (uint *)((uint)puVar11 & (uint)pbVar21);
      }
      else {
        puVar1 = puVar11;
        if (puVar6 <= puVar11) {
          puVar1 = (uint *)((int)puVar11 - (int)puVar6 * ((uint)puVar11 / (uint)puVar6));
        }
      }
      puVar7 = (uint *)((int)puVar1 << 2);
      if (((int *)puRam201036f4[(int)puVar1] != (int *)0x0) &&
         (piVar12 = *(int **)puRam201036f4[(int)puVar1], piVar12 != (int *)0x0)) {
        if (((uint)puVar6 & (uint)pbVar21) == 0) {
          do {
            if (puVar11 == (uint *)piVar12[1]) {
              if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c4281b8;
            }
            else if (puVar1 != (uint *)((uint)piVar12[1] & (uint)pbVar21)) break;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar3 = (uint *)piVar12[1];
            if (puVar11 == puVar3) {
              if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c4281b8;
            }
            else {
              if (puVar6 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)puVar6 * ((uint)puVar3 / (uint)puVar6));
              }
              if (puVar1 != puVar3) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    puVar3 = (uint *)FUN_0c9c1e5c(0x24);
    puVar1 = puVar3 + 2;
    if (puVar1 != (uint *)0x0) {
      uVar15 = puVar8[-5];
      puVar3[2] = puVar8[-7];
      puVar3[4] = uVar15;
      uVar15 = puVar8[-4];
      puVar3[3] = puVar8[-6];
      if ((int)((uint)(byte)uVar15 << 0x1f) < 0) {
        puVar14 = (uint *)puVar8[-3];
        puStack_164 = (uint *)puVar8[-2];
        if (puVar14 < (uint *)0xb) {
          *(byte *)(puVar3 + 5) = (byte)((int)puVar14 << 1);
          pbVar21 = (byte *)((int)puVar3 + 0x15);
          puStack_168 = puVar1;
        }
        else {
          puStack_170 = puVar1;
          if ((uint *)0xffffffef < puVar14) goto LAB_0c429fe4;
          puStack_168 = (uint *)((uint)(puVar14 + 4) & 0xfffffff0);
          puStack_16c = puVar14;
          pbVar21 = (byte *)FUN_0c9c1e5c(puStack_168);
          puStack_170[4] = (uint)puStack_16c;
          puStack_170[5] = (uint)pbVar21;
          puStack_170[3] = (uint)puStack_168 | 1;
          puVar14 = puStack_16c;
          puStack_168 = puStack_170;
        }
        func_0x0c595c58(pbVar21,puStack_164,(byte *)((int)puVar14 + 1));
        puVar1 = puStack_168;
      }
      else {
        uVar15 = puVar8[-3];
        uVar20 = puVar8[-2];
        puVar3[5] = puVar8[-4];
        puVar3[6] = uVar15;
        puVar3[7] = uVar20;
      }
      *(byte *)(puVar1 + 6) = (byte)puVar8[-1];
    }
    fVar24 = fRam20103704;
    fVar26 = (float)(uRam20103700 + 1);
    fVar25 = (float)puVar6 * fRam20103704;
    puVar3[1] = (uint)puVar11;
    *puVar3 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar14 = puRam201036f4;
      if (puVar6 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c428494;
      }
LAB_0c42816e:
      puVar11 = *(uint **)((int)puVar14 + (int)puVar7);
      if (puVar11 == (uint *)0x0) goto LAB_0c4285b4;
LAB_0c428178:
      *puVar3 = *puVar11;
      *puVar11 = (uint)puVar3;
    }
    else {
      puVar7 = (uint *)((int)puVar6 * 2);
      if (puVar6 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c428494:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      puVar14 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar14 < puVar7) {
        puVar14 = puVar7;
      }
      if (puVar14 == (uint *)0x1) {
        if ((uint *)0x1 < puRam201036f8) {
          puVar14 = (uint *)0x2;
          goto LAB_0c42860e;
        }
        puVar7 = (uint *)FUN_0c9c1e5c(8);
        if (puRam201036f4 != (uint *)0x0) {
          puVar14 = (uint *)0x2;
          puVar1 = puRam201036f4;
          puRam201036f4 = puVar7;
          goto LAB_0c4284e2;
        }
        puRam201036f4 = puVar7;
        *puVar7 = 0;
        puVar14 = (uint *)0x2;
        puRam201036f8 = (uint *)0x2;
LAB_0c428500:
        iVar4 = 4;
        do {
          pbVar21 = (byte *)((int)puRam201036f4 + iVar4);
          pbVar21[0] = 0;
          puVar7 = puRam201036fc;
          pbVar21[1] = 0;
          pbVar21[2] = 0;
          pbVar21[3] = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar14 * 4 != iVar4);
        if (puRam201036fc != (uint *)0x0) {
          pbVar21 = (byte *)((int)puVar14 + -1);
          puVar1 = (uint *)puRam201036fc[1];
          if (((uint)pbVar21 & (uint)puVar14) != 0) {
            if (puVar14 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
            }
            puRam201036f4[(int)puVar1] = 0x201036fc;
            puVar6 = (uint *)*puVar7;
joined_r0x0c42853e:
            if (puVar6 != (uint *)0x0) {
              do {
                puVar13 = (uint *)puVar6[1];
                if (puVar14 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar14 * ((uint)puVar13 / (uint)puVar14));
                }
                if (puVar13 != puVar1) {
                  if (puRam201036f4[(int)puVar13] != 0) goto code_r0x0c428550;
                  puRam201036f4[(int)puVar13] = (uint)puVar7;
                }
                puVar17 = (uint *)*puVar6;
                puVar1 = puVar13;
                puVar7 = puVar6;
                puVar6 = puVar17;
                if (puVar17 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c428590;
          }
LAB_0c428944:
          puVar7 = puRam201036fc;
          puRam201036f4[(uint)puVar1 & (uint)pbVar21] = 0x201036fc;
          uVar15 = (uint)puVar1 & (uint)pbVar21;
          puVar1 = (uint *)*puVar7;
          while (puVar6 = puVar1, puVar6 != (uint *)0x0) {
            uVar20 = puVar6[1] & (uint)pbVar21;
            if (uVar20 != uVar15) {
              if (puRam201036f4[uVar20] == 0) {
                puRam201036f4[uVar20] = (uint)puVar7;
              }
              else {
                *puVar7 = *puVar6;
                *puVar6 = *(uint *)puRam201036f4[uVar20];
                *(uint **)puRam201036f4[uVar20] = puVar6;
                uVar20 = uVar15;
                puVar6 = puVar7;
              }
            }
            uVar15 = uVar20;
            puVar7 = puVar6;
            puVar1 = (uint *)*puVar6;
          }
        }
      }
      else {
        puVar1 = (uint *)((int)puVar14 + -1);
        if (((uint)puVar1 & (uint)puVar14) != 0) {
          puVar14 = (uint *)FUN_0c9b1a94(puVar14);
        }
        if (puRam201036f8 < puVar14) {
          puVar6 = puRam201036f8;
          if ((uint *)0x3fffffff < puVar14) goto LAB_0c429fe4;
          puVar7 = (uint *)FUN_0c9c1e5c((int)puVar14 << 2);
          bVar23 = puRam201036f4 != (uint *)0x0;
          puVar1 = puRam201036f4;
          puRam201036f4 = puVar7;
          if (bVar23) {
LAB_0c4284e2:
            FUN_0c9c1eac(puVar1,(int)puRam201036f8 << 2);
          }
          puRam201036f8 = puVar14;
          *puRam201036f4 = 0;
          if (puVar14 != (uint *)0x1) goto LAB_0c428500;
          if (puRam201036fc != (uint *)0x0) {
            pbVar21 = (byte *)0x0;
            puVar1 = (uint *)puRam201036fc[1];
            goto LAB_0c428944;
          }
        }
        else {
LAB_0c42860e:
          puVar1 = puVar14;
          puVar6 = puRam201036f8;
          if (puVar1 < puRam201036f8) {
            fVar24 = (float)FPRoundInt((float)uRam20103700 / fRam20103704,0x20,1,0);
            puVar7 = (uint *)((uint)(0.0 < fVar24) * (int)fVar24);
            if ((puRam201036f8 < (uint *)0x3) ||
               (((uint)((int)puRam201036f8 + -1) & (uint)puRam201036f8) != 0)) {
              puVar7 = (uint *)FUN_0c9b1a94();
              if (puVar1 < puVar7) {
LAB_0c42873a:
                puVar1 = puVar7;
                if (puVar6 <= puVar7) goto LAB_0c428590;
              }
              else {
LAB_0c428ad2:
                puVar7 = puRam201036f4;
                if (puVar1 == (uint *)0x0) {
                  if (puRam201036f4 == (uint *)0x0) {
                    puVar14 = (uint *)0x0;
                    puRam201036f4 = puVar1;
                  }
                  else {
                    puRam201036f4 = puVar1;
                    FUN_0c9c1eac(puVar7,(int)puRam201036f8 << 2);
                    puVar14 = puRam201036f4;
                  }
                  puVar6 = (uint *)0x0;
                  puVar7 = (uint *)((int)puVar11 << 2);
                  puRam201036f8 = puVar1;
                  goto LAB_0c42816e;
                }
              }
LAB_0c428652:
              if ((uint *)0x3fffffff < puVar1) goto LAB_0c429fe4;
            }
            else {
              if ((uint *)0x1 < puVar7) {
                puVar7 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar7 + -1)) & 0xff));
                if (puVar1 < puVar7) goto LAB_0c42873a;
                goto LAB_0c428652;
              }
              if (puVar7 <= puVar1) goto LAB_0c428ad2;
              puVar1 = (uint *)0x1;
            }
            puStack_164 = puVar1;
            puVar6 = (uint *)FUN_0c9c1e5c((int)puVar1 * 4);
            puVar7 = puRam201036f4;
            bVar23 = puRam201036f4 != (uint *)0x0;
            puRam201036f4 = puVar6;
            if (bVar23) {
              FUN_0c9c1eac(puVar7,(int)puRam201036f8 << 2);
            }
            pbVar21 = (byte *)0x0;
            puRam201036f8 = puStack_164;
            *puRam201036f4 = 0;
            if (puStack_164 == (uint *)0x1) {
              if (puRam201036fc != (uint *)0x0) {
                puVar7 = (uint *)puRam201036fc[1];
                goto LAB_0c429d58;
              }
            }
            else {
              iVar4 = 4;
              do {
                pbVar21 = (byte *)((int)puRam201036f4 + iVar4);
                pbVar21[0] = 0;
                puVar6 = puRam201036fc;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar1 * 4);
              if (puRam201036fc != (uint *)0x0) {
                pbVar21 = (byte *)((int)puStack_164 + -1);
                puVar7 = (uint *)puRam201036fc[1];
                if (((uint)pbVar21 & (uint)puStack_164) != 0) {
                  if (puStack_164 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 -
                                     (int)puStack_164 * ((uint)puVar7 / (uint)puStack_164));
                  }
                  puRam201036f4[(int)puVar7] = 0x201036fc;
                  puVar1 = (uint *)*puVar6;
joined_r0x0c4286d6:
                  if (puVar1 != (uint *)0x0) {
                    do {
                      puVar14 = (uint *)puVar1[1];
                      if (puStack_164 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puStack_164 * ((uint)puVar14 / (uint)puStack_164));
                      }
                      if (puVar14 != puVar7) {
                        if (puRam201036f4[(int)puVar14] != 0) goto code_r0x0c4286ee;
                        puRam201036f4[(int)puVar14] = (uint)puVar6;
                      }
                      puVar13 = (uint *)*puVar1;
                      puVar6 = puVar1;
                      puVar1 = puVar13;
                      puVar7 = puVar14;
                      if (puVar13 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c428590;
                }
LAB_0c429d58:
                puVar1 = puRam201036fc;
                puRam201036f4[(uint)puVar7 & (uint)pbVar21] = 0x201036fc;
                uVar15 = (uint)puVar7 & (uint)pbVar21;
                puVar7 = (uint *)*puVar1;
                while (puVar6 = puVar7, puVar6 != (uint *)0x0) {
                  uVar20 = puVar6[1] & (uint)pbVar21;
                  if (uVar20 != uVar15) {
                    if (puRam201036f4[uVar20] == 0) {
                      puRam201036f4[uVar20] = (uint)puVar1;
                    }
                    else {
                      *puVar1 = *puVar6;
                      *puVar6 = *(uint *)puRam201036f4[uVar20];
                      *(uint **)puRam201036f4[uVar20] = puVar6;
                      puVar6 = puVar1;
                      uVar20 = uVar15;
                    }
                  }
                  uVar15 = uVar20;
                  puVar1 = puVar6;
                  puVar7 = (uint *)*puVar6;
                }
              }
            }
          }
        }
      }
LAB_0c428590:
      puVar6 = puRam201036f8;
      puVar14 = puRam201036f4;
      if (((uint)((int)puRam201036f8 + -1) & (uint)puRam201036f8) == 0) {
        puVar11 = (uint *)((uint)puVar11 & (uint)((int)puRam201036f8 + -1));
LAB_0c4285e4:
        puVar7 = (uint *)((int)puVar11 << 2);
        goto LAB_0c42816e;
      }
      if (puVar11 < puRam201036f8) goto LAB_0c4285e4;
      iVar4 = (int)puVar11 - (int)puRam201036f8 * ((uint)puVar11 / (uint)puRam201036f8);
      puVar7 = (uint *)(iVar4 * 4);
      puVar11 = (uint *)puRam201036f4[iVar4];
      if (puVar11 != (uint *)0x0) goto LAB_0c428178;
LAB_0c4285b4:
      puVar11 = puVar3;
      *puVar3 = (uint)puRam201036fc;
      puRam201036fc = puVar11;
      pbVar21 = (byte *)((int)puVar14 + (int)puVar7);
      pbVar21[0] = 0xfc;
      pbVar21[1] = 0x36;
      pbVar21[2] = 0x10;
      pbVar21[3] = 0x20;
      if (*puVar3 != 0) {
        puVar11 = *(uint **)(*puVar3 + 4);
        if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
          puVar11 = (uint *)((uint)puVar11 & (uint)((int)puVar6 + -1));
        }
        else if (puVar6 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)puVar6 * ((uint)puVar11 / (uint)puVar6));
        }
        puRam201036f4[(int)puVar11] = (uint)puVar3;
      }
    }
    uRam20103700 = uRam20103700 + 1;
joined_r0x0c4281b8:
    if (puVar8 == &uStack_28) goto LAB_0c427bb2;
    puVar8 = puVar8 + 7;
    puVar11 = (uint *)puVar8[-7];
    puVar6 = puRam201036f8;
  } while( true );
code_r0x0c428dda:
  *puVar1 = *puVar14;
  *puVar14 = *(uint *)puRam201036f4[(int)puVar13];
  *(uint **)puRam201036f4[(int)puVar13] = puVar14;
  puVar14 = (uint *)*puVar1;
  goto joined_r0x0c428dc8;
code_r0x0c4286ee:
  *puVar6 = *puVar1;
  *puVar1 = *(uint *)puRam201036f4[(int)puVar14];
  *(uint **)puRam201036f4[(int)puVar14] = puVar1;
  puVar1 = (uint *)*puVar6;
  goto joined_r0x0c4286d6;
code_r0x0c428550:
  *puVar7 = *puVar6;
  *puVar6 = *(uint *)puRam201036f4[(int)puVar13];
  *(uint **)puRam201036f4[(int)puVar13] = puVar6;
  puVar6 = (uint *)*puVar7;
  goto joined_r0x0c42853e;
code_r0x0c428c9a:
  *puVar1 = *puVar14;
  *puVar14 = *(uint *)puRam201036e0[(int)puVar13];
  *(uint **)puRam201036e0[(int)puVar13] = puVar14;
  puVar14 = (uint *)*puVar1;
  goto joined_r0x0c428c82;
code_r0x0c428830:
  *puVar6 = *puVar1;
  *puVar1 = *(uint *)puRam201036e0[(int)puVar14];
  *(uint **)puRam201036e0[(int)puVar14] = puVar1;
  puVar1 = (uint *)*puVar6;
  goto joined_r0x0c428818;
code_r0x0c4283f0:
  *puVar7 = *puVar6;
  *puVar6 = *(uint *)puRam201036e0[(int)puVar13];
  *(uint **)puRam201036e0[(int)puVar13] = puVar6;
  puVar6 = (uint *)*puVar7;
  goto joined_r0x0c4283de;
code_r0x0c4296ce:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*puVar3 + (int)puVar7 * 4);
  **(undefined4 **)(*puVar3 + (int)puVar7 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c4296b8;
LAB_0c4295f0:
  puVar8 = puVar7 + 1;
  puVar3 = puStack_168;
LAB_0c429250:
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = (uint)puVar7;
  *puVar8 = (uint)puVar3;
  if (*(uint *)puStack_16c[3] != 0) {
    puStack_16c[3] = *(uint *)puStack_16c[3];
    puVar3 = (uint *)*puVar8;
  }
  puVar8 = (uint *)puStack_16c[4];
  bVar23 = puVar8 == puVar3;
  puVar11 = puStack_16c;
  if (bVar23) {
    puVar11 = (uint *)0x1;
  }
  bVar10 = (byte)puVar11;
  if (!bVar23) {
    bVar10 = 0;
  }
  *(byte *)(puVar3 + 3) = bVar10;
  if (!bVar23) {
    do {
      puVar11 = (uint *)puVar3[2];
      if ((byte)puVar11[3] != 0) break;
      puVar1 = (uint *)puVar11[2];
      puVar7 = (uint *)*puVar1;
      if (puVar11 == puVar7) {
        uVar15 = puVar1[1];
        if ((uVar15 == 0) || (*(char *)(uVar15 + 0xc) != '\0')) {
          if (puVar3 != (uint *)*puVar11) {
            puVar8 = (uint *)puVar11[1];
            uVar15 = *puVar8;
            puVar11[1] = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar11;
              puVar1 = (uint *)puVar11[2];
            }
            puVar8[2] = (uint)puVar1;
            puVar7 = (uint *)*puVar1;
            if (puVar11 == puVar7) {
              *puVar1 = (uint)puVar8;
            }
            if (puVar11 != puVar7) {
              puVar1[1] = (uint)puVar8;
            }
            *puVar8 = (uint)puVar11;
            puVar11[2] = (uint)puVar8;
            puVar1 = (uint *)puVar8[2];
            puVar11 = puVar8;
          }
          *(byte *)(puVar11 + 3) = 1;
          *(byte *)(puVar1 + 3) = 0;
          uVar20 = *puVar1;
          uVar15 = *(uint *)(uVar20 + 4);
          *puVar1 = uVar15;
          if (uVar15 != 0) {
            *(uint **)(uVar15 + 8) = puVar1;
          }
          puVar11 = (uint *)puVar1[2];
          *(uint **)(uVar20 + 8) = puVar11;
          puVar8 = (uint *)*puVar11;
          if (puVar8 == puVar1) {
            *puVar11 = uVar20;
          }
          if (puVar8 != puVar1) {
            puVar11[1] = uVar20;
          }
          *(uint **)(uVar20 + 4) = puVar1;
          puVar1[2] = uVar20;
          break;
        }
        *(byte *)(puVar11 + 3) = 1;
        *(bool *)(puVar1 + 3) = puVar8 == puVar1;
        *(undefined1 *)(uVar15 + 0xc) = 1;
      }
      else {
        if ((puVar7 == (uint *)0x0) || ((byte)puVar7[3] != 0)) {
          puVar8 = (uint *)*puVar11;
          if (puVar3 == puVar8) {
            uVar15 = puVar8[1];
            *puVar11 = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar11;
              puVar1 = (uint *)puVar11[2];
            }
            puVar8[2] = (uint)puVar1;
            puVar7 = (uint *)*puVar1;
            if (puVar11 == puVar7) {
              *puVar1 = (uint)puVar8;
            }
            if (puVar11 != puVar7) {
              puVar1[1] = (uint)puVar8;
            }
            puVar8[1] = (uint)puVar11;
            puVar11[2] = (uint)puVar8;
            puVar1 = (uint *)puVar8[2];
            puVar11 = puVar8;
          }
          *(byte *)(puVar11 + 3) = 1;
          *(byte *)(puVar1 + 3) = 0;
          puVar11 = (uint *)puVar1[1];
          uVar15 = *puVar11;
          puVar1[1] = uVar15;
          if (uVar15 != 0) {
            *(uint **)(uVar15 + 8) = puVar1;
          }
          puVar5 = (undefined4 *)puVar1[2];
          puVar11[2] = (uint)puVar5;
          puVar8 = (uint *)*puVar5;
          if (puVar8 == puVar1) {
            *puVar5 = puVar11;
          }
          if (puVar8 != puVar1) {
            puVar5[1] = puVar11;
          }
          *puVar11 = (uint)puVar1;
          puVar1[2] = (uint)puVar11;
          puStack_16c[5] = puStack_16c[5] + 1;
          goto LAB_0c42803e;
        }
        *(byte *)(puVar11 + 3) = 1;
        *(bool *)(puVar1 + 3) = puVar8 == puVar1;
        *(byte *)(puVar7 + 3) = 1;
      }
      puVar3 = puVar1;
    } while (puVar8 != puVar1);
  }
  puStack_16c[5] = puStack_16c[5] + 1;
LAB_0c42803e:
  puStack_164 = puStack_164 + 2;
  if (puStack_164 == (uint *)0x2cdacb1c) {
    if ((int)auStack_148 << 0x1f < 0) {
      puVar8 = (uint *)FUN_0c9c1e9c(puStack_140,(uint)auStack_148 & 0xfffffffe);
      return puVar8;
    }
    return puVar8;
  }
  goto LAB_0c427f88;
}


