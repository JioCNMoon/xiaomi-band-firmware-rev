// FUN_0c08552c @ 0xc08552c  (thumb)

void FUN_0c08552c(uint *param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint3 *puVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint3 *puVar31;
  uint *puVar32;
  uint *puVar33;
  ushort *puVar34;
  uint *puVar35;
  uint *puVar36;
  int iVar37;
  ushort *puVar38;
  uint *puVar39;
  undefined4 *puVar40;
  int iVar41;
  uint *puVar42;
  int iVar43;
  uint *puVar44;
  ushort *puVar45;
  uint *puVar46;
  uint *puVar47;
  uint uVar48;
  uint uVar49;
  int iVar50;
  undefined4 uVar51;
  byte *pbVar52;
  uint uVar53;
  byte *pbStack_1a8;
  uint *puStack_1a4;
  uint *puStack_19c;
  byte bStack_18f;
  byte bStack_18e;
  byte bStack_18d;
  byte bStack_18b;
  byte bStack_18a;
  undefined4 uStack_188;
  byte bStack_183;
  byte bStack_182;
  byte bStack_17b;
  byte bStack_17a;
  byte bStack_177;
  byte bStack_176;
  byte bStack_173;
  byte bStack_172;
  byte bStack_16b;
  byte bStack_16a;
  byte bStack_163;
  byte bStack_162;
  byte bStack_15b;
  byte bStack_15a;
  byte bStack_153;
  byte bStack_152;
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  byte bStack_144;
  byte bStack_143;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  byte bStack_134;
  byte bStack_133;
  uint *puStack_12c;
  uint *puStack_128;
  undefined4 *puStack_124;
  undefined1 *puStack_120;
  uint *puStack_11c;
  uint *puStack_118;
  uint *puStack_114;
  uint *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  uint *puStack_fc;
  uint *puStack_f8;
  uint *puStack_f4;
  uint *puStack_f0;
  uint *puStack_ec;
  uint *puStack_e8;
  uint *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  byte bStack_bc;
  byte bStack_bb;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  uint *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  byte bStack_2c;
  byte bStack_2b;
  
  puStack_5c = (uint *)param_1[1];
  uStack_64 = param_1[3];
  puVar32 = (uint *)param_1[2];
  uStack_68 = param_1[7];
  puVar35 = (uint *)*param_1;
  puStack_58 = (uint *)param_1[4];
  puVar39 = (uint *)param_1[6];
  puStack_6c = (uint *)param_1[5];
  bVar2 = *(byte *)((int)param_1 + 0x21);
  puVar46 = (uint *)(uint)bVar2;
  puStack_70 = puVar35;
  puStack_60 = puVar32;
  puStack_54 = puVar39;
  FUN_0c0ada24(&uStack_38,0,4);
  FUN_0c0ada24(&uStack_34,0,4);
  FUN_0c0ada24(&uStack_30,0,4);
  puVar23 = puStack_60;
  uVar18 = uStack_64;
  uVar15 = uStack_68;
  bStack_2c = 0xff;
  bStack_2b = 0xff;
  uVar6 = (ushort)bVar2;
  if (*(char *)((int)param_1 + 0x22) != '\0') {
    if (0 < (int)puVar32) {
      puStack_7c = (uint *)0x0;
      uStack_88 = (int)puVar46 * 0xff;
      puVar23 = puStack_58;
      puStack_58 = param_2;
      do {
        puVar32 = puStack_58;
        puVar42 = puStack_5c;
        if ((int)puStack_5c < 1) {
          puVar44 = puVar35;
          puVar32 = puStack_7c;
          puVar47 = puVar39;
          if (puVar23 != (uint *)0x0) goto LAB_0c08574c;
LAB_0c085b3e:
          puVar23 = (uint *)0x0;
        }
        else {
          if (puVar23 == (uint *)0x0) {
            puVar9 = (uint *)0x0;
            puStack_84 = puVar39;
            puStack_80 = puVar35;
            do {
              while( true ) {
                uStack_8c = (uint)*(byte *)((int)param_1 + 0x22);
                bVar2 = *(byte *)((int)puVar39 + 2);
                bVar1 = *(byte *)((int)puVar39 + 1);
                bVar3 = (byte)*puVar39;
                if (uStack_8c != 2) break;
                uVar15 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar1;
                uVar18 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar2;
                uVar48 = (uint)(byte)*puVar35 - (uint)bVar3;
                uVar18 = uVar18 & ~((int)uVar18 >> 0x1f) & 0xff;
                uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
                puVar23 = (uint *)(uVar48 & ~((int)uVar48 >> 0x1f) & 0xff);
LAB_0c085aa6:
                uVar8 = *puVar35;
                uStack_40 = (uint)puVar23 | uVar15 << 8 | uVar18 << 0x10 | (int)puVar46 << 0x18;
                puVar47 = (uint *)(uVar8 >> 0x18);
                puVar44 = puVar46;
                if ((puVar46 < (uint *)0xfd) && ((uint *)0x2 < puVar47)) {
                  uStack_3c._1_1_ = (byte)(uVar8 >> 8);
                  uStack_3c._2_1_ = (byte)(uVar8 >> 0x10);
                  puVar44 = puVar47;
                  if (puVar46 < (uint *)0x3) {
                    puVar23 = (uint *)(uVar8 & 0xff);
                    uVar15 = (uint)uStack_3c._1_1_;
                    uVar18 = (uint)uStack_3c._2_1_;
                  }
                  else if (puVar47 == (uint *)0xff) {
                    puStack_74 = (uint *)((int)(short)uVar6 * (int)(short)puVar23);
                    puStack_70 = (uint *)(uVar8 & 0xff);
                    iVar25 = 0xff - (int)puVar46;
                    puStack_54 = (uint *)(iVar25 * (uint)uStack_3c._1_1_ +
                                         (int)(short)uVar6 * (int)(short)uVar15);
                    uVar18 = (iVar25 * (uint)uStack_3c._2_1_ +
                             (int)(short)uVar6 * (int)(short)uVar18) * 0x10000 >> 0x18;
                    uVar15 = (uint)((int)puStack_54 * 0x10000) >> 0x18;
                    puVar23 = (uint *)((uint)((int)(iVar25 * (int)puStack_70 + (int)puStack_74) *
                                             0x10000) >> 0x18);
                  }
                  else {
                    if (((uint *)(uStack_34 >> 0x18) != puVar47) ||
                       ((uint *)(uStack_38 >> 0x18) != puVar46)) {
                      uVar48 = ~((0xff - (int)puVar47) * (0xff - (int)puVar46) >> 8);
                      bStack_2c = (byte)uVar48;
                      if (bStack_2b == 0) goto LAB_0c086130;
                      bStack_2b = (byte)(uStack_88 / (uVar48 & 0xff));
                    }
                    if ((uVar8 == uStack_34) && (uStack_38 == uStack_40)) {
                      puVar23 = (uint *)(uStack_30 & 0xff);
                      uVar15 = uStack_30 >> 8 & 0xff;
                      uVar18 = uStack_30 >> 0x10 & 0xff;
                      puVar44 = (uint *)(uStack_30 >> 0x18);
                    }
                    else {
                      puStack_54 = (uint *)(uint)bStack_2b;
                      puStack_78 = (uint *)(uVar8 & 0xff);
                      puVar47 = puVar23;
                      uVar48 = uVar15;
                      uVar16 = uVar18;
                      if ((puStack_54 < (uint *)0xfd) &&
                         (puVar47 = puStack_78, uVar48 = (uint)uStack_3c._1_1_,
                         uVar16 = (uint)uStack_3c._2_1_, (uint *)0x2 < puStack_54)) {
                        puStack_70 = (uint *)(0xff - (int)puStack_54);
                        puVar47 = (uint *)((uint)(((int)puStack_54 * (int)puVar23 +
                                                  (int)puStack_70 * (int)puStack_78) * 0x10000) >>
                                          0x18);
                        uVar48 = ((int)puStack_54 * uVar15 + (int)puStack_70 * (uint)uStack_3c._1_1_
                                 ) * 0x10000 >> 0x18;
                        uVar16 = (uVar18 * (int)puStack_54 + (int)puStack_70 * (uint)uStack_3c._2_1_
                                 ) * 0x10000 >> 0x18;
                        puStack_74 = puStack_54;
                      }
                      uStack_30 = (uint)puVar47 | uVar48 << 8 | uVar16 << 0x10 |
                                  (int)(uint)bStack_2c << 0x18;
                      puVar44 = (uint *)(uint)bStack_2c;
                      puVar23 = puVar47;
                      uVar15 = uVar48;
                      uVar18 = uVar16;
                      uStack_38 = uStack_40;
                      uStack_34 = uVar8;
                    }
                  }
                }
                puVar9 = (uint *)((int)puVar9 + 1);
                *puVar35 = (uint)puVar23 | uVar15 << 8 | uVar18 << 0x10 | (int)puVar44 << 0x18;
                puVar39 = (uint *)((int)puVar39 + (int)puVar32);
                puVar35 = puVar35 + 1;
                puVar44 = puStack_80;
                puVar47 = puStack_84;
                uStack_3c = uVar8;
                if (puVar42 == puVar9) goto LAB_0c085b3e;
              }
              if (uStack_8c == 3) {
                uVar18 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                               (int)(short)(ushort)bVar2) >> 8;
                uVar15 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                               (int)(short)(ushort)bVar1) >> 8;
                puVar23 = (uint *)((uint)((int)(short)(ushort)(byte)*puVar35 *
                                         (int)(short)(ushort)bVar3) >> 8);
                goto LAB_0c085aa6;
              }
              if (uStack_8c == 1) {
                uVar18 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar2;
                uVar15 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar1;
                uVar48 = (uint)(byte)*puVar35 + (uint)bVar3;
                if (0xfe < uVar18) {
                  uVar18 = 0xff;
                }
                if (0xfe < uVar15) {
                  uVar15 = 0xff;
                }
                if (0xfe < uVar48) {
                  uVar48 = 0xff;
                }
                uVar18 = uVar18 & 0xff;
                uVar15 = uVar15 & 0xff;
                puVar23 = (uint *)(uVar48 & 0xff);
                goto LAB_0c085aa6;
              }
              uStack_90 = 0x2cb35514;
              puVar9 = (uint *)((int)puVar9 + 1);
              FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
              puVar39 = (uint *)((int)puVar39 + (int)puVar32);
              puVar35 = puVar35 + 1;
              puVar44 = puStack_80;
              puVar47 = puStack_84;
            } while (puVar42 != puVar9);
            goto LAB_0c085b3e;
          }
          puVar42 = (uint *)(((int)puStack_5c - 1U) + (int)puVar23);
          puStack_54 = (uint *)((int)puVar23 - 1);
          puVar47 = puVar39;
          puStack_78 = puVar35;
          puStack_74 = puStack_7c;
          puStack_70 = puVar23;
          do {
            puStack_7c = puVar47;
            uStack_8c = (uint)*(byte *)((int)param_1 + 0x22);
            puStack_54 = (uint *)((int)puStack_54 + 1);
            puVar32 = (uint *)((int)(short)(ushort)*(byte *)puStack_54 * (int)(short)uVar6 >> 8);
            bVar3 = *(byte *)((int)puVar39 + 2);
            bVar2 = *(byte *)((int)puVar39 + 1);
            bVar1 = (byte)*puVar39;
            puVar23 = (uint *)((uint)((int)(short)(ushort)*(byte *)puStack_54 * (int)(short)uVar6)
                              >> 8);
            if (uStack_8c == 2) {
              uVar15 = (uint)*(byte *)((int)puVar35 + 1) - (uint)bVar2;
              uVar48 = (uint)*(byte *)((int)puVar35 + 2) - (uint)bVar3;
              uVar18 = (uint)(byte)*puVar35 - (uint)bVar1;
              uVar48 = uVar48 & ~((int)uVar48 >> 0x1f) & 0xff;
              uVar15 = uVar15 & ~((int)uVar15 >> 0x1f) & 0xff;
              uVar18 = uVar18 & ~((int)uVar18 >> 0x1f) & 0xff;
LAB_0c085654:
              uVar8 = *puVar35;
              uStack_40 = uVar18 | uVar15 << 8 | uVar48 << 0x10 | (int)puVar23 << 0x18;
              puVar9 = (uint *)(uVar8 >> 0x18);
              uVar16 = uVar15;
              uVar19 = uVar18;
              uVar49 = uVar48;
              if ((puVar32 < (uint *)0xfd) && ((uint *)0x2 < puVar9)) {
                uStack_3c._1_1_ = (byte)(uVar8 >> 8);
                uStack_3c._2_1_ = (byte)(uVar8 >> 0x10);
                if (puVar32 < (uint *)0x3) {
                  uVar19 = uVar8 & 0xff;
                  uVar16 = (uint)uStack_3c._1_1_;
                  uVar49 = (uint)uStack_3c._2_1_;
                  puVar23 = puVar9;
                }
                else if (puVar9 == (uint *)0xff) {
                  iVar25 = 0xff - (int)puVar32;
                  uVar49 = (iVar25 * (uint)uStack_3c._2_1_ + (int)puVar32 * uVar48) * 0x10000 >>
                           0x18;
                  uVar16 = (iVar25 * (uint)uStack_3c._1_1_ + (int)puVar32 * uVar15) * 0x10000 >>
                           0x18;
                  uVar19 = (iVar25 * (uVar8 & 0xff) + (int)puVar32 * uVar18) * 0x10000 >> 0x18;
                  puVar23 = puVar9;
                }
                else {
                  if (((uint *)(uStack_34 >> 0x18) != puVar9) ||
                     ((uint *)(uStack_38 >> 0x18) != puVar23)) {
                    uVar24 = ~((0xff - (int)puVar9) * (0xff - (int)puVar32) >> 8);
                    bStack_2c = (byte)uVar24;
                    if (bStack_2b == 0) goto LAB_0c086130;
                    bStack_2b = (byte)((uint)((int)puVar32 * 0xff) / (uVar24 & 0xff));
                  }
                  if ((uStack_34 == uVar8) && (uStack_40 == uStack_38)) {
                    uVar19 = uStack_30 & 0xff;
                    uVar16 = uStack_30 >> 8 & 0xff;
                    uVar49 = uStack_30 >> 0x10 & 0xff;
                    puVar23 = (uint *)(uStack_30 >> 0x18);
                  }
                  else {
                    uVar24 = (uint)bStack_2b;
                    if ((uVar24 < 0xfd) &&
                       (uVar16 = (uint)uStack_3c._1_1_, uVar19 = uVar8 & 0xff,
                       uVar49 = (uint)uStack_3c._2_1_, 2 < uVar24)) {
                      iVar25 = 0xff - uVar24;
                      uVar16 = (iVar25 * (uint)uStack_3c._1_1_ +
                               (int)(short)uVar15 * (int)(short)(ushort)bStack_2b) * 0x10000 >> 0x18
                      ;
                      uVar19 = (iVar25 * (uVar8 & 0xff) +
                               (int)(short)uVar18 * (int)(short)(ushort)bStack_2b) * 0x10000 >> 0x18
                      ;
                      uVar49 = (iVar25 * (uint)uStack_3c._2_1_ +
                               (int)(short)(ushort)bStack_2b * (int)(short)uVar48) * 0x10000 >> 0x18
                      ;
                    }
                    uStack_30 = uVar19 | uVar16 << 8 | uVar49 << 0x10 | (int)(uint)bStack_2c << 0x18
                    ;
                    puVar23 = (uint *)(uint)bStack_2c;
                    uStack_38 = uStack_40;
                    uStack_34 = uVar8;
                  }
                }
              }
              *puVar35 = uVar19 | uVar16 << 8 | uVar49 << 0x10 | (int)puVar23 << 0x18;
              uStack_3c = uVar8;
            }
            else {
              if (uStack_8c == 3) {
                uVar48 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 2) *
                               (int)(short)(ushort)bVar3) >> 8;
                uVar15 = (uint)((int)(short)(ushort)*(byte *)((int)puVar35 + 1) *
                               (int)(short)(ushort)bVar2) >> 8;
                uVar18 = (uint)((int)(short)(ushort)(byte)*puVar35 * (int)(short)(ushort)bVar1) >> 8
                ;
                goto LAB_0c085654;
              }
              if (uStack_8c == 1) {
                uVar48 = (uint)*(byte *)((int)puVar35 + 2) + (uint)bVar3;
                uVar15 = (uint)*(byte *)((int)puVar35 + 1) + (uint)bVar2;
                uVar18 = (uint)(byte)*puVar35 + (uint)bVar1;
                if (0xfe < uVar48) {
                  uVar48 = 0xff;
                }
                if (0xfe < uVar15) {
                  uVar15 = 0xff;
                }
                if (0xfe < uVar18) {
                  uVar18 = 0xff;
                }
                uVar48 = uVar48 & 0xff;
                uVar15 = uVar15 & 0xff;
                uVar18 = uVar18 & 0xff;
                goto LAB_0c085654;
              }
              uStack_90 = 0x2cb35514;
              FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c);
            }
            puVar35 = puVar35 + 1;
            puVar39 = (uint *)((int)puVar39 + (int)puStack_58);
            puVar44 = puStack_78;
            puVar23 = puStack_70;
            puVar32 = puStack_74;
            puVar47 = puStack_7c;
          } while (puVar42 != puStack_54);
LAB_0c08574c:
          puVar23 = (uint *)((int)puVar23 + (int)puStack_6c);
          puStack_7c = puVar32;
        }
        puStack_7c = (uint *)((int)puStack_7c + 1);
        puVar35 = (uint *)((int)puVar44 + uStack_64);
        puVar39 = (uint *)((int)puVar47 + uStack_68);
      } while (puStack_60 != puStack_7c);
    }
    return;
  }
  uVar48 = uStack_44;
  uVar16 = uStack_3c;
  if (puStack_58 == (uint *)0x0) {
    if ((uint *)0xfc < puVar46) {
      if (param_2 == (uint *)0x4) {
        iVar25 = (int)puStack_5c << 2;
        if ((int)puStack_60 < 1) {
          return;
        }
        puVar46 = (uint *)0x0;
        puVar35 = puStack_70;
        puVar32 = puStack_54;
        do {
          puVar46 = (uint *)((int)puVar46 + 1);
          FUN_0c0ada18(puVar35,puVar32,iVar25);
          puVar35 = (uint *)((int)puVar35 + uVar18);
          puVar32 = (uint *)((int)puVar32 + uVar15);
        } while (puVar23 != puVar46);
        return;
      }
      if ((int)puStack_60 < 1) {
        return;
      }
      if ((int)puStack_5c < 1) {
        return;
      }
      puStack_5c = puStack_70 + (int)puStack_5c;
      puVar46 = (uint *)0x0;
      puVar23 = puStack_54;
      puVar35 = puStack_70;
      do {
        do {
          puVar32 = puStack_70 + 1;
          *(undefined1 *)((int)puStack_70 + 2) = *(undefined1 *)((int)puStack_54 + 2);
          *(undefined1 *)((int)puStack_70 + 1) = *(undefined1 *)((int)puStack_54 + 1);
          uVar15 = *puStack_54;
          *(undefined1 *)((int)puStack_70 + 3) = 0xff;
          *(char *)puStack_70 = (char)uVar15;
          puStack_54 = (uint *)((int)puStack_54 + 3);
          puStack_70 = puVar32;
        } while (puStack_5c != puVar32);
        puVar46 = (uint *)((int)puVar46 + 1);
        puStack_70 = (uint *)((int)puVar35 + uStack_64);
        puStack_54 = (uint *)((int)puVar23 + uStack_68);
        puStack_5c = (uint *)((int)puStack_5c + uStack_64);
        puVar23 = puStack_54;
        puVar35 = puStack_70;
      } while (puStack_60 != puVar46);
      return;
    }
    if ((int)puStack_60 < 1) {
      return;
    }
    if (puVar46 < (uint *)0x3) {
      puVar23 = puStack_70 + (int)puStack_5c;
      puVar46 = (uint *)0x0;
      do {
        puVar35 = puStack_70;
        puVar32 = puStack_54;
        if (0 < (int)puStack_5c) {
          do {
            while( true ) {
              uStack_48._3_1_ = (byte)(*puVar35 >> 0x18);
              if (uStack_48._3_1_ < 3) break;
              puVar39 = puVar35 + 1;
              *puVar35 = *puVar35;
              puVar35 = puVar39;
              puVar32 = (uint *)((int)puVar32 + (int)param_2);
              if (puVar39 == puVar23) goto LAB_0c08607c;
            }
            puVar39 = puVar35 + 1;
            *puVar35 = CONCAT13(bVar2,(int3)*puVar32);
            puVar35 = puVar39;
            puVar32 = (uint *)((int)puVar32 + (int)param_2);
          } while (puVar23 != puVar39);
        }
LAB_0c08607c:
        puStack_70 = (uint *)((int)puStack_70 + uStack_64);
        puVar23 = (uint *)((int)puVar23 + uStack_64);
        puVar46 = (uint *)((int)puVar46 + 1);
        puStack_54 = (uint *)((int)puStack_54 + uStack_68);
        if (puStack_60 == puVar46) {
          return;
        }
      } while( true );
    }
    puVar23 = (uint *)(0xff - (int)puVar46);
    puStack_74 = (uint *)0x0;
    puVar42 = puStack_70;
    do {
      if (0 < (int)puStack_5c) {
        puVar44 = (uint *)0x0;
        puVar32 = &uStack_48;
        puVar35 = puStack_54;
        puVar39 = puVar42;
        do {
          uVar49 = puVar42[(int)puVar44];
          bVar1 = (byte)*puVar35;
          puVar17 = (uint *)(uint)bVar1;
          bVar3 = *(byte *)((int)puVar35 + 1);
          uVar18 = (uint)bVar3;
          bVar5 = *(byte *)((int)puVar35 + 2);
          uVar19 = (uint)bVar5;
          uVar15 = uVar49 >> 0x18;
          uStack_4c = CONCAT13(bVar2,(int3)*puVar35);
          puVar47 = puVar46;
          if (2 < uVar15) {
            uStack_48._1_1_ = (byte)(uVar49 >> 8);
            uStack_48._2_1_ = (byte)(uVar49 >> 0x10);
            if (uVar15 == 0xff) {
              uVar19 = ((int)puVar23 * (uint)uStack_48._2_1_ +
                       (int)(short)uVar6 * (int)(short)(ushort)bVar5) * 0x10000 >> 0x18;
              uVar18 = ((int)puVar23 * (uint)uStack_48._1_1_ +
                       (int)(short)uVar6 * (int)(short)(ushort)bVar3) * 0x10000 >> 0x18;
              puVar17 = (uint *)(((int)puVar23 * (uVar49 & 0xff) +
                                 (int)(short)uVar6 * (int)(short)(ushort)bVar1) * 0x10000 >> 0x18);
              puVar47 = (uint *)0xff;
            }
            else {
              if ((uStack_34 >> 0x18 != uVar15) || ((uint *)(uStack_38 >> 0x18) != puVar46)) {
                uVar15 = ~((int)((int)puVar23 * (0xff - uVar15)) >> 8);
                puVar9 = (uint *)(uint)bStack_2b;
                bStack_2c = (byte)uVar15;
                param_1 = puStack_5c;
                puVar47 = puStack_54;
                puVar36 = (uint *)((int)puVar46 * 0xff);
                puVar7 = param_2;
                if (puVar9 == (uint *)0x0) goto LAB_0c08612c;
                bStack_2b = (byte)((uint)((int)puVar46 * 0xff) / (uVar15 & 0xff));
              }
              if ((uStack_34 == uVar49) && (uStack_38 == uStack_4c)) {
                uVar19 = uStack_30 >> 0x10 & 0xff;
                puVar17 = (uint *)(uStack_30 & 0xff);
                uVar18 = uStack_30 >> 8 & 0xff;
                puVar47 = (uint *)(uStack_30 >> 0x18);
              }
              else {
                puStack_58 = (uint *)(uVar49 & 0xff);
                uVar15 = (uint)bStack_2b;
                if ((uVar15 < 0xfd) &&
                   (puVar17 = puStack_58, uVar18 = (uint)uStack_48._1_1_,
                   uVar19 = (uint)uStack_48._2_1_, 2 < uVar15)) {
                  iVar25 = 0xff - uVar15;
                  puVar17 = (uint *)((uint)((iVar25 * (int)puStack_58 +
                                            (int)(short)(ushort)bVar1 *
                                            (int)(short)(ushort)bStack_2b) * 0x10000) >> 0x18);
                  uVar18 = (iVar25 * (uint)uStack_48._1_1_ +
                           (int)(short)(ushort)bVar3 * (int)(short)(ushort)bStack_2b) * 0x10000 >>
                           0x18;
                  uVar19 = (iVar25 * (uint)uStack_48._2_1_ +
                           (int)(short)(ushort)bStack_2b * (int)(short)(ushort)bVar5) * 0x10000 >>
                           0x18;
                }
                uStack_30 = (uint)puVar17 | uVar18 << 8 | uVar19 << 0x10 |
                            (int)(uint)bStack_2c << 0x18;
                puVar47 = (uint *)(uint)bStack_2c;
                uStack_38 = uStack_4c;
                uStack_34 = uVar49;
              }
            }
          }
          puVar44 = (uint *)((int)puVar44 + 1);
          puVar35 = (uint *)((int)puVar35 + (int)param_2);
          *puVar39 = (uint)puVar17 | uVar18 << 8 | uVar19 << 0x10 | (int)puVar47 << 0x18;
          puVar39 = puVar39 + 1;
        } while (puStack_5c != puVar44);
      }
      puStack_74 = (uint *)((int)puStack_74 + 1);
      puVar42 = (uint *)((int)puVar42 + uStack_64);
      puStack_54 = (uint *)((int)puStack_54 + uStack_68);
      if (puStack_60 == puStack_74) {
        return;
      }
    } while( true );
  }
  param_1 = param_2;
  uVar49 = uStack_48;
  if (puVar46 < (uint *)0xfd) {
    if ((int)puStack_60 < 1) {
      return;
    }
    puVar32 = (uint *)((int)puStack_58 + (int)puStack_5c + -1);
    puStack_78 = (uint *)0x0;
    puVar36 = puStack_58;
    do {
      if (0 < (int)puStack_5c) {
        puVar35 = (uint *)((int)puVar36 - 1);
        puVar39 = puStack_54;
        puVar44 = puStack_70;
        do {
          puVar35 = (uint *)((int)puVar35 + 1);
          uVar16 = *puVar44;
          uVar15 = (int)(short)(ushort)*(byte *)puVar35 * (int)(short)uVar6 >> 8;
          uVar24 = (uint)*(byte *)((int)puVar39 + 2);
          uVar8 = (uint)*(byte *)((int)puVar39 + 1);
          puVar33 = (uint *)(uint)(byte)*puVar39;
          puVar42 = (uint *)((uint)((int)(short)(ushort)*(byte *)puVar35 * (int)(short)uVar6) >> 8);
          puVar23 = (uint *)(uVar16 >> 0x18);
          uVar18 = uVar8;
          uVar19 = uVar24;
          puVar17 = puVar33;
          if (0x2ffffff < uVar16) {
            uStack_3c._1_1_ = (byte)(uVar16 >> 8);
            uStack_3c._2_1_ = (byte)(uVar16 >> 0x10);
            if (uVar15 < 3) {
              puVar17 = (uint *)(uVar16 & 0xff);
              uVar18 = (uint)uStack_3c._1_1_;
              uVar19 = (uint)uStack_3c._2_1_;
              puVar42 = puVar23;
            }
            else if (puVar23 == (uint *)0xff) {
              iVar25 = 0xff - uVar15;
              uVar19 = (iVar25 * (uint)uStack_3c._2_1_ + uVar15 * uVar24) * 0x10000 >> 0x18;
              uVar18 = (iVar25 * (uint)uStack_3c._1_1_ + uVar15 * uVar8) * 0x10000 >> 0x18;
              puVar17 = (uint *)((iVar25 * (uVar16 & 0xff) + uVar15 * (int)puVar33) * 0x10000 >>
                                0x18);
              puVar42 = puVar23;
            }
            else {
              if (((uint *)(uStack_34 >> 0x18) != puVar23) ||
                 ((uint *)(uStack_38 >> 0x18) != puVar42)) {
                uVar10 = ~((int)((0xff - (int)puVar23) * (0xff - uVar15)) >> 8);
                puVar9 = (uint *)(uint)bStack_2b;
                bStack_2c = (byte)uVar10;
                puStack_74 = puStack_70;
                puVar47 = puStack_6c;
                puVar23 = puStack_5c;
                puVar7 = puStack_54;
                if (puVar9 == (uint *)0x0) goto LAB_0c08612c;
                bStack_2b = (byte)((uVar15 * 0xff) / (uVar10 & 0xff));
              }
              uVar15 = (uint)(uint3)*puVar39 | (int)puVar42 << 0x18;
              if ((uVar16 == uStack_34) && (uVar15 == uStack_38)) {
                puVar17 = (uint *)(uStack_30 & 0xff);
                uVar18 = uStack_30 >> 8 & 0xff;
                uVar19 = uStack_30 >> 0x10 & 0xff;
                puVar42 = (uint *)(uStack_30 >> 0x18);
              }
              else {
                puStack_58 = (uint *)(uVar16 & 0xff);
                uVar10 = (uint)bStack_2b;
                if ((uVar10 < 0xfd) &&
                   (uVar18 = (uint)uStack_3c._1_1_, uVar19 = (uint)uStack_3c._2_1_,
                   puVar17 = puStack_58, 2 < uVar10)) {
                  iVar25 = 0xff - uVar10;
                  uVar18 = (uVar10 * uVar8 + iVar25 * (uint)uStack_3c._1_1_) * 0x10000 >> 0x18;
                  uVar19 = (uVar24 * uVar10 + iVar25 * (uint)uStack_3c._2_1_) * 0x10000 >> 0x18;
                  puVar17 = (uint *)((uVar10 * (int)puVar33 + iVar25 * (int)puStack_58) * 0x10000 >>
                                    0x18);
                }
                uStack_30 = (uint)puVar17 | uVar18 << 8 | uVar19 << 0x10 |
                            (int)(uint)bStack_2c << 0x18;
                puVar42 = (uint *)(uint)bStack_2c;
                uStack_38 = uVar15;
                uStack_34 = uVar16;
              }
            }
          }
          puVar39 = (uint *)((int)puVar39 + (int)param_2);
          *puVar44 = (uint)puVar17 | uVar18 << 8 | uVar19 << 0x10 | (int)puVar42 << 0x18;
          puVar44 = puVar44 + 1;
        } while (puVar32 != puVar35);
      }
      puStack_70 = (uint *)((int)puStack_70 + uStack_64);
      puStack_78 = (uint *)((int)puStack_78 + 1);
      puStack_54 = (uint *)((int)puStack_54 + uStack_68);
      puVar36 = (uint *)((int)puVar36 + (int)puStack_6c);
      puVar32 = (uint *)((int)puVar32 + (int)puStack_6c);
      if (puStack_60 == puStack_78) {
        return;
      }
    } while( true );
  }
  if ((int)puStack_60 < 1) {
    return;
  }
  puStack_74 = (uint *)((int)puStack_58 + -1);
  puVar47 = (uint *)0x0;
  while ((int)puStack_5c < 1) {
LAB_0c085e3e:
    puVar47 = (uint *)((int)puVar47 + 1);
    puStack_70 = (uint *)((int)puStack_70 + uStack_64);
    puStack_54 = (uint *)((int)puStack_54 + uStack_68);
    puStack_74 = (uint *)((int)puStack_74 + (int)puStack_6c);
    if (puStack_60 == puVar47) {
      return;
    }
  }
  puVar32 = (uint *)((int)puStack_74 + (int)puStack_5c);
  puVar35 = puStack_74;
  puVar44 = puStack_54;
  puVar39 = puStack_70;
  puVar46 = puStack_54;
LAB_0c085dee:
  bVar1 = (byte)*puVar44;
  bVar3 = *(byte *)((int)puVar44 + 1);
  bVar2 = *(byte *)((int)puVar44 + 2);
  puVar35 = (uint *)((int)puVar35 + 1);
  bVar5 = *(byte *)puVar35;
  puVar9 = (uint *)(uint)bVar5;
  uVar48 = *puVar39;
  uVar19 = CONCAT13(bVar5,(int3)*puVar44);
  uVar18 = uVar48 >> 0x18;
  uVar15 = uVar19;
  if ((puVar9 < (uint *)0xfd) && (2 < uVar18)) {
    if (puVar9 < (uint *)0x3) {
      *puVar39 = uVar48;
      goto joined_r0x0c085e30;
    }
    uStack_44._1_1_ = (byte)(uVar48 >> 8);
    uStack_44._2_1_ = (byte)(uVar48 >> 0x10);
    if (uVar18 != 0xff) {
      if ((uStack_34 >> 0x18 != uVar18) || ((uint *)(uStack_38 >> 0x18) != puVar9)) {
        uVar15 = ~((int)((0xff - uVar18) * (0xff - (int)puVar9)) >> 8);
        puVar42 = (uint *)(uint)bStack_2b;
        bStack_2c = (byte)uVar15;
        puVar36 = puStack_6c;
        puVar23 = puStack_54;
        puStack_58 = puStack_70;
        puVar7 = puStack_5c;
        if (puVar42 == (uint *)0x0) goto LAB_0c08612c;
        bStack_2b = (byte)((uint)((int)puVar9 * 0xff) / (uVar15 & 0xff));
      }
      if ((uVar48 != uStack_34) || (uVar15 = uStack_30, uStack_38 != uVar19)) {
        uVar24 = (uint)bStack_2b;
        uVar15 = (uint)bVar2;
        uVar18 = (uint)bVar3;
        uVar8 = (uint)bVar1;
        if ((uVar24 < 0xfd) &&
           (uVar15 = (uint)uStack_44._2_1_, uVar18 = (uint)uStack_44._1_1_, uVar8 = uVar48 & 0xff,
           2 < uVar24)) {
          puVar46 = (uint *)(0xff - uVar24);
          uVar15 = (bVar2 * uVar24 + (int)puVar46 * (uint)uStack_44._2_1_) * 0x10000 >> 0x18;
          uVar18 = (uVar24 * bVar3 + (int)puVar46 * (uint)uStack_44._1_1_) * 0x10000 >> 0x18;
          uVar8 = (uVar24 * bVar1 + (int)puVar46 * (uVar48 & 0xff)) * 0x10000 >> 0x18;
        }
        uStack_30 = uVar8 | uVar18 << 8 | uVar15 << 0x10 | (uint)bStack_2c << 0x18;
        uVar15 = uStack_30;
        uStack_38 = uVar19;
        uStack_34 = uVar48;
      }
      goto LAB_0c085de4;
    }
    iVar25 = 0xff - (int)puVar9;
    uStack_40 = CONCAT31(CONCAT21(CONCAT11((char)(uVar48 >> 0x18),
                                           (char)(iVar25 * (uint)uStack_44._2_1_ +
                                                  (int)(short)(ushort)bVar2 *
                                                  (int)(short)(ushort)bVar5 >> 8)),
                                  (char)(iVar25 * (uint)uStack_44._1_1_ +
                                         (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar3 >> 8)
                                 ),
                         (char)(iVar25 * (uVar48 & 0xff) +
                                (int)(short)(ushort)bVar5 * (int)(short)(ushort)bVar1 >> 8));
    uVar15 = uStack_40;
  }
LAB_0c085de4:
  *puVar39 = uVar15;
joined_r0x0c085e30:
  puVar44 = (uint *)((int)puVar44 + (int)param_2);
  puVar39 = puVar39 + 1;
  if (puVar32 == puVar35) goto LAB_0c085e3e;
  goto LAB_0c085dee;
code_r0x0c08834e:
  FUN_0c0854fc();
  goto LAB_0c088352;
LAB_0c08612c:
  uStack_3c = uVar16;
  uStack_44 = uVar48;
  uStack_48 = uVar49;
  puStack_54 = puVar7;
  puStack_5c = puVar23;
  puStack_6c = puVar36;
  puStack_70 = puVar47;
  FUN_0c0854fc();
  uVar8 = uStack_3c;
LAB_0c086130:
  uStack_3c = uVar8;
  iVar25 = 0x256;
  iVar26 = 0x2cce09b8;
  uStack_90 = 0x2cb348d4;
  uStack_8c = 0x2cb354fc;
  FUN_0c0a9fa0(3,0x2cb354ac);
  uVar51 = 0xc08614b;
  FUN_0c0a8480();
  *(undefined1 *)((int)&uStack_88 + iVar26) = 0xd4;
  puVar23 = (uint *)((uint)&uStack_88 >> 6);
  *(undefined1 *)(iVar25 + 0x2cb354fc) = 0xd4;
  uStack_b0 = 0x2cb354fc;
  uStack_b4 = 0x2cb348d4;
  puStack_e4 = (uint *)puVar23[1];
  puVar39 = (uint *)puVar23[4];
  puVar35 = (uint *)puVar23[5];
  puVar47 = (uint *)puVar23[2];
  bVar2 = *(byte *)((int)puVar23 + 0x1b);
  puVar44 = (uint *)puVar23[3];
  puStack_ac = puVar9;
  puStack_a8 = &uStack_88;
  puStack_a4 = puVar32;
  puStack_a0 = puVar42;
  puStack_9c = param_1;
  puStack_98 = puVar46;
  uStack_94 = uVar51;
  FUN_0c0ada24(&uStack_c8,0,4);
  FUN_0c0ada24(&uStack_c4,0,4);
  FUN_0c0ada24(&uStack_c0,0,4);
  bStack_bc = 0xff;
  bStack_bb = 0xff;
  puVar46 = puVar44;
  if (puVar39 == (uint *)0x0) {
    if (bVar2 < 0xfd) {
      uVar15 = FUN_0c0a9560(puVar23[6],bVar2);
      puVar32 = (uint *)*puVar23;
      if ((0 < (int)puVar47) && (0 < (int)puStack_e4)) {
        puVar40 = &uStack_cc;
        puStack_e8 = (uint *)0x0;
        do {
          puVar17 = (uint *)0x0;
          puVar42 = puVar32;
          puVar9 = puVar32;
          do {
            uVar48 = puVar32[(int)puVar17];
            uVar18 = uVar48 >> 0x18;
            uVar16 = uVar15 >> 0x18;
            uStack_d0._1_1_ = (byte)(uVar15 >> 8);
            uStack_d0._2_1_ = (byte)(uVar15 >> 0x10);
            if ((uVar15 < 0xfd000000) && (2 < uVar18)) {
              uStack_cc._1_1_ = (byte)(uVar48 >> 8);
              uStack_cc._2_1_ = (byte)(uVar48 >> 0x10);
              if (uVar16 < 3) {
                puVar23 = (uint *)(uVar48 & 0xff);
                puVar39 = (uint *)(uint)uStack_cc._1_1_;
                puVar36 = (uint *)(uint)uStack_cc._2_1_;
              }
              else if (uVar18 == 0xff) {
                iVar25 = 0xff - uVar16;
                puVar36 = (uint *)((uStack_d0._2_1_ * uVar16 + iVar25 * (uint)uStack_cc._2_1_) *
                                   0x10000 >> 0x18);
                puVar46 = (uint *)(uVar15 & 0xff);
                puVar39 = (uint *)((uStack_d0._1_1_ * uVar16 + iVar25 * (uint)uStack_cc._1_1_) *
                                   0x10000 >> 0x18);
                puVar23 = (uint *)(((int)puVar46 * uVar16 + iVar25 * (uVar48 & 0xff)) * 0x10000 >>
                                  0x18);
              }
              else {
                if ((uStack_c4 >> 0x18 != uVar18) || (uStack_c8 >> 0x18 != uVar16)) {
                  puVar39 = (uint *)(0xff - uVar18);
                  uVar19 = ~((int)((int)puVar39 * (0xff - uVar16)) >> 8);
                  bStack_bc = (byte)uVar19;
                  puStack_110 = puStack_e4;
                  puStack_f0 = puVar44;
                  puStack_ec = puVar47;
                  uStack_d4 = uVar15;
                  uVar18 = uVar15;
                  if (bStack_bb == 0) goto LAB_0c0868d0;
                  bStack_bb = (byte)((uVar16 * 0xff) / (uVar19 & 0xff));
                }
                if ((uVar48 == uStack_c4) && (uStack_c8 == uVar15)) {
                  puVar23 = (uint *)(uStack_c0 & 0xff);
                  puVar39 = (uint *)(uStack_c0 >> 8 & 0xff);
                  puVar36 = (uint *)(uStack_c0 >> 0x10 & 0xff);
                  uVar18 = uStack_c0 >> 0x18;
                }
                else {
                  uVar18 = (uint)bStack_bb;
                  puVar42 = (uint *)(uVar48 & 0xff);
                  puVar46 = (uint *)(uint)uStack_cc._1_1_;
                  puVar35 = (uint *)(uint)uStack_cc._2_1_;
                  puVar39 = (uint *)(uint)uStack_d0._1_1_;
                  puVar36 = (uint *)(uint)uStack_d0._2_1_;
                  puVar23 = (uint *)(uVar15 & 0xff);
                  if ((uVar18 < 0xfd) &&
                     (puVar39 = puVar46, puVar36 = puVar35, puVar23 = puVar42, 2 < uVar18)) {
                    iVar25 = 0xff - uVar18;
                    puVar35 = (uint *)((int)(uint)uStack_d0._2_1_ * uVar18 + iVar25 * (int)puVar35);
                    puVar46 = (uint *)(uVar18 * (int)(uint)uStack_d0._1_1_ + iVar25 * (int)puVar46);
                    puVar39 = (uint *)((uint)((int)puVar46 * 0x10000) >> 0x18);
                    puVar36 = (uint *)((uint)((int)puVar35 * 0x10000) >> 0x18);
                    puVar23 = (uint *)((uVar18 * (int)(uVar15 & 0xff) + iVar25 * (int)puVar42) *
                                       0x10000 >> 0x18);
                  }
                  uVar18 = (uint)bStack_bc;
                  uStack_c0 = (uint)puVar23 | (int)puVar39 << 8 | (int)puVar36 << 0x10 |
                              uVar18 << 0x18;
                  uStack_c8 = uVar15;
                  uStack_c4 = uVar48;
                }
              }
            }
            else {
              puVar23 = (uint *)(uVar15 & 0xff);
              puVar39 = (uint *)(uint)uStack_d0._1_1_;
              puVar36 = (uint *)(uint)uStack_d0._2_1_;
              uVar18 = uVar16;
            }
            puVar17 = (uint *)((int)puVar17 + 1);
            *puVar9 = (uint)puVar23 | (int)puVar39 << 8 | (int)puVar36 << 0x10 | uVar18 << 0x18;
            puVar9 = puVar9 + 1;
          } while (puStack_e4 != puVar17);
          puVar32 = (uint *)((int)puVar32 + (int)puVar44);
          puStack_e8 = (uint *)((int)puStack_e8 + 1);
          if (puVar47 == puStack_e8) {
            return;
          }
        } while( true );
      }
    }
    else {
      uVar51 = FUN_0c0a95b8(puVar23[6]);
      puVar40 = (undefined4 *)*puVar23;
      if (0 < (int)puVar47) {
        uVar15 = ((int)puStack_e4 - 0x11U >> 4) + 1;
        puVar46 = (uint *)0x0;
        do {
          if ((int)puStack_e4 < 0x11) {
            iVar25 = 0;
          }
          else {
            uVar18 = 0;
            puVar11 = puVar40;
            do {
              uVar18 = uVar18 + 1;
              *puVar11 = uVar51;
              puVar11[1] = uVar51;
              puVar11[2] = uVar51;
              puVar11[3] = uVar51;
              puVar11[4] = uVar51;
              puVar11[5] = uVar51;
              puVar11[6] = uVar51;
              puVar11[7] = uVar51;
              puVar11[8] = uVar51;
              puVar11[9] = uVar51;
              puVar11[10] = uVar51;
              puVar11[0xb] = uVar51;
              puVar11[0xc] = uVar51;
              puVar11[0xd] = uVar51;
              puVar11[0xe] = uVar51;
              puVar11[0xf] = uVar51;
              puVar11 = puVar11 + 0x10;
              iVar25 = uVar15 * 0x10;
            } while (uVar18 < uVar15);
          }
          if ((((((((iVar25 < (int)puStack_e4) &&
                   (puVar40[iVar25] = uVar51, iVar25 + 1 < (int)puStack_e4)) &&
                  (puVar40[iVar25 + 1] = uVar51, iVar25 + 2 < (int)puStack_e4)) &&
                 ((puVar40[iVar25 + 2] = uVar51, iVar25 + 3 < (int)puStack_e4 &&
                  (puVar40[iVar25 + 3] = uVar51, iVar25 + 4 < (int)puStack_e4)))) &&
                (puVar40[iVar25 + 4] = uVar51, iVar25 + 5 < (int)puStack_e4)) &&
               (((puVar40[iVar25 + 5] = uVar51, iVar25 + 6 < (int)puStack_e4 &&
                 (puVar40[iVar25 + 6] = uVar51, iVar25 + 7 < (int)puStack_e4)) &&
                ((puVar40[iVar25 + 7] = uVar51, iVar25 + 8 < (int)puStack_e4 &&
                 (((puVar40[iVar25 + 8] = uVar51, iVar25 + 9 < (int)puStack_e4 &&
                   (puVar40[iVar25 + 9] = uVar51, iVar25 + 10 < (int)puStack_e4)) &&
                  (puVar40[iVar25 + 10] = uVar51, iVar25 + 0xb < (int)puStack_e4)))))))) &&
              ((puVar40[iVar25 + 0xb] = uVar51, iVar25 + 0xc < (int)puStack_e4 &&
               (puVar40[iVar25 + 0xc] = uVar51, iVar25 + 0xd < (int)puStack_e4)))) &&
             ((puVar40[iVar25 + 0xd] = uVar51, iVar25 + 0xe < (int)puStack_e4 &&
              ((puVar40[iVar25 + 0xe] = uVar51, iVar25 + 0xf < (int)puStack_e4 &&
               (puVar40[iVar25 + 0xf] = uVar51, iVar25 + 0x10 < (int)puStack_e4)))))) {
            puVar40[iVar25 + 0x10] = uVar51;
          }
          puVar46 = (uint *)((int)puVar46 + 1);
          puVar40 = (undefined4 *)((int)puVar40 + (int)puVar44);
        } while (puVar47 != puVar46);
        return;
      }
    }
  }
  else if (bVar2 < 0xfd) {
    uStack_dc = FUN_0c0a9560(puVar23[6],bVar2);
    puStack_ec = (uint *)*puVar23;
    if (0 < (int)puVar47) {
      puStack_f4 = (uint *)0x0;
      pbVar52 = (byte *)((int)puVar39 + (int)puStack_e4 + -1);
      puStack_f0 = puVar39;
      puVar32 = puVar35;
      do {
        if (0 < (int)puStack_e4) {
          pbVar27 = (byte *)((int)puStack_f0 - 1);
          puVar40 = &uStack_cc;
          puVar23 = puStack_ec;
          puVar9 = puStack_ec;
          do {
            uVar18 = uStack_dc;
            pbVar27 = pbVar27 + 1;
            uVar16 = *puVar23;
            uVar15 = (int)(short)(ushort)*pbVar27 * (int)(short)(ushort)bVar2;
            puVar39 = (uint *)(uVar15 >> 8);
            uStack_dc = CONCAT13((char)(uVar15 >> 8),(undefined3)uStack_dc);
            uStack_d0 = uStack_dc;
            uVar48 = uStack_d0;
            puVar42 = (uint *)(uVar16 >> 0x18);
            uVar15 = (int)uVar15 >> 8;
            uStack_d0._1_1_ = (byte)(uVar18 >> 8);
            uStack_d0._2_1_ = (byte)(uVar18 >> 0x10);
            if (puVar42 < (uint *)0x3) {
              uVar15 = uVar18 & 0xff;
              puVar17 = (uint *)(uint)uStack_d0._1_1_;
              puVar36 = (uint *)(uint)uStack_d0._2_1_;
              puVar42 = puVar39;
            }
            else {
              uStack_cc._1_1_ = (byte)(uVar16 >> 8);
              uStack_cc._2_1_ = (byte)(uVar16 >> 0x10);
              if (uVar15 < 3) {
                uVar15 = uVar16 & 0xff;
                puVar17 = (uint *)(uint)uStack_cc._1_1_;
                puVar36 = (uint *)(uint)uStack_cc._2_1_;
              }
              else if (puVar42 == (uint *)0xff) {
                iVar25 = 0xff - uVar15;
                puVar36 = (uint *)((uVar15 * uStack_d0._2_1_ + iVar25 * (uint)uStack_cc._2_1_) *
                                   0x10000 >> 0x18);
                puVar46 = (uint *)(uVar18 & 0xff);
                puVar17 = (uint *)((uVar15 * uStack_d0._1_1_ + iVar25 * (uint)uStack_cc._1_1_) *
                                   0x10000 >> 0x18);
                uVar15 = (uVar15 * (int)puVar46 + iVar25 * (uVar16 & 0xff)) * 0x10000 >> 0x18;
              }
              else {
                if (((uint *)(uStack_c4 >> 0x18) != puVar42) ||
                   ((uint *)(uStack_c8 >> 0x18) != puVar39)) {
                  uVar8 = ~((int)((0xff - uVar15) * (0xff - (int)puVar42)) >> 8);
                  bStack_bc = (byte)uVar8;
                  puStack_fc = puVar44;
                  puStack_f8 = puVar47;
                  uVar19 = uStack_d8;
                  uVar49 = uStack_d4;
                  if (bStack_bb == 0) goto LAB_0c0868b6;
                  bStack_bb = (byte)((uVar15 * 0xff) / (uVar8 & 0xff));
                }
                if ((uVar16 == uStack_c4) && (uStack_c8 == uStack_dc)) {
                  uVar15 = uStack_c0 & 0xff;
                  puVar17 = (uint *)(uStack_c0 >> 8 & 0xff);
                  puVar36 = (uint *)(uStack_c0 >> 0x10 & 0xff);
                  puVar42 = (uint *)(uStack_c0 >> 0x18);
                }
                else {
                  uVar48 = (uint)bStack_bb;
                  puVar46 = (uint *)(uint)uStack_cc._1_1_;
                  puVar32 = (uint *)(uint)uStack_cc._2_1_;
                  puVar17 = (uint *)(uint)uStack_d0._1_1_;
                  puVar36 = (uint *)(uint)uStack_d0._2_1_;
                  uVar15 = uVar18 & 0xff;
                  if ((uVar48 < 0xfd) &&
                     (puVar17 = puVar46, puVar36 = puVar32, uVar15 = uVar16 & 0xff, 2 < uVar48)) {
                    puVar9 = (uint *)(0xff - uVar48);
                    puVar32 = (uint *)((int)(uint)uStack_d0._2_1_ * uVar48 +
                                      (int)puVar9 * (int)puVar32);
                    puVar46 = (uint *)(uVar48 * (int)(uint)uStack_d0._1_1_ +
                                      (int)puVar9 * (int)puVar46);
                    puVar17 = (uint *)((uint)((int)puVar46 * 0x10000) >> 0x18);
                    puVar36 = (uint *)((uint)((int)puVar32 * 0x10000) >> 0x18);
                    uVar15 = (uVar48 * (uVar18 & 0xff) + (int)puVar9 * (uVar16 & 0xff)) * 0x10000 >>
                             0x18;
                  }
                  puVar42 = (uint *)(uint)bStack_bc;
                  uStack_c0 = uVar15 | (int)puVar17 << 8 | (int)puVar36 << 0x10 |
                              (int)puVar42 << 0x18;
                  uStack_c8 = uStack_dc;
                  uStack_c4 = uVar16;
                }
              }
            }
            *puVar23 = uVar15 | (int)puVar17 << 8 | (int)puVar36 << 0x10 | (int)puVar42 << 0x18;
            puVar23 = puVar23 + 1;
          } while (pbVar52 != pbVar27);
        }
        puStack_f4 = (uint *)((int)puStack_f4 + 1);
        puStack_ec = (uint *)((int)puStack_ec + (int)puVar44);
        puStack_f0 = (uint *)((int)puStack_f0 + (int)puVar35);
        pbVar52 = pbVar52 + (int)puVar35;
      } while (puVar47 != puStack_f4);
    }
  }
  else {
    uStack_e0 = FUN_0c0a9560(puVar23[6],0xff);
    puStack_ec = (uint *)*puVar23;
    if (0 < (int)puVar47) {
      puVar23 = (uint *)0x0;
      pbVar52 = (byte *)((int)puVar39 + (int)puStack_e4 + -1);
      puVar9 = puVar47;
      do {
        if (0 < (int)puStack_e4) {
          pbVar27 = (byte *)((int)puVar39 - 1);
          puVar42 = puStack_ec;
          puVar32 = puVar35;
          do {
            uVar15 = uStack_e0;
            pbVar27 = pbVar27 + 1;
            puVar40 = (undefined4 *)(uint)*pbVar27;
            uVar49 = *puVar42;
            uStack_e0 = CONCAT13(*pbVar27,(undefined3)uStack_e0);
            uStack_d8 = uStack_e0;
            uVar19 = uStack_d8;
            puVar11 = (undefined4 *)(uVar49 >> 0x18);
            uStack_d8._1_1_ = (byte)(uVar15 >> 8);
            uStack_d8._2_1_ = (byte)(uVar15 >> 0x10);
            if ((puVar40 < (undefined4 *)0xfd) && ((undefined4 *)0x2 < puVar11)) {
              uStack_d4._1_1_ = (byte)(uVar49 >> 8);
              uStack_d4._2_1_ = (byte)(uVar49 >> 0x10);
              if (puVar40 < (undefined4 *)0x3) {
                puVar36 = (uint *)(uint)uStack_d4._1_1_;
                uVar18 = uVar49 & 0xff;
                puVar17 = (uint *)(uint)uStack_d4._2_1_;
              }
              else if (puVar11 == (undefined4 *)0xff) {
                iVar25 = 0xff - (int)puVar40;
                puVar17 = (uint *)(((uint)uStack_d8._2_1_ * (int)puVar40 +
                                   iVar25 * (uint)uStack_d4._2_1_) * 0x10000 >> 0x18);
                puVar46 = (uint *)(uVar15 & 0xff);
                puVar36 = (uint *)(((uint)uStack_d8._1_1_ * (int)puVar40 +
                                   iVar25 * (uint)uStack_d4._1_1_) * 0x10000 >> 0x18);
                uVar18 = ((int)puVar46 * (int)puVar40 + iVar25 * (uVar49 & 0xff)) * 0x10000 >> 0x18;
              }
              else {
                if (((undefined4 *)(uStack_c4 >> 0x18) != puVar11) ||
                   ((undefined4 *)(uStack_c8 >> 0x18) != puVar40)) {
                  uVar18 = ~((0xff - (int)puVar11) * (0xff - (int)puVar40) >> 8);
                  bStack_bc = (byte)uVar18;
                  puStack_f4 = puVar44;
                  puStack_f0 = puVar47;
                  uVar48 = uStack_d0;
                  uVar16 = uStack_cc;
                  if (bStack_bb == 0) goto LAB_0c0868b6;
                  bStack_bb = (byte)((uint)((int)puVar40 * 0xff) / (uVar18 & 0xff));
                }
                if ((uVar49 == uStack_c4) && (uStack_c8 == uStack_e0)) {
                  uVar18 = uStack_c0 & 0xff;
                  puVar36 = (uint *)(uStack_c0 >> 8 & 0xff);
                  puVar17 = (uint *)(uStack_c0 >> 0x10 & 0xff);
                  puVar11 = (undefined4 *)(uStack_c0 >> 0x18);
                }
                else {
                  uVar48 = (uint)bStack_bb;
                  puVar46 = (uint *)(uint)uStack_d4._1_1_;
                  puVar32 = (uint *)(uint)uStack_d4._2_1_;
                  uVar18 = uVar15 & 0xff;
                  puVar17 = (uint *)(uint)uStack_d8._2_1_;
                  puVar36 = (uint *)(uint)uStack_d8._1_1_;
                  if ((uVar48 < 0xfd) &&
                     (uVar18 = uVar49 & 0xff, puVar17 = puVar32, puVar36 = puVar46, 2 < uVar48)) {
                    puVar9 = (uint *)(0xff - uVar48);
                    puVar32 = (uint *)((int)(uint)uStack_d8._2_1_ * uVar48 +
                                      (int)puVar9 * (int)puVar32);
                    puVar46 = (uint *)(uVar48 * (int)(uint)uStack_d8._1_1_ +
                                      (int)puVar9 * (int)puVar46);
                    uVar18 = (uVar48 * (uVar15 & 0xff) + (int)puVar9 * (uVar49 & 0xff)) * 0x10000 >>
                             0x18;
                    puVar17 = (uint *)((uint)((int)puVar32 * 0x10000) >> 0x18);
                    puVar36 = (uint *)((uint)((int)puVar46 * 0x10000) >> 0x18);
                  }
                  puVar11 = (undefined4 *)(uint)bStack_bc;
                  uStack_c0 = uVar18 | (int)puVar36 << 8 | (int)puVar17 << 0x10 |
                              (int)puVar11 << 0x18;
                  uStack_c8 = uStack_e0;
                  uStack_c4 = uVar49;
                }
              }
            }
            else {
              uVar18 = uVar15 & 0xff;
              puVar36 = (uint *)(uint)uStack_d8._1_1_;
              puVar17 = (uint *)(uint)uStack_d8._2_1_;
              puVar11 = puVar40;
            }
            *puVar42 = uVar18 | (int)puVar36 << 8 | (int)puVar17 << 0x10 | (int)puVar11 << 0x18;
            puVar42 = puVar42 + 1;
          } while (pbVar52 != pbVar27);
        }
        puVar23 = (uint *)((int)puVar23 + 1);
        puStack_ec = (uint *)((int)puStack_ec + (int)puVar44);
        puVar39 = (uint *)((int)puVar39 + (int)puVar35);
        pbVar52 = pbVar52 + (int)puVar35;
        if (puVar47 == puVar23) {
          return;
        }
      } while( true );
    }
  }
  return;
LAB_0c0868b6:
  uStack_cc = uVar16;
  uStack_d0 = uVar48;
  uStack_d4 = uVar49;
  uStack_d8 = uVar19;
  puVar42 = (uint *)0x2cb354fc;
  puVar23 = (uint *)0x2cb348d4;
  uVar15 = 0x256;
  puVar17 = (uint *)0x2cce09b8;
  uStack_108 = 0x2cb348d4;
  uStack_104 = 0x2cb354fc;
  puStack_e8 = puVar35;
  FUN_0c0a9fa0(3,0x2cb354ac);
  FUN_0c0a8480();
  puVar35 = puVar32;
  puStack_110 = puVar9;
  puVar32 = puStack_e4;
  uVar18 = uStack_d0;
  uVar48 = uStack_cc;
LAB_0c0868d0:
  uStack_cc = uVar48;
  uStack_d0 = uVar18;
  puStack_e4 = puVar32;
  uVar51 = 0xc0868d5;
  FUN_0c0854fc();
  auStack_100[(int)puVar17] = (char)puVar23;
  puVar11 = (undefined4 *)((uint)auStack_100 >> 6);
  *(char *)((int)puVar42 + uVar15) = (char)puVar23;
  puStack_12c = puVar23;
  puStack_128 = puVar42;
  puStack_124 = puVar40;
  puStack_120 = auStack_100;
  puStack_11c = puVar39;
  puStack_118 = puVar46;
  puStack_114 = puVar35;
  uStack_10c = uVar51;
  switch(*(undefined1 *)(puVar11 + 8)) {
  case 0xf:
    FUN_0c08552c(puVar11,3);
    return;
  case 0x10:
    iVar26 = puVar11[1];
    iVar41 = puVar11[2];
    bVar2 = *(byte *)((int)puVar11 + 0x21);
    uVar15 = (uint)bVar2;
    puVar46 = (uint *)*puVar11;
    iVar28 = puVar11[3];
    puVar31 = (uint3 *)puVar11[6];
    iVar29 = puVar11[7];
    iVar25 = puVar11[4];
    iVar37 = puVar11[5];
    FUN_0c0ada24(&uStack_140,0,4);
    FUN_0c0ada24(&uStack_13c,0,4);
    FUN_0c0ada24(&uStack_138,0,4);
    bStack_134 = 0xff;
    bStack_133 = 0xff;
    if (*(char *)((int)puVar11 + 0x22) == '\0') {
      if (iVar25 == 0) {
        if (0xfc < uVar15) {
          if (iVar41 < 1) {
            return;
          }
          iVar25 = 0;
          do {
            if (0 < iVar26) {
              iVar37 = 0;
              puVar23 = puVar46;
              do {
                uVar18 = *(uint *)(puVar31 + iVar37);
                uVar48 = puVar46[iVar37];
                uVar16 = uVar18 >> 0x18;
                uVar15 = uVar48 >> 0x18;
                bStack_177 = (byte)(uVar18 >> 8);
                bStack_176 = (byte)(uVar18 >> 0x10);
                if ((uVar18 < 0xfd000000) && (2 < uVar15)) {
                  bStack_173 = (byte)(uVar48 >> 8);
                  bStack_172 = (byte)(uVar48 >> 0x10);
                  if (uVar16 < 3) {
                    uVar49 = (uint)bStack_173;
                    uVar19 = uVar48 & 0xff;
                    uVar8 = (uint)bStack_172;
                  }
                  else if (uVar15 == 0xff) {
                    iVar50 = 0xff - uVar16;
                    uVar8 = (bStack_176 * uVar16 + iVar50 * (uint)bStack_172) * 0x10000 >> 0x18;
                    uVar49 = (bStack_177 * uVar16 + iVar50 * (uint)bStack_173) * 0x10000 >> 0x18;
                    uVar19 = ((uVar18 & 0xff) * uVar16 + iVar50 * (uVar48 & 0xff)) * 0x10000 >> 0x18
                    ;
                  }
                  else {
                    if ((uStack_13c >> 0x18 != uVar15) || (uStack_140 >> 0x18 != uVar16)) {
                      uVar15 = ~((int)((0xff - uVar15) * (0xff - uVar16)) >> 8);
                      bStack_134 = (byte)uVar15;
                      if (bStack_133 == 0) goto code_r0x0c08834e;
                      bStack_133 = (byte)((uVar16 * 0xff) / (uVar15 & 0xff));
                    }
                    if ((uVar48 == uStack_13c) && (uStack_140 == uVar18)) {
                      uVar19 = uStack_138 & 0xff;
                      uVar49 = uStack_138 >> 8 & 0xff;
                      uVar8 = uStack_138 >> 0x10 & 0xff;
                      uVar15 = uStack_138 >> 0x18;
                    }
                    else {
                      uVar15 = (uint)bStack_133;
                      uVar19 = uVar18 & 0xff;
                      uVar49 = (uint)bStack_177;
                      uVar8 = (uint)bStack_176;
                      if ((uVar15 < 0xfd) &&
                         (uVar19 = uVar48 & 0xff, uVar49 = (uint)bStack_173,
                         uVar8 = (uint)bStack_172, 2 < uVar15)) {
                        iVar50 = 0xff - uVar15;
                        uVar19 = (uVar15 * (uVar18 & 0xff) + iVar50 * (uVar48 & 0xff)) * 0x10000 >>
                                 0x18;
                        uVar49 = (uVar15 * bStack_177 + iVar50 * (uint)bStack_173) * 0x10000 >> 0x18
                        ;
                        uVar8 = (bStack_176 * uVar15 + iVar50 * (uint)bStack_172) * 0x10000 >> 0x18;
                      }
                      uVar15 = (uint)bStack_134;
                      uStack_138 = uVar19 | uVar49 << 8 | uVar8 << 0x10 | uVar15 << 0x18;
                      uStack_140 = uVar18;
                      uStack_13c = uVar48;
                    }
                  }
                }
                else {
                  uVar19 = uVar18 & 0xff;
                  uVar49 = (uint)bStack_177;
                  uVar8 = (uint)bStack_176;
                  uVar15 = uVar16;
                }
                iVar37 = iVar37 + 1;
                *puVar23 = uVar19 | uVar49 << 8 | uVar8 << 0x10 | uVar15 << 0x18;
                puVar23 = puVar23 + 1;
              } while (iVar26 != iVar37);
            }
            iVar25 = iVar25 + 1;
            puVar46 = (uint *)((int)puVar46 + iVar28);
            puVar31 = (uint3 *)((int)puVar31 + iVar29);
            if (iVar41 == iVar25) {
              return;
            }
          } while( true );
        }
        if (iVar41 < 1) {
          return;
        }
        iVar25 = 0;
        do {
          if (0 < iVar26) {
            iVar37 = 0;
            puVar22 = puVar31;
            puVar23 = puVar46;
            do {
              uVar13 = (uint)(byte)*puVar22;
              uVar15 = (int)(short)(ushort)*(byte *)((int)puVar22 + 3) * (int)(short)(ushort)bVar2;
              uVar10 = (uint)*(byte *)((int)puVar22 + 1);
              uVar24 = (uint)*(byte *)((int)puVar22 + 2);
              uVar49 = puVar46[iVar37];
              uVar16 = uVar15 >> 8;
              uVar8 = (uint)*puVar22 | uVar16 << 0x18;
              uVar15 = (int)uVar15 >> 8;
              uVar12 = uVar49 >> 0x18;
              uVar18 = uVar24;
              uVar48 = uVar10;
              uVar19 = uVar13;
              if (0x2ffffff < uVar49) {
                bStack_16b = (byte)(uVar49 >> 8);
                bStack_16a = (byte)(uVar49 >> 0x10);
                if (uVar15 < 3) {
                  uVar19 = uVar49 & 0xff;
                  uVar48 = (uint)bStack_16b;
                  uVar18 = (uint)bStack_16a;
                  uVar16 = uVar12;
                }
                else if (uVar12 == 0xff) {
                  iVar50 = 0xff - uVar15;
                  uVar18 = (iVar50 * (uint)bStack_16a + uVar15 * uVar24) * 0x10000 >> 0x18;
                  uVar48 = (iVar50 * (uint)bStack_16b + uVar15 * uVar10) * 0x10000 >> 0x18;
                  uVar19 = (iVar50 * (uVar49 & 0xff) + uVar15 * uVar13) * 0x10000 >> 0x18;
                  uVar16 = uVar12;
                }
                else {
                  if ((uStack_13c >> 0x18 != uVar12) || (uStack_140 >> 0x18 != uVar16)) {
                    uVar16 = ~((int)((0xff - uVar12) * (0xff - uVar15)) >> 8);
                    bStack_134 = (byte)uVar16;
                    if (bStack_133 == 0) goto code_r0x0c08834e;
                    bStack_133 = (byte)((uVar15 * 0xff) / (uVar16 & 0xff));
                  }
                  if ((uVar49 == uStack_13c) && (uVar8 == uStack_140)) {
                    uVar19 = uStack_138 & 0xff;
                    uVar48 = uStack_138 >> 8 & 0xff;
                    uVar18 = uStack_138 >> 0x10 & 0xff;
                    uVar16 = uStack_138 >> 0x18;
                  }
                  else {
                    uVar15 = (uint)bStack_133;
                    if ((uVar15 < 0xfd) &&
                       (uVar18 = (uint)bStack_16a, uVar48 = (uint)bStack_16b, uVar19 = uVar49 & 0xff
                       , 2 < uVar15)) {
                      iVar50 = 0xff - uVar15;
                      uVar18 = (uVar24 * uVar15 + iVar50 * (uint)bStack_16a) * 0x10000 >> 0x18;
                      uVar48 = (uVar15 * uVar10 + iVar50 * (uint)bStack_16b) * 0x10000 >> 0x18;
                      uVar19 = (uVar15 * uVar13 + iVar50 * (uVar49 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_138 = uVar19 | uVar48 << 8 | uVar18 << 0x10 | (uint)bStack_134 << 0x18;
                    uVar16 = (uint)bStack_134;
                    uStack_140 = uVar8;
                    uStack_13c = uVar49;
                  }
                }
              }
              iVar37 = iVar37 + 1;
              puVar22 = puVar22 + 1;
              *puVar23 = uVar19 | uVar48 << 8 | uVar18 << 0x10 | uVar16 << 0x18;
              puVar23 = puVar23 + 1;
            } while (iVar26 != iVar37);
          }
          iVar25 = iVar25 + 1;
          puVar46 = (uint *)((int)puVar46 + iVar28);
          puVar31 = (uint3 *)((int)puVar31 + iVar29);
          if (iVar41 == iVar25) {
            return;
          }
        } while( true );
      }
      if (uVar15 < 0xfd) {
        if (iVar41 < 1) {
          return;
        }
        iVar50 = 0;
        do {
          if (0 < iVar26) {
            iVar30 = 0;
            pbVar52 = (byte *)(iVar25 + -1);
            puVar22 = puVar31;
            puVar23 = puVar46;
            do {
              uVar13 = (uint)(byte)*puVar22;
              pbVar52 = pbVar52 + 1;
              uVar10 = (uint)*(byte *)((int)puVar22 + 1);
              uVar15 = (uint)*pbVar52 *
                       (int)(short)(ushort)*(byte *)((int)puVar22 + 3) * (int)(short)(ushort)bVar2;
              uVar24 = (uint)*(byte *)((int)puVar22 + 2);
              uVar49 = puVar46[iVar30];
              uVar16 = uVar15 >> 0x10;
              uVar8 = (uint)*puVar22 | uVar16 << 0x18;
              uVar15 = (int)uVar15 >> 0x10;
              uVar12 = uVar49 >> 0x18;
              uVar18 = uVar24;
              uVar48 = uVar10;
              uVar19 = uVar13;
              if (0x2ffffff < uVar49) {
                bStack_15b = (byte)(uVar49 >> 8);
                bStack_15a = (byte)(uVar49 >> 0x10);
                if (uVar15 < 3) {
                  uVar19 = uVar49 & 0xff;
                  uVar48 = (uint)bStack_15b;
                  uVar18 = (uint)bStack_15a;
                  uVar16 = uVar12;
                }
                else if (uVar12 == 0xff) {
                  iVar21 = 0xff - uVar15;
                  uVar18 = (iVar21 * (uint)bStack_15a + uVar15 * uVar24) * 0x10000 >> 0x18;
                  uVar48 = (iVar21 * (uint)bStack_15b + uVar15 * uVar10) * 0x10000 >> 0x18;
                  uVar19 = (iVar21 * (uVar49 & 0xff) + uVar15 * uVar13) * 0x10000 >> 0x18;
                  uVar16 = uVar12;
                }
                else {
                  if ((uStack_13c >> 0x18 != uVar12) || (uStack_140 >> 0x18 != uVar16)) {
                    uVar16 = ~((int)((0xff - uVar12) * (0xff - uVar15)) >> 8);
                    bStack_134 = (byte)uVar16;
                    if (bStack_133 == 0) goto code_r0x0c08834e;
                    bStack_133 = (byte)((uVar15 * 0xff) / (uVar16 & 0xff));
                  }
                  if ((uVar49 == uStack_13c) && (uVar8 == uStack_140)) {
                    uVar19 = uStack_138 & 0xff;
                    uVar48 = uStack_138 >> 8 & 0xff;
                    uVar18 = uStack_138 >> 0x10 & 0xff;
                    uVar16 = uStack_138 >> 0x18;
                  }
                  else {
                    uVar15 = (uint)bStack_133;
                    if ((uVar15 < 0xfd) &&
                       (uVar18 = (uint)bStack_15a, uVar48 = (uint)bStack_15b, uVar19 = uVar49 & 0xff
                       , 2 < uVar15)) {
                      iVar21 = 0xff - uVar15;
                      uVar18 = (uVar24 * uVar15 + iVar21 * (uint)bStack_15a) * 0x10000 >> 0x18;
                      uVar48 = (uVar15 * uVar10 + iVar21 * (uint)bStack_15b) * 0x10000 >> 0x18;
                      uVar19 = (uVar15 * uVar13 + iVar21 * (uVar49 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_138 = uVar19 | uVar48 << 8 | uVar18 << 0x10 | (uint)bStack_134 << 0x18;
                    uVar16 = (uint)bStack_134;
                    uStack_140 = uVar8;
                    uStack_13c = uVar49;
                  }
                }
              }
              *puVar23 = uVar19 | uVar48 << 8 | uVar18 << 0x10 | uVar16 << 0x18;
              iVar30 = iVar30 + 1;
              puVar22 = puVar22 + 1;
              puVar23 = puVar23 + 1;
            } while (iVar26 != iVar30);
          }
          iVar50 = iVar50 + 1;
          puVar46 = (uint *)((int)puVar46 + iVar28);
          puVar31 = (uint3 *)((int)puVar31 + iVar29);
          iVar25 = iVar25 + iVar37;
          if (iVar41 == iVar50) {
            return;
          }
        } while( true );
      }
      if (iVar41 < 1) {
        return;
      }
      iVar50 = 0;
      do {
        if (0 < iVar26) {
          iVar30 = 0;
          pbVar52 = (byte *)(iVar25 + -1);
          puVar22 = puVar31;
          puVar23 = puVar46;
          do {
            pbVar52 = pbVar52 + 1;
            uVar53 = (uint)(byte)*puVar22;
            uVar24 = (int)(short)(ushort)*(byte *)((int)puVar22 + 3) * (int)(short)(ushort)*pbVar52;
            uVar13 = (uint)*(byte *)((int)puVar22 + 1);
            uVar12 = (uint)*(byte *)((int)puVar22 + 2);
            uVar49 = puVar46[iVar30];
            uVar16 = uVar24 >> 8;
            uVar10 = (uint)*puVar22 | uVar16 << 0x18;
            uVar8 = uVar49 >> 0x18;
            uVar15 = (int)uVar24 >> 8;
            uVar18 = uVar12;
            uVar48 = uVar13;
            uVar19 = uVar53;
            if ((uVar24 < 0xfd00) && (2 < uVar8)) {
              bStack_163 = (byte)(uVar49 >> 8);
              bStack_162 = (byte)(uVar49 >> 0x10);
              if (uVar15 < 3) {
                uVar19 = uVar49 & 0xff;
                uVar48 = (uint)bStack_163;
                uVar18 = (uint)bStack_162;
                uVar16 = uVar8;
              }
              else if (uVar8 == 0xff) {
                iVar21 = 0xff - uVar15;
                uVar18 = (iVar21 * (uint)bStack_162 + uVar15 * uVar12) * 0x10000 >> 0x18;
                uVar48 = (iVar21 * (uint)bStack_163 + uVar15 * uVar13) * 0x10000 >> 0x18;
                uVar19 = (iVar21 * (uVar49 & 0xff) + uVar15 * uVar53) * 0x10000 >> 0x18;
                uVar16 = uVar8;
              }
              else {
                if ((uStack_13c >> 0x18 != uVar8) || (uStack_140 >> 0x18 != uVar16)) {
                  uVar16 = ~((int)((0xff - uVar8) * (0xff - uVar15)) >> 8);
                  bStack_134 = (byte)uVar16;
                  if (bStack_133 == 0) goto code_r0x0c08834e;
                  bStack_133 = (byte)((uVar15 * 0xff) / (uVar16 & 0xff));
                }
                if ((uVar49 == uStack_13c) && (uVar10 == uStack_140)) {
                  uVar19 = uStack_138 & 0xff;
                  uVar48 = uStack_138 >> 8 & 0xff;
                  uVar18 = uStack_138 >> 0x10 & 0xff;
                  uVar16 = uStack_138 >> 0x18;
                }
                else {
                  uVar15 = (uint)bStack_133;
                  if ((uVar15 < 0xfd) &&
                     (uVar18 = (uint)bStack_162, uVar48 = (uint)bStack_163, uVar19 = uVar49 & 0xff,
                     2 < uVar15)) {
                    iVar21 = 0xff - uVar15;
                    uVar18 = (uVar12 * uVar15 + iVar21 * (uint)bStack_162) * 0x10000 >> 0x18;
                    uVar48 = (uVar15 * uVar13 + iVar21 * (uint)bStack_163) * 0x10000 >> 0x18;
                    uVar19 = (uVar15 * uVar53 + iVar21 * (uVar49 & 0xff)) * 0x10000 >> 0x18;
                  }
                  uStack_138 = uVar19 | uVar48 << 8 | uVar18 << 0x10 | (uint)bStack_134 << 0x18;
                  uVar16 = (uint)bStack_134;
                  uStack_140 = uVar10;
                  uStack_13c = uVar49;
                }
              }
            }
            *puVar23 = uVar19 | uVar48 << 8 | uVar18 << 0x10 | uVar16 << 0x18;
            iVar30 = iVar30 + 1;
            puVar22 = puVar22 + 1;
            puVar23 = puVar23 + 1;
          } while (iVar26 != iVar30);
        }
        iVar50 = iVar50 + 1;
        puVar46 = (uint *)((int)puVar46 + iVar28);
        puVar31 = (uint3 *)((int)puVar31 + iVar29);
        iVar25 = iVar25 + iVar37;
        if (iVar41 == iVar50) {
          return;
        }
      } while( true );
    }
    if (iVar41 < 1) {
      return;
    }
    iVar50 = 0;
    do {
      if (iVar26 < 1) {
        if (iVar25 != 0) goto code_r0x0c086db8;
code_r0x0c0873d8:
        iVar25 = 0;
      }
      else {
        if (iVar25 == 0) {
          puStack_19c = (uint *)0x0;
          puVar22 = puVar31;
          puVar23 = puVar46;
          do {
            cVar4 = *(char *)((int)puVar11 + 0x22);
            uVar48 = (int)(short)(ushort)*(byte *)((int)puVar22 + 3) * (int)(short)(ushort)bVar2;
            uVar18 = (int)uVar48 >> 8;
            bVar1 = (byte)*puVar22;
            bVar5 = *(byte *)((int)puVar22 + 1);
            bVar3 = *(byte *)((int)puVar22 + 2);
            uVar48 = uVar48 >> 8;
            if (cVar4 == '\x02') {
              uVar19 = (uint)*(byte *)((int)puVar23 + 2) - (uint)bVar3;
              uVar16 = (uint)*(byte *)((int)puVar23 + 1) - (uint)bVar5;
              uVar49 = (uint)(byte)*puVar23 - (uint)bVar1;
              uVar19 = uVar19 & ~((int)uVar19 >> 0x1f) & 0xff;
              uVar16 = uVar16 & ~((int)uVar16 >> 0x1f) & 0xff;
              uVar49 = uVar49 & ~((int)uVar49 >> 0x1f) & 0xff;
code_r0x0c087236:
              uVar12 = *puVar23;
              uVar53 = uVar49 | uVar16 << 8 | uVar19 << 0x10 | uVar48 << 0x18;
              uVar13 = uVar12 >> 0x18;
              uVar8 = uVar16;
              uVar24 = uVar19;
              uVar10 = uVar49;
              if ((uVar18 < 0xfd) && (2 < uVar13)) {
                bStack_153 = (byte)(uVar12 >> 8);
                bStack_152 = (byte)(uVar12 >> 0x10);
                if (uVar18 < 3) {
                  uVar10 = uVar12 & 0xff;
                  uVar8 = (uint)bStack_153;
                  uVar24 = (uint)bStack_152;
                  uVar48 = uVar13;
                }
                else if (uVar13 == 0xff) {
                  iVar25 = 0xff - uVar18;
                  uVar24 = (iVar25 * (uint)bStack_152 + uVar18 * uVar19) * 0x10000 >> 0x18;
                  uVar8 = (iVar25 * (uint)bStack_153 + uVar18 * uVar16) * 0x10000 >> 0x18;
                  uVar10 = (iVar25 * (uVar12 & 0xff) + uVar18 * uVar49) * 0x10000 >> 0x18;
                  uVar48 = uVar13;
                }
                else {
                  if ((uStack_13c >> 0x18 != uVar13) || (uStack_140 >> 0x18 != uVar48)) {
                    uVar48 = ~((int)((0xff - uVar13) * (0xff - uVar18)) >> 8);
                    bStack_134 = (byte)uVar48;
                    if (bStack_133 == 0) goto code_r0x0c08834e;
                    bStack_133 = (byte)((uVar18 * 0xff) / (uVar48 & 0xff));
                  }
                  if ((uVar12 == uStack_13c) && (uVar53 == uStack_140)) {
                    uVar10 = uStack_138 & 0xff;
                    uVar8 = uStack_138 >> 8 & 0xff;
                    uVar24 = uStack_138 >> 0x10 & 0xff;
                    uVar48 = uStack_138 >> 0x18;
                  }
                  else {
                    uVar18 = (uint)bStack_133;
                    if ((uVar18 < 0xfd) &&
                       (uVar8 = (uint)bStack_153, uVar24 = (uint)bStack_152, uVar10 = uVar12 & 0xff,
                       2 < uVar18)) {
                      iVar25 = 0xff - uVar18;
                      uVar8 = (uVar18 * uVar16 + iVar25 * (uint)bStack_153) * 0x10000 >> 0x18;
                      uVar24 = (uVar19 * uVar18 + iVar25 * (uint)bStack_152) * 0x10000 >> 0x18;
                      uVar10 = (uVar18 * uVar49 + iVar25 * (uVar12 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_138 = uVar10 | uVar8 << 8 | uVar24 << 0x10 | (uint)bStack_134 << 0x18;
                    uVar48 = (uint)bStack_134;
                    uStack_140 = uVar53;
                    uStack_13c = uVar12;
                  }
                }
              }
              *puVar23 = uVar10 | uVar8 << 8 | uVar24 << 0x10 | uVar48 << 0x18;
            }
            else {
              if (cVar4 == '\x03') {
                uVar19 = (uint)((int)(short)(ushort)*(byte *)((int)puVar23 + 2) *
                               (int)(short)(ushort)bVar3) >> 8;
                uVar16 = (uint)((int)(short)(ushort)*(byte *)((int)puVar23 + 1) *
                               (int)(short)(ushort)bVar5) >> 8;
                uVar49 = (uint)((int)(short)(ushort)(byte)*puVar23 * (int)(short)(ushort)bVar1) >> 8
                ;
                goto code_r0x0c087236;
              }
              if (cVar4 == '\x01') {
                uVar19 = (uint)*(byte *)((int)puVar23 + 2) + (uint)bVar3;
                uVar16 = (uint)*(byte *)((int)puVar23 + 1) + (uint)bVar5;
                if (0xfe < uVar19) {
                  uVar19 = 0xff;
                }
                uVar49 = (uint)(byte)*puVar23 + (uint)bVar1;
                if (0xfe < uVar16) {
                  uVar16 = 0xff;
                }
                if (0xfe < uVar49) {
                  uVar49 = 0xff;
                }
                uVar19 = uVar19 & 0xff;
                uVar16 = uVar16 & 0xff;
                uVar49 = uVar49 & 0xff;
                goto code_r0x0c087236;
              }
              FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
            }
            puVar22 = puVar22 + 1;
            puStack_19c = (uint *)((int)puStack_19c + 1);
            puVar23 = puVar23 + 1;
          } while ((uint *)iVar26 != puStack_19c);
          goto code_r0x0c0873d8;
        }
        pbVar52 = (byte *)(iVar26 + -1 + iVar25);
        puStack_19c = (uint *)(iVar25 + -1);
        puVar22 = puVar31;
        puVar23 = puVar46;
        do {
          while( true ) {
            cVar4 = *(char *)((int)puVar11 + 0x22);
            puStack_19c = (uint *)((int)puStack_19c + 1);
            bVar1 = (byte)*puVar22;
            uVar48 = uVar15 * (int)(short)(ushort)*(byte *)puStack_19c *
                              (int)(short)(ushort)*(byte *)((int)puVar22 + 3);
            bVar3 = *(byte *)((int)puVar22 + 1);
            uVar18 = (int)uVar48 >> 0x10;
            bVar5 = *(byte *)((int)puVar22 + 2);
            uVar48 = uVar48 >> 0x10;
            if (cVar4 != '\x02') break;
            uVar16 = (uint)*(byte *)((int)puVar23 + 1) - (uint)bVar3;
            uVar49 = (uint)*(byte *)((int)puVar23 + 2) - (uint)bVar5;
            uVar19 = (uint)(byte)*puVar23 - (uint)bVar1;
            uVar49 = uVar49 & ~((int)uVar49 >> 0x1f) & 0xff;
            uVar16 = uVar16 & ~((int)uVar16 >> 0x1f) & 0xff;
            uVar19 = uVar19 & ~((int)uVar19 >> 0x1f) & 0xff;
code_r0x0c086cac:
            uVar12 = *puVar23;
            uVar53 = uVar19 | uVar16 << 8 | uVar49 << 0x10 | uVar48 << 0x18;
            uVar13 = uVar12 >> 0x18;
            uVar8 = uVar16;
            uVar24 = uVar19;
            uVar10 = uVar49;
            if ((uVar48 != 0xfd) && (2 < uVar13)) {
              bStack_153 = (byte)(uVar12 >> 8);
              bStack_152 = (byte)(uVar12 >> 0x10);
              if (uVar18 < 3) {
                uVar24 = uVar12 & 0xff;
                uVar8 = (uint)bStack_153;
                uVar10 = (uint)bStack_152;
                uVar48 = uVar13;
              }
              else if (uVar13 == 0xff) {
                iVar30 = 0xff - uVar18;
                uVar10 = (iVar30 * (uint)bStack_152 + uVar18 * uVar49) * 0x10000 >> 0x18;
                uVar8 = (iVar30 * (uint)bStack_153 + uVar18 * uVar16) * 0x10000 >> 0x18;
                uVar24 = (iVar30 * (uVar12 & 0xff) + uVar18 * uVar19) * 0x10000 >> 0x18;
                uVar48 = uVar13;
              }
              else {
                if ((uStack_13c >> 0x18 != uVar13) || (uStack_140 >> 0x18 != uVar48)) {
                  uVar48 = ~((int)((0xff - uVar13) * (0xff - uVar18)) >> 8);
                  bStack_134 = (byte)uVar48;
                  if (bStack_133 == 0) goto code_r0x0c08834e;
                  bStack_133 = (byte)((uVar18 * 0xff) / (uVar48 & 0xff));
                }
                if ((uStack_13c == uVar12) && (uVar53 == uStack_140)) {
                  uVar24 = uStack_138 & 0xff;
                  uVar8 = uStack_138 >> 8 & 0xff;
                  uVar10 = uStack_138 >> 0x10 & 0xff;
                  uVar48 = uStack_138 >> 0x18;
                }
                else {
                  uVar18 = (uint)bStack_133;
                  if ((uVar18 < 0xfd) &&
                     (uVar8 = (uint)bStack_153, uVar24 = uVar12 & 0xff, uVar10 = (uint)bStack_152,
                     2 < uVar18)) {
                    iVar30 = 0xff - uVar18;
                    uVar8 = (iVar30 * (uint)bStack_153 +
                            (int)(short)uVar16 * (int)(short)(ushort)bStack_133) * 0x10000 >> 0x18;
                    uVar24 = (iVar30 * (uVar12 & 0xff) +
                             (int)(short)uVar19 * (int)(short)(ushort)bStack_133) * 0x10000 >> 0x18;
                    uVar10 = (iVar30 * (uint)bStack_152 +
                             (int)(short)(ushort)bStack_133 * (int)(short)uVar49) * 0x10000 >> 0x18;
                  }
                  uStack_138 = uVar24 | uVar8 << 8 | uVar10 << 0x10 | (uint)bStack_134 << 0x18;
                  uVar48 = (uint)bStack_134;
                  uStack_140 = uVar53;
                  uStack_13c = uVar12;
                }
              }
            }
            *puVar23 = uVar24 | uVar8 << 8 | uVar10 << 0x10 | uVar48 << 0x18;
            puVar22 = puVar22 + 1;
            puVar23 = puVar23 + 1;
            if ((uint *)pbVar52 == puStack_19c) goto code_r0x0c086db8;
          }
          if (cVar4 == '\x03') {
            uVar49 = (uint)((int)(short)(ushort)*(byte *)((int)puVar23 + 2) *
                           (int)(short)(ushort)bVar5) >> 8;
            uVar16 = (uint)((int)(short)(ushort)*(byte *)((int)puVar23 + 1) *
                           (int)(short)(ushort)bVar3) >> 8;
            uVar19 = (uint)((int)(short)(ushort)(byte)*puVar23 * (int)(short)(ushort)bVar1) >> 8;
            goto code_r0x0c086cac;
          }
          if (cVar4 == '\x01') {
            uVar49 = (uint)*(byte *)((int)puVar23 + 2) + (uint)bVar5;
            uVar16 = (uint)*(byte *)((int)puVar23 + 1) + (uint)bVar3;
            uVar19 = (uint)(byte)*puVar23 + (uint)bVar1;
            if (0xfe < uVar49) {
              uVar49 = 0xff;
            }
            if (0xfe < uVar16) {
              uVar16 = 0xff;
            }
            if (0xfe < uVar19) {
              uVar19 = 0xff;
            }
            uVar49 = uVar49 & 0xff;
            uVar16 = uVar16 & 0xff;
            uVar19 = uVar19 & 0xff;
            goto code_r0x0c086cac;
          }
          FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
          puVar22 = puVar22 + 1;
          puVar23 = puVar23 + 1;
        } while ((uint *)pbVar52 != puStack_19c);
code_r0x0c086db8:
        iVar25 = iVar25 + iVar37;
      }
      iVar50 = iVar50 + 1;
      puVar46 = (uint *)((int)puVar46 + iVar28);
      puVar31 = (uint3 *)((int)puVar31 + iVar29);
      if (iVar41 == iVar50) {
        return;
      }
    } while( true );
  case 0x11:
    FUN_0c08552c(puVar11,4);
    return;
  case 0x12:
    iVar26 = puVar11[1];
    iVar37 = puVar11[3];
    puVar46 = (uint *)*puVar11;
    iVar41 = puVar11[2];
    bVar2 = *(byte *)((int)puVar11 + 0x21);
    uVar15 = (uint)bVar2;
    iVar28 = puVar11[7];
    puVar38 = (ushort *)puVar11[6];
    iVar25 = puVar11[4];
    iVar29 = puVar11[5];
    FUN_0c0ada24(&uStack_150,0,4);
    FUN_0c0ada24(&uStack_14c,0,4);
    FUN_0c0ada24(&uStack_148,0,4);
    bStack_144 = 0xff;
    bStack_143 = 0xff;
    if (*(char *)((int)puVar11 + 0x22) == '\0') {
      puStack_19c = puVar46;
      if (iVar25 == 0) {
        if (iVar41 < 1) {
          return;
        }
        if (0xfc < uVar15) {
          puVar38 = puVar38 + iVar26;
          iVar25 = 0;
          do {
            if (0 < iVar26) {
              puVar45 = puVar38 + -iVar26;
              puVar23 = puVar46;
              do {
                puVar34 = puVar45 + 1;
                uVar6 = *puVar45;
                *puVar23 = (int)((uVar6 & 0x1f) * 0x83a) >> 8 & 0xffU |
                           ((int)((((uint)uVar6 << 0x15) >> 0x1a) * 0x40d) >> 8 & 0xffU) << 8 |
                           ((int)((uint)(uVar6 >> 0xb) * 0x83a) >> 8 & 0xffU) << 0x10 |
                           uVar15 << 0x18;
                puVar45 = puVar34;
                puVar23 = puVar23 + 1;
              } while (puVar34 != puVar38);
            }
            iVar25 = iVar25 + 1;
            puVar46 = (uint *)((int)puVar46 + iVar37);
            puVar38 = (ushort *)((int)puVar38 + iVar28);
          } while (iVar41 != iVar25);
          return;
        }
        if (uVar15 < 3) {
          puVar23 = puVar46 + iVar26;
          iVar25 = 0;
          do {
            puVar45 = puVar38;
            puVar35 = puVar46;
            if (0 < iVar26) {
              do {
                while( true ) {
                  bStack_18d = (byte)(*puVar35 >> 0x18);
                  if (bStack_18d < 3) break;
                  puVar32 = puVar35 + 1;
                  *puVar35 = *puVar35;
                  puVar45 = puVar45 + 1;
                  puVar35 = puVar32;
                  if (puVar32 == puVar23) goto code_r0x0c088318;
                }
                puVar32 = puVar35 + 1;
                *puVar35 = ((byte)*puVar45 & 0x1f) * 0x83a0000 >> 0x18 |
                           ((((uint)*puVar45 << 0x15) >> 0x1a) * 0x40d0000 >> 0x18) << 8 |
                           ((uint)(*(byte *)((int)puVar45 + 1) >> 3) * 0x83a0000 >> 0x18) << 0x10 |
                           uVar15 << 0x18;
                puVar45 = puVar45 + 1;
                puVar35 = puVar32;
              } while (puVar23 != puVar32);
            }
code_r0x0c088318:
            puVar46 = (uint *)((int)puVar46 + iVar37);
            puVar23 = (uint *)((int)puVar23 + iVar37);
            iVar25 = iVar25 + 1;
            puVar38 = (ushort *)((int)puVar38 + iVar28);
            if (iVar41 == iVar25) {
              return;
            }
          } while( true );
        }
        iVar29 = 0xff - uVar15;
        iVar25 = 0;
        do {
          if (0 < iVar26) {
            iVar50 = 0;
            puStack_1a4 = puStack_19c;
            puVar45 = puVar38;
            do {
              uVar24 = ((uint)*puVar45 << 0x15) >> 0x1a;
              uVar18 = (byte)*puVar45 & 0x1f;
              uVar48 = (uint)(*(byte *)((int)puVar45 + 1) >> 3);
              uVar8 = puStack_19c[iVar50];
              uVar49 = uVar18 * 0x83a0000 >> 0x18;
              uVar19 = uVar24 * 0x40d0000 >> 0x18;
              iVar14 = (int)(uVar18 * 0x83a) >> 8;
              uVar16 = uVar48 * 0x83a0000 >> 0x18;
              uVar18 = uVar8 >> 0x18;
              uVar10 = uVar49 | uVar19 << 8 | uVar16 << 0x10 | uVar15 << 0x18;
              iVar30 = (int)(uVar24 * 0x40d) >> 8;
              iVar21 = (int)(uVar48 * 0x83a) >> 8;
              uVar48 = uVar15;
              if (2 < uVar18) {
                bStack_18f = (byte)(uVar8 >> 8);
                bStack_18e = (byte)(uVar8 >> 0x10);
                if (uVar18 == 0xff) {
                  uVar16 = (iVar29 * (uint)bStack_18e + uVar15 * iVar21) * 0x10000 >> 0x18;
                  uVar19 = (iVar29 * (uint)bStack_18f + uVar15 * iVar30) * 0x10000 >> 0x18;
                  uVar49 = (iVar29 * (uVar8 & 0xff) + uVar15 * iVar14) * 0x10000 >> 0x18;
                  uVar48 = 0xff;
                }
                else {
                  if ((uStack_14c >> 0x18 != uVar18) || (uStack_150 >> 0x18 != uVar15)) {
                    uVar18 = ~((int)(iVar29 * (0xff - uVar18)) >> 8);
                    bStack_144 = (byte)uVar18;
                    if (bStack_143 == 0) goto code_r0x0c08834e;
                    bStack_143 = (byte)((uVar15 * 0xff) / (uVar18 & 0xff));
                  }
                  if ((uStack_14c == uVar8) && (uVar10 == uStack_150)) {
                    uVar49 = uStack_148 & 0xff;
                    uVar19 = uStack_148 >> 8 & 0xff;
                    uVar16 = uStack_148 >> 0x10 & 0xff;
                    uVar48 = uStack_148 >> 0x18;
                  }
                  else {
                    uVar18 = (uint)bStack_143;
                    if ((uVar18 < 0xfd) &&
                       (uVar16 = (uint)bStack_18e, uVar19 = (uint)bStack_18f, uVar49 = uVar8 & 0xff,
                       2 < uVar18)) {
                      iVar20 = 0xff - uVar18;
                      uVar16 = (iVar20 * (uint)bStack_18e + uVar18 * iVar21) * 0x10000 >> 0x18;
                      uVar19 = (iVar20 * (uint)bStack_18f + uVar18 * iVar30) * 0x10000 >> 0x18;
                      uVar49 = (iVar20 * (uVar8 & 0xff) + uVar18 * iVar14) * 0x10000 >> 0x18;
                    }
                    uStack_148 = uVar49 | uVar19 << 8 | uVar16 << 0x10 | (uint)bStack_144 << 0x18;
                    uVar48 = (uint)bStack_144;
                    uStack_150 = uVar10;
                    uStack_14c = uVar8;
                  }
                }
              }
              *puStack_1a4 = uVar49 | uVar19 << 8 | uVar16 << 0x10 | uVar48 << 0x18;
              iVar50 = iVar50 + 1;
              puVar45 = puVar45 + 1;
              puStack_1a4 = puStack_1a4 + 1;
            } while (iVar26 != iVar50);
          }
          iVar25 = iVar25 + 1;
          puStack_19c = (uint *)((int)puStack_19c + iVar37);
          puVar38 = (ushort *)((int)puVar38 + iVar28);
          if (iVar41 == iVar25) {
            return;
          }
        } while( true );
      }
      if (uVar15 < 0xfd) {
        if (iVar41 < 1) {
          return;
        }
        iVar50 = 0;
        do {
          if (0 < iVar26) {
            pbVar52 = (byte *)(iVar25 + -1);
            iVar30 = 0;
            puVar45 = puVar38;
            puVar46 = puStack_19c;
            do {
              uVar49 = puStack_19c[iVar30];
              uVar18 = ((uint)*puVar45 << 0x15) >> 0x1a;
              pbVar52 = pbVar52 + 1;
              uVar16 = (byte)*puVar45 & 0x1f;
              uVar48 = (uint)(*(byte *)((int)puVar45 + 1) >> 3);
              iVar20 = (int)(uVar18 * 0x40d) >> 8;
              uVar15 = (int)(short)(ushort)*pbVar52 * (int)(short)(ushort)bVar2 >> 8;
              iVar21 = (int)(uVar16 * 0x83a) >> 8;
              iVar14 = (int)(uVar48 * 0x83a) >> 8;
              uVar48 = uVar48 * 0x83a0000 >> 0x18;
              uVar18 = uVar18 * 0x40d0000 >> 0x18;
              uVar19 = (uint)((int)(short)(ushort)*pbVar52 * (int)(short)(ushort)bVar2) >> 8;
              uVar16 = uVar16 * 0x83a0000 >> 0x18;
              uVar8 = uVar49 >> 0x18;
              if (0x2ffffff < uVar49) {
                bStack_183 = (byte)(uVar49 >> 8);
                bStack_182 = (byte)(uVar49 >> 0x10);
                if (uVar15 < 3) {
                  uVar16 = uVar49 & 0xff;
                  uVar18 = (uint)bStack_183;
                  uVar48 = (uint)bStack_182;
                  uVar19 = uVar8;
                }
                else if (uVar8 == 0xff) {
                  iVar43 = 0xff - uVar15;
                  uVar48 = (iVar43 * (uint)bStack_182 + uVar15 * iVar14) * 0x10000 >> 0x18;
                  uVar18 = (iVar43 * (uint)bStack_183 + uVar15 * iVar20) * 0x10000 >> 0x18;
                  uVar16 = (iVar43 * (uVar49 & 0xff) + uVar15 * iVar21) * 0x10000 >> 0x18;
                  uVar19 = uVar8;
                }
                else {
                  if ((uStack_14c >> 0x18 != uVar8) || (uStack_150 >> 0x18 != uVar19)) {
                    uVar8 = ~((int)((0xff - uVar8) * (0xff - uVar15)) >> 8);
                    bStack_144 = (byte)uVar8;
                    if (bStack_143 == 0) goto code_r0x0c08834e;
                    bStack_143 = (byte)((uVar15 * 0xff) / (uVar8 & 0xff));
                  }
                  uVar15 = uVar16 | uVar18 << 8 | uVar48 << 0x10 | uVar19 << 0x18;
                  if ((uVar49 == uStack_14c) && (uStack_150 == uVar15)) {
                    uVar16 = uStack_148 & 0xff;
                    uVar18 = uStack_148 >> 8 & 0xff;
                    uVar48 = uStack_148 >> 0x10 & 0xff;
                    uVar19 = uStack_148 >> 0x18;
                  }
                  else {
                    uVar19 = (uint)bStack_143;
                    if ((uVar19 < 0xfd) &&
                       (uVar18 = (uint)bStack_183, uVar48 = (uint)bStack_182, uVar16 = uVar49 & 0xff
                       , 2 < uVar19)) {
                      iVar43 = 0xff - uVar19;
                      uVar18 = (uVar19 * iVar20 + iVar43 * (uint)bStack_183) * 0x10000 >> 0x18;
                      uVar48 = (uVar19 * iVar14 + iVar43 * (uint)bStack_182) * 0x10000 >> 0x18;
                      uVar16 = (uVar19 * iVar21 + iVar43 * (uVar49 & 0xff)) * 0x10000 >> 0x18;
                    }
                    uStack_148 = uVar16 | uVar18 << 8 | uVar48 << 0x10 | (uint)bStack_144 << 0x18;
                    uVar19 = (uint)bStack_144;
                    uStack_150 = uVar15;
                    uStack_14c = uVar49;
                  }
                }
              }
              iVar30 = iVar30 + 1;
              puVar45 = puVar45 + 1;
              *puVar46 = uVar16 | uVar18 << 8 | uVar48 << 0x10 | uVar19 << 0x18;
              puVar46 = puVar46 + 1;
            } while (iVar26 != iVar30);
          }
          iVar50 = iVar50 + 1;
          puStack_19c = (uint *)((int)puStack_19c + iVar37);
          puVar38 = (ushort *)((int)puVar38 + iVar28);
          iVar25 = iVar25 + iVar29;
          if (iVar41 == iVar50) {
            return;
          }
        } while( true );
      }
      if (iVar41 < 1) {
        return;
      }
      iVar50 = 0;
      do {
        if (0 < iVar26) {
          puStack_1a4 = puStack_19c;
          pbStack_1a8 = (byte *)(iVar25 + -1);
          iVar30 = 0;
          puVar45 = puVar38;
          do {
            uVar16 = puStack_19c[iVar30];
            uVar49 = ((uint)*puVar45 << 0x15) >> 0x1a;
            uVar18 = (byte)*puVar45 & 0x1f;
            uVar15 = uVar18 * 0x83a0000 >> 0x18;
            uVar8 = (uint)(*(byte *)((int)puVar45 + 1) >> 3);
            iVar20 = (int)(uVar18 * 0x83a) >> 8;
            uVar48 = uVar49 * 0x40d0000 >> 0x18;
            pbStack_1a8 = pbStack_1a8 + 1;
            uVar10 = (uint)*pbStack_1a8;
            uVar18 = uVar8 * 0x83a0000 >> 0x18;
            uVar24 = uVar15 | uVar48 << 8 | uVar18 << 0x10 | uVar10 << 0x18;
            uVar19 = uVar16 >> 0x18;
            iVar21 = (int)(uVar49 * 0x40d) >> 8;
            iVar14 = (int)(uVar8 * 0x83a) >> 8;
            uStack_188 = uVar24;
            if (((uVar10 < 0xfd) && (2 < uVar19)) && (uStack_188 = uVar16, 2 < uVar10)) {
              bStack_18b = (byte)(uVar16 >> 8);
              bStack_18a = (byte)(uVar16 >> 0x10);
              if (uVar19 == 0xff) {
                iVar43 = 0xff - uVar10;
                uStack_188._3_1_ = (undefined1)(uVar16 >> 0x18);
                uStack_188 = CONCAT31(CONCAT12(uStack_188._3_1_,
                                               CONCAT11((char)(iVar43 * (uint)bStack_18a +
                                                               uVar10 * iVar14 >> 8),
                                                        (char)(iVar43 * (uint)bStack_18b +
                                                               uVar10 * iVar21 >> 8))),
                                      (char)(iVar43 * (uVar16 & 0xff) + uVar10 * iVar20 >> 8));
              }
              else {
                if ((uStack_14c >> 0x18 != uVar19) || (uStack_150 >> 0x18 != uVar10)) {
                  uVar19 = ~((int)((0xff - uVar19) * (0xff - uVar10)) >> 8);
                  bStack_144 = (byte)uVar19;
                  if (bStack_143 == 0) goto code_r0x0c08834e;
                  bStack_143 = (byte)((uVar10 * 0xff) / (uVar19 & 0xff));
                }
                if ((uVar16 != uStack_14c) || (uStack_188 = uStack_148, uStack_150 != uVar24)) {
                  uVar19 = (uint)bStack_143;
                  if ((uVar19 < 0xfd) &&
                     (uVar15 = uVar16 & 0xff, uVar18 = (uint)bStack_18a, uVar48 = (uint)bStack_18b,
                     2 < uVar19)) {
                    iVar43 = 0xff - uVar19;
                    uVar15 = (uVar19 * iVar20 + iVar43 * (uVar16 & 0xff)) * 0x10000 >> 0x18;
                    uVar18 = (uVar19 * iVar14 + iVar43 * (uint)bStack_18a) * 0x10000 >> 0x18;
                    uVar48 = (uVar19 * iVar21 + iVar43 * (uint)bStack_18b) * 0x10000 >> 0x18;
                  }
                  uStack_148 = uVar15 | uVar48 << 8 | uVar18 << 0x10 | (uint)bStack_144 << 0x18;
                  uStack_188 = uStack_148;
                  uStack_150 = uVar24;
                  uStack_14c = uVar16;
                }
              }
            }
            iVar30 = iVar30 + 1;
            *puStack_1a4 = uStack_188;
            puVar45 = puVar45 + 1;
            puStack_1a4 = puStack_1a4 + 1;
          } while (iVar26 != iVar30);
        }
        iVar50 = iVar50 + 1;
        puStack_19c = (uint *)((int)puStack_19c + iVar37);
        puVar38 = (ushort *)((int)puVar38 + iVar28);
        iVar25 = iVar25 + iVar29;
        if (iVar41 == iVar50) {
          return;
        }
      } while( true );
    }
    if (iVar41 < 1) {
      return;
    }
    puVar45 = puVar38 + iVar26;
    iVar50 = 0;
    do {
      if (iVar26 < 1) {
        if (iVar25 != 0) goto code_r0x0c086b68;
code_r0x0c0875b8:
        iVar25 = 0;
      }
      else {
        uVar6 = (ushort)bVar2;
        puVar34 = puVar38;
        puVar23 = puVar46;
        if (iVar25 == 0) {
          do {
            while( true ) {
              iVar25 = (int)((uint)(*(byte *)((int)puVar34 + 1) >> 3) * 0x83a) >> 8;
              iVar21 = (int)((((uint)*puVar34 << 0x15) >> 0x1a) * 0x40d) >> 8;
              iVar30 = (int)(((byte)*puVar34 & 0x1f) * 0x83a) >> 8;
              cVar4 = *(char *)((int)puVar11 + 0x22);
              if (cVar4 != '\x02') break;
              uVar48 = (uint)*(byte *)((int)puVar23 + 1) - iVar21;
              uVar16 = (uint)*(byte *)((int)puVar23 + 2) - iVar25;
              uVar18 = (uint)(byte)*puVar23 - iVar30;
              uVar16 = uVar16 & ~((int)uVar16 >> 0x1f) & 0xff;
              uVar48 = uVar48 & ~((int)uVar48 >> 0x1f) & 0xff;
              uVar18 = uVar18 & ~((int)uVar18 >> 0x1f) & 0xff;
code_r0x0c087524:
              uVar49 = *puVar23;
              uVar24 = uVar18 | uVar48 << 8 | uVar16 << 0x10 | uVar15 << 0x18;
              uVar8 = uVar49 >> 0x18;
              uVar19 = uVar15;
              if ((uVar15 < 0xfd) && (2 < uVar8)) {
                bStack_17b = (byte)(uVar49 >> 8);
                bStack_17a = (byte)(uVar49 >> 0x10);
                uVar19 = uVar8;
                if (uVar15 < 3) {
                  uVar18 = uVar49 & 0xff;
                  uVar48 = (uint)bStack_17b;
                  uVar16 = (uint)bStack_17a;
                }
                else if (uVar8 == 0xff) {
                  iVar25 = 0xff - uVar15;
                  uVar16 = (iVar25 * (uint)bStack_17a + (int)(short)uVar6 * (int)(short)uVar16) *
                           0x10000 >> 0x18;
                  uVar48 = (iVar25 * (uint)bStack_17b + (int)(short)uVar6 * (int)(short)uVar48) *
                           0x10000 >> 0x18;
                  uVar18 = (iVar25 * (uVar49 & 0xff) + (int)(short)uVar6 * (int)(short)uVar18) *
                           0x10000 >> 0x18;
                }
                else {
                  if ((uStack_14c >> 0x18 != uVar8) || (uStack_150 >> 0x18 != uVar15)) {
                    uVar19 = ~((int)((0xff - uVar8) * (0xff - uVar15)) >> 8);
                    bStack_144 = (byte)uVar19;
                    if (bStack_143 == 0) goto code_r0x0c08834e;
                    bStack_143 = (byte)((uVar15 * 0xff) / (uVar19 & 0xff));
                  }
                  if ((uVar49 == uStack_14c) && (uStack_150 == uVar24)) {
                    uVar18 = uStack_148 & 0xff;
                    uVar48 = uStack_148 >> 8 & 0xff;
                    uVar16 = uStack_148 >> 0x10 & 0xff;
                    uVar19 = uStack_148 >> 0x18;
                  }
                  else {
                    uVar19 = (uint)bStack_143;
                    uVar8 = uVar18;
                    uVar10 = uVar48;
                    uVar12 = uVar16;
                    if ((uVar19 < 0xfd) &&
                       (uVar8 = uVar49 & 0xff, uVar10 = (uint)bStack_17b, uVar12 = (uint)bStack_17a,
                       2 < uVar19)) {
                      iVar25 = 0xff - uVar19;
                      uVar8 = (uVar19 * uVar18 + iVar25 * (uVar49 & 0xff)) * 0x10000 >> 0x18;
                      uVar10 = (uVar19 * uVar48 + iVar25 * (uint)bStack_17b) * 0x10000 >> 0x18;
                      uVar12 = (uVar16 * uVar19 + iVar25 * (uint)bStack_17a) * 0x10000 >> 0x18;
                    }
                    uStack_148 = uVar8 | uVar10 << 8 | uVar12 << 0x10 | (uint)bStack_144 << 0x18;
                    uVar19 = (uint)bStack_144;
                    uVar18 = uVar8;
                    uVar48 = uVar10;
                    uVar16 = uVar12;
                    uStack_150 = uVar24;
                    uStack_14c = uVar49;
                  }
                }
              }
              puVar34 = puVar34 + 1;
              *puVar23 = uVar18 | uVar48 << 8 | uVar16 << 0x10 | uVar19 << 0x18;
              puVar23 = puVar23 + 1;
              if (puVar45 == puVar34) goto code_r0x0c0875b8;
            }
            if (cVar4 == '\x03') {
              uVar16 = iVar25 * (uint)*(byte *)((int)puVar23 + 2) * 0x10000 >> 0x18;
              uVar48 = iVar21 * (uint)*(byte *)((int)puVar23 + 1) * 0x10000 >> 0x18;
              uVar18 = iVar30 * (uint)(byte)*puVar23 * 0x10000 >> 0x18;
              goto code_r0x0c087524;
            }
            if (cVar4 == '\x01') {
              uVar16 = (uint)*(byte *)((int)puVar23 + 2) + iVar25;
              uVar48 = (uint)*(byte *)((int)puVar23 + 1) + iVar21;
              uVar18 = (uint)(byte)*puVar23 + iVar30;
              if (0xfe < uVar16) {
                uVar16 = 0xff;
              }
              if (0xfe < uVar48) {
                uVar48 = 0xff;
              }
              if (0xfe < uVar18) {
                uVar18 = 0xff;
              }
              uVar16 = uVar16 & 0xff;
              uVar48 = uVar48 & 0xff;
              uVar18 = uVar18 & 0xff;
              goto code_r0x0c087524;
            }
            puVar34 = puVar34 + 1;
            FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
            puVar23 = puVar23 + 1;
          } while (puVar45 != puVar34);
          goto code_r0x0c0875b8;
        }
        pbVar52 = (byte *)(iVar26 + -1 + iVar25);
        puStack_19c = (uint *)(iVar25 + -1);
        do {
          while( true ) {
            puStack_19c = (uint *)((int)puStack_19c + 1);
            cVar4 = *(char *)((int)puVar11 + 0x22);
            uVar18 = (int)(short)(ushort)*(byte *)puStack_19c * (int)(short)uVar6 >> 8;
            iVar30 = (int)((((uint)*puVar34 << 0x15) >> 0x1a) * 0x40d) >> 8;
            iVar21 = (int)((uint)(*(byte *)((int)puVar34 + 1) >> 3) * 0x83a) >> 8;
            iVar14 = (int)(((byte)*puVar34 & 0x1f) * 0x83a) >> 8;
            uVar48 = (uint)((int)(short)(ushort)*(byte *)puStack_19c * (int)(short)uVar6) >> 8;
            if (cVar4 != '\x02') break;
            uVar49 = (uint)*(byte *)((int)puVar23 + 2) - iVar21;
            uVar16 = (uint)*(byte *)((int)puVar23 + 1) - iVar30;
            uVar19 = (uint)(byte)*puVar23 - iVar14;
            uVar49 = uVar49 & ~((int)uVar49 >> 0x1f) & 0xff;
            uVar16 = uVar16 & ~((int)uVar16 >> 0x1f) & 0xff;
            uVar19 = uVar19 & ~((int)uVar19 >> 0x1f) & 0xff;
code_r0x0c086a56:
            uVar12 = *puVar23;
            uVar53 = uVar19 | uVar16 << 8 | uVar49 << 0x10 | uVar48 << 0x18;
            uVar13 = uVar12 >> 0x18;
            uVar8 = uVar16;
            uVar24 = uVar19;
            uVar10 = uVar49;
            if ((uVar18 < 0xfd) && (2 < uVar13)) {
              bStack_17b = (byte)(uVar12 >> 8);
              bStack_17a = (byte)(uVar12 >> 0x10);
              if (uVar18 < 3) {
                uVar24 = uVar12 & 0xff;
                uVar8 = (uint)bStack_17b;
                uVar10 = (uint)bStack_17a;
                uVar48 = uVar13;
              }
              else if (uVar13 == 0xff) {
                iVar30 = 0xff - uVar18;
                uVar10 = (iVar30 * (uint)bStack_17a + uVar18 * uVar49) * 0x10000 >> 0x18;
                uVar8 = (iVar30 * (uint)bStack_17b + uVar18 * uVar16) * 0x10000 >> 0x18;
                uVar24 = (iVar30 * (uVar12 & 0xff) + uVar18 * uVar19) * 0x10000 >> 0x18;
                uVar48 = uVar13;
              }
              else {
                if ((uStack_14c >> 0x18 != uVar13) || (uStack_150 >> 0x18 != uVar48)) {
                  uVar48 = ~((int)((0xff - uVar13) * (0xff - uVar18)) >> 8);
                  bStack_144 = (byte)uVar48;
                  if (bStack_143 == 0) goto code_r0x0c08834e;
                  bStack_143 = (byte)((uVar18 * 0xff) / (uVar48 & 0xff));
                }
                if ((uStack_14c == uVar12) && (uStack_150 == uVar53)) {
                  uVar24 = uStack_148 & 0xff;
                  uVar8 = uStack_148 >> 8 & 0xff;
                  uVar10 = uStack_148 >> 0x10 & 0xff;
                  uVar48 = uStack_148 >> 0x18;
                }
                else {
                  uVar18 = (uint)bStack_143;
                  if ((uVar18 < 0xfd) &&
                     (uVar8 = (uint)bStack_17b, uVar24 = uVar12 & 0xff, uVar10 = (uint)bStack_17a,
                     2 < uVar18)) {
                    iVar30 = 0xff - uVar18;
                    uVar8 = (iVar30 * (uint)bStack_17b +
                            (int)(short)uVar16 * (int)(short)(ushort)bStack_143) * 0x10000 >> 0x18;
                    uVar24 = (iVar30 * (uVar12 & 0xff) +
                             (int)(short)uVar19 * (int)(short)(ushort)bStack_143) * 0x10000 >> 0x18;
                    uVar10 = (iVar30 * (uint)bStack_17a +
                             (int)(short)(ushort)bStack_143 * (int)(short)uVar49) * 0x10000 >> 0x18;
                  }
                  uStack_148 = uVar24 | uVar8 << 8 | uVar10 << 0x10 | (uint)bStack_144 << 0x18;
                  uVar48 = (uint)bStack_144;
                  uStack_150 = uVar53;
                  uStack_14c = uVar12;
                }
              }
            }
            *puVar23 = uVar24 | uVar8 << 8 | uVar10 << 0x10 | uVar48 << 0x18;
            puVar34 = puVar34 + 1;
            puVar23 = puVar23 + 1;
            if ((uint *)pbVar52 == puStack_19c) goto code_r0x0c086b68;
          }
          if (cVar4 == '\x03') {
            uVar49 = iVar21 * (uint)*(byte *)((int)puVar23 + 2) * 0x10000 >> 0x18;
            uVar16 = iVar30 * (uint)*(byte *)((int)puVar23 + 1) * 0x10000 >> 0x18;
            uVar19 = iVar14 * (uint)(byte)*puVar23 * 0x10000 >> 0x18;
            goto code_r0x0c086a56;
          }
          if (cVar4 == '\x01') {
            uVar49 = (uint)*(byte *)((int)puVar23 + 2) + iVar21;
            uVar16 = (uint)*(byte *)((int)puVar23 + 1) + iVar30;
            if (0xfe < uVar49) {
              uVar49 = 0xff;
            }
            uVar19 = (uint)(byte)*puVar23 + iVar14;
            if (0xfe < uVar16) {
              uVar16 = 0xff;
            }
            if (0xfe < uVar19) {
              uVar19 = 0xff;
            }
            uVar49 = uVar49 & 0xff;
            uVar16 = uVar16 & 0xff;
            uVar19 = uVar19 & 0xff;
            goto code_r0x0c086a56;
          }
          FUN_0c0a9fa0(2,0x2cb354ac,0x284,0x2cce097c,0x2cb35514,cVar4);
          puVar34 = puVar34 + 1;
          puVar23 = puVar23 + 1;
        } while ((uint *)pbVar52 != puStack_19c);
code_r0x0c086b68:
        iVar25 = iVar25 + iVar29;
      }
      iVar50 = iVar50 + 1;
      puVar46 = (uint *)((int)puVar46 + iVar37);
      puVar38 = (ushort *)((int)puVar38 + iVar28);
      puVar45 = (ushort *)((int)puVar45 + iVar28);
      if (iVar41 == iVar50) {
        return;
      }
    } while( true );
  }
LAB_0c088352:
  FUN_0c0a9fa0(2,0x2cb354ac,0x108,0x2cce0994,0x2cb35534);
  return;
}


