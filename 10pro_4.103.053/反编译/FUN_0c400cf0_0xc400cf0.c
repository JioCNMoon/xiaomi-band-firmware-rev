// FUN_0c400cf0 @ 0xc400cf0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c400cf0(int param_1,undefined4 param_2,int param_3)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  uint *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  uint *puVar29;
  uint *puVar30;
  undefined4 uVar31;
  uint uVar32;
  bool bVar33;
  undefined8 uVar34;
  ulonglong uVar35;
  byte abStack_2f0 [368];
  uint uStack_180;
  uint uStack_17c;
  undefined1 *puStack_178;
  undefined1 auStack_170 [44];
  uint uStack_144;
  int iStack_140;
  uint uStack_13c;
  undefined1 *puStack_138;
  uint uStack_134;
  int iStack_130;
  uint uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  int iStack_108;
  uint uStack_104;
  int aiStack_100 [4];
  int *piStack_f0;
  uint uStack_e4;
  int iStack_e0;
  uint uStack_dc;
  undefined1 *puStack_d8;
  int iStack_d4;
  int iStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [4];
  int *piStack_90;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar2 << 1));
    iVar10 = (int)&uStack_60 + 1;
    if (uVar2 != 0) goto LAB_0c400dec;
  }
  else {
    uVar26 = uVar2 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c9c1e5c(uVar26);
    uStack_60 = uVar26 | 1;
    uStack_5c = uVar2;
    iStack_58 = iVar10;
LAB_0c400dec:
    iVar10 = func_0x0c595e30(iVar10,param_2,uVar2);
  }
  iVar11 = 0;
  *(undefined1 *)(iVar10 + uVar2) = 0;
  iVar10 = iStack_58;
  uVar26 = uStack_5c;
  uVar2 = uStack_60 & 1;
  uStack_7c = uStack_60 & 1;
  iVar19 = *(int *)(param_1 + 4) + 0x4c;
  iStack_54 = param_1;
  if ((uStack_60 & 1) == 0) {
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    iStack_48 = iStack_58;
    goto LAB_0c400d34;
  }
  if (uStack_5c < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uStack_5c << 1));
    iVar11 = (int)&uStack_50 + 1;
  }
  else {
    if (0xffffffef < uStack_5c) {
      uVar31 = 0xc400e3f;
      uVar34 = FUN_0ca47fd4();
      uVar3 = (undefined4)((ulonglong)uVar34 >> 0x20);
      iVar10 = (int)uVar34;
      iStack_84 = (int)(char)uStack_7c;
      iStack_80 = param_1;
      puStack_78 = (undefined1 *)&uStack_60;
      iStack_74 = param_3;
      iStack_70 = iVar19;
      uVar2 = func_0x0c5975d8(uVar3);
      uVar26 = *(uint *)(iVar10 + 0xac);
      if (uVar2 < 0xb) {
        uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)(uVar2 << 1));
        iVar19 = (int)&uStack_c0 + 1;
        if (uVar2 != 0) goto LAB_0c400f42;
      }
      else {
        uVar25 = uVar2 + 0x10 & 0xfffffff0;
        iVar19 = FUN_0c9c1e5c(uVar25);
        uStack_c0 = uVar25 | 1;
        uStack_bc = uVar2;
        iStack_b8 = iVar19;
LAB_0c400f42:
        iVar19 = func_0x0c595e30(iVar19,uVar3,uVar2);
      }
      uVar24 = 0;
      *(undefined1 *)(iVar19 + uVar2) = 0;
      iVar19 = iStack_b8;
      uVar25 = uStack_bc;
      uVar2 = uStack_c0 & 1;
      uVar17 = uStack_c0 & 1;
      iVar20 = *(int *)(iVar10 + 4) + 0x4c;
      uStack_b4 = uVar26;
      if ((uStack_c0 & 1) == 0) {
        uStack_b0 = uStack_c0;
        uStack_ac = uStack_bc;
        iStack_a8 = iStack_b8;
      }
      else {
        if (uStack_bc < 0xb) {
          uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uStack_bc << 1));
          iVar4 = (int)&uStack_b0 + 1;
        }
        else {
          if (0xffffffef < uStack_bc) {
            uVar31 = 0xc400f93;
            uVar34 = FUN_0ca47fd4();
            uVar3 = (undefined4)((ulonglong)uVar34 >> 0x20);
            iVar4 = (int)uVar34;
            iStack_c8 = iVar19;
            uStack_e4 = uVar25;
            iStack_e0 = iVar10;
            uStack_dc = uVar17;
            puStack_d8 = (undefined1 *)&uStack_c0;
            iStack_d4 = iVar11;
            iStack_d0 = iVar20;
            uStack_cc = uVar26;
            uStack_c4 = uVar31;
            uVar2 = func_0x0c5975d8(uVar3);
            if (uVar2 < 0xb) {
              uStack_120 = CONCAT31(uStack_120._1_3_,(char)(uVar2 << 1));
              iVar10 = (int)&uStack_120 + 1;
              if (uVar2 != 0) goto LAB_0c401094;
            }
            else {
              uVar25 = uVar2 + 0x10 & 0xfffffff0;
              iVar10 = FUN_0c9c1e5c(uVar25);
              uStack_120 = uVar25 | 1;
              uStack_11c = uVar2;
              iStack_118 = iVar10;
LAB_0c401094:
              iVar10 = func_0x0c595e30(iVar10,uVar3,uVar2);
            }
            uVar17 = 0;
            *(undefined1 *)(iVar10 + uVar2) = 0;
            iVar10 = iStack_118;
            uVar25 = uStack_11c;
            uVar2 = uStack_120 & 1;
            uVar18 = uStack_120 & 1;
            uVar1 = CONCAT44(uStack_120,iVar4);
            iVar11 = *(int *)(iVar4 + 4) + 0x4c;
            iStack_114 = iVar4;
            if ((uStack_120 & 1) == 0) {
              uStack_110 = uStack_120;
              uStack_10c = uStack_11c;
              iStack_108 = iStack_118;
              goto LAB_0c400fdc;
            }
            if (uStack_11c < 0xb) {
              uStack_110 = CONCAT31(uStack_110._1_3_,(char)(uStack_11c << 1));
              iVar19 = (int)&uStack_110 + 1;
            }
            else {
              if (0xffffffef < uStack_11c) {
                uVar3 = 0xc4010e7;
                uVar35 = FUN_0ca47fd4();
                uVar2 = (uint)uVar35;
                puVar29 = &uStack_120;
                uVar1 = uVar1 & 0x1ffffffff;
                if (uVar2 == 0) {
LAB_0c40110a:
                  uVar17 = uVar24;
                  uVar24 = (uint)uVar1;
                  puVar13 = (undefined1 *)((int)puVar29 + 1);
                  bVar33 = uVar2 != 0;
                  uVar2 = uVar25;
                  uVar35 = uVar1;
                  if (bVar33) goto LAB_0c4011ec;
                }
                else {
                  iStack_128 = iVar10;
                  uStack_144 = uVar25;
                  puVar29 = &uStack_180;
                  iStack_140 = iVar4;
                  uStack_13c = uVar18;
                  puStack_138 = (undefined1 *)&uStack_120;
                  uStack_134 = uVar24;
                  iStack_130 = iVar11;
                  uStack_12c = uVar26;
                  uStack_124 = uVar3;
                  uVar2 = func_0x0c5975d8((int)(uVar35 >> 0x20));
                  if (uVar2 < 0xb) {
                    uStack_180 = CONCAT31(uStack_180._1_3_,(char)(uVar2 << 1));
                    uVar25 = uVar2;
                    uVar24 = uVar17;
                    puVar29 = &uStack_180;
                    uVar1 = uVar35;
                    goto LAB_0c40110a;
                  }
                  uVar25 = uVar2 + 0x10 & 0xfffffff0;
                  puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar25);
                  uStack_180 = uVar25 | 1;
                  uStack_17c = uVar2;
                  puStack_178 = puVar13;
LAB_0c4011ec:
                  uVar24 = (uint)uVar35;
                  puVar13 = (undefined1 *)func_0x0c595e30(puVar13,(int)(uVar35 >> 0x20),uVar2);
                }
                uVar25 = 0;
                iVar10 = *(int *)(uVar24 + 4);
                puVar13[uVar2] = 0;
                bVar27 = (byte)*puVar29;
                uVar2 = iVar10 + 0x4c;
                puVar29[3] = *(uint *)(uVar24 + 0xac);
                if ((bVar27 & 1) == 0) {
                  puVar29[4] = *puVar29;
                  puVar29[5] = puVar29[1];
                  puVar29[6] = puVar29[2];
                  goto LAB_0c401134;
                }
                uVar18 = puVar29[1];
                uVar28 = puVar29[2];
                if (uVar18 < 0xb) {
                  *(byte *)(puVar29 + 4) = (byte)(uVar18 << 1);
                  pbVar7 = (byte *)((int)puVar29 + 0x11);
                }
                else {
                  if (0xffffffef < uVar18) {
                    uVar32 = 0xc40123f;
                    uVar34 = FUN_0ca47fd4();
                    uVar3 = (undefined4)((ulonglong)uVar34 >> 0x20);
                    uVar16 = (uint)uVar34;
                    uVar8 = uVar16;
                    puVar15 = (undefined1 *)(bVar27 & 1);
                    puVar6 = puVar29;
                    if (uVar16 != 0) {
                      puVar29[-1] = uVar32;
                      puVar29[-2] = uVar28;
                      puVar29[-3] = uVar26;
                      puVar29[-4] = uVar2;
                      puVar29[-5] = uVar17;
                      puVar29[-6] = (uint)puVar29;
                      puVar29[-7] = bVar27 & 1;
                      puVar29[-8] = uVar24;
                      puVar29[-9] = uVar18;
                      puVar30 = puVar29 + -0x1e;
                      puVar6 = puVar29 + -0x1e;
                      uVar24 = *(uint *)(uVar16 + 0xac);
                      uVar2 = func_0x0c5975d8(uVar3);
                      uVar26 = *puVar29;
                      if (uVar2 < 0xb) {
                        *(byte *)(puVar29 + -0x1b) = (byte)(uVar2 << 1);
                        pbVar7 = (byte *)((int)puVar29 + -0x6b);
                        if (uVar2 != 0) goto LAB_0c401362;
                      }
                      else {
                        uVar17 = uVar2 + 0x10 & 0xfffffff0;
                        puVar29[-0x1d] = uVar17;
                        pbVar7 = (byte *)FUN_0c9c1e5c(uVar17);
                        puVar29[-0x1a] = uVar2;
                        puVar29[-0x19] = (uint)pbVar7;
                        puVar29[-0x1b] = puVar29[-0x1d] | 1;
LAB_0c401362:
                        pbVar7 = (byte *)func_0x0c595e30(pbVar7,uVar3,uVar2);
                      }
                      pbVar7[uVar2] = 0;
                      uVar17 = *(uint *)(uVar16 + 4);
                      puVar14 = (uint *)((byte)puVar29[-0x1b] & 1);
                      puVar29[-0x11] = uVar24;
                      uVar2 = uVar17 + 0x4c;
                      puVar29[-0x1d] = (uint)puVar14;
                      if (((byte)puVar29[-0x1b] & 1) == 0) {
                        puVar29[-0x10] = puVar29[-0x1b];
                        puVar29[-0xf] = puVar29[-0x1a];
                        puVar29[-0xe] = puVar29[-0x19];
                      }
                      else {
                        uVar24 = puVar29[-0x1a];
                        uVar18 = puVar29[-0x19];
                        if (uVar24 < 0xb) {
                          *(byte *)(puVar29 + -0x10) = (byte)(uVar24 << 1);
                          pbVar7 = (byte *)((int)puVar29 + -0x3f);
                        }
                        else {
                          if (0xffffffef < uVar24) {
                            uVar8 = 0xc4013b5;
                            uVar34 = FUN_0ca47fd4();
                            uVar28 = (uint)((ulonglong)uVar34 >> 0x20);
                            iVar10 = (int)uVar34;
                            if (iVar10 == 0) {
LAB_0c401426:
                              uVar28 = uVar25;
                              *(undefined8 *)puVar14 = uVar34;
                              puVar14[2] = uVar17;
                              puVar6 = puVar30;
LAB_0c40142a:
                              bVar27 = *(byte *)((int)puVar6 + 0x14);
                              if ((bVar27 & 1) == 0) {
                                *(undefined4 *)((int)puVar6 + 0x54) =
                                     *(undefined4 *)((int)puVar6 + 0x1c);
                                *(undefined4 *)((int)puVar6 + 0x50) =
                                     *(undefined4 *)((int)puVar6 + 0x18);
                                *(undefined4 *)((int)puVar6 + 0x4c) =
                                     *(undefined4 *)((int)puVar6 + 0x14);
                                goto LAB_0c401442;
                              }
                              uVar25 = *(uint *)((int)puVar6 + 0x18);
                              uVar26 = *(uint *)((int)puVar6 + 0x1c);
                              if (uVar25 < 0xb) {
                                *(char *)((int)puVar6 + 0x4c) = (char)(uVar25 << 1);
                                puVar13 = (undefined1 *)((int)puVar6 + 0x4d);
                              }
                              else {
                                uVar8 = uVar17;
                                uVar17 = bVar27 & 1;
                                puVar14 = puVar6;
                                if (0xffffffef < uVar25) goto LAB_0c4015fa;
                                uVar2 = uVar25 + 0x10 & 0xfffffff0;
                                puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar2);
                                *(uint *)((int)puVar6 + 0x4c) = uVar2 | 1;
                                *(uint *)((int)puVar6 + 0x50) = uVar25;
                                *(undefined1 **)((int)puVar6 + 0x54) = puVar13;
                              }
                              func_0x0c595c58(puVar13,uVar26,uVar25 + 1);
LAB_0c401442:
                              *(undefined4 *)((int)puVar6 + 0x30) = 0;
                              puVar5 = (undefined4 *)FUN_0c9c1e5c(0x20);
                              if (puVar5 == (undefined4 *)0x0) {
                                bVar22 = *(byte *)((int)puVar6 + 0x4c) & 1;
                                bVar21 = *(byte *)((int)puVar6 + 0x40) & 1;
                              }
                              else {
                                bVar21 = 0;
                                bVar22 = 0;
                                *puVar5 = 0x2cdab1c0;
                                puVar5[1] = *(undefined4 *)((int)puVar6 + 0x3c);
                                uVar3 = *(undefined4 *)((int)puVar6 + 0x40);
                                uVar31 = *(undefined4 *)((int)puVar6 + 0x44);
                                uVar12 = *(undefined4 *)((int)puVar6 + 0x48);
                                *(undefined4 *)((int)puVar6 + 0x40) = 0;
                                *(undefined4 *)((int)puVar6 + 0x44) = 0;
                                *(undefined4 *)((int)puVar6 + 0x48) = 0;
                                puVar5[2] = uVar3;
                                puVar5[3] = uVar31;
                                puVar5[4] = uVar12;
                                uVar3 = *(undefined4 *)((int)puVar6 + 0x50);
                                uVar31 = *(undefined4 *)((int)puVar6 + 0x54);
                                puVar5[5] = *(undefined4 *)((int)puVar6 + 0x4c);
                                puVar5[6] = uVar3;
                                puVar5[7] = uVar31;
                                *(undefined4 *)((int)puVar6 + 0x4c) = 0;
                                *(undefined4 *)((int)puVar6 + 0x50) = 0;
                                *(undefined4 *)((int)puVar6 + 0x54) = 0;
                              }
                              *(undefined4 **)((int)puVar6 + 0x30) = puVar5;
                              FUN_0c401b64(*(undefined4 *)((int)puVar6 + 4),
                                           (int *)((int)puVar6 + 0x20));
                              piVar9 = *(int **)((int)puVar6 + 0x30);
                              if (piVar9 == (int *)((int)puVar6 + 0x20)) {
                                (**(code **)(*(int *)((int)puVar6 + 0x20) + 0x10))();
                              }
                              else if (piVar9 != (int *)0x0) {
                                (**(code **)(*piVar9 + 0x14))();
                              }
                              if (bVar22 != 0) {
                                FUN_0c9c1eac(*(undefined4 *)((int)puVar6 + 0x54),
                                             *(uint *)((int)puVar6 + 0x4c) & 0xfffffffe);
                              }
                              if (bVar21 != 0) {
                                FUN_0c9c1eac(*(undefined4 *)((int)puVar6 + 0x48),
                                             *(uint *)((int)puVar6 + 0x40) & 0xfffffffe);
                              }
                              if ((bVar27 & 1) != 0) {
                                FUN_0c9c1eac(*(undefined4 *)((int)puVar6 + 0x1c),
                                             *(uint *)((int)puVar6 + 0x14) & 0xfffffffe);
                              }
                              if (uVar16 == 0) {
                                return 0;
                              }
                              FUN_0c9c1eac(*(undefined4 *)((int)puVar6 + 0x10),
                                           *(uint *)((int)puVar6 + 8) & 0xfffffffe);
                              return 0;
                            }
                            puVar29[-0x1f] = uVar8;
                            puVar29[-0x20] = uVar18;
                            puVar29[-0x21] = uVar26;
                            puVar29[-0x22] = uVar2;
                            puVar29[-0x23] = uVar25;
                            puVar29[-0x24] = (uint)(puVar29 + -0x1e);
                            puVar29[-0x25] = (uint)puVar13;
                            puVar29[-0x26] = uVar16;
                            puVar29[-0x27] = uVar24;
                            puVar14 = puVar29 + -0x3e;
                            puVar6 = puVar29 + -0x3e;
                            puVar30 = puVar29 + -0x3e;
                            uVar25 = func_0x0c5975d8(uVar28);
                            if (uVar25 < 0xb) {
                              *(byte *)(puVar29 + -0x3c) = (byte)(uVar25 << 1);
                              pbVar7 = (byte *)((int)puVar29 + -0xef);
                              if (uVar25 != 0) goto LAB_0c4015b2;
                            }
                            else {
                              uVar2 = uVar25 + 0x10 & 0xfffffff0;
                              pbVar7 = (byte *)FUN_0c9c1e5c(uVar2);
                              puVar29[-0x3c] = uVar2 | 1;
                              puVar29[-0x3b] = uVar25;
                              puVar29[-0x3a] = (uint)pbVar7;
LAB_0c4015b2:
                              pbVar7 = (byte *)func_0x0c595e30(pbVar7,uVar28,uVar25);
                            }
                            pbVar7[uVar25] = 0;
                            uVar25 = func_0x0c5975d8(uVar17);
                            if (uVar25 < 0xb) {
                              *(byte *)(puVar29 + -0x39) = (byte)(uVar25 << 1);
                              pbVar7 = (byte *)((int)puVar29 + -0xe3);
                              if (uVar25 != 0) goto LAB_0c40158a;
                            }
                            else {
                              uVar28 = uVar25 + 0x10 & 0xfffffff0;
                              pbVar7 = (byte *)FUN_0c9c1e5c(uVar28);
                              puVar29[-0x39] = uVar28 | 1;
                              puVar29[-0x38] = uVar25;
                              puVar29[-0x37] = (uint)pbVar7;
LAB_0c40158a:
                              pbVar7 = (byte *)func_0x0c595e30(pbVar7,uVar17,uVar25);
                            }
                            uVar8 = 0;
                            uVar32 = *(uint *)(iVar10 + 0xac);
                            uVar24 = puVar29[-0x3c];
                            uVar16 = (byte)uVar24 & 1;
                            puVar29[-0x3d] = *(int *)(iVar10 + 4) + 0x4c;
                            puVar29[-0x2f] = uVar32;
                            pbVar7[uVar25] = 0;
                            if (((byte)uVar24 & 1) == 0) {
                              puVar14 = puVar29 + -0x2e;
                              uVar34 = *(undefined8 *)(puVar29 + -0x3c);
                              uVar17 = puVar29[-0x3a];
                              uVar25 = uVar28;
                              goto LAB_0c401426;
                            }
                            uVar25 = puVar29[-0x3b];
                            uVar2 = puVar29[-0x3a];
                            if (uVar25 < 0xb) {
                              *(byte *)(puVar29 + -0x2e) = (byte)(uVar25 << 1);
                              pbVar7 = (byte *)((int)puVar29 + -0xb7);
LAB_0c401566:
                              uVar17 = uVar25 + 1;
                              func_0x0c595c58(pbVar7,uVar2,uVar17);
                              goto LAB_0c40142a;
                            }
                            if (uVar25 < 0xfffffff0) {
                              uVar26 = uVar25 + 0x10 & 0xfffffff0;
                              pbVar7 = (byte *)FUN_0c9c1e5c(uVar26);
                              puVar29[-0x2e] = uVar26 | 1;
                              puVar29[-0x2d] = uVar25;
                              puVar29[-0x2c] = (uint)pbVar7;
                              goto LAB_0c401566;
                            }
LAB_0c4015fa:
                            uVar31 = 0xc4015ff;
                            uVar34 = FUN_0ca47fd4();
                            uVar3 = (undefined4)((ulonglong)uVar34 >> 0x20);
                            uVar32 = (uint)uVar34;
                            uVar24 = uVar32;
                            puVar13 = (undefined1 *)puVar14;
                            if (uVar32 != 0) {
                              *(undefined4 *)((int)puVar14 + -4) = uVar31;
                              *(uint *)((int)puVar14 + -8) = uVar18;
                              *(uint *)((int)puVar14 + -0xc) = uVar26;
                              *(uint *)((int)puVar14 + -0x10) = uVar2;
                              *(uint *)((int)puVar14 + -0x14) = uVar28;
                              *(uint **)((int)puVar14 + -0x18) = puVar14;
                              *(uint *)((int)puVar14 + -0x1c) = uVar17;
                              *(uint *)((int)puVar14 + -0x20) = uVar16;
                              *(uint *)((int)puVar14 + -0x24) = uVar25;
                              puVar13 = (undefined1 *)((int)puVar14 + -0x80);
                              uVar2 = func_0x0c5975d8(uVar3);
                              if (uVar2 < 0xb) {
                                *(char *)((int)puVar14 + -0x78) = (char)(uVar2 << 1);
                                puVar15 = (undefined1 *)((int)puVar14 + -0x77);
                                if (uVar2 != 0) goto LAB_0c4017fe;
                              }
                              else {
                                uVar26 = uVar2 + 0x10 & 0xfffffff0;
                                puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar26);
                                *(uint *)((int)puVar14 + -0x78) = uVar26 | 1;
                                *(uint *)((int)puVar14 + -0x74) = uVar2;
                                *(undefined1 **)((int)puVar14 + -0x70) = puVar15;
LAB_0c4017fe:
                                puVar15 = (undefined1 *)func_0x0c595e30(puVar15,uVar3,uVar2);
                              }
                              puVar15[uVar2] = 0;
                              uVar24 = uVar8;
                              uVar16 = uVar32;
                              uVar17 = uVar8;
                            }
                            uVar2 = func_0x0c5975d8(uVar24);
                            if (uVar2 < 0xb) {
                              puVar13[0x14] = (char)(uVar2 << 1);
                              puVar15 = puVar13 + 0x15;
                              if (uVar2 != 0) goto LAB_0c4017d6;
                            }
                            else {
                              uVar26 = uVar2 + 0x10 & 0xfffffff0;
                              puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar26);
                              *(uint *)(puVar13 + 0x14) = uVar26 | 1;
                              *(uint *)(puVar13 + 0x18) = uVar2;
                              *(undefined1 **)(puVar13 + 0x1c) = puVar15;
LAB_0c4017d6:
                              puVar15 = (undefined1 *)func_0x0c595e30(puVar15,uVar17,uVar2);
                            }
                            uVar3 = *(undefined4 *)(uVar16 + 0xac);
                            bVar27 = puVar13[8];
                            *(int *)(puVar13 + 4) = *(int *)(uVar16 + 4) + 0x4c;
                            *(undefined4 *)(puVar13 + 0x3c) = uVar3;
                            puVar15[uVar2] = 0;
                            if ((bVar27 & 1) == 0) {
                              *(undefined4 *)(puVar13 + 0x40) = *(undefined4 *)(puVar13 + 8);
                              *(undefined4 *)(puVar13 + 0x44) = *(undefined4 *)(puVar13 + 0xc);
                              *(undefined4 *)(puVar13 + 0x48) = *(undefined4 *)(puVar13 + 0x10);
                            }
                            else {
                              uVar2 = *(uint *)(puVar13 + 0xc);
                              uVar3 = *(undefined4 *)(puVar13 + 0x10);
                              if (uVar2 < 0xb) {
                                puVar13[0x40] = (char)(uVar2 << 1);
                                puVar15 = puVar13 + 0x41;
                              }
                              else {
                                if (0xffffffef < uVar2) goto LAB_0c401846;
                                uVar26 = uVar2 + 0x10 & 0xfffffff0;
                                puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar26);
                                *(uint *)(puVar13 + 0x40) = uVar26 | 1;
                                *(uint *)(puVar13 + 0x44) = uVar2;
                                *(undefined1 **)(puVar13 + 0x48) = puVar15;
                              }
                              func_0x0c595c58(puVar15,uVar3,uVar2 + 1);
                            }
                            bVar21 = puVar13[0x14];
                            if ((bVar21 & 1) == 0) {
                              *(undefined4 *)(puVar13 + 0x54) = *(undefined4 *)(puVar13 + 0x1c);
                              *(undefined4 *)(puVar13 + 0x50) = *(undefined4 *)(puVar13 + 0x18);
                              *(undefined4 *)(puVar13 + 0x4c) = *(undefined4 *)(puVar13 + 0x14);
                            }
                            else {
                              uVar2 = *(uint *)(puVar13 + 0x18);
                              uVar3 = *(undefined4 *)(puVar13 + 0x1c);
                              if (uVar2 < 0xb) {
                                puVar13[0x4c] = (char)(uVar2 << 1);
                                puVar15 = puVar13 + 0x4d;
                              }
                              else {
                                if (0xffffffef < uVar2) {
LAB_0c401846:
                                  uVar3 = FUN_0ca47fd4();
                                  *(undefined1 **)(puVar13 + -0x84) = puVar13;
                                  return uVar3;
                                }
                                uVar26 = uVar2 + 0x10 & 0xfffffff0;
                                puVar15 = (undefined1 *)FUN_0c9c1e5c(uVar26);
                                *(uint *)(puVar13 + 0x4c) = uVar26 | 1;
                                *(uint *)(puVar13 + 0x50) = uVar2;
                                *(undefined1 **)(puVar13 + 0x54) = puVar15;
                              }
                              func_0x0c595c58(puVar15,uVar3,uVar2 + 1);
                            }
                            *(undefined4 *)(puVar13 + 0x30) = 0;
                            puVar5 = (undefined4 *)FUN_0c9c1e5c(0x20);
                            if (puVar5 == (undefined4 *)0x0) {
                              bVar23 = puVar13[0x4c] & 1;
                              bVar22 = puVar13[0x40] & 1;
                            }
                            else {
                              bVar22 = 0;
                              bVar23 = 0;
                              *puVar5 = 0x2cdab0a0;
                              puVar5[1] = *(undefined4 *)(puVar13 + 0x3c);
                              uVar3 = *(undefined4 *)(puVar13 + 0x40);
                              uVar31 = *(undefined4 *)(puVar13 + 0x44);
                              uVar12 = *(undefined4 *)(puVar13 + 0x48);
                              *(undefined4 *)(puVar13 + 0x40) = 0;
                              *(undefined4 *)(puVar13 + 0x44) = 0;
                              *(undefined4 *)(puVar13 + 0x48) = 0;
                              puVar5[2] = uVar3;
                              puVar5[3] = uVar31;
                              puVar5[4] = uVar12;
                              uVar3 = *(undefined4 *)(puVar13 + 0x50);
                              uVar31 = *(undefined4 *)(puVar13 + 0x54);
                              puVar5[5] = *(undefined4 *)(puVar13 + 0x4c);
                              puVar5[6] = uVar3;
                              puVar5[7] = uVar31;
                              *(undefined4 *)(puVar13 + 0x4c) = 0;
                              *(undefined4 *)(puVar13 + 0x50) = 0;
                              *(undefined4 *)(puVar13 + 0x54) = 0;
                            }
                            *(undefined4 **)(puVar13 + 0x30) = puVar5;
                            FUN_0c401b64(*(undefined4 *)(puVar13 + 4),puVar13 + 0x20);
                            piVar9 = *(int **)(puVar13 + 0x30);
                            if (piVar9 == (int *)(puVar13 + 0x20)) {
                              (**(code **)(*(int *)(puVar13 + 0x20) + 0x10))();
                            }
                            else if (piVar9 != (int *)0x0) {
                              (**(code **)(*piVar9 + 0x14))();
                            }
                            if (bVar23 != 0) {
                              FUN_0c9c1eac(*(undefined4 *)(puVar13 + 0x54),
                                           *(uint *)(puVar13 + 0x4c) & 0xfffffffe);
                            }
                            if (bVar22 != 0) {
                              FUN_0c9c1eac(*(undefined4 *)(puVar13 + 0x48),
                                           *(uint *)(puVar13 + 0x40) & 0xfffffffe);
                            }
                            if ((bVar21 & 1) != 0) {
                              FUN_0c9c1eac(*(undefined4 *)(puVar13 + 0x1c),
                                           *(uint *)(puVar13 + 0x14) & 0xfffffffe);
                            }
                            if ((bVar27 & 1) == 0) {
                              return 0;
                            }
                            FUN_0c9c1eac(*(undefined4 *)(puVar13 + 0x10),
                                         *(uint *)(puVar13 + 8) & 0xfffffffe);
                            return 0;
                          }
                          uVar17 = uVar24 + 0x10 & 0xfffffff0;
                          puVar29[-0x1e] = uVar17;
                          pbVar7 = (byte *)FUN_0c9c1e5c(uVar17);
                          puVar29[-0xe] = (uint)pbVar7;
                          puVar29[-0x10] = puVar29[-0x1e] | 1;
                          puVar29[-0xf] = uVar24;
                        }
                        func_0x0c595c58(pbVar7,uVar18,uVar24 + 1);
                      }
                      uVar8 = 0x20;
                      puVar29[-0x14] = 0;
                      uVar24 = uVar16;
                      puVar15 = puVar13;
                      uVar17 = uVar25;
                    }
                    *(uint *)((int)puVar6 + 0x44) = uVar17;
                    *(undefined1 **)((int)puVar6 + 0x48) = puVar15;
                    *(uint *)((int)puVar6 + 0x4c) = uVar26;
                    puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar8);
                    if (puVar5 == (undefined4 *)0x0) {
                      bVar27 = *(byte *)((int)puVar6 + 0x38) & 1;
                    }
                    else {
                      bVar27 = 0;
                      *puVar5 = 0x2cdab3b8;
                      puVar5[1] = *(undefined4 *)((int)puVar6 + 0x34);
                      uVar3 = *(undefined4 *)((int)puVar6 + 0x38);
                      uVar31 = *(undefined4 *)((int)puVar6 + 0x3c);
                      uVar12 = *(undefined4 *)((int)puVar6 + 0x40);
                      *(undefined4 *)((int)puVar6 + 0x38) = 0;
                      puVar5[2] = uVar3;
                      puVar5[3] = uVar31;
                      puVar5[4] = uVar12;
                      *(undefined4 *)((int)puVar6 + 0x3c) = 0;
                      *(undefined4 *)((int)puVar6 + 0x40) = 0;
                      puVar5[5] = uVar17;
                      puVar5[6] = puVar15;
                      puVar5[7] = uVar26;
                    }
                    *(undefined4 **)((int)puVar6 + 0x28) = puVar5;
                    FUN_0c401b64(uVar2,(int *)((int)puVar6 + 0x18));
                    piVar9 = *(int **)((int)puVar6 + 0x28);
                    if (piVar9 == (int *)((int)puVar6 + 0x18)) {
                      (**(code **)(*(int *)((int)puVar6 + 0x18) + 0x10))();
                    }
                    else if (piVar9 != (int *)0x0) {
                      (**(code **)(*piVar9 + 0x14))();
                    }
                    if (bVar27 != 0) {
                      FUN_0c9c1eac(*(undefined4 *)((int)puVar6 + 0x40),
                                   *(uint *)((int)puVar6 + 0x38) & 0xfffffffe);
                    }
                    uVar3 = FUN_0c41beb4(*(undefined4 *)(uVar24 + 4));
                    if (*(int *)((int)puVar6 + 4) == 0) {
                      return uVar3;
                    }
                    uVar2 = *(uint *)((int)puVar6 + 0xc);
                    iVar10 = *(int *)((int)puVar6 + 0x14);
                    puVar13 = *(undefined1 **)((int)puVar6 + 0x60);
                    uVar31 = *(undefined4 *)((int)puVar6 + 0x74);
                    puVar5 = (undefined4 *)((int)puVar6 + 0x78);
                    goto code_r0x0c9c1eac;
                  }
                  uVar26 = uVar18 + 0x10 & 0xfffffff0;
                  pbVar7 = (byte *)FUN_0c9c1e5c(uVar26);
                  puVar29[4] = uVar26 | 1;
                  puVar29[5] = uVar18;
                  puVar29[6] = (uint)pbVar7;
                }
                func_0x0c595c58(pbVar7,uVar28,uVar18 + 1);
LAB_0c401134:
                puVar29[7] = uVar17;
                puVar29[0xc] = 0;
                puVar5 = (undefined4 *)FUN_0c9c1e5c(0x18);
                if (puVar5 == (undefined4 *)0x0) {
                  bVar21 = (byte)puVar29[4] & 1;
                }
                else {
                  bVar21 = 0;
                  *puVar5 = 0x2cdab370;
                  puVar5[1] = puVar29[3];
                  uVar26 = puVar29[4];
                  uVar25 = puVar29[5];
                  uVar18 = puVar29[6];
                  puVar29[4] = 0;
                  puVar29[5] = 0;
                  puVar29[6] = 0;
                  puVar5[2] = uVar26;
                  puVar5[3] = uVar25;
                  puVar5[4] = uVar18;
                  puVar5[5] = uVar17;
                }
                puVar29[0xc] = (uint)puVar5;
                FUN_0c401b64(uVar2,puVar29 + 8);
                puVar6 = (uint *)puVar29[0xc];
                if (puVar6 == puVar29 + 8) {
                  (**(code **)(puVar29[8] + 0x10))();
                }
                else if (puVar6 != (uint *)0x0) {
                  (**(code **)(*puVar6 + 0x14))();
                }
                if (bVar21 != 0) {
                  FUN_0c9c1eac(puVar29[6],puVar29[4] & 0xfffffffe);
                }
                uVar3 = FUN_0c41beb4(*(undefined4 *)(uVar24 + 4));
                if ((bVar27 & 1) != 0) {
                  FUN_0c9c1eac(puVar29[2],*puVar29 & 0xfffffffe);
                  return uVar3;
                }
                return uVar3;
              }
              uVar26 = uStack_11c + 0x10 & 0xfffffff0;
              iVar19 = FUN_0c9c1e5c(uVar26);
              uStack_110 = uVar26 | 1;
              uStack_10c = uVar25;
              iStack_108 = iVar19;
            }
            func_0x0c595c58(iVar19,iVar10,uVar25 + 1);
LAB_0c400fdc:
            piStack_f0 = (int *)0x0;
            uStack_104 = uVar24;
            piStack_f0 = (int *)FUN_0c9c1e5c(0x18);
            iVar10 = iStack_108;
            uVar25 = uStack_10c;
            uVar26 = uStack_110;
            if (piStack_f0 == (int *)0x0) {
              uVar17 = uStack_110 & 1;
            }
            else {
              uVar17 = 0;
              *piStack_f0 = 0x2cdab178;
              piStack_f0[1] = iStack_114;
              uStack_110 = 0;
              uStack_10c = 0;
              iStack_108 = 0;
              piStack_f0[2] = uVar26;
              piStack_f0[3] = uVar25;
              piStack_f0[4] = iVar10;
              piStack_f0[5] = uVar24;
            }
            FUN_0c401b64(iVar11,aiStack_100);
            if (piStack_f0 == aiStack_100) {
              (**(code **)(aiStack_100[0] + 0x10))();
            }
            else if (piStack_f0 != (int *)0x0) {
              (**(code **)(*piStack_f0 + 0x14))();
            }
            if (uVar17 != 0) {
              FUN_0c9c1eac(iStack_108,uStack_110 & 0xfffffffe);
            }
            uVar3 = FUN_0c41beb4(*(undefined4 *)(iVar4 + 4));
            if (uVar2 != 0) {
              FUN_0c9c1eac(iStack_118,uStack_120 & 0xfffffffe);
              return uVar3;
            }
            return uVar3;
          }
          uVar26 = uStack_bc + 0x10 & 0xfffffff0;
          iVar4 = FUN_0c9c1e5c(uVar26);
          uStack_b0 = uVar26 | 1;
          uStack_ac = uVar25;
          iStack_a8 = iVar4;
        }
        func_0x0c595c58(iVar4,iVar19,uVar25 + 1);
      }
      piStack_90 = (int *)0x0;
      iStack_a4 = iVar11;
      piStack_90 = (int *)FUN_0c9c1e5c(0x18);
      iVar19 = iStack_a8;
      uVar25 = uStack_ac;
      uVar26 = uStack_b0;
      if (piStack_90 == (int *)0x0) {
        uVar24 = uStack_b0 & 1;
      }
      else {
        uVar24 = 0;
        *piStack_90 = 0x2cdab400;
        piStack_90[1] = uStack_b4;
        uStack_b0 = 0;
        uStack_ac = 0;
        iStack_a8 = 0;
        piStack_90[2] = uVar26;
        piStack_90[3] = uVar25;
        piStack_90[4] = iVar19;
        piStack_90[5] = iVar11;
      }
      FUN_0c401b64(iVar20,aiStack_a0);
      if (piStack_90 == aiStack_a0) {
        (**(code **)(aiStack_a0[0] + 0x10))();
      }
      else if (piStack_90 != (int *)0x0) {
        (**(code **)(*piStack_90 + 0x14))();
      }
      if (uVar24 != 0) {
        FUN_0c9c1eac(iStack_a8,uStack_b0 & 0xfffffffe);
      }
      uVar3 = FUN_0c41beb4(*(undefined4 *)(iVar10 + 4));
      if (uVar2 == 0) {
        return uVar3;
      }
      puVar5 = &uStack_60;
      iVar10 = iStack_b8;
      puVar13 = puStack_78;
      uVar2 = uStack_c0;
code_r0x0c9c1eac:
      puVar5[-1] = uVar31;
      puVar5[-2] = puVar13;
      uVar3 = FUN_0c9c1e9c(iVar10,uVar2 & 0xfffffffe);
      return uVar3;
    }
    uVar25 = uStack_5c + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c9c1e5c(uVar25);
    uStack_50 = uVar25 | 1;
    uStack_4c = uVar26;
    iStack_48 = iVar11;
  }
  func_0x0c595c58(iVar11,iVar10,uVar26 + 1);
LAB_0c400d34:
  piStack_30 = (int *)0x0;
  iStack_44 = param_3;
  piStack_30 = (int *)FUN_0c9c1e5c(0x18);
  iVar10 = iStack_48;
  uVar25 = uStack_4c;
  uVar26 = uStack_50;
  if (piStack_30 == (int *)0x0) {
    uVar24 = uStack_50 & 1;
  }
  else {
    uVar24 = 0;
    *piStack_30 = 0x2cdab274;
    piStack_30[1] = iStack_54;
    uStack_50 = 0;
    uStack_4c = 0;
    iStack_48 = 0;
    piStack_30[2] = uVar26;
    piStack_30[3] = uVar25;
    piStack_30[4] = iVar10;
    piStack_30[5] = param_3;
  }
  FUN_0c401b64(iVar19,aiStack_40);
  if (piStack_30 == aiStack_40) {
    (**(code **)(aiStack_40[0] + 0x10))();
  }
  else if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 0x14))();
  }
  if (uVar24 != 0) {
    FUN_0c9c1eac(iStack_48,uStack_50 & 0xfffffffe);
  }
  uVar3 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  if (uVar2 != 0) {
    FUN_0c9c1eac(iStack_58,uStack_60 & 0xfffffffe);
    return uVar3;
  }
  return uVar3;
}


