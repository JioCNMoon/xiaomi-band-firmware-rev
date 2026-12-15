// FUN_0c48cd90 @ 0xc48cd90  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48cd90(uint *param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined3 uVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *extraout_r1;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  undefined1 uVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  uint *puVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  uint *puVar28;
  int *piVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  undefined4 uVar36;
  uint *puVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint uStack_2d4;
  uint uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  char acStack_2b8 [8];
  undefined4 uStack_2b0;
  uint uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  uint uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  int aiStack_290 [19];
  uint auStack_244 [13];
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint *puStack_204;
  uint *puStack_200;
  uint *puStack_1fc;
  undefined1 *puStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  undefined4 uStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint *puStack_1d8;
  uint *puStack_1d4;
  uint *puStack_1d0;
  uint *puStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  byte bStack_1c0;
  undefined1 uStack_1bf;
  undefined2 uStack_1be;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  byte bStack_1b4;
  undefined1 uStack_1b3;
  undefined2 uStack_1b2;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined *puStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined *puStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  uint *puStack_134;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  uint *puStack_f0;
  int iStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  uint uStack_d8;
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
  byte *pbStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  bVar38 = (bVar1 & 1) == 0;
  if (bVar38) {
    bVar1 = bVar1 >> 1;
  }
  uVar33 = (uint)bVar1;
  if (bVar38) {
    pbVar34 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar33 = param_1[1];
    pbVar34 = (byte *)param_1[2];
  }
  uVar12 = uVar33;
  uVar27 = uVar33;
  pbVar16 = pbVar34;
  if (3 < uVar33) {
    do {
      pbVar3 = pbVar16 + 4;
      uVar12 = uVar12 * 0x5bd1e995 ^
               (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar16 = pbVar3;
    } while (pbVar3 != pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4);
    uVar27 = uVar33 & 3;
    pbVar16 = pbVar34 + (uVar33 - 4 & 0xfffffffc) + 4;
  }
  if (uVar27 == 2) {
LAB_0c48ce02:
    uVar12 = uVar12 ^ (uint)pbVar16[1] << 8;
LAB_0c48ce08:
    uVar12 = (*pbVar16 ^ uVar12) * 0x5bd1e995;
  }
  else {
    if (uVar27 == 3) {
      uVar12 = uVar12 ^ (uint)pbVar16[2] << 0x10;
      goto LAB_0c48ce02;
    }
    if (uVar27 == 1) goto LAB_0c48ce08;
  }
  uVar27 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
  uVar12 = param_3[1];
  uVar27 = uVar27 ^ uVar27 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar12 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar35 = uVar12 - 1;
    uStack_30 = uVar12 & uVar35;
    if (uStack_30 == 0) {
      uVar13 = uVar27 & uVar35;
    }
    else {
      uVar13 = uVar27;
      if (uVar12 <= uVar27) {
        uVar13 = uVar27 - uVar12 * (uVar27 / uVar12);
      }
    }
    iStack_2c = uVar13 << 2;
    piVar21 = *(int **)(*param_3 + uVar13 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar22 = piVar21[1];
        piStack_3c = param_3;
        if (uVar27 == uVar22) {
LAB_0c48ce8e:
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          puVar5 = (uint *)(piVar21 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c48ce9a;
LAB_0c48d088:
          if (uVar33 == uVar22 >> 1) {
            if (uVar33 == 0) goto LAB_0c48cf3a;
            pbVar16 = pbVar34 + -1;
            puVar32 = puVar5;
            while( true ) {
              puVar32 = (uint *)((int)puVar32 + 1);
              pbVar16 = pbVar16 + 1;
              if (*(byte *)puVar32 != *pbVar16) break;
              if ((byte *)((int)puVar5 + ((uVar22 >> 1) - (int)puVar32)) == (byte *)0x0)
              goto LAB_0c48cf3a;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar12 <= uVar22) {
                uVar22 = uVar22 - uVar12 * (uVar22 / uVar12);
              }
              if ((uVar13 != uVar22) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c48ceba;
              uVar22 = piVar21[1];
            } while (uVar27 != uVar22);
            goto LAB_0c48ce8e;
          }
          do {
            if ((uVar13 != (uVar35 & uVar22)) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
            goto LAB_0c48ceba;
            uVar22 = piVar21[1];
          } while (uVar27 != uVar22);
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          puVar5 = (uint *)(piVar21 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c48d088;
LAB_0c48ce9a:
          if ((puVar5[1] == uVar33) &&
             (pbStack_40 = pbVar34, iVar4 = FUN_0ca4ed90(puVar5[2],pbVar34,uVar33),
             pbVar34 = pbStack_40, iVar4 == 0)) goto LAB_0c48cf3a;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c48ceba:
  piVar21 = (int *)FUN_0c9c1e5c(0x20);
  puVar5 = (uint *)(piVar21 + 2);
  if (puVar5 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar35 = puStack_34[1];
      uVar13 = puStack_34[2];
      *puVar5 = *puStack_34;
      piVar21[3] = uVar35;
      piVar21[4] = uVar13;
LAB_0c48ced8:
      piVar21[5] = (int)(piVar21 + 6);
      piVar21[6] = 0;
      piVar21[7] = 0;
      goto LAB_0c48cee4;
    }
    uVar33 = puStack_34[1];
    uVar35 = puStack_34[2];
    if (uVar33 < 0xb) {
      *(byte *)puVar5 = (byte)(uVar33 << 1);
      iVar4 = (int)piVar21 + 9;
LAB_0c48d454:
      func_0x0c595c58(iVar4,uVar35,uVar33 + 1);
      goto LAB_0c48ced8;
    }
    if (uVar33 < 0xfffffff0) {
      uStack_30 = uVar33 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uStack_30);
      piVar21[4] = iVar4;
      *puVar5 = uStack_30 | 1;
      piVar21[3] = uVar33;
      goto LAB_0c48d454;
    }
LAB_0c48d600:
    uVar36 = 0xc48d605;
    FUN_0ca47fd4();
    puVar24 = (uint *)0x0;
    puVar32 = (uint *)0x2;
    bStack_1c0 = (byte)((uint)uRam2cc1d508 >> 0x18);
    uStack_1bf = 0;
    uStack_1c8 = CONCAT31((int3)uRam2cc1d504,0x10);
    uStack_1c4._0_1_ = (undefined1)((uint)uRam2cc1d504 >> 0x18);
    uStack_1c4 = CONCAT31((int3)uRam2cc1d508,(undefined1)uStack_1c4);
    uStack_180 = 0x25;
    uStack_17c = 0xc48b63d;
    uStack_1a0 = CONCAT22(uStack_1be,(ushort)bStack_1c0);
    uStack_1b3 = 0;
    uStack_1a8 = uStack_1c8;
    puStack_178 = &UNK_0c48f891;
    uStack_168 = 2;
    uStack_174 = uStack_1c8;
    uStack_1bc = CONCAT31((int3)uRam2cc1d510,0x10);
    uStack_1b8._1_3_ = (undefined3)uRam2cc1d514;
    uStack_1b8 = CONCAT31(uStack_1b8._1_3_,(char)((uint)uRam2cc1d510 >> 0x18));
    bStack_1b4 = (byte)((uint)uRam2cc1d514 >> 0x18);
    uStack_188 = CONCAT22(uStack_1b2,(ushort)bStack_1b4);
    uStack_190 = uStack_1bc;
    uStack_160 = 0xc48b685;
    uStack_14c = 2;
    uStack_15c = 0xc48f299;
    uStack_158 = uStack_1bc;
    uStack_164 = 0x93;
    uStack_1a4 = uStack_1c4;
    uStack_18c = uStack_1b8;
    uStack_170 = uStack_1c4;
    uStack_16c = uStack_1a0;
    uStack_154 = uStack_1b8;
    uStack_150 = uStack_188;
    uStack_64 = uVar27;
    piStack_60 = piVar21;
    puStack_5c = puVar5;
    puStack_58 = (undefined1 *)&pbStack_40;
    piStack_54 = param_3;
    uStack_50 = uVar12;
    uStack_4c = uVar35;
    puStack_48 = (undefined1 *)uVar33;
    uStack_44 = uVar36;
    puVar5 = (uint *)FUN_0c9c1e5c(0x10);
    *(undefined1 *)((int)puVar5 + 0xb) = 0;
    uVar20 = uRam2cc1cdca;
    uVar12 = uRam2cc1cdc4;
    uVar33 = uRam2cc1cdc0;
    *(undefined2 *)(puVar5 + 2) = uRam2cc1cdc8;
    *puVar5 = uVar33;
    puVar5[1] = uVar12;
    *(undefined1 *)((int)puVar5 + 10) = uVar20;
    puVar6 = (uint *)FUN_0c9c1e5c(0x10);
    uStack_144 = 0xc48b6d1;
    *puVar6 = *puVar5;
    uStack_148 = 0x10;
    puVar6[1] = puVar5[1];
    puVar31 = (uint *)0x20103d08;
    puVar6[2] = puVar5[2];
    puStack_140 = &UNK_0c48f595;
    puStack_1d4 = puVar6;
    puStack_134 = (uint *)FUN_0c9c1e5c(0x10);
    puVar28 = puRam20103d0c;
    uStack_13c = 0x11;
    uStack_138 = 0xb;
    uStack_12c = 0x1b;
    uStack_120 = 0x3002;
    uStack_110 = 0x9e;
    *puStack_134 = *puVar6;
    uStack_130 = 2;
    puStack_134[1] = puVar6[1];
    uStack_114 = 2;
    puStack_134[2] = puVar6[2];
    uStack_f8 = 2;
    uStack_128 = 0xc48b71d;
    uStack_104 = 0;
    uStack_124 = 0xc48b739;
    uStack_10c = 0xc48b771;
    uStack_108 = 0xc48b78d;
    if (puVar28 != (uint *)0x0) {
      do {
        puRam20103d08[(int)puVar24] = 0;
        puVar6 = puRam20103d10;
        puVar24 = (uint *)((int)puVar24 + 1);
      } while (puVar28 != puVar24);
      puRam20103d10 = (uint *)0x0;
      uRam20103d14 = 0;
      if (puVar6 != (uint *)0x0) {
        puVar28 = &uStack_164;
        puStack_1d8 = puVar5;
        do {
          puVar30 = puVar6 + 2;
          puVar6[2] = puVar28[-7];
          puVar6[3] = puVar28[-6];
          puVar6[4] = puVar28[-5];
          puStack_1cc = puVar28;
          FUN_0c9c2ef4(puVar6 + 5,puVar28 + -4);
          puVar17 = (uint *)*puVar30;
          *(char *)(puVar6 + 8) = (char)puVar28[-1];
          puVar24 = (uint *)*puVar6;
          puVar6[1] = (uint)puVar17;
          if (puRam20103d0c == (uint *)0x0) {
            fVar39 = (float)FPRoundInt((float)(uRam20103d14 + 1) / fRam20103d18,0x20,1,0);
            puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar30 < (uint *)0x2) {
              puVar5 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103d08 != (uint *)0x0) {
                puVar30 = (uint *)0x2;
                puVar32 = puRam20103d08;
                puRam20103d08 = puVar5;
                goto LAB_0c48e706;
              }
              puVar30 = (uint *)0x2;
              puRam20103d08 = puVar5;
              *puVar5 = 0;
              puRam20103d0c = (uint *)0x2;
LAB_0c48e71c:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
                puVar5 = puRam20103d10;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar30 * 4);
              if (puRam20103d10 != (uint *)0x0) {
                uVar33 = (int)puVar30 - 1;
                puVar32 = (uint *)puRam20103d10[1];
                if ((uVar33 & (uint)puVar30) != 0) {
                  if (puVar30 <= puVar32) {
                    puVar32 = (uint *)((int)puVar32 - (int)puVar30 * ((uint)puVar32 / (uint)puVar30)
                                      );
                  }
                  puRam20103d08[(int)puVar32] = 0x20103d10;
                  puVar17 = (uint *)*puVar5;
joined_r0x0c48e754:
                  if (puVar17 != (uint *)0x0) {
                    do {
                      puVar7 = (uint *)puVar17[1];
                      if (puVar30 <= puVar7) {
                        puVar7 = (uint *)((int)puVar7 -
                                         (int)puVar30 * ((uint)puVar7 / (uint)puVar30));
                      }
                      if (puVar7 != puVar32) {
                        if (puRam20103d08[(int)puVar7] != 0) goto code_r0x0c48e76c;
                        puRam20103d08[(int)puVar7] = (uint)puVar5;
                      }
                      puVar37 = (uint *)*puVar17;
                      puVar5 = puVar17;
                      puVar17 = puVar37;
                      puVar32 = puVar7;
                      if (puVar37 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c48e7a4;
                }
                goto LAB_0c48eeb8;
              }
            }
            else {
              if (puVar30 == (uint *)0x0) {
                puVar30 = (uint *)0x1;
              }
              if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c48ec2c;
LAB_0c48e6f0:
              puVar17 = puRam20103d0c;
              if ((uint *)0x3fffffff < puVar30) goto LAB_0c48f28c;
              puVar5 = (uint *)FUN_0c9c1e5c((int)puVar30 << 2);
              bVar38 = puRam20103d08 != (uint *)0x0;
              puVar32 = puRam20103d08;
              puRam20103d08 = puVar5;
              if (bVar38) {
LAB_0c48e706:
                FUN_0c9c1eac(puVar32,(int)puRam20103d0c << 2);
              }
              puRam20103d0c = puVar30;
              *puRam20103d08 = 0;
              if (puVar30 != (uint *)0x1) goto LAB_0c48e71c;
              if (puRam20103d10 == (uint *)0x0) goto LAB_0c48e7a4;
              uVar33 = 0;
              puVar32 = (uint *)puRam20103d10[1];
LAB_0c48eeb8:
              puVar5 = puRam20103d10;
              puRam20103d08[uVar33 & (uint)puVar32] = 0x20103d10;
              uVar12 = uVar33 & (uint)puVar32;
              puVar32 = (uint *)*puVar5;
              while (puVar17 = puVar32, puVar17 != (uint *)0x0) {
                uVar27 = puVar17[1] & uVar33;
                if (uVar27 != uVar12) {
                  if (puRam20103d08[uVar27] == 0) {
                    puRam20103d08[uVar27] = (uint)puVar5;
                  }
                  else {
                    *puVar5 = *puVar17;
                    *puVar17 = *(uint *)puRam20103d08[uVar27];
                    *(uint **)puRam20103d08[uVar27] = puVar17;
                    puVar17 = puVar5;
                    uVar27 = uVar12;
                  }
                }
                uVar12 = uVar27;
                puVar5 = puVar17;
                puVar32 = (uint *)*puVar17;
              }
            }
LAB_0c48e7a4:
            uVar33 = (int)puRam20103d0c - 1;
            puVar17 = (uint *)puVar6[1];
            puVar7 = (uint *)((uint)puRam20103d0c & uVar33);
LAB_0c48e7b2:
            puVar5 = puRam20103d0c;
            puVar32 = puRam20103d08;
            if (puVar7 == (uint *)0x0) goto LAB_0c48eb26;
            if (puRam20103d0c <= puVar17) {
              puVar17 = (uint *)((int)puVar17 -
                                (int)puRam20103d0c * ((uint)puVar17 / (uint)puRam20103d0c));
            }
            puVar30 = (uint *)puRam20103d08[(int)puVar17];
            if (puVar30 != (uint *)0x0) goto LAB_0c48e7ce;
LAB_0c48eb34:
            *puVar6 = (uint)puRam20103d10;
            puRam20103d10 = puVar6;
            puRam20103d08[(int)puVar17] = 0x20103d10;
            if (*puVar6 != 0) {
              puVar17 = *(uint **)(*puVar6 + 4);
              if (puVar7 == (uint *)0x0) {
                puVar17 = (uint *)((uint)puVar17 & uVar33);
              }
              else if (puVar5 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar5 * ((uint)puVar17 / (uint)puVar5));
              }
              puRam20103d08[(int)puVar17] = (uint)puVar6;
            }
          }
          else {
            uVar33 = (int)puRam20103d0c - 1;
            puVar7 = (uint *)((uint)puRam20103d0c & uVar33);
            puVar32 = puRam20103d08;
            if (puVar7 == (uint *)0x0) {
              puVar37 = (uint *)((uint)puVar17 & uVar33);
              piVar21 = (int *)puRam20103d08[(int)puVar37];
              if (piVar21 == (int *)0x0) goto LAB_0c48eb7e;
LAB_0c48d7d2:
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) goto LAB_0c48eb7e;
              puVar5 = puStack_1d8;
              if (puVar7 == (uint *)0x0) {
                do {
                  while (puVar17 != (uint *)piVar21[1]) {
                    if ((puVar37 != (uint *)(uVar33 & (uint)piVar21[1])) ||
                       (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c48ec8e;
                  }
                  puVar32 = (uint *)0x0;
                  if (piVar21[2] == *puVar30) goto joined_r0x0c48d812;
                  piVar21 = (int *)*piVar21;
                } while (piVar21 != (int *)0x0);
LAB_0c48ec8e:
                puVar32 = (uint *)0x0;
              }
              else {
                puStack_1d0 = puVar7;
                do {
                  puVar11 = (uint *)piVar21[1];
                  if (puVar17 == puVar11) {
                    if (*puVar30 == piVar21[2]) goto joined_r0x0c48d812;
                  }
                  else {
                    if (puRam20103d0c <= puVar11) {
                      puVar32 = (uint *)((uint)puVar11 / (uint)puRam20103d0c);
                      puVar11 = (uint *)((int)puVar11 - (int)puRam20103d0c * (int)puVar32);
                    }
                    if (puVar37 != puVar11) break;
                  }
                  piVar21 = (int *)*piVar21;
                } while (piVar21 != (int *)0x0);
              }
              fVar40 = (float)(uRam20103d14 + 1);
              fVar39 = (float)puRam20103d0c * fRam20103d18;
              if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
              goto LAB_0c48ea84;
              puVar7 = (uint *)((uint)puRam20103d0c & uVar33);
              goto LAB_0c48e7b2;
            }
            puVar37 = puVar17;
            if (puRam20103d0c <= puVar17) {
              puVar37 = (uint *)((int)puVar17 -
                                (int)puRam20103d0c * ((uint)puVar17 / (uint)puRam20103d0c));
            }
            piVar21 = (int *)puRam20103d08[(int)puVar37];
            if (piVar21 != (int *)0x0) goto LAB_0c48d7d2;
LAB_0c48eb7e:
            fVar40 = (float)(uRam20103d14 + 1);
            if (-1 < (int)((uint)((float)puRam20103d0c * fRam20103d18 < fVar40) << 0x1f))
            goto LAB_0c48e7b2;
LAB_0c48ea84:
            puVar5 = (uint *)((int)puRam20103d0c * 2);
            if (puRam20103d0c < (uint *)0x3) {
              fVar39 = (float)FPRoundInt(fVar40 / fRam20103d18,0x20,1,0);
              puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar30 < (uint *)((int)puVar5 + 1)) {
                puVar30 = (uint *)((int)puVar5 + 1);
              }
              if (((int)puVar30 - 1U & (uint)puVar30) == 0) goto LAB_0c48e6f0;
LAB_0c48ec2c:
              puVar30 = (uint *)FUN_0c9b1a94(puVar30);
LAB_0c48eab8:
              if (puRam20103d0c < puVar30) goto LAB_0c48e6f0;
              if (puVar30 < puRam20103d0c) goto LAB_0c48eac2;
              goto LAB_0c48e7a4;
            }
            fVar39 = (float)FPRoundInt(fVar40 / fRam20103d18,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar7 != (uint *)0x0) {
              puVar5 = (uint *)((int)puVar5 + 1);
            }
            puVar30 = puVar5;
            if (puVar5 < puVar17) {
              puVar30 = puVar17;
            }
            if (puVar30 != (uint *)0x1) {
              if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c48ec2c;
              goto LAB_0c48eab8;
            }
            puVar30 = (uint *)0x2;
LAB_0c48eac2:
            puVar17 = puRam20103d0c;
            fVar39 = (float)FPRoundInt((float)uRam20103d14 / fRam20103d18,0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            puVar32 = puVar30;
            if (((uint *)0x2 < puRam20103d0c) &&
               (((int)puRam20103d0c - 1U & (uint)puRam20103d0c) == 0)) {
              if ((uint *)0x1 < puVar5) {
                puVar5 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                if (puVar30 < puVar5) goto LAB_0c48ed8c;
                goto LAB_0c48ed92;
              }
              if (puVar5 <= puVar30) goto LAB_0c48eaf8;
              puVar32 = (uint *)0x1;
LAB_0c48ed9a:
              puVar17 = (uint *)FUN_0c9c1e5c((int)puVar32 * 4);
              puVar5 = puRam20103d08;
              bVar38 = puRam20103d08 != (uint *)0x0;
              puRam20103d08 = puVar17;
              if (bVar38) {
                FUN_0c9c1eac(puVar5,(int)puRam20103d0c << 2);
              }
              uVar33 = 0;
              puRam20103d0c = puVar32;
              *puRam20103d08 = 0;
              if (puVar32 == (uint *)0x1) {
                if (puRam20103d10 != (uint *)0x0) {
                  puVar5 = (uint *)puRam20103d10[1];
LAB_0c48f212:
                  puVar32 = puRam20103d10;
                  puRam20103d08[(uint)puVar5 & uVar33] = 0x20103d10;
                  uVar12 = (uint)puVar5 & uVar33;
                  puVar5 = (uint *)*puVar32;
                  while (puVar17 = puVar5, puVar17 != (uint *)0x0) {
                    uVar27 = puVar17[1] & uVar33;
                    if (uVar27 != uVar12) {
                      if (puRam20103d08[uVar27] == 0) {
                        puRam20103d08[uVar27] = (uint)puVar32;
                      }
                      else {
                        *puVar32 = *puVar17;
                        *puVar17 = *(uint *)puRam20103d08[uVar27];
                        *(uint **)puRam20103d08[uVar27] = puVar17;
                        puVar17 = puVar32;
                        uVar27 = uVar12;
                      }
                    }
                    uVar12 = uVar27;
                    puVar32 = puVar17;
                    puVar5 = (uint *)*puVar17;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
                  puVar17 = puRam20103d10;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar32 * 4 != iVar4);
                if (puRam20103d10 != (uint *)0x0) {
                  uVar33 = (int)puVar32 - 1;
                  puVar5 = (uint *)puRam20103d10[1];
                  if ((uVar33 & (uint)puVar32) == 0) goto LAB_0c48f212;
                  if (puVar32 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar32 * ((uint)puVar5 / (uint)puVar32));
                  }
                  puRam20103d08[(int)puVar5] = 0x20103d10;
LAB_0c48edfa:
                  puVar7 = puVar5;
                  puVar30 = puVar17;
                  puVar17 = (uint *)*puVar30;
                  if (puVar17 != (uint *)0x0) {
                    while( true ) {
                      puVar5 = (uint *)puVar17[1];
                      if (puVar32 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puVar32 * ((uint)puVar5 / (uint)puVar32));
                      }
                      if (puVar5 == puVar7) goto LAB_0c48edfa;
                      if (puRam20103d08[(int)puVar5] == 0) break;
                      *puVar30 = *puVar17;
                      *puVar17 = *(uint *)puRam20103d08[(int)puVar5];
                      *(uint **)puRam20103d08[(int)puVar5] = puVar17;
                      puVar17 = (uint *)*puVar30;
                      if (puVar17 == (uint *)0x0) goto LAB_0c48e7a4;
                    }
                    puRam20103d08[(int)puVar5] = (uint)puVar30;
                    goto LAB_0c48edfa;
                  }
                }
              }
              goto LAB_0c48e7a4;
            }
            puVar5 = (uint *)FUN_0c9b1a94();
            if (puVar30 < puVar5) {
LAB_0c48ed8c:
              puVar32 = puVar5;
              if (puVar17 <= puVar5) goto LAB_0c48e7a4;
LAB_0c48ed92:
              if (puVar32 < (uint *)0x40000000) goto LAB_0c48ed9a;
              goto LAB_0c48f28c;
            }
LAB_0c48eaf8:
            puVar5 = puRam20103d08;
            if (puVar30 != (uint *)0x0) goto LAB_0c48ed92;
            if (puRam20103d08 == (uint *)0x0) {
              puVar32 = (uint *)0x0;
              puRam20103d08 = puVar30;
            }
            else {
              puRam20103d08 = puVar30;
              FUN_0c9c1eac(puVar5,(int)puRam20103d0c << 2);
              puVar32 = puRam20103d08;
            }
            uVar33 = 0xffffffff;
            puVar17 = (uint *)puVar6[1];
            puVar5 = (uint *)0x0;
            puRam20103d0c = puVar30;
LAB_0c48eb26:
            puVar17 = (uint *)((uint)puVar17 & uVar33);
            puVar30 = (uint *)puVar32[(int)puVar17];
            puVar7 = (uint *)0x0;
            if (puVar30 == (uint *)0x0) goto LAB_0c48eb34;
LAB_0c48e7ce:
            *puVar6 = *puVar30;
            *puVar30 = (uint)puVar6;
          }
          uRam20103d14 = uRam20103d14 + 1;
          puVar5 = puStack_1d8;
joined_r0x0c48d812:
          puStack_1d8 = puVar5;
          if (puVar24 == (uint *)0x0) {
            if (puStack_1cc == &uStack_f4) goto joined_r0x0c48d872;
            goto LAB_0c48d8f0;
          }
          puVar28 = puVar28 + 7;
          puVar6 = puVar24;
        } while (puVar28 != &uStack_d8);
        bVar1 = (byte)puVar24[5];
        puVar28 = (uint *)*puVar24;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar24[7],puVar24[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar24,0x24);
          }
          else {
            FUN_0c9c1eac(puVar24,0x24);
          }
          if (puVar28 == (uint *)0x0) break;
          bVar1 = (byte)puVar28[5];
          puVar24 = puVar28;
          puVar28 = (uint *)*puVar28;
        }
        if (puStack_1cc != &uStack_f4) goto LAB_0c48d8f0;
        goto joined_r0x0c48d872;
      }
    }
    puStack_1cc = &uStack_180;
LAB_0c48d8f0:
    puVar28 = puStack_1cc + 7;
    puStack_1d8 = puVar5;
LAB_0c48d8fa:
    do {
      puVar32 = puVar28;
      puVar30 = puRam20103d0c;
      puVar17 = (uint *)puVar32[-7];
      if (puRam20103d0c == (uint *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        uVar33 = (int)puRam20103d0c - 1;
        if (((uint)puRam20103d0c & uVar33) == 0) {
          puVar5 = (uint *)((uint)puVar17 & uVar33);
        }
        else {
          puVar5 = puVar17;
          if (puRam20103d0c <= puVar17) {
            puVar5 = (uint *)((int)puVar17 -
                             (int)puRam20103d0c * ((uint)puVar17 / (uint)puRam20103d0c));
          }
        }
        puVar6 = (uint *)((int)puVar5 << 2);
        if (((int *)puRam20103d08[(int)puVar5] != (int *)0x0) &&
           (piVar21 = *(int **)puRam20103d08[(int)puVar5], piVar21 != (int *)0x0)) {
          if (((uint)puRam20103d0c & uVar33) == 0) {
            do {
              while (puVar17 != (uint *)piVar21[1]) {
                if ((puVar5 != (uint *)((uint)piVar21[1] & uVar33)) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c48dc6e;
              }
              if (puVar17 == (uint *)piVar21[2]) goto LAB_0c48d998;
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
          else {
            do {
              puVar28 = (uint *)piVar21[1];
              if (puVar17 == puVar28) {
                if (puVar17 == (uint *)piVar21[2]) goto LAB_0c48d998;
              }
              else {
                if (puRam20103d0c <= puVar28) {
                  puVar28 = (uint *)((int)puVar28 -
                                    (int)puRam20103d0c * ((uint)puVar28 / (uint)puRam20103d0c));
                }
                if (puVar5 != puVar28) break;
              }
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
        }
      }
LAB_0c48dc6e:
      puVar28 = (uint *)FUN_0c9c1e5c(0x24);
      puVar5 = puVar28 + 2;
      puVar24 = puVar32;
      if (puVar5 != (uint *)0x0) {
        puVar28[2] = puVar32[-7];
        puVar28[4] = puVar32[-5];
        puVar28[3] = puVar32[-6];
        if ((int)((uint)(byte)puVar32[-4] << 0x1f) < 0) {
          puVar7 = (uint *)puVar32[-3];
          puStack_1cc = (uint *)puVar32[-2];
          if (puVar7 < (uint *)0xb) {
            *(char *)(puVar28 + 5) = (char)((int)puVar7 << 1);
            uVar33 = (int)puVar28 + 0x15;
            puStack_1d0 = puVar5;
          }
          else {
            puStack_1e0 = puVar5;
            if ((uint *)0xffffffef < puVar7) goto LAB_0c48f28c;
            puStack_1d0 = (uint *)((uint)(puVar7 + 4) & 0xfffffff0);
            puStack_1dc = puVar7;
            uVar33 = FUN_0c9c1e5c(puStack_1d0);
            puStack_1e0[4] = (uint)puStack_1dc;
            puStack_1e0[5] = uVar33;
            puStack_1e0[3] = (uint)puStack_1d0 | 1;
            puVar7 = puStack_1dc;
            puStack_1d0 = puStack_1e0;
          }
          func_0x0c595c58(uVar33,puStack_1cc,(int)puVar7 + 1);
          puVar5 = puStack_1d0;
        }
        else {
          uVar33 = puVar32[-3];
          uVar12 = puVar32[-2];
          puVar28[5] = puVar32[-4];
          puVar28[6] = uVar33;
          puVar28[7] = uVar12;
        }
        *(char *)(puVar5 + 6) = (char)puVar32[-1];
      }
      fVar39 = fRam20103d18;
      fVar41 = (float)(uRam20103d14 + 1);
      fVar40 = (float)puVar30 * fRam20103d18;
      puVar28[1] = (uint)puVar17;
      *puVar28 = 0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        puVar5 = puRam20103d08;
        if (puVar30 == (uint *)0x0) {
          puVar5 = (uint *)0x1;
          goto LAB_0c48e072;
        }
LAB_0c48dce6:
        puVar24 = *(uint **)((int)puVar5 + (int)puVar6);
        if (puVar24 != (uint *)0x0) goto LAB_0c48dcf0;
LAB_0c48e178:
        puVar24 = puVar28;
        *puVar28 = (uint)puRam20103d10;
        puRam20103d10 = puVar24;
        *(undefined4 *)((int)puVar5 + (int)puVar6) = 0x20103d10;
        if (*puVar28 != 0) {
          puVar5 = *(uint **)(*puVar28 + 4);
          if (((uint)puVar30 & (int)puVar30 - 1U) == 0) {
            puVar5 = (uint *)((uint)puVar5 & (int)puVar30 - 1U);
          }
          else if (puVar30 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 - (int)puVar30 * ((uint)puVar5 / (uint)puVar30));
          }
          puRam20103d08[(int)puVar5] = (uint)puVar28;
        }
      }
      else {
        puVar5 = (uint *)((int)puVar30 * 2);
        if (puVar30 < (uint *)0x3) {
          puVar5 = (uint *)((int)puVar5 + 1);
        }
        else if (((int)puVar30 - 1U & (uint)puVar30) != 0) {
          puVar5 = (uint *)((int)puVar5 + 1);
        }
LAB_0c48e072:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        puVar7 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar7 < puVar5) {
          puVar7 = puVar5;
        }
        if (puVar7 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103d0c) {
            puVar7 = (uint *)0x2;
            goto LAB_0c48e2ee;
          }
          puVar5 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103d08 != (uint *)0x0) {
            puVar7 = (uint *)0x2;
            puVar6 = puRam20103d08;
            puRam20103d08 = puVar5;
            goto LAB_0c48e0ba;
          }
          puRam20103d08 = puVar5;
          *puVar5 = 0;
          puVar7 = (uint *)0x2;
          puRam20103d0c = (uint *)0x2;
LAB_0c48e0d4:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
            puVar5 = puRam20103d10;
            iVar4 = iVar4 + 4;
          } while ((int)puVar7 * 4 != iVar4);
          if (puRam20103d10 != (uint *)0x0) {
            uVar33 = (int)puVar7 - 1;
            puVar6 = (uint *)puRam20103d10[1];
            if ((uVar33 & (uint)puVar7) != 0) {
              if (puVar7 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
              }
              puRam20103d08[(int)puVar6] = 0x20103d10;
              puVar24 = (uint *)*puVar5;
joined_r0x0c48e10c:
              if (puVar24 != (uint *)0x0) {
                do {
                  puVar30 = puVar24;
                  puVar37 = (uint *)puVar30[1];
                  if (puVar7 <= puVar37) {
                    puVar37 = (uint *)((int)puVar37 - (int)puVar7 * ((uint)puVar37 / (uint)puVar7));
                  }
                  if (puVar37 != puVar6) {
                    if (puRam20103d08[(int)puVar37] != 0) goto code_r0x0c48e11c;
                    puRam20103d08[(int)puVar37] = (uint)puVar5;
                  }
                  puVar24 = (uint *)*puVar30;
                  puVar5 = puVar30;
                  puVar6 = puVar37;
                  if ((uint *)*puVar30 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c48e156;
            }
LAB_0c48e4e2:
            puVar5 = puRam20103d10;
            puRam20103d08[(uint)puVar6 & uVar33] = 0x20103d10;
            uVar12 = (uint)puVar6 & uVar33;
            puVar6 = (uint *)*puVar5;
            while (puVar24 = puVar6, puVar24 != (uint *)0x0) {
              uVar27 = puVar24[1] & uVar33;
              if (uVar27 != uVar12) {
                if (puRam20103d08[uVar27] == 0) {
                  puRam20103d08[uVar27] = (uint)puVar5;
                }
                else {
                  *puVar5 = *puVar24;
                  *puVar24 = *(uint *)puRam20103d08[uVar27];
                  *(uint **)puRam20103d08[uVar27] = puVar24;
                  puVar24 = puVar5;
                  uVar27 = uVar12;
                }
              }
              uVar12 = uVar27;
              puVar5 = puVar24;
              puVar6 = (uint *)*puVar24;
            }
          }
        }
        else {
          if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
            puVar7 = (uint *)FUN_0c9b1a94(puVar7);
          }
          if (puRam20103d0c < puVar7) {
            puVar30 = puRam20103d0c;
            puVar6 = puVar7;
            if ((uint *)0x3fffffff < puVar7) goto LAB_0c48f28c;
            puVar5 = (uint *)FUN_0c9c1e5c((int)puVar7 << 2);
            bVar38 = puRam20103d08 != (uint *)0x0;
            puVar6 = puRam20103d08;
            puRam20103d08 = puVar5;
            if (bVar38) {
LAB_0c48e0ba:
              FUN_0c9c1eac(puVar6,(int)puRam20103d0c << 2);
            }
            puRam20103d0c = puVar7;
            *puRam20103d08 = 0;
            if (puVar7 != (uint *)0x1) goto LAB_0c48e0d4;
            if (puRam20103d10 != (uint *)0x0) {
              uVar33 = 0;
              puVar6 = (uint *)puRam20103d10[1];
              goto LAB_0c48e4e2;
            }
          }
          else {
LAB_0c48e2ee:
            puVar30 = puRam20103d0c;
            if (puVar7 < puRam20103d0c) {
              fVar39 = (float)FPRoundInt((float)uRam20103d14 / fRam20103d18,0x20,1,0);
              puVar6 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar5 = puVar7;
              if ((puRam20103d0c < (uint *)0x3) ||
                 (((int)puRam20103d0c - 1U & (uint)puRam20103d0c) != 0)) {
                puVar6 = (uint *)FUN_0c9b1a94();
                if (puVar7 < puVar6) {
LAB_0c48e412:
                  puVar5 = puVar6;
                  if (puVar30 <= puVar6) goto LAB_0c48e156;
                }
                else {
LAB_0c48e652:
                  puVar6 = puRam20103d08;
                  if (puVar7 == (uint *)0x0) {
                    if (puRam20103d08 == (uint *)0x0) {
                      puVar5 = (uint *)0x0;
                      puRam20103d08 = puVar7;
                    }
                    else {
                      puRam20103d08 = puVar7;
                      FUN_0c9c1eac(puVar6,(int)puRam20103d0c << 2);
                      puVar5 = puRam20103d08;
                    }
                    puVar30 = (uint *)0x0;
                    puVar6 = (uint *)((int)puVar17 << 2);
                    puRam20103d0c = puVar7;
                    goto LAB_0c48dce6;
                  }
                }
LAB_0c48e334:
                puVar6 = puVar7;
                if ((uint *)0x3fffffff < puVar5) goto LAB_0c48f28c;
              }
              else {
                if ((uint *)0x1 < puVar6) {
                  puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                  if (puVar7 < puVar6) goto LAB_0c48e412;
                  goto LAB_0c48e334;
                }
                if (puVar6 <= puVar7) goto LAB_0c48e652;
                puVar5 = (uint *)0x1;
              }
              puStack_1cc = puVar5;
              puVar24 = (uint *)FUN_0c9c1e5c((int)puVar5 * 4);
              puVar6 = puRam20103d08;
              bVar38 = puRam20103d08 != (uint *)0x0;
              puRam20103d08 = puVar24;
              if (bVar38) {
                FUN_0c9c1eac(puVar6,(int)puRam20103d0c << 2);
              }
              uVar33 = 0;
              puRam20103d0c = puStack_1cc;
              *puRam20103d08 = 0;
              if (puStack_1cc == (uint *)0x1) {
                if (puRam20103d10 != (uint *)0x0) {
                  puVar5 = (uint *)puRam20103d10[1];
                  goto LAB_0c48f0c4;
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
                  puVar6 = puRam20103d10;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar5 * 4 - iVar4 != 0);
                if (puRam20103d10 != (uint *)0x0) {
                  uVar33 = (int)puStack_1cc - 1;
                  puVar5 = (uint *)puRam20103d10[1];
                  if ((uVar33 & (uint)puStack_1cc) != 0) {
                    if (puStack_1cc <= puVar5) {
                      puVar5 = (uint *)((int)puVar5 -
                                       (int)puStack_1cc * ((uint)puVar5 / (uint)puStack_1cc));
                    }
                    puRam20103d08[(int)puVar5] = 0x20103d10;
                    puVar24 = (uint *)*puVar6;
joined_r0x0c48e3a8:
                    if (puVar24 != (uint *)0x0) {
                      do {
                        puVar30 = puVar24;
                        puVar7 = (uint *)puVar30[1];
                        if (puStack_1cc <= puVar7) {
                          puVar7 = (uint *)((int)puVar7 -
                                           (int)puStack_1cc * ((uint)puVar7 / (uint)puStack_1cc));
                        }
                        if (puVar7 != puVar5) {
                          if (puRam20103d08[(int)puVar7] != 0) goto code_r0x0c48e3ca;
                          puRam20103d08[(int)puVar7] = (uint)puVar6;
                        }
                        puVar24 = (uint *)*puVar30;
                        puVar6 = puVar30;
                        puVar5 = puVar7;
                        if ((uint *)*puVar30 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c48e156;
                  }
LAB_0c48f0c4:
                  puVar6 = puRam20103d10;
                  puRam20103d08[(uint)puVar5 & uVar33] = 0x20103d10;
                  uVar12 = (uint)puVar5 & uVar33;
                  puVar5 = (uint *)*puVar6;
                  while (puVar24 = puVar5, puVar24 != (uint *)0x0) {
                    uVar27 = puVar24[1] & uVar33;
                    if (uVar12 != uVar27) {
                      if (puRam20103d08[uVar27] == 0) {
                        puRam20103d08[uVar27] = (uint)puVar6;
                      }
                      else {
                        *puVar6 = *puVar24;
                        *puVar24 = *(uint *)puRam20103d08[uVar27];
                        *(uint **)puRam20103d08[uVar27] = puVar24;
                        puVar24 = puVar6;
                        uVar27 = uVar12;
                      }
                    }
                    uVar12 = uVar27;
                    puVar6 = puVar24;
                    puVar5 = (uint *)*puVar24;
                  }
                }
              }
            }
          }
        }
LAB_0c48e156:
        puVar30 = puRam20103d0c;
        puVar5 = puRam20103d08;
        if (((int)puRam20103d0c - 1U & (uint)puRam20103d0c) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (int)puRam20103d0c - 1U);
LAB_0c48e1a8:
          puVar6 = (uint *)((int)puVar17 << 2);
          goto LAB_0c48dce6;
        }
        if (puVar17 < puRam20103d0c) goto LAB_0c48e1a8;
        iVar4 = (int)puVar17 - (int)puRam20103d0c * ((uint)puVar17 / (uint)puRam20103d0c);
        puVar6 = (uint *)(iVar4 * 4);
        puVar24 = (uint *)puRam20103d08[iVar4];
        if (puVar24 == (uint *)0x0) goto LAB_0c48e178;
LAB_0c48dcf0:
        *puVar28 = *puVar24;
        *puVar24 = (uint)puVar28;
      }
      uRam20103d14 = uRam20103d14 + 1;
      puVar28 = puVar32 + 7;
    } while (puVar32 != &uStack_f4);
    goto LAB_0c48d9a4;
  }
LAB_0c48cee4:
  fVar39 = (float)param_3[4];
  fVar41 = (float)(param_3[3] + 1);
  fVar40 = (float)uVar12 * fVar39;
  piVar21[1] = uVar27;
  *piVar21 = 0;
  if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
    if (uVar12 == 0) {
      uVar13 = 1;
      goto LAB_0c48d124;
    }
    iVar4 = *param_3;
  }
  else {
    uVar13 = uVar12 * 2;
    if (uVar12 < 3) {
      uVar13 = uVar13 + 1;
    }
    else if ((uVar12 - 1 & uVar12) != 0) {
      uVar13 = uVar13 + 1;
    }
LAB_0c48d124:
    fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
    uVar35 = (uint)(0.0 < fVar39) * (int)fVar39;
    if (uVar35 < uVar13) {
      uVar35 = uVar13;
    }
    if (uVar35 == 1) {
      uVar12 = param_3[1];
      if (1 < uVar12) {
        uVar35 = 2;
        goto LAB_0c48d2b4;
      }
      puVar10 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar4 = *param_3;
      *param_3 = (int)puVar10;
      if (iVar4 != 0) {
        uVar35 = 2;
LAB_0c48d172:
        FUN_0c9c1eac(iVar4,param_3[1] << 2);
        puVar10 = (undefined4 *)*param_3;
        goto LAB_0c48d180;
      }
      uVar35 = 2;
      *puVar10 = 0;
      param_3[1] = 2;
LAB_0c48d194:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar10 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (uVar35 * 4 == iVar4) break;
        puVar10 = (undefined4 *)*param_3;
      }
      piVar23 = (int *)param_3[2];
      if (piVar23 != (int *)0x0) {
        uVar33 = uVar35 - 1;
        uVar12 = piVar23[1];
        if ((uVar33 & uVar35) != 0) {
          if (uVar35 <= uVar12) {
            uVar12 = uVar12 - uVar35 * (uVar12 / uVar35);
          }
          *(int **)(*param_3 + uVar12 * 4) = param_3 + 2;
          piVar29 = (int *)*piVar23;
joined_r0x0c48d1e0:
          if (piVar29 != (int *)0x0) {
            do {
              uVar33 = piVar29[1];
              if (uVar35 <= uVar33) {
                uVar33 = uVar33 - uVar35 * (uVar33 / uVar35);
              }
              if (uVar33 != uVar12) {
                if (*(int *)(*param_3 + uVar33 * 4) != 0) goto code_r0x0c48d1f6;
                *(int **)(*param_3 + uVar33 * 4) = piVar23;
              }
              piVar14 = (int *)*piVar29;
              uVar12 = uVar33;
              piVar23 = piVar29;
              piVar29 = piVar14;
              if (piVar14 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c48d234;
        }
LAB_0c48d49a:
        uVar12 = uVar12 & uVar33;
        *(int **)(*param_3 + uVar12 * 4) = param_3 + 2;
        piVar29 = (int *)*piVar23;
joined_r0x0c48d4ac:
        if (piVar29 != (int *)0x0) {
          do {
            uVar35 = uVar33 & piVar29[1];
            if (uVar35 != uVar12) {
              if (*(int *)(*param_3 + uVar35 * 4) != 0) goto code_r0x0c48d4c4;
              *(int **)(*param_3 + uVar35 * 4) = piVar23;
            }
            piVar14 = (int *)*piVar29;
            uVar12 = uVar35;
            piVar23 = piVar29;
            piVar29 = piVar14;
            if (piVar14 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c48d234:
      uVar12 = param_3[1];
LAB_0c48d238:
      iVar4 = *param_3;
      if ((uVar12 - 1 & uVar12) == 0) {
        uVar27 = uVar27 & uVar12 - 1;
      }
      else if (uVar12 <= uVar27) {
        iStack_2c = (uVar27 - uVar12 * (uVar27 / uVar12)) * 4;
        piVar23 = *(int **)(iVar4 + iStack_2c);
        goto joined_r0x0c48d25c;
      }
    }
    else {
      if ((uVar35 - 1 & uVar35) != 0) {
        uVar35 = FUN_0c9b1a94(uVar35);
      }
      uVar12 = param_3[1];
      if (uVar12 < uVar35) {
        if (0x3fffffff < uVar35) goto LAB_0c48d600;
        puVar10 = (undefined4 *)FUN_0c9c1e5c(uVar35 << 2);
        iVar4 = *param_3;
        *param_3 = (int)puVar10;
        if (iVar4 != 0) goto LAB_0c48d172;
LAB_0c48d180:
        uVar33 = 0;
        param_3[1] = uVar35;
        *puVar10 = 0;
        if (uVar35 != 1) {
          puVar10 = (undefined4 *)*param_3;
          goto LAB_0c48d194;
        }
        piVar23 = (int *)param_3[2];
        if (piVar23 != (int *)0x0) {
          uVar12 = piVar23[1];
          goto LAB_0c48d49a;
        }
        goto LAB_0c48d234;
      }
LAB_0c48d2b4:
      if (uVar12 <= uVar35) goto LAB_0c48d238;
      fVar39 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar13 = (uint)(0.0 < fVar39) * (int)fVar39;
      uVar33 = uVar35;
      if ((2 < uVar12) && ((uVar12 - 1 & uVar12) == 0)) {
        if (1 < uVar13) {
          uVar13 = 1 << (0x20U - LZCOUNT(uVar13 - 1) & 0xff);
          if (uVar35 < uVar13) goto LAB_0c48d430;
          goto LAB_0c48d308;
        }
        if (uVar13 <= uVar35) goto LAB_0c48d532;
        uVar33 = 1;
LAB_0c48d310:
        puVar10 = (undefined4 *)FUN_0c9c1e5c(uVar33 * 4);
        iVar4 = *param_3;
        *param_3 = (int)puVar10;
        if (iVar4 == 0) {
          param_3[1] = uVar33;
        }
        else {
          FUN_0c9c1eac(iVar4,param_3[1] << 2);
          puVar10 = (undefined4 *)*param_3;
          param_3[1] = uVar33;
        }
        *puVar10 = 0;
        if (uVar33 == 1) {
          piVar23 = (int *)param_3[2];
          if (piVar23 != (int *)0x0) {
            uVar35 = 0;
            uVar12 = piVar23[1];
LAB_0c48d580:
            *(int **)(*param_3 + (uVar12 & uVar35) * 4) = param_3 + 2;
            uVar33 = uVar12 & uVar35;
            piVar29 = (int *)*piVar23;
            while (piVar14 = piVar29, piVar14 != (int *)0x0) {
              uVar12 = piVar14[1] & uVar35;
              if (uVar12 != uVar33) {
                if (*(int *)(*param_3 + uVar12 * 4) == 0) {
                  *(int **)(*param_3 + uVar12 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar14;
                  *piVar14 = **(undefined4 **)(*param_3 + uVar12 * 4);
                  **(int **)(*param_3 + uVar12 * 4) = (int)piVar14;
                  uVar12 = uVar33;
                  piVar14 = piVar23;
                }
              }
              uVar33 = uVar12;
              piVar23 = piVar14;
              piVar29 = (int *)*piVar14;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while (uVar33 * 4 != iVar4);
          piVar23 = (int *)param_3[2];
          if (piVar23 != (int *)0x0) {
            uVar35 = uVar33 - 1;
            uVar12 = piVar23[1];
            if ((uVar35 & uVar33) == 0) goto LAB_0c48d580;
            if (uVar33 <= uVar12) {
              uVar12 = uVar12 - uVar33 * (uVar12 / uVar33);
            }
            *(int **)(*param_3 + uVar12 * 4) = param_3 + 2;
            for (piVar29 = (int *)*piVar23; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
              uVar35 = piVar29[1];
              if (uVar33 <= uVar35) {
                uVar35 = uVar35 - uVar33 * (uVar35 / uVar33);
              }
              if (uVar35 != uVar12) {
                if (*(int *)(*param_3 + uVar35 * 4) == 0) {
                  *(int **)(*param_3 + uVar35 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar29;
                  *piVar29 = **(int **)(*param_3 + uVar35 * 4);
                  **(undefined4 **)(*param_3 + uVar35 * 4) = piVar29;
                  uVar35 = uVar12;
                  piVar29 = piVar23;
                }
              }
              piVar23 = piVar29;
              uVar12 = uVar35;
            }
          }
        }
        goto LAB_0c48d234;
      }
      uVar13 = FUN_0c9b1a94();
      if (uVar35 < uVar13) {
LAB_0c48d430:
        uVar33 = uVar13;
        if (uVar12 <= uVar13) goto LAB_0c48d234;
LAB_0c48d308:
        if (0x3fffffff < uVar33) goto LAB_0c48d600;
        goto LAB_0c48d310;
      }
LAB_0c48d532:
      if (uVar35 != 0) goto LAB_0c48d308;
      iVar4 = *param_3;
      *param_3 = 0;
      if (iVar4 == 0) {
        param_3[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c9c1eac(iVar4,param_3[1] << 2);
        iVar4 = *param_3;
        param_3[1] = 0;
      }
      uVar12 = 0;
    }
    iStack_2c = uVar27 << 2;
  }
  piVar23 = *(int **)(iVar4 + iStack_2c);
joined_r0x0c48d25c:
  if (piVar23 == (int *)0x0) {
    iVar15 = param_3[2];
    param_3[2] = (int)piVar21;
    *piVar21 = iVar15;
    *(int **)(iVar4 + iStack_2c) = param_3 + 2;
    if (*piVar21 != 0) {
      uVar33 = *(uint *)(*piVar21 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar33 = uVar33 & uVar12 - 1;
      }
      else if (uVar12 <= uVar33) {
        uVar33 = uVar33 - uVar12 * (uVar33 / uVar12);
      }
      *(int **)(*param_3 + uVar33 * 4) = piVar21;
    }
  }
  else {
    *piVar21 = *piVar23;
    *piVar23 = (int)piVar21;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c48cf3a:
  piVar21 = *(int **)(iStack_38 + 8);
  if (piVar21 != (int *)0x0) {
    puVar32 = puVar5 + 4;
LAB_0c48cf50:
    do {
      puVar28 = (uint *)puVar5[4];
      puVar6 = puVar32;
      puVar31 = puVar32;
      if (puVar28 != (uint *)0x0) {
        uVar33 = puVar28[4];
        do {
          puVar6 = puVar28;
          if (piVar21[2] < (int)uVar33) {
            puVar24 = (uint *)*puVar28;
            puVar31 = puVar28;
          }
          else {
            if (piVar21[2] <= (int)uVar33) {
              if (*puVar31 != 0) {
                piVar21 = (int *)*piVar21;
                if (piVar21 == (int *)0x0) {
                  return;
                }
                goto LAB_0c48cf50;
              }
              break;
            }
            puVar24 = (uint *)puVar28[1];
            puVar31 = puVar28 + 1;
          }
          if (puVar24 == (uint *)0x0) break;
          uVar33 = puVar24[4];
          puVar28 = puVar24;
        } while( true );
      }
      piVar23 = (int *)FUN_0c9c1e5c(0x14);
      iVar4 = piVar21[2];
      *piVar23 = 0;
      piVar23[1] = 0;
      piVar23[4] = iVar4;
      piVar23[2] = (int)puVar6;
      *puVar31 = (uint)piVar23;
      uVar33 = *(uint *)puVar5[3];
      if (uVar33 != 0) {
        puVar5[3] = uVar33;
        piVar23 = (int *)*puVar31;
      }
      piVar29 = (int *)puVar5[4];
      bVar38 = piVar29 == piVar23;
      if (bVar38) {
        uVar33 = 1;
      }
      uVar20 = (undefined1)uVar33;
      if (!bVar38) {
        uVar20 = 0;
      }
      *(undefined1 *)(piVar23 + 3) = uVar20;
      if (!bVar38) {
        do {
          piVar14 = (int *)piVar23[2];
          if ((char)piVar14[3] != '\0') break;
          piVar25 = (int *)piVar14[2];
          piVar9 = (int *)*piVar25;
          if (piVar14 == piVar9) {
            piVar9 = (int *)piVar25[1];
            if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar14 != piVar23) {
                piVar23 = (int *)piVar14[1];
                iVar4 = *piVar23;
                piVar14[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar14;
                  piVar25 = (int *)piVar14[2];
                }
                piVar23[2] = (int)piVar25;
                piVar29 = (int *)*piVar25;
                if (piVar14 == piVar29) {
                  *piVar25 = (int)piVar23;
                }
                if (piVar14 != piVar29) {
                  piVar25[1] = (int)piVar23;
                }
                *piVar23 = (int)piVar14;
                piVar14[2] = (int)piVar23;
                piVar25 = (int *)piVar23[2];
                piVar14 = piVar23;
              }
              *(undefined1 *)(piVar14 + 3) = 1;
              iVar15 = *piVar25;
              *(undefined1 *)(piVar25 + 3) = 0;
              iVar4 = *(int *)(iVar15 + 4);
              *piVar25 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar25;
              }
              piVar29 = (int *)piVar25[2];
              *(int **)(iVar15 + 8) = piVar29;
              piVar23 = (int *)*piVar29;
              if (piVar23 == piVar25) {
                *piVar29 = iVar15;
              }
              if (piVar23 != piVar25) {
                piVar29[1] = iVar15;
              }
              *(int **)(iVar15 + 4) = piVar25;
              piVar25[2] = iVar15;
              break;
            }
          }
          else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar14 == piVar23) {
              iVar4 = piVar23[1];
              *piVar14 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar25 = (int *)piVar14[2];
              }
              piVar23[2] = (int)piVar25;
              piVar29 = (int *)*piVar25;
              if (piVar14 == piVar29) {
                *piVar25 = (int)piVar23;
              }
              if (piVar14 != piVar29) {
                piVar25[1] = (int)piVar23;
              }
              piVar23[1] = (int)piVar14;
              piVar14[2] = (int)piVar23;
              piVar25 = (int *)piVar23[2];
              piVar14 = piVar23;
            }
            *(undefined1 *)(piVar14 + 3) = 1;
            piVar23 = (int *)piVar25[1];
            *(undefined1 *)(piVar25 + 3) = 0;
            iVar4 = *piVar23;
            piVar25[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar25;
            }
            puVar10 = (undefined4 *)piVar25[2];
            piVar23[2] = (int)puVar10;
            piVar29 = (int *)*puVar10;
            if (piVar29 == piVar25) {
              *puVar10 = piVar23;
            }
            if (piVar29 != piVar25) {
              puVar10[1] = piVar23;
            }
            *piVar23 = (int)piVar25;
            piVar25[2] = (int)piVar23;
            puVar5[5] = puVar5[5] + 1;
            goto LAB_0c48d04e;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          *(bool *)(piVar25 + 3) = piVar29 == piVar25;
          *(undefined1 *)(piVar9 + 3) = 1;
          piVar23 = piVar25;
        } while (piVar29 != piVar25);
      }
      puVar5[5] = puVar5[5] + 1;
LAB_0c48d04e:
      piVar21 = (int *)*piVar21;
    } while (piVar21 != (int *)0x0);
  }
  return;
code_r0x0c48d1f6:
  *piVar23 = *piVar29;
  *piVar29 = **(int **)(*param_3 + uVar33 * 4);
  **(undefined4 **)(*param_3 + uVar33 * 4) = piVar29;
  piVar29 = (int *)*piVar23;
  goto joined_r0x0c48d1e0;
code_r0x0c48d4c4:
  *piVar23 = *piVar29;
  *piVar29 = **(int **)(*param_3 + uVar35 * 4);
  **(undefined4 **)(*param_3 + uVar35 * 4) = piVar29;
  piVar29 = (int *)*piVar23;
  goto joined_r0x0c48d4ac;
code_r0x0c48e76c:
  *puVar5 = *puVar17;
  *puVar17 = *(uint *)puRam20103d08[(int)puVar7];
  *(uint **)puRam20103d08[(int)puVar7] = puVar17;
  puVar17 = (uint *)*puVar5;
  goto joined_r0x0c48e754;
LAB_0c48d998:
  puVar28 = puVar32 + 7;
  if (puVar32 == &uStack_f4) goto LAB_0c48d9a4;
  goto LAB_0c48d8fa;
code_r0x0c48e3ca:
  *puVar6 = *puVar30;
  *puVar30 = *(uint *)puRam20103d08[(int)puVar7];
  *(uint **)puRam20103d08[(int)puVar7] = puVar30;
  puVar24 = (uint *)*puVar6;
  goto joined_r0x0c48e3a8;
code_r0x0c48e11c:
  *puVar5 = *puVar30;
  *puVar30 = *(uint *)puRam20103d08[(int)puVar37];
  *(uint **)puRam20103d08[(int)puVar37] = puVar30;
  puVar24 = (uint *)*puVar5;
  goto joined_r0x0c48e10c;
code_r0x0c48e8ac:
  *puVar5 = *puVar7;
  *puVar7 = *(uint *)puRam20103cf4[(int)puVar37];
  *(uint **)puRam20103cf4[(int)puVar37] = puVar7;
  puVar6 = (uint *)*puVar5;
  goto joined_r0x0c48e896;
LAB_0c48dda4:
  puVar31 = puVar5 + 7;
  if (puVar5 == &uStack_68) goto LAB_0c48ddb0;
  goto LAB_0c48dd4a;
code_r0x0c48e294:
  *puVar28 = *puVar24;
  *puVar24 = *(uint *)puRam20103cf4[(int)puVar7];
  *(uint **)puRam20103cf4[(int)puVar7] = puVar24;
  puVar6 = (uint *)*puVar28;
  goto joined_r0x0c48e27c;
code_r0x0c48dfc4:
  *puVar31 = *puVar24;
  *puVar24 = *(uint *)puRam20103cf4[(int)puVar7];
  *(uint **)puRam20103cf4[(int)puVar7] = puVar24;
  puVar6 = (uint *)*puVar31;
  goto joined_r0x0c48dfb4;
LAB_0c48d9a4:
  puVar32 = puVar32 + 7;
  puVar5 = puStack_1d8;
joined_r0x0c48d872:
  if ((int)(uStack_104 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_fc,uStack_104 & 0xfffffffe);
  }
  if ((int)(uStack_120 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_118,uStack_120 & 0xfffffffe);
  }
  if ((int)(uStack_13c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_134,uStack_13c & 0xfffffffe);
  }
  if ((int)(uStack_158 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_150,uStack_158 & 0xfffffffe);
  }
  if ((int)(uStack_174 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_16c,uStack_174 & 0xfffffffe);
  }
  FUN_0c9c1eac(puStack_1d4,0x10);
  FUN_0c9c1eac(puVar5,0x10);
  puVar31 = puRam20103cf8;
  puVar28 = (uint *)0x0;
  puVar17 = &uStack_f4;
  uStack_f4 = 0xec;
  puStack_f0 = (uint *)0xc48b749;
  uStack_dc = 2;
  uStack_c0 = 2;
  uStack_a4 = 2;
  uStack_d8 = 0xe8;
  uStack_9c = 0xc48c495;
  uStack_98 = 0xc48b84d;
  uStack_94 = 0;
  uStack_d4 = 0xc48b75d;
  uStack_80 = 0xc48b819;
  uStack_7c = 0xc48b7d9;
  uStack_78 = 0;
  uStack_bc = 0x117;
  puVar30 = (uint *)0x20103cf4;
  uStack_d0 = 0xc48bfc1;
  uStack_cc = 0;
  uStack_84 = 0xcc;
  iStack_ec = 0xc48bac9;
  uStack_b8 = 0xc48b7e9;
  uStack_b4 = 0xc48bd45;
  uStack_e8 = 0;
  uStack_b0 = 0;
  uStack_88 = 0;
  uStack_6c = 0;
  uStack_a0 = 0x123;
  puStack_1cc = puVar17;
  if (puRam20103cf8 == (uint *)0x0) {
LAB_0c48dd42:
    puVar31 = puStack_1cc + 7;
    puStack_1d4 = puVar17;
LAB_0c48dd4a:
    do {
      puVar5 = puVar31;
      puVar31 = puRam20103cf8;
      puVar17 = (uint *)puVar5[-7];
      if (puRam20103cf8 == (uint *)0x0) {
        puVar28 = (uint *)0x0;
      }
      else {
        uVar33 = (int)puRam20103cf8 - 1;
        if (((uint)puRam20103cf8 & uVar33) == 0) {
          puVar6 = (uint *)((uint)puVar17 & uVar33);
        }
        else {
          puVar6 = puVar17;
          if (puRam20103cf8 <= puVar17) {
            puVar6 = (uint *)((int)puVar17 -
                             (int)puRam20103cf8 * ((uint)puVar17 / (uint)puRam20103cf8));
          }
        }
        puVar28 = (uint *)((int)puVar6 << 2);
        if (((int *)puRam20103cf4[(int)puVar6] != (int *)0x0) &&
           (piVar21 = *(int **)puRam20103cf4[(int)puVar6], piVar21 != (int *)0x0)) {
          if (((uint)puRam20103cf8 & uVar33) == 0) {
            do {
              while (puVar17 != (uint *)piVar21[1]) {
                if ((puVar6 != (uint *)((uint)piVar21[1] & uVar33)) ||
                   (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c48de5c;
              }
              if (puVar17 == (uint *)piVar21[2]) goto LAB_0c48dda4;
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
          else {
            do {
              puVar24 = (uint *)piVar21[1];
              if (puVar17 == puVar24) {
                if (puVar17 == (uint *)piVar21[2]) goto LAB_0c48dda4;
              }
              else {
                if (puRam20103cf8 <= puVar24) {
                  puVar24 = (uint *)((int)puVar24 -
                                    (int)puRam20103cf8 * ((uint)puVar24 / (uint)puRam20103cf8));
                }
                if (puVar6 != puVar24) break;
              }
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
        }
      }
LAB_0c48de5c:
      puVar32 = (uint *)FUN_0c9c1e5c(0x24);
      puVar7 = puVar32 + 2;
      puVar24 = puVar5;
      puVar6 = puVar5;
      if (puVar7 != (uint *)0x0) {
        uVar33 = puVar5[-6];
        puVar32[2] = puVar5[-7];
        uVar12 = puVar5[-5];
        puVar32[3] = uVar33;
        puVar32[4] = uVar12;
        if ((int)((uint)(byte)puVar5[-4] << 0x1f) < 0) {
          puVar37 = (uint *)puVar5[-3];
          puStack_1cc = (uint *)puVar5[-2];
          if (puVar37 < (uint *)0xb) {
            *(char *)(puVar32 + 5) = (char)((int)puVar37 << 1);
            uVar33 = (int)puVar32 + 0x15;
            puStack_1d0 = puVar7;
          }
          else {
            puStack_1dc = puVar7;
            if ((uint *)0xffffffef < puVar37) goto LAB_0c48f28c;
            puStack_1d0 = (uint *)((uint)(puVar37 + 4) & 0xfffffff0);
            puStack_1d8 = puVar37;
            uVar33 = FUN_0c9c1e5c(puStack_1d0);
            puStack_1dc[4] = (uint)puStack_1d8;
            puStack_1dc[5] = uVar33;
            puStack_1dc[3] = (uint)puStack_1d0 | 1;
            puVar37 = puStack_1d8;
            puStack_1d0 = puStack_1dc;
          }
          func_0x0c595c58(uVar33,puStack_1cc,(int)puVar37 + 1);
          puVar7 = puStack_1d0;
        }
        else {
          uVar33 = puVar5[-3];
          uVar12 = puVar5[-2];
          puVar32[5] = puVar5[-4];
          puVar32[6] = uVar33;
          puVar32[7] = uVar12;
        }
        *(char *)(puVar7 + 6) = (char)puVar5[-1];
      }
      fVar39 = fRam20103d04;
      fVar41 = (float)(uRam20103d00 + 1);
      fVar40 = (float)puVar31 * fRam20103d04;
      puVar32[1] = (uint)puVar17;
      *puVar32 = 0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        puVar7 = puRam20103cf4;
        if (puVar31 == (uint *)0x0) {
          puVar28 = (uint *)0x1;
          goto LAB_0c48df1a;
        }
LAB_0c48ded2:
        puVar6 = *(uint **)((int)puVar7 + (int)puVar28);
        if (puVar6 != (uint *)0x0) goto LAB_0c48dedc;
LAB_0c48e024:
        puVar6 = puVar32;
        *puVar32 = (uint)puRam20103cfc;
        puRam20103cfc = puVar6;
        *(undefined4 *)((int)puVar7 + (int)puVar28) = 0x20103cfc;
        if (*puVar32 != 0) {
          puVar6 = *(uint **)(*puVar32 + 4);
          if (((uint)puVar31 & (int)puVar31 - 1U) == 0) {
            puVar6 = (uint *)((uint)puVar6 & (int)puVar31 - 1U);
          }
          else if (puVar31 <= puVar6) {
            puVar6 = (uint *)((int)puVar6 - (int)puVar31 * ((uint)puVar6 / (uint)puVar31));
          }
          puRam20103cf4[(int)puVar6] = (uint)puVar32;
        }
      }
      else {
        puVar28 = (uint *)((int)puVar31 * 2);
        if (puVar31 < (uint *)0x3) {
          puVar28 = (uint *)((int)puVar28 + 1);
        }
        else if (((int)puVar31 - 1U & (uint)puVar31) != 0) {
          puVar28 = (uint *)((int)puVar28 + 1);
        }
LAB_0c48df1a:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        puVar37 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar37 < puVar28) {
          puVar37 = puVar28;
        }
        if (puVar37 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103cf8) {
            puVar37 = (uint *)0x2;
            goto LAB_0c48e1c2;
          }
          puVar31 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103cf4 != (uint *)0x0) {
            puVar37 = (uint *)0x2;
            puVar28 = puRam20103cf4;
            puRam20103cf4 = puVar31;
            goto LAB_0c48df62;
          }
          puRam20103cf4 = puVar31;
          *puVar31 = 0;
          puVar37 = (uint *)0x2;
          puRam20103cf8 = (uint *)0x2;
LAB_0c48df7c:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
            puVar31 = puRam20103cfc;
            iVar4 = iVar4 + 4;
          } while ((int)puVar37 * 4 != iVar4);
          if (puRam20103cfc != (uint *)0x0) {
            uVar33 = (int)puVar37 - 1;
            puVar28 = (uint *)puRam20103cfc[1];
            if (((uint)puVar37 & uVar33) != 0) {
              if (puVar37 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar37 * ((uint)puVar28 / (uint)puVar37));
              }
              puRam20103cf4[(int)puVar28] = 0x20103cfc;
              puVar6 = (uint *)*puVar31;
joined_r0x0c48dfb4:
              if (puVar6 != (uint *)0x0) {
                do {
                  puVar24 = puVar6;
                  puVar7 = (uint *)puVar24[1];
                  if (puVar37 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar37 * ((uint)puVar7 / (uint)puVar37));
                  }
                  if (puVar7 != puVar28) {
                    if (puRam20103cf4[(int)puVar7] != 0) goto code_r0x0c48dfc4;
                    puRam20103cf4[(int)puVar7] = (uint)puVar31;
                  }
                  puVar6 = (uint *)*puVar24;
                  puVar31 = puVar24;
                  puVar28 = puVar7;
                  if ((uint *)*puVar24 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c48dffe;
            }
LAB_0c48e54c:
            puVar31 = puRam20103cfc;
            puRam20103cf4[(uint)puVar28 & uVar33] = 0x20103cfc;
            uVar12 = (uint)puVar28 & uVar33;
            puVar28 = (uint *)*puVar31;
            while (puVar6 = puVar28, puVar6 != (uint *)0x0) {
              uVar27 = puVar6[1] & uVar33;
              if (uVar27 != uVar12) {
                if (puRam20103cf4[uVar27] == 0) {
                  puRam20103cf4[uVar27] = (uint)puVar31;
                }
                else {
                  *puVar31 = *puVar6;
                  *puVar6 = *(uint *)puRam20103cf4[uVar27];
                  *(uint **)puRam20103cf4[uVar27] = puVar6;
                  puVar6 = puVar31;
                  uVar27 = uVar12;
                }
              }
              uVar12 = uVar27;
              puVar31 = puVar6;
              puVar28 = (uint *)*puVar6;
            }
          }
        }
        else {
          if (((int)puVar37 - 1U & (uint)puVar37) != 0) {
            puVar37 = (uint *)FUN_0c9b1a94(puVar37);
          }
          if (puRam20103cf8 < puVar37) {
            puVar31 = puRam20103cf8;
            puVar28 = puVar37;
            if ((uint *)0x3fffffff < puVar37) goto LAB_0c48f28c;
            puVar31 = (uint *)FUN_0c9c1e5c((int)puVar37 << 2);
            bVar38 = puRam20103cf4 != (uint *)0x0;
            puVar28 = puRam20103cf4;
            puRam20103cf4 = puVar31;
            if (bVar38) {
LAB_0c48df62:
              FUN_0c9c1eac(puVar28,(int)puRam20103cf8 << 2);
            }
            puRam20103cf8 = puVar37;
            *puRam20103cf4 = 0;
            if (puVar37 != (uint *)0x1) goto LAB_0c48df7c;
            if (puRam20103cfc != (uint *)0x0) {
              uVar33 = 0;
              puVar28 = (uint *)puRam20103cfc[1];
              goto LAB_0c48e54c;
            }
          }
          else {
LAB_0c48e1c2:
            puVar31 = puRam20103cf8;
            if (puVar37 < puRam20103cf8) {
              fVar39 = (float)FPRoundInt((float)uRam20103d00 / fRam20103d04,0x20,1,0);
              puVar28 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar7 = puVar37;
              if ((puRam20103cf8 < (uint *)0x3) ||
                 (((int)puRam20103cf8 - 1U & (uint)puRam20103cf8) != 0)) {
                puVar28 = (uint *)FUN_0c9b1a94();
                if (puVar37 < puVar28) {
LAB_0c48e2dc:
                  puVar7 = puVar28;
                  if (puVar31 <= puVar28) goto LAB_0c48dffe;
                }
                else {
LAB_0c48e67e:
                  puVar28 = puRam20103cf4;
                  if (puVar37 == (uint *)0x0) {
                    if (puRam20103cf4 == (uint *)0x0) {
                      puVar7 = (uint *)0x0;
                      puRam20103cf4 = puVar37;
                    }
                    else {
                      puRam20103cf4 = puVar37;
                      FUN_0c9c1eac(puVar28,(int)puRam20103cf8 << 2);
                      puVar7 = puRam20103cf4;
                    }
                    puVar31 = (uint *)0x0;
                    puVar28 = (uint *)((int)puVar17 << 2);
                    puRam20103cf8 = puVar37;
                    goto LAB_0c48ded2;
                  }
                }
LAB_0c48e208:
                puVar28 = puVar37;
                if ((uint *)0x3fffffff < puVar7) goto LAB_0c48f28c;
              }
              else {
                if ((uint *)0x1 < puVar28) {
                  puVar28 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar28 + -1) & 0xff));
                  if (puVar37 < puVar28) goto LAB_0c48e2dc;
                  goto LAB_0c48e208;
                }
                if (puVar28 <= puVar37) goto LAB_0c48e67e;
                puVar7 = (uint *)0x1;
              }
              puStack_1cc = puVar7;
              puVar28 = (uint *)FUN_0c9c1e5c((int)puVar7 * 4);
              puVar31 = puRam20103cf4;
              bVar38 = puRam20103cf4 != (uint *)0x0;
              puRam20103cf4 = puVar28;
              if (bVar38) {
                FUN_0c9c1eac(puVar31,(int)puRam20103cf8 << 2);
              }
              uVar33 = 0;
              puRam20103cf8 = puStack_1cc;
              *puRam20103cf4 = 0;
              if (puStack_1cc == (uint *)0x1) {
                if (puRam20103cfc != (uint *)0x0) {
                  puVar31 = (uint *)puRam20103cfc[1];
                  goto LAB_0c48f12c;
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
                  puVar28 = puRam20103cfc;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar7 * 4 - iVar4 != 0);
                if (puRam20103cfc != (uint *)0x0) {
                  uVar33 = (int)puStack_1cc - 1;
                  puVar31 = (uint *)puRam20103cfc[1];
                  if ((uVar33 & (uint)puStack_1cc) != 0) {
                    if (puStack_1cc <= puVar31) {
                      puVar31 = (uint *)((int)puVar31 -
                                        (int)puStack_1cc * ((uint)puVar31 / (uint)puStack_1cc));
                    }
                    puRam20103cf4[(int)puVar31] = 0x20103cfc;
                    puVar6 = (uint *)*puVar28;
joined_r0x0c48e27c:
                    if (puVar6 != (uint *)0x0) {
                      do {
                        puVar24 = puVar6;
                        puVar7 = (uint *)puVar24[1];
                        if (puStack_1cc <= puVar7) {
                          puVar7 = (uint *)((int)puVar7 -
                                           (int)puStack_1cc * ((uint)puVar7 / (uint)puStack_1cc));
                        }
                        if (puVar7 != puVar31) {
                          if (puRam20103cf4[(int)puVar7] != 0) goto code_r0x0c48e294;
                          puRam20103cf4[(int)puVar7] = (uint)puVar28;
                        }
                        puVar6 = (uint *)*puVar24;
                        puVar28 = puVar24;
                        puVar31 = puVar7;
                        if ((uint *)*puVar24 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c48dffe;
                  }
LAB_0c48f12c:
                  puVar28 = puRam20103cfc;
                  puRam20103cf4[(uint)puVar31 & uVar33] = 0x20103cfc;
                  uVar12 = (uint)puVar31 & uVar33;
                  puVar31 = (uint *)*puVar28;
                  while (puVar6 = puVar31, puVar6 != (uint *)0x0) {
                    uVar27 = puVar6[1] & uVar33;
                    if (uVar27 != uVar12) {
                      if (puRam20103cf4[uVar27] == 0) {
                        puRam20103cf4[uVar27] = (uint)puVar28;
                      }
                      else {
                        *puVar28 = *puVar6;
                        *puVar6 = *(uint *)puRam20103cf4[uVar27];
                        *(uint **)puRam20103cf4[uVar27] = puVar6;
                        puVar6 = puVar28;
                        uVar27 = uVar12;
                      }
                    }
                    uVar12 = uVar27;
                    puVar28 = puVar6;
                    puVar31 = (uint *)*puVar6;
                  }
                }
              }
            }
          }
        }
LAB_0c48dffe:
        puVar31 = puRam20103cf8;
        puVar7 = puRam20103cf4;
        if (((int)puRam20103cf8 - 1U & (uint)puRam20103cf8) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (int)puRam20103cf8 - 1U);
LAB_0c48e1b0:
          puVar28 = (uint *)((int)puVar17 << 2);
          goto LAB_0c48ded2;
        }
        if (puVar17 < puRam20103cf8) goto LAB_0c48e1b0;
        iVar4 = (int)puVar17 - (int)puRam20103cf8 * ((uint)puVar17 / (uint)puRam20103cf8);
        puVar28 = (uint *)(iVar4 * 4);
        puVar6 = (uint *)puRam20103cf4[iVar4];
        if (puVar6 == (uint *)0x0) goto LAB_0c48e024;
LAB_0c48dedc:
        *puVar32 = *puVar6;
        *puVar6 = (uint)puVar32;
      }
      uRam20103d00 = uRam20103d00 + 1;
      puVar31 = puVar5 + 7;
    } while (puVar5 != &uStack_68);
    goto LAB_0c48ddb0;
  }
  do {
    puRam20103cf4[(int)puVar28] = 0;
    puVar24 = puRam20103cfc;
    puVar28 = (uint *)((int)puVar28 + 1);
  } while (puVar31 != puVar28);
  puRam20103cfc = (uint *)0x0;
  uRam20103d00 = 0;
  if (puVar24 == (uint *)0x0) goto LAB_0c48dd42;
  puVar28 = &uStack_d8;
  puStack_1d4 = puVar17;
  do {
    puVar7 = puVar24 + 2;
    puVar24[2] = puVar28[-7];
    puVar24[3] = puVar28[-6];
    puVar24[4] = puVar28[-5];
    puStack_1cc = puVar28;
    FUN_0c9c2ef4(puVar24 + 5,puVar28 + -4);
    puVar6 = (uint *)*puVar7;
    *(char *)(puVar24 + 8) = (char)puVar28[-1];
    puVar31 = (uint *)*puVar24;
    puVar24[1] = (uint)puVar6;
    if (puRam20103cf8 == (uint *)0x0) {
      fVar39 = (float)FPRoundInt((float)(uRam20103d00 + 1) / fRam20103d04,0x20,1,0);
      puVar17 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar17 < (uint *)0x2) {
        puVar5 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103cf4 != (uint *)0x0) {
          puVar17 = (uint *)0x2;
          puVar32 = puRam20103cf4;
          puRam20103cf4 = puVar5;
          goto LAB_0c48e844;
        }
        puVar17 = (uint *)0x2;
        puRam20103cf4 = puVar5;
        *puVar5 = 0;
        puRam20103cf8 = (uint *)0x2;
LAB_0c48e85a:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
          puVar5 = puRam20103cfc;
          iVar4 = iVar4 + 4;
        } while ((int)puVar17 * 4 - iVar4 != 0);
        if (puRam20103cfc != (uint *)0x0) {
          uVar33 = (int)puVar17 - 1;
          puVar32 = (uint *)puRam20103cfc[1];
          if ((uVar33 & (uint)puVar17) != 0) {
            if (puVar17 <= puVar32) {
              puVar32 = (uint *)((int)puVar32 - (int)puVar17 * ((uint)puVar32 / (uint)puVar17));
            }
            puRam20103cf4[(int)puVar32] = 0x20103cfc;
            puVar6 = (uint *)*puVar5;
joined_r0x0c48e896:
            if (puVar6 != (uint *)0x0) {
              do {
                puVar7 = puVar6;
                puVar37 = (uint *)puVar7[1];
                if (puVar17 <= puVar37) {
                  puVar37 = (uint *)((int)puVar37 - (int)puVar17 * ((uint)puVar37 / (uint)puVar17));
                }
                if (puVar37 != puVar32) {
                  if (puRam20103cf4[(int)puVar37] != 0) goto code_r0x0c48e8ac;
                  puRam20103cf4[(int)puVar37] = (uint)puVar5;
                }
                puVar6 = (uint *)*puVar7;
                puVar32 = puVar37;
                puVar5 = puVar7;
                if ((uint *)*puVar7 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c48e8ea;
          }
          goto LAB_0c48ee4c;
        }
      }
      else {
        if (puVar17 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
        }
        if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c48ec5a;
LAB_0c48e82e:
        puVar32 = puRam20103cf8;
        puVar6 = puVar5;
        if ((uint *)0x3fffffff < puVar17) goto LAB_0c48f28c;
        puVar5 = (uint *)FUN_0c9c1e5c((int)puVar17 << 2);
        bVar38 = puRam20103cf4 != (uint *)0x0;
        puVar32 = puRam20103cf4;
        puRam20103cf4 = puVar5;
        if (bVar38) {
LAB_0c48e844:
          FUN_0c9c1eac(puVar32,(int)puRam20103cf8 << 2);
        }
        puRam20103cf8 = puVar17;
        *puRam20103cf4 = 0;
        if (puVar17 != (uint *)0x1) goto LAB_0c48e85a;
        if (puRam20103cfc == (uint *)0x0) goto LAB_0c48e8ea;
        uVar33 = 0;
        puVar32 = (uint *)puRam20103cfc[1];
LAB_0c48ee4c:
        puVar5 = puRam20103cfc;
        puRam20103cf4[(uint)puVar32 & uVar33] = 0x20103cfc;
        uVar12 = (uint)puVar32 & uVar33;
        puVar32 = (uint *)*puVar5;
        while (puVar6 = puVar32, puVar6 != (uint *)0x0) {
          uVar27 = puVar6[1] & uVar33;
          if (uVar27 != uVar12) {
            if (puRam20103cf4[uVar27] == 0) {
              puRam20103cf4[uVar27] = (uint)puVar5;
            }
            else {
              *puVar5 = *puVar6;
              *puVar6 = *(uint *)puRam20103cf4[uVar27];
              *(uint **)puRam20103cf4[uVar27] = puVar6;
              puVar6 = puVar5;
              uVar27 = uVar12;
            }
          }
          uVar12 = uVar27;
          puVar5 = puVar6;
          puVar32 = (uint *)*puVar6;
        }
      }
LAB_0c48e8ea:
      uVar33 = (int)puRam20103cf8 - 1;
      puVar6 = (uint *)puVar24[1];
      puVar37 = (uint *)((uint)puRam20103cf8 & uVar33);
LAB_0c48e8fa:
      puVar32 = puRam20103cf8;
      puVar5 = puRam20103cf4;
      if (puVar37 == (uint *)0x0) goto LAB_0c48ea18;
      if (puRam20103cf8 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puRam20103cf8 * ((uint)puVar6 / (uint)puRam20103cf8));
      }
      puVar17 = (uint *)puRam20103cf4[(int)puVar6];
      if (puVar17 != (uint *)0x0) goto LAB_0c48e916;
LAB_0c48ea26:
      *puVar24 = (uint)puRam20103cfc;
      puRam20103cfc = puVar24;
      puRam20103cf4[(int)puVar6] = 0x20103cfc;
      if (*puVar24 != 0) {
        puVar6 = *(uint **)(*puVar24 + 4);
        if (puVar37 == (uint *)0x0) {
          puVar6 = (uint *)((uint)puVar6 & uVar33);
        }
        else if (puVar32 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar32 * ((uint)puVar6 / (uint)puVar32));
        }
        puRam20103cf4[(int)puVar6] = (uint)puVar24;
      }
    }
    else {
      uVar33 = (int)puRam20103cf8 - 1;
      puVar37 = (uint *)((uint)puRam20103cf8 & uVar33);
      puVar5 = puRam20103cf4;
      if (puVar37 == (uint *)0x0) {
        puVar11 = (uint *)((uint)puVar6 & uVar33);
        piVar21 = (int *)puRam20103cf4[(int)puVar11];
        if (piVar21 == (int *)0x0) goto LAB_0c48ebcc;
LAB_0c48daf4:
        piVar21 = (int *)*piVar21;
        if (piVar21 == (int *)0x0) goto LAB_0c48ebcc;
        puVar32 = puRam20103cf8;
        puVar17 = puStack_1d4;
        if (puVar37 == (uint *)0x0) {
          do {
            while (puVar6 != (uint *)piVar21[1]) {
              if ((puVar11 != (uint *)(uVar33 & (uint)piVar21[1])) ||
                 (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c48ecb8;
            }
            puVar5 = (uint *)0x0;
            if (piVar21[2] == *puVar7) goto joined_r0x0c48db32;
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
LAB_0c48ecb8:
          puVar5 = (uint *)0x0;
        }
        else {
          puStack_1d0 = puVar37;
          do {
            puVar18 = (uint *)piVar21[1];
            if (puVar6 == puVar18) {
              if (*puVar7 == piVar21[2]) goto joined_r0x0c48db32;
            }
            else {
              if (puRam20103cf8 <= puVar18) {
                puVar5 = (uint *)((uint)puVar18 / (uint)puRam20103cf8);
                puVar18 = (uint *)((int)puVar18 - (int)puRam20103cf8 * (int)puVar5);
              }
              if (puVar11 != puVar18) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
        fVar40 = (float)(uRam20103d00 + 1);
        fVar39 = (float)puRam20103cf8 * fRam20103d04;
        if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) goto LAB_0c48e96e;
        puVar37 = (uint *)((uint)puRam20103cf8 & uVar33);
        goto LAB_0c48e8fa;
      }
      puVar11 = puVar6;
      if (puRam20103cf8 <= puVar6) {
        puVar11 = (uint *)((int)puVar6 - (int)puRam20103cf8 * ((uint)puVar6 / (uint)puRam20103cf8));
      }
      piVar21 = (int *)puRam20103cf4[(int)puVar11];
      if (piVar21 != (int *)0x0) goto LAB_0c48daf4;
LAB_0c48ebcc:
      fVar40 = (float)(uRam20103d00 + 1);
      fVar39 = (float)puRam20103cf8 * fRam20103d04;
      if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) goto LAB_0c48e8fa;
LAB_0c48e96e:
      puVar32 = (uint *)((int)puRam20103cf8 * 2);
      if (puRam20103cf8 < (uint *)0x3) {
        fVar39 = (float)FPRoundInt(fVar40 / fRam20103d04,0x20,1,0);
        puVar17 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar17 < (uint *)((int)puVar32 + 1)) {
          puVar17 = (uint *)((int)puVar32 + 1);
        }
        if (((int)puVar17 - 1U & (uint)puVar17) == 0) goto LAB_0c48e82e;
LAB_0c48ec5a:
        puVar17 = (uint *)FUN_0c9b1a94(puVar17);
LAB_0c48e9a4:
        if (puRam20103cf8 < puVar17) goto LAB_0c48e82e;
        if (puVar17 < puRam20103cf8) goto LAB_0c48e9ac;
        goto LAB_0c48e8ea;
      }
      fVar39 = (float)FPRoundInt(fVar40 / fRam20103d04,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar37 != (uint *)0x0) {
        puVar32 = (uint *)((int)puVar32 + 1);
      }
      puVar17 = puVar32;
      if (puVar32 < puVar6) {
        puVar17 = puVar6;
      }
      if (puVar17 != (uint *)0x1) {
        if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c48ec5a;
        goto LAB_0c48e9a4;
      }
      puVar17 = (uint *)0x2;
LAB_0c48e9ac:
      puVar32 = puRam20103cf8;
      fVar39 = (float)FPRoundInt((float)uRam20103d00 / fRam20103d04,0x20,1,0);
      puVar5 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      puVar6 = puVar17;
      if (((uint *)0x2 < puRam20103cf8) && (((int)puRam20103cf8 - 1U & (uint)puRam20103cf8) == 0)) {
        if ((uint *)0x1 < puVar5) {
          puVar5 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
          if (puVar17 < puVar5) goto LAB_0c48ecc8;
          goto LAB_0c48ecce;
        }
        if (puVar5 <= puVar17) goto LAB_0c48e9e8;
        puVar6 = (uint *)0x1;
LAB_0c48ecd6:
        puVar32 = (uint *)FUN_0c9c1e5c((int)puVar6 * 4);
        puVar5 = puRam20103cf4;
        bVar38 = puRam20103cf4 != (uint *)0x0;
        puRam20103cf4 = puVar32;
        if (bVar38) {
          FUN_0c9c1eac(puVar5,(int)puRam20103cf8 << 2);
        }
        uVar33 = 0;
        puRam20103cf8 = puVar6;
        *puRam20103cf4 = 0;
        if (puVar6 == (uint *)0x1) {
          if (puRam20103cfc != (uint *)0x0) {
            puVar5 = (uint *)puRam20103cfc[1];
LAB_0c48f1aa:
            puVar32 = puRam20103cfc;
            puRam20103cf4[(uint)puVar5 & uVar33] = 0x20103cfc;
            uVar12 = (uint)puVar5 & uVar33;
            puVar5 = (uint *)*puVar32;
            while (puVar6 = puVar5, puVar6 != (uint *)0x0) {
              uVar27 = puVar6[1] & uVar33;
              if (uVar27 != uVar12) {
                if (puRam20103cf4[uVar27] == 0) {
                  puRam20103cf4[uVar27] = (uint)puVar32;
                }
                else {
                  *puVar32 = *puVar6;
                  *puVar6 = *(uint *)puRam20103cf4[uVar27];
                  *(uint **)puRam20103cf4[uVar27] = puVar6;
                  puVar6 = puVar32;
                  uVar27 = uVar12;
                }
              }
              uVar12 = uVar27;
              puVar32 = puVar6;
              puVar5 = (uint *)*puVar6;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
            puVar32 = puRam20103cfc;
            iVar4 = iVar4 + 4;
          } while ((int)puVar6 * 4 != iVar4);
          if (puRam20103cfc != (uint *)0x0) {
            uVar33 = (int)puVar6 - 1;
            puVar5 = (uint *)puRam20103cfc[1];
            if ((uVar33 & (uint)puVar6) == 0) goto LAB_0c48f1aa;
            if (puVar6 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
            }
            puRam20103cf4[(int)puVar5] = 0x20103cfc;
            puVar17 = (uint *)*puVar32;
            while (puVar7 = puVar17, puVar7 != (uint *)0x0) {
              puVar37 = (uint *)puVar7[1];
              if (puVar6 <= puVar37) {
                puVar37 = (uint *)((int)puVar37 - (int)puVar6 * ((uint)puVar37 / (uint)puVar6));
              }
              if (puVar37 != puVar5) {
                if (puRam20103cf4[(int)puVar37] == 0) {
                  puRam20103cf4[(int)puVar37] = (uint)puVar32;
                }
                else {
                  *puVar32 = *puVar7;
                  *puVar7 = *(uint *)puRam20103cf4[(int)puVar37];
                  *(uint **)puRam20103cf4[(int)puVar37] = puVar7;
                  puVar7 = puVar32;
                  puVar37 = puVar5;
                }
              }
              puVar5 = puVar37;
              puVar32 = puVar7;
              puVar17 = (uint *)*puVar7;
            }
          }
        }
        goto LAB_0c48e8ea;
      }
      puVar5 = (uint *)FUN_0c9b1a94();
      if (puVar17 < puVar5) {
LAB_0c48ecc8:
        puVar6 = puVar5;
        if (puVar32 <= puVar5) goto LAB_0c48e8ea;
LAB_0c48ecce:
        if (puVar6 < (uint *)0x40000000) goto LAB_0c48ecd6;
        goto LAB_0c48f28c;
      }
LAB_0c48e9e8:
      puVar5 = puRam20103cf4;
      if (puVar17 != (uint *)0x0) goto LAB_0c48ecce;
      if (puRam20103cf4 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
        puRam20103cf4 = puVar17;
      }
      else {
        puRam20103cf4 = puVar17;
        FUN_0c9c1eac(puVar5,(int)puRam20103cf8 << 2);
        puVar5 = puRam20103cf4;
      }
      uVar33 = 0xffffffff;
      puVar6 = (uint *)puVar24[1];
      puVar32 = (uint *)0x0;
      puRam20103cf8 = puVar17;
LAB_0c48ea18:
      puVar6 = (uint *)((uint)puVar6 & uVar33);
      puVar17 = (uint *)puVar5[(int)puVar6];
      puVar37 = (uint *)0x0;
      if (puVar17 == (uint *)0x0) goto LAB_0c48ea26;
LAB_0c48e916:
      *puVar24 = *puVar17;
      *puVar17 = (uint)puVar24;
    }
    uRam20103d00 = uRam20103d00 + 1;
    puVar17 = puStack_1d4;
joined_r0x0c48db32:
    puStack_1d4 = puVar17;
    if (puVar31 == (uint *)0x0) {
      if (puStack_1cc == &uStack_68) goto LAB_0c48db8e;
      goto LAB_0c48dd42;
    }
    puVar28 = puVar28 + 7;
    puVar24 = puVar31;
  } while (&uStack_4c != puVar28);
  bVar1 = (byte)puVar31[5];
  puVar31 = (uint *)*puVar31;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar24[7],puVar24[5] & 0xfffffffe);
      FUN_0c9c1eac(puVar24,0x24);
    }
    else {
      FUN_0c9c1eac(puVar24,0x24);
    }
    if (puVar31 == (uint *)0x0) break;
    bVar1 = (byte)puVar31[5];
    puVar24 = puVar31;
    puVar31 = (uint *)*puVar31;
  }
  if (puStack_1cc != &uStack_68) goto LAB_0c48dd42;
LAB_0c48db8e:
  if (-1 < (int)(uStack_78 << 0x1f)) goto LAB_0c48ddbc;
LAB_0c48db98:
  FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
  if ((int)(uStack_94 << 0x1f) < 0) goto LAB_0c48dbb2;
LAB_0c48ddc6:
  if (-1 < (int)(uStack_b0 << 0x1f)) goto LAB_0c48ddd0;
LAB_0c48dbcc:
  FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
  if ((int)(uStack_cc << 0x1f) < 0) goto LAB_0c48dbe6;
LAB_0c48ddda:
  if (-1 < (int)(uStack_e8 << 0x1f)) goto LAB_0c48dde4;
LAB_0c48dc00:
  FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
  if ((int)(uRam20103ce8 << 0x1f) < 0) goto LAB_0c48dc1a;
LAB_0c48ddee:
  *puVar17 = uRam20103ce8;
  puVar17[1] = (uint)puRam20103cec;
  puVar17[2] = (uint)puRam20103cf0;
LAB_0c48ddf6:
  uVar36 = FUN_0c439b3c();
  FUN_0c48c51c(puVar17,0x20103d08,uVar36);
  if ((int)(uStack_f4 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_ec,uStack_f4 & 0xfffffffe);
  }
  puVar32 = puRam20103cf0;
  puVar31 = puRam20103cec;
  if (-1 < (int)(uRam20103ce8 << 0x1f)) {
    *puVar17 = uRam20103ce8;
    puVar17[1] = (uint)puRam20103cec;
    puVar17[2] = (uint)puRam20103cf0;
    goto LAB_0c48de1e;
  }
  if (puRam20103cec < (uint *)0xb) {
    uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam20103cec << 1));
    iVar4 = (int)&uStack_f4 + 1;
  }
  else {
    puVar30 = (uint *)0x20103ce8;
    puVar6 = puVar5;
    if ((uint *)0xffffffef < puRam20103cec) goto LAB_0c48f28c;
    puVar5 = puRam20103cec + 4;
    iVar4 = FUN_0c9c1e5c((uint)puVar5 & 0xfffffff0);
    uStack_f4 = (uint)puVar5 & 0xfffffff0 | 1;
    puStack_f0 = puVar31;
    iStack_ec = iVar4;
  }
  func_0x0c595c58(iVar4,puVar32,(int)puVar31 + 1);
LAB_0c48de1e:
  uVar36 = FUN_0c439b3c();
  FUN_0c48cd90(puVar17,0x20103cf4,uVar36);
  if (-1 < (int)(uStack_f4 << 0x1f)) {
    return;
  }
  puStack_48 = puStack_58;
  FUN_0c9c1e9c(iStack_ec,uStack_f4 & 0xfffffffe);
  return;
LAB_0c48ddb0:
  puVar24 = puVar5 + 7;
  puVar17 = puStack_1d4;
  if ((int)(uStack_78 << 0x1f) < 0) goto LAB_0c48db98;
LAB_0c48ddbc:
  if (-1 < (int)(uStack_94 << 0x1f)) goto LAB_0c48ddc6;
LAB_0c48dbb2:
  FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
  if ((int)(uStack_b0 << 0x1f) < 0) goto LAB_0c48dbcc;
LAB_0c48ddd0:
  if (-1 < (int)(uStack_cc << 0x1f)) goto LAB_0c48ddda;
LAB_0c48dbe6:
  FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
  if ((int)(uStack_e8 << 0x1f) < 0) goto LAB_0c48dc00;
LAB_0c48dde4:
  if (-1 < (int)(uRam20103ce8 << 0x1f)) goto LAB_0c48ddee;
LAB_0c48dc1a:
  puVar28 = puRam20103cf0;
  puVar31 = puRam20103cec;
  if (puRam20103cec < (uint *)0xb) {
    uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((int)puRam20103cec << 1));
    iVar4 = (int)&uStack_f4 + 1;
LAB_0c48dc46:
    func_0x0c595c58(iVar4,puVar28,(int)puVar31 + 1);
    goto LAB_0c48ddf6;
  }
  puVar30 = (uint *)0x20103ce8;
  puVar6 = puVar5;
  if (puRam20103cec < (uint *)0xfffffff0) {
    puVar32 = puRam20103cec + 4;
    iVar4 = FUN_0c9c1e5c((uint)puVar32 & 0xfffffff0);
    uStack_f4 = (uint)puVar32 & 0xfffffff0 | 1;
    puStack_f0 = puVar31;
    iStack_ec = iVar4;
    goto LAB_0c48dc46;
  }
LAB_0c48f28c:
  uVar36 = 0xc48f291;
  FUN_0ca47fd4();
  puStack_200 = puVar31 + -4;
  puStack_204 = puVar30 + -0x3f;
  puStack_1fc = puVar17;
  puStack_1f8 = (undefined1 *)&puStack_1e0;
  puStack_1f4 = puVar32;
  puStack_1f0 = puVar28;
  puStack_1ec = puVar6;
  puStack_1e8 = puVar24;
  uStack_1e4 = uVar36;
  uStack_298 = func_0x0c596100(uRam000000d0,0x20000,0x1c);
  uStack_2c0 = CONCAT22(CONCAT11(uStack_2c0._3_1_,(char)((uint)uStack_298 >> 0x10)),
                        (short)uStack_298);
  uVar2 = FUN_0c4ad338(uStack_2c0);
  uStack_298 = func_0x0c596100(uRam000000d0,0x20000,0x1d);
  uStack_2bc = CONCAT13((char)uStack_298,uVar2);
  FUN_0c4accec(&uStack_2b0,uStack_2bc);
  uStack_298 = 0x2cda9d40;
  aiStack_290[0xe] = 0x2cda9d54;
  uStack_294 = 0;
  FUN_0c9b2158(aiStack_290 + 0xe,aiStack_290 + 1);
  uStack_210 = 0;
  uStack_20c = 0xffffffff;
  uStack_298 = 0x2cda9dcc;
  aiStack_290[0xe] = 0x2cda9df4;
  aiStack_290[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_290 + 1);
  aiStack_290[0xd] = 0x18;
  aiStack_290[10] = 0;
  aiStack_290[0xb] = 0;
  aiStack_290[9] = 0;
  aiStack_290[0xc] = 0;
  aiStack_290[1] = 0x2cda430c;
  if ((int)(uStack_2b0 << 0x1f) < 0) {
    iStack_2c4 = iStack_2a8;
    uStack_2c8 = uStack_2ac;
  }
  else {
    uStack_2c8 = uStack_2b0 >> 1 & 0x7f;
    iStack_2c4 = (int)&uStack_2b0 + 1;
  }
  FUN_0c9b2588(acStack_2b8,aiStack_290);
  if (acStack_2b8[0] == '\0') goto LAB_0c48f36a;
  iVar15 = *(int *)(aiStack_290[0] + -0xc);
  iVar4 = iStack_2c4 + uStack_2c8;
  if ((*(uint *)((int)aiStack_290 + iVar15 + 4U) & 0xb0) != 0x20) {
    iVar4 = iStack_2c4;
  }
  piVar21 = *(int **)((int)aiStack_290 + iVar15 + 0x18U);
  if (*(uint *)((int)auStack_244 + iVar15) == 0xffffffff) {
    FUN_0c9b212c(&uStack_2a4,(int)aiStack_290 + iVar15);
    piVar23 = (int *)FUN_0c9b67e0(&uStack_2a4,0x20120084);
    uStack_2d4 = (**(code **)(*piVar23 + 0x1c))(piVar23,0x20);
    FUN_0c9b60ec(&uStack_2a4);
    *(uint *)((int)auStack_244 + iVar15) = uStack_2d4;
  }
  else {
    uStack_2d4 = *(uint *)((int)auStack_244 + iVar15) & 0xff;
  }
  if (piVar21 != (int *)0x0) {
    iVar26 = *(int *)((int)aiStack_290 + iVar15 + 0xcU);
    iVar19 = iVar4 - iStack_2c4;
    if ((int)uStack_2c8 < iVar26) {
      if ((iVar19 < 1) ||
         (iVar8 = (**(code **)(*piVar21 + 0x30))(piVar21,iStack_2c4), iVar8 == iVar19)) {
        uVar33 = iVar26 - uStack_2c8;
        if ((int)uVar33 < 0xb) {
          uStack_2a4 = CONCAT31(uStack_2a4._1_3_,(char)uVar33 * '\x02');
          uVar12 = (int)&uStack_2a4 + 1;
        }
        else {
          uVar27 = uVar33 + 0x10 & 0xfffffff0;
          uVar12 = FUN_0c9c1e5c(uVar27);
          uStack_2a4 = uVar27 | 1;
          uStack_2a0 = uVar33;
          uStack_29c = uVar12;
        }
        iVar19 = func_0x0c596e18(uVar12,uStack_2d4);
        *(undefined1 *)(iVar19 + uVar33) = 0;
        uVar27 = uStack_2a4 << 0x1f;
        uVar12 = uVar27;
        if ((int)uVar27 < 0) {
          uVar12 = uStack_29c;
        }
        if ((int)uVar27 >= 0) {
          uVar12 = (int)&uStack_2a4 + 1;
        }
        uVar12 = (**(code **)(*piVar21 + 0x30))(piVar21,uVar12);
        if (uVar33 == uVar12) {
          if ((int)((uStack_2a4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_29c,uStack_2a4 & 0xfffffffe);
          }
          goto LAB_0c48f4a4;
        }
        if ((int)((uStack_2a4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_29c,uStack_2a4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar19 < 1) ||
            (iVar26 = (**(code **)(*piVar21 + 0x30))(piVar21,iStack_2c4), iVar26 == iVar19)) {
LAB_0c48f4a4:
      iVar4 = (iStack_2c4 + uStack_2c8) - iVar4;
      if ((iVar4 < 1) || (iVar19 = (**(code **)(*piVar21 + 0x30))(), iVar4 == iVar19)) {
        *(undefined4 *)((int)aiStack_290 + iVar15 + 0xcU) = 0;
        goto LAB_0c48f36a;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_290 + *(int *)(aiStack_290[0] + -0xc),
               *(uint *)((int)aiStack_290 + *(int *)(aiStack_290[0] + -0xc) + 0x10U) | 5);
LAB_0c48f36a:
  FUN_0c9b27e8(acStack_2b8);
  FUN_0c3b0f18(&uStack_2a4,aiStack_290 + 1);
  uStack_298 = 0x2cda9dcc;
  aiStack_290[0xe] = 0x2cda9df4;
  aiStack_290[0] = 0x2cda9de0;
  aiStack_290[1] = 0x2cda430c;
  if (aiStack_290[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_290[0xb],aiStack_290[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_290 + 1);
  FUN_0c9b30c8(&uStack_298,0x2cda9d9c);
  FUN_0c9b2284(aiStack_290 + 0xe);
  if ((int)((uint)(byte)*extraout_r1 << 0x1f) < 0) {
    FUN_0c9c1eac(extraout_r1[2],*extraout_r1 & 0xfffffffe);
  }
  *extraout_r1 = uStack_2a4;
  extraout_r1[1] = uStack_2a0;
  extraout_r1[2] = uStack_29c;
  if (-1 < (int)(uStack_2b0 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_2a8,uStack_2b0 & 0xfffffffe);
  return;
}


