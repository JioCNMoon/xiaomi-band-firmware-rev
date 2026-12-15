// FUN_0c4b9448 @ 0xc4b9448  (thumb)

/* WARNING: Instruction at (ram,0x0c4ba62e) overlaps instruction at (ram,0x0c4ba62c)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4b9448(undefined4 param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  ushort uVar2;
  uint *puVar3;
  int iVar4;
  code *******pppppppcVar5;
  code *******pppppppcVar6;
  code *******pppppppcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  code *******pppppppcVar10;
  code ******ppppppcVar11;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  code ******ppppppcVar12;
  undefined1 auVar13 [4];
  byte bVar14;
  uint uVar15;
  uint uVar16;
  code ******ppppppcVar17;
  code *******pppppppcVar18;
  byte *pbVar19;
  uint *puVar20;
  undefined4 *puVar21;
  code *******pppppppcVar22;
  code *******pppppppcVar23;
  int iVar24;
  code *******pppppppcVar25;
  code *******pppppppcVar26;
  code *******pppppppcVar27;
  code *******pppppppcVar28;
  code ******ppppppcVar29;
  code *pcVar30;
  undefined8 uVar31;
  code *******pppppppcStack_160;
  code *******pppppppcStack_15c;
  code *******pppppppcStack_158;
  code *******pppppppcStack_154;
  code *******pppppppcStack_150;
  undefined4 uStack_14c;
  code *******pppppppcStack_148;
  undefined4 uStack_144;
  code *******pppppppcStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  uint *puStack_134;
  code *******pppppppcStack_130;
  code ******ppppppcStack_12c;
  undefined1 auStack_128 [4];
  code *******pppppppcStack_124;
  code *******pppppppcStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  code *******pppppppcStack_110;
  code *******pppppppcStack_10c;
  code *******pppppppcStack_108;
  code *******pppppppcStack_104;
  code *******pppppppcStack_100;
  code *******pppppppcStack_fc;
  code *******pppppppcStack_f8;
  code *******pppppppcStack_f4;
  code *******pppppppcStack_f0;
  undefined4 uStack_ec;
  code *******pppppppcStack_e8;
  code *******pppppppcStack_e4;
  code *******pppppppcStack_e0;
  code *******pppppppcStack_dc;
  code *******pppppppcStack_d8;
  undefined4 uStack_d4;
  code *******pppppppcStack_d0;
  code *******pppppppcStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined1 uStack_9c;
  code ******ppppppcStack_98;
  code ******ppppppcStack_94;
  code *******pppppppcStack_90;
  undefined4 uStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  code *******pppppppcStack_80;
  code *******pppppppcStack_7c;
  code *******pppppppcStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  code ******ppppppcStack_5c;
  code *******pppppppcStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  code *******pppppppcStack_48;
  code *******pppppppcStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar24 = *param_2;
  uStack_13c = param_1;
  piStack_138 = param_3;
  if (iVar24 == 0) {
    FUN_0c4b41dc(3,0x2cc1e16c,0x2cc1e15c,0xda);
    return 0xffffffff;
  }
  iVar4 = FUN_0ca4ea60(iVar24,0x2cc1e194);
  if (iVar4 != 0) {
    *(undefined1 *)(piStack_138 + 6) = 1;
    iVar24 = *param_2;
  }
  *piStack_138 = iVar24;
  pppppppcVar5 = (code *******)func_0x0c5975d8(iVar24);
  if (pppppppcVar5 < (code *******)0xb) {
    auStack_128[0] = (char)((int)pppppppcVar5 << 1);
    pppppppcVar27 = (code *******)(auStack_128 + 1);
    if (pppppppcVar5 != (code *******)0x0) goto LAB_0c4b9930;
  }
  else {
    pppppppcVar27 = (code *******)FUN_0c9c1e5c((uint)(pppppppcVar5 + 4) & 0xfffffff0);
    auStack_128 = (undefined1  [4])((uint)(pppppppcVar5 + 4) & 0xfffffff0 | 1);
    pppppppcStack_124 = pppppppcVar5;
    pppppppcStack_120 = pppppppcVar27;
LAB_0c4b9930:
    func_0x0c595c58(pppppppcVar27,iVar24,pppppppcVar5);
  }
  pppppppcVar23 = (code *******)auStack_128;
  pppppppcVar6 = &ppppppcStack_98;
  uStack_8c._0_2_ = 0;
  *(code *)((int)pppppppcVar27 + (int)pppppppcVar5) = (code)0x0;
  ppppppcStack_98 = (code ******)0x0;
  ppppppcStack_94 = (code ******)0x0;
  pppppppcStack_90 = (code *******)0x0;
  uStack_8c = (code ******)CONCAT22(3,(undefined2)uStack_8c);
  puStack_88 = (uint *)0x0;
  puStack_84 = (uint *)0x0;
  pppppppcStack_80 = (code *******)0x0;
  pppppppcStack_7c = (code *******)0x0;
  pppppppcStack_78 = (code *******)0x0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_68 = uStack_68 & 0xffffff00;
  iStack_64 = 0;
  uStack_6c = 0x400;
  puStack_134 = (uint *)FUN_0c9c1e5c(0x14);
  if (puStack_134 != (uint *)0x0) {
    puStack_134[2] = 0;
    puStack_134[3] = 0;
    *puStack_134 = 0;
    puStack_134[4] = 0;
    puStack_134[1] = 0x10000;
  }
  puStack_88 = puStack_134;
  puStack_84 = puStack_134;
  uVar31 = FUN_0c9c2710(pppppppcVar23,0x3f,0);
  iVar24 = (int)((ulonglong)uVar31 >> 0x20);
  pppppppcVar27 = (code *******)uVar31;
  if (pppppppcVar27 == (code *******)0xffffffff) {
    pppppppcVar25 = (code *******)param_2[1];
    pppppppcVar27 = pppppppcVar25;
    pppppppcStack_140 = pppppppcVar25;
    if (pppppppcVar25 != (code *******)0x0) {
      pppppppcStack_140 = (code *******)0x0;
      pppppppcStack_148 = (code *******)0x0;
LAB_0c4b951e:
      pppppppcVar6 = (code *******)FUN_0c3a01d0(uStack_13c,iVar24,*pppppppcVar25,pppppppcVar25[1]);
      if (pppppppcVar6 != (code *******)0x0) {
        pppppppcVar27 = (code *******)auStack_60;
        auStack_60 = (undefined1  [4])0x0;
        ppppppcStack_5c = (code ******)0x0;
        pppppppcStack_58 = (code *******)0x0;
        uStack_54 = (code ******)0x0;
        uStack_40 = 0;
        puStack_50 = (uint *)0x0;
        puStack_4c = (uint *)0x0;
        pppppppcStack_48 = (code *******)0x0;
        pppppppcStack_44 = (code *******)0x0;
        uStack_34 = 0x400;
        uStack_38 = 0;
        uStack_30 = uStack_30 & 0xffffff00;
        iStack_2c = 0;
        puStack_50 = (uint *)FUN_0c9c1e5c(0x14);
        uVar16 = uStack_a4;
        if (puStack_50 != (uint *)0x0) {
          puStack_50[2] = 0;
          puStack_50[3] = 0;
          *puStack_50 = 0;
          puStack_50[4] = 0;
          puStack_50[1] = 0x10000;
        }
        uStack_bc = pppppppcStack_48;
        pppppppcVar22 = (code *******)&pppppppcStack_e0;
        pppppppcVar26 = (code *******)&pppppppcStack_110;
        uStack_a8 = 0x100;
        uStack_b8 = 0;
        iStack_b4 = 0;
        iStack_b0 = 0;
        uStack_ac = 0;
        uStack_a4 = uStack_a4 & 0xffffff00;
        iStack_a0 = 0;
        pppppppcVar25 = pppppppcVar6;
        do {
          pppppppcVar28 = pppppppcVar25;
          uVar15 = (byte)*(code *)pppppppcVar28 - 9 & 0xff;
          if (0x17 < uVar15) break;
          pppppppcVar25 = (code *******)((int)pppppppcVar28 + 1);
        } while ((int)((0x800013U >> uVar15) << 0x1f) < 0);
        pppppppcStack_110 = pppppppcVar28;
        pppppppcStack_10c = pppppppcVar6;
        pppppppcStack_e0 = pppppppcVar28;
        pppppppcStack_dc = pppppppcVar6;
        puStack_4c = puStack_50;
        if (*(code *)pppppppcVar28 == (code)0x0) {
          iStack_2c = (int)pppppppcVar28 - (int)pppppppcVar6;
          uStack_a4._1_3_ = SUB43(uVar16,1);
          uStack_a4 = CONCAT31(uStack_a4._1_3_,1);
          uStack_30 = CONCAT31(uStack_30._1_3_,1);
          iStack_b0 = 0;
        }
        else {
          FUN_0c387590(&uStack_bc,pppppppcVar26,pppppppcVar27);
          if ((char)uStack_a4 == '\0') {
            pppppppcStack_dc = pppppppcStack_10c;
            pppppppcVar25 = pppppppcStack_110;
            do {
              pppppppcStack_110 = pppppppcVar25;
              uVar16 = (byte)*(code *)pppppppcStack_110 - 9 & 0xff;
              if (0x17 < uVar16) break;
              pppppppcVar5 = (code *******)((0x800013U >> uVar16) << 0x1f);
              pppppppcVar25 = (code *******)((int)pppppppcStack_110 + 1);
            } while ((int)pppppppcVar5 < 0);
            pppppppcVar28 = pppppppcStack_110;
            pppppppcStack_e0 = pppppppcStack_110;
            if (*(code *)pppppppcStack_110 != (code)0x0) goto LAB_0c4ba10e;
            pppppppcVar28 = uStack_40._4_4_;
            iStack_2c = iStack_a0;
            uStack_30 = (uint)uStack_30._1_3_ << 8;
            iStack_b0 = iStack_b4;
            if ((int)uStack_40._4_4_ - (int)(code *******)uStack_40 != 0x10) {
              FUN_0ca3dfe4(0x2cc09220,0x872,0);
              pppppppcVar25 = pppppppcVar26;
              goto LAB_0c4b9b5c;
            }
            pppppppcVar18 = uStack_40._4_4_ + -4;
            uStack_40 = CONCAT44(pppppppcVar18,(code *******)uStack_40);
            if (pppppppcVar18 == pppppppcVar27) goto LAB_0c4ba132;
            auStack_60 = (undefined1  [4])*pppppppcVar18;
            ppppppcStack_5c = pppppppcVar28[-3];
            pppppppcStack_58 = (code *******)pppppppcVar28[-2];
            uStack_54 = pppppppcVar28[-1];
            *(undefined2 *)((int)pppppppcVar28 + -2) = 0;
            pppppppcStack_e0 = pppppppcStack_110;
          }
          else {
            uStack_30 = CONCAT31(uStack_30._1_3_,(char)uStack_a4);
            iStack_2c = iStack_a0;
            iStack_b0 = iStack_b4;
          }
        }
        while( true ) {
          iStack_b4 = iStack_b0;
          iStack_a0 = iStack_2c;
          FUN_0ca57f88((code *******)uStack_40);
          uStack_38 = 0;
          uStack_40 = 0;
          FUN_0ca57f88(iStack_b4);
          if (uStack_b8 != 0) {
            FUN_0c9c1eac(uStack_b8,1);
          }
          uStack_144 = 0x2cc1e128;
          pbVar1 = (byte *)0x2cc1e128;
          do {
            pbVar19 = pbVar1;
            pbVar1 = pbVar19 + 1;
            bVar14 = *pbVar1;
          } while ((code *******)(uint)bVar14 != (code *******)0x0);
          pppppppcStack_e0 = (code *******)(pbVar19 + -0x2cc1e127);
          pppppppcStack_dc = (code *******)(uint)bVar14;
          pppppppcStack_d8 = (code *******)0x2cc1e128;
          uStack_d4 = (code *******)CONCAT22(0x405,(ushort)bVar14);
          if ((uint)uStack_54 >> 0x10 == 3) break;
LAB_0c4ba102:
          FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4ba10e:
          uStack_a4 = CONCAT31(uStack_a4._1_3_,2);
          iStack_2c = (int)pppppppcVar28 - (int)pppppppcStack_10c;
          iStack_b0 = iStack_b4;
          uStack_30 = CONCAT31(uStack_30._1_3_,2);
        }
        pppppppcVar5 = (code *******)0x3;
        auVar13 = auStack_60;
        pppppppcVar18 = pppppppcStack_58;
        pppppppcVar26 = pppppppcStack_58;
LAB_0c4b96dc:
        while( true ) {
          pppppppcVar25 = pppppppcVar26;
          if (pppppppcVar26 == pppppppcVar18 + (int)auVar13 * 8) goto LAB_0c4b9be6;
          if (-1 < (int)(((uint)uStack_d4 >> 0x10) << 0x15)) break;
          uVar2 = *(ushort *)((int)pppppppcVar26 + 0xe);
          pppppppcVar28 = (code *******)(uint)uVar2;
          if ((uVar2 & 0x400) == 0) goto LAB_0c4b9bc0;
          if (((uint)uStack_d4 & 0x10000000) == 0) {
            pppppppcVar7 = pppppppcStack_e0;
            if ((uVar2 & 0x1000) != 0) goto LAB_0c4b9ad4;
            pppppppcVar25 = pppppppcStack_d8;
            if (pppppppcStack_e0 == (code *******)*pppppppcVar26) goto LAB_0c4b9b24;
          }
          else {
            pppppppcVar7 = (code *******)(0xd - ((uint)uStack_d4 >> 8 & 0xff));
            if ((uVar2 & 0x1000) == 0) {
              pppppppcVar25 = pppppppcVar22;
              if (pppppppcVar7 == (code *******)*pppppppcVar26) {
LAB_0c4b9b24:
                pppppppcVar10 = (code *******)pppppppcVar26[2];
                pppppppcVar28 = pppppppcVar25;
                goto LAB_0c4b9b28;
              }
            }
            else {
LAB_0c4b9ad4:
              pppppppcVar28 = (code *******)(0xd - (uint)(byte)*(code *)((int)pppppppcVar26 + 0xd));
              if (pppppppcVar28 == pppppppcVar7) {
                pppppppcVar10 = pppppppcVar26;
                pppppppcVar28 = pppppppcStack_d8;
                if (((uint)uStack_d4 & 0x10000000) != 0) goto LAB_0c4ba13e;
LAB_0c4b9b28:
                do {
                  pppppppcVar25 = pppppppcVar26;
                  if (pppppppcVar10 != pppppppcVar28) {
                    iVar24 = FUN_0ca4ed90(pppppppcVar28,pppppppcVar10,pppppppcVar7);
                    auVar13 = auStack_60;
                    pppppppcVar18 = pppppppcStack_58;
                    if (iVar24 != 0) goto code_r0x0c4b9b3a;
                    pppppppcVar7 = (code *******)(uint)uStack_54._2_2_;
                    if (pppppppcVar7 != (code *******)0x3) goto LAB_0c4b9b6c;
                  }
LAB_0c4b9be6:
                  pppppppcVar26 = pppppppcVar5;
                  if (pppppppcVar18 + (int)auVar13 * 8 == pppppppcVar25) {
LAB_0c4b9c52:
                    uStack_14c = 0x2cc1e140;
                    pbVar1 = (byte *)0x2cc1e140;
                    do {
                      pbVar19 = pbVar1;
                      pbVar1 = pbVar19 + 1;
                      bVar14 = *pbVar1;
                    } while ((code *******)(uint)bVar14 != (code *******)0x0);
                    pppppppcStack_f8 = (code *******)(pbVar19 + -0x2cc1e13f);
                    pppppppcStack_f4 = (code *******)(uint)bVar14;
                    pppppppcStack_f0 = (code *******)0x2cc1e140;
                    uStack_ec = (code *******)CONCAT22(0x405,(ushort)bVar14);
                    if (pppppppcVar26 == (code *******)0x3) {
                      pppppppcVar18 = pppppppcStack_58;
                      pppppppcVar25 = pppppppcStack_58;
                      if (pppppppcStack_58 == pppppppcStack_58 + (int)auVar13 * 8)
                      goto LAB_0c4b9ccc;
                      while ((int)(((uint)uStack_ec >> 0x10) << 0x15) < 0) {
                        uVar16 = (uint)*(ushort *)((int)pppppppcVar25 + 0xe);
                        if (-1 < (int)(uVar16 << 0x15)) goto LAB_0c4b9bc0;
                        pppppppcVar26 = pppppppcStack_f0;
                        if (((uint)uStack_ec & 0x10000000) == 0) {
                          pppppppcVar28 = pppppppcStack_f8;
                          if ((int)(uVar16 << 0x13) < 0) goto LAB_0c4ba356;
                          if ((code *******)*pppppppcVar25 == pppppppcStack_f8) goto LAB_0c4ba32e;
                        }
                        else {
                          pppppppcVar5 = (code *******)(uVar16 << 0x13);
                          pppppppcVar28 = (code *******)(0xd - ((uint)uStack_ec >> 8 & 0xff));
                          if ((int)pppppppcVar5 < 0) {
LAB_0c4ba356:
                            if ((code *******)
                                (0xd - (uint)(byte)*(code *)((int)pppppppcVar25 + 0xd)) ==
                                pppppppcVar28) {
                              pppppppcVar28 = pppppppcVar25;
                              if (((uint)uStack_ec & 0x10000000) != 0) goto LAB_0c4ba490;
                              goto LAB_0c4ba332;
                            }
                          }
                          else if (pppppppcVar28 == (code *******)*pppppppcVar25) {
                            pppppppcVar26 = (code *******)&pppppppcStack_f8;
LAB_0c4ba32e:
                            pppppppcVar28 = (code *******)pppppppcVar25[2];
                            goto LAB_0c4ba332;
                          }
                        }
                        while (pppppppcVar25 = pppppppcVar25 + 8,
                              pppppppcVar25 == pppppppcVar18 + (int)auStack_60 * 8) {
LAB_0c4b9ccc:
                          do {
                            if (pppppppcVar18 + (int)auStack_60 * 8 == pppppppcVar25) {
LAB_0c4b9d34:
                              puVar3 = puStack_50;
                              if (puStack_50 == (uint *)0x0) {
                                FUN_0ca3dfe4(0x2cc09220,0x906,0);
                                pppppppcVar25 = pppppppcVar6;
                                goto LAB_0c4ba6e6;
                              }
                              if (uStack_8c._2_2_ != 3) {
                                FUN_0ca3dfe4(0x2cc09220,0x43a,0);
                                goto LAB_0c4ba6f8;
                              }
                              pppppppcStack_150 = pppppppcStack_90 + (int)ppppppcStack_98 * 8;
                              pppppppcVar26 = pppppppcVar23;
                              pppppppcVar25 = pppppppcStack_90;
                              if (pppppppcStack_90 != pppppppcStack_150) goto LAB_0c4b9d68;
                              goto LAB_0c4b9e3e;
                            }
                            if (auStack_60 == (undefined1  [4])0x0) goto LAB_0c4ba4aa;
                            if (pppppppcVar18 == (code *******)0x0) goto LAB_0c4ba49e;
                            if ((pppppppcVar18 <= pppppppcVar25) &&
                               (pppppppcVar25 < pppppppcVar18 + (int)auStack_60 * 8)) {
                              if ((auStack_60 != (undefined1  [4])0x1) &&
                                 (pppppppcVar5 = pppppppcVar18 + (int)auStack_60 * 8 + -8,
                                 pppppppcVar5 != pppppppcVar25)) {
                                ppppppcVar11 = pppppppcVar5[1];
                                ppppppcVar12 = pppppppcVar5[2];
                                ppppppcVar17 = pppppppcVar5[3];
                                *pppppppcVar25 = *pppppppcVar5;
                                pppppppcVar25[1] = ppppppcVar11;
                                pppppppcVar25[2] = ppppppcVar12;
                                pppppppcVar25[3] = ppppppcVar17;
                                pppppppcVar18 = (code *******)0x0;
                                pppppppcVar26 = (code *******)0x0;
                                *(undefined2 *)((int)pppppppcVar5 + 0xe) = 0;
                                if (pppppppcVar5 + 4 == pppppppcVar25 + 4) goto LAB_0c4ba132;
                                ppppppcVar11 = pppppppcVar5[5];
                                ppppppcVar12 = pppppppcVar5[6];
                                ppppppcVar17 = pppppppcVar5[7];
                                pppppppcVar25[4] = pppppppcVar5[4];
                                pppppppcVar25[5] = ppppppcVar11;
                                pppppppcVar25[6] = ppppppcVar12;
                                pppppppcVar25[7] = ppppppcVar17;
                                *(undefined2 *)((int)pppppppcVar5 + 0x1e) = 0;
                              }
                              auStack_60 = (undefined1  [4])((int)auStack_60 - 1);
                              goto LAB_0c4b9d34;
                            }
LAB_0c4ba484:
                            FUN_0ca3dfe4(0x2cc09220,0x569,0);
LAB_0c4ba490:
                            pppppppcVar26 = (code *******)&pppppppcStack_f8;
                            pppppppcVar28 = pppppppcVar25;
LAB_0c4ba332:
                          } while (pppppppcVar28 == pppppppcVar26);
                          iVar24 = FUN_0ca4ed90();
                          if (iVar24 == 0) {
LAB_0c4b9b5c:
                            pppppppcVar7 = (code *******)((uint)uStack_54 >> 0x10);
                            pppppppcVar18 = pppppppcStack_58;
                            if (pppppppcVar7 != (code *******)0x3) goto LAB_0c4b9b6c;
                            goto LAB_0c4b9ccc;
                          }
                          pppppppcVar7 = (code *******)((uint)uStack_54 >> 0x10);
                          pppppppcVar18 = pppppppcStack_58;
                          if (pppppppcVar7 != (code *******)0x3) goto LAB_0c4b9b6c;
                        }
                      }
                      goto LAB_0c4b9bb4;
                    }
                    goto LAB_0c4ba102;
                  }
                  if (auVar13 == (undefined1  [4])0x0) {
LAB_0c4ba4aa:
                    FUN_0ca3dfe4(0x2cc09220,0x567,0);
                    goto LAB_0c4ba4b6;
                  }
                  if (pppppppcVar18 == (code *******)0x0) {
LAB_0c4ba49e:
                    FUN_0ca3dfe4(0x2cc09220,0x568,0);
                    goto LAB_0c4ba4aa;
                  }
                  if (pppppppcVar25 < pppppppcVar18) goto LAB_0c4ba484;
                  if (pppppppcVar18 + (int)auVar13 * 8 <= pppppppcVar25) goto LAB_0c4ba484;
                  if ((auVar13 == (undefined1  [4])0x1) ||
                     (pppppppcVar28 = pppppppcVar18 + (int)auVar13 * 8 + -8,
                     pppppppcVar28 == pppppppcVar25)) {
LAB_0c4b9c4c:
                    auVar13 = (undefined1  [4])((int)auVar13 - 1);
                    auStack_60 = auVar13;
                    goto LAB_0c4b9c52;
                  }
                  ppppppcVar11 = pppppppcVar28[1];
                  ppppppcVar12 = pppppppcVar28[2];
                  ppppppcVar17 = pppppppcVar28[3];
                  *pppppppcVar25 = *pppppppcVar28;
                  pppppppcVar25[1] = ppppppcVar11;
                  pppppppcVar25[2] = ppppppcVar12;
                  pppppppcVar25[3] = ppppppcVar17;
                  pppppppcVar18 = (code *******)0x0;
                  pppppppcVar5 = pppppppcVar25 + 4;
                  pppppppcVar26 = (code *******)0x0;
                  *(undefined2 *)((int)pppppppcVar28 + 0xe) = 0;
                  if (pppppppcVar28 + 4 != pppppppcVar5) {
                    ppppppcVar11 = pppppppcVar28[5];
                    ppppppcVar12 = pppppppcVar28[6];
                    ppppppcVar17 = pppppppcVar28[7];
                    *pppppppcVar5 = pppppppcVar28[4];
                    pppppppcVar25[5] = ppppppcVar11;
                    pppppppcVar25[6] = ppppppcVar12;
                    pppppppcVar25[7] = ppppppcVar17;
                    *(undefined2 *)((int)pppppppcVar28 + 0x1e) = 0;
                    pppppppcVar26 = (code *******)((uint)uStack_54 >> 0x10);
                    auVar13 = auStack_60;
                    goto LAB_0c4b9c4c;
                  }
LAB_0c4ba132:
                  auVar13 = (undefined1  [4])0x0;
                  pppppppcVar7 = (code *******)FUN_0ca3dfe4(0x2cc09220,0x2f5);
LAB_0c4ba13e:
                  pppppppcVar10 = pppppppcVar26;
                  pppppppcVar28 = pppppppcVar22;
                } while( true );
              }
            }
          }
          pppppppcVar26 = pppppppcVar26 + 8;
        }
        goto LAB_0c4b9bb4;
      }
      pppppppcVar22 = (code *******)&pppppppcStack_e0;
      uStack_144 = 0x2cc1e128;
      uStack_14c = 0x2cc1e140;
      goto LAB_0c4b9a08;
    }
  }
  else {
    pppppppcVar5 = (code *******)((int)auStack_128 << 0x1f);
    if ((int)pppppppcVar5 < 0) {
      pppppppcVar25 = pppppppcStack_124;
      pppppppcVar22 = pppppppcStack_120;
      if (pppppppcVar27 <= pppppppcStack_124) {
LAB_0c4b9738:
        uVar16 = (int)pppppppcVar25 - (int)pppppppcVar27;
        if (uVar16 < 0xfffffff0) {
          if (uVar16 < 0xb) {
            uStack_bc = (code *******)CONCAT31(uStack_bc._1_3_,(char)uVar16 * '\x02');
            iVar24 = (int)&uStack_bc + 1;
            if (uVar16 != 0) goto LAB_0c4b99ec;
          }
          else {
            pppppppcStack_140 = (code *******)(uVar16 + 0x10 & 0xfffffff0);
            iVar24 = FUN_0c9c1e5c(pppppppcStack_140);
            uStack_bc = (code *******)((uint)pppppppcStack_140 | 1);
            uStack_b8 = uVar16;
            iStack_b4 = iVar24;
LAB_0c4b99ec:
            iVar24 = func_0x0c595c58(iVar24,(code *)((int)pppppppcVar22 + (int)pppppppcVar27),uVar16
                                    );
          }
          *(undefined1 *)(iVar24 + uVar16) = 0;
          FUN_0c4b7e60(auStack_60,&uStack_bc);
          uStack_8c = uStack_54;
          puVar3 = puStack_134;
          ppppppcStack_98 = (code ******)auStack_60;
          ppppppcStack_94 = ppppppcStack_5c;
          pppppppcStack_90 = pppppppcStack_58;
          uStack_54 = (code ******)((uint)uStack_54 & 0xffff);
          if (puStack_134 != (uint *)0x0) {
            pppppppcVar27 = (code *******)*puStack_134;
            while (pppppppcVar27 != (code *******)0x0) {
              if (pppppppcVar27 == (code *******)puVar3[2]) {
                pppppppcVar27[1] = (code ******)0x0;
                break;
              }
              pppppppcVar5 = (code *******)pppppppcVar27[2];
              FUN_0ca57f88();
              *puVar3 = (uint)pppppppcVar5;
              pppppppcVar27 = pppppppcVar5;
            }
            if (puStack_134[4] != 0) {
              FUN_0c9c1eac(puStack_134[4],1);
            }
            FUN_0c9c1eac(puStack_134,0x14);
          }
          puStack_88 = puStack_50;
          puStack_134 = puStack_4c;
          puStack_84 = puStack_4c;
          pppppppcStack_148 = (code *******)uStack_40;
          pppppppcStack_80 = pppppppcStack_48;
          pppppppcStack_140 = pppppppcStack_44;
          pppppppcStack_7c = pppppppcStack_44;
          pppppppcStack_78 = (code *******)uStack_40;
          uStack_74 = uStack_40._4_4_;
          uStack_70 = uStack_38;
          uStack_6c = uStack_34;
          uStack_68 = uStack_30;
          iStack_64 = iStack_2c;
          iVar24 = iStack_2c;
          if ((int)uStack_bc << 0x1f < 0) {
            FUN_0c9c1eac(iStack_b4,(uint)uStack_bc & 0xfffffffe);
            iVar24 = extraout_r1_01;
          }
          pppppppcVar25 = (code *******)param_2[1];
          if (pppppppcVar25 != (code *******)0x0) goto LAB_0c4b951e;
          if (uStack_8c._2_2_ != 3) {
            FUN_0ca3dfe4(0x2cc09220,0x3fc,0);
LAB_0c4b9bb4:
            FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4b9bc0:
            pppppppcVar27 = (code *******)auStack_60;
            FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
            goto LAB_0c4b9e64;
          }
          pppppppcVar27 = pppppppcStack_148;
          if (ppppppcStack_98 == (code ******)0x0) goto LAB_0c4b9956;
          pppppppcStack_fc = (code *******)0x100;
          uStack_c8 = 0x100;
          pppppppcStack_e0 = (code *******)&pppppppcStack_110;
          uStack_c4 = 0x144;
          uStack_c0 = 0;
          pppppppcStack_110 = pppppppcVar25;
          pppppppcStack_10c = pppppppcVar25;
          pppppppcStack_108 = pppppppcVar25;
          pppppppcStack_104 = pppppppcVar25;
          pppppppcStack_100 = pppppppcVar25;
          pppppppcStack_dc = pppppppcVar25;
          pppppppcStack_d8 = pppppppcVar25;
          uStack_d4 = pppppppcVar25;
          pppppppcStack_d0 = pppppppcVar25;
          pppppppcStack_cc = pppppppcVar25;
          FUN_0c4b5f8c(pppppppcVar6,&pppppppcStack_e0);
          pppppppcVar5 = (code *******)((int)pppppppcStack_104 + 1);
          if (pppppppcStack_100 < pppppppcVar5) {
            if (pppppppcStack_108 == (code *******)0x0) {
              pppppppcVar5 = pppppppcStack_fc;
              if (pppppppcStack_110 == (code *******)0x0) {
LAB_0c4ba4b6:
                pppppppcStack_110 = (code *******)FUN_0c9c1e5c(1);
                pppppppcVar5 = pppppppcStack_fc;
                pppppppcStack_10c = pppppppcStack_110;
              }
            }
            else {
              pppppppcVar5 = (code *******)
                             ((int)pppppppcStack_100 +
                             (((uint)((int)pppppppcStack_100 + (1 - (int)pppppppcStack_108)) >> 1) -
                             (int)pppppppcStack_108));
            }
            pppppppcVar27 = (code *******)((int)pppppppcStack_104 - (int)pppppppcStack_108);
            pppppppcVar22 = (code *******)((int)pppppppcVar27 + 1);
            if ((code *******)((int)pppppppcVar27 + 1) < pppppppcVar5) {
              pppppppcVar22 = pppppppcVar5;
            }
            if (pppppppcVar22 == (code *******)0x0) {
              FUN_0ca57f88();
              pppppppcStack_108 = (code *******)0x0;
              pppppppcStack_100 = (code *******)0x0;
              pppppppcVar25 = pppppppcStack_104;
              pppppppcStack_104 = pppppppcVar27;
              goto LAB_0c4ba25a;
            }
            pppppppcStack_108 =
                 (code *******)norflash_calib_magic_word_valid_3(pppppppcStack_108,pppppppcVar22);
            pppppppcStack_104 = (code *******)((int)pppppppcStack_108 + (int)pppppppcVar27);
            pppppppcStack_100 = (code *******)((int)pppppppcStack_108 + (int)pppppppcVar22);
            pppppppcVar5 = (code *******)((int)pppppppcStack_104 + 1);
            pppppppcVar25 = pppppppcStack_104;
            if (pppppppcStack_100 < pppppppcVar5) goto LAB_0c4ba25a;
          }
          *(code *)pppppppcStack_104 = (code)0x0;
          pppppppcStack_104 = pppppppcVar5;
          if (pppppppcVar5 == pppppppcStack_108) goto LAB_0c4ba264;
          pppppppcStack_104 = (code *******)((int)pppppppcVar5 + -1);
          iVar24 = FUN_0ca4e878();
          piStack_138[7] = iVar24;
          auStack_60 = (undefined1  [4])0x0;
          FUN_0c4b72c8(pppppppcVar6,auStack_60);
          if ((int)auStack_60 << 0x1f < 0) {
            pppppppcVar5 = pppppppcStack_58;
            if (ppppppcStack_5c != (code ******)0x0) goto LAB_0c4b98d6;
LAB_0c4b9b12:
            FUN_0c9c1eac(pppppppcStack_58,(uint)auStack_60 & 0xfffffffe);
          }
          else if (auStack_60[0] >> 1 != 0) {
            pppppppcVar5 = (code *******)(auStack_60 + 1);
LAB_0c4b98d6:
            iVar24 = FUN_0ca4e878(pppppppcVar5);
            piStack_138[1] = iVar24;
            if ((int)auStack_60 << 0x1f < 0) goto LAB_0c4b9b12;
          }
          FUN_0ca57f88(uStack_d4);
          if (pppppppcStack_d8 != (code *******)0x0) {
            FUN_0c9c1eac(pppppppcStack_d8,1);
          }
          FUN_0ca57f88(pppppppcStack_108);
          pppppppcVar27 = pppppppcStack_148;
          if (pppppppcStack_10c != (code *******)0x0) {
            FUN_0c9c1eac(pppppppcStack_10c,1);
            pppppppcVar27 = pppppppcStack_148;
          }
          goto LAB_0c4b9956;
        }
      }
    }
    else if (pppppppcVar27 <= (code *******)(uint)(auStack_128[0] >> 1)) {
      pppppppcVar25 = (code *******)(uint)(auStack_128[0] >> 1);
      pppppppcVar22 = (code *******)(auStack_128 + 1);
      goto LAB_0c4b9738;
    }
    FUN_0ca47fd4();
    pppppppcStack_140 = pppppppcVar27;
  }
LAB_0c4b9956:
  FUN_0c4b4188(2,0x2cc1e1b8,0x2cc1e15c,0x108);
  goto LAB_0c4b9964;
code_r0x0c4b9b3a:
  pppppppcVar7 = (code *******)(uint)uStack_54._2_2_;
  pppppppcVar26 = pppppppcVar26 + 8;
  if (pppppppcVar7 != (code *******)0x3) {
LAB_0c4b9b6c:
    FUN_0ca3dfe4(0x2cc09220,0x43d,0);
    goto LAB_0c4b9b78;
  }
  goto LAB_0c4b96dc;
LAB_0c4b9d68:
  do {
    pppppppcStack_154 = pppppppcVar6;
    pppppppcStack_158 = pppppppcVar23;
    pppppppcStack_15c = pppppppcVar22;
    pppppppcStack_160 = pppppppcVar27;
    if (uStack_54._2_2_ != 3) {
LAB_0c4ba578:
      FUN_0ca3dfe4(0x2cc09220,0x4a4,0);
      uVar9 = (*(code *)pppppppcVar25)
                        (pppppppcVar26,extraout_r1_13,&UNK_0c4baa79,&UNK_0c4bab09,pppppppcVar5);
      return uVar9;
    }
    if ((*(ushort *)((int)pppppppcVar25 + 0xe) & 0x400) == 0) {
      FUN_0ca3dfe4(0x2cc09220,0x4a5);
      goto LAB_0c4ba578;
    }
    ppppppcVar11 = ppppppcStack_5c;
    pppppppcVar6 = pppppppcStack_58;
    if (ppppppcStack_5c <= (uint)auStack_60) {
      if (ppppppcStack_5c == (code ******)0x0) {
        ppppppcStack_5c = (code ******)0x10;
        puVar20 = (uint *)*puVar3;
        if ((puVar20 == (uint *)0x0) || (*puVar20 < puVar20[1] + 0x200)) {
          uVar16 = puVar3[1];
          if (uVar16 < 0x200) {
            uVar16 = 0x200;
          }
          if (puVar3[3] == 0) {
            uVar15 = FUN_0c9c1e5c(1);
            puVar3[3] = uVar15;
            puVar3[4] = uVar15;
          }
          if ((uVar16 == 0xfffffff4) || (puVar20 = (uint *)FUN_0ca57fd4(), puVar20 == (uint *)0x0))
          {
LAB_0c4ba6e6:
            ppppppcVar11 = ppppppcStack_5c;
            pppppppcVar6 = (code *******)0x0;
            goto LAB_0c4b9df6;
          }
          puVar20[1] = 0;
          *puVar20 = uVar16;
          puVar20[2] = *puVar3;
          *puVar3 = (uint)puVar20;
        }
        uVar16 = puVar20[1];
        puVar20[1] = uVar16 + 0x200;
        ppppppcVar11 = ppppppcStack_5c;
        pppppppcVar6 = (code *******)((int)puVar20 + uVar16 + 0xc);
      }
      else {
        ppppppcVar11 = (code ******)((int)ppppppcStack_5c + ((int)ppppppcStack_5c + 1U >> 1));
        pppppppcVar5 = (code *******)((int)ppppppcVar11 * 0x20);
        if (pppppppcStack_58 == (code *******)0x0) {
          if (pppppppcVar5 != (code *******)0x0) {
            puVar21 = (undefined4 *)*puVar3;
            if ((puVar21 == (undefined4 *)0x0) ||
               (ppppppcStack_5c = ppppppcVar11,
               (code *)*puVar21 < (code *)((int)pppppppcVar5 + puVar21[1]))) {
              pppppppcVar27 = (code *******)puVar3[1];
              if ((code *******)puVar3[1] < pppppppcVar5) {
                pppppppcVar27 = pppppppcVar5;
              }
              ppppppcStack_5c = ppppppcVar11;
              if (puVar3[3] == 0) {
                uVar16 = FUN_0c9c1e5c(1);
                puVar3[3] = uVar16;
                puVar3[4] = uVar16;
              }
              ppppppcVar11 = ppppppcStack_5c;
              if ((pppppppcVar27 == (code *******)0xfffffff4) ||
                 (puVar21 = (undefined4 *)FUN_0ca57fd4(), ppppppcVar11 = ppppppcStack_5c,
                 puVar21 == (undefined4 *)0x0)) goto LAB_0c4ba664;
              puVar21[1] = 0;
              *puVar21 = pppppppcVar27;
              puVar21[2] = *puVar3;
              *puVar3 = (uint)puVar21;
            }
            iVar24 = puVar21[1];
            puVar21[1] = (code *)((int)pppppppcVar5 + iVar24);
            ppppppcVar11 = ppppppcStack_5c;
            pppppppcVar6 = (code *******)((int)puVar21 + iVar24 + 0xc);
            goto LAB_0c4b9df6;
          }
        }
        else if (pppppppcVar5 != (code *******)0x0) {
          pppppppcVar27 = (code *******)((int)ppppppcStack_5c * 0x20);
          if ((code *******)((int)ppppppcStack_5c * 0x20) <= pppppppcVar5 &&
              pppppppcVar5 + (int)ppppppcStack_5c * -8 != (code *******)0x0) {
            puVar21 = (undefined4 *)*puVar3;
            iVar24 = puVar21[1];
            if ((pppppppcStack_58 ==
                 (code *******)(iVar24 + 0xc + (int)ppppppcStack_5c * -0x20 + (int)puVar21)) &&
               (pcVar30 = (code *)((int)pppppppcVar5 + iVar24 + (int)ppppppcStack_5c * -0x20),
               pcVar30 <= (code *)*puVar21)) {
              puVar21[1] = pcVar30;
            }
            else {
              pppppppcVar23 = pppppppcStack_58;
              ppppppcStack_5c = ppppppcVar11;
              if ((code *)*puVar21 < (code *)((int)pppppppcVar5 + iVar24)) {
                pppppppcVar22 = (code *******)puVar3[1];
                if ((code *******)puVar3[1] < pppppppcVar5) {
                  pppppppcVar22 = pppppppcVar5;
                }
                pppppppcVar6 = pppppppcVar25;
                if (puVar3[3] == 0) {
LAB_0c4ba6f8:
                  uVar16 = FUN_0c9c1e5c(1);
                  puVar3[3] = uVar16;
                  puVar3[4] = uVar16;
                  pppppppcVar25 = pppppppcVar6;
                }
                ppppppcVar11 = ppppppcStack_5c;
                if ((pppppppcVar22 == (code *******)0xfffffff4) ||
                   (puVar21 = (undefined4 *)FUN_0ca57fd4(), ppppppcVar11 = ppppppcStack_5c,
                   puVar21 == (undefined4 *)0x0)) goto LAB_0c4ba664;
                puVar21[1] = 0;
                *puVar21 = pppppppcVar22;
                puVar21[2] = *puVar3;
                *puVar3 = (uint)puVar21;
              }
              iVar24 = puVar21[1];
              puVar21[1] = (code *)((int)pppppppcVar5 + iVar24);
              pppppppcVar6 = (code *******)((int)puVar21 + iVar24 + 0xc);
              ppppppcVar11 = ppppppcStack_5c;
              if (pppppppcVar27 != (code *******)0x0) {
                func_0x0c595e30(pppppppcVar6,pppppppcVar23,pppppppcVar27);
                ppppppcVar11 = ppppppcStack_5c;
              }
            }
          }
          goto LAB_0c4b9df6;
        }
LAB_0c4ba664:
        ppppppcStack_5c = ppppppcVar11;
        ppppppcVar11 = ppppppcStack_5c;
        pppppppcVar6 = (code *******)0x0;
      }
    }
LAB_0c4b9df6:
    pppppppcStack_58 = pppppppcVar6;
    ppppppcStack_5c = ppppppcVar11;
    pppppppcVar5 = pppppppcStack_58 + (int)auStack_60 * 8;
    ppppppcVar11 = pppppppcVar25[1];
    ppppppcVar12 = pppppppcVar25[2];
    ppppppcVar17 = pppppppcVar25[3];
    *pppppppcVar5 = *pppppppcVar25;
    pppppppcVar5[1] = ppppppcVar11;
    pppppppcVar5[2] = ppppppcVar12;
    pppppppcVar5[3] = ppppppcVar17;
    *(undefined2 *)((int)pppppppcVar25 + 0xe) = 0;
    pppppppcVar28 = pppppppcVar25 + 8;
    pppppppcVar5 = pppppppcStack_58 + (int)auStack_60 * 8 + 4;
    ppppppcVar29 = (code ******)((int)auStack_60 + 1);
    ppppppcVar11 = pppppppcVar25[5];
    ppppppcVar12 = pppppppcVar25[6];
    ppppppcVar17 = pppppppcVar25[7];
    *pppppppcVar5 = pppppppcVar25[4];
    pppppppcStack_58[(int)auStack_60 * 8 + 5] = ppppppcVar11;
    pppppppcStack_58[(int)auStack_60 * 8 + 6] = ppppppcVar12;
    pppppppcStack_58[(int)auStack_60 * 8 + 7] = ppppppcVar17;
    *(undefined2 *)((int)pppppppcVar25 + 0x1e) = 0;
    pppppppcVar23 = pppppppcStack_158;
    pppppppcVar26 = (code *******)0x0;
    pppppppcVar25 = pppppppcVar28;
    pppppppcVar6 = pppppppcStack_154;
    pppppppcVar27 = pppppppcStack_160;
    pppppppcVar22 = pppppppcStack_15c;
    auStack_60 = (undefined1  [4])ppppppcVar29;
  } while (pppppppcVar28 != pppppppcStack_150);
LAB_0c4b9e3e:
  uStack_11c = 0;
  FUN_0c4b72c8(pppppppcVar27,&uStack_11c);
  if ((int)(uStack_11c << 0x1f) < 0) {
    iVar24 = iStack_114;
    if (iStack_118 != 0) {
LAB_0c4b9e5c:
      iVar24 = FUN_0ca4e878(iVar24);
      piStack_138[1] = iVar24;
    }
  }
  else if ((byte)uStack_11c >> 1 != 0) {
    iVar24 = (int)&uStack_11c + 1;
    goto LAB_0c4b9e5c;
  }
LAB_0c4b9e64:
  pppppppcStack_e8 = (code *******)0x0;
  pppppppcStack_e4 = (code *******)0x100;
  pppppppcStack_f8 = (code *******)0x0;
  pppppppcStack_f4 = (code *******)0x0;
  pppppppcStack_f0 = (code *******)0x0;
  uStack_ec = (code *******)0x0;
  uStack_b8 = 0;
  iStack_b4 = 0;
  iStack_b0 = 0;
  uStack_ac = 0;
  iStack_a0 = 0x144;
  uStack_a8 = 0;
  uStack_9c = 0;
  uStack_bc = (code *******)&pppppppcStack_f8;
  uStack_a4 = 0x100;
  FUN_0c4b5f8c(pppppppcVar27,&uStack_bc);
  pppppppcVar5 = (code *******)((int)uStack_ec + 1);
  if (pppppppcStack_e8 < pppppppcVar5) {
    if (pppppppcStack_f0 != (code *******)0x0) {
      pppppppcVar25 =
           (code *******)
           ((int)pppppppcStack_e8 +
           (((uint)((int)pppppppcStack_e8 + (1 - (int)pppppppcStack_f0)) >> 1) -
           (int)pppppppcStack_f0));
      goto LAB_0c4ba5a0;
    }
    pppppppcVar25 = pppppppcStack_e4;
    if (pppppppcStack_f8 != (code *******)0x0) goto LAB_0c4ba5a0;
    pppppppcVar5 = (code *******)FUN_0c9c1e5c(1);
    goto LAB_0c4ba62a_2;
  }
LAB_0c4b9eb2:
  *(code *)uStack_ec = (code)0x0;
  uStack_ec = pppppppcVar5;
  if (pppppppcVar5 == pppppppcStack_f0) {
LAB_0c4ba264:
    do {
      FUN_0ca3dfe4(0x2cc09334,0x89,0);
LAB_0c4ba62a_2:
      pppppppcVar6 = (code *******)((uint)&pppppppcStack_160 & 0x8300);
      pppppppcVar25 = pppppppcStack_e4;
      pppppppcStack_f8 = pppppppcVar5;
      pppppppcStack_f4 = pppppppcVar5;
LAB_0c4ba5a0:
      pppppppcVar27 = (code *******)((int)uStack_ec - (int)pppppppcStack_f0);
      pppppppcVar5 = (code *******)((int)pppppppcVar27 + 1);
      if ((code *******)((int)pppppppcVar27 + 1) < pppppppcVar25) {
        pppppppcVar5 = pppppppcVar25;
      }
      if (pppppppcVar5 == (code *******)0x0) {
        FUN_0ca57f88();
        pppppppcStack_f0 = (code *******)0x0;
        pppppppcStack_e8 = (code *******)0x0;
        uStack_ec = pppppppcVar27;
      }
      else {
        pppppppcStack_f0 =
             (code *******)norflash_calib_magic_word_valid_3(pppppppcStack_f0,pppppppcVar5);
        uStack_ec = (code *******)((int)pppppppcStack_f0 + (int)pppppppcVar27);
        pppppppcStack_e8 = (code *******)((int)pppppppcStack_f0 + (int)pppppppcVar5);
        pppppppcVar5 = (code *******)((int)uStack_ec + 1);
        pppppppcVar25 = pppppppcStack_e8;
        if (pppppppcVar5 <= pppppppcStack_e8) goto LAB_0c4b9eb2;
      }
LAB_0c4ba25a:
      FUN_0ca3dfe4(0x2cc09334,0x81,0);
      pppppppcVar5 = pppppppcVar25;
    } while( true );
  }
  uStack_ec = (code *******)((int)pppppppcVar5 + -1);
  iVar24 = FUN_0ca4e878();
  piStack_138[7] = iVar24;
  FUN_0ca57f88(iStack_b0);
  if (iStack_b4 != 0) {
    FUN_0c9c1eac(iStack_b4,1);
  }
  FUN_0ca57f88(pppppppcStack_f0);
  if (pppppppcStack_f4 != (code *******)0x0) {
    FUN_0c9c1eac(pppppppcStack_f4,1);
  }
  if ((int)(uStack_11c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_114,uStack_11c & 0xfffffffe);
  }
  puVar3 = puStack_4c;
  if (puStack_4c != (uint *)0x0) {
    while (uVar16 = *puVar3, uVar16 != 0) {
      if (uVar16 == puVar3[2]) {
        *(undefined4 *)(uVar16 + 4) = 0;
        break;
      }
      uVar16 = *(uint *)(uVar16 + 8);
      FUN_0ca57f88();
      *puVar3 = uVar16;
    }
    if (puVar3[4] != 0) {
      FUN_0c9c1eac(puVar3[4],1);
    }
    FUN_0c9c1eac(puVar3,0x14);
  }
  FUN_0ca57f88((code *******)uStack_40);
  if (pppppppcStack_44 != (code *******)0x0) {
    FUN_0c9c1eac(pppppppcStack_44,1);
  }
LAB_0c4b9a08:
  uVar9 = uStack_13c;
  FUN_0c3a0260(uStack_13c,pppppppcVar6);
  pppppppcStack_e0 = (code *******)0x0;
  pppppppcVar22[1] = (code ******)0x0;
  pppppppcVar22[2] = (code ******)0x0;
  FUN_0c3a0228(&pppppppcStack_130,uVar9,*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1],
               uStack_144);
  ppppppcVar11 = ppppppcStack_12c;
  pppppppcVar5 = pppppppcStack_130;
  uVar31 = FUN_0c3a0100(uVar9,extraout_r1,pppppppcStack_130,ppppppcStack_12c);
  uVar9 = uStack_13c;
  uVar8 = (undefined4)((ulonglong)uVar31 >> 0x20);
  if ((int)uVar31 == 3) {
    uVar8 = FUN_0c3a01d0(uStack_13c,uVar8,pppppppcVar5,ppppppcVar11);
    FUN_0c9c2d70(pppppppcVar22,uVar8);
    FUN_0c3a0260(uVar9,uVar8);
    uVar8 = extraout_r1_08;
  }
  FUN_0c3a0250(uStack_13c,uVar8,pppppppcVar5,ppppppcVar11);
  pppppppcVar7 = pppppppcStack_dc;
  if (-1 < (int)(((uint)pppppppcStack_e0 & 0xff) << 0x1f)) {
    pppppppcVar7 = (code *******)(((uint)pppppppcStack_e0 & 0xff) >> 1);
  }
  if (pppppppcVar7 == (code *******)0x9) {
LAB_0c4b9b78:
    iVar24 = FUN_0c9c2e88(pppppppcVar22,0,0xffffffff,0x2cc1e1ac,pppppppcVar7);
    if (iVar24 == 0) {
      *(undefined1 *)(piStack_138 + 6) = 1;
    }
  }
  uVar9 = uStack_13c;
  FUN_0c3a0228(&pppppppcStack_130,uStack_13c,*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1]
               ,uStack_14c);
  ppppppcVar11 = ppppppcStack_12c;
  pppppppcVar5 = pppppppcStack_130;
  uVar31 = FUN_0c3a0100(uVar9,extraout_r1_00,pppppppcStack_130,ppppppcStack_12c);
  uVar9 = uStack_13c;
  iVar24 = (int)((ulonglong)uVar31 >> 0x20);
  if ((int)uVar31 == 7) {
    pppppppcStack_58 = pppppppcVar5;
    uStack_54 = ppppppcVar11;
    uStack_bc = (code *******)0x0;
    uStack_b8 = 0;
    iStack_b4 = 0;
    FUN_0c3a0228(&pppppppcStack_130,uStack_13c,pppppppcVar5,ppppppcVar11,0x2cc1e1dc);
    ppppppcVar12 = ppppppcStack_12c;
    pppppppcVar27 = pppppppcStack_130;
    uVar31 = FUN_0c3a0100(uVar9,extraout_r1_02,pppppppcStack_130,ppppppcStack_12c);
    uVar9 = uStack_13c;
    uVar8 = (undefined4)((ulonglong)uVar31 >> 0x20);
    if ((int)uVar31 == 3) {
      uVar8 = FUN_0c3a01d0(uStack_13c,uVar8,pppppppcVar27,ppppppcVar12);
      FUN_0c9c2d70(&uStack_bc,uVar8);
      FUN_0c3a0260(uVar9,uVar8);
      uVar8 = extraout_r1_12;
    }
    FUN_0c3a0250(uStack_13c,uVar8,pppppppcVar27,ppppppcVar12);
    if ((int)uStack_bc << 0x1f < 0) {
      if (uStack_b8 == 5) {
LAB_0c4ba2ae:
        iVar24 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cc1e1e8,5);
        if (iVar24 != 0) {
          if (-1 < (int)uStack_bc << 0x1f) {
            bVar14 = (byte)uStack_bc >> 1;
            goto LAB_0c4ba1ea;
          }
          goto LAB_0c4b9f9c;
        }
        piStack_138[2] = 2;
        goto LAB_0c4ba20c;
      }
LAB_0c4b9f9c:
      if (uStack_b8 == 4) goto LAB_0c4ba1f0;
LAB_0c4b9fa2:
      FUN_0c9c1eac(iStack_b4,(uint)uStack_bc & 0xfffffffe);
    }
    else {
      bVar14 = (byte)uStack_bc >> 1;
      if (bVar14 == 5) goto LAB_0c4ba2ae;
LAB_0c4ba1ea:
      if (bVar14 == 4) {
LAB_0c4ba1f0:
        iVar24 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cd0f1e4,4);
        if (iVar24 == 0) {
          piStack_138[2] = 1;
        }
LAB_0c4ba20c:
        if ((int)uStack_bc << 0x1f < 0) goto LAB_0c4b9fa2;
      }
    }
    uVar9 = uStack_13c;
    uStack_bc = (code *******)0x0;
    uStack_b8 = 0;
    iStack_b4 = 0;
    FUN_0c3a0228(&pppppppcStack_130,uStack_13c,pppppppcStack_58,uStack_54,0x2cc1e1f0);
    ppppppcVar12 = ppppppcStack_12c;
    pppppppcVar27 = pppppppcStack_130;
    uVar31 = FUN_0c3a0100(uVar9,extraout_r1_03,pppppppcStack_130,ppppppcStack_12c);
    uVar9 = uStack_13c;
    uVar8 = (undefined4)((ulonglong)uVar31 >> 0x20);
    if ((int)uVar31 == 3) {
      uVar8 = FUN_0c3a01d0(uStack_13c,uVar8,pppppppcVar27,ppppppcVar12);
      FUN_0c9c2d70(&uStack_bc,uVar8);
      FUN_0c3a0260(uVar9,uVar8);
      uVar8 = extraout_r1_10;
    }
    FUN_0c3a0250(uStack_13c,uVar8,pppppppcVar27,ppppppcVar12);
    if ((int)uStack_bc << 0x1f < 0) {
      if (uStack_b8 == 5) {
LAB_0c4ba28c:
        iVar24 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cc1e1e8,5);
        if (iVar24 != 0) {
          if (-1 < (int)uStack_bc << 0x1f) {
            bVar14 = (byte)uStack_bc >> 1;
            goto LAB_0c4ba1b6;
          }
          goto LAB_0c4ba002;
        }
        piStack_138[3] = 2;
        goto LAB_0c4ba1d8;
      }
LAB_0c4ba002:
      if (uStack_b8 == 4) goto LAB_0c4ba1bc;
LAB_0c4ba008:
      FUN_0c9c1eac(iStack_b4,(uint)uStack_bc & 0xfffffffe);
    }
    else {
      bVar14 = (byte)uStack_bc >> 1;
      if (bVar14 == 5) goto LAB_0c4ba28c;
LAB_0c4ba1b6:
      if (bVar14 == 4) {
LAB_0c4ba1bc:
        iVar24 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cd0f1e4,4);
        if (iVar24 == 0) {
          piStack_138[3] = 1;
        }
LAB_0c4ba1d8:
        if ((int)uStack_bc << 0x1f < 0) goto LAB_0c4ba008;
      }
    }
    uVar9 = uStack_13c;
    uStack_bc = (code *******)0x0;
    uStack_b8 = 0;
    iStack_b4 = 0;
    FUN_0c3a0228(&pppppppcStack_130,uStack_13c,pppppppcStack_58,uStack_54,0x2cc1e1fc);
    ppppppcVar12 = ppppppcStack_12c;
    pppppppcVar27 = pppppppcStack_130;
    uVar31 = FUN_0c3a0100(uVar9,extraout_r1_04,pppppppcStack_130,ppppppcStack_12c);
    uVar9 = uStack_13c;
    uVar8 = (undefined4)((ulonglong)uVar31 >> 0x20);
    if ((int)uVar31 == 3) {
      uVar8 = FUN_0c3a01d0(uStack_13c,uVar8,pppppppcVar27,ppppppcVar12);
      FUN_0c9c2d70(&uStack_bc,uVar8);
      FUN_0c3a0260(uVar9,uVar8);
      uVar8 = extraout_r1_09;
    }
    FUN_0c3a0250(uStack_13c,uVar8,pppppppcVar27,ppppppcVar12);
    if ((int)uStack_bc << 0x1f < 0) {
      if (uStack_b8 == 5) {
LAB_0c4ba2f2:
        iVar24 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cc1e1e8,5);
        if (iVar24 != 0) {
          if (-1 < (int)uStack_bc << 0x1f) {
            bVar14 = (byte)uStack_bc >> 1;
            goto LAB_0c4ba182;
          }
          goto LAB_0c4ba068;
        }
        piStack_138[4] = 2;
        goto LAB_0c4ba1a4;
      }
LAB_0c4ba068:
      if (uStack_b8 == 4) goto LAB_0c4ba188;
LAB_0c4ba06e:
      FUN_0c9c1eac(iStack_b4,(uint)uStack_bc & 0xfffffffe);
    }
    else {
      bVar14 = (byte)uStack_bc >> 1;
      if (bVar14 == 5) goto LAB_0c4ba2f2;
LAB_0c4ba182:
      if (bVar14 == 4) {
LAB_0c4ba188:
        iVar24 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cd0f1e4,4);
        if (iVar24 == 0) {
          piStack_138[4] = 1;
        }
LAB_0c4ba1a4:
        if ((int)uStack_bc << 0x1f < 0) goto LAB_0c4ba06e;
      }
    }
    uVar9 = uStack_13c;
    uStack_bc = (code *******)0x0;
    uStack_b8 = 0;
    iStack_b4 = 0;
    FUN_0c3a0228(&pppppppcStack_130,uStack_13c,pppppppcStack_58,uStack_54,0x2cc1e208);
    uVar31 = FUN_0c3a0100(uVar9,extraout_r1_05,pppppppcStack_130,ppppppcStack_12c);
    uVar9 = uStack_13c;
    uVar8 = (undefined4)((ulonglong)uVar31 >> 0x20);
    if ((int)uVar31 == 3) {
      uVar8 = FUN_0c3a01d0(uStack_13c,uVar8,pppppppcStack_130,ppppppcStack_12c);
      FUN_0c9c2d70(&uStack_bc,uVar8);
      FUN_0c3a0260(uVar9,uVar8);
      uVar8 = extraout_r1_11;
    }
    FUN_0c3a0250(uStack_13c,uVar8,pppppppcStack_130,ppppppcStack_12c);
    if ((int)uStack_bc << 0x1f < 0) {
      if (uStack_b8 == 5) {
LAB_0c4ba2d0:
        uVar31 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cc1e1e8,5);
        iVar24 = (int)((ulonglong)uVar31 >> 0x20);
        if ((int)uVar31 != 0) {
          if (-1 < (int)uStack_bc << 0x1f) {
            bVar14 = (byte)uStack_bc >> 1;
            goto LAB_0c4ba14c;
          }
          goto LAB_0c4ba0cc;
        }
        piStack_138[5] = 2;
        goto LAB_0c4ba16e;
      }
LAB_0c4ba0cc:
      if (uStack_b8 == 4) goto LAB_0c4ba152;
    }
    else {
      bVar14 = (byte)uStack_bc >> 1;
      iVar24 = extraout_r1_06;
      if (bVar14 == 5) goto LAB_0c4ba2d0;
LAB_0c4ba14c:
      if (bVar14 != 4) goto LAB_0c4b9a90;
LAB_0c4ba152:
      iVar24 = FUN_0c9c2e88(&uStack_bc,0,0xffffffff,0x2cd0f1e4,4);
      if (iVar24 == 0) {
        piStack_138[5] = 1;
      }
LAB_0c4ba16e:
      iVar24 = (int)uStack_bc << 0x1f;
      if (-1 < iVar24) goto LAB_0c4b9a90;
    }
    FUN_0c9c1eac(iStack_b4,(uint)uStack_bc & 0xfffffffe);
    iVar24 = extraout_r1_07;
  }
LAB_0c4b9a90:
  FUN_0c3a0250(uStack_13c,iVar24,pppppppcVar5,ppppppcVar11);
  pppppppcVar27 = pppppppcStack_148;
  if ((int)pppppppcStack_e0 << 0x1f < 0) {
    FUN_0c9c1eac(pppppppcStack_d8,(uint)pppppppcStack_e0 & 0xfffffffe);
    pppppppcVar27 = pppppppcStack_148;
  }
LAB_0c4b9964:
  puVar3 = puStack_134;
  if (puStack_134 != (uint *)0x0) {
    uVar16 = *puStack_134;
    while (uVar16 != 0) {
      if (uVar16 == puVar3[2]) {
        *(undefined4 *)(uVar16 + 4) = 0;
        break;
      }
      uVar16 = *(uint *)(uVar16 + 8);
      FUN_0ca57f88();
      *puVar3 = uVar16;
    }
    if (puStack_134[4] != 0) {
      FUN_0c9c1eac(puStack_134[4],1);
    }
    FUN_0c9c1eac(puStack_134,0x14);
  }
  FUN_0ca57f88(pppppppcVar27);
  if (pppppppcStack_140 != (code *******)0x0) {
    FUN_0c9c1eac(pppppppcStack_140,1);
  }
  if ((int)((uint)(byte)*(code *)pppppppcVar23 << 0x1f) < 0) {
    FUN_0c9c1eac(pppppppcVar23[2],(uint)*pppppppcVar23 & 0xfffffffe);
  }
  return 0;
}


