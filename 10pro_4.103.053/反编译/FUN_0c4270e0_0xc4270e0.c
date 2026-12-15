// FUN_0c4270e0 @ 0xc4270e0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4270e0(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  uint *puVar21;
  int *piVar22;
  byte *pbVar23;
  uint uVar24;
  undefined4 uVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint *puStack_1b0;
  uint *puStack_1ac;
  uint *puStack_1a8;
  uint *puStack_1a4;
  uint uStack_1a0;
  undefined1 uStack_19c;
  undefined1 uStack_19b;
  undefined1 uStack_19a;
  undefined1 uStack_199;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  uint *puStack_190;
  uint *puStack_18c;
  undefined1 auStack_188 [4];
  uint *puStack_184;
  uint *puStack_180;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined1 auStack_12c [4];
  uint *puStack_128;
  uint *puStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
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
  
  bVar8 = (byte)*param_1;
  bVar26 = (bVar8 & 1) == 0;
  if (bVar26) {
    bVar8 = bVar8 >> 1;
  }
  uVar20 = (uint)bVar8;
  if (bVar26) {
    puVar21 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar20 = param_1[1];
    puVar21 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar3 = uVar20;
  uVar15 = uVar20;
  puVar14 = puVar21;
  if (3 < uVar20) {
    puVar14 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)puVar21);
    puVar17 = puVar21;
    do {
      puVar1 = puVar17 + 1;
      uVar3 = uVar3 * 0x5bd1e995 ^
              (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar17 = puVar1;
    } while (puVar1 != puVar14);
    uVar15 = uVar20 & 3;
  }
  if (uVar15 == 2) {
LAB_0c427152:
    uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 1) << 8;
LAB_0c427158:
    uVar3 = ((byte)*puVar14 ^ uVar3) * 0x5bd1e995;
  }
  else {
    if (uVar15 == 3) {
      uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10;
      goto LAB_0c427152;
    }
    if (uVar15 == 1) goto LAB_0c427158;
  }
  uVar15 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
  uVar3 = param_3[1];
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar3 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar24 = uVar3 - 1;
    uStack_30 = uVar3 & uVar24;
    if (uStack_30 == 0) {
      uVar4 = uVar15 & uVar24;
    }
    else {
      uVar4 = uVar15;
      if (uVar3 <= uVar15) {
        uVar4 = uVar15 - uVar3 * (uVar15 / uVar3);
      }
    }
    iStack_2c = uVar4 << 2;
    piVar9 = *(int **)(*param_3 + uVar4 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar10 = piVar9[1];
        piStack_3c = param_3;
        if (uVar15 == uVar10) {
LAB_0c4271de:
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          puVar14 = (uint *)(piVar9 + 2);
          if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c4271ea;
LAB_0c4273d8:
          if (uVar20 == uVar10 >> 1) {
            if (uVar20 == 0) goto LAB_0c42728a;
            pbVar23 = (byte *)((int)puVar21 + -1);
            puVar17 = puVar14;
            while( true ) {
              puVar17 = (uint *)((int)puVar17 + 1);
              pbVar23 = pbVar23 + 1;
              puVar1 = (uint *)(uint)*pbVar23;
              if ((uint *)(uint)*(byte *)puVar17 != puVar1) break;
              puVar1 = (uint *)((int)puVar14 - (int)puVar17);
              if ((byte *)((int)puVar1 + (uVar10 >> 1)) == (byte *)0x0) goto LAB_0c42728a;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar3 <= uVar10) {
                uVar10 = uVar10 - uVar3 * (uVar10 / uVar3);
              }
              if ((uVar4 != uVar10) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c42720a;
              uVar10 = piVar9[1];
            } while (uVar15 != uVar10);
            goto LAB_0c4271de;
          }
          do {
            if ((uVar4 != (uVar24 & uVar10)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
            goto LAB_0c42720a;
            uVar10 = piVar9[1];
          } while (uVar15 != uVar10);
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          puVar14 = (uint *)(piVar9 + 2);
          if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c4273d8;
LAB_0c4271ea:
          if ((puVar14[1] == uVar20) &&
             (puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar14[2],puVar21,uVar20),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c42728a;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c42720a:
  piVar9 = (int *)FUN_0c9c1e5c(0x20);
  puVar14 = (uint *)(piVar9 + 2);
  if (puVar14 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar24 = puStack_34[1];
      uVar4 = puStack_34[2];
      *puVar14 = *puStack_34;
      piVar9[3] = uVar24;
      piVar9[4] = uVar4;
LAB_0c427228:
      piVar9[5] = (int)(piVar9 + 6);
      piVar9[6] = 0;
      piVar9[7] = 0;
      goto LAB_0c427234;
    }
    uVar20 = puStack_34[1];
    uVar24 = puStack_34[2];
    if (uVar20 < 0xb) {
      *(byte *)puVar14 = (byte)(uVar20 << 1);
      iVar7 = (int)piVar9 + 9;
LAB_0c4277a4:
      func_0x0c595c58(iVar7,uVar24,uVar20 + 1);
      goto LAB_0c427228;
    }
    if (uVar20 < 0xfffffff0) {
      uStack_30 = uVar20 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uStack_30);
      piVar9[4] = iVar7;
      *puVar14 = uStack_30 | 1;
      piVar9[3] = uVar20;
      goto LAB_0c4277a4;
    }
LAB_0c427950:
    uVar25 = 0xc427955;
    FUN_0ca47fd4();
    puVar21 = puRam201036f8;
    uStack_44 = uVar25;
    puStack_48 = (undefined1 *)uVar20;
    uStack_4c = uVar24;
    uStack_50 = uVar3;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar14;
    piStack_60 = piVar9;
    uStack_64 = uVar15;
    puVar1 = (uint *)0x0;
    uStack_19b = uRam2cce0938;
    uStack_19a = 0;
    uStack_1a0 = CONCAT31((int3)uRam2cce0934,10);
    uStack_19c = (undefined1)((uint)uRam2cce0934 >> 0x18);
    uStack_170 = CONCAT13(uStack_199,(uint3)CONCAT11(uRam2cce0938,uStack_19c));
    uStack_174 = uStack_1a0;
    uStack_16c = uStack_198;
    puStack_128 = (uint *)0xc423bc9;
    puStack_124 = (uint *)0xc423b79;
    auStack_12c = (undefined1  [4])0x70;
    uStack_10c = 0xc425e89;
    uStack_120 = uStack_1a0;
    uStack_11c = uStack_170;
    uStack_118 = uStack_198;
    uStack_108 = 0xc423825;
    uStack_104 = 0;
    uStack_110 = 0x85;
    uStack_f4 = 0x88;
    uStack_114 = 2;
    uStack_f8 = 2;
    uStack_e8 = 0;
    uStack_dc = 2;
    uStack_f0 = 0xc4260bd;
    uStack_94 = 0x3102;
    uStack_78 = 0x3002;
    uStack_80 = 0xc423b41;
    uStack_88 = 8;
    uStack_84 = 0x1b;
    uStack_6c = 8;
    uStack_d4 = 0xc426299;
    uStack_d0 = 0xc423965;
    uStack_7c = 0xc423b5d;
    uStack_b8 = 0xc4263f5;
    uStack_ec = 0xc42388d;
    uStack_9c = 0xc426551;
    uStack_98 = 0xc423ad5;
    uStack_d8 = 0x89;
    uStack_bc = 0x8a;
    uStack_cc = 0;
    uStack_a0 = 0x71;
    uStack_c0 = 2;
    uStack_a4 = 2;
    uStack_b0 = 0;
    uStack_b4 = 0xc423a1d;
    if (puRam201036f8 != (uint *)0x0) {
      do {
        puRam201036f4[(int)puVar1] = 0;
        puVar14 = puRam201036fc;
        puVar1 = (uint *)((int)puVar1 + 1);
      } while (puVar21 != puVar1);
      puRam201036fc = (uint *)0x0;
      uRam20103700 = 0;
      if (puVar14 != (uint *)0x0) {
        puVar21 = &uStack_110;
        do {
          puVar16 = puVar14 + 2;
          puVar14[2] = puVar21[-7];
          puVar14[3] = puVar21[-6];
          puVar14[4] = puVar21[-5];
          puStack_1a4 = puVar21;
          FUN_0c9c2ef4(puVar14 + 5,puVar21 + -4);
          puVar17 = (uint *)*puVar16;
          *(byte *)(puVar14 + 8) = (byte)puVar21[-1];
          puVar1 = (uint *)*puVar14;
          puVar14[1] = (uint)puVar17;
          if (puRam201036f8 == (uint *)0x0) {
            fVar27 = (float)FPRoundInt((float)(uRam20103700 + 1) / fRam20103704,0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar16 < (uint *)0x2) {
              puVar17 = (uint *)FUN_0c9c1e5c(8);
              if (puRam201036f4 != (uint *)0x0) {
                puVar16 = (uint *)0x2;
                puVar5 = puRam201036f4;
                puRam201036f4 = puVar17;
                goto LAB_0c428d6e;
              }
              puVar16 = (uint *)0x2;
              puRam201036f4 = puVar17;
              *puVar17 = 0;
              puRam201036f8 = (uint *)0x2;
LAB_0c428d8a:
              iVar7 = 4;
              do {
                pbVar23 = (byte *)((int)puRam201036f4 + iVar7);
                pbVar23[0] = 0;
                puVar17 = puRam201036fc;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar16 * 4);
              if (puRam201036fc != (uint *)0x0) {
                pbVar23 = (byte *)((int)puVar16 + -1);
                puVar5 = (uint *)puRam201036fc[1];
                if (((uint)pbVar23 & (uint)puVar16) != 0) {
                  if (puVar16 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
                  }
                  puRam201036f4[(int)puVar5] = 0x201036fc;
                  puVar12 = (uint *)*puVar17;
joined_r0x0c428dc8:
                  if (puVar12 != (uint *)0x0) {
                    do {
                      puVar13 = (uint *)puVar12[1];
                      if (puVar16 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puVar16 * ((uint)puVar13 / (uint)puVar16));
                      }
                      if (puVar13 != puVar5) {
                        if (puRam201036f4[(int)puVar13] != 0) goto code_r0x0c428dda;
                        puRam201036f4[(int)puVar13] = (uint)puVar17;
                      }
                      puVar18 = (uint *)*puVar12;
                      puVar5 = puVar13;
                      puVar17 = puVar12;
                      puVar12 = puVar18;
                      if (puVar18 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c428e1a;
                }
                goto LAB_0c429550;
              }
            }
            else {
              if (puVar16 == (uint *)0x0) {
                puVar16 = (uint *)0x1;
              }
              puVar17 = (uint *)((int)puVar16 + -1);
              if (((uint)puVar17 & (uint)puVar16) != 0) goto LAB_0c42916c;
LAB_0c428d54:
              puVar5 = puRam201036f8;
              if ((uint *)0x3fffffff < puVar16) goto LAB_0c429fe4;
              puVar17 = (uint *)FUN_0c9c1e5c((int)puVar16 << 2);
              bVar26 = puRam201036f4 != (uint *)0x0;
              puVar5 = puRam201036f4;
              puRam201036f4 = puVar17;
              if (bVar26) {
LAB_0c428d6e:
                FUN_0c9c1eac(puVar5,(int)puRam201036f8 << 2);
              }
              puRam201036f8 = puVar16;
              *puRam201036f4 = 0;
              if (puVar16 != (uint *)0x1) goto LAB_0c428d8a;
              if (puRam201036fc == (uint *)0x0) goto LAB_0c428e1a;
              pbVar23 = (byte *)0x0;
              puVar5 = (uint *)puRam201036fc[1];
LAB_0c429550:
              puVar17 = puRam201036fc;
              puRam201036f4[(uint)puVar5 & (uint)pbVar23] = 0x201036fc;
              uVar20 = (uint)puVar5 & (uint)pbVar23;
              puVar16 = (uint *)*puVar17;
              while (puVar5 = puVar16, puVar5 != (uint *)0x0) {
                uVar3 = puVar5[1] & (uint)pbVar23;
                if (uVar3 != uVar20) {
                  if (puRam201036f4[uVar3] == 0) {
                    puRam201036f4[uVar3] = (uint)puVar17;
                  }
                  else {
                    *puVar17 = *puVar5;
                    *puVar5 = *(uint *)puRam201036f4[uVar3];
                    *(uint **)puRam201036f4[uVar3] = puVar5;
                    uVar3 = uVar20;
                    puVar5 = puVar17;
                  }
                }
                uVar20 = uVar3;
                puVar17 = puVar5;
                puVar16 = (uint *)*puVar5;
              }
            }
LAB_0c428e1a:
            pbVar23 = (byte *)((int)puRam201036f8 + -1);
            puVar17 = (uint *)puVar14[1];
            puVar5 = (uint *)((uint)puRam201036f8 & (uint)pbVar23);
LAB_0c428e2a:
            puVar13 = puRam201036f8;
            puVar12 = puRam201036f4;
            if (puVar5 == (uint *)0x0) goto LAB_0c428f34;
            if (puRam201036f8 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 -
                                (int)puRam201036f8 * ((uint)puVar17 / (uint)puRam201036f8));
            }
            puVar16 = (uint *)puRam201036f4[(int)puVar17];
            if (puVar16 != (uint *)0x0) goto LAB_0c428e44;
LAB_0c428f42:
            *puVar14 = (uint)puRam201036fc;
            puRam201036fc = puVar14;
            puRam201036f4[(int)puVar17] = 0x201036fc;
            if (*puVar14 != 0) {
              puVar17 = *(uint **)(*puVar14 + 4);
              if (puVar5 == (uint *)0x0) {
                puVar17 = (uint *)((uint)puVar17 & (uint)pbVar23);
              }
              else if (puVar13 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar13 * ((uint)puVar17 / (uint)puVar13));
              }
              puRam201036f4[(int)puVar17] = (uint)puVar14;
            }
          }
          else {
            pbVar23 = (byte *)((int)puRam201036f8 + -1);
            puVar5 = (uint *)((uint)puRam201036f8 & (uint)pbVar23);
            if (puVar5 == (uint *)0x0) {
              puStack_1a8 = (uint *)((uint)puVar17 & (uint)pbVar23);
LAB_0c427acc:
              piVar9 = (int *)puRam201036f4[(int)puStack_1a8];
              if (piVar9 == (int *)0x0) goto LAB_0c42910a;
LAB_0c427ada:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c42910a;
              if (puVar5 == (uint *)0x0) {
                do {
                  while (puVar12 = puStack_1a8, puVar17 != (uint *)piVar9[1]) {
                    if ((puStack_1a8 != (uint *)((uint)pbVar23 & (uint)piVar9[1])) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c428e64;
                  }
                  if (piVar9[2] == *puVar16) goto LAB_0c427b5a;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar13 = (uint *)piVar9[1];
                  puVar12 = puVar5;
                  if (puVar17 == puVar13) {
                    if (*puVar16 == piVar9[2]) goto LAB_0c427b5a;
                  }
                  else {
                    if (puRam201036f8 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puRam201036f8 * ((uint)puVar13 / (uint)puRam201036f8));
                    }
                    if (puStack_1a8 != puVar13) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
LAB_0c428e64:
              puStack_1a8 = puVar12;
              fVar28 = (float)(uRam20103700 + 1);
              fVar27 = (float)puRam201036f8 * fRam20103704;
              if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
              goto LAB_0c428e8e;
              puVar5 = (uint *)((uint)puRam201036f8 & (uint)pbVar23);
              goto LAB_0c428e2a;
            }
            puStack_1a8 = puVar17;
            if (puVar17 < puRam201036f8) goto LAB_0c427acc;
            puStack_1a8 = (uint *)((int)puVar17 -
                                  (int)puRam201036f8 * ((uint)puVar17 / (uint)puRam201036f8));
            piVar9 = (int *)puRam201036f4[(int)puStack_1a8];
            if (piVar9 != (int *)0x0) goto LAB_0c427ada;
LAB_0c42910a:
            fVar28 = (float)(uRam20103700 + 1);
            fVar27 = (float)puRam201036f8 * fRam20103704;
            if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27)))
            goto LAB_0c428e2a;
LAB_0c428e8e:
            puVar12 = (uint *)((int)puRam201036f8 * 2);
            if (puRam201036f8 < (uint *)0x3) {
              fVar27 = (float)FPRoundInt(fVar28 / fRam20103704,0x20,1,0);
              puVar16 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (puVar16 < (uint *)((int)puVar12 + 1)) {
                puVar16 = (uint *)((int)puVar12 + 1);
              }
              puVar17 = (uint *)((int)puVar16 + -1);
              if (((uint)puVar17 & (uint)puVar16) == 0) goto LAB_0c428d54;
LAB_0c42916c:
              puVar16 = (uint *)FUN_0c9b1a94(puVar16);
LAB_0c428ec2:
              if (puRam201036f8 < puVar16) goto LAB_0c428d54;
              if (puVar16 < puRam201036f8) goto LAB_0c428eca;
              goto LAB_0c428e1a;
            }
            fVar27 = (float)FPRoundInt(fVar28 / fRam20103704,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar5 != (uint *)0x0) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
            puVar16 = puVar12;
            if (puVar12 < puVar17) {
              puVar16 = puVar17;
            }
            if (puVar16 != (uint *)0x1) {
              puVar17 = (uint *)((int)puVar16 + -1);
              if (((uint)puVar17 & (uint)puVar16) != 0) goto LAB_0c42916c;
              goto LAB_0c428ec2;
            }
            puVar16 = (uint *)0x2;
LAB_0c428eca:
            puVar5 = puRam201036f8;
            fVar27 = (float)FPRoundInt((float)uRam20103700 / fRam20103704,0x20,1,0);
            puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar12 = puVar16;
            if (((uint *)0x2 < puRam201036f8) &&
               (puVar17 = (uint *)((int)puRam201036f8 + -1),
               ((uint)puVar17 & (uint)puRam201036f8) == 0)) {
              if ((uint *)0x1 < puVar13) {
                puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
                puVar13 = (uint *)(1 << ((uint)puVar17 & 0xff));
                if (puVar16 < puVar13) goto LAB_0c42940e;
                goto LAB_0c429414;
              }
              if (puVar13 <= puVar16) goto LAB_0c428f00;
              puVar12 = (uint *)0x1;
LAB_0c42941c:
              puVar16 = (uint *)FUN_0c9c1e5c((int)puVar12 * 4);
              puVar17 = puRam201036f4;
              bVar26 = puRam201036f4 != (uint *)0x0;
              puRam201036f4 = puVar16;
              if (bVar26) {
                FUN_0c9c1eac(puVar17,(int)puRam201036f8 << 2);
              }
              pbVar23 = (byte *)0x0;
              puRam201036f8 = puVar12;
              *puRam201036f4 = 0;
              if (puVar12 == (uint *)0x1) {
                if (puRam201036fc != (uint *)0x0) {
                  puVar17 = (uint *)puRam201036fc[1];
LAB_0c429e96:
                  puVar16 = puRam201036fc;
                  puRam201036f4[(uint)puVar17 & (uint)pbVar23] = 0x201036fc;
                  uVar20 = (uint)puVar17 & (uint)pbVar23;
                  puVar17 = (uint *)*puVar16;
                  while (puVar5 = puVar17, puVar5 != (uint *)0x0) {
                    uVar3 = puVar5[1] & (uint)pbVar23;
                    if (uVar3 != uVar20) {
                      if (puRam201036f4[uVar3] == 0) {
                        puRam201036f4[uVar3] = (uint)puVar16;
                      }
                      else {
                        *puVar16 = *puVar5;
                        *puVar5 = *(uint *)puRam201036f4[uVar3];
                        *(uint **)puRam201036f4[uVar3] = puVar5;
                        uVar3 = uVar20;
                        puVar5 = puVar16;
                      }
                    }
                    uVar20 = uVar3;
                    puVar16 = puVar5;
                    puVar17 = (uint *)*puVar5;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar23 = (byte *)((int)puRam201036f4 + iVar7);
                  pbVar23[0] = 0;
                  puVar16 = puRam201036fc;
                  pbVar23[1] = 0;
                  pbVar23[2] = 0;
                  pbVar23[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar12 * 4 != iVar7);
                if (puRam201036fc != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puVar12 + -1);
                  puVar17 = (uint *)puRam201036fc[1];
                  if (((uint)pbVar23 & (uint)puVar12) == 0) goto LAB_0c429e96;
                  if (puVar12 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar12 * ((uint)puVar17 / (uint)puVar12)
                                      );
                  }
                  puRam201036f4[(int)puVar17] = 0x201036fc;
LAB_0c42948a:
                  puVar13 = puVar16;
                  puVar5 = puVar17;
                  puVar16 = (uint *)*puVar13;
                  if (puVar16 != (uint *)0x0) {
                    while( true ) {
                      puVar17 = (uint *)puVar16[1];
                      if (puVar12 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar12 * ((uint)puVar17 / (uint)puVar12));
                      }
                      if (puVar17 == puVar5) goto LAB_0c42948a;
                      if (puRam201036f4[(int)puVar17] == 0) break;
                      *puVar13 = *puVar16;
                      *puVar16 = *(uint *)puRam201036f4[(int)puVar17];
                      *(uint **)puRam201036f4[(int)puVar17] = puVar16;
                      puVar16 = (uint *)*puVar13;
                      if (puVar16 == (uint *)0x0) goto LAB_0c428e1a;
                    }
                    puRam201036f4[(int)puVar17] = (uint)puVar13;
                    goto LAB_0c42948a;
                  }
                }
              }
              goto LAB_0c428e1a;
            }
            puVar13 = (uint *)FUN_0c9b1a94();
            if (puVar16 < puVar13) {
LAB_0c42940e:
              puVar12 = puVar13;
              if (puVar5 <= puVar13) goto LAB_0c428e1a;
LAB_0c429414:
              if (puVar12 < (uint *)0x40000000) goto LAB_0c42941c;
              goto LAB_0c429fe4;
            }
LAB_0c428f00:
            puVar13 = puRam201036f4;
            if (puVar16 != (uint *)0x0) goto LAB_0c429414;
            if (puRam201036f4 == (uint *)0x0) {
              puVar12 = (uint *)0x0;
              puRam201036f4 = puVar16;
            }
            else {
              puRam201036f4 = puVar16;
              FUN_0c9c1eac(puVar13,(int)puRam201036f8 << 2);
              puVar12 = puRam201036f4;
            }
            pbVar23 = (byte *)0xffffffff;
            puVar17 = (uint *)puVar14[1];
            puVar13 = (uint *)0x0;
            puRam201036f8 = puVar16;
LAB_0c428f34:
            puVar17 = (uint *)((uint)puVar17 & (uint)pbVar23);
            puVar16 = (uint *)puVar12[(int)puVar17];
            puVar5 = (uint *)0x0;
            if (puVar16 == (uint *)0x0) goto LAB_0c428f42;
LAB_0c428e44:
            *puVar14 = *puVar16;
            *puVar16 = (uint)puVar14;
          }
          uRam20103700 = uRam20103700 + 1;
          puVar12 = puStack_1a8;
LAB_0c427b5a:
          puStack_1a8 = puVar12;
          if (puVar1 == (uint *)0x0) goto LAB_0c427ba6;
          puVar21 = puVar21 + 7;
          puVar14 = puVar1;
        } while (&uStack_4c != puVar21);
        bVar8 = (byte)puVar1[5];
        puVar21 = (uint *)*puVar1;
        while( true ) {
          if ((int)((uint)bVar8 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar1[7],puVar1[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar1,0x24);
          }
          else {
            FUN_0c9c1eac(puVar1,0x24);
          }
          if (puVar21 == (uint *)0x0) break;
          bVar8 = (byte)puVar21[5];
          puVar1 = puVar21;
          puVar21 = (uint *)*puVar21;
        }
LAB_0c427ba6:
        if (puStack_1a4 != &uStack_68) goto LAB_0c42807e;
LAB_0c427bb2:
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
        }
        if ((int)(uStack_94 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
        }
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
        }
        if ((int)(uStack_104 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_fc,uStack_104 & 0xfffffffe);
        }
        if ((int)(uStack_120 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_118,uStack_120 & 0xfffffffe);
        }
        puVar21 = puRam201036e4;
        puVar1 = (uint *)0x0;
        uStack_160 = 0xc4244ad;
        uStack_158 = 0;
        uStack_15c = 0xc4237c5;
        uStack_14c = 2;
        uStack_144 = 0xc4243f9;
        uStack_164 = 0x114;
        uStack_140 = 0xc4237e9;
        uStack_148 = 0xc2;
        uStack_13c = 0;
        uStack_130 = 2;
        if (puRam201036e4 != (uint *)0x0) {
          do {
            puRam201036e0[(int)puVar1] = 0;
            puVar14 = puRam201036e8;
            puVar1 = (uint *)((int)puVar1 + 1);
          } while (puVar21 != puVar1);
          puRam201036e8 = (uint *)0x0;
          uRam201036ec = 0;
          if (puVar14 != (uint *)0x0) {
            puVar21 = &uStack_148;
            do {
              puVar16 = puVar14 + 2;
              puVar14[2] = puVar21[-7];
              puVar14[3] = puVar21[-6];
              puVar14[4] = puVar21[-5];
              puStack_1a4 = puVar21;
              FUN_0c9c2ef4(puVar14 + 5,puVar21 + -4);
              puVar17 = (uint *)*puVar16;
              *(byte *)(puVar14 + 8) = (byte)puVar21[-1];
              puVar1 = (uint *)*puVar14;
              puVar14[1] = (uint)puVar17;
              if (puRam201036e4 == (uint *)0x0) {
                fVar27 = (float)FPRoundInt((float)(uRam201036ec + 1) / fRam201036f0,0x20,1,0);
                puVar16 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (puVar16 < (uint *)0x2) {
                  puVar17 = (uint *)FUN_0c9c1e5c(8);
                  if (puRam201036e0 != (uint *)0x0) {
                    puVar16 = (uint *)0x2;
                    puVar5 = puRam201036e0;
                    puRam201036e0 = puVar17;
                    goto LAB_0c428c28;
                  }
                  puVar16 = (uint *)0x2;
                  puRam201036e0 = puVar17;
                  *puVar17 = 0;
                  puRam201036e4 = (uint *)0x2;
LAB_0c428c44:
                  iVar7 = 4;
                  do {
                    pbVar23 = (byte *)((int)puRam201036e0 + iVar7);
                    pbVar23[0] = 0;
                    puVar17 = puRam201036e8;
                    pbVar23[1] = 0;
                    pbVar23[2] = 0;
                    pbVar23[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while (iVar7 != (int)puVar16 * 4);
                  if (puRam201036e8 != (uint *)0x0) {
                    pbVar23 = (byte *)((int)puVar16 + -1);
                    puVar5 = (uint *)puRam201036e8[1];
                    if (((uint)pbVar23 & (uint)puVar16) != 0) {
                      if (puVar16 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
                      }
                      puRam201036e0[(int)puVar5] = 0x201036e8;
                      puVar12 = (uint *)*puVar17;
joined_r0x0c428c82:
                      if (puVar12 != (uint *)0x0) {
                        do {
                          puVar13 = (uint *)puVar12[1];
                          if (puVar16 <= puVar13) {
                            puVar13 = (uint *)((int)puVar13 -
                                              (int)puVar16 * ((uint)puVar13 / (uint)puVar16));
                          }
                          if (puVar13 != puVar5) {
                            if (puRam201036e0[(int)puVar13] != 0) goto code_r0x0c428c9a;
                            puRam201036e0[(int)puVar13] = (uint)puVar17;
                          }
                          puVar18 = (uint *)*puVar12;
                          puVar5 = puVar13;
                          puVar17 = puVar12;
                          puVar12 = puVar18;
                          if (puVar18 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c428cda;
                    }
                    goto LAB_0c4294e8;
                  }
                }
                else {
                  if (puVar16 == (uint *)0x0) {
                    puVar16 = (uint *)0x1;
                  }
                  puVar17 = (uint *)((int)puVar16 + -1);
                  if (((uint)puVar17 & (uint)puVar16) != 0) goto LAB_0c42919c;
LAB_0c428c0e:
                  puVar5 = puRam201036e4;
                  if ((uint *)0x3fffffff < puVar16) goto LAB_0c429fe4;
                  puVar17 = (uint *)FUN_0c9c1e5c((int)puVar16 << 2);
                  bVar26 = puRam201036e0 != (uint *)0x0;
                  puVar5 = puRam201036e0;
                  puRam201036e0 = puVar17;
                  if (bVar26) {
LAB_0c428c28:
                    FUN_0c9c1eac(puVar5,(int)puRam201036e4 << 2);
                  }
                  puRam201036e4 = puVar16;
                  *puRam201036e0 = 0;
                  if (puVar16 != (uint *)0x1) goto LAB_0c428c44;
                  if (puRam201036e8 == (uint *)0x0) goto LAB_0c428cda;
                  pbVar23 = (byte *)0x0;
                  puVar5 = (uint *)puRam201036e8[1];
LAB_0c4294e8:
                  puVar17 = puRam201036e8;
                  puRam201036e0[(uint)puVar5 & (uint)pbVar23] = 0x201036e8;
                  uVar20 = (uint)puVar5 & (uint)pbVar23;
                  puVar16 = (uint *)*puVar17;
                  while (puVar5 = puVar16, puVar5 != (uint *)0x0) {
                    uVar3 = puVar5[1] & (uint)pbVar23;
                    if (uVar20 != uVar3) {
                      if (puRam201036e0[uVar3] == 0) {
                        puRam201036e0[uVar3] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar5;
                        *puVar5 = *(uint *)puRam201036e0[uVar3];
                        *(uint **)puRam201036e0[uVar3] = puVar5;
                        uVar3 = uVar20;
                        puVar5 = puVar17;
                      }
                    }
                    uVar20 = uVar3;
                    puVar17 = puVar5;
                    puVar16 = (uint *)*puVar5;
                  }
                }
LAB_0c428cda:
                pbVar23 = (byte *)((int)puRam201036e4 + -1);
                puVar17 = (uint *)puVar14[1];
                puVar5 = (uint *)((uint)puRam201036e4 & (uint)pbVar23);
LAB_0c428cea:
                puVar13 = puRam201036e4;
                puVar12 = puRam201036e0;
                if (puVar5 == (uint *)0x0) goto LAB_0c429052;
                if (puRam201036e4 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 -
                                    (int)puRam201036e4 * ((uint)puVar17 / (uint)puRam201036e4));
                }
                puVar16 = (uint *)puRam201036e0[(int)puVar17];
                if (puVar16 != (uint *)0x0) goto LAB_0c428d06;
LAB_0c429062:
                *puVar14 = (uint)puRam201036e8;
                puRam201036e8 = puVar14;
                puRam201036e0[(int)puVar17] = 0x201036e8;
                if (*puVar14 != 0) {
                  puVar17 = *(uint **)(*puVar14 + 4);
                  if (puVar5 == (uint *)0x0) {
                    puVar17 = (uint *)((uint)puVar17 & (uint)pbVar23);
                  }
                  else if (puVar13 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar13 * ((uint)puVar17 / (uint)puVar13)
                                      );
                  }
                  puRam201036e0[(int)puVar17] = (uint)puVar14;
                }
              }
              else {
                pbVar23 = (byte *)((int)puRam201036e4 + -1);
                puVar5 = (uint *)((uint)puRam201036e4 & (uint)pbVar23);
                if (puVar5 == (uint *)0x0) {
                  puStack_1a8 = (uint *)((uint)puVar17 & (uint)pbVar23);
LAB_0c427caa:
                  piVar9 = (int *)puRam201036e0[(int)puStack_1a8];
                  if (piVar9 == (int *)0x0) goto LAB_0c4290b6;
LAB_0c427cb8:
                  piVar9 = (int *)*piVar9;
                  if (piVar9 == (int *)0x0) goto LAB_0c4290b6;
                  if (puVar5 == (uint *)0x0) {
                    do {
                      while (puVar12 = puStack_1a8, puVar17 != (uint *)piVar9[1]) {
                        if ((puStack_1a8 != (uint *)((uint)pbVar23 & (uint)piVar9[1])) ||
                           (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c428f80;
                      }
                      if (piVar9[2] == *puVar16) goto LAB_0c427d0e;
                      piVar9 = (int *)*piVar9;
                    } while (piVar9 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar13 = (uint *)piVar9[1];
                      puVar12 = puVar5;
                      if (puVar17 == puVar13) {
                        if (*puVar16 == piVar9[2]) goto LAB_0c427d0e;
                      }
                      else {
                        if (puRam201036e4 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puRam201036e4 *
                                            ((uint)puVar13 / (uint)puRam201036e4));
                        }
                        if (puStack_1a8 != puVar13) break;
                      }
                      piVar9 = (int *)*piVar9;
                    } while (piVar9 != (int *)0x0);
                  }
LAB_0c428f80:
                  puStack_1a8 = puVar12;
                  fVar28 = (float)(uRam201036ec + 1);
                  fVar27 = (float)puRam201036e4 * fRam201036f0;
                  if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
                  goto LAB_0c428faa;
                  puVar5 = (uint *)((uint)puRam201036e4 & (uint)pbVar23);
                  goto LAB_0c428cea;
                }
                puStack_1a8 = puVar17;
                if (puVar17 < puRam201036e4) goto LAB_0c427caa;
                puStack_1a8 = (uint *)((int)puVar17 -
                                      (int)puRam201036e4 * ((uint)puVar17 / (uint)puRam201036e4));
                piVar9 = (int *)puRam201036e0[(int)puStack_1a8];
                if (piVar9 != (int *)0x0) goto LAB_0c427cb8;
LAB_0c4290b6:
                fVar28 = (float)(uRam201036ec + 1);
                if (-1 < (int)((uint)((float)puRam201036e4 * fRam201036f0 < fVar28) << 0x1f))
                goto LAB_0c428cea;
LAB_0c428faa:
                puVar12 = (uint *)((int)puRam201036e4 * 2);
                if (puRam201036e4 < (uint *)0x3) {
                  fVar27 = (float)FPRoundInt(fVar28 / fRam201036f0,0x20,1,0);
                  puVar16 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                  if (puVar16 < (uint *)((int)puVar12 + 1)) {
                    puVar16 = (uint *)((int)puVar12 + 1);
                  }
                  puVar17 = (uint *)((int)puVar16 + -1);
                  if (((uint)puVar17 & (uint)puVar16) == 0) goto LAB_0c428c0e;
LAB_0c42919c:
                  puVar16 = (uint *)FUN_0c9b1a94(puVar16);
LAB_0c428fde:
                  if (puRam201036e4 < puVar16) goto LAB_0c428c0e;
                  if (puVar16 < puRam201036e4) goto LAB_0c428fe8;
                  goto LAB_0c428cda;
                }
                fVar27 = (float)FPRoundInt(fVar28 / fRam201036f0,0x20,1,0);
                puVar17 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (puVar5 != (uint *)0x0) {
                  puVar12 = (uint *)((int)puVar12 + 1);
                }
                puVar16 = puVar12;
                if (puVar12 < puVar17) {
                  puVar16 = puVar17;
                }
                if (puVar16 != (uint *)0x1) {
                  puVar17 = (uint *)((int)puVar16 + -1);
                  if (((uint)puVar17 & (uint)puVar16) != 0) goto LAB_0c42919c;
                  goto LAB_0c428fde;
                }
                puVar16 = (uint *)0x2;
LAB_0c428fe8:
                puVar5 = puRam201036e4;
                fVar27 = (float)FPRoundInt((float)uRam201036ec / fRam201036f0,0x20,1,0);
                puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                puVar12 = puVar16;
                if (((uint *)0x2 < puRam201036e4) &&
                   (puVar17 = (uint *)((int)puRam201036e4 + -1),
                   ((uint)puVar17 & (uint)puRam201036e4) == 0)) {
                  if ((uint *)0x1 < puVar13) {
                    puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
                    puVar13 = (uint *)(1 << ((uint)puVar17 & 0xff));
                    if (puVar16 < puVar13) goto LAB_0c42933a;
                    goto LAB_0c429340;
                  }
                  if (puVar13 <= puVar16) goto LAB_0c42901e;
                  puVar12 = (uint *)0x1;
LAB_0c429348:
                  puVar16 = (uint *)FUN_0c9c1e5c((int)puVar12 * 4);
                  puVar17 = puRam201036e0;
                  bVar26 = puRam201036e0 != (uint *)0x0;
                  puRam201036e0 = puVar16;
                  if (bVar26) {
                    FUN_0c9c1eac(puVar17,(int)puRam201036e4 << 2);
                  }
                  pbVar23 = (byte *)0x0;
                  puRam201036e4 = puVar12;
                  *puRam201036e0 = 0;
                  if (puVar12 == (uint *)0x1) {
                    if (puRam201036e8 != (uint *)0x0) {
                      puVar17 = (uint *)puRam201036e8[1];
LAB_0c429e30:
                      puVar16 = puRam201036e8;
                      puRam201036e0[(uint)puVar17 & (uint)pbVar23] = 0x201036e8;
                      uVar20 = (uint)puVar17 & (uint)pbVar23;
                      puVar17 = (uint *)*puVar16;
                      while (puVar5 = puVar17, puVar5 != (uint *)0x0) {
                        uVar3 = puVar5[1] & (uint)pbVar23;
                        if (uVar20 != uVar3) {
                          if (puRam201036e0[uVar3] == 0) {
                            puRam201036e0[uVar3] = (uint)puVar16;
                          }
                          else {
                            *puVar16 = *puVar5;
                            *puVar5 = *(uint *)puRam201036e0[uVar3];
                            *(uint **)puRam201036e0[uVar3] = puVar5;
                            uVar3 = uVar20;
                            puVar5 = puVar16;
                          }
                        }
                        uVar20 = uVar3;
                        puVar16 = puVar5;
                        puVar17 = (uint *)*puVar5;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar23 = (byte *)((int)puRam201036e0 + iVar7);
                      pbVar23[0] = 0;
                      puVar16 = puRam201036e8;
                      pbVar23[1] = 0;
                      pbVar23[2] = 0;
                      pbVar23[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar12 * 4 != iVar7);
                    if (puRam201036e8 != (uint *)0x0) {
                      pbVar23 = (byte *)((int)puVar12 + -1);
                      puVar17 = (uint *)puRam201036e8[1];
                      if (((uint)pbVar23 & (uint)puVar12) == 0) goto LAB_0c429e30;
                      if (puVar12 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar12 * ((uint)puVar17 / (uint)puVar12));
                      }
                      puRam201036e0[(int)puVar17] = 0x201036e8;
LAB_0c4293b6:
                      puVar13 = puVar16;
                      puVar5 = puVar17;
                      puVar16 = (uint *)*puVar13;
                      if (puVar16 != (uint *)0x0) {
                        while( true ) {
                          puVar17 = (uint *)puVar16[1];
                          if (puVar12 <= puVar17) {
                            puVar17 = (uint *)((int)puVar17 -
                                              (int)puVar12 * ((uint)puVar17 / (uint)puVar12));
                          }
                          if (puVar17 == puVar5) goto LAB_0c4293b6;
                          if (puRam201036e0[(int)puVar17] == 0) break;
                          *puVar13 = *puVar16;
                          *puVar16 = *(uint *)puRam201036e0[(int)puVar17];
                          *(uint **)puRam201036e0[(int)puVar17] = puVar16;
                          puVar16 = (uint *)*puVar13;
                          if (puVar16 == (uint *)0x0) goto LAB_0c428cda;
                        }
                        puRam201036e0[(int)puVar17] = (uint)puVar13;
                        goto LAB_0c4293b6;
                      }
                    }
                  }
                  goto LAB_0c428cda;
                }
                puVar13 = (uint *)FUN_0c9b1a94();
                if (puVar16 < puVar13) {
LAB_0c42933a:
                  puVar12 = puVar13;
                  if (puVar5 <= puVar13) goto LAB_0c428cda;
LAB_0c429340:
                  if (puVar12 < (uint *)0x40000000) goto LAB_0c429348;
                  goto LAB_0c429fe4;
                }
LAB_0c42901e:
                puVar13 = puRam201036e0;
                if (puVar16 != (uint *)0x0) goto LAB_0c429340;
                if (puRam201036e0 == (uint *)0x0) {
                  puVar12 = (uint *)0x0;
                  puRam201036e0 = puVar16;
                }
                else {
                  puRam201036e0 = puVar16;
                  FUN_0c9c1eac(puVar13,(int)puRam201036e4 << 2);
                  puVar12 = puRam201036e0;
                }
                pbVar23 = (byte *)0xffffffff;
                puVar17 = (uint *)puVar14[1];
                puVar13 = (uint *)0x0;
                puRam201036e4 = puVar16;
LAB_0c429052:
                puVar17 = (uint *)((uint)puVar17 & (uint)pbVar23);
                puVar16 = (uint *)puVar12[(int)puVar17];
                puVar5 = (uint *)0x0;
                if (puVar16 == (uint *)0x0) goto LAB_0c429062;
LAB_0c428d06:
                *puVar14 = *puVar16;
                *puVar16 = (uint)puVar14;
              }
              uRam201036ec = uRam201036ec + 1;
              puVar12 = puStack_1a8;
LAB_0c427d0e:
              puStack_1a8 = puVar12;
              if (puVar1 == (uint *)0x0) goto LAB_0c427d5a;
              puVar21 = puVar21 + 7;
              puVar14 = puVar1;
            } while (puVar21 != &uStack_110);
            bVar8 = (byte)puVar1[5];
            puVar21 = (uint *)*puVar1;
            while( true ) {
              if ((int)((uint)bVar8 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar1[7],puVar1[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar1,0x24);
              }
              else {
                FUN_0c9c1eac(puVar1,0x24);
              }
              if (puVar21 == (uint *)0x0) break;
              bVar8 = (byte)puVar21[5];
              puVar1 = puVar21;
              puVar21 = (uint *)*puVar21;
            }
LAB_0c427d5a:
            if (puStack_1a4 != (uint *)auStack_12c) goto LAB_0c4281c2;
LAB_0c427d66:
            if ((int)(uStack_13c << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_134,uStack_13c & 0xfffffffe);
            }
            if ((int)(uStack_158 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_150,uStack_158 & 0xfffffffe);
            }
            puVar14 = puRam201036dc;
            puVar21 = puRam201036d8;
            puVar1 = (uint *)0x201036d4;
            puVar17 = (uint *)(uRam201036d4 & 0xff);
            puVar5 = (uint *)auStack_12c;
            if ((int)puVar17 << 0x1f < 0) {
              if (puRam201036d8 < (uint *)0xb) {
                auStack_12c[0] = (char)((int)puRam201036d8 << 1);
                puVar17 = (uint *)(auStack_12c + 1);
              }
              else {
                puVar16 = puRam201036d8;
                if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
                puVar16 = puRam201036d8 + 4;
                puVar17 = (uint *)FUN_0c9c1e5c((uint)puVar16 & 0xfffffff0);
                auStack_12c = (undefined1  [4])((uint)puVar16 & 0xfffffff0 | 1);
                puStack_128 = puVar21;
                puStack_124 = puVar17;
              }
              func_0x0c595c58(puVar17,puVar14,(byte *)((int)puVar21 + 1));
            }
            else {
              auStack_12c = (undefined1  [4])uRam201036d4;
              puStack_128 = puRam201036d8;
              puStack_124 = puRam201036dc;
            }
            uVar25 = FUN_0c439b3c();
            FUN_0c42686c(auStack_12c,0x201036f4,uVar25);
            if ((int)auStack_12c << 0x1f < 0) {
              FUN_0c9c1eac(puStack_124,(uint)auStack_12c & 0xfffffffe);
            }
            puVar14 = puRam201036dc;
            puVar21 = puRam201036d8;
            puVar17 = (uint *)(uRam201036d4 << 0x1f);
            if ((int)puVar17 < 0) {
              if (puRam201036d8 < (uint *)0xb) {
                auStack_12c[0] = (char)((int)puRam201036d8 << 1);
                puVar17 = (uint *)(auStack_12c + 1);
              }
              else {
                puVar16 = puRam201036d8;
                if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
                puVar16 = puRam201036d8 + 4;
                puVar17 = (uint *)FUN_0c9c1e5c((uint)puVar16 & 0xfffffff0);
                auStack_12c = (undefined1  [4])((uint)puVar16 & 0xfffffff0 | 1);
                puStack_128 = puVar21;
                puStack_124 = puVar17;
              }
              func_0x0c595c58(puVar17,puVar14,(byte *)((int)puVar21 + 1));
            }
            else {
              auStack_12c = (undefined1  [4])uRam201036d4;
              puStack_128 = puRam201036d8;
              puStack_124 = puRam201036dc;
            }
            uVar25 = FUN_0c439b3c();
            FUN_0c4270e0(auStack_12c,0x201036e0,uVar25);
            if ((int)auStack_12c << 0x1f < 0) {
              FUN_0c9c1eac(puStack_124,(uint)auStack_12c & 0xfffffffe);
            }
            puVar14 = puRam201036dc;
            puVar21 = puRam201036d8;
            puVar17 = (uint *)(uRam201036d4 & 0xff);
            if ((int)puVar17 << 0x1f < 0) {
              if (puRam201036d8 < (uint *)0xb) {
                auStack_194[0] = (char)((int)puRam201036d8 << 1);
                puVar1 = (uint *)(auStack_194 + 1);
              }
              else {
                puVar5 = (uint *)((int)puVar17 << 0x1f);
                puVar16 = puRam201036d8;
                if ((uint *)0xffffffef < puRam201036d8) goto LAB_0c429fe4;
                puVar17 = puRam201036d8 + 4;
                puVar1 = (uint *)FUN_0c9c1e5c((uint)puVar17 & 0xfffffff0);
                auStack_194 = (undefined1  [4])((uint)puVar17 & 0xfffffff0 | 1);
                puStack_190 = puVar21;
                puStack_18c = puVar1;
              }
              func_0x0c595c58(puVar1,puVar14,(byte *)((int)puVar21 + 1));
            }
            else {
              auStack_194 = (undefined1  [4])uRam201036d4;
              puStack_190 = puRam201036d8;
              puStack_18c = puRam201036dc;
            }
            puVar16 = (uint *)FUN_0c439b50();
            auStack_188 = auStack_194;
            puStack_184 = puStack_190;
            puStack_180 = puStack_18c;
            puVar1 = puStack_18c;
            puVar21 = puStack_190;
            if (((uint)auStack_194 & 1) == 0) {
              puVar1 = (uint *)(auStack_188 + 1);
              puVar21 = (uint *)(((uint)auStack_194 & 0xff) >> 1);
            }
            auStack_194 = (undefined1  [4])0x0;
            puStack_190 = (uint *)0x0;
            puStack_18c = (uint *)0x0;
            puVar14 = puVar21;
            puVar17 = puVar21;
            puVar5 = puVar1;
            if ((uint *)0x3 < puVar21) {
              puVar5 = (uint *)(((uint)(puVar21 + -1) & 0xfffffffc) + 4 + (int)puVar1);
              puVar17 = puVar1;
              do {
                puVar12 = puVar17 + 1;
                puVar14 = (uint *)((int)puVar14 * 0x5bd1e995 ^
                                  (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) *
                                  0x5bd1e995);
                puVar17 = puVar12;
              } while (puVar12 != puVar5);
              puVar17 = (uint *)((uint)puVar21 & 3);
            }
            if (puVar17 == (uint *)0x2) {
LAB_0c428304:
              puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar5 + 1) << 8);
LAB_0c42830a:
              puVar14 = (uint *)(((uint)(byte)*puVar5 ^ (uint)puVar14) * 0x5bd1e995);
            }
            else {
              if (puVar17 == (uint *)0x3) {
                puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar5 + 2) << 0x10);
                goto LAB_0c428304;
              }
              if (puVar17 == (uint *)0x1) goto LAB_0c42830a;
            }
            uVar20 = ((uint)puVar14 ^ (uint)puVar14 >> 0xd) * 0x5bd1e995;
            puVar14 = (uint *)puVar16[1];
            puVar5 = (uint *)(uVar20 ^ uVar20 >> 0xf);
            if (puVar14 == (uint *)0x0) {
              puStack_1a4 = (uint *)0x0;
            }
            else {
              pbVar23 = (byte *)((int)puVar14 + -1);
              puStack_1a8 = (uint *)((uint)puVar14 & (uint)pbVar23);
              if (puStack_1a8 == (uint *)0x0) {
                puVar17 = (uint *)((uint)puVar5 & (uint)pbVar23);
              }
              else {
                puVar17 = puVar5;
                if (puVar14 <= puVar5) {
                  puVar17 = (uint *)((int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14));
                }
              }
              piVar9 = *(int **)(*puVar16 + (int)puVar17 * 4);
              puStack_1a4 = (uint *)((int)puVar17 << 2);
              if (piVar9 != (int *)0x0) {
                for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                  puVar12 = (uint *)piVar9[1];
                  puStack_1b0 = puVar16;
                  if (puVar5 == puVar12) {
LAB_0c427ed4:
                    uVar20 = (uint)*(byte *)(piVar9 + 2);
                    puVar12 = (uint *)(piVar9 + 2);
                    if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c427ee0;
LAB_0c428b6e:
                    if (puVar21 == (uint *)(uVar20 >> 1)) {
                      if (puVar21 == (uint *)0x0) goto LAB_0c427f7c;
                      pbVar19 = (byte *)((int)puVar1 + -1);
                      puVar16 = puVar12;
                      while( true ) {
                        puVar16 = (uint *)((int)puVar16 + 1);
                        pbVar19 = pbVar19 + 1;
                        if (*(byte *)puVar16 != *pbVar19) break;
                        if ((byte *)((int)puVar12 + ((uVar20 >> 1) - (int)puVar16)) == (byte *)0x0)
                        goto LAB_0c427f7c;
                      }
                    }
                  }
                  else {
                    if (puStack_1a8 != (uint *)0x0) {
                      do {
                        if (puVar14 <= puVar12) {
                          puVar12 = (uint *)((int)puVar12 -
                                            (int)puVar14 * ((uint)puVar12 / (uint)puVar14));
                        }
                        if ((puVar17 != puVar12) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                        goto LAB_0c427f02;
                        puVar12 = (uint *)piVar9[1];
                      } while (puVar12 != puVar5);
                      goto LAB_0c427ed4;
                    }
                    do {
                      if (((uint *)((uint)puVar12 & (uint)pbVar23) != puVar17) ||
                         (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c427f02;
                      puVar12 = (uint *)piVar9[1];
                    } while (puVar12 != puVar5);
                    uVar20 = (uint)*(byte *)(piVar9 + 2);
                    puVar12 = (uint *)(piVar9 + 2);
                    if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c428b6e;
LAB_0c427ee0:
                    if (((uint *)puVar12[1] == puVar21) &&
                       (puStack_1ac = puVar1, iVar7 = FUN_0ca4ed90(puVar12[2],puVar1,puVar21),
                       puVar1 = puStack_1ac, iVar7 == 0)) goto LAB_0c427f7c;
                  }
                  puVar16 = puStack_1b0;
                }
              }
            }
LAB_0c427f02:
            puVar1 = (uint *)FUN_0c9c1e5c(0x20);
            puVar12 = puVar1 + 2;
            if (puVar12 != (uint *)0x0) {
              puVar1[5] = (uint)(puVar1 + 6);
              puVar1[6] = 0;
              *puVar12 = (uint)auStack_188;
              puVar1[3] = (uint)puStack_184;
              puVar1[4] = (uint)puStack_180;
              auStack_188 = (undefined1  [4])0x0;
              puStack_184 = (uint *)0x0;
              puVar1[7] = 0;
              puStack_180 = (uint *)0x0;
            }
            puVar1[1] = (uint)puVar5;
            *puVar1 = 0;
            fVar28 = (float)(puVar16[3] + 1);
            fVar27 = (float)puVar14 * (float)puVar16[4];
            if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
              if (puVar14 == (uint *)0x0) {
                puVar21 = (uint *)0x1;
                goto LAB_0c429610;
              }
              uVar20 = *puVar16;
            }
            else {
              puVar21 = (uint *)((int)puVar14 * 2);
              if (puVar14 < (uint *)0x3) {
                puVar21 = (uint *)((int)puVar21 + 1);
              }
              else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
                puVar21 = (uint *)((int)puVar21 + 1);
              }
LAB_0c429610:
              fVar27 = (float)FPRoundInt(fVar28 / (float)puVar16[4],0x20,1,0);
              puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (puVar13 < puVar21) {
                puVar13 = puVar21;
              }
              if (puVar13 == (uint *)0x1) {
                puVar14 = (uint *)puVar16[1];
                if (puVar14 < (uint *)0x2) {
                  puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
                  uVar20 = *puVar16;
                  *puVar16 = (uint)puVar2;
                  if (uVar20 != 0) {
                    puVar13 = (uint *)0x2;
LAB_0c42965a:
                    FUN_0c9c1eac(uVar20,puVar16[1] << 2);
                    puVar2 = (undefined4 *)*puVar16;
                    goto LAB_0c429664;
                  }
                  puVar13 = (uint *)0x2;
                  puVar16[1] = 2;
                  *puVar2 = 0;
LAB_0c429674:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*puVar16 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar13 * 4 != iVar7);
                  piVar9 = (int *)puVar16[2];
                  if (piVar9 != (int *)0x0) {
                    pbVar23 = (byte *)((int)puVar13 + -1);
                    puVar21 = (uint *)piVar9[1];
                    if (((uint)puVar13 & (uint)pbVar23) != 0) {
                      if (puVar13 <= puVar21) {
                        puVar21 = (uint *)((int)puVar21 -
                                          (int)puVar13 * ((uint)puVar21 / (uint)puVar13));
                      }
                      *(uint **)(*puVar16 + (int)puVar21 * 4) = puVar16 + 2;
                      piVar11 = (int *)*piVar9;
joined_r0x0c4296b8:
                      if (piVar11 != (int *)0x0) {
                        do {
                          puVar14 = (uint *)piVar11[1];
                          if (puVar13 <= puVar14) {
                            puVar14 = (uint *)((int)puVar14 -
                                              (int)puVar13 * ((uint)puVar14 / (uint)puVar13));
                          }
                          if (puVar14 != puVar21) {
                            if (*(int *)(*puVar16 + (int)puVar14 * 4) != 0) goto code_r0x0c4296ce;
                            *(int **)(*puVar16 + (int)puVar14 * 4) = piVar9;
                          }
                          piVar22 = (int *)*piVar11;
                          puVar21 = puVar14;
                          piVar9 = piVar11;
                          piVar11 = piVar22;
                          if (piVar22 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c429708;
                    }
LAB_0c429c76:
                    uVar20 = (uint)puVar21 & (uint)pbVar23;
                    *(uint **)(*puVar16 + uVar20 * 4) = puVar16 + 2;
                    piVar11 = (int *)*piVar9;
joined_r0x0c429c86:
                    if (piVar11 != (int *)0x0) {
                      do {
                        uVar3 = (uint)pbVar23 & piVar11[1];
                        if (uVar20 != uVar3) {
                          if (*(int *)(*puVar16 + uVar3 * 4) != 0) goto code_r0x0c429c9e;
                          *(int **)(*puVar16 + uVar3 * 4) = piVar9;
                        }
                        piVar22 = (int *)*piVar11;
                        uVar20 = uVar3;
                        piVar9 = piVar11;
                        piVar11 = piVar22;
                        if (piVar22 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c429708;
                }
                puVar13 = (uint *)0x2;
                puVar17 = (uint *)0x1;
LAB_0c4297c4:
                if (puVar14 <= puVar13) goto LAB_0c42970c;
                fVar27 = (float)FPRoundInt((float)puVar16[3] / (float)puVar16[4],0x20,1,0);
                puVar21 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (((uint *)0x2 < puVar14) &&
                   (puVar17 = (uint *)((int)puVar14 + -1), ((uint)puVar17 & (uint)puVar14) == 0)) {
                  if ((uint *)0x1 < puVar21) {
                    puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar21 + -1)));
                    puVar21 = (uint *)(1 << ((uint)puVar17 & 0xff));
                    if (puVar13 < puVar21) goto LAB_0c429c06;
                    goto LAB_0c429818;
                  }
                  if (puVar21 <= puVar13) goto LAB_0c429ef0;
                  puVar13 = (uint *)0x1;
LAB_0c429820:
                  puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 4);
                  uVar20 = *puVar16;
                  *puVar16 = (uint)puVar2;
                  if (uVar20 == 0) {
                    puVar16[1] = (uint)puVar13;
                  }
                  else {
                    FUN_0c9c1eac(uVar20,puVar16[1] << 2);
                    puVar2 = (undefined4 *)*puVar16;
                    puVar16[1] = (uint)puVar13;
                  }
                  *puVar2 = 0;
                  if (puVar13 == (uint *)0x1) {
                    piVar9 = (int *)puVar16[2];
                    if (piVar9 != (int *)0x0) {
                      pbVar23 = (byte *)0x0;
                      puVar21 = (uint *)piVar9[1];
LAB_0c429f6e:
                      *(uint **)(*puVar16 + ((uint)puVar21 & (uint)pbVar23) * 4) = puVar16 + 2;
                      uVar20 = (uint)puVar21 & (uint)pbVar23;
                      piVar11 = (int *)*piVar9;
                      while (piVar22 = piVar11, piVar22 != (int *)0x0) {
                        uVar3 = piVar22[1] & (uint)pbVar23;
                        if (uVar20 != uVar3) {
                          if (*(int *)(*puVar16 + uVar3 * 4) == 0) {
                            *(int **)(*puVar16 + uVar3 * 4) = piVar9;
                          }
                          else {
                            *piVar9 = *piVar22;
                            *piVar22 = **(undefined4 **)(*puVar16 + uVar3 * 4);
                            **(int **)(*puVar16 + uVar3 * 4) = (int)piVar22;
                            uVar3 = uVar20;
                            piVar22 = piVar9;
                          }
                        }
                        uVar20 = uVar3;
                        piVar9 = piVar22;
                        piVar11 = (int *)*piVar22;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)(*puVar16 + iVar7) = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar13 * 4 != iVar7);
                    piVar9 = (int *)puVar16[2];
                    if (piVar9 != (int *)0x0) {
                      pbVar23 = (byte *)((int)puVar13 + -1);
                      puVar21 = (uint *)piVar9[1];
                      if (((uint)pbVar23 & (uint)puVar13) == 0) goto LAB_0c429f6e;
                      if (puVar13 <= puVar21) {
                        puVar21 = (uint *)((int)puVar21 -
                                          (int)puVar13 * ((uint)puVar21 / (uint)puVar13));
                      }
                      *(uint **)(*puVar16 + (int)puVar21 * 4) = puVar16 + 2;
                      for (piVar11 = (int *)*piVar9; piVar11 != (int *)0x0;
                          piVar11 = (int *)*piVar11) {
                        puVar14 = (uint *)piVar11[1];
                        if (puVar13 <= puVar14) {
                          puVar14 = (uint *)((int)puVar14 -
                                            (int)puVar13 * ((uint)puVar14 / (uint)puVar13));
                        }
                        if (puVar14 != puVar21) {
                          if (*(int *)(*puVar16 + (int)puVar14 * 4) == 0) {
                            *(int **)(*puVar16 + (int)puVar14 * 4) = piVar9;
                          }
                          else {
                            *piVar9 = *piVar11;
                            *piVar11 = **(int **)(*puVar16 + (int)puVar14 * 4);
                            **(undefined4 **)(*puVar16 + (int)puVar14 * 4) = piVar11;
                            puVar14 = puVar21;
                            piVar11 = piVar9;
                          }
                        }
                        piVar9 = piVar11;
                        puVar21 = puVar14;
                      }
                    }
                  }
                  goto LAB_0c429708;
                }
                puVar21 = (uint *)FUN_0c9b1a94();
                if (puVar13 < puVar21) {
LAB_0c429c06:
                  puVar13 = puVar21;
                  if (puVar14 <= puVar21) goto LAB_0c429708;
LAB_0c429818:
                  if ((uint *)0x3fffffff < puVar13) {
LAB_0c429fe4:
                    uVar25 = 0xc429fe9;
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
                    FUN_0ca41f00(0x201036f4,0xc4235a9,0x200ee6fc,0x20103708,puVar17,puVar5,puVar1,
                                 puVar16,&puStack_1b0,uVar25);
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
                uVar20 = *puVar16;
                *puVar16 = 0;
                if (uVar20 == 0) {
                  puVar16[1] = 0;
                  uVar20 = 0;
                }
                else {
                  FUN_0c9c1eac(uVar20,puVar16[1] << 2);
                  uVar20 = *puVar16;
                  puVar16[1] = 0;
                }
                puVar14 = (uint *)0x0;
              }
              else {
                puVar17 = (uint *)((int)puVar13 + -1);
                if (((uint)puVar17 & (uint)puVar13) != 0) {
                  puVar13 = (uint *)FUN_0c9b1a94(puVar13);
                }
                puVar14 = (uint *)puVar16[1];
                if (puVar13 <= puVar14) goto LAB_0c4297c4;
                if ((uint *)0x3fffffff < puVar13) goto LAB_0c429fe4;
                puVar2 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 << 2);
                uVar20 = *puVar16;
                *puVar16 = (uint)puVar2;
                if (uVar20 != 0) goto LAB_0c42965a;
LAB_0c429664:
                pbVar23 = (byte *)0x0;
                puVar16[1] = (uint)puVar13;
                *puVar2 = 0;
                if (puVar13 != (uint *)0x1) goto LAB_0c429674;
                piVar9 = (int *)puVar16[2];
                if (piVar9 != (int *)0x0) {
                  puVar21 = (uint *)piVar9[1];
                  goto LAB_0c429c76;
                }
LAB_0c429708:
                puVar14 = (uint *)puVar16[1];
LAB_0c42970c:
                uVar20 = *puVar16;
                if (((uint)((int)puVar14 + -1) & (uint)puVar14) == 0) {
                  puVar5 = (uint *)((uint)puVar5 & (uint)((int)puVar14 + -1));
                }
                else if (puVar14 <= puVar5) {
                  puStack_1a4 = (uint *)(((int)puVar5 -
                                         (int)puVar14 * ((uint)puVar5 / (uint)puVar14)) * 4);
                  puVar21 = *(uint **)(uVar20 + (int)puStack_1a4);
                  goto joined_r0x0c42972e;
                }
              }
              puStack_1a4 = (uint *)((int)puVar5 << 2);
            }
            puVar21 = *(uint **)(uVar20 + (int)puStack_1a4);
joined_r0x0c42972e:
            if (puVar21 == (uint *)0x0) {
              *puVar1 = puVar16[2];
              puVar16[2] = (uint)puVar1;
              *(uint **)(uVar20 + (int)puStack_1a4) = puVar16 + 2;
              if (*puVar1 != 0) {
                puVar21 = *(uint **)(*puVar1 + 4);
                if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
                  puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar14 + -1));
                }
                else if (puVar14 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar14 * ((uint)puVar21 / (uint)puVar14));
                }
                *(uint **)(*puVar16 + (int)puVar21 * 4) = puVar1;
              }
            }
            else {
              *puVar1 = *puVar21;
              *puVar21 = (uint)puVar1;
            }
            puVar16[3] = puVar16[3] + 1;
LAB_0c427f7c:
            puStack_1a4 = (uint *)0x2cdacb0c;
            puStack_1b0 = puVar12 + 4;
            puStack_1ac = puVar12;
LAB_0c427f88:
            puVar1 = (uint *)puStack_1a4[-2];
            puVar5 = (uint *)puStack_1a4[-1];
            puVar17 = puStack_1a4;
            puVar16 = (uint *)FUN_0c9c1e5c(0x1c);
            if (puVar5 < (uint *)0xfffffff0) {
              if (puVar5 < (uint *)0xb) {
                *(byte *)(puVar16 + 4) = (byte)((int)puVar5 << 1);
                pbVar23 = (byte *)((int)puVar16 + 0x11);
                if (puVar5 != (uint *)0x0) goto LAB_0c42931e;
              }
              else {
                pbVar23 = (byte *)FUN_0c9c1e5c((uint)(puVar5 + 4) & 0xfffffff0);
                puVar16[4] = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
                puVar16[5] = (uint)puVar5;
                puVar16[6] = (uint)pbVar23;
LAB_0c42931e:
                pbVar23 = (byte *)func_0x0c595c58(pbVar23,puVar1,puVar5);
              }
              pbVar23[(int)puVar5] = 0;
              puVar1 = (uint *)puStack_1ac[4];
              puVar21 = puStack_1b0;
              puVar14 = puStack_1b0;
              if (puVar1 != (uint *)0x0) {
                puStack_1a8 = puVar16;
                if (((byte)puVar16[4] & 1) == 0) {
                  uVar20 = (uint)(byte)((byte)puVar16[4] >> 1);
                  pbVar23 = (byte *)((int)puVar16 + 0x11);
LAB_0c429208:
                  do {
                    puVar14 = puVar1;
                    if ((int)((uint)(byte)puVar14[4] << 0x1f) < 0) {
                      uVar3 = puVar14[5];
                      pbVar19 = (byte *)puVar14[6];
                    }
                    else {
                      uVar3 = (uint)(byte)((byte)puVar14[4] >> 1);
                      pbVar19 = (byte *)((int)puVar14 + 0x11);
                    }
                    uVar15 = uVar20;
                    if (uVar3 <= uVar20) {
                      uVar15 = uVar3;
                    }
                    iVar7 = FUN_0ca4ed90(pbVar23,pbVar19,uVar15);
                    if (iVar7 == 0) {
                      if (uVar3 <= uVar20) goto LAB_0c429234;
                    }
                    else if (-1 < iVar7) {
LAB_0c429234:
                      iVar7 = FUN_0ca4ed90(pbVar19,pbVar23,uVar15);
                      if (iVar7 == 0) {
                        if (uVar20 <= uVar3) {
LAB_0c429246:
                          puVar16 = puStack_1a8;
                          puVar1 = puStack_1a8;
                          if (*puVar21 != 0) goto LAB_0c428036;
                          break;
                        }
                      }
                      else if (-1 < iVar7) goto LAB_0c429246;
                      if ((uint *)puVar14[1] == (uint *)0x0) goto LAB_0c4295f0;
                      puVar21 = puVar14 + 1;
                      puVar1 = (uint *)puVar14[1];
                      goto LAB_0c429208;
                    }
                    puVar21 = puVar14;
                    puVar16 = puStack_1a8;
                    puVar1 = (uint *)*puVar14;
                  } while ((uint *)*puVar14 != (uint *)0x0);
                }
                else {
                  uVar20 = puVar16[5];
                  uVar3 = puVar16[6];
                  do {
                    while( true ) {
                      puVar14 = puVar1;
                      if ((int)((uint)(byte)puVar14[4] << 0x1f) < 0) {
                        uVar15 = puVar14[5];
                        pbVar23 = (byte *)puVar14[6];
                      }
                      else {
                        uVar15 = (uint)(byte)((byte)puVar14[4] >> 1);
                        pbVar23 = (byte *)((int)puVar14 + 0x11);
                      }
                      uVar24 = uVar15;
                      if (uVar20 <= uVar15) {
                        uVar24 = uVar20;
                      }
                      iVar7 = FUN_0ca4ed90(uVar3,pbVar23,uVar24);
                      if (iVar7 == 0) break;
                      if (iVar7 < 0) goto LAB_0c428bc6;
LAB_0c42800a:
                      iVar7 = FUN_0ca4ed90(pbVar23,uVar3,uVar24);
                      puVar1 = puStack_1a8;
                      if (iVar7 == 0) {
                        if (uVar15 < uVar20) goto LAB_0c428bae;
LAB_0c428020:
                        puVar16 = puStack_1a8;
                        if (*puVar21 != 0) {
                          FUN_0c9c1eac(uVar3,puStack_1a8[4] & 0xfffffffe);
LAB_0c428036:
                          puVar21 = (uint *)FUN_0c9c1eac(puVar1,0x1c);
                          goto LAB_0c42803e;
                        }
                        goto LAB_0c429250;
                      }
                      if (-1 < iVar7) goto LAB_0c428020;
LAB_0c428bae:
                      if ((uint *)puVar14[1] == (uint *)0x0) goto LAB_0c4295f0;
                      puVar21 = puVar14 + 1;
                      puVar1 = (uint *)puVar14[1];
                    }
                    if (uVar15 <= uVar20) goto LAB_0c42800a;
LAB_0c428bc6:
                    puVar21 = puVar14;
                    puVar16 = puStack_1a8;
                    puVar1 = (uint *)*puVar14;
                  } while ((uint *)*puVar14 != (uint *)0x0);
                }
              }
              goto LAB_0c429250;
            }
            goto LAB_0c429fe4;
          }
        }
        puStack_1a4 = &uStack_164;
LAB_0c4281c2:
        puVar21 = puStack_1a4 + 7;
        puVar1 = (uint *)*puStack_1a4;
        puVar5 = puRam201036e4;
        do {
          puVar14 = puVar5;
          puRam201036e4 = puVar5;
          if (puVar5 != (uint *)0x0) {
            pbVar23 = (byte *)((int)puVar5 + -1);
            if (((uint)puVar5 & (uint)pbVar23) == 0) {
              puVar17 = (uint *)((uint)puVar1 & (uint)pbVar23);
            }
            else {
              puVar17 = puVar1;
              if (puVar5 <= puVar1) {
                puVar17 = (uint *)((int)puVar1 - (int)puVar5 * ((uint)puVar1 / (uint)puVar5));
              }
            }
            puVar14 = (uint *)((int)puVar17 << 2);
            if (((int *)puRam201036e0[(int)puVar17] != (int *)0x0) &&
               (piVar9 = *(int **)puRam201036e0[(int)puVar17], piVar9 != (int *)0x0)) {
              if (((uint)puVar5 & (uint)pbVar23) == 0) {
                do {
                  if (puVar1 == (uint *)piVar9[1]) {
                    if (puVar1 == (uint *)piVar9[2]) goto joined_r0x0c4282fa;
                  }
                  else if (puVar17 != (uint *)((uint)piVar9[1] & (uint)pbVar23)) break;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar16 = (uint *)piVar9[1];
                  if (puVar1 == puVar16) {
                    if (puVar1 == (uint *)piVar9[2]) goto joined_r0x0c4282fa;
                  }
                  else {
                    if (puVar5 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 - (int)puVar5 * ((uint)puVar16 / (uint)puVar5)
                                        );
                    }
                    if (puVar17 != puVar16) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
            }
          }
          puVar16 = (uint *)FUN_0c9c1e5c(0x24);
          puVar17 = puVar16 + 2;
          if (puVar17 != (uint *)0x0) {
            uVar20 = puVar21[-5];
            puVar16[2] = puVar21[-7];
            puVar16[4] = uVar20;
            uVar20 = puVar21[-4];
            puVar16[3] = puVar21[-6];
            if ((int)((uint)(byte)uVar20 << 0x1f) < 0) {
              puVar12 = (uint *)puVar21[-3];
              puStack_1a4 = (uint *)puVar21[-2];
              if (puVar12 < (uint *)0xb) {
                *(byte *)(puVar16 + 5) = (byte)((int)puVar12 << 1);
                pbVar23 = (byte *)((int)puVar16 + 0x15);
                puStack_1a8 = puVar17;
              }
              else {
                puStack_1b0 = puVar17;
                if ((uint *)0xffffffef < puVar12) goto LAB_0c429fe4;
                puStack_1a8 = (uint *)((uint)(puVar12 + 4) & 0xfffffff0);
                puStack_1ac = puVar12;
                pbVar23 = (byte *)FUN_0c9c1e5c(puStack_1a8);
                puStack_1b0[4] = (uint)puStack_1ac;
                puStack_1b0[5] = (uint)pbVar23;
                puStack_1b0[3] = (uint)puStack_1a8 | 1;
                puVar12 = puStack_1ac;
                puStack_1a8 = puStack_1b0;
              }
              func_0x0c595c58(pbVar23,puStack_1a4,(byte *)((int)puVar12 + 1));
              puVar17 = puStack_1a8;
            }
            else {
              uVar20 = puVar21[-3];
              uVar3 = puVar21[-2];
              puVar16[5] = puVar21[-4];
              puVar16[6] = uVar20;
              puVar16[7] = uVar3;
            }
            *(byte *)(puVar17 + 6) = (byte)puVar21[-1];
          }
          fVar27 = fRam201036f0;
          fVar29 = (float)(uRam201036ec + 1);
          fVar28 = (float)puVar5 * fRam201036f0;
          puVar16[1] = (uint)puVar1;
          *puVar16 = 0;
          if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
            puVar12 = puRam201036e0;
            if (puVar5 == (uint *)0x0) {
              puVar14 = (uint *)0x1;
              goto LAB_0c428334;
            }
LAB_0c4282b0:
            puVar1 = *(uint **)((int)puVar12 + (int)puVar14);
            if (puVar1 != (uint *)0x0) goto LAB_0c4282ba;
LAB_0c428458:
            puVar1 = puVar16;
            *puVar16 = (uint)puRam201036e8;
            puRam201036e8 = puVar1;
            pbVar23 = (byte *)((int)puVar12 + (int)puVar14);
            pbVar23[0] = 0xe8;
            pbVar23[1] = 0x36;
            pbVar23[2] = 0x10;
            pbVar23[3] = 0x20;
            if (*puVar16 != 0) {
              puVar1 = *(uint **)(*puVar16 + 4);
              if (((uint)puVar5 & (uint)((int)puVar5 + -1)) == 0) {
                puVar1 = (uint *)((uint)puVar1 & (uint)((int)puVar5 + -1));
              }
              else if (puVar5 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar5 * ((uint)puVar1 / (uint)puVar5));
              }
              puRam201036e0[(int)puVar1] = (uint)puVar16;
            }
          }
          else {
            puVar14 = (uint *)((int)puVar5 * 2);
            if (puVar5 < (uint *)0x3) {
              puVar14 = (uint *)((int)puVar14 + 1);
            }
            else if (((uint)((int)puVar5 + -1) & (uint)puVar5) != 0) {
              puVar14 = (uint *)((int)puVar14 + 1);
            }
LAB_0c428334:
            fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar12 < puVar14) {
              puVar12 = puVar14;
            }
            if (puVar12 == (uint *)0x1) {
              if ((uint *)0x1 < puRam201036e4) {
                puVar12 = (uint *)0x2;
                goto LAB_0c42874e;
              }
              puVar14 = (uint *)FUN_0c9c1e5c(8);
              if (puRam201036e0 != (uint *)0x0) {
                puVar12 = (uint *)0x2;
                puVar17 = puRam201036e0;
                puRam201036e0 = puVar14;
                goto LAB_0c428382;
              }
              puRam201036e0 = puVar14;
              *puVar14 = 0;
              puVar12 = (uint *)0x2;
              puRam201036e4 = (uint *)0x2;
LAB_0c4283a0:
              iVar7 = 4;
              do {
                pbVar23 = (byte *)((int)puRam201036e0 + iVar7);
                pbVar23[0] = 0;
                puVar14 = puRam201036e8;
                pbVar23[1] = 0;
                pbVar23[2] = 0;
                pbVar23[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar12 * 4 != iVar7);
              if (puRam201036e8 != (uint *)0x0) {
                pbVar23 = (byte *)((int)puVar12 + -1);
                puVar17 = (uint *)puRam201036e8[1];
                if (((uint)pbVar23 & (uint)puVar12) != 0) {
                  if (puVar12 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar12 * ((uint)puVar17 / (uint)puVar12)
                                      );
                  }
                  puRam201036e0[(int)puVar17] = 0x201036e8;
                  puVar5 = (uint *)*puVar14;
joined_r0x0c4283de:
                  if (puVar5 != (uint *)0x0) {
                    do {
                      puVar13 = (uint *)puVar5[1];
                      if (puVar12 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
                      }
                      if (puVar13 != puVar17) {
                        if (puRam201036e0[(int)puVar13] != 0) goto code_r0x0c4283f0;
                        puRam201036e0[(int)puVar13] = (uint)puVar14;
                      }
                      puVar18 = (uint *)*puVar5;
                      puVar17 = puVar13;
                      puVar14 = puVar5;
                      puVar5 = puVar18;
                      if (puVar18 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c428430;
                }
LAB_0c4289be:
                puVar14 = puRam201036e8;
                puRam201036e0[(uint)puVar17 & (uint)pbVar23] = 0x201036e8;
                uVar20 = (uint)puVar17 & (uint)pbVar23;
                puVar17 = (uint *)*puVar14;
                while (puVar5 = puVar17, puVar5 != (uint *)0x0) {
                  uVar3 = puVar5[1] & (uint)pbVar23;
                  if (uVar3 != uVar20) {
                    if (puRam201036e0[uVar3] == 0) {
                      puRam201036e0[uVar3] = (uint)puVar14;
                    }
                    else {
                      *puVar14 = *puVar5;
                      *puVar5 = *(uint *)puRam201036e0[uVar3];
                      *(uint **)puRam201036e0[uVar3] = puVar5;
                      uVar3 = uVar20;
                      puVar5 = puVar14;
                    }
                  }
                  uVar20 = uVar3;
                  puVar14 = puVar5;
                  puVar17 = (uint *)*puVar5;
                }
              }
            }
            else {
              puVar17 = (uint *)((int)puVar12 + -1);
              if (((uint)puVar17 & (uint)puVar12) != 0) {
                puVar12 = (uint *)FUN_0c9b1a94(puVar12);
              }
              if (puRam201036e4 < puVar12) {
                puVar5 = puRam201036e4;
                if ((uint *)0x3fffffff < puVar12) goto LAB_0c429fe4;
                puVar14 = (uint *)FUN_0c9c1e5c((int)puVar12 << 2);
                bVar26 = puRam201036e0 != (uint *)0x0;
                puVar17 = puRam201036e0;
                puRam201036e0 = puVar14;
                if (bVar26) {
LAB_0c428382:
                  FUN_0c9c1eac(puVar17,(int)puRam201036e4 << 2);
                }
                puRam201036e4 = puVar12;
                *puRam201036e0 = 0;
                if (puVar12 != (uint *)0x1) goto LAB_0c4283a0;
                if (puRam201036e8 != (uint *)0x0) {
                  pbVar23 = (byte *)0x0;
                  puVar17 = (uint *)puRam201036e8[1];
                  goto LAB_0c4289be;
                }
              }
              else {
LAB_0c42874e:
                puVar17 = puVar12;
                puVar5 = puRam201036e4;
                if (puVar17 < puRam201036e4) {
                  fVar27 = (float)FPRoundInt((float)uRam201036ec / fRam201036f0,0x20,1,0);
                  puVar14 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                  if ((puRam201036e4 < (uint *)0x3) ||
                     (((uint)((int)puRam201036e4 + -1) & (uint)puRam201036e4) != 0)) {
                    puVar14 = (uint *)FUN_0c9b1a94();
                    if (puVar17 < puVar14) {
LAB_0c42887c:
                      puVar17 = puVar14;
                      if (puVar5 <= puVar14) goto LAB_0c428430;
                    }
                    else {
LAB_0c428b04:
                      puVar14 = puRam201036e0;
                      if (puVar17 == (uint *)0x0) {
                        if (puRam201036e0 == (uint *)0x0) {
                          puVar12 = (uint *)0x0;
                          puRam201036e0 = puVar17;
                        }
                        else {
                          puRam201036e0 = puVar17;
                          FUN_0c9c1eac(puVar14,(int)puRam201036e4 << 2);
                          puVar12 = puRam201036e0;
                        }
                        puVar5 = (uint *)0x0;
                        puVar14 = (uint *)((int)puVar1 << 2);
                        puRam201036e4 = puVar17;
                        goto LAB_0c4282b0;
                      }
                    }
LAB_0c428794:
                    if ((uint *)0x3fffffff < puVar17) goto LAB_0c429fe4;
                  }
                  else {
                    if ((uint *)0x1 < puVar14) {
                      puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar14 + -1)) & 0xff))
                      ;
                      if (puVar17 < puVar14) goto LAB_0c42887c;
                      goto LAB_0c428794;
                    }
                    if (puVar14 <= puVar17) goto LAB_0c428b04;
                    puVar17 = (uint *)0x1;
                  }
                  puStack_1a4 = puVar17;
                  puVar5 = (uint *)FUN_0c9c1e5c((int)puVar17 * 4);
                  puVar14 = puRam201036e0;
                  bVar26 = puRam201036e0 != (uint *)0x0;
                  puRam201036e0 = puVar5;
                  if (bVar26) {
                    FUN_0c9c1eac(puVar14,(int)puRam201036e4 << 2);
                  }
                  pbVar23 = (byte *)0x0;
                  puRam201036e4 = puStack_1a4;
                  *puRam201036e0 = 0;
                  if (puStack_1a4 == (uint *)0x1) {
                    if (puRam201036e8 != (uint *)0x0) {
                      puVar14 = (uint *)puRam201036e8[1];
                      goto LAB_0c429ce8;
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar23 = (byte *)((int)puRam201036e0 + iVar7);
                      pbVar23[0] = 0;
                      puVar5 = puRam201036e8;
                      pbVar23[1] = 0;
                      pbVar23[2] = 0;
                      pbVar23[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar17 * 4 - iVar7 != 0);
                    if (puRam201036e8 != (uint *)0x0) {
                      pbVar23 = (byte *)((int)puStack_1a4 + -1);
                      puVar14 = (uint *)puRam201036e8[1];
                      if (((uint)pbVar23 & (uint)puStack_1a4) != 0) {
                        if (puStack_1a4 <= puVar14) {
                          puVar14 = (uint *)((int)puVar14 -
                                            (int)puStack_1a4 * ((uint)puVar14 / (uint)puStack_1a4));
                        }
                        puRam201036e0[(int)puVar14] = 0x201036e8;
                        puVar17 = (uint *)*puVar5;
joined_r0x0c428818:
                        if (puVar17 != (uint *)0x0) {
                          do {
                            puVar12 = (uint *)puVar17[1];
                            if (puStack_1a4 <= puVar12) {
                              puVar12 = (uint *)((int)puVar12 -
                                                (int)puStack_1a4 *
                                                ((uint)puVar12 / (uint)puStack_1a4));
                            }
                            if (puVar12 != puVar14) {
                              if (puRam201036e0[(int)puVar12] != 0) goto code_r0x0c428830;
                              puRam201036e0[(int)puVar12] = (uint)puVar5;
                            }
                            puVar13 = (uint *)*puVar17;
                            puVar5 = puVar17;
                            puVar17 = puVar13;
                            puVar14 = puVar12;
                            if (puVar13 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c428430;
                      }
LAB_0c429ce8:
                      puVar17 = puRam201036e8;
                      puRam201036e0[(uint)puVar14 & (uint)pbVar23] = 0x201036e8;
                      uVar20 = (uint)puVar14 & (uint)pbVar23;
                      puVar14 = (uint *)*puVar17;
                      while (puVar5 = puVar14, puVar5 != (uint *)0x0) {
                        uVar3 = puVar5[1] & (uint)pbVar23;
                        if (uVar3 != uVar20) {
                          if (puRam201036e0[uVar3] == 0) {
                            puRam201036e0[uVar3] = (uint)puVar17;
                          }
                          else {
                            *puVar17 = *puVar5;
                            *puVar5 = *(uint *)puRam201036e0[uVar3];
                            *(uint **)puRam201036e0[uVar3] = puVar5;
                            puVar5 = puVar17;
                            uVar3 = uVar20;
                          }
                        }
                        uVar20 = uVar3;
                        puVar17 = puVar5;
                        puVar14 = (uint *)*puVar5;
                      }
                    }
                  }
                }
              }
            }
LAB_0c428430:
            puVar5 = puRam201036e4;
            puVar12 = puRam201036e0;
            if (((uint)((int)puRam201036e4 + -1) & (uint)puRam201036e4) == 0) {
              puVar1 = (uint *)((uint)puVar1 & (uint)((int)puRam201036e4 + -1));
LAB_0c4285ec:
              puVar14 = (uint *)((int)puVar1 << 2);
              goto LAB_0c4282b0;
            }
            if (puVar1 < puRam201036e4) goto LAB_0c4285ec;
            iVar7 = (int)puVar1 - (int)puRam201036e4 * ((uint)puVar1 / (uint)puRam201036e4);
            puVar14 = (uint *)(iVar7 * 4);
            puVar1 = (uint *)puRam201036e0[iVar7];
            if (puVar1 == (uint *)0x0) goto LAB_0c428458;
LAB_0c4282ba:
            *puVar16 = *puVar1;
            *puVar1 = (uint)puVar16;
          }
          uRam201036ec = uRam201036ec + 1;
joined_r0x0c4282fa:
          if (puVar21 == (uint *)auStack_12c) goto LAB_0c427d66;
          puVar21 = puVar21 + 7;
          puVar1 = (uint *)puVar21[-7];
          puVar5 = puRam201036e4;
        } while( true );
      }
    }
    puStack_1a4 = (uint *)auStack_12c;
LAB_0c42807e:
    puVar21 = puStack_1a4 + 7;
    puVar1 = (uint *)*puStack_1a4;
    puVar5 = puRam201036f8;
    do {
      puVar14 = puVar5;
      puRam201036f8 = puVar5;
      if (puVar5 != (uint *)0x0) {
        pbVar23 = (byte *)((int)puVar5 + -1);
        if (((uint)puVar5 & (uint)pbVar23) == 0) {
          puVar17 = (uint *)((uint)puVar1 & (uint)pbVar23);
        }
        else {
          puVar17 = puVar1;
          if (puVar5 <= puVar1) {
            puVar17 = (uint *)((int)puVar1 - (int)puVar5 * ((uint)puVar1 / (uint)puVar5));
          }
        }
        puVar14 = (uint *)((int)puVar17 << 2);
        if (((int *)puRam201036f4[(int)puVar17] != (int *)0x0) &&
           (piVar9 = *(int **)puRam201036f4[(int)puVar17], piVar9 != (int *)0x0)) {
          if (((uint)puVar5 & (uint)pbVar23) == 0) {
            do {
              if (puVar1 == (uint *)piVar9[1]) {
                if (puVar1 == (uint *)piVar9[2]) goto joined_r0x0c4281b8;
              }
              else if (puVar17 != (uint *)((uint)piVar9[1] & (uint)pbVar23)) break;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
          else {
            do {
              puVar16 = (uint *)piVar9[1];
              if (puVar1 == puVar16) {
                if (puVar1 == (uint *)piVar9[2]) goto joined_r0x0c4281b8;
              }
              else {
                if (puVar5 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar5 * ((uint)puVar16 / (uint)puVar5));
                }
                if (puVar17 != puVar16) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
        }
      }
      puVar16 = (uint *)FUN_0c9c1e5c(0x24);
      puVar17 = puVar16 + 2;
      if (puVar17 != (uint *)0x0) {
        uVar20 = puVar21[-5];
        puVar16[2] = puVar21[-7];
        puVar16[4] = uVar20;
        uVar20 = puVar21[-4];
        puVar16[3] = puVar21[-6];
        if ((int)((uint)(byte)uVar20 << 0x1f) < 0) {
          puVar12 = (uint *)puVar21[-3];
          puStack_1a4 = (uint *)puVar21[-2];
          if (puVar12 < (uint *)0xb) {
            *(byte *)(puVar16 + 5) = (byte)((int)puVar12 << 1);
            pbVar23 = (byte *)((int)puVar16 + 0x15);
            puStack_1a8 = puVar17;
          }
          else {
            puStack_1b0 = puVar17;
            if ((uint *)0xffffffef < puVar12) goto LAB_0c429fe4;
            puStack_1a8 = (uint *)((uint)(puVar12 + 4) & 0xfffffff0);
            puStack_1ac = puVar12;
            pbVar23 = (byte *)FUN_0c9c1e5c(puStack_1a8);
            puStack_1b0[4] = (uint)puStack_1ac;
            puStack_1b0[5] = (uint)pbVar23;
            puStack_1b0[3] = (uint)puStack_1a8 | 1;
            puVar12 = puStack_1ac;
            puStack_1a8 = puStack_1b0;
          }
          func_0x0c595c58(pbVar23,puStack_1a4,(byte *)((int)puVar12 + 1));
          puVar17 = puStack_1a8;
        }
        else {
          uVar20 = puVar21[-3];
          uVar3 = puVar21[-2];
          puVar16[5] = puVar21[-4];
          puVar16[6] = uVar20;
          puVar16[7] = uVar3;
        }
        *(byte *)(puVar17 + 6) = (byte)puVar21[-1];
      }
      fVar27 = fRam20103704;
      fVar29 = (float)(uRam20103700 + 1);
      fVar28 = (float)puVar5 * fRam20103704;
      puVar16[1] = (uint)puVar1;
      *puVar16 = 0;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        puVar12 = puRam201036f4;
        if (puVar5 == (uint *)0x0) {
          puVar14 = (uint *)0x1;
          goto LAB_0c428494;
        }
LAB_0c42816e:
        puVar1 = *(uint **)((int)puVar12 + (int)puVar14);
        if (puVar1 != (uint *)0x0) goto LAB_0c428178;
LAB_0c4285b4:
        puVar1 = puVar16;
        *puVar16 = (uint)puRam201036fc;
        puRam201036fc = puVar1;
        pbVar23 = (byte *)((int)puVar12 + (int)puVar14);
        pbVar23[0] = 0xfc;
        pbVar23[1] = 0x36;
        pbVar23[2] = 0x10;
        pbVar23[3] = 0x20;
        if (*puVar16 != 0) {
          puVar1 = *(uint **)(*puVar16 + 4);
          if (((uint)puVar5 & (uint)((int)puVar5 + -1)) == 0) {
            puVar1 = (uint *)((uint)puVar1 & (uint)((int)puVar5 + -1));
          }
          else if (puVar5 <= puVar1) {
            puVar1 = (uint *)((int)puVar1 - (int)puVar5 * ((uint)puVar1 / (uint)puVar5));
          }
          puRam201036f4[(int)puVar1] = (uint)puVar16;
        }
      }
      else {
        puVar14 = (uint *)((int)puVar5 * 2);
        if (puVar5 < (uint *)0x3) {
          puVar14 = (uint *)((int)puVar14 + 1);
        }
        else if (((uint)((int)puVar5 + -1) & (uint)puVar5) != 0) {
          puVar14 = (uint *)((int)puVar14 + 1);
        }
LAB_0c428494:
        fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
        puVar12 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (puVar12 < puVar14) {
          puVar12 = puVar14;
        }
        if (puVar12 == (uint *)0x1) {
          if ((uint *)0x1 < puRam201036f8) {
            puVar12 = (uint *)0x2;
            goto LAB_0c42860e;
          }
          puVar14 = (uint *)FUN_0c9c1e5c(8);
          if (puRam201036f4 != (uint *)0x0) {
            puVar12 = (uint *)0x2;
            puVar17 = puRam201036f4;
            puRam201036f4 = puVar14;
            goto LAB_0c4284e2;
          }
          puRam201036f4 = puVar14;
          *puVar14 = 0;
          puVar12 = (uint *)0x2;
          puRam201036f8 = (uint *)0x2;
LAB_0c428500:
          iVar7 = 4;
          do {
            pbVar23 = (byte *)((int)puRam201036f4 + iVar7);
            pbVar23[0] = 0;
            puVar14 = puRam201036fc;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)puVar12 * 4 != iVar7);
          if (puRam201036fc != (uint *)0x0) {
            pbVar23 = (byte *)((int)puVar12 + -1);
            puVar17 = (uint *)puRam201036fc[1];
            if (((uint)pbVar23 & (uint)puVar12) != 0) {
              if (puVar12 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar12 * ((uint)puVar17 / (uint)puVar12));
              }
              puRam201036f4[(int)puVar17] = 0x201036fc;
              puVar5 = (uint *)*puVar14;
joined_r0x0c42853e:
              if (puVar5 != (uint *)0x0) {
                do {
                  puVar13 = (uint *)puVar5[1];
                  if (puVar12 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar12 * ((uint)puVar13 / (uint)puVar12)
                                      );
                  }
                  if (puVar13 != puVar17) {
                    if (puRam201036f4[(int)puVar13] != 0) goto code_r0x0c428550;
                    puRam201036f4[(int)puVar13] = (uint)puVar14;
                  }
                  puVar18 = (uint *)*puVar5;
                  puVar17 = puVar13;
                  puVar14 = puVar5;
                  puVar5 = puVar18;
                  if (puVar18 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c428590;
            }
LAB_0c428944:
            puVar14 = puRam201036fc;
            puRam201036f4[(uint)puVar17 & (uint)pbVar23] = 0x201036fc;
            uVar20 = (uint)puVar17 & (uint)pbVar23;
            puVar17 = (uint *)*puVar14;
            while (puVar5 = puVar17, puVar5 != (uint *)0x0) {
              uVar3 = puVar5[1] & (uint)pbVar23;
              if (uVar3 != uVar20) {
                if (puRam201036f4[uVar3] == 0) {
                  puRam201036f4[uVar3] = (uint)puVar14;
                }
                else {
                  *puVar14 = *puVar5;
                  *puVar5 = *(uint *)puRam201036f4[uVar3];
                  *(uint **)puRam201036f4[uVar3] = puVar5;
                  uVar3 = uVar20;
                  puVar5 = puVar14;
                }
              }
              uVar20 = uVar3;
              puVar14 = puVar5;
              puVar17 = (uint *)*puVar5;
            }
          }
        }
        else {
          puVar17 = (uint *)((int)puVar12 + -1);
          if (((uint)puVar17 & (uint)puVar12) != 0) {
            puVar12 = (uint *)FUN_0c9b1a94(puVar12);
          }
          if (puRam201036f8 < puVar12) {
            puVar5 = puRam201036f8;
            if ((uint *)0x3fffffff < puVar12) goto LAB_0c429fe4;
            puVar14 = (uint *)FUN_0c9c1e5c((int)puVar12 << 2);
            bVar26 = puRam201036f4 != (uint *)0x0;
            puVar17 = puRam201036f4;
            puRam201036f4 = puVar14;
            if (bVar26) {
LAB_0c4284e2:
              FUN_0c9c1eac(puVar17,(int)puRam201036f8 << 2);
            }
            puRam201036f8 = puVar12;
            *puRam201036f4 = 0;
            if (puVar12 != (uint *)0x1) goto LAB_0c428500;
            if (puRam201036fc != (uint *)0x0) {
              pbVar23 = (byte *)0x0;
              puVar17 = (uint *)puRam201036fc[1];
              goto LAB_0c428944;
            }
          }
          else {
LAB_0c42860e:
            puVar17 = puVar12;
            puVar5 = puRam201036f8;
            if (puVar17 < puRam201036f8) {
              fVar27 = (float)FPRoundInt((float)uRam20103700 / fRam20103704,0x20,1,0);
              puVar14 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((puRam201036f8 < (uint *)0x3) ||
                 (((uint)((int)puRam201036f8 + -1) & (uint)puRam201036f8) != 0)) {
                puVar14 = (uint *)FUN_0c9b1a94();
                if (puVar17 < puVar14) {
LAB_0c42873a:
                  puVar17 = puVar14;
                  if (puVar5 <= puVar14) goto LAB_0c428590;
                }
                else {
LAB_0c428ad2:
                  puVar14 = puRam201036f4;
                  if (puVar17 == (uint *)0x0) {
                    if (puRam201036f4 == (uint *)0x0) {
                      puVar12 = (uint *)0x0;
                      puRam201036f4 = puVar17;
                    }
                    else {
                      puRam201036f4 = puVar17;
                      FUN_0c9c1eac(puVar14,(int)puRam201036f8 << 2);
                      puVar12 = puRam201036f4;
                    }
                    puVar5 = (uint *)0x0;
                    puVar14 = (uint *)((int)puVar1 << 2);
                    puRam201036f8 = puVar17;
                    goto LAB_0c42816e;
                  }
                }
LAB_0c428652:
                if ((uint *)0x3fffffff < puVar17) goto LAB_0c429fe4;
              }
              else {
                if ((uint *)0x1 < puVar14) {
                  puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar14 + -1)) & 0xff));
                  if (puVar17 < puVar14) goto LAB_0c42873a;
                  goto LAB_0c428652;
                }
                if (puVar14 <= puVar17) goto LAB_0c428ad2;
                puVar17 = (uint *)0x1;
              }
              puStack_1a4 = puVar17;
              puVar5 = (uint *)FUN_0c9c1e5c((int)puVar17 * 4);
              puVar14 = puRam201036f4;
              bVar26 = puRam201036f4 != (uint *)0x0;
              puRam201036f4 = puVar5;
              if (bVar26) {
                FUN_0c9c1eac(puVar14,(int)puRam201036f8 << 2);
              }
              pbVar23 = (byte *)0x0;
              puRam201036f8 = puStack_1a4;
              *puRam201036f4 = 0;
              if (puStack_1a4 == (uint *)0x1) {
                if (puRam201036fc != (uint *)0x0) {
                  puVar14 = (uint *)puRam201036fc[1];
                  goto LAB_0c429d58;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar23 = (byte *)((int)puRam201036f4 + iVar7);
                  pbVar23[0] = 0;
                  puVar5 = puRam201036fc;
                  pbVar23[1] = 0;
                  pbVar23[2] = 0;
                  pbVar23[3] = 0;
                  iVar7 = iVar7 + 4;
                } while (iVar7 != (int)puVar17 * 4);
                if (puRam201036fc != (uint *)0x0) {
                  pbVar23 = (byte *)((int)puStack_1a4 + -1);
                  puVar14 = (uint *)puRam201036fc[1];
                  if (((uint)pbVar23 & (uint)puStack_1a4) != 0) {
                    if (puStack_1a4 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puStack_1a4 * ((uint)puVar14 / (uint)puStack_1a4));
                    }
                    puRam201036f4[(int)puVar14] = 0x201036fc;
                    puVar17 = (uint *)*puVar5;
joined_r0x0c4286d6:
                    if (puVar17 != (uint *)0x0) {
                      do {
                        puVar12 = (uint *)puVar17[1];
                        if (puStack_1a4 <= puVar12) {
                          puVar12 = (uint *)((int)puVar12 -
                                            (int)puStack_1a4 * ((uint)puVar12 / (uint)puStack_1a4));
                        }
                        if (puVar12 != puVar14) {
                          if (puRam201036f4[(int)puVar12] != 0) goto code_r0x0c4286ee;
                          puRam201036f4[(int)puVar12] = (uint)puVar5;
                        }
                        puVar13 = (uint *)*puVar17;
                        puVar5 = puVar17;
                        puVar17 = puVar13;
                        puVar14 = puVar12;
                        if (puVar13 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c428590;
                  }
LAB_0c429d58:
                  puVar17 = puRam201036fc;
                  puRam201036f4[(uint)puVar14 & (uint)pbVar23] = 0x201036fc;
                  uVar20 = (uint)puVar14 & (uint)pbVar23;
                  puVar14 = (uint *)*puVar17;
                  while (puVar5 = puVar14, puVar5 != (uint *)0x0) {
                    uVar3 = puVar5[1] & (uint)pbVar23;
                    if (uVar3 != uVar20) {
                      if (puRam201036f4[uVar3] == 0) {
                        puRam201036f4[uVar3] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar5;
                        *puVar5 = *(uint *)puRam201036f4[uVar3];
                        *(uint **)puRam201036f4[uVar3] = puVar5;
                        puVar5 = puVar17;
                        uVar3 = uVar20;
                      }
                    }
                    uVar20 = uVar3;
                    puVar17 = puVar5;
                    puVar14 = (uint *)*puVar5;
                  }
                }
              }
            }
          }
        }
LAB_0c428590:
        puVar5 = puRam201036f8;
        puVar12 = puRam201036f4;
        if (((uint)((int)puRam201036f8 + -1) & (uint)puRam201036f8) == 0) {
          puVar1 = (uint *)((uint)puVar1 & (uint)((int)puRam201036f8 + -1));
LAB_0c4285e4:
          puVar14 = (uint *)((int)puVar1 << 2);
          goto LAB_0c42816e;
        }
        if (puVar1 < puRam201036f8) goto LAB_0c4285e4;
        iVar7 = (int)puVar1 - (int)puRam201036f8 * ((uint)puVar1 / (uint)puRam201036f8);
        puVar14 = (uint *)(iVar7 * 4);
        puVar1 = (uint *)puRam201036f4[iVar7];
        if (puVar1 == (uint *)0x0) goto LAB_0c4285b4;
LAB_0c428178:
        *puVar16 = *puVar1;
        *puVar1 = (uint)puVar16;
      }
      uRam20103700 = uRam20103700 + 1;
joined_r0x0c4281b8:
      if (puVar21 == &uStack_68) goto LAB_0c427bb2;
      puVar21 = puVar21 + 7;
      puVar1 = (uint *)puVar21[-7];
      puVar5 = puRam201036f8;
    } while( true );
  }
LAB_0c427234:
  fVar27 = (float)param_3[4];
  fVar29 = (float)(param_3[3] + 1);
  fVar28 = (float)uVar3 * fVar27;
  piVar9[1] = uVar15;
  *piVar9 = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (uVar3 == 0) {
      uVar4 = 1;
      goto LAB_0c427474;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar4 = uVar3 * 2;
    if (uVar3 < 3) {
      uVar4 = uVar4 + 1;
    }
    else if ((uVar3 - 1 & uVar3) != 0) {
      uVar4 = uVar4 + 1;
    }
LAB_0c427474:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    uVar24 = (uint)(0.0 < fVar27) * (int)fVar27;
    if (uVar24 < uVar4) {
      uVar24 = uVar4;
    }
    if (uVar24 == 1) {
      uVar3 = param_3[1];
      if (1 < uVar3) {
        uVar24 = 2;
        goto LAB_0c427604;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar7 = *param_3;
      *param_3 = (int)puVar2;
      if (iVar7 != 0) {
        uVar24 = 2;
LAB_0c4274c2:
        FUN_0c9c1eac(iVar7,param_3[1] << 2);
        puVar2 = (undefined4 *)*param_3;
        goto LAB_0c4274d0;
      }
      uVar24 = 2;
      *puVar2 = 0;
      param_3[1] = 2;
LAB_0c4274e4:
      iVar7 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar7) = 0;
        iVar7 = iVar7 + 4;
        if (uVar24 * 4 == iVar7) break;
        puVar2 = (undefined4 *)*param_3;
      }
      piVar11 = (int *)param_3[2];
      if (piVar11 != (int *)0x0) {
        uVar20 = uVar24 - 1;
        uVar3 = piVar11[1];
        if ((uVar20 & uVar24) != 0) {
          if (uVar24 <= uVar3) {
            uVar3 = uVar3 - uVar24 * (uVar3 / uVar24);
          }
          *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
          piVar22 = (int *)*piVar11;
joined_r0x0c427530:
          if (piVar22 != (int *)0x0) {
            do {
              uVar20 = piVar22[1];
              if (uVar24 <= uVar20) {
                uVar20 = uVar20 - uVar24 * (uVar20 / uVar24);
              }
              if (uVar20 != uVar3) {
                if (*(int *)(*param_3 + uVar20 * 4) != 0) goto code_r0x0c427546;
                *(int **)(*param_3 + uVar20 * 4) = piVar11;
              }
              piVar6 = (int *)*piVar22;
              uVar3 = uVar20;
              piVar11 = piVar22;
              piVar22 = piVar6;
              if (piVar6 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c427584;
        }
LAB_0c4277ea:
        uVar3 = uVar3 & uVar20;
        *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
        piVar22 = (int *)*piVar11;
joined_r0x0c4277fc:
        if (piVar22 != (int *)0x0) {
          do {
            uVar24 = uVar20 & piVar22[1];
            if (uVar24 != uVar3) {
              if (*(int *)(*param_3 + uVar24 * 4) != 0) goto code_r0x0c427814;
              *(int **)(*param_3 + uVar24 * 4) = piVar11;
            }
            piVar6 = (int *)*piVar22;
            uVar3 = uVar24;
            piVar11 = piVar22;
            piVar22 = piVar6;
            if (piVar6 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c427584:
      uVar3 = param_3[1];
LAB_0c427588:
      puVar1 = (uint *)*param_3;
      if ((uVar3 - 1 & uVar3) == 0) {
        uVar15 = uVar15 & uVar3 - 1;
      }
      else if (uVar3 <= uVar15) {
        iVar7 = uVar15 - uVar3 * (uVar15 / uVar3);
        iStack_2c = iVar7 * 4;
        piVar11 = (int *)puVar1[iVar7];
        goto joined_r0x0c4275ac;
      }
    }
    else {
      if ((uVar24 - 1 & uVar24) != 0) {
        uVar24 = FUN_0c9b1a94(uVar24);
      }
      uVar3 = param_3[1];
      if (uVar3 < uVar24) {
        if (0x3fffffff < uVar24) goto LAB_0c427950;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar24 << 2);
        iVar7 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar7 != 0) goto LAB_0c4274c2;
LAB_0c4274d0:
        uVar20 = 0;
        param_3[1] = uVar24;
        *puVar2 = 0;
        if (uVar24 != 1) {
          puVar2 = (undefined4 *)*param_3;
          goto LAB_0c4274e4;
        }
        piVar11 = (int *)param_3[2];
        if (piVar11 != (int *)0x0) {
          uVar3 = piVar11[1];
          goto LAB_0c4277ea;
        }
        goto LAB_0c427584;
      }
LAB_0c427604:
      if (uVar3 <= uVar24) goto LAB_0c427588;
      fVar27 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar4 = (uint)(0.0 < fVar27) * (int)fVar27;
      uVar20 = uVar24;
      if ((2 < uVar3) && ((uVar3 - 1 & uVar3) == 0)) {
        if (1 < uVar4) {
          uVar4 = 1 << (0x20U - LZCOUNT(uVar4 - 1) & 0xff);
          if (uVar24 < uVar4) goto LAB_0c427780;
          goto LAB_0c427658;
        }
        if (uVar4 <= uVar24) goto LAB_0c427882;
        uVar20 = 1;
LAB_0c427660:
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar20 * 4);
        iVar7 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar7 == 0) {
          param_3[1] = uVar20;
        }
        else {
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar2 = (undefined4 *)*param_3;
          param_3[1] = uVar20;
        }
        *puVar2 = 0;
        if (uVar20 == 1) {
          piVar11 = (int *)param_3[2];
          if (piVar11 != (int *)0x0) {
            uVar24 = 0;
            uVar3 = piVar11[1];
LAB_0c4278d0:
            *(int **)(*param_3 + (uVar3 & uVar24) * 4) = param_3 + 2;
            uVar20 = uVar3 & uVar24;
            piVar22 = (int *)*piVar11;
            while (piVar6 = piVar22, piVar6 != (int *)0x0) {
              uVar3 = piVar6[1] & uVar24;
              if (uVar3 != uVar20) {
                if (*(int *)(*param_3 + uVar3 * 4) == 0) {
                  *(int **)(*param_3 + uVar3 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar6;
                  *piVar6 = **(undefined4 **)(*param_3 + uVar3 * 4);
                  **(int **)(*param_3 + uVar3 * 4) = (int)piVar6;
                  uVar3 = uVar20;
                  piVar6 = piVar11;
                }
              }
              uVar20 = uVar3;
              piVar11 = piVar6;
              piVar22 = (int *)*piVar6;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (uVar20 * 4 != iVar7);
          piVar11 = (int *)param_3[2];
          if (piVar11 != (int *)0x0) {
            uVar24 = uVar20 - 1;
            uVar3 = piVar11[1];
            if ((uVar24 & uVar20) == 0) goto LAB_0c4278d0;
            if (uVar20 <= uVar3) {
              uVar3 = uVar3 - uVar20 * (uVar3 / uVar20);
            }
            *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
            for (piVar22 = (int *)*piVar11; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              uVar24 = piVar22[1];
              if (uVar20 <= uVar24) {
                uVar24 = uVar24 - uVar20 * (uVar24 / uVar20);
              }
              if (uVar24 != uVar3) {
                if (*(int *)(*param_3 + uVar24 * 4) == 0) {
                  *(int **)(*param_3 + uVar24 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar22;
                  *piVar22 = **(int **)(*param_3 + uVar24 * 4);
                  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar22;
                  uVar24 = uVar3;
                  piVar22 = piVar11;
                }
              }
              piVar11 = piVar22;
              uVar3 = uVar24;
            }
          }
        }
        goto LAB_0c427584;
      }
      uVar4 = FUN_0c9b1a94();
      if (uVar24 < uVar4) {
LAB_0c427780:
        uVar20 = uVar4;
        if (uVar3 <= uVar4) goto LAB_0c427584;
LAB_0c427658:
        if (0x3fffffff < uVar20) goto LAB_0c427950;
        goto LAB_0c427660;
      }
LAB_0c427882:
      if (uVar24 != 0) goto LAB_0c427658;
      iVar7 = *param_3;
      *param_3 = 0;
      if (iVar7 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar7,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar3 = 0;
    }
    iStack_2c = uVar15 << 2;
  }
  piVar11 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c4275ac:
  if (piVar11 == (int *)0x0) {
    iVar7 = param_3[2];
    param_3[2] = (int)piVar9;
    *piVar9 = iVar7;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar9 != 0) {
      uVar20 = *(uint *)(*piVar9 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar20 = uVar20 & uVar3 - 1;
      }
      else if (uVar3 <= uVar20) {
        uVar20 = uVar20 - uVar3 * (uVar20 / uVar3);
      }
      *(int **)(*param_3 + uVar20 * 4) = piVar9;
    }
  }
  else {
    *piVar9 = *piVar11;
    *piVar11 = (int)piVar9;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c42728a:
  piVar9 = *(int **)(iStack_38 + 8);
  if (piVar9 != (int *)0x0) {
    puVar21 = puVar14 + 4;
LAB_0c4272a0:
    do {
      puVar16 = (uint *)puVar14[4];
      puVar5 = puVar21;
      puVar17 = puVar21;
      if (puVar16 != (uint *)0x0) {
        uVar20 = puVar16[4];
        do {
          puVar5 = puVar16;
          if (piVar9[2] < (int)uVar20) {
            puVar12 = (uint *)*puVar16;
            puVar17 = puVar16;
          }
          else {
            if (piVar9[2] <= (int)uVar20) {
              if (*puVar17 != 0) {
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c4272a0;
              }
              break;
            }
            puVar12 = (uint *)puVar16[1];
            puVar17 = puVar16 + 1;
          }
          if (puVar12 == (uint *)0x0) break;
          uVar20 = puVar12[4];
          puVar16 = puVar12;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar20 = piVar9[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar20;
      puVar1[2] = (uint)puVar5;
      *puVar17 = (uint)puVar1;
      uVar20 = *(uint *)puVar14[3];
      if (uVar20 != 0) {
        puVar14[3] = uVar20;
        puVar1 = (uint *)*puVar17;
      }
      puVar17 = (uint *)puVar14[4];
      bVar26 = puVar17 == puVar1;
      if (bVar26) {
        uVar20 = 1;
      }
      bVar8 = (byte)uVar20;
      if (!bVar26) {
        bVar8 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar8;
      puVar16 = puVar1;
      if (!bVar26) {
        do {
          puVar1 = puVar16;
          puVar5 = (uint *)puVar1[2];
          if ((byte)puVar5[3] != 0) break;
          puVar16 = (uint *)puVar5[2];
          puVar12 = (uint *)*puVar16;
          if (puVar5 == puVar12) {
            puVar12 = (uint *)puVar16[1];
            if ((puVar12 == (uint *)0x0) || ((byte)puVar12[3] != 0)) {
              if ((uint *)*puVar5 != puVar1) {
                puVar1 = (uint *)puVar5[1];
                uVar20 = *puVar1;
                puVar5[1] = uVar20;
                if (uVar20 != 0) {
                  *(uint **)(uVar20 + 8) = puVar5;
                  puVar16 = (uint *)puVar5[2];
                }
                puVar1[2] = (uint)puVar16;
                puVar17 = (uint *)*puVar16;
                if (puVar5 == puVar17) {
                  *puVar16 = (uint)puVar1;
                }
                if (puVar5 != puVar17) {
                  puVar16[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar5;
                puVar5[2] = (uint)puVar1;
                puVar16 = (uint *)puVar1[2];
                puVar5 = puVar1;
              }
              *(byte *)(puVar5 + 3) = 1;
              uVar3 = *puVar16;
              *(byte *)(puVar16 + 3) = 0;
              uVar20 = *(uint *)(uVar3 + 4);
              *puVar16 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar16;
              }
              puVar17 = (uint *)puVar16[2];
              *(uint **)(uVar3 + 8) = puVar17;
              puVar1 = (uint *)*puVar17;
              if (puVar1 == puVar16) {
                *puVar17 = uVar3;
              }
              if (puVar1 != puVar16) {
                puVar17[1] = uVar3;
              }
              *(uint **)(uVar3 + 4) = puVar16;
              puVar16[2] = uVar3;
              break;
            }
          }
          else if ((puVar12 == (uint *)0x0) || ((byte)puVar12[3] != 0)) {
            if ((uint *)*puVar5 == puVar1) {
              uVar20 = puVar1[1];
              *puVar5 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar5;
                puVar16 = (uint *)puVar5[2];
              }
              puVar1[2] = (uint)puVar16;
              puVar17 = (uint *)*puVar16;
              if (puVar5 == puVar17) {
                *puVar16 = (uint)puVar1;
              }
              if (puVar5 != puVar17) {
                puVar16[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar5;
              puVar5[2] = (uint)puVar1;
              puVar16 = (uint *)puVar1[2];
              puVar5 = puVar1;
            }
            *(byte *)(puVar5 + 3) = 1;
            puVar17 = (uint *)puVar16[1];
            *(byte *)(puVar16 + 3) = 0;
            uVar20 = *puVar17;
            puVar16[1] = uVar20;
            if (uVar20 != 0) {
              *(uint **)(uVar20 + 8) = puVar16;
            }
            puVar2 = (undefined4 *)puVar16[2];
            puVar17[2] = (uint)puVar2;
            puVar1 = (uint *)*puVar2;
            if (puVar1 == puVar16) {
              *puVar2 = puVar17;
            }
            if (puVar1 != puVar16) {
              puVar2[1] = puVar17;
            }
            *puVar17 = (uint)puVar16;
            puVar16[2] = (uint)puVar17;
            puVar14[5] = puVar14[5] + 1;
            goto LAB_0c42739e;
          }
          puVar1 = (uint *)(uint)(puVar17 == puVar16);
          *(byte *)(puVar5 + 3) = 1;
          *(bool *)(puVar16 + 3) = puVar17 == puVar16;
          *(byte *)(puVar12 + 3) = 1;
        } while (puVar17 != puVar16);
      }
      puVar14[5] = puVar14[5] + 1;
LAB_0c42739e:
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  return puVar1;
code_r0x0c427546:
  *piVar11 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar20 * 4);
  **(undefined4 **)(*param_3 + uVar20 * 4) = piVar22;
  piVar22 = (int *)*piVar11;
  goto joined_r0x0c427530;
code_r0x0c427814:
  *piVar11 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar24 * 4);
  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar22;
  piVar22 = (int *)*piVar11;
  goto joined_r0x0c4277fc;
code_r0x0c428dda:
  *puVar17 = *puVar12;
  *puVar12 = *(uint *)puRam201036f4[(int)puVar13];
  *(uint **)puRam201036f4[(int)puVar13] = puVar12;
  puVar12 = (uint *)*puVar17;
  goto joined_r0x0c428dc8;
code_r0x0c4286ee:
  *puVar5 = *puVar17;
  *puVar17 = *(uint *)puRam201036f4[(int)puVar12];
  *(uint **)puRam201036f4[(int)puVar12] = puVar17;
  puVar17 = (uint *)*puVar5;
  goto joined_r0x0c4286d6;
code_r0x0c428550:
  *puVar14 = *puVar5;
  *puVar5 = *(uint *)puRam201036f4[(int)puVar13];
  *(uint **)puRam201036f4[(int)puVar13] = puVar5;
  puVar5 = (uint *)*puVar14;
  goto joined_r0x0c42853e;
code_r0x0c428c9a:
  *puVar17 = *puVar12;
  *puVar12 = *(uint *)puRam201036e0[(int)puVar13];
  *(uint **)puRam201036e0[(int)puVar13] = puVar12;
  puVar12 = (uint *)*puVar17;
  goto joined_r0x0c428c82;
code_r0x0c428830:
  *puVar5 = *puVar17;
  *puVar17 = *(uint *)puRam201036e0[(int)puVar12];
  *(uint **)puRam201036e0[(int)puVar12] = puVar17;
  puVar17 = (uint *)*puVar5;
  goto joined_r0x0c428818;
code_r0x0c4283f0:
  *puVar14 = *puVar5;
  *puVar5 = *(uint *)puRam201036e0[(int)puVar13];
  *(uint **)puRam201036e0[(int)puVar13] = puVar5;
  puVar5 = (uint *)*puVar14;
  goto joined_r0x0c4283de;
code_r0x0c4296ce:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*puVar16 + (int)puVar14 * 4);
  **(undefined4 **)(*puVar16 + (int)puVar14 * 4) = piVar11;
  piVar11 = (int *)*piVar9;
  goto joined_r0x0c4296b8;
code_r0x0c429c9e:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*puVar16 + uVar3 * 4);
  **(undefined4 **)(*puVar16 + uVar3 * 4) = piVar11;
  piVar11 = (int *)*piVar9;
  goto joined_r0x0c429c86;
LAB_0c4295f0:
  puVar21 = puVar14 + 1;
  puVar16 = puStack_1a8;
LAB_0c429250:
  *puVar16 = 0;
  puVar16[1] = 0;
  puVar16[2] = (uint)puVar14;
  *puVar21 = (uint)puVar16;
  if (*(uint *)puStack_1ac[3] != 0) {
    puStack_1ac[3] = *(uint *)puStack_1ac[3];
    puVar16 = (uint *)*puVar21;
  }
  puVar21 = (uint *)puStack_1ac[4];
  bVar26 = puVar21 == puVar16;
  puVar1 = puStack_1ac;
  if (bVar26) {
    puVar1 = (uint *)0x1;
  }
  bVar8 = (byte)puVar1;
  if (!bVar26) {
    bVar8 = 0;
  }
  *(byte *)(puVar16 + 3) = bVar8;
  if (!bVar26) {
    do {
      puVar1 = (uint *)puVar16[2];
      if ((byte)puVar1[3] != 0) break;
      puVar17 = (uint *)puVar1[2];
      puVar14 = (uint *)*puVar17;
      if (puVar1 == puVar14) {
        uVar20 = puVar17[1];
        if ((uVar20 == 0) || (*(char *)(uVar20 + 0xc) != '\0')) {
          if (puVar16 != (uint *)*puVar1) {
            puVar21 = (uint *)puVar1[1];
            uVar20 = *puVar21;
            puVar1[1] = uVar20;
            if (uVar20 != 0) {
              *(uint **)(uVar20 + 8) = puVar1;
              puVar17 = (uint *)puVar1[2];
            }
            puVar21[2] = (uint)puVar17;
            puVar14 = (uint *)*puVar17;
            if (puVar1 == puVar14) {
              *puVar17 = (uint)puVar21;
            }
            if (puVar1 != puVar14) {
              puVar17[1] = (uint)puVar21;
            }
            *puVar21 = (uint)puVar1;
            puVar1[2] = (uint)puVar21;
            puVar17 = (uint *)puVar21[2];
            puVar1 = puVar21;
          }
          *(byte *)(puVar1 + 3) = 1;
          *(byte *)(puVar17 + 3) = 0;
          uVar3 = *puVar17;
          uVar20 = *(uint *)(uVar3 + 4);
          *puVar17 = uVar20;
          if (uVar20 != 0) {
            *(uint **)(uVar20 + 8) = puVar17;
          }
          puVar1 = (uint *)puVar17[2];
          *(uint **)(uVar3 + 8) = puVar1;
          puVar21 = (uint *)*puVar1;
          if (puVar21 == puVar17) {
            *puVar1 = uVar3;
          }
          if (puVar21 != puVar17) {
            puVar1[1] = uVar3;
          }
          *(uint **)(uVar3 + 4) = puVar17;
          puVar17[2] = uVar3;
          break;
        }
        *(byte *)(puVar1 + 3) = 1;
        *(bool *)(puVar17 + 3) = puVar21 == puVar17;
        *(undefined1 *)(uVar20 + 0xc) = 1;
      }
      else {
        if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
          puVar21 = (uint *)*puVar1;
          if (puVar16 == puVar21) {
            uVar20 = puVar21[1];
            *puVar1 = uVar20;
            if (uVar20 != 0) {
              *(uint **)(uVar20 + 8) = puVar1;
              puVar17 = (uint *)puVar1[2];
            }
            puVar21[2] = (uint)puVar17;
            puVar14 = (uint *)*puVar17;
            if (puVar1 == puVar14) {
              *puVar17 = (uint)puVar21;
            }
            if (puVar1 != puVar14) {
              puVar17[1] = (uint)puVar21;
            }
            puVar21[1] = (uint)puVar1;
            puVar1[2] = (uint)puVar21;
            puVar17 = (uint *)puVar21[2];
            puVar1 = puVar21;
          }
          *(byte *)(puVar1 + 3) = 1;
          *(byte *)(puVar17 + 3) = 0;
          puVar1 = (uint *)puVar17[1];
          uVar20 = *puVar1;
          puVar17[1] = uVar20;
          if (uVar20 != 0) {
            *(uint **)(uVar20 + 8) = puVar17;
          }
          puVar2 = (undefined4 *)puVar17[2];
          puVar1[2] = (uint)puVar2;
          puVar21 = (uint *)*puVar2;
          if (puVar21 == puVar17) {
            *puVar2 = puVar1;
          }
          if (puVar21 != puVar17) {
            puVar2[1] = puVar1;
          }
          *puVar1 = (uint)puVar17;
          puVar17[2] = (uint)puVar1;
          puStack_1ac[5] = puStack_1ac[5] + 1;
          goto LAB_0c42803e;
        }
        *(byte *)(puVar1 + 3) = 1;
        *(bool *)(puVar17 + 3) = puVar21 == puVar17;
        *(byte *)(puVar14 + 3) = 1;
      }
      puVar16 = puVar17;
    } while (puVar21 != puVar17);
  }
  puStack_1ac[5] = puStack_1ac[5] + 1;
LAB_0c42803e:
  puStack_1a4 = puStack_1a4 + 2;
  if (puStack_1a4 == (uint *)0x2cdacb1c) {
    if (-1 < (int)auStack_188 << 0x1f) {
      return puVar21;
    }
    puStack_48 = puStack_58;
    puVar21 = (uint *)FUN_0c9c1e9c(puStack_180,(uint)auStack_188 & 0xfffffffe);
    return puVar21;
  }
  goto LAB_0c427f88;
}


