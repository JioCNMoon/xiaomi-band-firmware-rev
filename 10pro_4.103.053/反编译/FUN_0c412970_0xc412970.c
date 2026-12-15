// FUN_0c412970 @ 0xc412970  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c412970(uint *param_1,int param_2,int *param_3)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *extraout_r1;
  undefined4 uVar6;
  uint *extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  byte bVar13;
  undefined1 uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  uint *puVar27;
  int *piVar28;
  byte *pbVar29;
  uint uVar30;
  undefined4 uVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  uint uStack_138;
  undefined4 uStack_134;
  uint *puStack_130;
  undefined2 uStack_12c;
  ushort uStack_12a;
  uint *puStack_124;
  uint *puStack_120;
  uint *puStack_11c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  uint *puStack_10c;
  uint *puStack_108;
  uint *puStack_104;
  uint *puStack_100;
  uint *puStack_fc;
  uint uStack_f8;
  byte bStack_f4;
  undefined1 uStack_f3;
  undefined2 uStack_f2;
  undefined4 uStack_f0;
  undefined1 auStack_ec [4];
  uint *puStack_e8;
  uint *puStack_e4;
  undefined1 auStack_e0 [4];
  uint *puStack_dc;
  uint *puStack_d8;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_bc [4];
  uint *puStack_b8;
  uint *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  uint uStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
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
  
  bVar13 = (byte)*param_1;
  bVar32 = (bVar13 & 1) == 0;
  if (bVar32) {
    bVar13 = bVar13 >> 1;
  }
  uVar26 = (uint)bVar13;
  if (bVar32) {
    puVar27 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar26 = param_1[1];
    puVar27 = (uint *)param_1[2];
  }
  puVar4 = param_1;
  uVar7 = uVar26;
  uVar22 = uVar26;
  puVar21 = puVar27;
  if (3 < uVar26) {
    puVar21 = (uint *)((uVar26 - 4 & 0xfffffffc) + 4 + (int)puVar27);
    puVar24 = puVar27;
    do {
      puVar4 = puVar24 + 1;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar24 = puVar4;
    } while (puVar4 != puVar21);
    uVar22 = uVar26 & 3;
  }
  if (uVar22 == 2) {
LAB_0c4129e2:
    uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c4129e8:
    uVar7 = ((byte)*puVar21 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar22 == 3) {
      uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
      goto LAB_0c4129e2;
    }
    if (uVar22 == 1) goto LAB_0c4129e8;
  }
  uVar22 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar7 = param_3[1];
  uVar22 = uVar22 ^ uVar22 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar7 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar30 = uVar7 - 1;
    uStack_30 = uVar7 & uVar30;
    if (uStack_30 == 0) {
      uVar8 = uVar22 & uVar30;
    }
    else {
      uVar8 = uVar22;
      if (uVar7 <= uVar22) {
        uVar8 = uVar22 - uVar7 * (uVar22 / uVar7);
      }
    }
    iStack_2c = uVar8 << 2;
    piVar15 = *(int **)(*param_3 + uVar8 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar16 = piVar15[1];
        piStack_3c = param_3;
        if (uVar22 == uVar16) {
LAB_0c412a6e:
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar21 = (uint *)(piVar15 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c412a7a;
LAB_0c412c68:
          if (uVar26 == uVar16 >> 1) {
            if (uVar26 == 0) goto LAB_0c412b1a;
            pbVar29 = (byte *)((int)puVar27 + -1);
            puVar24 = puVar21;
            while( true ) {
              puVar24 = (uint *)((int)puVar24 + 1);
              pbVar29 = pbVar29 + 1;
              puVar4 = (uint *)(uint)*pbVar29;
              if ((uint *)(uint)*(byte *)puVar24 != puVar4) break;
              puVar4 = (uint *)((int)puVar21 - (int)puVar24);
              if ((byte *)((int)puVar4 + (uVar16 >> 1)) == (byte *)0x0) goto LAB_0c412b1a;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar7 <= uVar16) {
                uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
              }
              if ((uVar8 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c412a9a;
              uVar16 = piVar15[1];
            } while (uVar22 != uVar16);
            goto LAB_0c412a6e;
          }
          do {
            if ((uVar8 != (uVar30 & uVar16)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c412a9a;
            uVar16 = piVar15[1];
          } while (uVar22 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar21 = (uint *)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c412c68;
LAB_0c412a7a:
          if ((puVar21[1] == uVar26) &&
             (puStack_40 = puVar27, puVar4 = (uint *)FUN_0ca4ed90(puVar21[2],puVar27,uVar26),
             puVar27 = puStack_40, puVar4 == (uint *)0x0)) goto LAB_0c412b1a;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c412a9a:
  piVar15 = (int *)FUN_0c9c1e5c(0x20);
  puVar21 = (uint *)(piVar15 + 2);
  if (puVar21 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar30 = puStack_34[1];
      uVar8 = puStack_34[2];
      *puVar21 = *puStack_34;
      piVar15[3] = uVar30;
      piVar15[4] = uVar8;
LAB_0c412ab8:
      piVar15[5] = (int)(piVar15 + 6);
      piVar15[6] = 0;
      piVar15[7] = 0;
      goto LAB_0c412ac4;
    }
    uVar26 = puStack_34[1];
    uVar30 = puStack_34[2];
    if (uVar26 < 0xb) {
      *(byte *)puVar21 = (byte)(uVar26 << 1);
      iVar11 = (int)piVar15 + 9;
LAB_0c413034:
      func_0x0c595c58(iVar11,uVar30,uVar26 + 1);
      goto LAB_0c412ab8;
    }
    if (uVar26 < 0xfffffff0) {
      uStack_30 = uVar26 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c9c1e5c(uStack_30);
      piVar15[4] = iVar11;
      *puVar21 = uStack_30 | 1;
      piVar15[3] = uVar26;
      goto LAB_0c413034;
    }
LAB_0c4131e0:
    uVar31 = 0xc4131e5;
    FUN_0ca47fd4();
    puVar4 = puRam2010364c;
    uStack_44 = uVar31;
    puStack_48 = (undefined1 *)uVar26;
    uStack_4c = uVar30;
    uStack_50 = uVar7;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar21;
    piStack_60 = piVar15;
    uStack_64 = uVar22;
    puVar21 = (uint *)0x0;
    auStack_bc = (undefined1  [4])0x120;
    uStack_f3 = 0;
    uStack_f8 = CONCAT31((int3)uRam2ccf4f64,8);
    bStack_f4 = (byte)((uint)uRam2ccf4f64 >> 0x18);
    uStack_cc = uStack_f8;
    uStack_c8 = CONCAT22(uStack_f2,(ushort)bStack_f4);
    uStack_c4 = uStack_f0;
    puStack_b8 = (uint *)0xc4120f5;
    puStack_b4 = (uint *)0xc412155;
    puStack_9c = &UNK_0c419865;
    uStack_b0 = uStack_f8;
    uStack_ac = CONCAT22(uStack_f2,(ushort)bStack_f4);
    uStack_a8 = uStack_f0;
    puStack_98 = &UNK_0c418f91;
    uStack_94 = 0;
    uStack_78 = 0;
    puStack_80 = &UNK_0c419509;
    puVar27 = (uint *)&UNK_0c416fc5;
    uStack_a4 = 2;
    puStack_7c = &UNK_0c416fc5;
    uStack_a0 = 0xf0;
    uStack_88 = 2;
    uStack_84 = 0xcb;
    uStack_6c = 2;
    if (puRam2010364c != (uint *)0x0) {
      do {
        puVar27 = puRam20103648;
        puRam20103648[(int)puVar21] = 0;
        puVar24 = puRam20103650;
        puVar21 = (uint *)((int)puVar21 + 1);
      } while (puVar4 != puVar21);
      puRam20103650 = (uint *)0x0;
      uRam20103654 = 0;
      if (puVar24 != (uint *)0x0) {
        puVar4 = &uStack_a0;
        do {
          puVar9 = puVar24 + 2;
          puVar24[2] = puVar4[-7];
          puVar24[3] = puVar4[-6];
          puVar24[4] = puVar4[-5];
          puStack_fc = puVar4;
          FUN_0c9c2ef4(puVar24 + 5,puVar4 + -4);
          puVar23 = (uint *)*puVar9;
          *(byte *)(puVar24 + 8) = (byte)puVar4[-1];
          puVar21 = (uint *)*puVar24;
          puVar24[1] = (uint)puVar23;
          if (puRam2010364c == (uint *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam20103654 + 1) / fRam20103658,0x20,1,0);
            puVar9 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar9 < (uint *)0x2) {
              puVar27 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103648 != (uint *)0x0) {
                puVar9 = (uint *)0x2;
                puVar23 = puRam20103648;
                puRam20103648 = puVar27;
                goto LAB_0c413c8e;
              }
              puVar9 = (uint *)0x2;
              puRam20103648 = puVar27;
              *puVar27 = 0;
              puRam2010364c = (uint *)0x2;
LAB_0c413caa:
              iVar11 = 4;
              do {
                pbVar29 = (byte *)((int)puRam20103648 + iVar11);
                pbVar29[0] = 0;
                puVar27 = puRam20103650;
                pbVar29[1] = 0;
                pbVar29[2] = 0;
                pbVar29[3] = 0;
                iVar11 = iVar11 + 4;
              } while (iVar11 != (int)puVar9 * 4);
              if (puRam20103650 != (uint *)0x0) {
                pbVar29 = (byte *)((int)puVar9 + -1);
                puVar23 = (uint *)puRam20103650[1];
                if (((uint)pbVar29 & (uint)puVar9) != 0) {
                  if (puVar9 <= puVar23) {
                    puVar23 = (uint *)((int)puVar23 - (int)puVar9 * ((uint)puVar23 / (uint)puVar9));
                  }
                  puRam20103648[(int)puVar23] = 0x20103650;
                  puVar18 = (uint *)*puVar27;
joined_r0x0c413ce8:
                  if (puVar18 != (uint *)0x0) {
                    do {
                      puVar19 = (uint *)puVar18[1];
                      if (puVar9 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar9 * ((uint)puVar19 / (uint)puVar9));
                      }
                      if (puVar19 != puVar23) {
                        if (puRam20103648[(int)puVar19] != 0) goto code_r0x0c413cfa;
                        puRam20103648[(int)puVar19] = (uint)puVar27;
                      }
                      puVar25 = (uint *)*puVar18;
                      puVar23 = puVar19;
                      puVar27 = puVar18;
                      puVar18 = puVar25;
                      if (puVar25 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c413d3a;
                }
                goto LAB_0c414054;
              }
            }
            else {
              if (puVar9 == (uint *)0x0) {
                puVar9 = (uint *)0x1;
              }
              if (((uint)((int)puVar9 + -1) & (uint)puVar9) != 0) goto LAB_0c413f3a;
LAB_0c413c74:
              puVar23 = puRam2010364c;
              if ((uint *)0x3fffffff < puVar9) goto LAB_0c4148c8;
              puVar27 = (uint *)FUN_0c9c1e5c((int)puVar9 << 2);
              bVar32 = puRam20103648 != (uint *)0x0;
              puVar23 = puRam20103648;
              puRam20103648 = puVar27;
              if (bVar32) {
LAB_0c413c8e:
                FUN_0c9c1eac(puVar23,(int)puRam2010364c << 2);
              }
              puRam2010364c = puVar9;
              *puRam20103648 = 0;
              if (puVar9 != (uint *)0x1) goto LAB_0c413caa;
              if (puRam20103650 == (uint *)0x0) goto LAB_0c413d3a;
              pbVar29 = (byte *)0x0;
              puVar23 = (uint *)puRam20103650[1];
LAB_0c414054:
              puVar27 = puRam20103650;
              puRam20103648[(uint)puVar23 & (uint)pbVar29] = 0x20103650;
              uVar26 = (uint)puVar23 & (uint)pbVar29;
              puVar23 = (uint *)*puVar27;
              while (puVar9 = puVar23, puVar9 != (uint *)0x0) {
                uVar7 = puVar9[1] & (uint)pbVar29;
                if (uVar7 != uVar26) {
                  if (puRam20103648[uVar7] == 0) {
                    puRam20103648[uVar7] = (uint)puVar27;
                  }
                  else {
                    *puVar27 = *puVar9;
                    *puVar9 = *(uint *)puRam20103648[uVar7];
                    *(uint **)puRam20103648[uVar7] = puVar9;
                    uVar7 = uVar26;
                    puVar9 = puVar27;
                  }
                }
                uVar26 = uVar7;
                puVar27 = puVar9;
                puVar23 = (uint *)*puVar9;
              }
            }
LAB_0c413d3a:
            pbVar29 = (byte *)((int)puRam2010364c + -1);
            puVar23 = (uint *)puVar24[1];
            puVar27 = (uint *)((uint)puRam2010364c & (uint)pbVar29);
LAB_0c413d4a:
            puVar25 = puRam2010364c;
            puVar18 = puRam20103648;
            if (puVar27 == (uint *)0x0) goto LAB_0c413e5c;
            if (puRam2010364c <= puVar23) {
              puVar23 = (uint *)((int)puVar23 -
                                (int)puRam2010364c * ((uint)puVar23 / (uint)puRam2010364c));
            }
            puVar5 = (undefined4 *)puRam20103648[(int)puVar23];
            if (puVar5 != (undefined4 *)0x0) goto LAB_0c413d66;
LAB_0c413e6c:
            *puVar24 = (uint)puRam20103650;
            puRam20103650 = puVar24;
            puRam20103648[(int)puVar23] = 0x20103650;
            puVar23 = puRam20103648;
            puVar19 = puVar27;
            if (*puVar24 != 0) {
              puVar9 = *(uint **)(*puVar24 + 4);
              if (puVar27 == (uint *)0x0) {
                puVar9 = (uint *)((uint)puVar9 & (uint)pbVar29);
              }
              else if (puVar25 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar25 * ((uint)puVar9 / (uint)puVar25));
              }
              puRam20103648[(int)puVar9] = (uint)puVar24;
              puVar19 = puVar23;
            }
          }
          else {
            pbVar29 = (byte *)((int)puRam2010364c + -1);
            puVar27 = (uint *)((uint)puRam2010364c & (uint)pbVar29);
            if (puVar27 == (uint *)0x0) {
              puStack_100 = (uint *)((uint)puVar23 & (uint)pbVar29);
LAB_0c4132e4:
              piVar15 = (int *)puRam20103648[(int)puStack_100];
              if (piVar15 == (int *)0x0) goto LAB_0c413ee2;
LAB_0c4132f2:
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) goto LAB_0c413ee2;
              if (puVar27 == (uint *)0x0) {
                do {
                  while (puVar18 = puStack_100, puVar23 != (uint *)piVar15[1]) {
                    if ((puStack_100 != (uint *)((uint)pbVar29 & (uint)piVar15[1])) ||
                       (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c413d8c;
                  }
                  puVar19 = (uint *)piVar15[2];
                  if (puVar19 == (uint *)*puVar9) goto LAB_0c413352;
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
              else {
                do {
                  puVar19 = (uint *)piVar15[1];
                  puVar18 = puVar27;
                  if (puVar23 == puVar19) {
                    puVar19 = (uint *)*puVar9;
                    if (puVar19 == (uint *)piVar15[2]) goto LAB_0c413352;
                  }
                  else {
                    if (puRam2010364c <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puRam2010364c * ((uint)puVar19 / (uint)puRam2010364c));
                    }
                    if (puStack_100 != puVar19) break;
                  }
                  piVar15 = (int *)*piVar15;
                } while (piVar15 != (int *)0x0);
              }
LAB_0c413d8c:
              puStack_100 = puVar18;
              fVar34 = (float)(uRam20103654 + 1);
              fVar33 = (float)puRam2010364c * fRam20103658;
              if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
              goto LAB_0c413db6;
              puVar27 = (uint *)((uint)puRam2010364c & (uint)pbVar29);
              goto LAB_0c413d4a;
            }
            puStack_100 = puVar23;
            if (puVar23 < puRam2010364c) goto LAB_0c4132e4;
            puStack_100 = (uint *)((int)puVar23 -
                                  (int)puRam2010364c * ((uint)puVar23 / (uint)puRam2010364c));
            piVar15 = (int *)puRam20103648[(int)puStack_100];
            if (piVar15 != (int *)0x0) goto LAB_0c4132f2;
LAB_0c413ee2:
            fVar34 = (float)(uRam20103654 + 1);
            fVar33 = (float)puRam2010364c * fRam20103658;
            if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c413d4a;
LAB_0c413db6:
            puVar23 = (uint *)((int)puRam2010364c * 2);
            if (puRam2010364c < (uint *)0x3) {
              fVar33 = (float)FPRoundInt(fVar34 / fRam20103658,0x20,1,0);
              puVar9 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar9 < (uint *)((int)puVar23 + 1)) {
                puVar9 = (uint *)((int)puVar23 + 1);
              }
              if (((uint)((int)puVar9 + -1) & (uint)puVar9) == 0) goto LAB_0c413c74;
LAB_0c413f3a:
              puVar9 = (uint *)FUN_0c9b1a94(puVar9);
LAB_0c413dea:
              if (puRam2010364c < puVar9) goto LAB_0c413c74;
              if (puVar9 < puRam2010364c) goto LAB_0c413df2;
              goto LAB_0c413d3a;
            }
            fVar33 = (float)FPRoundInt(fVar34 / fRam20103658,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar27 != (uint *)0x0) {
              puVar23 = (uint *)((int)puVar23 + 1);
            }
            puVar9 = puVar23;
            if (puVar23 < puVar18) {
              puVar9 = puVar18;
            }
            if (puVar9 != (uint *)0x1) {
              if (((uint)((int)puVar9 + -1) & (uint)puVar9) != 0) goto LAB_0c413f3a;
              goto LAB_0c413dea;
            }
            puVar9 = (uint *)0x2;
LAB_0c413df2:
            puVar23 = puRam2010364c;
            fVar33 = (float)FPRoundInt((float)uRam20103654 / fRam20103658,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            puVar18 = puVar9;
            if (((uint *)0x2 < puRam2010364c) &&
               (((uint)((int)puRam2010364c + -1) & (uint)puRam2010364c) == 0)) {
              if ((uint *)0x1 < puVar19) {
                puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
                if (puVar9 < puVar19) goto LAB_0c413f7e;
                goto LAB_0c413f84;
              }
              if (puVar19 <= puVar9) goto LAB_0c413e28;
              puVar18 = (uint *)0x1;
LAB_0c413f8c:
              puVar23 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar27 = puRam20103648;
              bVar32 = puRam20103648 != (uint *)0x0;
              puRam20103648 = puVar23;
              if (bVar32) {
                FUN_0c9c1eac(puVar27,(int)puRam2010364c << 2);
              }
              pbVar29 = (byte *)0x0;
              puRam2010364c = puVar18;
              *puRam20103648 = 0;
              if (puVar18 == (uint *)0x1) {
                if (puRam20103650 != (uint *)0x0) {
                  puVar27 = (uint *)puRam20103650[1];
LAB_0c41472e:
                  puVar23 = puRam20103650;
                  puRam20103648[(uint)puVar27 & (uint)pbVar29] = 0x20103650;
                  uVar26 = (uint)puVar27 & (uint)pbVar29;
                  puVar27 = (uint *)*puVar23;
                  while (puVar9 = puVar27, puVar9 != (uint *)0x0) {
                    uVar7 = puVar9[1] & (uint)pbVar29;
                    if (uVar7 != uVar26) {
                      if (puRam20103648[uVar7] == 0) {
                        puRam20103648[uVar7] = (uint)puVar23;
                      }
                      else {
                        *puVar23 = *puVar9;
                        *puVar9 = *(uint *)puRam20103648[uVar7];
                        *(uint **)puRam20103648[uVar7] = puVar9;
                        uVar7 = uVar26;
                        puVar9 = puVar23;
                      }
                    }
                    uVar26 = uVar7;
                    puVar23 = puVar9;
                    puVar27 = (uint *)*puVar9;
                  }
                }
              }
              else {
                iVar11 = 4;
                do {
                  pbVar29 = (byte *)((int)puRam20103648 + iVar11);
                  pbVar29[0] = 0;
                  puVar23 = puRam20103650;
                  pbVar29[1] = 0;
                  pbVar29[2] = 0;
                  pbVar29[3] = 0;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar18 * 4 != iVar11);
                if (puRam20103650 != (uint *)0x0) {
                  pbVar29 = (byte *)((int)puVar18 + -1);
                  puVar27 = (uint *)puRam20103650[1];
                  if (((uint)pbVar29 & (uint)puVar18) == 0) goto LAB_0c41472e;
                  if (puVar18 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar18 * ((uint)puVar27 / (uint)puVar18)
                                      );
                  }
                  puRam20103648[(int)puVar27] = 0x20103650;
LAB_0c413ffa:
                  puVar19 = puVar23;
                  puVar9 = puVar27;
                  puVar23 = (uint *)*puVar19;
                  if (puVar23 != (uint *)0x0) {
                    while( true ) {
                      puVar27 = (uint *)puVar23[1];
                      if (puVar18 <= puVar27) {
                        puVar27 = (uint *)((int)puVar27 -
                                          (int)puVar18 * ((uint)puVar27 / (uint)puVar18));
                      }
                      if (puVar27 == puVar9) goto LAB_0c413ffa;
                      if (puRam20103648[(int)puVar27] == 0) break;
                      *puVar19 = *puVar23;
                      *puVar23 = *(uint *)puRam20103648[(int)puVar27];
                      *(uint **)puRam20103648[(int)puVar27] = puVar23;
                      puVar23 = (uint *)*puVar19;
                      if (puVar23 == (uint *)0x0) goto LAB_0c413d3a;
                    }
                    puRam20103648[(int)puVar27] = (uint)puVar19;
                    goto LAB_0c413ffa;
                  }
                }
              }
              goto LAB_0c413d3a;
            }
            puVar19 = (uint *)FUN_0c9b1a94();
            if (puVar9 < puVar19) {
LAB_0c413f7e:
              puVar18 = puVar19;
              if (puVar23 <= puVar19) goto LAB_0c413d3a;
LAB_0c413f84:
              if (puVar18 < (uint *)0x40000000) goto LAB_0c413f8c;
              goto LAB_0c4148c8;
            }
LAB_0c413e28:
            puVar19 = puRam20103648;
            if (puVar9 != (uint *)0x0) goto LAB_0c413f84;
            if (puRam20103648 == (uint *)0x0) {
              puVar18 = (uint *)0x0;
              puRam20103648 = puVar9;
            }
            else {
              puRam20103648 = puVar9;
              FUN_0c9c1eac(puVar19,(int)puRam2010364c << 2);
              puVar18 = puRam20103648;
            }
            pbVar29 = (byte *)0xffffffff;
            puVar23 = (uint *)puVar24[1];
            puVar25 = (uint *)0x0;
            puRam2010364c = puVar9;
LAB_0c413e5c:
            puVar23 = (uint *)((uint)puVar23 & (uint)pbVar29);
            puVar5 = (undefined4 *)puVar18[(int)puVar23];
            puVar27 = (uint *)0x0;
            if (puVar5 == (undefined4 *)0x0) goto LAB_0c413e6c;
LAB_0c413d66:
            puVar19 = (uint *)*puVar5;
            *puVar24 = (uint)puVar19;
            *puVar5 = puVar24;
          }
          uRam20103654 = uRam20103654 + 1;
          puVar18 = puStack_100;
LAB_0c413352:
          puStack_100 = puVar18;
          if (puVar21 == (uint *)0x0) goto LAB_0c41339e;
          puVar4 = puVar4 + 7;
          puVar27 = puVar19;
          puVar24 = puVar21;
        } while (puVar4 != &uStack_4c);
        bVar13 = (byte)puVar21[5];
        puVar27 = (uint *)*puVar21;
        while( true ) {
          if ((int)((uint)bVar13 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar21[7],puVar21[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar21,0x24);
          }
          else {
            FUN_0c9c1eac(puVar21,0x24);
          }
          if (puVar27 == (uint *)0x0) break;
          bVar13 = (byte)puVar27[5];
          puVar21 = puVar27;
          puVar27 = (uint *)*puVar27;
        }
LAB_0c41339e:
        puVar27 = &uStack_68;
        if (puStack_fc != puVar27) goto LAB_0c413648;
LAB_0c4133aa:
        puVar27 = (uint *)(uStack_78 << 0x1f);
        if ((int)puVar27 < 0) {
          FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
          if ((int)(uStack_94 << 0x1f) < 0) goto LAB_0c4143ae;
LAB_0c4133be:
          puVar9 = (uint *)(uStack_b0 << 0x1f);
          if (-1 < (int)puVar9) goto LAB_0c4133c8;
LAB_0c4143c6:
          FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
          if ((int)(uRam2010363c << 0x1f) < 0) goto LAB_0c4143dc;
LAB_0c4133d2:
          auStack_bc = (undefined1  [4])uRam2010363c;
          puStack_b8 = puRam20103640;
          puStack_b4 = puRam20103644;
        }
        else {
          if (-1 < (int)(uStack_94 << 0x1f)) goto LAB_0c4133be;
LAB_0c4143ae:
          FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
          puVar9 = (uint *)(uStack_b0 << 0x1f);
          if ((int)puVar9 < 0) goto LAB_0c4143c6;
LAB_0c4133c8:
          if (-1 < (int)(uRam2010363c << 0x1f)) goto LAB_0c4133d2;
LAB_0c4143dc:
          puVar24 = puRam20103644;
          puVar4 = puRam20103640;
          if (puRam20103640 < (uint *)0xb) {
            auStack_bc[0] = (char)((int)puRam20103640 << 1);
            puVar27 = (uint *)(auStack_bc + 1);
          }
          else {
            puVar23 = (uint *)0x2010363c;
            puVar21 = puRam20103640;
            if ((uint *)0xffffffef < puRam20103640) goto LAB_0c4148c8;
            puVar21 = puRam20103640 + 4;
            puVar27 = (uint *)FUN_0c9c1e5c((uint)puVar21 & 0xfffffff0);
            auStack_bc = (undefined1  [4])((uint)puVar21 & 0xfffffff0 | 1);
            puStack_b8 = puVar4;
            puStack_b4 = puVar27;
          }
          func_0x0c595c58(puVar27,puVar24,(byte *)((int)puVar4 + 1));
        }
        puVar27 = (uint *)FUN_0c439b3c();
        FUN_0c412970(auStack_bc,0x20103648);
        if ((int)auStack_bc << 0x1f < 0) {
          FUN_0c9c1eac(puStack_b4,(uint)auStack_bc & 0xfffffffe);
        }
        puVar24 = puRam20103644;
        puVar4 = puRam20103640;
        if ((int)(uRam2010363c << 0x1f) < 0) {
          if (puRam20103640 < (uint *)0xb) {
            auStack_ec[0] = (char)((int)puRam20103640 << 1);
            puVar27 = (uint *)(auStack_ec + 1);
          }
          else {
            puVar23 = (uint *)0x2010363c;
            puVar21 = puRam20103640;
            puVar9 = puRam20103644;
            if ((uint *)0xffffffef < puRam20103640) goto LAB_0c4148c8;
            puVar21 = puRam20103640 + 4;
            puVar27 = (uint *)FUN_0c9c1e5c((uint)puVar21 & 0xfffffff0);
            auStack_ec = (undefined1  [4])((uint)puVar21 & 0xfffffff0 | 1);
            puStack_e8 = puVar4;
            puStack_e4 = puVar27;
          }
          func_0x0c595c58(puVar27,puVar24,(byte *)((int)puVar4 + 1));
        }
        else {
          auStack_ec = (undefined1  [4])uRam2010363c;
          puStack_e8 = puRam20103640;
          puStack_e4 = puRam20103644;
        }
        puVar9 = (uint *)FUN_0c439b50();
        puVar27 = puStack_e4;
        puVar4 = puStack_e8;
        auStack_e0 = auStack_ec;
        puStack_dc = puStack_e8;
        puStack_d8 = puStack_e4;
        auStack_ec = (undefined1  [4])0x0;
        puStack_e8 = (uint *)0x0;
        puStack_e4 = (uint *)0x0;
        puStack_100 = (uint *)((uint)auStack_e0 & 1);
        if (((uint)auStack_e0 & 1) == 0) {
          puVar4 = (uint *)((uint)auStack_e0 >> 1 & 0x7f);
          puVar27 = (uint *)(auStack_e0 + 1);
        }
        puVar21 = puVar4;
        puVar24 = puVar4;
        puVar23 = puVar27;
        if ((uint *)0x3 < puVar4) {
          puVar23 = (uint *)(((uint)(puVar4 + -1) & 0xfffffffc) + 4 + (int)puVar27);
          puVar24 = puVar27;
          do {
            puVar18 = puVar24 + 1;
            puVar21 = (uint *)((int)puVar21 * 0x5bd1e995 ^
                              (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
            puVar24 = puVar18;
          } while (puVar18 != puVar23);
          puVar24 = (uint *)((uint)puVar4 & 3);
        }
        if (puVar24 == (uint *)0x2) {
LAB_0c41379e:
          puVar21 = (uint *)((uint)puVar21 ^ (uint)*(byte *)((int)puVar23 + 1) << 8);
LAB_0c4137a4:
          puVar21 = (uint *)(((uint)(byte)*puVar23 ^ (uint)puVar21) * 0x5bd1e995);
        }
        else {
          if (puVar24 == (uint *)0x3) {
            puVar21 = (uint *)((uint)puVar21 ^ (uint)*(byte *)((int)puVar23 + 2) << 0x10);
            goto LAB_0c41379e;
          }
          if (puVar24 == (uint *)0x1) goto LAB_0c4137a4;
        }
        uVar26 = ((uint)puVar21 ^ (uint)puVar21 >> 0xd) * 0x5bd1e995;
        puVar24 = (uint *)puVar9[1];
        puVar21 = (uint *)(uVar26 ^ uVar26 >> 0xf);
        if (puVar24 == (uint *)0x0) {
          puStack_fc = (uint *)0x0;
        }
        else {
          pbVar29 = (byte *)((int)puVar24 + -1);
          puStack_104 = (uint *)((uint)puVar24 & (uint)pbVar29);
          if (puStack_104 == (uint *)0x0) {
            puVar18 = (uint *)((uint)puVar21 & (uint)pbVar29);
          }
          else {
            puVar18 = puVar21;
            if (puVar24 <= puVar21) {
              puVar18 = (uint *)((int)puVar21 - (int)puVar24 * ((uint)puVar21 / (uint)puVar24));
            }
          }
          puVar5 = *(undefined4 **)(*puVar9 + (int)puVar18 * 4);
          puStack_fc = (uint *)((int)puVar18 << 2);
          if (puVar5 != (undefined4 *)0x0) {
            for (puVar23 = (uint *)*puVar5; puVar23 != (uint *)0x0; puVar23 = (uint *)*puVar23) {
              puVar19 = (uint *)puVar23[1];
              puStack_10c = puVar9;
              if (puVar21 == puVar19) {
LAB_0c4134f8:
                uVar26 = (uint)(byte)puVar23[2];
                puVar19 = puVar23 + 2;
                if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c413504;
LAB_0c413be2:
                if (puVar4 == (uint *)(uVar26 >> 1)) {
                  if (puVar4 == (uint *)0x0) goto LAB_0c4135a2;
                  pbVar12 = (byte *)((int)puVar27 + -1);
                  puVar9 = puVar19;
                  while( true ) {
                    puVar9 = (uint *)((int)puVar9 + 1);
                    pbVar12 = pbVar12 + 1;
                    if (*(byte *)puVar9 != *pbVar12) break;
                    if ((byte *)((int)puVar19 + ((uVar26 >> 1) - (int)puVar9)) == (byte *)0x0)
                    goto LAB_0c4135a2;
                  }
                }
              }
              else {
                if (puStack_104 != (uint *)0x0) {
                  do {
                    while (puVar19 < puVar24) {
                      if ((puVar18 != puVar19) ||
                         (puVar23 = (uint *)*puVar23, puVar23 == (uint *)0x0)) goto LAB_0c413526;
                      puVar19 = (uint *)puVar23[1];
                      if (puVar21 == puVar19) goto LAB_0c4134f8;
                    }
                    if ((puVar18 !=
                         (uint *)((int)puVar19 - (int)puVar24 * ((uint)puVar19 / (uint)puVar24))) ||
                       (puVar23 = (uint *)*puVar23, puVar23 == (uint *)0x0)) goto LAB_0c413526;
                    puVar19 = (uint *)puVar23[1];
                  } while (puVar19 != puVar21);
                  goto LAB_0c4134f8;
                }
                do {
                  if (((uint *)((uint)puVar19 & (uint)pbVar29) != puVar18) ||
                     (puVar23 = (uint *)*puVar23, puVar23 == (uint *)0x0)) goto LAB_0c413526;
                  puVar19 = (uint *)puVar23[1];
                } while (puVar21 != puVar19);
                uVar26 = (uint)(byte)puVar23[2];
                puVar19 = puVar23 + 2;
                if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c413be2;
LAB_0c413504:
                if (((uint *)puVar19[1] == puVar4) &&
                   (puStack_108 = puVar27, iVar11 = FUN_0ca4ed90(puVar19[2],puVar27,puVar4),
                   puVar27 = puStack_108, iVar11 == 0)) goto LAB_0c4135a2;
              }
              puVar9 = puStack_10c;
            }
          }
        }
LAB_0c413526:
        puVar23 = (uint *)FUN_0c9c1e5c(0x20);
        puVar19 = puVar23 + 2;
        if (puVar19 != (uint *)0x0) {
          puVar23[5] = (uint)(puVar23 + 6);
          puVar23[6] = 0;
          *puVar19 = (uint)auStack_e0;
          puVar23[3] = (uint)puStack_dc;
          puVar23[4] = (uint)puStack_d8;
          auStack_e0 = (undefined1  [4])0x0;
          puStack_dc = (uint *)0x0;
          puVar23[7] = 0;
          puStack_100 = (uint *)0x0;
          puStack_d8 = (uint *)0x0;
        }
        puVar23[1] = (uint)puVar21;
        *puVar23 = 0;
        puVar27 = (uint *)(puVar9[3] + 1);
        fVar34 = (float)puVar27;
        fVar33 = (float)puVar24 * (float)puVar9[4];
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
          if (puVar24 == (uint *)0x0) {
            puVar4 = (uint *)0x1;
            goto LAB_0c4140e4;
          }
          uVar26 = *puVar9;
        }
        else {
          puVar4 = (uint *)((int)puVar24 * 2);
          if (puVar24 < (uint *)0x3) {
            puVar4 = (uint *)((int)puVar4 + 1);
          }
          else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
            puVar4 = (uint *)((int)puVar4 + 1);
          }
LAB_0c4140e4:
          fVar33 = (float)FPRoundInt(fVar34 / (float)puVar9[4],0x20,1,0);
          puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar18 < puVar4) {
            puVar18 = puVar4;
          }
          if (puVar18 == (uint *)0x1) {
            puVar24 = (uint *)puVar9[1];
            if ((uint *)0x1 < puVar24) {
              puVar18 = (uint *)0x2;
              goto LAB_0c414274;
            }
            puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
            uVar26 = *puVar9;
            *puVar9 = (uint)puVar5;
            if (uVar26 != 0) {
              puVar18 = (uint *)0x2;
LAB_0c41412e:
              FUN_0c9c1eac(uVar26,puVar9[1] << 2);
              puVar5 = (undefined4 *)*puVar9;
              goto LAB_0c414138;
            }
            puVar18 = (uint *)0x2;
            puVar9[1] = 2;
            *puVar5 = 0;
LAB_0c414148:
            iVar11 = 4;
            do {
              *(undefined4 *)(*puVar9 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while (iVar11 != (int)puVar18 * 4);
            piVar15 = (int *)puVar9[2];
            if (piVar15 != (int *)0x0) {
              pbVar29 = (byte *)((int)puVar18 + -1);
              puVar27 = (uint *)piVar15[1];
              if (((uint)puVar18 & (uint)pbVar29) != 0) {
                if (puVar18 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 - (int)puVar18 * ((uint)puVar27 / (uint)puVar18));
                }
                *(uint **)(*puVar9 + (int)puVar27 * 4) = puVar9 + 2;
                piVar17 = (int *)*piVar15;
joined_r0x0c41418c:
                if (piVar17 != (int *)0x0) {
                  do {
                    puVar4 = (uint *)piVar17[1];
                    if (puVar18 <= puVar4) {
                      puVar4 = (uint *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18))
                      ;
                    }
                    if (puVar4 != puVar27) {
                      if (*(int *)(*puVar9 + (int)puVar4 * 4) != 0) goto code_r0x0c4141a2;
                      *(int **)(*puVar9 + (int)puVar4 * 4) = piVar15;
                    }
                    piVar28 = (int *)*piVar17;
                    puVar27 = puVar4;
                    piVar15 = piVar17;
                    piVar17 = piVar28;
                    if (piVar28 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c4141dc;
              }
LAB_0c414634:
              uVar26 = (uint)puVar27 & (uint)pbVar29;
              *(uint **)(*puVar9 + uVar26 * 4) = puVar9 + 2;
              piVar17 = (int *)*piVar15;
joined_r0x0c414644:
              if (piVar17 != (int *)0x0) {
                do {
                  uVar7 = (uint)pbVar29 & piVar17[1];
                  if (uVar7 != uVar26) {
                    if (*(int *)(*puVar9 + uVar7 * 4) != 0) goto code_r0x0c41465c;
                    *(int **)(*puVar9 + uVar7 * 4) = piVar15;
                  }
                  piVar28 = (int *)*piVar17;
                  uVar26 = uVar7;
                  piVar15 = piVar17;
                  piVar17 = piVar28;
                  if (piVar28 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c4141dc:
            puVar24 = (uint *)puVar9[1];
LAB_0c4141e0:
            uVar26 = *puVar9;
            if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
              puVar21 = (uint *)((uint)puVar21 & (uint)((int)puVar24 + -1));
            }
            else if (puVar24 <= puVar21) {
              puStack_fc = (uint *)(((int)puVar21 - (int)puVar24 * ((uint)puVar21 / (uint)puVar24))
                                   * 4);
              puVar27 = *(uint **)(uVar26 + (int)puStack_fc);
              goto joined_r0x0c414202;
            }
          }
          else {
            if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
              puVar18 = (uint *)FUN_0c9b1a94(puVar18);
            }
            puVar24 = (uint *)puVar9[1];
            if (puVar24 < puVar18) {
              if ((uint *)0x3fffffff < puVar18) goto LAB_0c4148c8;
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 << 2);
              uVar26 = *puVar9;
              *puVar9 = (uint)puVar5;
              if (uVar26 != 0) goto LAB_0c41412e;
LAB_0c414138:
              pbVar29 = (byte *)0x0;
              puVar9[1] = (uint)puVar18;
              *puVar5 = 0;
              if (puVar18 != (uint *)0x1) goto LAB_0c414148;
              piVar15 = (int *)puVar9[2];
              if (piVar15 != (int *)0x0) {
                puVar27 = (uint *)piVar15[1];
                goto LAB_0c414634;
              }
              goto LAB_0c4141dc;
            }
LAB_0c414274:
            if (puVar24 <= puVar18) goto LAB_0c4141e0;
            fVar33 = (float)FPRoundInt((float)puVar9[3] / (float)puVar9[4],0x20,1,0);
            puVar4 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (((uint *)0x2 < puVar24) && (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0)) {
              if ((uint *)0x1 < puVar4) {
                puVar4 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar4 + -1)) & 0xff));
                if (puVar18 < puVar4) goto LAB_0c4145e0;
                goto LAB_0c4142c8;
              }
              if (puVar4 <= puVar18) goto LAB_0c414788;
              puVar18 = (uint *)0x1;
LAB_0c4142d0:
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 * 4);
              uVar26 = *puVar9;
              *puVar9 = (uint)puVar5;
              if (uVar26 == 0) {
                puVar9[1] = (uint)puVar18;
              }
              else {
                FUN_0c9c1eac(uVar26,puVar9[1] << 2);
                puVar5 = (undefined4 *)*puVar9;
                puVar9[1] = (uint)puVar18;
              }
              *puVar5 = 0;
              if (puVar18 == (uint *)0x1) {
                piVar15 = (int *)puVar9[2];
                if (piVar15 != (int *)0x0) {
                  pbVar29 = (byte *)0x0;
                  puVar27 = (uint *)piVar15[1];
LAB_0c414854:
                  *(uint **)(*puVar9 + ((uint)puVar27 & (uint)pbVar29) * 4) = puVar9 + 2;
                  uVar26 = (uint)puVar27 & (uint)pbVar29;
                  piVar17 = (int *)*piVar15;
                  while (piVar28 = piVar17, piVar28 != (int *)0x0) {
                    uVar7 = piVar28[1] & (uint)pbVar29;
                    if (uVar26 != uVar7) {
                      if (*(int *)(*puVar9 + uVar7 * 4) == 0) {
                        *(int **)(*puVar9 + uVar7 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar28;
                        *piVar28 = **(undefined4 **)(*puVar9 + uVar7 * 4);
                        **(int **)(*puVar9 + uVar7 * 4) = (int)piVar28;
                        uVar7 = uVar26;
                        piVar28 = piVar15;
                      }
                    }
                    uVar26 = uVar7;
                    piVar15 = piVar28;
                    piVar17 = (int *)*piVar28;
                  }
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)(*puVar9 + iVar11) = 0;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar18 * 4 != iVar11);
                piVar15 = (int *)puVar9[2];
                if (piVar15 != (int *)0x0) {
                  pbVar29 = (byte *)((int)puVar18 + -1);
                  puVar27 = (uint *)piVar15[1];
                  if (((uint)puVar18 & (uint)pbVar29) == 0) goto LAB_0c414854;
                  if (puVar18 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar18 * ((uint)puVar27 / (uint)puVar18)
                                      );
                  }
                  *(uint **)(*puVar9 + (int)puVar27 * 4) = puVar9 + 2;
                  for (piVar17 = (int *)*piVar15; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17)
                  {
                    puVar4 = (uint *)piVar17[1];
                    if (puVar18 <= puVar4) {
                      puVar4 = (uint *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18))
                      ;
                    }
                    if (puVar4 != puVar27) {
                      if (*(int *)(*puVar9 + (int)puVar4 * 4) == 0) {
                        *(int **)(*puVar9 + (int)puVar4 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar17;
                        *piVar17 = **(int **)(*puVar9 + (int)puVar4 * 4);
                        **(undefined4 **)(*puVar9 + (int)puVar4 * 4) = piVar17;
                        puVar4 = puVar27;
                        piVar17 = piVar15;
                      }
                    }
                    piVar15 = piVar17;
                    puVar27 = puVar4;
                  }
                }
              }
              goto LAB_0c4141dc;
            }
            puVar4 = (uint *)FUN_0c9b1a94();
            if (puVar18 < puVar4) {
LAB_0c4145e0:
              puVar18 = puVar4;
              if (puVar24 <= puVar4) goto LAB_0c4141dc;
LAB_0c4142c8:
              if ((uint *)0x3fffffff < puVar18) {
LAB_0c4148c8:
                uVar31 = 0xc4148cd;
                FUN_0ca47fd4();
                puStack_11c = puVar9 + 0x14;
                uStack_138 = (uint)(byte)*puVar27;
                puVar4 = puVar27;
                if (uStack_138 != 0) {
                  do {
                    puVar4 = (uint *)((int)puVar4 + 1);
                  } while (*(byte *)puVar4 != 0);
                  uStack_138 = (int)puVar4 - (int)puVar27;
                }
                uVar6 = 0;
                uStack_12c = 0;
                uStack_134 = 0;
                uStack_12a = 0x405;
                puStack_130 = puVar27;
                puStack_124 = puVar23;
                puStack_120 = puVar21;
                puStack_118 = auStack_110;
                uStack_114 = uVar31;
                if (*(short *)((int)extraout_r1 + 0xe) == 3) {
                  puVar27 = (uint *)extraout_r1[2];
                  sVar1 = *(short *)((int)extraout_r1 + 0xe);
                  puStack_118 = auStack_110;
                  while (puRam00000010 = puVar27, sVar1 != 3) {
                    uVar26 = 0;
                    FUN_0ca3dfe4(0x2cc09220,0x43d);
                    puVar27 = extraout_r1_00;
LAB_0c414956:
                    puVar4 = &uStack_138;
                    if (*puVar27 == uVar26) {
LAB_0c41495e:
                      puVar27 = (uint *)puVar27[2];
LAB_0c414960:
                      if (puVar4 == puVar27) {
                        return (uint *)0x10;
                      }
                      iVar11 = FUN_0ca4ed90();
                      puVar27 = puRam00000010;
                      if (iVar11 == 0) {
                        return (uint *)0x10;
                      }
                    }
LAB_0c414940:
                    puVar27 = puVar27 + 8;
                    sVar1 = *(short *)((int)extraout_r1 + 0xe);
                  }
                  if (puVar27 == (uint *)(extraout_r1[2] + *extraout_r1 * 0x20)) {
                    return (uint *)0x10;
                  }
                  if ((uStack_12a & 0x400) == 0) {
                    FUN_0ca3dfe4(0x2cc09220,0x7c9);
                  }
                  else {
                    uVar2 = *(ushort *)((int)puVar27 + 0xe);
                    if ((uVar2 & 0x400) != 0) {
                      puVar4 = puStack_130;
                      if ((uStack_12a & 0x1000) == 0) {
                        uVar26 = uStack_138;
                        if (-1 < (int)((uint)uVar2 << 0x13)) {
                          if (*puVar27 == uStack_138) goto LAB_0c41495e;
                          goto LAB_0c414940;
                        }
                      }
                      else {
                        uStack_12c._1_1_ = (byte)((ushort)uStack_12c >> 8);
                        uVar26 = 0xd - uStack_12c._1_1_;
                        if (-1 < (int)((uint)uVar2 << 0x13)) goto LAB_0c414956;
                      }
                      if (uVar26 == 0xd - *(byte *)((int)puVar27 + 0xd)) {
                        if ((uStack_12a & 0x1000) != 0) {
                          puVar4 = &uStack_138;
                        }
                        goto LAB_0c414960;
                      }
                      goto LAB_0c414940;
                    }
                  }
                  FUN_0ca3dfe4(0x2cc09220,0x7ca);
                  uVar6 = extraout_r1_01;
                }
                FUN_0ca3dfe4(0x2cc09220,0x483,uVar6);
                return (uint *)0x10;
              }
              goto LAB_0c4142d0;
            }
LAB_0c414788:
            if (puVar18 != (uint *)0x0) goto LAB_0c4142c8;
            uVar26 = *puVar9;
            *puVar9 = 0;
            if (uVar26 == 0) {
              puVar9[1] = 0;
              uVar26 = 0;
            }
            else {
              FUN_0c9c1eac(uVar26,puVar9[1] << 2);
              uVar26 = *puVar9;
              puVar9[1] = 0;
            }
            puVar24 = (uint *)0x0;
          }
          puStack_fc = (uint *)((int)puVar21 << 2);
        }
        puVar27 = *(uint **)(uVar26 + (int)puStack_fc);
joined_r0x0c414202:
        if (puVar27 == (uint *)0x0) {
          *puVar23 = puVar9[2];
          puVar9[2] = (uint)puVar23;
          *(uint **)(uVar26 + (int)puStack_fc) = puVar9 + 2;
          if (*puVar23 != 0) {
            puVar27 = *(uint **)(*puVar23 + 4);
            if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
              puVar27 = (uint *)((uint)puVar27 & (uint)((int)puVar24 + -1));
            }
            else if (puVar24 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar24 * ((uint)puVar27 / (uint)puVar24));
            }
            *(uint **)(*puVar9 + (int)puVar27 * 4) = puVar23;
          }
        }
        else {
          *puVar23 = *puVar27;
          *puVar27 = (uint)puVar23;
        }
        puVar9[3] = puVar9[3] + 1;
LAB_0c4135a2:
        puVar4 = (uint *)FUN_0c9c1e5c(0x1c);
        *(undefined1 *)(puVar4 + 4) = 0xc;
        uVar3 = uRam2cbf0a98;
        *(undefined4 *)((int)puVar4 + 0x11) = uRam2cbf0a94;
        *(undefined2 *)((int)puVar4 + 0x15) = uVar3;
        *(undefined1 *)((int)puVar4 + 0x17) = 0;
        puVar21 = (uint *)puVar19[4];
        puVar27 = puVar23 + 6;
joined_r0x0c4135d0:
        puVar24 = puVar21;
        puVar21 = puVar27;
        if (puVar24 != (uint *)0x0) {
          do {
            puStack_fc = puVar19;
            if ((int)((uint)(byte)puVar24[4] << 0x1f) < 0) {
              uVar26 = puVar24[5];
              pbVar29 = (byte *)puVar24[6];
            }
            else {
              uVar26 = (uint)(byte)((byte)puVar24[4] >> 1);
              pbVar29 = (byte *)((int)puVar24 + 0x11);
            }
            uVar7 = uVar26;
            if (5 < uVar26) {
              uVar7 = 6;
            }
            iVar11 = FUN_0ca4ed90((int)puVar4 + 0x11,pbVar29,uVar7);
            if (iVar11 == 0) {
              if (6 < uVar26) goto LAB_0c413c30;
            }
            else if (iVar11 < 0) goto LAB_0c413c30;
            iVar11 = FUN_0ca4ed90(pbVar29,(int)puVar4 + 0x11,uVar7);
            puVar21 = puVar24;
            puVar19 = puStack_fc;
            if (iVar11 == 0) {
              if (5 < uVar26) {
LAB_0c41361e:
                if (*puVar27 == 0) break;
                puVar27 = (uint *)FUN_0c9c1eac(puVar4,0x1c);
                goto LAB_0c413632;
              }
            }
            else if (-1 < iVar11) goto LAB_0c41361e;
            if ((uint *)puVar24[1] == (uint *)0x0) {
              puVar27 = puVar24 + 1;
              break;
            }
            puVar27 = puVar24 + 1;
            puVar24 = (uint *)puVar24[1];
          } while( true );
        }
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = (uint)puVar21;
        *puVar27 = (uint)puVar4;
        uVar26 = *(uint *)puVar19[3];
        if (uVar26 != 0) {
          puVar19[3] = uVar26;
          puVar4 = (uint *)*puVar27;
        }
        puVar27 = (uint *)puVar19[4];
        bVar32 = puVar27 == puVar4;
        if (bVar32) {
          uVar26 = 1;
        }
        uVar14 = (undefined1)uVar26;
        if (!bVar32) {
          uVar14 = 0;
        }
        *(undefined1 *)(puVar4 + 3) = uVar14;
        do {
          if ((bVar32) || (puVar21 = (uint *)puVar4[2], (char)puVar21[3] != '\0')) {
LAB_0c414512:
            puVar19[5] = puVar19[5] + 1;
LAB_0c413632:
            if (puStack_100 == (uint *)0x0) {
              return puVar27;
            }
            puStack_48 = puStack_58;
            puVar27 = (uint *)FUN_0c9c1e9c(puStack_d8,(uint)auStack_e0 & 0xfffffffe);
            return puVar27;
          }
          puVar24 = (uint *)puVar21[2];
          puVar23 = (uint *)*puVar24;
          if (puVar21 == puVar23) {
            uVar26 = puVar24[1];
            if ((uVar26 == 0) || (*(char *)(uVar26 + 0xc) != '\0')) {
              if (puVar4 != (uint *)*puVar21) {
                puVar27 = (uint *)puVar21[1];
                uVar26 = *puVar27;
                puVar21[1] = uVar26;
                if (uVar26 != 0) {
                  *(uint **)(uVar26 + 8) = puVar21;
                  puVar24 = (uint *)puVar21[2];
                }
                puVar27[2] = (uint)puVar24;
                puVar4 = (uint *)*puVar24;
                if (puVar21 == puVar4) {
                  *puVar24 = (uint)puVar27;
                }
                if (puVar21 != puVar4) {
                  puVar24[1] = (uint)puVar27;
                }
                *puVar27 = (uint)puVar21;
                puVar21[2] = (uint)puVar27;
                puVar24 = (uint *)puVar27[2];
                puVar21 = puVar27;
              }
              *(undefined1 *)(puVar21 + 3) = 1;
              uVar7 = *puVar24;
              *(undefined1 *)(puVar24 + 3) = 0;
              uVar26 = *(uint *)(uVar7 + 4);
              *puVar24 = uVar26;
              if (uVar26 != 0) {
                *(uint **)(uVar26 + 8) = puVar24;
              }
              puVar4 = (uint *)puVar24[2];
              *(uint **)(uVar7 + 8) = puVar4;
              puVar27 = (uint *)*puVar4;
              if (puVar27 == puVar24) {
                *puVar4 = uVar7;
              }
              if (puVar27 != puVar24) {
                puVar4[1] = uVar7;
              }
              *(uint **)(uVar7 + 4) = puVar24;
              puVar24[2] = uVar7;
              goto LAB_0c414512;
            }
            *(undefined1 *)(puVar21 + 3) = 1;
            *(bool *)(puVar24 + 3) = puVar27 == puVar24;
            *(undefined1 *)(uVar26 + 0xc) = 1;
          }
          else {
            if ((puVar23 == (uint *)0x0) || ((char)puVar23[3] != '\0')) {
              puVar27 = (uint *)*puVar21;
              if (puVar4 == puVar27) {
                uVar26 = puVar27[1];
                *puVar21 = uVar26;
                if (uVar26 != 0) {
                  *(uint **)(uVar26 + 8) = puVar21;
                  puVar24 = (uint *)puVar21[2];
                }
                puVar27[2] = (uint)puVar24;
                puVar4 = (uint *)*puVar24;
                if (puVar21 == puVar4) {
                  *puVar24 = (uint)puVar27;
                }
                if (puVar21 != puVar4) {
                  puVar24[1] = (uint)puVar27;
                }
                puVar27[1] = (uint)puVar21;
                puVar21[2] = (uint)puVar27;
                puVar24 = (uint *)puVar27[2];
                puVar21 = puVar27;
              }
              *(undefined1 *)(puVar21 + 3) = 1;
              puVar4 = (uint *)puVar24[1];
              *(undefined1 *)(puVar24 + 3) = 0;
              uVar26 = *puVar4;
              puVar24[1] = uVar26;
              if (uVar26 != 0) {
                *(uint **)(uVar26 + 8) = puVar24;
              }
              puVar5 = (undefined4 *)puVar24[2];
              puVar4[2] = (uint)puVar5;
              puVar27 = (uint *)*puVar5;
              if (puVar27 == puVar24) {
                *puVar5 = puVar4;
              }
              if (puVar27 != puVar24) {
                puVar5[1] = puVar4;
              }
              *puVar4 = (uint)puVar24;
              puVar24[2] = (uint)puVar4;
              goto LAB_0c414512;
            }
            *(undefined1 *)(puVar21 + 3) = 1;
            *(bool *)(puVar24 + 3) = puVar27 == puVar24;
            *(undefined1 *)(puVar23 + 3) = 1;
          }
          bVar32 = puVar27 == puVar24;
          puVar4 = puVar24;
        } while( true );
      }
    }
    puStack_fc = (uint *)auStack_bc;
LAB_0c413648:
    puVar4 = puStack_fc + 7;
    puVar21 = (uint *)*puStack_fc;
    puVar23 = puRam2010364c;
    do {
      puVar24 = puVar23;
      puRam2010364c = puVar23;
      if (puVar23 != (uint *)0x0) {
        pbVar29 = (byte *)((int)puVar23 + -1);
        puVar27 = (uint *)((uint)puVar23 & (uint)pbVar29);
        if (puVar27 == (uint *)0x0) {
          puVar9 = (uint *)((uint)puVar21 & (uint)pbVar29);
        }
        else {
          puVar9 = puVar21;
          if (puVar23 <= puVar21) {
            puVar9 = (uint *)((int)puVar21 - (int)puVar23 * ((uint)puVar21 / (uint)puVar23));
          }
        }
        puVar24 = (uint *)((int)puVar9 << 2);
        if (((int *)puRam20103648[(int)puVar9] != (int *)0x0) &&
           (piVar15 = *(int **)puRam20103648[(int)puVar9], piVar15 != (int *)0x0)) {
          if (puVar27 == (uint *)0x0) {
            do {
              if (puVar21 == (uint *)piVar15[1]) {
                puVar27 = (uint *)piVar15[2];
                if (puVar21 == puVar27) goto joined_r0x0c413794;
              }
              else {
                puVar27 = (uint *)((uint)piVar15[1] & (uint)pbVar29);
                if (puVar9 != puVar27) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
          else {
            do {
              puVar27 = (uint *)piVar15[1];
              if (puVar21 == puVar27) {
                puVar27 = (uint *)piVar15[2];
                if (puVar21 == puVar27) goto joined_r0x0c413794;
              }
              else {
                if (puVar23 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 - (int)puVar23 * ((uint)puVar27 / (uint)puVar23));
                }
                if (puVar9 != puVar27) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
      }
      puVar9 = (uint *)FUN_0c9c1e5c(0x24);
      puVar18 = puVar9 + 2;
      if (puVar18 != (uint *)0x0) {
        uVar26 = puVar4[-5];
        puVar9[2] = puVar4[-7];
        uVar7 = puVar4[-6];
        puVar9[4] = uVar26;
        uVar26 = puVar4[-4];
        puVar9[3] = uVar7;
        if ((int)((uint)(byte)uVar26 << 0x1f) < 0) {
          puVar27 = (uint *)puVar4[-3];
          puStack_fc = (uint *)puVar4[-2];
          if (puVar27 < (uint *)0xb) {
            *(byte *)(puVar9 + 5) = (byte)((int)puVar27 << 1);
            pbVar29 = (byte *)((int)puVar9 + 0x15);
            puStack_100 = puVar18;
          }
          else {
            puStack_108 = puVar18;
            if ((uint *)0xffffffef < puVar27) goto LAB_0c4148c8;
            puStack_100 = (uint *)((uint)(puVar27 + 4) & 0xfffffff0);
            puStack_104 = puVar27;
            pbVar29 = (byte *)FUN_0c9c1e5c(puStack_100);
            puStack_108[4] = (uint)puStack_104;
            puStack_108[5] = (uint)pbVar29;
            puStack_108[3] = (uint)puStack_100 | 1;
            puVar27 = puStack_104;
            puStack_100 = puStack_108;
          }
          func_0x0c595c58(pbVar29,puStack_fc,(byte *)((int)puVar27 + 1));
          puVar18 = puStack_100;
        }
        else {
          uVar26 = puVar4[-3];
          uVar7 = puVar4[-2];
          puVar9[5] = puVar4[-4];
          puVar9[6] = uVar26;
          puVar9[7] = uVar7;
        }
        puVar27 = (uint *)(uint)(byte)puVar4[-1];
        *(byte *)(puVar18 + 6) = (byte)puVar4[-1];
      }
      fVar33 = fRam20103658;
      fVar35 = (float)(uRam20103654 + 1);
      fVar34 = (float)puVar23 * fRam20103658;
      puVar9[1] = (uint)puVar21;
      *puVar9 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        puVar18 = puRam20103648;
        if (puVar23 == (uint *)0x0) {
          puVar24 = (uint *)0x1;
          goto LAB_0c4137c6;
        }
LAB_0c41374a:
        puVar5 = *(undefined4 **)((int)puVar18 + (int)puVar24);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c413754;
LAB_0c4138e6:
        puVar21 = puVar9;
        *puVar9 = (uint)puRam20103650;
        puRam20103650 = puVar21;
        pbVar29 = (byte *)((int)puVar18 + (int)puVar24);
        pbVar29[0] = 0x50;
        puVar21 = puRam20103648;
        pbVar29[1] = 0x36;
        pbVar29[2] = 0x10;
        pbVar29[3] = 0x20;
        if (*puVar9 != 0) {
          puVar27 = *(uint **)(*puVar9 + 4);
          if (((uint)puVar23 & (uint)((int)puVar23 + -1)) == 0) {
            puVar27 = (uint *)((uint)puVar27 & (uint)((int)puVar23 + -1));
          }
          else if (puVar23 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)puVar23 * ((uint)puVar27 / (uint)puVar23));
          }
          puRam20103648[(int)puVar27] = (uint)puVar9;
          puVar27 = puVar21;
        }
      }
      else {
        puVar24 = (uint *)((int)puVar23 * 2);
        if (puVar23 < (uint *)0x3) {
          puVar24 = (uint *)((int)puVar24 + 1);
        }
        else if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
          puVar24 = (uint *)((int)puVar24 + 1);
        }
LAB_0c4137c6:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        puVar19 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar19 < puVar24) {
          puVar19 = puVar24;
        }
        if (puVar19 == (uint *)0x1) {
          if ((uint *)0x1 < puRam2010364c) {
            puVar19 = (uint *)0x2;
            goto LAB_0c41392a;
          }
          puVar27 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103648 != (uint *)0x0) {
            puVar19 = (uint *)0x2;
            puVar24 = puRam20103648;
            puRam20103648 = puVar27;
            goto LAB_0c413814;
          }
          puRam20103648 = puVar27;
          *puVar27 = 0;
          puVar19 = (uint *)0x2;
          puRam2010364c = (uint *)0x2;
LAB_0c413832:
          iVar11 = 4;
          do {
            puVar27 = puRam20103648;
            pbVar29 = (byte *)((int)puRam20103648 + iVar11);
            pbVar29[0] = 0;
            puVar24 = puRam20103650;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            iVar11 = iVar11 + 4;
          } while (iVar11 != (int)puVar19 * 4);
          if (puRam20103650 != (uint *)0x0) {
            puVar27 = (uint *)((int)puVar19 + -1);
            puVar23 = (uint *)puRam20103650[1];
            if (((uint)puVar27 & (uint)puVar19) != 0) {
              if (puVar19 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar19 * ((uint)puVar23 / (uint)puVar19));
              }
              puVar27 = (uint *)0x20103650;
              puRam20103648[(int)puVar23] = 0x20103650;
              puVar18 = (uint *)*puVar24;
joined_r0x0c413870:
              if (puVar18 != (uint *)0x0) {
                do {
                  puVar25 = puRam20103648;
                  puVar20 = (uint *)puVar18[1];
                  if (puVar19 <= puVar20) {
                    puVar27 = (uint *)((uint)puVar20 / (uint)puVar19);
                    puVar20 = (uint *)((int)puVar20 - (int)puVar19 * (int)puVar27);
                  }
                  if (puVar20 != puVar23) {
                    if (puRam20103648[(int)puVar20] != 0) goto code_r0x0c413882;
                    puRam20103648[(int)puVar20] = (uint)puVar24;
                    puVar27 = puVar25;
                  }
                  puVar25 = (uint *)*puVar18;
                  puVar23 = puVar20;
                  puVar24 = puVar18;
                  puVar18 = puVar25;
                  if (puVar25 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4138c2;
            }
LAB_0c413aca:
            puVar24 = puRam20103650;
            puRam20103648[(uint)puVar23 & (uint)puVar27] = 0x20103650;
            uVar26 = (uint)puVar23 & (uint)puVar27;
            puVar23 = (uint *)*puVar24;
            while (puVar18 = puVar23, puVar18 != (uint *)0x0) {
              uVar7 = puVar18[1] & (uint)puVar27;
              if (uVar7 != uVar26) {
                if (puRam20103648[uVar7] == 0) {
                  puRam20103648[uVar7] = (uint)puVar24;
                }
                else {
                  *puVar24 = *puVar18;
                  *puVar18 = *(uint *)puRam20103648[uVar7];
                  *(uint **)puRam20103648[uVar7] = puVar18;
                  uVar7 = uVar26;
                  puVar18 = puVar24;
                }
              }
              uVar26 = uVar7;
              puVar24 = puVar18;
              puVar23 = (uint *)*puVar18;
            }
          }
        }
        else {
          if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
            puVar19 = (uint *)FUN_0c9b1a94(puVar19);
          }
          if (puRam2010364c < puVar19) {
            puVar23 = puRam2010364c;
            if ((uint *)0x3fffffff < puVar19) goto LAB_0c4148c8;
            puVar27 = (uint *)FUN_0c9c1e5c((int)puVar19 << 2);
            bVar32 = puRam20103648 != (uint *)0x0;
            puVar24 = puRam20103648;
            puRam20103648 = puVar27;
            if (bVar32) {
LAB_0c413814:
              FUN_0c9c1eac(puVar24,(int)puRam2010364c << 2);
            }
            puVar27 = (uint *)0x0;
            puRam2010364c = puVar19;
            *puRam20103648 = 0;
            if (puVar19 != (uint *)0x1) goto LAB_0c413832;
            if (puRam20103650 != (uint *)0x0) {
              puVar27 = (uint *)0x0;
              puVar23 = (uint *)puRam20103650[1];
              goto LAB_0c413aca;
            }
          }
          else {
LAB_0c41392a:
            puVar23 = puRam2010364c;
            if (puVar19 < puRam2010364c) {
              fVar33 = (float)FPRoundInt((float)uRam20103654 / fRam20103658,0x20,1,0);
              puVar24 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((puRam2010364c < (uint *)0x3) ||
                 (((uint)((int)puRam2010364c + -1) & (uint)puRam2010364c) != 0)) {
                puVar24 = (uint *)FUN_0c9b1a94();
                if (puVar19 < puVar24) {
LAB_0c413a56:
                  puVar19 = puVar24;
                  if (puVar23 <= puVar24) goto LAB_0c4138c2;
                }
                else {
LAB_0c413b84:
                  puVar24 = puRam20103648;
                  if (puVar19 == (uint *)0x0) {
                    if (puRam20103648 == (uint *)0x0) {
                      puVar18 = (uint *)0x0;
                      puRam20103648 = puVar19;
                    }
                    else {
                      puRam20103648 = puVar19;
                      FUN_0c9c1eac(puVar24,(int)puRam2010364c << 2);
                      puVar18 = puRam20103648;
                    }
                    puVar23 = (uint *)0x0;
                    puVar24 = (uint *)((int)puVar21 << 2);
                    puRam2010364c = puVar19;
                    goto LAB_0c41374a;
                  }
                }
LAB_0c41396e:
                if ((uint *)0x3fffffff < puVar19) goto LAB_0c4148c8;
              }
              else {
                if ((uint *)0x1 < puVar24) {
                  puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar24 + -1)));
                  puVar24 = (uint *)(1 << ((uint)puVar27 & 0xff));
                  if (puVar19 < puVar24) goto LAB_0c413a56;
                  goto LAB_0c41396e;
                }
                if (puVar24 <= puVar19) goto LAB_0c413b84;
                puVar19 = (uint *)0x1;
              }
              puStack_fc = puVar19;
              puVar24 = (uint *)FUN_0c9c1e5c((int)puVar19 * 4);
              puVar27 = puRam20103648;
              bVar32 = puRam20103648 != (uint *)0x0;
              puRam20103648 = puVar24;
              if (bVar32) {
                FUN_0c9c1eac(puVar27,(int)puRam2010364c << 2);
              }
              puVar27 = (uint *)0x0;
              puRam2010364c = puStack_fc;
              *puRam20103648 = 0;
              if (puStack_fc == (uint *)0x1) {
                if (puRam20103650 != (uint *)0x0) {
                  puVar24 = (uint *)puRam20103650[1];
                  goto LAB_0c4146a6;
                }
              }
              else {
                iVar11 = 4;
                do {
                  pbVar29 = (byte *)((int)puRam20103648 + iVar11);
                  pbVar29[0] = 0;
                  puVar23 = puRam20103650;
                  puVar18 = puRam20103648;
                  pbVar29[1] = 0;
                  pbVar29[2] = 0;
                  pbVar29[3] = 0;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar19 * 4 - iVar11 != 0);
                if (puRam20103650 != (uint *)0x0) {
                  puVar27 = (uint *)((int)puStack_fc + -1);
                  puVar24 = (uint *)puRam20103650[1];
                  if (((uint)puVar27 & (uint)puStack_fc) != 0) {
                    if (puStack_fc <= puVar24) {
                      puVar24 = (uint *)((int)puVar24 -
                                        (int)puStack_fc * ((uint)puVar24 / (uint)puStack_fc));
                    }
                    puRam20103648[(int)puVar24] = 0x20103650;
                    puVar19 = (uint *)*puVar23;
                    puVar27 = puVar18;
joined_r0x0c4139f2:
                    if (puVar19 != (uint *)0x0) {
                      do {
                        puVar27 = (uint *)puVar19[1];
                        if (puStack_fc <= puVar27) {
                          puVar27 = (uint *)((int)puVar27 -
                                            (int)puStack_fc * ((uint)puVar27 / (uint)puStack_fc));
                        }
                        if (puVar27 != puVar24) {
                          if (puRam20103648[(int)puVar27] != 0) goto code_r0x0c413a0a;
                          puRam20103648[(int)puVar27] = (uint)puVar23;
                        }
                        puVar18 = (uint *)*puVar19;
                        puVar23 = puVar19;
                        puVar19 = puVar18;
                        puVar24 = puVar27;
                        if (puVar18 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4138c2;
                  }
LAB_0c4146a6:
                  puVar23 = puRam20103650;
                  puRam20103648[(uint)puVar24 & (uint)puVar27] = 0x20103650;
                  uVar26 = (uint)puVar24 & (uint)puVar27;
                  puVar24 = (uint *)*puVar23;
                  while (puVar18 = puVar24, puVar18 != (uint *)0x0) {
                    uVar7 = puVar18[1] & (uint)puVar27;
                    if (uVar7 != uVar26) {
                      if (puRam20103648[uVar7] == 0) {
                        puRam20103648[uVar7] = (uint)puVar23;
                      }
                      else {
                        *puVar23 = *puVar18;
                        *puVar18 = *(uint *)puRam20103648[uVar7];
                        *(uint **)puRam20103648[uVar7] = puVar18;
                        puVar18 = puVar23;
                        uVar7 = uVar26;
                      }
                    }
                    uVar26 = uVar7;
                    puVar23 = puVar18;
                    puVar24 = (uint *)*puVar18;
                  }
                }
              }
            }
          }
        }
LAB_0c4138c2:
        puVar23 = puRam2010364c;
        puVar18 = puRam20103648;
        if (((uint)((int)puRam2010364c + -1) & (uint)puRam2010364c) == 0) {
          puVar21 = (uint *)((uint)puVar21 & (uint)((int)puRam2010364c + -1));
LAB_0c413916:
          puVar24 = (uint *)((int)puVar21 << 2);
          goto LAB_0c41374a;
        }
        if (puVar21 < puRam2010364c) goto LAB_0c413916;
        iVar11 = (int)puVar21 - (int)puRam2010364c * ((uint)puVar21 / (uint)puRam2010364c);
        puVar24 = (uint *)(iVar11 * 4);
        puVar5 = (undefined4 *)puRam20103648[iVar11];
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c4138e6;
LAB_0c413754:
        puVar27 = (uint *)*puVar5;
        *puVar9 = (uint)puVar27;
        *puVar5 = puVar9;
      }
      uRam20103654 = uRam20103654 + 1;
joined_r0x0c413794:
      if (puVar4 == &uStack_68) goto LAB_0c4133aa;
      puVar4 = puVar4 + 7;
      puVar21 = (uint *)puVar4[-7];
      puVar23 = puRam2010364c;
    } while( true );
  }
LAB_0c412ac4:
  fVar33 = (float)param_3[4];
  fVar35 = (float)(param_3[3] + 1);
  fVar34 = (float)uVar7 * fVar33;
  piVar15[1] = uVar22;
  *piVar15 = 0;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    if (uVar7 == 0) {
      uVar8 = 1;
      goto LAB_0c412d04;
    }
    puVar4 = (uint *)*param_3;
  }
  else {
    uVar8 = uVar7 * 2;
    if (uVar7 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uVar7 - 1 & uVar7) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c412d04:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    uVar30 = (uint)(0.0 < fVar33) * (int)fVar33;
    if (uVar30 < uVar8) {
      uVar30 = uVar8;
    }
    if (uVar30 == 1) {
      uVar7 = param_3[1];
      if (1 < uVar7) {
        uVar30 = 2;
        goto LAB_0c412e94;
      }
      puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar11 = *param_3;
      *param_3 = (int)puVar5;
      if (iVar11 != 0) {
        uVar30 = 2;
LAB_0c412d52:
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar5 = (undefined4 *)*param_3;
        goto LAB_0c412d60;
      }
      uVar30 = 2;
      *puVar5 = 0;
      param_3[1] = 2;
LAB_0c412d74:
      iVar11 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar5 + iVar11) = 0;
        iVar11 = iVar11 + 4;
        if (uVar30 * 4 == iVar11) break;
        puVar5 = (undefined4 *)*param_3;
      }
      piVar17 = (int *)param_3[2];
      if (piVar17 != (int *)0x0) {
        uVar26 = uVar30 - 1;
        uVar7 = piVar17[1];
        if ((uVar26 & uVar30) != 0) {
          if (uVar30 <= uVar7) {
            uVar7 = uVar7 - uVar30 * (uVar7 / uVar30);
          }
          *(int **)(*param_3 + uVar7 * 4) = param_3 + 2;
          piVar28 = (int *)*piVar17;
joined_r0x0c412dc0:
          if (piVar28 != (int *)0x0) {
            do {
              uVar26 = piVar28[1];
              if (uVar30 <= uVar26) {
                uVar26 = uVar26 - uVar30 * (uVar26 / uVar30);
              }
              if (uVar26 != uVar7) {
                if (*(int *)(*param_3 + uVar26 * 4) != 0) goto code_r0x0c412dd6;
                *(int **)(*param_3 + uVar26 * 4) = piVar17;
              }
              piVar10 = (int *)*piVar28;
              uVar7 = uVar26;
              piVar17 = piVar28;
              piVar28 = piVar10;
              if (piVar10 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c412e14;
        }
LAB_0c41307a:
        uVar7 = uVar7 & uVar26;
        *(int **)(*param_3 + uVar7 * 4) = param_3 + 2;
        piVar28 = (int *)*piVar17;
joined_r0x0c41308c:
        if (piVar28 != (int *)0x0) {
          do {
            uVar30 = uVar26 & piVar28[1];
            if (uVar30 != uVar7) {
              if (*(int *)(*param_3 + uVar30 * 4) != 0) goto code_r0x0c4130a4;
              *(int **)(*param_3 + uVar30 * 4) = piVar17;
            }
            piVar10 = (int *)*piVar28;
            uVar7 = uVar30;
            piVar17 = piVar28;
            piVar28 = piVar10;
            if (piVar10 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c412e14:
      uVar7 = param_3[1];
LAB_0c412e18:
      puVar4 = (uint *)*param_3;
      if ((uVar7 - 1 & uVar7) == 0) {
        uVar22 = uVar22 & uVar7 - 1;
      }
      else if (uVar7 <= uVar22) {
        iVar11 = uVar22 - uVar7 * (uVar22 / uVar7);
        iStack_2c = iVar11 * 4;
        piVar17 = (int *)puVar4[iVar11];
        goto joined_r0x0c412e3c;
      }
    }
    else {
      if ((uVar30 - 1 & uVar30) != 0) {
        uVar30 = FUN_0c9b1a94(uVar30);
      }
      uVar7 = param_3[1];
      if (uVar7 < uVar30) {
        if (0x3fffffff < uVar30) goto LAB_0c4131e0;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar30 << 2);
        iVar11 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar11 != 0) goto LAB_0c412d52;
LAB_0c412d60:
        uVar26 = 0;
        param_3[1] = uVar30;
        *puVar5 = 0;
        if (uVar30 != 1) {
          puVar5 = (undefined4 *)*param_3;
          goto LAB_0c412d74;
        }
        piVar17 = (int *)param_3[2];
        if (piVar17 != (int *)0x0) {
          uVar7 = piVar17[1];
          goto LAB_0c41307a;
        }
        goto LAB_0c412e14;
      }
LAB_0c412e94:
      if (uVar7 <= uVar30) goto LAB_0c412e18;
      fVar33 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar8 = (uint)(0.0 < fVar33) * (int)fVar33;
      uVar26 = uVar30;
      if ((2 < uVar7) && ((uVar7 - 1 & uVar7) == 0)) {
        if (1 < uVar8) {
          uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
          if (uVar30 < uVar8) goto LAB_0c413010;
          goto LAB_0c412ee8;
        }
        if (uVar8 <= uVar30) goto LAB_0c413112;
        uVar26 = 1;
LAB_0c412ef0:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar26 * 4);
        iVar11 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar11 == 0) {
          param_3[1] = uVar26;
        }
        else {
          FUN_0c9c1eac(iVar11,param_3[1] << 2);
          puVar5 = (undefined4 *)*param_3;
          param_3[1] = uVar26;
        }
        *puVar5 = 0;
        if (uVar26 == 1) {
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            uVar30 = 0;
            uVar7 = piVar17[1];
LAB_0c413160:
            *(int **)(*param_3 + (uVar7 & uVar30) * 4) = param_3 + 2;
            uVar26 = uVar7 & uVar30;
            piVar28 = (int *)*piVar17;
            while (piVar10 = piVar28, piVar10 != (int *)0x0) {
              uVar7 = piVar10[1] & uVar30;
              if (uVar7 != uVar26) {
                if (*(int *)(*param_3 + uVar7 * 4) == 0) {
                  *(int **)(*param_3 + uVar7 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar10;
                  *piVar10 = **(undefined4 **)(*param_3 + uVar7 * 4);
                  **(int **)(*param_3 + uVar7 * 4) = (int)piVar10;
                  uVar7 = uVar26;
                  piVar10 = piVar17;
                }
              }
              uVar26 = uVar7;
              piVar17 = piVar10;
              piVar28 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar26 * 4 != iVar11);
          piVar17 = (int *)param_3[2];
          if (piVar17 != (int *)0x0) {
            uVar30 = uVar26 - 1;
            uVar7 = piVar17[1];
            if ((uVar30 & uVar26) == 0) goto LAB_0c413160;
            if (uVar26 <= uVar7) {
              uVar7 = uVar7 - uVar26 * (uVar7 / uVar26);
            }
            *(int **)(*param_3 + uVar7 * 4) = param_3 + 2;
            for (piVar28 = (int *)*piVar17; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
              uVar30 = piVar28[1];
              if (uVar26 <= uVar30) {
                uVar30 = uVar30 - uVar26 * (uVar30 / uVar26);
              }
              if (uVar30 != uVar7) {
                if (*(int *)(*param_3 + uVar30 * 4) == 0) {
                  *(int **)(*param_3 + uVar30 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar28;
                  *piVar28 = **(int **)(*param_3 + uVar30 * 4);
                  **(undefined4 **)(*param_3 + uVar30 * 4) = piVar28;
                  uVar30 = uVar7;
                  piVar28 = piVar17;
                }
              }
              piVar17 = piVar28;
              uVar7 = uVar30;
            }
          }
        }
        goto LAB_0c412e14;
      }
      uVar8 = FUN_0c9b1a94();
      if (uVar30 < uVar8) {
LAB_0c413010:
        uVar26 = uVar8;
        if (uVar7 <= uVar8) goto LAB_0c412e14;
LAB_0c412ee8:
        if (0x3fffffff < uVar26) goto LAB_0c4131e0;
        goto LAB_0c412ef0;
      }
LAB_0c413112:
      if (uVar30 != 0) goto LAB_0c412ee8;
      iVar11 = *param_3;
      *param_3 = 0;
      if (iVar11 == 0) {
        param_3[1] = 0;
        puVar4 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar4 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar7 = 0;
    }
    iStack_2c = uVar22 << 2;
  }
  piVar17 = *(int **)((int)puVar4 + iStack_2c);
joined_r0x0c412e3c:
  if (piVar17 == (int *)0x0) {
    iVar11 = param_3[2];
    param_3[2] = (int)piVar15;
    *piVar15 = iVar11;
    *(int **)((int)puVar4 + iStack_2c) = param_3 + 2;
    if (*piVar15 != 0) {
      uVar26 = *(uint *)(*piVar15 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar26 = uVar26 & uVar7 - 1;
      }
      else if (uVar7 <= uVar26) {
        uVar26 = uVar26 - uVar7 * (uVar26 / uVar7);
      }
      *(int **)(*param_3 + uVar26 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar17;
    *piVar17 = (int)piVar15;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c412b1a:
  piVar15 = *(int **)(iStack_38 + 8);
  if (piVar15 != (int *)0x0) {
    puVar27 = puVar21 + 4;
LAB_0c412b30:
    do {
      puVar23 = (uint *)puVar21[4];
      puVar9 = puVar27;
      puVar24 = puVar27;
      if (puVar23 != (uint *)0x0) {
        uVar26 = puVar23[4];
        do {
          puVar9 = puVar23;
          if (piVar15[2] < (int)uVar26) {
            puVar18 = (uint *)*puVar23;
            puVar24 = puVar23;
          }
          else {
            if (piVar15[2] <= (int)uVar26) {
              if (*puVar24 != 0) {
                piVar15 = (int *)*piVar15;
                if (piVar15 == (int *)0x0) {
                  return puVar4;
                }
                goto LAB_0c412b30;
              }
              break;
            }
            puVar18 = (uint *)puVar23[1];
            puVar24 = puVar23 + 1;
          }
          if (puVar18 == (uint *)0x0) break;
          uVar26 = puVar18[4];
          puVar23 = puVar18;
        } while( true );
      }
      puVar4 = (uint *)FUN_0c9c1e5c(0x14);
      uVar26 = piVar15[2];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[4] = uVar26;
      puVar4[2] = (uint)puVar9;
      *puVar24 = (uint)puVar4;
      uVar26 = *(uint *)puVar21[3];
      if (uVar26 != 0) {
        puVar21[3] = uVar26;
        puVar4 = (uint *)*puVar24;
      }
      puVar24 = (uint *)puVar21[4];
      bVar32 = puVar24 == puVar4;
      if (bVar32) {
        uVar26 = 1;
      }
      bVar13 = (byte)uVar26;
      if (!bVar32) {
        bVar13 = 0;
      }
      *(byte *)(puVar4 + 3) = bVar13;
      puVar23 = puVar4;
      if (!bVar32) {
        do {
          puVar4 = puVar23;
          puVar9 = (uint *)puVar4[2];
          if ((byte)puVar9[3] != 0) break;
          puVar23 = (uint *)puVar9[2];
          puVar18 = (uint *)*puVar23;
          if (puVar9 == puVar18) {
            puVar18 = (uint *)puVar23[1];
            if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
              if ((uint *)*puVar9 != puVar4) {
                puVar4 = (uint *)puVar9[1];
                uVar26 = *puVar4;
                puVar9[1] = uVar26;
                if (uVar26 != 0) {
                  *(uint **)(uVar26 + 8) = puVar9;
                  puVar23 = (uint *)puVar9[2];
                }
                puVar4[2] = (uint)puVar23;
                puVar24 = (uint *)*puVar23;
                if (puVar9 == puVar24) {
                  *puVar23 = (uint)puVar4;
                }
                if (puVar9 != puVar24) {
                  puVar23[1] = (uint)puVar4;
                }
                *puVar4 = (uint)puVar9;
                puVar9[2] = (uint)puVar4;
                puVar23 = (uint *)puVar4[2];
                puVar9 = puVar4;
              }
              *(byte *)(puVar9 + 3) = 1;
              uVar7 = *puVar23;
              *(byte *)(puVar23 + 3) = 0;
              uVar26 = *(uint *)(uVar7 + 4);
              *puVar23 = uVar26;
              if (uVar26 != 0) {
                *(uint **)(uVar26 + 8) = puVar23;
              }
              puVar24 = (uint *)puVar23[2];
              *(uint **)(uVar7 + 8) = puVar24;
              puVar4 = (uint *)*puVar24;
              if (puVar4 == puVar23) {
                *puVar24 = uVar7;
              }
              if (puVar4 != puVar23) {
                puVar24[1] = uVar7;
              }
              *(uint **)(uVar7 + 4) = puVar23;
              puVar23[2] = uVar7;
              break;
            }
          }
          else if ((puVar18 == (uint *)0x0) || ((byte)puVar18[3] != 0)) {
            if ((uint *)*puVar9 == puVar4) {
              uVar26 = puVar4[1];
              *puVar9 = uVar26;
              if (uVar26 != 0) {
                *(uint **)(uVar26 + 8) = puVar9;
                puVar23 = (uint *)puVar9[2];
              }
              puVar4[2] = (uint)puVar23;
              puVar24 = (uint *)*puVar23;
              if (puVar9 == puVar24) {
                *puVar23 = (uint)puVar4;
              }
              if (puVar9 != puVar24) {
                puVar23[1] = (uint)puVar4;
              }
              puVar4[1] = (uint)puVar9;
              puVar9[2] = (uint)puVar4;
              puVar23 = (uint *)puVar4[2];
              puVar9 = puVar4;
            }
            *(byte *)(puVar9 + 3) = 1;
            puVar24 = (uint *)puVar23[1];
            *(byte *)(puVar23 + 3) = 0;
            uVar26 = *puVar24;
            puVar23[1] = uVar26;
            if (uVar26 != 0) {
              *(uint **)(uVar26 + 8) = puVar23;
            }
            puVar5 = (undefined4 *)puVar23[2];
            puVar24[2] = (uint)puVar5;
            puVar4 = (uint *)*puVar5;
            if (puVar4 == puVar23) {
              *puVar5 = puVar24;
            }
            if (puVar4 != puVar23) {
              puVar5[1] = puVar24;
            }
            *puVar24 = (uint)puVar23;
            puVar23[2] = (uint)puVar24;
            puVar21[5] = puVar21[5] + 1;
            goto LAB_0c412c2e;
          }
          puVar4 = (uint *)(uint)(puVar24 == puVar23);
          *(byte *)(puVar9 + 3) = 1;
          *(bool *)(puVar23 + 3) = puVar24 == puVar23;
          *(byte *)(puVar18 + 3) = 1;
        } while (puVar24 != puVar23);
      }
      puVar21[5] = puVar21[5] + 1;
LAB_0c412c2e:
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  return puVar4;
code_r0x0c412dd6:
  *piVar17 = *piVar28;
  *piVar28 = **(int **)(*param_3 + uVar26 * 4);
  **(undefined4 **)(*param_3 + uVar26 * 4) = piVar28;
  piVar28 = (int *)*piVar17;
  goto joined_r0x0c412dc0;
code_r0x0c4130a4:
  *piVar17 = *piVar28;
  *piVar28 = **(int **)(*param_3 + uVar30 * 4);
  **(undefined4 **)(*param_3 + uVar30 * 4) = piVar28;
  piVar28 = (int *)*piVar17;
  goto joined_r0x0c41308c;
code_r0x0c413cfa:
  *puVar27 = *puVar18;
  *puVar18 = *(uint *)puRam20103648[(int)puVar19];
  *(uint **)puRam20103648[(int)puVar19] = puVar18;
  puVar18 = (uint *)*puVar27;
  goto joined_r0x0c413ce8;
code_r0x0c413a0a:
  *puVar23 = *puVar19;
  *puVar19 = *(uint *)puRam20103648[(int)puVar27];
  puVar27 = (uint *)puRam20103648[(int)puVar27];
  *puVar27 = (uint)puVar19;
  puVar19 = (uint *)*puVar23;
  goto joined_r0x0c4139f2;
code_r0x0c413882:
  *puVar24 = *puVar18;
  *puVar18 = *(uint *)puRam20103648[(int)puVar20];
  puVar27 = puRam20103648;
  *(uint **)puRam20103648[(int)puVar20] = puVar18;
  puVar18 = (uint *)*puVar24;
  goto joined_r0x0c413870;
code_r0x0c4141a2:
  *piVar15 = *piVar17;
  *piVar17 = **(int **)(*puVar9 + (int)puVar4 * 4);
  **(undefined4 **)(*puVar9 + (int)puVar4 * 4) = piVar17;
  piVar17 = (int *)*piVar15;
  goto joined_r0x0c41418c;
code_r0x0c41465c:
  *piVar15 = *piVar17;
  *piVar17 = **(int **)(*puVar9 + uVar7 * 4);
  **(undefined4 **)(*puVar9 + uVar7 * 4) = piVar17;
  piVar17 = (int *)*piVar15;
  goto joined_r0x0c414644;
LAB_0c413c30:
  puVar21 = (uint *)*puVar24;
  puVar27 = puVar24;
  puVar19 = puStack_fc;
  goto joined_r0x0c4135d0;
}


