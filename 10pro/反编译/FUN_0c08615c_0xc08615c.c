// FUN_0c08615c @ 0xc08615c  (thumb)

void FUN_0c08615c(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint3 *puVar21;
  byte *pbVar22;
  uint *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint3 *puVar28;
  uint *puVar29;
  ushort *puVar30;
  uint *puVar31;
  int iVar32;
  ushort *puVar33;
  uint uVar34;
  undefined4 *puVar35;
  int iVar36;
  uint *puVar37;
  int iVar38;
  uint *puVar39;
  uint *puVar40;
  int iVar41;
  uint *puVar42;
  uint *puVar43;
  ushort *puVar44;
  uint *puVar45;
  uint *puVar46;
  int iVar47;
  uint uVar48;
  byte *pbVar49;
  undefined4 uVar50;
  uint uVar51;
  byte *pbStack_118;
  uint *puStack_114;
  uint *puStack_10c;
  byte bStack_ff;
  byte bStack_fe;
  byte bStack_fd;
  byte bStack_fb;
  byte bStack_fa;
  undefined4 uStack_f8;
  byte bStack_f3;
  byte bStack_f2;
  byte bStack_eb;
  byte bStack_ea;
  byte bStack_e7;
  byte bStack_e6;
  byte bStack_e3;
  byte bStack_e2;
  byte bStack_db;
  byte bStack_da;
  byte bStack_d3;
  byte bStack_d2;
  byte bStack_cb;
  byte bStack_ca;
  byte bStack_c3;
  byte bStack_c2;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  byte bStack_b4;
  byte bStack_b3;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  byte bStack_a4;
  byte bStack_a3;
  uint *puStack_9c;
  uint *puStack_98;
  undefined4 *puStack_94;
  undefined1 *puStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  byte bStack_2c;
  byte bStack_2b;
  
  puStack_54 = (uint *)param_1[1];
  puVar37 = (uint *)param_1[4];
  puVar42 = (uint *)param_1[5];
  puVar45 = (uint *)param_1[2];
  bVar1 = *(byte *)((int)param_1 + 0x1b);
  puVar39 = (uint *)param_1[3];
  FUN_0c0ada24(&uStack_38,0,4);
  FUN_0c0ada24(&uStack_34,0,4);
  FUN_0c0ada24(&uStack_30,0,4);
  bStack_2c = 0xff;
  bStack_2b = 0xff;
  puVar40 = puVar39;
  if (puVar37 == (uint *)0x0) {
    if (bVar1 < 0xfd) {
      uVar17 = FUN_0c0a9560(param_1[6],bVar1);
      puVar43 = (uint *)*param_1;
      if ((0 < (int)puVar45) && (0 < (int)puStack_54)) {
        puVar35 = &uStack_3c;
        puStack_58 = (uint *)0x0;
        do {
          puVar23 = (uint *)0x0;
          puVar29 = puVar43;
          puVar46 = puVar43;
          do {
            uVar34 = puVar43[(int)puVar23];
            uVar9 = uVar34 >> 0x18;
            uVar10 = uVar17 >> 0x18;
            uStack_40._1_1_ = (byte)(uVar17 >> 8);
            uStack_40._2_1_ = (byte)(uVar17 >> 0x10);
            if ((uVar17 < 0xfd000000) && (2 < uVar9)) {
              uStack_3c._1_1_ = (byte)(uVar34 >> 8);
              uStack_3c._2_1_ = (byte)(uVar34 >> 0x10);
              if (uVar10 < 3) {
                param_1 = (uint *)(uVar34 & 0xff);
                puVar37 = (uint *)(uint)uStack_3c._1_1_;
                puVar14 = (uint *)(uint)uStack_3c._2_1_;
              }
              else if (uVar9 == 0xff) {
                iVar41 = 0xff - uVar10;
                puVar14 = (uint *)((uStack_40._2_1_ * uVar10 + iVar41 * (uint)uStack_3c._2_1_) *
                                   0x10000 >> 0x18);
                puVar40 = (uint *)(uVar17 & 0xff);
                puVar37 = (uint *)((uStack_40._1_1_ * uVar10 + iVar41 * (uint)uStack_3c._1_1_) *
                                   0x10000 >> 0x18);
                param_1 = (uint *)(((int)puVar40 * uVar10 + iVar41 * (uVar34 & 0xff)) * 0x10000 >>
                                  0x18);
              }
              else {
                if ((uStack_34 >> 0x18 != uVar9) || (uStack_38 >> 0x18 != uVar10)) {
                  puVar37 = (uint *)(0xff - uVar9);
                  uVar16 = ~((int)((int)puVar37 * (0xff - uVar10)) >> 8);
                  bStack_2c = (byte)uVar16;
                  puStack_80 = puStack_54;
                  puStack_60 = puVar39;
                  puStack_5c = puVar45;
                  uStack_44 = uVar17;
                  uVar9 = uVar17;
                  if (bStack_2b == 0) goto LAB_0c0868d0;
                  bStack_2b = (byte)((uVar10 * 0xff) / (uVar16 & 0xff));
                }
                if ((uVar34 == uStack_34) && (uStack_38 == uVar17)) {
                  param_1 = (uint *)(uStack_30 & 0xff);
                  puVar37 = (uint *)(uStack_30 >> 8 & 0xff);
                  puVar14 = (uint *)(uStack_30 >> 0x10 & 0xff);
                  uVar9 = uStack_30 >> 0x18;
                }
                else {
                  uVar9 = (uint)bStack_2b;
                  puVar29 = (uint *)(uVar34 & 0xff);
                  puVar40 = (uint *)(uint)uStack_3c._1_1_;
                  puVar42 = (uint *)(uint)uStack_3c._2_1_;
                  puVar37 = (uint *)(uint)uStack_40._1_1_;
                  puVar14 = (uint *)(uint)uStack_40._2_1_;
                  param_1 = (uint *)(uVar17 & 0xff);
                  if ((uVar9 < 0xfd) &&
                     (puVar37 = puVar40, puVar14 = puVar42, param_1 = puVar29, 2 < uVar9)) {
                    iVar41 = 0xff - uVar9;
                    puVar42 = (uint *)((int)(uint)uStack_40._2_1_ * uVar9 + iVar41 * (int)puVar42);
                    puVar40 = (uint *)(uVar9 * (int)(uint)uStack_40._1_1_ + iVar41 * (int)puVar40);
                    puVar37 = (uint *)((uint)((int)puVar40 * 0x10000) >> 0x18);
                    puVar14 = (uint *)((uint)((int)puVar42 * 0x10000) >> 0x18);
                    param_1 = (uint *)((uVar9 * (int)(uVar17 & 0xff) + iVar41 * (int)puVar29) *
                                       0x10000 >> 0x18);
                  }
                  uVar9 = (uint)bStack_2c;
                  uStack_30 = (uint)param_1 | (int)puVar37 << 8 | (int)puVar14 << 0x10 |
                              uVar9 << 0x18;
                  uStack_38 = uVar17;
                  uStack_34 = uVar34;
                }
              }
            }
            else {
              param_1 = (uint *)(uVar17 & 0xff);
              puVar37 = (uint *)(uint)uStack_40._1_1_;
              puVar14 = (uint *)(uint)uStack_40._2_1_;
              uVar9 = uVar10;
            }
            puVar23 = (uint *)((int)puVar23 + 1);
            *puVar46 = (uint)param_1 | (int)puVar37 << 8 | (int)puVar14 << 0x10 | uVar9 << 0x18;
            puVar46 = puVar46 + 1;
          } while (puStack_54 != puVar23);
          puVar43 = (uint *)((int)puVar43 + (int)puVar39);
          puStack_58 = (uint *)((int)puStack_58 + 1);
          if (puVar45 == puStack_58) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar50 = FUN_0c0a95b8(param_1[6]);
      puVar35 = (undefined4 *)*param_1;
      if (0 < (int)puVar45) {
        uVar17 = ((int)puStack_54 - 0x11U >> 4) + 1;
        puVar42 = (uint *)0x0;
        do {
          if ((int)puStack_54 < 0x11) {
            iVar41 = 0;
          }
          else {
            uVar9 = 0;
            puVar8 = puVar35;
            do {
              uVar9 = uVar9 + 1;
              *puVar8 = uVar50;
              puVar8[1] = uVar50;
              puVar8[2] = uVar50;
              puVar8[3] = uVar50;
              puVar8[4] = uVar50;
              puVar8[5] = uVar50;
              puVar8[6] = uVar50;
              puVar8[7] = uVar50;
              puVar8[8] = uVar50;
              puVar8[9] = uVar50;
              puVar8[10] = uVar50;
              puVar8[0xb] = uVar50;
              puVar8[0xc] = uVar50;
              puVar8[0xd] = uVar50;
              puVar8[0xe] = uVar50;
              puVar8[0xf] = uVar50;
              puVar8 = puVar8 + 0x10;
              iVar41 = uVar17 * 0x10;
            } while (uVar9 < uVar17);
          }
          if ((((((((iVar41 < (int)puStack_54) &&
                   (puVar35[iVar41] = uVar50, iVar41 + 1 < (int)puStack_54)) &&
                  (puVar35[iVar41 + 1] = uVar50, iVar41 + 2 < (int)puStack_54)) &&
                 ((puVar35[iVar41 + 2] = uVar50, iVar41 + 3 < (int)puStack_54 &&
                  (puVar35[iVar41 + 3] = uVar50, iVar41 + 4 < (int)puStack_54)))) &&
                (puVar35[iVar41 + 4] = uVar50, iVar41 + 5 < (int)puStack_54)) &&
               (((puVar35[iVar41 + 5] = uVar50, iVar41 + 6 < (int)puStack_54 &&
                 (puVar35[iVar41 + 6] = uVar50, iVar41 + 7 < (int)puStack_54)) &&
                ((puVar35[iVar41 + 7] = uVar50, iVar41 + 8 < (int)puStack_54 &&
                 (((puVar35[iVar41 + 8] = uVar50, iVar41 + 9 < (int)puStack_54 &&
                   (puVar35[iVar41 + 9] = uVar50, iVar41 + 10 < (int)puStack_54)) &&
                  (puVar35[iVar41 + 10] = uVar50, iVar41 + 0xb < (int)puStack_54)))))))) &&
              ((puVar35[iVar41 + 0xb] = uVar50, iVar41 + 0xc < (int)puStack_54 &&
               (puVar35[iVar41 + 0xc] = uVar50, iVar41 + 0xd < (int)puStack_54)))) &&
             ((puVar35[iVar41 + 0xd] = uVar50, iVar41 + 0xe < (int)puStack_54 &&
              ((puVar35[iVar41 + 0xe] = uVar50, iVar41 + 0xf < (int)puStack_54 &&
               (puVar35[iVar41 + 0xf] = uVar50, iVar41 + 0x10 < (int)puStack_54)))))) {
            puVar35[iVar41 + 0x10] = uVar50;
          }
          puVar42 = (uint *)((int)puVar42 + 1);
          puVar35 = (undefined4 *)((int)puVar35 + (int)puVar39);
        } while (puVar45 != puVar42);
        return;
      }
    }
  }
  else if (bVar1 < 0xfd) {
    uStack_4c = FUN_0c0a9560(param_1[6],bVar1);
    puStack_5c = (uint *)*param_1;
    if (0 < (int)puVar45) {
      puStack_64 = (uint *)0x0;
      pbVar49 = (byte *)((int)puVar37 + (int)puStack_54 + -1);
      puStack_60 = puVar37;
      puVar43 = puVar42;
      do {
        if (0 < (int)puStack_54) {
          pbVar22 = (byte *)((int)puStack_60 - 1);
          puVar35 = &uStack_3c;
          puVar29 = puStack_5c;
          puVar46 = puStack_5c;
          do {
            uVar9 = uStack_4c;
            pbVar22 = pbVar22 + 1;
            uVar10 = *puVar29;
            uVar17 = (int)(short)(ushort)*pbVar22 * (int)(short)(ushort)bVar1;
            puVar37 = (uint *)(uVar17 >> 8);
            uStack_4c = CONCAT13((char)(uVar17 >> 8),(undefined3)uStack_4c);
            uStack_40 = uStack_4c;
            uVar34 = uStack_40;
            puVar23 = (uint *)(uVar10 >> 0x18);
            uVar17 = (int)uVar17 >> 8;
            uStack_40._1_1_ = (byte)(uVar9 >> 8);
            uStack_40._2_1_ = (byte)(uVar9 >> 0x10);
            if (puVar23 < (uint *)0x3) {
              uVar17 = uVar9 & 0xff;
              puVar14 = (uint *)(uint)uStack_40._1_1_;
              puVar31 = (uint *)(uint)uStack_40._2_1_;
              puVar23 = puVar37;
            }
            else {
              uStack_3c._1_1_ = (byte)(uVar10 >> 8);
              uStack_3c._2_1_ = (byte)(uVar10 >> 0x10);
              if (uVar17 < 3) {
                uVar17 = uVar10 & 0xff;
                puVar14 = (uint *)(uint)uStack_3c._1_1_;
                puVar31 = (uint *)(uint)uStack_3c._2_1_;
              }
              else if (puVar23 == (uint *)0xff) {
                iVar41 = 0xff - uVar17;
                puVar31 = (uint *)((uVar17 * uStack_40._2_1_ + iVar41 * (uint)uStack_3c._2_1_) *
                                   0x10000 >> 0x18);
                puVar40 = (uint *)(uVar9 & 0xff);
                puVar14 = (uint *)((uVar17 * uStack_40._1_1_ + iVar41 * (uint)uStack_3c._1_1_) *
                                   0x10000 >> 0x18);
                uVar17 = (uVar17 * (int)puVar40 + iVar41 * (uVar10 & 0xff)) * 0x10000 >> 0x18;
              }
              else {
                if (((uint *)(uStack_34 >> 0x18) != puVar23) ||
                   ((uint *)(uStack_38 >> 0x18) != puVar37)) {
                  uVar15 = ~((int)((0xff - uVar17) * (0xff - (int)puVar23)) >> 8);
                  bStack_2c = (byte)uVar15;
                  puStack_6c = puVar39;
                  puStack_68 = puVar45;
                  uVar16 = uStack_48;
                  uVar7 = uStack_44;
                  if (bStack_2b == 0) goto LAB_0c0868b6;
                  bStack_2b = (byte)((uVar17 * 0xff) / (uVar15 & 0xff));
                }
                if ((uVar10 == uStack_34) && (uStack_38 == uStack_4c)) {
                  uVar17 = uStack_30 & 0xff;
                  puVar14 = (uint *)(uStack_30 >> 8 & 0xff);
                  puVar31 = (uint *)(uStack_30 >> 0x10 & 0xff);
                  puVar23 = (uint *)(uStack_30 >> 0x18);
                }
                else {
                  uVar34 = (uint)bStack_2b;
                  puVar40 = (uint *)(uint)uStack_3c._1_1_;
                  puVar43 = (uint *)(uint)uStack_3c._2_1_;
                  puVar14 = (uint *)(uint)uStack_40._1_1_;
                  puVar31 = (uint *)(uint)uStack_40._2_1_;
                  uVar17 = uVar9 & 0xff;
                  if ((uVar34 < 0xfd) &&
                     (puVar14 = puVar40, puVar31 = puVar43, uVar17 = uVar10 & 0xff, 2 < uVar34)) {
                    puVar46 = (uint *)(0xff - uVar34);
                    puVar43 = (uint *)((int)(uint)uStack_40._2_1_ * uVar34 +
                                      (int)puVar46 * (int)puVar43);
                    puVar40 = (uint *)(uVar34 * (int)(uint)uStack_40._1_1_ +
                                      (int)puVar46 * (int)puVar40);
                    puVar14 = (uint *)((uint)((int)puVar40 * 0x10000) >> 0x18);
                    puVar31 = (uint *)((uint)((int)puVar43 * 0x10000) >> 0x18);
                    uVar17 = (uVar34 * (uVar9 & 0xff) + (int)puVar46 * (uVar10 & 0xff)) * 0x10000 >>
                             0x18;
                  }
                  puVar23 = (uint *)(uint)bStack_2c;
                  uStack_30 = uVar17 | (int)puVar14 << 8 | (int)puVar31 << 0x10 |
                              (int)puVar23 << 0x18;
                  uStack_38 = uStack_4c;
                  uStack_34 = uVar10;
                }
              }
            }
            *puVar29 = uVar17 | (int)puVar14 << 8 | (int)puVar31 << 0x10 | (int)puVar23 << 0x18;
            puVar29 = puVar29 + 1;
          } while (pbVar49 != pbVar22);
        }
        puStack_64 = (uint *)((int)puStack_64 + 1);
        puStack_5c = (uint *)((int)puStack_5c + (int)puVar39);
        puStack_60 = (uint *)((int)puStack_60 + (int)puVar42);
        pbVar49 = pbVar49 + (int)puVar42;
      } while (puVar45 != puStack_64);
    }
  }
  else {
    uStack_50 = FUN_0c0a9560(param_1[6],0xff);
    puStack_5c = (uint *)*param_1;
    if (0 < (int)puVar45) {
      puVar29 = (uint *)0x0;
      pbVar49 = (byte *)((int)puVar37 + (int)puStack_54 + -1);
      puVar46 = puVar45;
      do {
        if (0 < (int)puStack_54) {
          pbVar22 = (byte *)((int)puVar37 - 1);
          puVar23 = puStack_5c;
          puVar43 = puVar42;
          do {
            uVar17 = uStack_50;
            pbVar22 = pbVar22 + 1;
            puVar35 = (undefined4 *)(uint)*pbVar22;
            uVar7 = *puVar23;
            uStack_50 = CONCAT13(*pbVar22,(undefined3)uStack_50);
            uStack_48 = uStack_50;
            uVar16 = uStack_48;
            puVar8 = (undefined4 *)(uVar7 >> 0x18);
            uStack_48._1_1_ = (byte)(uVar17 >> 8);
            uStack_48._2_1_ = (byte)(uVar17 >> 0x10);
            if ((puVar35 < (undefined4 *)0xfd) && ((undefined4 *)0x2 < puVar8)) {
              uStack_44._1_1_ = (byte)(uVar7 >> 8);
              uStack_44._2_1_ = (byte)(uVar7 >> 0x10);
              if (puVar35 < (undefined4 *)0x3) {
                puVar31 = (uint *)(uint)uStack_44._1_1_;
                uVar9 = uVar7 & 0xff;
                puVar14 = (uint *)(uint)uStack_44._2_1_;
              }
              else if (puVar8 == (undefined4 *)0xff) {
                iVar41 = 0xff - (int)puVar35;
                puVar14 = (uint *)(((uint)uStack_48._2_1_ * (int)puVar35 +
                                   iVar41 * (uint)uStack_44._2_1_) * 0x10000 >> 0x18);
                puVar40 = (uint *)(uVar17 & 0xff);
                puVar31 = (uint *)(((uint)uStack_48._1_1_ * (int)puVar35 +
                                   iVar41 * (uint)uStack_44._1_1_) * 0x10000 >> 0x18);
                uVar9 = ((int)puVar40 * (int)puVar35 + iVar41 * (uVar7 & 0xff)) * 0x10000 >> 0x18;
              }
              else {
                if (((undefined4 *)(uStack_34 >> 0x18) != puVar8) ||
                   ((undefined4 *)(uStack_38 >> 0x18) != puVar35)) {
                  uVar9 = ~((0xff - (int)puVar8) * (0xff - (int)puVar35) >> 8);
                  bStack_2c = (byte)uVar9;
                  puStack_64 = puVar39;
                  puStack_60 = puVar45;
                  uVar34 = uStack_40;
                  uVar10 = uStack_3c;
                  if (bStack_2b == 0) goto LAB_0c0868b6;
                  bStack_2b = (byte)((uint)((int)puVar35 * 0xff) / (uVar9 & 0xff));
                }
                if ((uVar7 == uStack_34) && (uStack_38 == uStack_50)) {
                  uVar9 = uStack_30 & 0xff;
                  puVar31 = (uint *)(uStack_30 >> 8 & 0xff);
                  puVar14 = (uint *)(uStack_30 >> 0x10 & 0xff);
                  puVar8 = (undefined4 *)(uStack_30 >> 0x18);
                }
                else {
                  uVar34 = (uint)bStack_2b;
                  puVar40 = (uint *)(uint)uStack_44._1_1_;
                  puVar43 = (uint *)(uint)uStack_44._2_1_;
                  uVar9 = uVar17 & 0xff;
                  puVar14 = (uint *)(uint)uStack_48._2_1_;
                  puVar31 = (uint *)(uint)uStack_48._1_1_;
                  if ((uVar34 < 0xfd) &&
                     (uVar9 = uVar7 & 0xff, puVar14 = puVar43, puVar31 = puVar40, 2 < uVar34)) {
                    puVar46 = (uint *)(0xff - uVar34);
                    puVar43 = (uint *)((int)(uint)uStack_48._2_1_ * uVar34 +
                                      (int)puVar46 * (int)puVar43);
                    puVar40 = (uint *)(uVar34 * (int)(uint)uStack_48._1_1_ +
                                      (int)puVar46 * (int)puVar40);
                    uVar9 = (uVar34 * (uVar17 & 0xff) + (int)puVar46 * (uVar7 & 0xff)) * 0x10000 >>
                            0x18;
                    puVar14 = (uint *)((uint)((int)puVar43 * 0x10000) >> 0x18);
                    puVar31 = (uint *)((uint)((int)puVar40 * 0x10000) >> 0x18);
                  }
                  puVar8 = (undefined4 *)(uint)bStack_2c;
                  uStack_30 = uVar9 | (int)puVar31 << 8 | (int)puVar14 << 0x10 | (int)puVar8 << 0x18
                  ;
                  uStack_38 = uStack_50;
                  uStack_34 = uVar7;
                }
              }
            }
            else {
              uVar9 = uVar17 & 0xff;
              puVar31 = (uint *)(uint)uStack_48._1_1_;
              puVar14 = (uint *)(uint)uStack_48._2_1_;
              puVar8 = puVar35;
            }
            *puVar23 = uVar9 | (int)puVar31 << 8 | (int)puVar14 << 0x10 | (int)puVar8 << 0x18;
            puVar23 = puVar23 + 1;
          } while (pbVar49 != pbVar22);
        }
        puVar29 = (uint *)((int)puVar29 + 1);
        puStack_5c = (uint *)((int)puStack_5c + (int)puVar39);
        puVar37 = (uint *)((int)puVar37 + (int)puVar42);
        pbVar49 = pbVar49 + (int)puVar42;
        if (puVar45 == puVar29) {
          return;
        }
      } while( true );
    }
  }
  return;
code_r0x0c08834e:
  FUN_0c0854fc();
  goto LAB_0c088352;
LAB_0c0868b6:
  uStack_3c = uVar10;
  uStack_40 = uVar34;
  uStack_44 = uVar7;
  uStack_48 = uVar16;
  puVar29 = (uint *)0x2cb354fc;
  param_1 = (uint *)0x2cb348d4;
  uVar17 = 0x256;
  puVar23 = (uint *)0x2cce09b8;
  uStack_78 = 0x2cb348d4;
  uStack_74 = 0x2cb354fc;
  puStack_58 = puVar42;
  FUN_0c0a9fa0(3,0x2cb354ac);
  FUN_0c0a8480();
  puVar42 = puVar43;
  puStack_80 = puVar46;
  puVar43 = puStack_54;
  uVar9 = uStack_40;
  uVar34 = uStack_3c;
LAB_0c0868d0:
  uStack_3c = uVar34;
  uStack_40 = uVar9;
  puStack_54 = puVar43;
  uVar50 = 0xc0868d5;
  FUN_0c0854fc();
  auStack_70[(int)puVar23] = (char)param_1;
  puVar8 = (undefined4 *)((uint)auStack_70 >> 6);
  *(char *)((int)puVar29 + uVar17) = (char)param_1;
  puStack_9c = param_1;
  puStack_98 = puVar29;
  puStack_94 = puVar35;
  puStack_90 = auStack_70;
  puStack_8c = puVar37;
  puStack_88 = puVar40;
  puStack_84 = puVar42;
  uStack_7c = uVar50;
  switch(*(undefined1 *)(puVar8 + 8)) {
  case 0xf:
    FUN_0c08552c(puVar8,3);
    return;
  case 0x10:
    iVar24 = puVar8[1];
    iVar36 = puVar8[2];
    bVar1 = *(byte *)((int)puVar8 + 0x21);
    uVar17 = (uint)bVar1;
    puVar42 = (uint *)*puVar8;
    iVar25 = puVar8[3];
    puVar28 = (uint3 *)puVar8[6];
    iVar26 = puVar8[7];
    iVar41 = puVar8[4];
    iVar32 = puVar8[5];
    FUN_0c0ada24(&uStack_b0,0,4);
    FUN_0c0ada24(&uStack_ac,0,4);
    FUN_0c0ada24(&uStack_a8,0,4);
    bStack_a4 = 0xff;
    bStack_a3 = 0xff;
    if (*(char *)((int)puVar8 + 0x22) == '\0') {
      if (iVar41 == 0) {
        if (0xfc < uVar17) {
          if (iVar36 < 1) {
            return;
          }
          iVar41 = 0;
          do {
            if (0 < iVar24) {
              iVar32 = 0;
              puVar40 = puVar42;
              do {
                uVar9 = *(uint *)(puVar28 + iVar32);
                uVar34 = puVar42[iVar32];
                uVar10 = uVar9 >> 0x18;
                uVar17 = uVar34 >> 0x18;
                bStack_e7 = (byte)(uVar9 >> 8);
                bStack_e6 = (byte)(uVar9 >> 0x10);
                if ((uVar9 < 0xfd000000) && (2 < uVar17)) {
                  bStack_e3 = (byte)(uVar34 >> 8);
                  bStack_e2 = (byte)(uVar34 >> 0x10);
                  if (uVar10 < 3) {
                    uVar7 = (uint)bStack_e3;
                    uVar16 = uVar34 & 0xff;
                    uVar15 = (uint)bStack_e2;
                  }
                  else if (uVar17 == 0xff) {
                    iVar47 = 0xff - uVar10;
                    uVar15 = (bStack_e6 * uVar10 + iVar47 * (uint)bStack_e2) * 0x10000 >> 0x18;
                    uVar7 = (bStack_e7 * uVar10 + iVar47 * (uint)bStack_e3) * 0x10000 >> 0x18;
                    uVar16 = ((uVar9 & 0xff) * uVar10 + iVar47 * (uVar34 & 0xff)) * 0x10000 >> 0x18;
                  }
                  else {
                    if ((uStack_ac >> 0x18 != uVar17) || (uStack_b0 >> 0x18 != uVar10)) {
                      uVar17 = ~((int)((0xff - uVar17) * (0xff - uVar10)) >> 8);
                      bStack_a4 = (byte)uVar17;
                      if (bStack_a3 == 0) goto code_r0x0c08834e;
                      bStack_a3 = (byte)((uVar10 * 0xff) / (uVar17 & 0xff));
                    }
                    if ((uVar34 == uStack_ac) && (uStack_b0 == uVar9)) {
                      uVar16 = uStack_a8 & 0xff;
                      uVar7 = uStack_a8 >> 8 & 0xff;
                      uVar15 = uStack_a8 >> 0x10 & 0xff;
                      uVar17 = uStack_a8 >> 0x18;
                    }
                    else {
                      uVar17 = (uint)bStack_a3;
                      uVar16 = uVar9 & 0xff;
                      uVar7 = (uint)bStack_e7;
                      uVar15 = (uint)bStack_e6;
                      if ((uVar17 < 0xfd) &&
                         (uVar16 = uVar34 & 0xff, uVar7 = (uint)bStack_e3, uVar15 = (uint)bStack_e2,
                         2 < uVar17)) {
                        iVar47 = 0xff - uVar17;
                        uVar16 = (uVar17 * (uVar9 & 0xff) + iVar47 * (uVar34 & 0xff)) * 0x10000 >>
                                 0x18;
                        uVar7 = (uVar17 * bStack_e7 + iVar47 * (uint)bStack_e3) * 0x10000 >> 0x18;
                        uVar15 = (bStack_e6 * uVar17 + iVar47 * (uint)bStack_e2) * 0x10000 >> 0x18;
                      }
                      uVar17 = (uint)bStack_a4;
                      uStack_a8 = uVar16 | uVar7 << 8 | uVar15 << 0x10 | uVar17 << 0x18;
                      uStack_b0 = uVar9;
                      uStack_ac = uVar34;
                    }
                  }
                }
                else {
                  uVar16 = uVar9 & 0xff;
                  uVar7 = (uint)bStack_e7;
                  uVar15 = (uint)bStack_e6;
                  uVar17 = uVar10;
                }
                iVar32 = iVar32 + 1;
                *puVar40 = uVar16 | uVar7 << 8 | uVar15 << 0x10 | uVar17 << 0x18;
                puVar40 = puVar40 + 1;
              } while (iVar24 != iVar32);
            }
            iVar41 = iVar41 + 1;
            puVar42 = (uint *)((int)puVar42 + iVar25);
            puVar28 = (uint3 *)((int)puVar28 + iVar26);
            if (iVar36 == iVar41) {
              return;
            }
          } while( true );
        }
        if (iVar36 < 1) {
          return;
        }
        iVar41 = 0;
        do {
          if (0 < iVar24) {
            iVar32 = 0;
            puVar21 = puVar28;
            puVar40 = puVar42;
            do {
              uVar12 = (uint)(byte)*puVar21;
              uVar17 = (int)(short)(ushort)*(byte *)((int)puVar21 + 3) * (int)(short)(ushort)bVar1;
              uVar48 = (uint)*(byte *)((int)puVar21 + 1);
              uVar19 = (uint)*(byte *)((int)puVar21 + 2);
              uVar7 = puVar42[iVar32];
              uVar10 = uVar17 >> 8;
              uVar15 = (uint)*puVar21 | uVar10 << 0x18;
              uVar17 = (int)uVar17 >> 8;
              uVar11 = uVar7 >> 0x18;
              uVar9 = uVar19;
              uVar34 = uVar48;
              uVar16 = uVar12;
              if (0x2ffffff < uVar7) {
                bStack_db = (byte)(uVar7 >> 8);
                bStack_da = (byte)(uVar7 >> 0x10);
                if (uVar17 < 3) {
                  uVar16 = uVar7 & 0xff;
                  uVar34 = (uint)bStack_db;
                  uVar9 = (uint)bStack_da;
                  uVar10 = uVar11;
                }
                else if (uVar11 == 0xff) {
                  iVar47 = 0xff - uVar17;
                  uVar9 = (iVar47 * (uint)bStack_da + uVar17 * uVar19) * 0x10000 >> 0x18;
                  uVar34 = (iVar47 * (uint)bStack_db + uVar17 * uVar48) * 0x10000 >> 0x18;
                  uVar16 = (iVar47 * (uVar7 & 0xff) + uVar17 * uVar12) * 0x10000 >> 0x18;
                  uVar10 = uVar11;
                }
                else {
                  if ((uStack_ac >> 0x18 != uVar11) || (uStack_b0 >> 0x18 != uVar10)) {
                    uVar10 = ~((int)((0xff - uVar11) * (0xff - uVar17)) >> 8);
                    bStack_a4 = (byte)uVar10;
                    if (bStack_a3 == 0) goto code_r0x0c08834e;
                    bStack_a3 = (byte)((uVar17 * 0xff) / (uVar10 & 0xff));
                  }
                  if ((uVar7 == uStack_ac) && (uVar15 == uStack_b0)) {
                    uVar16 = uStack_a8 & 0xff;
                    uVar34 = uStack_a8 >> 8 & 0xff;
                    uVar9 = uStack_a8 >> 0x10 & 0xff;
                    uVar10 = uStack_a8 >> 0x18;
                  }
                  else {
                    uVar17 = (uint)bStack_a3;
                    if ((uVar17 < 0xfd) &&
                       (uVar9 = (uint)bStack_da, uVar34 = (uint)bStack_db, uVar16 = uVar7 & 0xff,
                       2 < uVar17)) {
                      iVar47 = 0xff - uVar17;
                      uVar9 = (uVar19 * uVar17 + iVar47 * (uint)bStack_da) * 0x10000 >> 0x18;
                      uVar34 = (uVar17 * uVar48 + iVar47 * (uint)bStack_db) * 0x10000 >> 0x18;
                      uVar16 = (uVar17 * uVar12 + iVar47 * (uVar7 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_a8 = uVar16 | uVar34 << 8 | uVar9 << 0x10 | (uint)bStack_a4 << 0x18;
                    uVar10 = (uint)bStack_a4;
                    uStack_b0 = uVar15;
                    uStack_ac = uVar7;
                  }
                }
              }
              iVar32 = iVar32 + 1;
              puVar21 = puVar21 + 1;
              *puVar40 = uVar16 | uVar34 << 8 | uVar9 << 0x10 | uVar10 << 0x18;
              puVar40 = puVar40 + 1;
            } while (iVar24 != iVar32);
          }
          iVar41 = iVar41 + 1;
          puVar42 = (uint *)((int)puVar42 + iVar25);
          puVar28 = (uint3 *)((int)puVar28 + iVar26);
          if (iVar36 == iVar41) {
            return;
          }
        } while( true );
      }
      if (uVar17 < 0xfd) {
        if (iVar36 < 1) {
          return;
        }
        iVar47 = 0;
        do {
          if (0 < iVar24) {
            iVar27 = 0;
            pbVar49 = (byte *)(iVar41 + -1);
            puVar21 = puVar28;
            puVar40 = puVar42;
            do {
              uVar12 = (uint)(byte)*puVar21;
              pbVar49 = pbVar49 + 1;
              uVar48 = (uint)*(byte *)((int)puVar21 + 1);
              uVar17 = (uint)*pbVar49 *
                       (int)(short)(ushort)*(byte *)((int)puVar21 + 3) * (int)(short)(ushort)bVar1;
              uVar19 = (uint)*(byte *)((int)puVar21 + 2);
              uVar7 = puVar42[iVar27];
              uVar10 = uVar17 >> 0x10;
              uVar15 = (uint)*puVar21 | uVar10 << 0x18;
              uVar17 = (int)uVar17 >> 0x10;
              uVar11 = uVar7 >> 0x18;
              uVar9 = uVar19;
              uVar34 = uVar48;
              uVar16 = uVar12;
              if (0x2ffffff < uVar7) {
                bStack_cb = (byte)(uVar7 >> 8);
                bStack_ca = (byte)(uVar7 >> 0x10);
                if (uVar17 < 3) {
                  uVar16 = uVar7 & 0xff;
                  uVar34 = (uint)bStack_cb;
                  uVar9 = (uint)bStack_ca;
                  uVar10 = uVar11;
                }
                else if (uVar11 == 0xff) {
                  iVar20 = 0xff - uVar17;
                  uVar9 = (iVar20 * (uint)bStack_ca + uVar17 * uVar19) * 0x10000 >> 0x18;
                  uVar34 = (iVar20 * (uint)bStack_cb + uVar17 * uVar48) * 0x10000 >> 0x18;
                  uVar16 = (iVar20 * (uVar7 & 0xff) + uVar17 * uVar12) * 0x10000 >> 0x18;
                  uVar10 = uVar11;
                }
                else {
                  if ((uStack_ac >> 0x18 != uVar11) || (uStack_b0 >> 0x18 != uVar10)) {
                    uVar10 = ~((int)((0xff - uVar11) * (0xff - uVar17)) >> 8);
                    bStack_a4 = (byte)uVar10;
                    if (bStack_a3 == 0) goto code_r0x0c08834e;
                    bStack_a3 = (byte)((uVar17 * 0xff) / (uVar10 & 0xff));
                  }
                  if ((uVar7 == uStack_ac) && (uVar15 == uStack_b0)) {
                    uVar16 = uStack_a8 & 0xff;
                    uVar34 = uStack_a8 >> 8 & 0xff;
                    uVar9 = uStack_a8 >> 0x10 & 0xff;
                    uVar10 = uStack_a8 >> 0x18;
                  }
                  else {
                    uVar17 = (uint)bStack_a3;
                    if ((uVar17 < 0xfd) &&
                       (uVar9 = (uint)bStack_ca, uVar34 = (uint)bStack_cb, uVar16 = uVar7 & 0xff,
                       2 < uVar17)) {
                      iVar20 = 0xff - uVar17;
                      uVar9 = (uVar19 * uVar17 + iVar20 * (uint)bStack_ca) * 0x10000 >> 0x18;
                      uVar34 = (uVar17 * uVar48 + iVar20 * (uint)bStack_cb) * 0x10000 >> 0x18;
                      uVar16 = (uVar17 * uVar12 + iVar20 * (uVar7 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_a8 = uVar16 | uVar34 << 8 | uVar9 << 0x10 | (uint)bStack_a4 << 0x18;
                    uVar10 = (uint)bStack_a4;
                    uStack_b0 = uVar15;
                    uStack_ac = uVar7;
                  }
                }
              }
              *puVar40 = uVar16 | uVar34 << 8 | uVar9 << 0x10 | uVar10 << 0x18;
              iVar27 = iVar27 + 1;
              puVar21 = puVar21 + 1;
              puVar40 = puVar40 + 1;
            } while (iVar24 != iVar27);
          }
          iVar47 = iVar47 + 1;
          puVar42 = (uint *)((int)puVar42 + iVar25);
          puVar28 = (uint3 *)((int)puVar28 + iVar26);
          iVar41 = iVar41 + iVar32;
          if (iVar36 == iVar47) {
            return;
          }
        } while( true );
      }
      if (iVar36 < 1) {
        return;
      }
      iVar47 = 0;
      do {
        if (0 < iVar24) {
          iVar27 = 0;
          pbVar49 = (byte *)(iVar41 + -1);
          puVar21 = puVar28;
          puVar40 = puVar42;
          do {
            pbVar49 = pbVar49 + 1;
            uVar51 = (uint)(byte)*puVar21;
            uVar19 = (int)(short)(ushort)*(byte *)((int)puVar21 + 3) * (int)(short)(ushort)*pbVar49;
            uVar12 = (uint)*(byte *)((int)puVar21 + 1);
            uVar11 = (uint)*(byte *)((int)puVar21 + 2);
            uVar7 = puVar42[iVar27];
            uVar10 = uVar19 >> 8;
            uVar48 = (uint)*puVar21 | uVar10 << 0x18;
            uVar15 = uVar7 >> 0x18;
            uVar17 = (int)uVar19 >> 8;
            uVar9 = uVar11;
            uVar34 = uVar12;
            uVar16 = uVar51;
            if ((uVar19 < 0xfd00) && (2 < uVar15)) {
              bStack_d3 = (byte)(uVar7 >> 8);
              bStack_d2 = (byte)(uVar7 >> 0x10);
              if (uVar17 < 3) {
                uVar16 = uVar7 & 0xff;
                uVar34 = (uint)bStack_d3;
                uVar9 = (uint)bStack_d2;
                uVar10 = uVar15;
              }
              else if (uVar15 == 0xff) {
                iVar20 = 0xff - uVar17;
                uVar9 = (iVar20 * (uint)bStack_d2 + uVar17 * uVar11) * 0x10000 >> 0x18;
                uVar34 = (iVar20 * (uint)bStack_d3 + uVar17 * uVar12) * 0x10000 >> 0x18;
                uVar16 = (iVar20 * (uVar7 & 0xff) + uVar17 * uVar51) * 0x10000 >> 0x18;
                uVar10 = uVar15;
              }
              else {
                if ((uStack_ac >> 0x18 != uVar15) || (uStack_b0 >> 0x18 != uVar10)) {
                  uVar10 = ~((int)((0xff - uVar15) * (0xff - uVar17)) >> 8);
                  bStack_a4 = (byte)uVar10;
                  if (bStack_a3 == 0) goto code_r0x0c08834e;
                  bStack_a3 = (byte)((uVar17 * 0xff) / (uVar10 & 0xff));
                }
                if ((uVar7 == uStack_ac) && (uVar48 == uStack_b0)) {
                  uVar16 = uStack_a8 & 0xff;
                  uVar34 = uStack_a8 >> 8 & 0xff;
                  uVar9 = uStack_a8 >> 0x10 & 0xff;
                  uVar10 = uStack_a8 >> 0x18;
                }
                else {
                  uVar17 = (uint)bStack_a3;
                  if ((uVar17 < 0xfd) &&
                     (uVar9 = (uint)bStack_d2, uVar34 = (uint)bStack_d3, uVar16 = uVar7 & 0xff,
                     2 < uVar17)) {
                    iVar20 = 0xff - uVar17;
                    uVar9 = (uVar11 * uVar17 + iVar20 * (uint)bStack_d2) * 0x10000 >> 0x18;
                    uVar34 = (uVar17 * uVar12 + iVar20 * (uint)bStack_d3) * 0x10000 >> 0x18;
                    uVar16 = (uVar17 * uVar51 + iVar20 * (uVar7 & 0xff)) * 0x10000 >> 0x18;
                  }
                  uStack_a8 = uVar16 | uVar34 << 8 | uVar9 << 0x10 | (uint)bStack_a4 << 0x18;
                  uVar10 = (uint)bStack_a4;
                  uStack_b0 = uVar48;
                  uStack_ac = uVar7;
                }
              }
            }
            *puVar40 = uVar16 | uVar34 << 8 | uVar9 << 0x10 | uVar10 << 0x18;
            iVar27 = iVar27 + 1;
            puVar21 = puVar21 + 1;
            puVar40 = puVar40 + 1;
          } while (iVar24 != iVar27);
        }
        iVar47 = iVar47 + 1;
        puVar42 = (uint *)((int)puVar42 + iVar25);
        puVar28 = (uint3 *)((int)puVar28 + iVar26);
        iVar41 = iVar41 + iVar32;
        if (iVar36 == iVar47) {
          return;
        }
      } while( true );
    }
    if (iVar36 < 1) {
      return;
    }
    iVar47 = 0;
    do {
      if (iVar24 < 1) {
        if (iVar41 == 0) goto code_r0x0c0873d8;
code_r0x0c086db8:
        iVar41 = iVar41 + iVar32;
      }
      else {
        if (iVar41 != 0) {
          pbVar49 = (byte *)(iVar24 + -1 + iVar41);
          puStack_10c = (uint *)(iVar41 + -1);
          puVar21 = puVar28;
          puVar40 = puVar42;
          do {
            while( true ) {
              cVar4 = *(char *)((int)puVar8 + 0x22);
              puStack_10c = (uint *)((int)puStack_10c + 1);
              bVar2 = (byte)*puVar21;
              uVar34 = uVar17 * (int)(short)(ushort)*(byte *)puStack_10c *
                                (int)(short)(ushort)*(byte *)((int)puVar21 + 3);
              bVar3 = *(byte *)((int)puVar21 + 1);
              uVar9 = (int)uVar34 >> 0x10;
              bVar5 = *(byte *)((int)puVar21 + 2);
              uVar34 = uVar34 >> 0x10;
              if (cVar4 != '\x02') break;
              uVar10 = (uint)*(byte *)((int)puVar40 + 1) - (uint)bVar3;
              uVar7 = (uint)*(byte *)((int)puVar40 + 2) - (uint)bVar5;
              uVar16 = (uint)(byte)*puVar40 - (uint)bVar2;
              uVar7 = uVar7 & ~((int)uVar7 >> 0x1f) & 0xff;
              uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
              uVar16 = uVar16 & ~((int)uVar16 >> 0x1f) & 0xff;
code_r0x0c086cac:
              uVar11 = *puVar40;
              uVar51 = uVar16 | uVar10 << 8 | uVar7 << 0x10 | uVar34 << 0x18;
              uVar12 = uVar11 >> 0x18;
              uVar15 = uVar10;
              uVar19 = uVar16;
              uVar48 = uVar7;
              if ((uVar34 != 0xfd) && (2 < uVar12)) {
                bStack_c3 = (byte)(uVar11 >> 8);
                bStack_c2 = (byte)(uVar11 >> 0x10);
                if (uVar9 < 3) {
                  uVar19 = uVar11 & 0xff;
                  uVar15 = (uint)bStack_c3;
                  uVar48 = (uint)bStack_c2;
                  uVar34 = uVar12;
                }
                else if (uVar12 == 0xff) {
                  iVar27 = 0xff - uVar9;
                  uVar48 = (iVar27 * (uint)bStack_c2 + uVar9 * uVar7) * 0x10000 >> 0x18;
                  uVar15 = (iVar27 * (uint)bStack_c3 + uVar9 * uVar10) * 0x10000 >> 0x18;
                  uVar19 = (iVar27 * (uVar11 & 0xff) + uVar9 * uVar16) * 0x10000 >> 0x18;
                  uVar34 = uVar12;
                }
                else {
                  if ((uStack_ac >> 0x18 != uVar12) || (uStack_b0 >> 0x18 != uVar34)) {
                    uVar34 = ~((int)((0xff - uVar12) * (0xff - uVar9)) >> 8);
                    bStack_a4 = (byte)uVar34;
                    if (bStack_a3 == 0) goto code_r0x0c08834e;
                    bStack_a3 = (byte)((uVar9 * 0xff) / (uVar34 & 0xff));
                  }
                  if ((uStack_ac == uVar11) && (uVar51 == uStack_b0)) {
                    uVar19 = uStack_a8 & 0xff;
                    uVar15 = uStack_a8 >> 8 & 0xff;
                    uVar48 = uStack_a8 >> 0x10 & 0xff;
                    uVar34 = uStack_a8 >> 0x18;
                  }
                  else {
                    uVar9 = (uint)bStack_a3;
                    if ((uVar9 < 0xfd) &&
                       (uVar15 = (uint)bStack_c3, uVar19 = uVar11 & 0xff, uVar48 = (uint)bStack_c2,
                       2 < uVar9)) {
                      iVar27 = 0xff - uVar9;
                      uVar15 = (iVar27 * (uint)bStack_c3 +
                               (int)(short)uVar10 * (int)(short)(ushort)bStack_a3) * 0x10000 >> 0x18
                      ;
                      uVar19 = (iVar27 * (uVar11 & 0xff) +
                               (int)(short)uVar16 * (int)(short)(ushort)bStack_a3) * 0x10000 >> 0x18
                      ;
                      uVar48 = (iVar27 * (uint)bStack_c2 +
                               (int)(short)(ushort)bStack_a3 * (int)(short)uVar7) * 0x10000 >> 0x18;
                    }
                    uStack_a8 = uVar19 | uVar15 << 8 | uVar48 << 0x10 | (uint)bStack_a4 << 0x18;
                    uVar34 = (uint)bStack_a4;
                    uStack_b0 = uVar51;
                    uStack_ac = uVar11;
                  }
                }
              }
              *puVar40 = uVar19 | uVar15 << 8 | uVar48 << 0x10 | uVar34 << 0x18;
              puVar21 = puVar21 + 1;
              puVar40 = puVar40 + 1;
              if ((uint *)pbVar49 == puStack_10c) goto code_r0x0c086db8;
            }
            if (cVar4 == '\x03') {
              uVar7 = (uint)((int)(short)(ushort)*(byte *)((int)puVar40 + 2) *
                            (int)(short)(ushort)bVar5) >> 8;
              uVar10 = (uint)((int)(short)(ushort)*(byte *)((int)puVar40 + 1) *
                             (int)(short)(ushort)bVar3) >> 8;
              uVar16 = (uint)((int)(short)(ushort)(byte)*puVar40 * (int)(short)(ushort)bVar2) >> 8;
              goto code_r0x0c086cac;
            }
            if (cVar4 == '\x01') {
              uVar7 = (uint)*(byte *)((int)puVar40 + 2) + (uint)bVar5;
              uVar10 = (uint)*(byte *)((int)puVar40 + 1) + (uint)bVar3;
              uVar16 = (uint)(byte)*puVar40 + (uint)bVar2;
              if (0xfe < uVar7) {
                uVar7 = 0xff;
              }
              if (0xfe < uVar10) {
                uVar10 = 0xff;
              }
              if (0xfe < uVar16) {
                uVar16 = 0xff;
              }
              uVar7 = uVar7 & 0xff;
              uVar10 = uVar10 & 0xff;
              uVar16 = uVar16 & 0xff;
              goto code_r0x0c086cac;
            }
            FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
            puVar21 = puVar21 + 1;
            puVar40 = puVar40 + 1;
          } while ((uint *)pbVar49 != puStack_10c);
          goto code_r0x0c086db8;
        }
        puStack_10c = (uint *)0x0;
        puVar21 = puVar28;
        puVar40 = puVar42;
        do {
          cVar4 = *(char *)((int)puVar8 + 0x22);
          uVar34 = (int)(short)(ushort)*(byte *)((int)puVar21 + 3) * (int)(short)(ushort)bVar1;
          uVar9 = (int)uVar34 >> 8;
          bVar2 = (byte)*puVar21;
          bVar5 = *(byte *)((int)puVar21 + 1);
          bVar3 = *(byte *)((int)puVar21 + 2);
          uVar34 = uVar34 >> 8;
          if (cVar4 == '\x02') {
            uVar16 = (uint)*(byte *)((int)puVar40 + 2) - (uint)bVar3;
            uVar10 = (uint)*(byte *)((int)puVar40 + 1) - (uint)bVar5;
            uVar7 = (uint)(byte)*puVar40 - (uint)bVar2;
            uVar16 = uVar16 & ~((int)uVar16 >> 0x1f) & 0xff;
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
            uVar7 = uVar7 & ~((int)uVar7 >> 0x1f) & 0xff;
code_r0x0c087236:
            uVar11 = *puVar40;
            uVar51 = uVar7 | uVar10 << 8 | uVar16 << 0x10 | uVar34 << 0x18;
            uVar12 = uVar11 >> 0x18;
            uVar15 = uVar10;
            uVar19 = uVar16;
            uVar48 = uVar7;
            if ((uVar9 < 0xfd) && (2 < uVar12)) {
              bStack_c3 = (byte)(uVar11 >> 8);
              bStack_c2 = (byte)(uVar11 >> 0x10);
              if (uVar9 < 3) {
                uVar48 = uVar11 & 0xff;
                uVar15 = (uint)bStack_c3;
                uVar19 = (uint)bStack_c2;
                uVar34 = uVar12;
              }
              else if (uVar12 == 0xff) {
                iVar41 = 0xff - uVar9;
                uVar19 = (iVar41 * (uint)bStack_c2 + uVar9 * uVar16) * 0x10000 >> 0x18;
                uVar15 = (iVar41 * (uint)bStack_c3 + uVar9 * uVar10) * 0x10000 >> 0x18;
                uVar48 = (iVar41 * (uVar11 & 0xff) + uVar9 * uVar7) * 0x10000 >> 0x18;
                uVar34 = uVar12;
              }
              else {
                if ((uStack_ac >> 0x18 != uVar12) || (uStack_b0 >> 0x18 != uVar34)) {
                  uVar34 = ~((int)((0xff - uVar12) * (0xff - uVar9)) >> 8);
                  bStack_a4 = (byte)uVar34;
                  if (bStack_a3 == 0) goto code_r0x0c08834e;
                  bStack_a3 = (byte)((uVar9 * 0xff) / (uVar34 & 0xff));
                }
                if ((uVar11 == uStack_ac) && (uVar51 == uStack_b0)) {
                  uVar48 = uStack_a8 & 0xff;
                  uVar15 = uStack_a8 >> 8 & 0xff;
                  uVar19 = uStack_a8 >> 0x10 & 0xff;
                  uVar34 = uStack_a8 >> 0x18;
                }
                else {
                  uVar9 = (uint)bStack_a3;
                  if ((uVar9 < 0xfd) &&
                     (uVar15 = (uint)bStack_c3, uVar19 = (uint)bStack_c2, uVar48 = uVar11 & 0xff,
                     2 < uVar9)) {
                    iVar41 = 0xff - uVar9;
                    uVar15 = (uVar9 * uVar10 + iVar41 * (uint)bStack_c3) * 0x10000 >> 0x18;
                    uVar19 = (uVar16 * uVar9 + iVar41 * (uint)bStack_c2) * 0x10000 >> 0x18;
                    uVar48 = (uVar9 * uVar7 + iVar41 * (uVar11 & 0xff)) * 0x10000 >> 0x18;
                  }
                  uStack_a8 = uVar48 | uVar15 << 8 | uVar19 << 0x10 | (uint)bStack_a4 << 0x18;
                  uVar34 = (uint)bStack_a4;
                  uStack_b0 = uVar51;
                  uStack_ac = uVar11;
                }
              }
            }
            *puVar40 = uVar48 | uVar15 << 8 | uVar19 << 0x10 | uVar34 << 0x18;
          }
          else {
            if (cVar4 == '\x03') {
              uVar16 = (uint)((int)(short)(ushort)*(byte *)((int)puVar40 + 2) *
                             (int)(short)(ushort)bVar3) >> 8;
              uVar10 = (uint)((int)(short)(ushort)*(byte *)((int)puVar40 + 1) *
                             (int)(short)(ushort)bVar5) >> 8;
              uVar7 = (uint)((int)(short)(ushort)(byte)*puVar40 * (int)(short)(ushort)bVar2) >> 8;
              goto code_r0x0c087236;
            }
            if (cVar4 == '\x01') {
              uVar16 = (uint)*(byte *)((int)puVar40 + 2) + (uint)bVar3;
              uVar10 = (uint)*(byte *)((int)puVar40 + 1) + (uint)bVar5;
              if (0xfe < uVar16) {
                uVar16 = 0xff;
              }
              uVar7 = (uint)(byte)*puVar40 + (uint)bVar2;
              if (0xfe < uVar10) {
                uVar10 = 0xff;
              }
              if (0xfe < uVar7) {
                uVar7 = 0xff;
              }
              uVar16 = uVar16 & 0xff;
              uVar10 = uVar10 & 0xff;
              uVar7 = uVar7 & 0xff;
              goto code_r0x0c087236;
            }
            FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
          }
          puVar21 = puVar21 + 1;
          puStack_10c = (uint *)((int)puStack_10c + 1);
          puVar40 = puVar40 + 1;
        } while ((uint *)iVar24 != puStack_10c);
code_r0x0c0873d8:
        iVar41 = 0;
      }
      iVar47 = iVar47 + 1;
      puVar42 = (uint *)((int)puVar42 + iVar25);
      puVar28 = (uint3 *)((int)puVar28 + iVar26);
      if (iVar36 == iVar47) {
        return;
      }
    } while( true );
  case 0x11:
    FUN_0c08552c(puVar8,4);
    return;
  case 0x12:
    iVar24 = puVar8[1];
    iVar32 = puVar8[3];
    puVar42 = (uint *)*puVar8;
    iVar36 = puVar8[2];
    bVar1 = *(byte *)((int)puVar8 + 0x21);
    uVar17 = (uint)bVar1;
    iVar25 = puVar8[7];
    puVar33 = (ushort *)puVar8[6];
    iVar41 = puVar8[4];
    iVar26 = puVar8[5];
    FUN_0c0ada24(&uStack_c0,0,4);
    FUN_0c0ada24(&uStack_bc,0,4);
    FUN_0c0ada24(&uStack_b8,0,4);
    bStack_b4 = 0xff;
    bStack_b3 = 0xff;
    if (*(char *)((int)puVar8 + 0x22) == '\0') {
      puStack_10c = puVar42;
      if (iVar41 == 0) {
        if (iVar36 < 1) {
          return;
        }
        if (0xfc < uVar17) {
          puVar33 = puVar33 + iVar24;
          iVar41 = 0;
          do {
            if (0 < iVar24) {
              puVar44 = puVar33 + -iVar24;
              puVar40 = puVar42;
              do {
                puVar30 = puVar44 + 1;
                uVar6 = *puVar44;
                *puVar40 = (int)((uVar6 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar6 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar6 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar17 << 0x18;
                puVar44 = puVar30;
                puVar40 = puVar40 + 1;
              } while (puVar30 != puVar33);
            }
            iVar41 = iVar41 + 1;
            puVar42 = (uint *)((int)puVar42 + iVar32);
            puVar33 = (ushort *)((int)puVar33 + iVar25);
          } while (iVar36 != iVar41);
          return;
        }
        if (uVar17 < 3) {
          puVar40 = puVar42 + iVar24;
          iVar41 = 0;
          do {
            puVar44 = puVar33;
            puVar37 = puVar42;
            if (0 < iVar24) {
              do {
                while( true ) {
                  bStack_fd = (byte)(*puVar37 >> 0x18);
                  if (bStack_fd < 3) break;
                  puVar39 = puVar37 + 1;
                  *puVar37 = *puVar37;
                  puVar44 = puVar44 + 1;
                  puVar37 = puVar39;
                  if (puVar39 == puVar40) goto code_r0x0c088318;
                }
                puVar39 = puVar37 + 1;
                *puVar37 = ((byte)*puVar44 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)*puVar44 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(*(byte *)((int)puVar44 + 1) >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           uVar17 << 0x18;
                puVar44 = puVar44 + 1;
                puVar37 = puVar39;
              } while (puVar40 != puVar39);
            }
code_r0x0c088318:
            puVar42 = (uint *)((int)puVar42 + iVar32);
            puVar40 = (uint *)((int)puVar40 + iVar32);
            iVar41 = iVar41 + 1;
            puVar33 = (ushort *)((int)puVar33 + iVar25);
            if (iVar36 == iVar41) {
              return;
            }
          } while( true );
        }
        iVar26 = 0xff - uVar17;
        iVar41 = 0;
        do {
          if (0 < iVar24) {
            iVar47 = 0;
            puStack_114 = puStack_10c;
            puVar44 = puVar33;
            do {
              uVar19 = ((uint)*puVar44 << 0x15) >> 0x1a;
              uVar9 = (byte)*puVar44 & 0x1f;
              uVar34 = (uint)(*(byte *)((int)puVar44 + 1) >> 3);
              uVar15 = puStack_10c[iVar47];
              uVar7 = uVar9 * 0x83a0000 >> 0x18;
              uVar16 = uVar19 * 0x40d0000 >> 0x18;
              iVar13 = (int)(uVar9 * 0x83a) >> 8;
              uVar10 = uVar34 * 0x83a0000 >> 0x18;
              uVar9 = uVar15 >> 0x18;
              uVar48 = uVar7 | uVar16 << 8 | uVar10 << 0x10 | uVar17 << 0x18;
              iVar27 = (int)(uVar19 * 0x40d) >> 8;
              iVar20 = (int)(uVar34 * 0x83a) >> 8;
              uVar34 = uVar17;
              if (2 < uVar9) {
                bStack_ff = (byte)(uVar15 >> 8);
                bStack_fe = (byte)(uVar15 >> 0x10);
                if (uVar9 == 0xff) {
                  uVar10 = (iVar26 * (uint)bStack_fe + uVar17 * iVar20) * 0x10000 >> 0x18;
                  uVar16 = (iVar26 * (uint)bStack_ff + uVar17 * iVar27) * 0x10000 >> 0x18;
                  uVar7 = (iVar26 * (uVar15 & 0xff) + uVar17 * iVar13) * 0x10000 >> 0x18;
                  uVar34 = 0xff;
                }
                else {
                  if ((uStack_bc >> 0x18 != uVar9) || (uStack_c0 >> 0x18 != uVar17)) {
                    uVar9 = ~((int)(iVar26 * (0xff - uVar9)) >> 8);
                    bStack_b4 = (byte)uVar9;
                    if (bStack_b3 == 0) goto code_r0x0c08834e;
                    bStack_b3 = (byte)((uVar17 * 0xff) / (uVar9 & 0xff));
                  }
                  if ((uStack_bc == uVar15) && (uVar48 == uStack_c0)) {
                    uVar7 = uStack_b8 & 0xff;
                    uVar16 = uStack_b8 >> 8 & 0xff;
                    uVar10 = uStack_b8 >> 0x10 & 0xff;
                    uVar34 = uStack_b8 >> 0x18;
                  }
                  else {
                    uVar9 = (uint)bStack_b3;
                    if ((uVar9 < 0xfd) &&
                       (uVar10 = (uint)bStack_fe, uVar16 = (uint)bStack_ff, uVar7 = uVar15 & 0xff,
                       2 < uVar9)) {
                      iVar18 = 0xff - uVar9;
                      uVar10 = (iVar18 * (uint)bStack_fe + uVar9 * iVar20) * 0x10000 >> 0x18;
                      uVar16 = (iVar18 * (uint)bStack_ff + uVar9 * iVar27) * 0x10000 >> 0x18;
                      uVar7 = (iVar18 * (uVar15 & 0xff) + uVar9 * iVar13) * 0x10000 >> 0x18;
                    }
                    uStack_b8 = uVar7 | uVar16 << 8 | uVar10 << 0x10 | (uint)bStack_b4 << 0x18;
                    uVar34 = (uint)bStack_b4;
                    uStack_c0 = uVar48;
                    uStack_bc = uVar15;
                  }
                }
              }
              *puStack_114 = uVar7 | uVar16 << 8 | uVar10 << 0x10 | uVar34 << 0x18;
              iVar47 = iVar47 + 1;
              puVar44 = puVar44 + 1;
              puStack_114 = puStack_114 + 1;
            } while (iVar24 != iVar47);
          }
          iVar41 = iVar41 + 1;
          puStack_10c = (uint *)((int)puStack_10c + iVar32);
          puVar33 = (ushort *)((int)puVar33 + iVar25);
          if (iVar36 == iVar41) {
            return;
          }
        } while( true );
      }
      if (uVar17 < 0xfd) {
        if (iVar36 < 1) {
          return;
        }
        iVar47 = 0;
        do {
          if (0 < iVar24) {
            pbVar49 = (byte *)(iVar41 + -1);
            iVar27 = 0;
            puVar44 = puVar33;
            puVar42 = puStack_10c;
            do {
              uVar7 = puStack_10c[iVar27];
              uVar9 = ((uint)*puVar44 << 0x15) >> 0x1a;
              pbVar49 = pbVar49 + 1;
              uVar10 = (byte)*puVar44 & 0x1f;
              uVar34 = (uint)(*(byte *)((int)puVar44 + 1) >> 3);
              iVar18 = (int)(uVar9 * 0x40d) >> 8;
              uVar17 = (int)(short)(ushort)*pbVar49 * (int)(short)(ushort)bVar1 >> 8;
              iVar20 = (int)(uVar10 * 0x83a) >> 8;
              iVar13 = (int)(uVar34 * 0x83a) >> 8;
              uVar34 = uVar34 * 0x83a0000 >> 0x18;
              uVar9 = uVar9 * 0x40d0000 >> 0x18;
              uVar16 = (uint)((int)(short)(ushort)*pbVar49 * (int)(short)(ushort)bVar1) >> 8;
              uVar10 = uVar10 * 0x83a0000 >> 0x18;
              uVar15 = uVar7 >> 0x18;
              if (0x2ffffff < uVar7) {
                bStack_f3 = (byte)(uVar7 >> 8);
                bStack_f2 = (byte)(uVar7 >> 0x10);
                if (uVar17 < 3) {
                  uVar10 = uVar7 & 0xff;
                  uVar9 = (uint)bStack_f3;
                  uVar34 = (uint)bStack_f2;
                  uVar16 = uVar15;
                }
                else if (uVar15 == 0xff) {
                  iVar38 = 0xff - uVar17;
                  uVar34 = (iVar38 * (uint)bStack_f2 + uVar17 * iVar13) * 0x10000 >> 0x18;
                  uVar9 = (iVar38 * (uint)bStack_f3 + uVar17 * iVar18) * 0x10000 >> 0x18;
                  uVar10 = (iVar38 * (uVar7 & 0xff) + uVar17 * iVar20) * 0x10000 >> 0x18;
                  uVar16 = uVar15;
                }
                else {
                  if ((uStack_bc >> 0x18 != uVar15) || (uStack_c0 >> 0x18 != uVar16)) {
                    uVar15 = ~((int)((0xff - uVar15) * (0xff - uVar17)) >> 8);
                    bStack_b4 = (byte)uVar15;
                    if (bStack_b3 == 0) goto code_r0x0c08834e;
                    bStack_b3 = (byte)((uVar17 * 0xff) / (uVar15 & 0xff));
                  }
                  uVar17 = uVar10 | uVar9 << 8 | uVar34 << 0x10 | uVar16 << 0x18;
                  if ((uVar7 == uStack_bc) && (uStack_c0 == uVar17)) {
                    uVar10 = uStack_b8 & 0xff;
                    uVar9 = uStack_b8 >> 8 & 0xff;
                    uVar34 = uStack_b8 >> 0x10 & 0xff;
                    uVar16 = uStack_b8 >> 0x18;
                  }
                  else {
                    uVar16 = (uint)bStack_b3;
                    if ((uVar16 < 0xfd) &&
                       (uVar9 = (uint)bStack_f3, uVar34 = (uint)bStack_f2, uVar10 = uVar7 & 0xff,
                       2 < uVar16)) {
                      iVar38 = 0xff - uVar16;
                      uVar9 = (uVar16 * iVar18 + iVar38 * (uint)bStack_f3) * 0x10000 >> 0x18;
                      uVar34 = (uVar16 * iVar13 + iVar38 * (uint)bStack_f2) * 0x10000 >> 0x18;
                      uVar10 = (uVar16 * iVar20 + iVar38 * (uVar7 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_b8 = uVar10 | uVar9 << 8 | uVar34 << 0x10 | (uint)bStack_b4 << 0x18;
                    uVar16 = (uint)bStack_b4;
                    uStack_c0 = uVar17;
                    uStack_bc = uVar7;
                  }
                }
              }
              iVar27 = iVar27 + 1;
              puVar44 = puVar44 + 1;
              *puVar42 = uVar10 | uVar9 << 8 | uVar34 << 0x10 | uVar16 << 0x18;
              puVar42 = puVar42 + 1;
            } while (iVar24 != iVar27);
          }
          iVar47 = iVar47 + 1;
          puStack_10c = (uint *)((int)puStack_10c + iVar32);
          puVar33 = (ushort *)((int)puVar33 + iVar25);
          iVar41 = iVar41 + iVar26;
          if (iVar36 == iVar47) {
            return;
          }
        } while( true );
      }
      if (iVar36 < 1) {
        return;
      }
      iVar47 = 0;
      do {
        if (0 < iVar24) {
          puStack_114 = puStack_10c;
          pbStack_118 = (byte *)(iVar41 + -1);
          iVar27 = 0;
          puVar44 = puVar33;
          do {
            uVar10 = puStack_10c[iVar27];
            uVar7 = ((uint)*puVar44 << 0x15) >> 0x1a;
            uVar9 = (byte)*puVar44 & 0x1f;
            uVar17 = uVar9 * 0x83a0000 >> 0x18;
            uVar15 = (uint)(*(byte *)((int)puVar44 + 1) >> 3);
            iVar18 = (int)(uVar9 * 0x83a) >> 8;
            uVar34 = uVar7 * 0x40d0000 >> 0x18;
            pbStack_118 = pbStack_118 + 1;
            uVar48 = (uint)*pbStack_118;
            uVar9 = uVar15 * 0x83a0000 >> 0x18;
            uVar19 = uVar17 | uVar34 << 8 | uVar9 << 0x10 | uVar48 << 0x18;
            uVar16 = uVar10 >> 0x18;
            iVar20 = (int)(uVar7 * 0x40d) >> 8;
            iVar13 = (int)(uVar15 * 0x83a) >> 8;
            uStack_f8 = uVar19;
            if (((uVar48 < 0xfd) && (2 < uVar16)) && (uStack_f8 = uVar10, 2 < uVar48)) {
              bStack_fb = (byte)(uVar10 >> 8);
              bStack_fa = (byte)(uVar10 >> 0x10);
              if (uVar16 == 0xff) {
                iVar38 = 0xff - uVar48;
                uStack_f8._3_1_ = (undefined1)(uVar10 >> 0x18);
                uStack_f8 = CONCAT31(CONCAT12(uStack_f8._3_1_,
                                              CONCAT11((char)(iVar38 * (uint)bStack_fa +
                                                              uVar48 * iVar13 >> 8),
                                                       (char)(iVar38 * (uint)bStack_fb +
                                                              uVar48 * iVar20 >> 8))),
                                     (char)(iVar38 * (uVar10 & 0xff) + uVar48 * iVar18 >> 8));
              }
              else {
                if ((uStack_bc >> 0x18 != uVar16) || (uStack_c0 >> 0x18 != uVar48)) {
                  uVar16 = ~((int)((0xff - uVar16) * (0xff - uVar48)) >> 8);
                  bStack_b4 = (byte)uVar16;
                  if (bStack_b3 == 0) goto code_r0x0c08834e;
                  bStack_b3 = (byte)((uVar48 * 0xff) / (uVar16 & 0xff));
                }
                if ((uVar10 != uStack_bc) || (uStack_f8 = uStack_b8, uStack_c0 != uVar19)) {
                  uVar16 = (uint)bStack_b3;
                  if ((uVar16 < 0xfd) &&
                     (uVar17 = uVar10 & 0xff, uVar9 = (uint)bStack_fa, uVar34 = (uint)bStack_fb,
                     2 < uVar16)) {
                    iVar38 = 0xff - uVar16;
                    uVar17 = (uVar16 * iVar18 + iVar38 * (uVar10 & 0xff)) * 0x10000 >> 0x18;
                    uVar9 = (uVar16 * iVar13 + iVar38 * (uint)bStack_fa) * 0x10000 >> 0x18;
                    uVar34 = (uVar16 * iVar20 + iVar38 * (uint)bStack_fb) * 0x10000 >> 0x18;
                  }
                  uStack_b8 = uVar17 | uVar34 << 8 | uVar9 << 0x10 | (uint)bStack_b4 << 0x18;
                  uStack_f8 = uStack_b8;
                  uStack_c0 = uVar19;
                  uStack_bc = uVar10;
                }
              }
            }
            iVar27 = iVar27 + 1;
            *puStack_114 = uStack_f8;
            puVar44 = puVar44 + 1;
            puStack_114 = puStack_114 + 1;
          } while (iVar24 != iVar27);
        }
        iVar47 = iVar47 + 1;
        puStack_10c = (uint *)((int)puStack_10c + iVar32);
        puVar33 = (ushort *)((int)puVar33 + iVar25);
        iVar41 = iVar41 + iVar26;
        if (iVar36 == iVar47) {
          return;
        }
      } while( true );
    }
    if (iVar36 < 1) {
      return;
    }
    puVar44 = puVar33 + iVar24;
    iVar47 = 0;
    do {
      if (iVar24 < 1) {
        if (iVar41 == 0) goto code_r0x0c0875b8;
code_r0x0c086b68:
        iVar41 = iVar41 + iVar26;
      }
      else {
        uVar6 = (ushort)bVar1;
        puVar30 = puVar33;
        puVar40 = puVar42;
        if (iVar41 != 0) {
          pbVar49 = (byte *)(iVar24 + -1 + iVar41);
          puStack_10c = (uint *)(iVar41 + -1);
          do {
            while( true ) {
              puStack_10c = (uint *)((int)puStack_10c + 1);
              cVar4 = *(char *)((int)puVar8 + 0x22);
              uVar9 = (int)(short)(ushort)*(byte *)puStack_10c * (int)(short)uVar6 >> 8;
              iVar27 = (int)((((uint)*puVar30 << 0x15) >> 0x1a) * 0x40d) >> 8;
              iVar20 = (int)((uint)(*(byte *)((int)puVar30 + 1) >> 3) * 0x83a) >> 8;
              iVar13 = (int)(((byte)*puVar30 & 0x1f) * 0x83a) >> 8;
              uVar34 = (uint)((int)(short)(ushort)*(byte *)puStack_10c * (int)(short)uVar6) >> 8;
              if (cVar4 != '\x02') break;
              uVar7 = (uint)*(byte *)((int)puVar40 + 2) - iVar20;
              uVar10 = (uint)*(byte *)((int)puVar40 + 1) - iVar27;
              uVar16 = (uint)(byte)*puVar40 - iVar13;
              uVar7 = uVar7 & ~((int)uVar7 >> 0x1f) & 0xff;
              uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
              uVar16 = uVar16 & ~((int)uVar16 >> 0x1f) & 0xff;
code_r0x0c086a56:
              uVar11 = *puVar40;
              uVar51 = uVar16 | uVar10 << 8 | uVar7 << 0x10 | uVar34 << 0x18;
              uVar12 = uVar11 >> 0x18;
              uVar15 = uVar10;
              uVar19 = uVar16;
              uVar48 = uVar7;
              if ((uVar9 < 0xfd) && (2 < uVar12)) {
                bStack_eb = (byte)(uVar11 >> 8);
                bStack_ea = (byte)(uVar11 >> 0x10);
                if (uVar9 < 3) {
                  uVar19 = uVar11 & 0xff;
                  uVar15 = (uint)bStack_eb;
                  uVar48 = (uint)bStack_ea;
                  uVar34 = uVar12;
                }
                else if (uVar12 == 0xff) {
                  iVar27 = 0xff - uVar9;
                  uVar48 = (iVar27 * (uint)bStack_ea + uVar9 * uVar7) * 0x10000 >> 0x18;
                  uVar15 = (iVar27 * (uint)bStack_eb + uVar9 * uVar10) * 0x10000 >> 0x18;
                  uVar19 = (iVar27 * (uVar11 & 0xff) + uVar9 * uVar16) * 0x10000 >> 0x18;
                  uVar34 = uVar12;
                }
                else {
                  if ((uStack_bc >> 0x18 != uVar12) || (uStack_c0 >> 0x18 != uVar34)) {
                    uVar34 = ~((int)((0xff - uVar12) * (0xff - uVar9)) >> 8);
                    bStack_b4 = (byte)uVar34;
                    if (bStack_b3 == 0) goto code_r0x0c08834e;
                    bStack_b3 = (byte)((uVar9 * 0xff) / (uVar34 & 0xff));
                  }
                  if ((uStack_bc == uVar11) && (uStack_c0 == uVar51)) {
                    uVar19 = uStack_b8 & 0xff;
                    uVar15 = uStack_b8 >> 8 & 0xff;
                    uVar48 = uStack_b8 >> 0x10 & 0xff;
                    uVar34 = uStack_b8 >> 0x18;
                  }
                  else {
                    uVar9 = (uint)bStack_b3;
                    if ((uVar9 < 0xfd) &&
                       (uVar15 = (uint)bStack_eb, uVar19 = uVar11 & 0xff, uVar48 = (uint)bStack_ea,
                       2 < uVar9)) {
                      iVar27 = 0xff - uVar9;
                      uVar15 = (iVar27 * (uint)bStack_eb +
                               (int)(short)uVar10 * (int)(short)(ushort)bStack_b3) * 0x10000 >> 0x18
                      ;
                      uVar19 = (iVar27 * (uVar11 & 0xff) +
                               (int)(short)uVar16 * (int)(short)(ushort)bStack_b3) * 0x10000 >> 0x18
                      ;
                      uVar48 = (iVar27 * (uint)bStack_ea +
                               (int)(short)(ushort)bStack_b3 * (int)(short)uVar7) * 0x10000 >> 0x18;
                    }
                    uStack_b8 = uVar19 | uVar15 << 8 | uVar48 << 0x10 | (uint)bStack_b4 << 0x18;
                    uVar34 = (uint)bStack_b4;
                    uStack_c0 = uVar51;
                    uStack_bc = uVar11;
                  }
                }
              }
              *puVar40 = uVar19 | uVar15 << 8 | uVar48 << 0x10 | uVar34 << 0x18;
              puVar30 = puVar30 + 1;
              puVar40 = puVar40 + 1;
              if ((uint *)pbVar49 == puStack_10c) goto code_r0x0c086b68;
            }
            if (cVar4 == '\x03') {
              uVar7 = iVar20 * (uint)*(byte *)((int)puVar40 + 2) * 0x10000 >> 0x18;
              uVar10 = iVar27 * (uint)*(byte *)((int)puVar40 + 1) * 0x10000 >> 0x18;
              uVar16 = iVar13 * (uint)(byte)*puVar40 * 0x10000 >> 0x18;
              goto code_r0x0c086a56;
            }
            if (cVar4 == '\x01') {
              uVar7 = (uint)*(byte *)((int)puVar40 + 2) + iVar20;
              uVar10 = (uint)*(byte *)((int)puVar40 + 1) + iVar27;
              if (0xfe < uVar7) {
                uVar7 = 0xff;
              }
              uVar16 = (uint)(byte)*puVar40 + iVar13;
              if (0xfe < uVar10) {
                uVar10 = 0xff;
              }
              if (0xfe < uVar16) {
                uVar16 = 0xff;
              }
              uVar7 = uVar7 & 0xff;
              uVar10 = uVar10 & 0xff;
              uVar16 = uVar16 & 0xff;
              goto code_r0x0c086a56;
            }
            FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
            puVar30 = puVar30 + 1;
            puVar40 = puVar40 + 1;
          } while ((uint *)pbVar49 != puStack_10c);
          goto code_r0x0c086b68;
        }
        do {
          while( true ) {
            iVar41 = (int)((uint)(*(byte *)((int)puVar30 + 1) >> 3) * 0x83a) >> 8;
            iVar20 = (int)((((uint)*puVar30 << 0x15) >> 0x1a) * 0x40d) >> 8;
            iVar27 = (int)(((byte)*puVar30 & 0x1f) * 0x83a) >> 8;
            cVar4 = *(char *)((int)puVar8 + 0x22);
            if (cVar4 != '\x02') break;
            uVar34 = (uint)*(byte *)((int)puVar40 + 1) - iVar20;
            uVar10 = (uint)*(byte *)((int)puVar40 + 2) - iVar41;
            uVar9 = (uint)(byte)*puVar40 - iVar27;
            uVar10 = uVar10 & ~((int)uVar10 >> 0x1f) & 0xff;
            uVar34 = uVar34 & ~((int)uVar34 >> 0x1f) & 0xff;
            uVar9 = uVar9 & ~((int)uVar9 >> 0x1f) & 0xff;
code_r0x0c087524:
            uVar7 = *puVar40;
            uVar19 = uVar9 | uVar34 << 8 | uVar10 << 0x10 | uVar17 << 0x18;
            uVar15 = uVar7 >> 0x18;
            uVar16 = uVar17;
            if ((uVar17 < 0xfd) && (2 < uVar15)) {
              bStack_eb = (byte)(uVar7 >> 8);
              bStack_ea = (byte)(uVar7 >> 0x10);
              uVar16 = uVar15;
              if (uVar17 < 3) {
                uVar9 = uVar7 & 0xff;
                uVar34 = (uint)bStack_eb;
                uVar10 = (uint)bStack_ea;
              }
              else if (uVar15 == 0xff) {
                iVar41 = 0xff - uVar17;
                uVar10 = (iVar41 * (uint)bStack_ea + (int)(short)uVar6 * (int)(short)uVar10) *
                         0x10000 >> 0x18;
                uVar34 = (iVar41 * (uint)bStack_eb + (int)(short)uVar6 * (int)(short)uVar34) *
                         0x10000 >> 0x18;
                uVar9 = (iVar41 * (uVar7 & 0xff) + (int)(short)uVar6 * (int)(short)uVar9) * 0x10000
                        >> 0x18;
              }
              else {
                if ((uStack_bc >> 0x18 != uVar15) || (uStack_c0 >> 0x18 != uVar17)) {
                  uVar16 = ~((int)((0xff - uVar15) * (0xff - uVar17)) >> 8);
                  bStack_b4 = (byte)uVar16;
                  if (bStack_b3 == 0) goto code_r0x0c08834e;
                  bStack_b3 = (byte)((uVar17 * 0xff) / (uVar16 & 0xff));
                }
                if ((uVar7 == uStack_bc) && (uStack_c0 == uVar19)) {
                  uVar9 = uStack_b8 & 0xff;
                  uVar34 = uStack_b8 >> 8 & 0xff;
                  uVar10 = uStack_b8 >> 0x10 & 0xff;
                  uVar16 = uStack_b8 >> 0x18;
                }
                else {
                  uVar16 = (uint)bStack_b3;
                  uVar15 = uVar9;
                  uVar48 = uVar34;
                  uVar11 = uVar10;
                  if ((uVar16 < 0xfd) &&
                     (uVar15 = uVar7 & 0xff, uVar48 = (uint)bStack_eb, uVar11 = (uint)bStack_ea,
                     2 < uVar16)) {
                    iVar41 = 0xff - uVar16;
                    uVar15 = (uVar16 * uVar9 + iVar41 * (uVar7 & 0xff)) * 0x10000 >> 0x18;
                    uVar48 = (uVar16 * uVar34 + iVar41 * (uint)bStack_eb) * 0x10000 >> 0x18;
                    uVar11 = (uVar10 * uVar16 + iVar41 * (uint)bStack_ea) * 0x10000 >> 0x18;
                  }
                  uStack_b8 = uVar15 | uVar48 << 8 | uVar11 << 0x10 | (uint)bStack_b4 << 0x18;
                  uVar16 = (uint)bStack_b4;
                  uVar9 = uVar15;
                  uVar34 = uVar48;
                  uVar10 = uVar11;
                  uStack_c0 = uVar19;
                  uStack_bc = uVar7;
                }
              }
            }
            puVar30 = puVar30 + 1;
            *puVar40 = uVar9 | uVar34 << 8 | uVar10 << 0x10 | uVar16 << 0x18;
            puVar40 = puVar40 + 1;
            if (puVar44 == puVar30) goto code_r0x0c0875b8;
          }
          if (cVar4 == '\x03') {
            uVar10 = iVar41 * (uint)*(byte *)((int)puVar40 + 2) * 0x10000 >> 0x18;
            uVar34 = iVar20 * (uint)*(byte *)((int)puVar40 + 1) * 0x10000 >> 0x18;
            uVar9 = iVar27 * (uint)(byte)*puVar40 * 0x10000 >> 0x18;
            goto code_r0x0c087524;
          }
          if (cVar4 == '\x01') {
            uVar10 = (uint)*(byte *)((int)puVar40 + 2) + iVar41;
            uVar34 = (uint)*(byte *)((int)puVar40 + 1) + iVar20;
            uVar9 = (uint)(byte)*puVar40 + iVar27;
            if (0xfe < uVar10) {
              uVar10 = 0xff;
            }
            if (0xfe < uVar34) {
              uVar34 = 0xff;
            }
            if (0xfe < uVar9) {
              uVar9 = 0xff;
            }
            uVar10 = uVar10 & 0xff;
            uVar34 = uVar34 & 0xff;
            uVar9 = uVar9 & 0xff;
            goto code_r0x0c087524;
          }
          puVar30 = puVar30 + 1;
          FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
          puVar40 = puVar40 + 1;
        } while (puVar44 != puVar30);
code_r0x0c0875b8:
        iVar41 = 0;
      }
      iVar47 = iVar47 + 1;
      puVar42 = (uint *)((int)puVar42 + iVar32);
      puVar33 = (ushort *)((int)puVar33 + iVar25);
      puVar44 = (ushort *)((int)puVar44 + iVar25);
      if (iVar36 == iVar47) {
        return;
      }
    } while( true );
  }
LAB_0c088352:
  FUN_0c0a9fa0(2,0x2cb354ac,0x108,0x2cce0994,0x2cb35534);
  return;
}


