// FUN_0c259930 @ 0xc259930  (thumb)

undefined4
FUN_0c259930(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 extraout_r1;
  undefined4 uVar12;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  int extraout_r1_15;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 in_stack_fffffed8;
  uint uStack_110;
  uint uStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_bc;
  undefined8 uStack_b8;
  int *piStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  uint uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int iStack_38;
  
  uVar4 = (undefined4)((ulonglong)in_stack_fffffed8 >> 0x20);
  iVar9 = param_6[2];
  iVar10 = param_6[3];
  if (param_4 != -1) {
    uVar4 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar4;
  }
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  piStack_b0 = param_1;
  uVar27 = FUN_0c230b48();
  iStack_d4 = (int)uVar27;
  if (iStack_d4 == 0) {
    uStack_9c = 0xffffffff;
  }
  piStack_64 = &iStack_60;
  uStack_40 = 0x400000000;
  iStack_38 = 0;
  iStack_ac = iStack_d4;
  piStack_68 = param_1;
  uVar28 = FUN_0c21a550(param_1,(int)((ulonglong)uVar27 >> 0x20),*param_6,param_6[1],0);
  uVar11 = (uint)(uVar28 >> 0x20);
  piVar5 = (int *)uVar28;
  piVar17 = param_1;
  if (uVar11 == 6) {
    uStack_d0 = 0;
    iStack_dc = 3;
    uVar32 = 0x300000000;
    uVar29 = 0x300000000;
    uVar31 = 0x300000000;
    uVar30 = 0x300000000;
    uVar3 = 0x300000000;
  }
  else {
    if (iVar10 != -1) goto LAB_0c2599d6;
    uVar15 = (uint)*(ushort *)(iVar9 + 6);
    if (uVar15 == 0xd) {
LAB_0c259d62:
      iStack_d8 = 3;
      cVar1 = '\x01';
      uVar29 = (ulonglong)uVar11 << 0x20;
LAB_0c2599f4:
      piStack_e8 = (int *)uVar29;
      uVar3 = CONCAT44(iStack_d8,piStack_e8);
      uVar27 = FUN_0c223e3c(param_1,(int)(uVar29 >> 0x20),param_3,0xffffffff,0x70,uVar4,param_3,
                            0xffffffff,0);
      uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
      uVar27 = FUN_0c215e58(param_1,uVar12,(int)uVar27,uVar12);
      uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
      if ((int)uVar27 < 0) goto LAB_0c25a0cc;
      if ((int)uVar27 == 0) {
        uVar27 = FUN_0c2492d8(param_1,uVar12,param_3,0xffffffff,uVar28);
        iVar23 = (int)((ulonglong)uVar27 >> 0x20);
        if (iVar23 == 6) {
LAB_0c25a0b8:
          iStack_dc = 3;
          uVar30 = 0x300000000;
        }
        else {
          if (iVar23 == 2) {
            uVar30 = 0x300000000;
LAB_0c259ab8:
            if ((int)uStack_40 < 1) {
              uStack_110 = 0;
              uVar32 = 0x300000000;
              uVar29 = 0x300000000;
              uVar31 = 0x300000000;
            }
            else {
              uStack_110 = 0;
              uVar31 = 0x300000000;
              iStack_104 = 0;
              uVar29 = 0x300000000;
              uVar32 = 0x300000000;
LAB_0c259ae6:
              do {
                piStack_e4 = (int *)uVar30;
                uStack_f8 = (undefined4)(uVar32 >> 0x20);
                iStack_d4 = (int)uVar32;
                uStack_ec = (undefined4)(uVar31 >> 0x20);
                iStack_f4 = (int)(uVar29 >> 0x20);
                uStack_fc = (undefined4)uVar29;
                iVar23 = piStack_64[iStack_104 * 2];
                iVar13 = (piStack_64 + iStack_104 * 2)[1];
                uVar27 = FUN_0c2241fc(param_1,&uStack_bc,iVar23,iVar13);
                if ((int)uVar27 < 0) {
LAB_0c25a1b8:
                  iStack_dc = (int)(uVar30 >> 0x20);
                  uStack_d0 = 0;
                  iStack_d4 = iStack_ac;
                  piVar17 = piStack_b0;
                  goto LAB_0c259fe0;
                }
                FUN_0c214a60(param_1,(int)((ulonglong)uVar27 >> 0x20),piStack_e4,
                             (int)(uVar30 >> 0x20));
                uVar12 = 0;
                uVar27 = FUN_0c2242c0(param_1,extraout_r1,iVar23,iVar13,0);
                uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
                uVar30 = FUN_0c21a6a0(param_1,uVar4,(int)uVar27,uVar4);
                iVar7 = (int)(uVar30 >> 0x20);
                piVar17 = (int *)uVar30;
                if (iVar7 == 6) goto LAB_0c25a1b8;
                uVar27 = FUN_0c223e3c(param_1,iVar7,iVar23,iVar13,0x59,uVar12,iVar23,iVar13,0);
                iVar7 = FUN_0c222334(param_1,&uStack_b8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20)
                                    );
                if (iVar7 != 0) goto LAB_0c25a1b8;
                iVar7 = uStack_b8._4_4_;
                uVar15 = piVar5[1] & 0x7fffffff;
                uStack_108 = (uint)uStack_b8;
                iStack_100 = uStack_b8._4_4_;
                if (-uStack_b8._4_4_ < (int)(uint)(uVar15 < (uint)uStack_b8)) {
                  uStack_b8 = (ulonglong)(uint)piVar5[1] & 0xffffffff7fffffff;
                  uStack_108 = uVar15;
                  iStack_100 = 0;
                }
                else if ((longlong)uStack_b8 < 0) {
                  uStack_108 = 0;
                  iStack_100 = 0;
                  uStack_b8 = 0;
                }
                FUN_0c214a60(param_1,iVar7,(int)uVar31,uStack_ec);
                *(int *)param_1[9] = *(int *)param_1[9] + 1;
                uVar31 = FUN_0c2473f0(param_1);
                iVar7 = (int)(uVar31 >> 0x20);
                uVar4 = (undefined4)uVar31;
                if (iVar7 == 6) goto LAB_0c25a1b8;
                if (0xfffffff4ffffffff < uVar30) {
                  *piVar17 = *piVar17 + 1;
                }
                iVar16 = 0;
                uVar27 = FUN_0c225a80(param_1,iVar7,uVar4,iVar7,0,uVar30,0x4007);
                uVar15 = uStack_bc;
                uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
                if ((int)uVar27 < 0) goto LAB_0c25a1b8;
                uVar20 = 1;
                if (1 < uStack_bc) {
                  iVar21 = 0;
                  do {
                    uVar27 = FUN_0c2242c0(param_1,uVar12,iVar23,iVar13,uVar20);
                    iVar16 = (int)((ulonglong)uVar27 >> 0x20);
                    if (iVar16 == 6) goto LAB_0c25a1b8;
                    if (iVar16 != 3) {
                      uVar27 = FUN_0c21a6a0(param_1,iVar16,(int)uVar27,iVar16);
                      if ((int)((ulonglong)uVar27 >> 0x20) == 6) goto LAB_0c25a1b8;
                    }
                    iVar16 = iVar21;
                    uVar27 = FUN_0c2257d0(param_1,(int)((ulonglong)uVar27 >> 0x20),uVar4,iVar7,
                                          uVar20,iVar21,(int)uVar27);
                    uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    if ((int)uVar27 < 0) goto LAB_0c25a1b8;
                    bVar25 = 0xfffffffe < uVar20;
                    uVar20 = uVar20 + 1;
                    iVar21 = iVar21 + (uint)bVar25;
                  } while (uVar20 < uVar15);
                }
                FUN_0c214a60(param_1,uVar12,iStack_d4,uStack_f8);
                uVar32 = FUN_0c223e3c(param_1,0x89,iVar23,iVar13,0x89,iVar16,iVar23,iVar13,0);
                iVar23 = (int)(uVar32 >> 0x20);
                piVar6 = (int *)uVar32;
                if (iVar23 == 6) goto LAB_0c25a1b8;
                if (cVar1 != '\0') {
                  uVar27 = FUN_0c2257d0(param_1,iVar23,uVar4,iVar7,uVar20,(int)uVar20 >> 0x1f,
                                        uStack_108);
                  if (-1 < (int)uVar27) {
                    piVar8 = (int *)((ulonglong)uVar27 >> 0x20);
                    if (0xfffffff4ffffffff < uVar28) {
                      *piVar5 = *piVar5 + 1;
                      piVar8 = piVar5;
                    }
                    uVar27 = FUN_0c2257d0(param_1,piVar8,uVar4,iVar7,uVar20 + 1,
                                          (int)(uVar20 + 1) >> 0x1f,piVar5);
                    if (-1 < (int)uVar27) {
                      if (iVar23 != 3) {
                        piVar8 = (int *)((ulonglong)uVar27 >> 0x20);
                        if (0xfffffff4ffffffff < uVar32) {
                          *piVar6 = *piVar6 + 1;
                          piVar8 = piVar6;
                        }
                        iVar23 = FUN_0c2257d0(param_1,piVar8,uVar4,iVar7,uVar20 + 2,
                                              (int)(uVar20 + 2) >> 0x1f,piVar6);
                        if (iVar23 < 0) goto LAB_0c25a1b8;
                      }
                      uStack_98._0_4_ = (int *)0x0;
                      uStack_98._4_4_ = 3;
                      uStack_90 = uVar31;
                      FUN_0c214a60(param_1,iVar7,uStack_fc,iStack_f4);
                      uVar27 = FUN_0c2597d8(param_1,extraout_r1_13,iVar9,iVar10,2,&uStack_98,0);
                      uVar4 = (undefined4)((ulonglong)uVar27 >> 0x20);
                      uVar29 = FUN_0c21a6a0(param_1,uVar4,(int)uVar27,uVar4);
                      goto LAB_0c259cee;
                    }
                  }
                  goto LAB_0c25a1b8;
                }
                if (iVar23 == 3) {
                  uVar27 = 0x300000000;
                }
                else {
                  uVar27 = FUN_0c23f2f4(param_1,iVar23,piVar6);
                  if ((int)((ulonglong)uVar27 >> 0x20) == 6) goto LAB_0c25a1b8;
                }
                uStack_88 = uStack_108;
                iStack_84 = iStack_100;
                iStack_70 = (int)piStack_e8;
                iStack_6c = iStack_d8;
                uStack_80 = uVar31;
                uStack_78 = uVar27;
                uStack_90 = uVar28;
                uStack_98 = uVar30;
                FUN_0c214a60(param_1,iStack_d8,uStack_fc,iStack_f4);
                uVar29 = FUN_0c235968(param_1,&uStack_98);
                FUN_0c214a60(param_1,(int)(uVar29 >> 0x20),(int)uVar27,
                             (int)((ulonglong)uVar27 >> 0x20));
LAB_0c259cee:
                iStack_f4 = (int)(uVar29 >> 0x20);
                uStack_fc = (undefined4)uVar29;
                if (iStack_f4 == 6) goto LAB_0c25a1b8;
                iVar23 = (int)uStack_110 >> 0x1f;
                if ((int)((iStack_100 - iVar23) - (uint)(uStack_108 < uStack_110)) < 0 !=
                    (SBORROW4(iStack_100,iVar23) !=
                    SBORROW4(iStack_100 - iVar23,(uint)(uStack_108 < uStack_110)))) {
                  iStack_104 = iStack_104 + 1;
                  if ((int)uStack_40 <= iStack_104) break;
                  goto LAB_0c259ae6;
                }
                FUN_0c22ea78(&piStack_b0,piVar5,uStack_110,uStack_108);
                FUN_0c22eb1c(&piStack_b0,extraout_r1_14,uStack_fc,iStack_f4);
                iStack_104 = iStack_104 + 1;
                uStack_110 = uStack_108 + (piVar17[1] & 0x7fffffffU);
              } while (iStack_104 < (int)uStack_40);
            }
            iStack_dc = (int)(uVar30 >> 0x20);
            FUN_0c22ea78(&piStack_b0,piVar5,uStack_110,piVar5[1] & 0x7fffffff);
            uStack_d0 = FUN_0c212220(&piStack_b0);
            goto LAB_0c259fea;
          }
          if (iStack_38 != 0) goto LAB_0c25a0b8;
          iVar13 = (int)uStack_40;
          if ((int)uStack_40 < uStack_40._4_4_) {
LAB_0c259a9e:
            uStack_40 = CONCAT44(uStack_40._4_4_,iVar13 + 1);
            piStack_64[iVar13 * 2] = (int)uVar27;
            piStack_64[iVar13 * 2 + 1] = iVar23;
            uVar30 = 0x300000000;
            goto LAB_0c259ab8;
          }
          uVar15 = (int)uStack_40 + ((int)uStack_40 >> 1) + 0x1fU & 0xffffffef;
          iVar13 = uVar15 << 3;
          if (piStack_64 == &iStack_60) {
            piVar6 = (int *)FUN_0c22c4ac(piStack_68,0,iVar13,&uStack_98);
            if (piVar6 != (int *)0x0) {
              *piVar6 = iStack_60;
              piVar6[1] = iStack_5c;
              piVar6[2] = iStack_58;
              piVar6[3] = iStack_54;
              piVar6[4] = iStack_50;
              piVar6[5] = iStack_4c;
              piVar6[6] = iStack_48;
              piVar6[7] = iStack_44;
              goto LAB_0c259a8c;
            }
          }
          else {
            piVar6 = (int *)FUN_0c22c4ac(piStack_68,piStack_64,iVar13,&uStack_98);
            if (piVar6 != (int *)0x0) {
LAB_0c259a8c:
              iVar13 = (int)uStack_40;
              uStack_40 = (ulonglong)(uVar15 + ((uint)(int *)uStack_98 >> 3)) << 0x20;
              piStack_64 = piVar6;
              goto LAB_0c259a9e;
            }
          }
          uVar30 = CONCAT44(3,piVar6);
LAB_0c25a2da:
          iStack_dc = (int)(uVar30 >> 0x20);
          FUN_0c214b2c(&piStack_68);
          FUN_0c214a60(piStack_68,extraout_r1_12,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          iStack_38 = -1;
        }
LAB_0c259fa8:
        uStack_d0 = 0;
        uVar31 = 0x300000000;
        uVar32 = 0x300000000;
        uVar29 = 0x300000000;
        goto LAB_0c259fe0;
      }
      uVar27 = FUN_0c223e3c(param_1,uVar12,param_3,0xffffffff,0x71,uVar4,param_3,0xffffffff,0);
      uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
      uVar33 = FUN_0c215e58(param_1,uVar12,(int)uVar27,uVar12);
      if (-1 < (int)uVar33) {
        uVar27 = FUN_0c23b1cc(param_1,(int)((ulonglong)uVar33 >> 0x20),param_3,0xffffffff,0x57,uVar4
                              ,0,0x4000);
        iVar23 = (int)((ulonglong)uVar27 >> 0x20);
        if (-1 < (int)uVar27) {
          if ((piStack_e8 != (int *)0x0) && ((*(uint *)((int)piStack_e8 + 4) & 0x7fffffff) == 0)) {
            uVar27 = FUN_0c223e3c(param_1,iVar23,param_3,0xffffffff,0x3e,uVar4,param_3,0xffffffff,0)
            ;
            iVar23 = (int)((ulonglong)uVar27 >> 0x20);
            if (iVar23 == 6) {
LAB_0c25a262:
              if (*(short *)(param_3 + 6) == 0x12) {
                uStack_90._0_4_ = 0;
                uStack_90._4_4_ = 0;
                uStack_88 = 0;
                iStack_84 = 0;
                uStack_98._0_4_ = param_1;
                uVar27 = FUN_0c230b48(param_1);
                uStack_98._4_4_ = (int)uVar27;
                if (uStack_98._4_4_ == 0) {
                  iStack_84 = -1;
                }
                uVar27 = FUN_0c21a550(param_1,(int)((ulonglong)uVar27 >> 0x20),piVar5,uVar11,0);
                iVar23 = (int)((ulonglong)uVar27 >> 0x20);
                iVar10 = (int)uVar27;
                iVar9 = iVar23;
                if (iVar23 == 6) {
LAB_0c25a6ca:
                  piVar6 = (int *)0x0;
                }
                else {
                  iVar13 = *(int *)(param_3 + 0x24) + 0x10;
                  uVar29 = FUN_0c274870(iVar13);
                  if ((uVar29 & 0x21) != 0) {
                    uVar27 = FUN_0c223e3c(param_1,(int)(uVar29 >> 0x20),param_3,0xffffffff,0x57,
                                          uVar4,param_3,0xffffffff,0);
                    iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                    if (iVar9 != 6) {
                      uVar27 = FUN_0c222334(param_1,&uStack_b8,(int)uVar27,iVar9);
                      iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                      if ((int)uVar27 == 0) goto LAB_0c25a37c;
                    }
                    goto LAB_0c25a6ca;
                  }
                  uStack_b8 = 0;
LAB_0c25a37c:
                  iVar9 = FUN_0c274860(iVar13);
                  if (iVar9 < 1) {
                    piVar6 = (int *)0x0;
                  }
                  else {
                    uVar27 = FUN_0c23011c(param_1,iVar9 * 8);
                    iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                    piVar6 = (int *)uVar27;
                    if (piVar6 == (int *)0x0) goto LAB_0c25a6ca;
                  }
                  uVar15 = 0;
                  uVar20 = *(uint *)(iVar10 + 4);
                  uVar14 = uVar20 & 0x7fffffff;
                  bVar2 = *(byte *)(iVar10 + 7) >> 7;
                  uVar24 = (uint)bVar2;
                  iVar7 = iVar10 + 0x10;
                  if (-uStack_b8._4_4_ < (int)(uint)(uVar14 < (uint)uStack_b8)) {
LAB_0c25a444:
                    uVar27 = FUN_0c22ea78(&uStack_98,iVar10,uVar15,uVar20 & 0x7fffffff);
                    iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                    if ((int)uVar27 == 0) {
                      FUN_0c214a60(param_1,iVar9,iVar10,iVar23);
                      (**(code **)(param_1[4] + 4))(param_1[4] + 0x10,piVar6);
                      uStack_d0 = FUN_0c212220(&uStack_98);
                      goto LAB_0c25a0e6;
                    }
                  }
                  else {
                    if ((uVar29 & 1) != 0) {
                      if ((uVar29 & 0x10) == 0) {
                        uVar19 = (uint)uStack_b8;
                        uVar22 = 0;
                        do {
                          while( true ) {
                            uVar18 = (uint)bVar2;
                            uVar27 = FUN_0c2747ac(piVar6,iVar13,iVar7,uVar19,uVar14,uVar24,param_1);
                            if ((int)uVar27 != 1) goto LAB_0c25a782;
                            uVar15 = piVar6[1] - iVar7 >> uVar24;
                            uVar18 = *piVar6 - iVar7 >> uVar24;
                            uStack_b8 = (ulonglong)(int)uVar15;
                            uStack_bc = uVar15;
                            if ((int)uVar22 < (int)uVar18) {
                              uVar27 = FUN_0c22ea78(&uStack_98,iVar10,uVar22);
                              iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                              if ((int)uVar27 != 0) goto LAB_0c25a49a;
                            }
                            uVar20 = *(uint *)(iVar10 + 4);
                            uVar14 = uVar20 & 0x7fffffff;
                            uVar22 = uVar15;
                            if (uVar18 == uVar15) break;
                            uVar19 = uVar15;
                            if (-((int)uVar15 >> 0x1f) < (int)(uint)(uVar14 < uVar15))
                            goto LAB_0c25a444;
                          }
                          uVar19 = uVar15 + 1;
                          uStack_b8 = (ulonglong)(int)uVar19;
                          uStack_bc = uVar19;
                        } while ((int)(uint)(uVar14 < uVar19) <= -((int)uVar19 >> 0x1f));
                      }
                      else {
                        uVar20 = (uint)uStack_b8;
                        uVar22 = 0;
                        do {
                          uVar18 = (uint)bVar2;
                          uVar27 = FUN_0c2747ac(piVar6,iVar13,iVar7,uVar20,uVar14,uVar24,param_1);
                          if ((int)uVar27 != 1) goto LAB_0c25a782;
                          uVar15 = piVar6[1] - iVar7 >> uVar24;
                          iVar16 = (int)uVar15 >> 0x1f;
                          uVar18 = *piVar6 - iVar7 >> uVar24;
                          uStack_b8 = (ulonglong)(int)uVar15;
                          uStack_bc = uVar15;
                          if ((int)uVar22 < (int)uVar18) {
                            uVar27 = FUN_0c22ea78(&uStack_98,iVar10,uVar22);
                            iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                            if ((int)uVar27 != 0) goto LAB_0c25a49a;
                          }
                          uVar14 = *(uint *)(iVar10 + 4) & 0x7fffffff;
                          uVar20 = uVar15;
                          if (uVar18 == uVar15) {
                            if ((uVar15 < uVar14) && (*(char *)(iVar10 + 7) < '\0')) {
                              FUN_0c20f604(iVar10,&uStack_bc);
                              iVar16 = (int)uStack_bc >> 0x1f;
                              uVar20 = uStack_bc;
                            }
                            else {
                              uStack_bc = uVar15 + 1;
                              iVar16 = (int)uStack_bc >> 0x1f;
                              uVar20 = uStack_bc;
                            }
                          }
                          uStack_b8 = CONCAT44(iVar16,uVar20);
                          uVar22 = uVar15;
                        } while ((int)(uint)(uVar14 < uVar20) <= -iVar16);
                        uVar20 = *(uint *)(iVar10 + 4);
                      }
                      goto LAB_0c25a444;
                    }
                    uVar18 = (uint)bVar2;
                    uVar27 = FUN_0c2747ac(piVar6,iVar13,iVar7,(uint)uStack_b8,uVar14,uVar24,param_1)
                    ;
                    uVar22 = 0;
                    if ((int)uVar27 == 1) {
                      uVar15 = piVar6[1] - iVar7 >> uVar24;
                      uStack_b8 = (ulonglong)(int)uVar15;
                      iVar9 = iVar7;
                      uStack_bc = uVar15;
                      if (0 < *piVar6 - iVar7 >> uVar24) {
                        uVar27 = FUN_0c22ea78(&uStack_98,iVar10,0);
                        iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                        if ((int)uVar27 != 0) goto LAB_0c25a49a;
                      }
                      uVar27 = FUN_0c23b1cc(param_1,iVar9,param_3,0xffffffff,0x57,uVar18,uVar15,0,
                                            0x4000);
                      iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                      if (-1 < (int)uVar27) goto LAB_0c25a760;
                    }
                    else {
LAB_0c25a782:
                      if (-1 < (int)uVar27) {
                        uVar15 = uVar22;
                        if (((int)uVar27 == 2) || ((uVar29 & 0x21) != 0)) {
                          uVar27 = FUN_0c23b1cc(param_1,(int)((ulonglong)uVar27 >> 0x20),param_3,
                                                0xffffffff,0x57,uVar18,0,0,0x4000);
                          iVar9 = (int)((ulonglong)uVar27 >> 0x20);
                          if ((int)uVar27 < 0) goto LAB_0c25a49a;
                        }
LAB_0c25a760:
                        uVar20 = *(uint *)(iVar10 + 4);
                        goto LAB_0c25a444;
                      }
                      FUN_0c22c384(param_1,0x2cbe2b78);
                      iVar9 = extraout_r1_15;
                    }
                  }
                }
LAB_0c25a49a:
                FUN_0c214a60(param_1,iVar9,iVar10,iVar23);
                (**(code **)(param_1[4] + 4))(param_1[4] + 0x10,piVar6);
                (**(code **)(((int *)uStack_98)[4] + 4))
                          (((int *)uStack_98)[4] + 0x10,uStack_98._4_4_);
              }
              else {
                FUN_0c228448(param_1,0x12);
              }
              uStack_d0 = 0;
              uVar3 = CONCAT44(iStack_d8,piStack_e8);
              goto LAB_0c25a0e6;
            }
            uVar26 = *(undefined8 *)(param_1 + 0x12);
            uVar34 = FUN_0c21609c(param_1,iVar23,(int)uVar27,iVar23,uVar26);
            uVar4 = (undefined4)((ulonglong)uVar26 >> 0x20);
            FUN_0c214a60(param_1,(int)((ulonglong)uVar34 >> 0x20),(int)uVar27,iVar23);
            iVar23 = extraout_r1_00;
            if ((int)uVar34 != 0) {
              uVar27 = FUN_0c223e3c(param_1,extraout_r1_00,param_3,0xffffffff,0x88,uVar4,param_3,
                                    0xffffffff,0);
              iVar13 = (int)((ulonglong)uVar27 >> 0x20);
              iVar23 = (int)uVar27;
              if (iVar13 == 6) goto LAB_0c25a262;
              if (iVar13 == -1) {
                iVar13 = -1;
                if (((*(short *)(iVar23 + 6) == 0xc) &&
                    (iVar13 = *(int *)(iVar23 + 0x24), iVar13 == 0xc248ed5)) &&
                   (*(short *)(iVar23 + 0x2a) == 0)) {
                  FUN_0c214a60(param_1,0xc248ed5,iVar23,0xffffffff);
                  goto LAB_0c25a262;
                }
                FUN_0c214a60(param_1,iVar13,iVar23,0xffffffff);
                iVar23 = extraout_r1_09;
              }
              else {
                FUN_0c214a60(param_1,iVar13,iVar23,iVar13);
                iVar23 = extraout_r1_11;
              }
            }
          }
          uVar30 = 0x300000000;
          do {
            do {
              iStack_dc = (int)(uVar30 >> 0x20);
              piVar6 = (int *)uVar30;
              uVar27 = FUN_0c2492d8(param_1,iVar23,param_3,0xffffffff,uVar28);
              iVar23 = (int)((ulonglong)uVar27 >> 0x20);
              if (iVar23 == 6) goto LAB_0c259fa8;
              if (iVar23 == 2) goto LAB_0c259ab8;
              if (iStack_38 != 0) goto LAB_0c259fa8;
              uVar29 = ZEXT48(piStack_64);
              iVar13 = (int)uStack_40;
              if (uStack_40._4_4_ <= (int)uStack_40) {
                uVar15 = (int)uStack_40 + ((int)uStack_40 >> 1) + 0x1fU & 0xffffffef;
                iVar13 = uVar15 << 3;
                if (piStack_64 == &iStack_60) {
                  piVar8 = (int *)FUN_0c22c4ac(piStack_68,0,iVar13,&uStack_98);
                  uVar29 = CONCAT44(iStack_4c,piVar8);
                  if (piVar8 == (int *)0x0) goto LAB_0c25a2da;
                  *piVar8 = iStack_60;
                  piVar8[1] = iStack_5c;
                  piVar8[2] = iStack_58;
                  piVar8[3] = iStack_54;
                  piVar8[4] = iStack_50;
                  piVar8[5] = iStack_4c;
                  piVar8[6] = iStack_48;
                  piVar8[7] = iStack_44;
                }
                else {
                  uVar29 = FUN_0c22c4ac(piStack_68,piStack_64,iVar13,&uStack_98);
                  if ((int)uVar29 == 0) goto LAB_0c25a2da;
                }
                iVar13 = (int)uStack_40;
                uStack_40 = (ulonglong)(uVar15 + ((uint)(int *)uStack_98 >> 3)) << 0x20;
              }
              piStack_64 = (int *)uVar29;
              uStack_40 = CONCAT44(uStack_40._4_4_,iVar13 + 1);
              *(int *)((int)piStack_64 + iVar13 * 8) = (int)uVar27;
              *(int *)((int)piStack_64 + (iVar13 * 2 + 1) * 4) = iVar23;
              if ((0xfffffff4ffffffff < uVar30) &&
                 (iVar13 = *piVar6, *piVar6 = iVar13 + -1, iVar13 + -1 < 1)) {
                FUN_0c2149a4(param_1[4],(int)(uVar29 >> 0x20),piVar6,iStack_dc);
                uVar29 = CONCAT44(extraout_r1_07,piStack_64);
              }
              piStack_64 = (int *)uVar29;
              uVar12 = 0;
              uVar29 = FUN_0c2242c0(param_1,(int)(uVar29 >> 0x20),(int)uVar27,iVar23,0);
              uVar4 = (undefined4)(uVar29 >> 0x20);
              piVar6 = (int *)uVar29;
              uVar30 = FUN_0c21a550(param_1,uVar4,piVar6,uVar4,0);
              iStack_dc = (int)(uVar30 >> 0x20);
              iVar23 = iStack_dc;
              if ((0xfffffff4ffffffff < uVar29) &&
                 (iVar13 = *piVar6, *piVar6 = iVar13 + -1, iVar13 + -1 < 1)) {
                FUN_0c2149a4(param_1[4],iStack_dc,piVar6,uVar4);
                iVar23 = extraout_r1_08;
              }
              if (iStack_dc == 6) goto LAB_0c259fa8;
            } while ((iStack_dc != -7) || ((*(uint *)((int)uVar30 + 4) & 0x7fffffff) != 0));
            uVar27 = FUN_0c223e3c(param_1,iVar23,param_3,0xffffffff,0x57,uVar12,param_3,0xffffffff,0
                                 );
            iVar23 = FUN_0c222334(param_1,&uStack_98,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
            if (iVar23 < 0) break;
            if ((((int)uVar33 == 0) ||
                ((int)(uint)((int *)uStack_98 < (int *)(piVar5[1] & 0x7fffffffU)) <= uStack_98._4_4_
                )) || (-1 < *(char *)((int)piVar5 + 7))) {
              iVar13 = uStack_98._4_4_ + (uint)((int *)0xfffffffe < (int *)uStack_98);
              iVar23 = (int)(int *)uStack_98 + 1U;
              if (iVar13 == (int)((int)(int *)uStack_98 + 1U) >> 0x1f) goto LAB_0c259f68;
              uVar27 = FUN_0ca9d3b0();
              uVar15 = (uint)((ulonglong)uVar27 >> 0x20);
              iVar7 = (int)uVar27;
              iVar23 = 0;
              uVar20 = uVar15 & 0x7fffffff;
              iVar13 = (0x7ff00000 - uVar20) - (uint)(iVar7 != 0);
              if (uVar20 < 0x7ff00000 || 0x7ff00000 - uVar20 < (uint)(iVar7 == 0)) {
                iVar16 = uVar15 + 0x8007fff4;
                iVar23 = iVar7;
              }
              else {
                iVar16 = -0xc;
              }
            }
            else {
              uStack_b8 = CONCAT44(uStack_b8._4_4_,(int *)uStack_98);
              FUN_0c20f604(piVar5,&uStack_b8);
              iVar23 = (uint)uStack_b8;
              iVar13 = extraout_r1_10;
LAB_0c259f68:
              iVar16 = 0;
            }
            uVar27 = FUN_0c23b1cc(param_1,iVar13,param_3,0xffffffff,0x57,uVar12,iVar23,iVar16,0x4000
                                 );
            iVar23 = (int)((ulonglong)uVar27 >> 0x20);
          } while (-1 < (int)uVar27);
          uVar30 = CONCAT44(0xfffffff9,(int)uVar30);
          goto LAB_0c259fa8;
        }
      }
LAB_0c25a0cc:
      uStack_d0 = 0;
      uVar3 = CONCAT44(iStack_d8,piStack_e8);
    }
    else {
      if (uVar15 == 0x29) {
        cVar1 = *(char *)(*(int *)(iVar9 + 0x20) + 0x10);
        if (cVar1 != '\0') {
          uVar29 = (ulonglong)uVar11 << 0x20;
          iStack_d8 = 3;
          goto LAB_0c2599f4;
        }
      }
      else if (*(int *)(*(int *)(param_1[4] + 0x44) + uVar15 * 0x18 + 0x10) != 0) goto LAB_0c259d62;
LAB_0c2599d6:
      uVar29 = FUN_0c21a550(param_1,uVar11,iVar9,iVar10,0);
      iStack_d8 = (int)(uVar29 >> 0x20);
      if (iStack_d8 != 6) {
        cVar1 = '\0';
        goto LAB_0c2599f4;
      }
      uStack_d0 = 0;
      uVar3 = uVar29;
    }
LAB_0c25a0e6:
    uVar31 = 0x300000000;
    uVar32 = 0x300000000;
    iStack_dc = 3;
    uVar29 = 0x300000000;
    uVar30 = 0x300000000;
  }
LAB_0c259fe0:
  (**(code **)(piVar17[4] + 4))(piVar17[4] + 0x10,iStack_d4);
LAB_0c259fea:
  uStack_cc = (undefined4)(uVar31 >> 0x20);
  piVar6 = (int *)uVar31;
  iStack_d8 = (int)(uVar3 >> 0x20);
  piStack_e8 = (int *)uVar3;
  uStack_f8 = (undefined4)(uVar32 >> 0x20);
  piVar8 = (int *)uVar32;
  piStack_e4 = (int *)uVar30;
  iStack_f4 = (int)(uVar29 >> 0x20);
  piVar17 = (int *)uVar29;
  FUN_0c214b2c(&piStack_68);
  uVar4 = extraout_r1_01;
  if ((0xfffffff4ffffffff < uVar3) &&
     (iVar9 = *piStack_e8, *piStack_e8 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],extraout_r1_01,piStack_e8,iStack_d8);
    uVar4 = extraout_r1_02;
  }
  if ((0xfffffff4ffffffff < uVar30) &&
     (iVar9 = *piStack_e4, *piStack_e4 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],uVar4,piStack_e4,iStack_dc);
    uVar4 = extraout_r1_03;
  }
  if ((0xfffffff4ffffffff < uVar31) && (iVar9 = *piVar6, *piVar6 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],uVar4,piVar6,uStack_cc);
    uVar4 = extraout_r1_04;
  }
  if ((0xfffffff4ffffffff < uVar29) && (iVar9 = *piVar17, *piVar17 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],uVar4,piVar17,iStack_f4);
    uVar4 = extraout_r1_05;
  }
  if ((0xfffffff4ffffffff < uVar32) && (iVar9 = *piVar8, *piVar8 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],uVar4,piVar8,uStack_f8);
    uVar4 = extraout_r1_06;
  }
  if ((0xfffffff4ffffffff < uVar28) && (iVar9 = *piVar5, *piVar5 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c2149a4(param_1[4],uVar4,piVar5,uVar11);
  }
  return uStack_d0;
}


