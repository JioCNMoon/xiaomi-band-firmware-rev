// FUN_0c1fd5c0 @ 0xc1fd5c0  (thumb)

undefined8
FUN_0c1fd5c0(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 extraout_r1;
  undefined4 uVar11;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar12;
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
  undefined *puVar13;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  int extraout_r1_15;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined8 in_stack_fffffed8;
  uint uStack_110;
  uint uStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  uint uStack_d0;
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
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffed8 >> 0x20);
  iVar8 = param_6[2];
  iVar9 = param_6[3];
  if (param_4 != -1) {
    uVar28 = ActResBP(param_1,0x2cb3bc8c);
    return uVar28;
  }
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  piStack_b0 = param_1;
  uVar28 = FUN_0c1d45b4();
  iStack_d4 = (int)uVar28;
  if (iStack_d4 == 0) {
    uStack_9c = 0xffffffff;
  }
  piStack_64 = &iStack_60;
  uStack_40 = 0x400000000;
  iStack_38 = 0;
  iStack_ac = iStack_d4;
  piStack_68 = param_1;
  uVar29 = FUN_0c1bdc28(param_1,(int)((ulonglong)uVar28 >> 0x20),*param_6,param_6[1],0);
  uVar10 = (uint)(uVar29 >> 0x20);
  piVar4 = (int *)uVar29;
  piVar18 = param_1;
  if (uVar10 == 6) {
    uVar28 = 0x600000000;
    iStack_dc = 3;
    uStack_d0 = 3;
    uVar33 = 0x300000000;
    uVar30 = 0x300000000;
    piStack_e8 = (int *)0x0;
    uVar32 = 0x300000000;
    uVar3 = 0x300000000;
  }
  else {
    if (iVar9 != -1) goto LAB_0c1fd66e;
    uVar16 = (uint)*(ushort *)(iVar8 + 6);
    if (uVar16 == 0xd) {
LAB_0c1fd9fc:
      iStack_d8 = 3;
      cVar1 = '\x01';
      uVar30 = (ulonglong)uVar10 << 0x20;
LAB_0c1fd68c:
      piStack_e4 = (int *)uVar30;
      uVar3 = CONCAT44(iStack_d8,piStack_e4);
      uVar28 = FUN_0c1c7794(param_1,(int)(uVar30 >> 0x20),param_3,0xffffffff,0x70,uVar12,param_3,
                            0xffffffff,0);
      uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar28 = FUN_0c1b9610(param_1,uVar11,(int)uVar28,uVar11);
      uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
      if ((int)uVar28 < 0) goto LAB_0c1fdd56;
      if ((int)uVar28 == 0) {
        uVar31 = FUN_0c1f21e0(param_1,uVar11,param_3,0xffffffff,uVar29);
        iVar24 = (int)((ulonglong)uVar31 >> 0x20);
        if (iVar24 == 6) {
LAB_0c1fdd42:
          iStack_dc = 3;
          uVar32 = 0x300000000;
        }
        else {
          if (iVar24 == 2) {
            uVar32 = 0x300000000;
LAB_0c1fd750:
            if ((int)uStack_40 < 1) {
              uStack_110 = 0;
              uVar30 = 0x300000000;
              uVar28 = 0x300000000;
              uVar33 = 0x300000000;
            }
            else {
              uVar28 = 0x300000000;
              uVar33 = 0x300000000;
              iStack_104 = 0;
              uStack_110 = 0;
              uVar30 = 0x300000000;
LAB_0c1fd77e:
              do {
                uStack_f8 = (undefined4)(uVar30 >> 0x20);
                iStack_d4 = (int)uVar30;
                piStack_e0 = (int *)uVar32;
                uStack_ec = (undefined4)(uVar33 >> 0x20);
                uStack_f4 = (uint)((ulonglong)uVar28 >> 0x20);
                piStack_e8 = (int *)uVar28;
                iVar24 = piStack_64[iStack_104 * 2];
                iVar14 = (piStack_64 + iStack_104 * 2)[1];
                uVar31 = FUN_0c1c7b34(param_1,&uStack_bc,iVar24,iVar14);
                if ((int)uVar31 < 0) goto LAB_0c1fde34;
                FUN_0c1b8294(param_1,(int)((ulonglong)uVar31 >> 0x20),piStack_e0,
                             (int)(uVar32 >> 0x20));
                uVar11 = 0;
                uVar31 = FUN_0c1c7bf8(param_1,extraout_r1,iVar24,iVar14,0);
                uVar12 = (undefined4)((ulonglong)uVar31 >> 0x20);
                uVar32 = FUN_0c1bdd88(param_1,uVar12,(int)uVar31,uVar12);
                iStack_dc = (int)(uVar32 >> 0x20);
                piVar18 = (int *)uVar32;
                if (iStack_dc == 6) {
                  uStack_d0 = uStack_f4;
                  goto LAB_0c1fde3e;
                }
                uVar31 = FUN_0c1c7794(param_1,iStack_dc,iVar24,iVar14,0x59,uVar11,iVar24,iVar14,0);
                iVar6 = FUN_0c1c5b3c(param_1,&uStack_b8,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20)
                                    );
                if (iVar6 != 0) goto LAB_0c1fde34;
                iVar6 = uStack_b8._4_4_;
                uVar16 = piVar4[1] & 0x7fffffff;
                uStack_108 = (uint)uStack_b8;
                iStack_100 = uStack_b8._4_4_;
                if (-uStack_b8._4_4_ < (int)(uint)(uVar16 < (uint)uStack_b8)) {
                  uStack_b8 = (ulonglong)(uint)piVar4[1] & 0xffffffff7fffffff;
                  uStack_108 = uVar16;
                  iStack_100 = 0;
                }
                else if ((longlong)uStack_b8 < 0) {
                  uStack_108 = 0;
                  iStack_100 = 0;
                  uStack_b8 = 0;
                }
                FUN_0c1b8294(param_1,iVar6,(int)uVar33,uStack_ec);
                *(int *)param_1[9] = *(int *)param_1[9] + 1;
                uVar33 = FUN_0c1f02fc(param_1);
                iVar6 = (int)(uVar33 >> 0x20);
                uVar12 = (undefined4)uVar33;
                if (iVar6 == 6) {
                  uStack_d0 = uStack_f4;
                  goto LAB_0c1fde3e;
                }
                if (0xfffffff4ffffffff < uVar32) {
                  *piVar18 = *piVar18 + 1;
                }
                iVar17 = 0;
                uVar31 = FUN_0c1c9408(param_1,iVar6,uVar12,iVar6,0,uVar32,0x4007);
                uVar16 = uStack_bc;
                uVar11 = (undefined4)((ulonglong)uVar31 >> 0x20);
                if ((int)uVar31 < 0) goto LAB_0c1fde34;
                uVar21 = 1;
                if (1 < uStack_bc) {
                  iVar22 = 0;
                  do {
                    uVar31 = FUN_0c1c7bf8(param_1,uVar11,iVar24,iVar14,uVar21);
                    iVar17 = (int)((ulonglong)uVar31 >> 0x20);
                    if (iVar17 == 6) goto LAB_0c1fde34;
                    if (iVar17 != 3) {
                      uVar31 = FUN_0c1bdd88(param_1,iVar17,(int)uVar31,iVar17);
                      if ((int)((ulonglong)uVar31 >> 0x20) == 6) goto LAB_0c1fde34;
                    }
                    iVar17 = iVar22;
                    uVar31 = FUN_0c1c9158(param_1,(int)((ulonglong)uVar31 >> 0x20),uVar12,iVar6,
                                          uVar21,iVar22,(int)uVar31);
                    uVar11 = (undefined4)((ulonglong)uVar31 >> 0x20);
                    if ((int)uVar31 < 0) goto LAB_0c1fde34;
                    bVar26 = 0xfffffffe < uVar21;
                    uVar21 = uVar21 + 1;
                    iVar22 = iVar22 + (uint)bVar26;
                  } while (uVar21 < uVar16);
                }
                FUN_0c1b8294(param_1,uVar11,iStack_d4,uStack_f8);
                uVar30 = FUN_0c1c7794(param_1,0x89,iVar24,iVar14,0x89,iVar17,iVar24,iVar14,0);
                iVar24 = (int)(uVar30 >> 0x20);
                piVar5 = (int *)uVar30;
                if (iVar24 == 6) {
                  uStack_d0 = uStack_f4;
                  goto LAB_0c1fde3e;
                }
                if (cVar1 != '\0') {
                  uVar31 = FUN_0c1c9158(param_1,iVar24,uVar12,iVar6,uVar21,(int)uVar21 >> 0x1f,
                                        uStack_108);
                  if (-1 < (int)uVar31) {
                    piVar7 = (int *)((ulonglong)uVar31 >> 0x20);
                    if (0xfffffff4ffffffff < uVar29) {
                      *piVar4 = *piVar4 + 1;
                      piVar7 = piVar4;
                    }
                    uVar31 = FUN_0c1c9158(param_1,piVar7,uVar12,iVar6,uVar21 + 1,
                                          (int)(uVar21 + 1) >> 0x1f,piVar4);
                    if (-1 < (int)uVar31) {
                      if (iVar24 == 3) {
LAB_0c1fe1ac:
                        uStack_98._0_4_ = (int *)0x0;
                        uStack_98._4_4_ = 3;
                        uStack_90 = uVar33;
                        FUN_0c1b8294(param_1,iVar6,piStack_e8,uStack_f4);
                        uVar28 = FUN_0c1fd468(param_1,extraout_r1_13,iVar8,iVar9,2,&uStack_98,0);
                        uVar12 = (undefined4)((ulonglong)uVar28 >> 0x20);
                        uVar28 = FUN_0c1bdd88(param_1,uVar12,(int)uVar28,uVar12);
                        goto LAB_0c1fd986;
                      }
                      piVar7 = (int *)((ulonglong)uVar31 >> 0x20);
                      if (0xfffffff4ffffffff < uVar30) {
                        *piVar5 = *piVar5 + 1;
                        piVar7 = piVar5;
                      }
                      iVar24 = FUN_0c1c9158(param_1,piVar7,uVar12,iVar6,uVar21 + 2,
                                            (int)(uVar21 + 2) >> 0x1f,piVar5);
                      if (-1 < iVar24) goto LAB_0c1fe1ac;
                      goto LAB_0c1fe3d2;
                    }
                  }
LAB_0c1fde34:
                  uStack_d0 = uStack_f4;
LAB_0c1fde3e:
                  iStack_dc = (int)(uVar32 >> 0x20);
                  iStack_d4 = iStack_ac;
                  uVar28 = 0x600000000;
                  piVar18 = piStack_b0;
                  goto LAB_0c1fdc78;
                }
                if (iVar24 == 3) {
                  uVar31 = 0x300000000;
                }
                else {
                  uVar31 = FUN_0c1e452c(param_1,iVar24,piVar5);
                  if ((int)((ulonglong)uVar31 >> 0x20) == 6) {
                    uStack_d0 = uStack_f4;
                    iStack_d4 = iStack_ac;
                    uVar28 = 0x600000000;
                    piVar18 = piStack_b0;
                    goto LAB_0c1fdc78;
                  }
                }
                uStack_88 = uStack_108;
                iStack_84 = iStack_100;
                iStack_70 = (int)piStack_e4;
                iStack_6c = iStack_d8;
                uStack_80 = uVar33;
                uStack_78 = uVar31;
                uStack_90 = uVar29;
                uStack_98 = uVar32;
                FUN_0c1b8294(param_1,iStack_d8,piStack_e8,uStack_f4);
                uVar28 = FUN_0c1d9718(param_1,&uStack_98);
                FUN_0c1b8294(param_1,(int)((ulonglong)uVar28 >> 0x20),(int)uVar31,
                             (int)((ulonglong)uVar31 >> 0x20));
LAB_0c1fd986:
                uStack_f4 = (uint)((ulonglong)uVar28 >> 0x20);
                piStack_e8 = (int *)uVar28;
                if (uStack_f4 == 6) {
LAB_0c1fe3d2:
                  uStack_f4 = (uint)((ulonglong)uVar28 >> 0x20);
                  piStack_e8 = (int *)uVar28;
                  uStack_d0 = uStack_f4;
                  goto LAB_0c1fde3e;
                }
                iVar24 = (int)uStack_110 >> 0x1f;
                if ((int)((iStack_100 - iVar24) - (uint)(uStack_108 < uStack_110)) < 0 !=
                    (SBORROW4(iStack_100,iVar24) !=
                    SBORROW4(iStack_100 - iVar24,(uint)(uStack_108 < uStack_110)))) {
                  iStack_104 = iStack_104 + 1;
                  if ((int)uStack_40 <= iStack_104) break;
                  goto LAB_0c1fd77e;
                }
                FUN_0c1d22f4(&piStack_b0,piVar4,uStack_110,uStack_108);
                FUN_0c1d250c(&piStack_b0,extraout_r1_14,piStack_e8,uStack_f4);
                iStack_104 = iStack_104 + 1;
                uStack_110 = uStack_108 + (piVar18[1] & 0x7fffffffU);
              } while (iStack_104 < (int)uStack_40);
            }
            iStack_dc = (int)(uVar32 >> 0x20);
            uStack_f4 = (uint)((ulonglong)uVar28 >> 0x20);
            piStack_e8 = (int *)uVar28;
            FUN_0c1d22f4(&piStack_b0,piVar4,uStack_110,piVar4[1] & 0x7fffffff);
            uVar28 = FUN_0c1b636c(&piStack_b0);
            uStack_d0 = uStack_f4;
            goto LAB_0c1fdc82;
          }
          if (iStack_38 != 0) goto LAB_0c1fdd42;
          iVar14 = (int)uStack_40;
          if ((int)uStack_40 < uStack_40._4_4_) {
LAB_0c1fd736:
            uStack_40 = CONCAT44(uStack_40._4_4_,iVar14 + 1);
            piStack_64[iVar14 * 2] = (int)uVar31;
            piStack_64[iVar14 * 2 + 1] = iVar24;
            uVar32 = 0x300000000;
            goto LAB_0c1fd750;
          }
          uVar16 = (int)uStack_40 + ((int)uStack_40 >> 1) + 0x1fU & 0xffffffef;
          iVar14 = uVar16 << 3;
          if (piStack_64 == &iStack_60) {
            piVar5 = (int *)FUN_0c1cfe78(piStack_68,0,iVar14,&uStack_98);
            if (piVar5 != (int *)0x0) {
              *piVar5 = iStack_60;
              piVar5[1] = iStack_5c;
              piVar5[2] = iStack_58;
              piVar5[3] = iStack_54;
              piVar5[4] = iStack_50;
              piVar5[5] = iStack_4c;
              piVar5[6] = iStack_48;
              piVar5[7] = iStack_44;
              goto LAB_0c1fd724;
            }
          }
          else {
            piVar5 = (int *)FUN_0c1cfe78(piStack_68,piStack_64,iVar14,&uStack_98);
            if (piVar5 != (int *)0x0) {
LAB_0c1fd724:
              iVar14 = (int)uStack_40;
              uStack_40 = (ulonglong)(uVar16 + ((uint)(int *)uStack_98 >> 3)) << 0x20;
              piStack_64 = piVar5;
              goto LAB_0c1fd736;
            }
          }
          uVar32 = CONCAT44(3,piVar5);
LAB_0c1fdf58:
          iStack_dc = (int)(uVar32 >> 0x20);
          FUN_0c1b834c(&piStack_68);
          FUN_0c1b8294(piStack_68,extraout_r1_12,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
          iStack_38 = -1;
        }
LAB_0c1fdc3e:
        uStack_d0 = 3;
        uVar28 = 0x600000000;
        uVar33 = 0x300000000;
        uVar30 = 0x300000000;
        piStack_e8 = (int *)0x0;
        goto LAB_0c1fdc78;
      }
      uVar28 = FUN_0c1c7794(param_1,uVar11,param_3,0xffffffff,0x71,uVar12,param_3,0xffffffff,0);
      uVar11 = (undefined4)((ulonglong)uVar28 >> 0x20);
      uVar28 = FUN_0c1b9610(param_1,uVar11,(int)uVar28,uVar11);
      if (-1 < (int)uVar28) {
        uVar31 = FUN_0c1df45c(param_1,(int)((ulonglong)uVar28 >> 0x20),param_3,0xffffffff,0x57,
                              uVar12,0,0x4000);
        iVar24 = (int)((ulonglong)uVar31 >> 0x20);
        if (-1 < (int)uVar31) {
          if ((piStack_e4 != (int *)0x0) && ((*(uint *)((int)piStack_e4 + 4) & 0x7fffffff) == 0)) {
            uVar31 = FUN_0c1c7794(param_1,iVar24,param_3,0xffffffff,0x3e,uVar12,param_3,0xffffffff,0
                                 );
            iVar24 = (int)((ulonglong)uVar31 >> 0x20);
            if (iVar24 == 6) {
LAB_0c1fdee4:
              if (*(short *)(param_3 + 6) == 0x12) {
                uStack_90._0_4_ = 0;
                uStack_90._4_4_ = 0;
                uStack_88 = 0;
                iStack_84 = 0;
                uStack_98._0_4_ = param_1;
                uVar28 = FUN_0c1d45b4(param_1);
                uStack_98._4_4_ = (int)uVar28;
                if (uStack_98._4_4_ == 0) {
                  iStack_84 = -1;
                }
                uVar28 = FUN_0c1bdc28(param_1,(int)((ulonglong)uVar28 >> 0x20),piVar4,uVar10,0);
                iVar24 = (int)((ulonglong)uVar28 >> 0x20);
                iVar9 = (int)uVar28;
                iVar8 = iVar24;
                if (iVar24 == 6) {
LAB_0c1fe31a:
                  piVar5 = (int *)0x0;
                }
                else {
                  iVar14 = *(int *)(param_3 + 0x24) + 0x10;
                  uVar30 = FUN_0c217ca4(iVar14);
                  if ((uVar30 & 0x21) != 0) {
                    uVar28 = FUN_0c1c7794(param_1,(int)(uVar30 >> 0x20),param_3,0xffffffff,0x57,
                                          uVar12,param_3,0xffffffff,0);
                    iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                    if (iVar8 != 6) {
                      uVar28 = FUN_0c1c5b3c(param_1,&uStack_b8,(int)uVar28,iVar8);
                      iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                      if ((int)uVar28 == 0) goto LAB_0c1fdfea;
                    }
                    goto LAB_0c1fe31a;
                  }
                  uStack_b8 = 0;
LAB_0c1fdfea:
                  iVar8 = FUN_0c217c94(iVar14);
                  if (iVar8 < 1) {
                    piVar5 = (int *)0x0;
                  }
                  else {
                    uVar28 = FUN_0c1d3ac4(param_1,iVar8 * 8);
                    iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                    piVar5 = (int *)uVar28;
                    if (piVar5 == (int *)0x0) goto LAB_0c1fe31a;
                  }
                  uVar16 = 0;
                  uVar21 = *(uint *)(iVar9 + 4);
                  uVar15 = uVar21 & 0x7fffffff;
                  bVar2 = *(byte *)(iVar9 + 7) >> 7;
                  uVar25 = (uint)bVar2;
                  iVar6 = iVar9 + 0x10;
                  if (-uStack_b8._4_4_ < (int)(uint)(uVar15 < (uint)uStack_b8)) {
LAB_0c1fe0b2:
                    uVar28 = FUN_0c1d22f4(&uStack_98,iVar9,uVar16,uVar21 & 0x7fffffff);
                    iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                    if ((int)uVar28 == 0) {
                      FUN_0c1b8294(param_1,iVar8,iVar9,iVar24);
                      (**(code **)(param_1[4] + 4))(param_1[4] + 0x10,piVar5);
                      uVar28 = FUN_0c1b636c(&uStack_98);
                      goto LAB_0c1fdd6e;
                    }
                  }
                  else {
                    if ((uVar30 & 1) != 0) {
                      if ((uVar30 & 0x10) == 0) {
                        uVar20 = (uint)uStack_b8;
                        uVar23 = 0;
                        do {
                          while( true ) {
                            uVar19 = (uint)bVar2;
                            uVar28 = FUN_0c217be0(piVar5,iVar14,iVar6,uVar20,uVar15,uVar25,param_1);
                            if ((int)uVar28 != 1) goto LAB_0c1fe3e0;
                            uVar16 = piVar5[1] - iVar6 >> uVar25;
                            uVar19 = *piVar5 - iVar6 >> uVar25;
                            uStack_b8 = (ulonglong)(int)uVar16;
                            uStack_bc = uVar16;
                            if ((int)uVar23 < (int)uVar19) {
                              uVar28 = FUN_0c1d22f4(&uStack_98,iVar9,uVar23);
                              iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                              if ((int)uVar28 != 0) goto LAB_0c1fe106;
                            }
                            uVar21 = *(uint *)(iVar9 + 4);
                            uVar15 = uVar21 & 0x7fffffff;
                            uVar23 = uVar16;
                            if (uVar19 == uVar16) break;
                            uVar20 = uVar16;
                            if (-((int)uVar16 >> 0x1f) < (int)(uint)(uVar15 < uVar16))
                            goto LAB_0c1fe0b2;
                          }
                          uVar20 = uVar16 + 1;
                          uStack_b8 = (ulonglong)(int)uVar20;
                          uStack_bc = uVar20;
                        } while ((int)(uint)(uVar15 < uVar20) <= -((int)uVar20 >> 0x1f));
                      }
                      else {
                        uVar21 = (uint)uStack_b8;
                        uVar23 = 0;
                        do {
                          uVar19 = (uint)bVar2;
                          uVar28 = FUN_0c217be0(piVar5,iVar14,iVar6,uVar21,uVar15,uVar25,param_1);
                          if ((int)uVar28 != 1) goto LAB_0c1fe3e0;
                          uVar16 = piVar5[1] - iVar6 >> uVar25;
                          iVar17 = (int)uVar16 >> 0x1f;
                          uVar19 = *piVar5 - iVar6 >> uVar25;
                          uStack_b8 = (ulonglong)(int)uVar16;
                          uStack_bc = uVar16;
                          if ((int)uVar23 < (int)uVar19) {
                            uVar28 = FUN_0c1d22f4(&uStack_98,iVar9,uVar23);
                            iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                            if ((int)uVar28 != 0) goto LAB_0c1fe106;
                          }
                          uVar15 = *(uint *)(iVar9 + 4) & 0x7fffffff;
                          uVar21 = uVar16;
                          if (uVar19 == uVar16) {
                            if ((uVar16 < uVar15) && (*(char *)(iVar9 + 7) < '\0')) {
                              FUN_0c1b2f20(iVar9,&uStack_bc);
                              iVar17 = (int)uStack_bc >> 0x1f;
                              uVar21 = uStack_bc;
                            }
                            else {
                              uStack_bc = uVar16 + 1;
                              iVar17 = (int)uStack_bc >> 0x1f;
                              uVar21 = uStack_bc;
                            }
                          }
                          uStack_b8 = CONCAT44(iVar17,uVar21);
                          uVar23 = uVar16;
                        } while ((int)(uint)(uVar15 < uVar21) <= -iVar17);
                        uVar21 = *(uint *)(iVar9 + 4);
                      }
                      goto LAB_0c1fe0b2;
                    }
                    uVar19 = (uint)bVar2;
                    uVar28 = FUN_0c217be0(piVar5,iVar14,iVar6,(uint)uStack_b8,uVar15,uVar25,param_1)
                    ;
                    uVar23 = 0;
                    if ((int)uVar28 == 1) {
                      uVar16 = piVar5[1] - iVar6 >> uVar25;
                      uStack_b8 = (ulonglong)(int)uVar16;
                      iVar8 = iVar6;
                      uStack_bc = uVar16;
                      if (0 < *piVar5 - iVar6 >> uVar25) {
                        uVar28 = FUN_0c1d22f4(&uStack_98,iVar9,0);
                        iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                        if ((int)uVar28 != 0) goto LAB_0c1fe106;
                      }
                      uVar28 = FUN_0c1df45c(param_1,iVar8,param_3,0xffffffff,0x57,uVar19,uVar16,0,
                                            0x4000);
                      iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                      if (-1 < (int)uVar28) goto LAB_0c1fe3c0;
                    }
                    else {
LAB_0c1fe3e0:
                      if (-1 < (int)uVar28) {
                        uVar16 = uVar23;
                        if (((int)uVar28 == 2) || ((uVar30 & 0x21) != 0)) {
                          uVar28 = FUN_0c1df45c(param_1,(int)((ulonglong)uVar28 >> 0x20),param_3,
                                                0xffffffff,0x57,uVar19,0,0,0x4000);
                          iVar8 = (int)((ulonglong)uVar28 >> 0x20);
                          if ((int)uVar28 < 0) goto LAB_0c1fe106;
                        }
LAB_0c1fe3c0:
                        uVar21 = *(uint *)(iVar9 + 4);
                        goto LAB_0c1fe0b2;
                      }
                      FUN_0c1cfd50(param_1,0x2cb3b878);
                      iVar8 = extraout_r1_15;
                    }
                  }
                }
LAB_0c1fe106:
                FUN_0c1b8294(param_1,iVar8,iVar9,iVar24);
                (**(code **)(param_1[4] + 4))(param_1[4] + 0x10,piVar5);
                (**(code **)(((int *)uStack_98)[4] + 4))
                          (((int *)uStack_98)[4] + 0x10,uStack_98._4_4_);
              }
              else {
                FUN_0c1cbe30(param_1,0x12);
              }
              uVar28 = 0x600000000;
              uVar3 = CONCAT44(iStack_d8,piStack_e4);
              goto LAB_0c1fdd6e;
            }
            uVar27 = *(undefined8 *)(param_1 + 0x12);
            uVar34 = FUN_0c1b9850(param_1,iVar24,(int)uVar31,iVar24,uVar27);
            uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
            FUN_0c1b8294(param_1,(int)((ulonglong)uVar34 >> 0x20),(int)uVar31,iVar24);
            iVar24 = extraout_r1_00;
            if ((int)uVar34 != 0) {
              uVar31 = FUN_0c1c7794(param_1,extraout_r1_00,param_3,0xffffffff,0x88,uVar12,param_3,
                                    0xffffffff,0);
              iVar14 = (int)((ulonglong)uVar31 >> 0x20);
              iVar24 = (int)uVar31;
              if (iVar14 == 6) goto LAB_0c1fdee4;
              if (iVar14 == -1) {
                puVar13 = (undefined *)0xffffffff;
                if (((*(short *)(iVar24 + 6) == 0xc) &&
                    (puVar13 = *(undefined **)(iVar24 + 0x24), puVar13 == &UNK_0c2b1e15)) &&
                   (*(short *)(iVar24 + 0x2a) == 0)) {
                  FUN_0c1b8294(param_1,&UNK_0c2b1e15,iVar24,0xffffffff);
                  goto LAB_0c1fdee4;
                }
                FUN_0c1b8294(param_1,puVar13,iVar24,0xffffffff);
                iVar24 = extraout_r1_09;
              }
              else {
                FUN_0c1b8294(param_1,iVar14,iVar24,iVar14);
                iVar24 = extraout_r1_11;
              }
            }
          }
          uVar32 = 0x300000000;
          do {
            do {
              iStack_dc = (int)(uVar32 >> 0x20);
              piVar5 = (int *)uVar32;
              uVar31 = FUN_0c1f21e0(param_1,iVar24,param_3,0xffffffff,uVar29);
              iVar24 = (int)((ulonglong)uVar31 >> 0x20);
              if (iVar24 == 6) goto LAB_0c1fdc3e;
              if (iVar24 == 2) goto LAB_0c1fd750;
              if (iStack_38 != 0) goto LAB_0c1fdc3e;
              uVar30 = ZEXT48(piStack_64);
              iVar14 = (int)uStack_40;
              if (uStack_40._4_4_ <= (int)uStack_40) {
                uVar16 = (int)uStack_40 + ((int)uStack_40 >> 1) + 0x1fU & 0xffffffef;
                iVar14 = uVar16 << 3;
                if (piStack_64 == &iStack_60) {
                  piVar7 = (int *)FUN_0c1cfe78(piStack_68,0,iVar14,&uStack_98);
                  uVar30 = CONCAT44(iStack_4c,piVar7);
                  if (piVar7 == (int *)0x0) goto LAB_0c1fdf58;
                  *piVar7 = iStack_60;
                  piVar7[1] = iStack_5c;
                  piVar7[2] = iStack_58;
                  piVar7[3] = iStack_54;
                  piVar7[4] = iStack_50;
                  piVar7[5] = iStack_4c;
                  piVar7[6] = iStack_48;
                  piVar7[7] = iStack_44;
                }
                else {
                  uVar30 = FUN_0c1cfe78(piStack_68,piStack_64,iVar14,&uStack_98);
                  if ((int)uVar30 == 0) goto LAB_0c1fdf58;
                }
                iVar14 = (int)uStack_40;
                uStack_40 = (ulonglong)(uVar16 + ((uint)(int *)uStack_98 >> 3)) << 0x20;
              }
              piStack_64 = (int *)uVar30;
              uStack_40 = CONCAT44(uStack_40._4_4_,iVar14 + 1);
              *(int *)((int)piStack_64 + iVar14 * 8) = (int)uVar31;
              *(int *)((int)piStack_64 + (iVar14 * 2 + 1) * 4) = iVar24;
              if ((0xfffffff4ffffffff < uVar32) &&
                 (iVar14 = *piVar5, *piVar5 = iVar14 + -1, iVar14 + -1 < 1)) {
                FUN_0c1b81e0(param_1[4],(int)(uVar30 >> 0x20),piVar5,iStack_dc);
                uVar30 = CONCAT44(extraout_r1_07,piStack_64);
              }
              piStack_64 = (int *)uVar30;
              uVar11 = 0;
              uVar30 = FUN_0c1c7bf8(param_1,(int)(uVar30 >> 0x20),(int)uVar31,iVar24,0);
              uVar12 = (undefined4)(uVar30 >> 0x20);
              piVar5 = (int *)uVar30;
              uVar32 = FUN_0c1bdc28(param_1,uVar12,piVar5,uVar12,0);
              iStack_dc = (int)(uVar32 >> 0x20);
              iVar24 = iStack_dc;
              if ((0xfffffff4ffffffff < uVar30) &&
                 (iVar14 = *piVar5, *piVar5 = iVar14 + -1, iVar14 + -1 < 1)) {
                FUN_0c1b81e0(param_1[4],iStack_dc,piVar5,uVar12);
                iVar24 = extraout_r1_08;
              }
              if (iStack_dc == 6) goto LAB_0c1fdc3e;
            } while ((iStack_dc != -7) || ((*(uint *)((int)uVar32 + 4) & 0x7fffffff) != 0));
            uVar31 = FUN_0c1c7794(param_1,iVar24,param_3,0xffffffff,0x57,uVar11,param_3,0xffffffff,0
                                 );
            iVar24 = FUN_0c1c5b3c(param_1,&uStack_98,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
            if (iVar24 < 0) break;
            if ((((int)uVar28 == 0) ||
                ((int)(uint)((int *)uStack_98 < (int *)(piVar4[1] & 0x7fffffffU)) <= uStack_98._4_4_
                )) || (-1 < *(char *)((int)piVar4 + 7))) {
              iVar14 = uStack_98._4_4_ + (uint)((int *)0xfffffffe < (int *)uStack_98);
              iVar24 = (int)(int *)uStack_98 + 1U;
              if (iVar14 == (int)((int)(int *)uStack_98 + 1U) >> 0x1f) goto LAB_0c1fdc02;
              uVar31 = FUN_0c67de50();
              uVar16 = (uint)((ulonglong)uVar31 >> 0x20);
              iVar6 = (int)uVar31;
              iVar24 = 0;
              uVar21 = uVar16 & 0x7fffffff;
              iVar14 = (0x7ff00000 - uVar21) - (uint)(iVar6 != 0);
              if (uVar21 < 0x7ff00000 || 0x7ff00000 - uVar21 < (uint)(iVar6 == 0)) {
                iVar17 = uVar16 + 0x8007fff4;
                iVar24 = iVar6;
              }
              else {
                iVar17 = -0xc;
              }
            }
            else {
              uStack_b8 = CONCAT44(uStack_b8._4_4_,(int *)uStack_98);
              FUN_0c1b2f20(piVar4,&uStack_b8);
              iVar24 = (uint)uStack_b8;
              iVar14 = extraout_r1_10;
LAB_0c1fdc02:
              iVar17 = 0;
            }
            uVar31 = FUN_0c1df45c(param_1,iVar14,param_3,0xffffffff,0x57,uVar11,iVar24,iVar17,0x4000
                                 );
            iVar24 = (int)((ulonglong)uVar31 >> 0x20);
          } while (-1 < (int)uVar31);
          uVar32 = CONCAT44(0xfffffff9,(int)uVar32);
          goto LAB_0c1fdc3e;
        }
      }
LAB_0c1fdd56:
      uVar28 = 0x600000000;
      uVar3 = CONCAT44(iStack_d8,piStack_e4);
    }
    else {
      if (uVar16 != 0x29) {
        if (*(int *)(*(int *)(param_1[4] + 0x44) + uVar16 * 0x18 + 0x10) == 0) goto LAB_0c1fd66e;
        goto LAB_0c1fd9fc;
      }
      cVar1 = *(char *)(*(int *)(iVar8 + 0x20) + 0x10);
      if (cVar1 != '\0') {
        uVar30 = (ulonglong)uVar10 << 0x20;
        iStack_d8 = 3;
        goto LAB_0c1fd68c;
      }
LAB_0c1fd66e:
      uVar30 = FUN_0c1bdc28(param_1,uVar10,iVar8,iVar9,0);
      iStack_d8 = (int)(uVar30 >> 0x20);
      if (iStack_d8 != 6) {
        cVar1 = '\0';
        goto LAB_0c1fd68c;
      }
      uVar28 = 0x600000000;
      uVar3 = uVar30;
    }
LAB_0c1fdd6e:
    uStack_d0 = 3;
    piStack_e8 = (int *)0x0;
    uVar33 = 0x300000000;
    uVar30 = 0x300000000;
    iStack_dc = 3;
    uVar32 = 0x300000000;
  }
LAB_0c1fdc78:
  (**(code **)(piVar18[4] + 4))(piVar18[4] + 0x10,iStack_d4);
LAB_0c1fdc82:
  iStack_d8 = (int)(uVar3 >> 0x20);
  piStack_e4 = (int *)uVar3;
  uStack_cc = (undefined4)(uVar33 >> 0x20);
  piVar18 = (int *)uVar33;
  piStack_e0 = (int *)uVar32;
  uStack_f8 = (undefined4)(uVar30 >> 0x20);
  piVar5 = (int *)uVar30;
  FUN_0c1b834c(&piStack_68);
  uVar12 = extraout_r1_01;
  if ((0xfffffff4ffffffff < uVar3) &&
     (iVar8 = *piStack_e4, *piStack_e4 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],extraout_r1_01,piStack_e4,iStack_d8);
    uVar12 = extraout_r1_05;
  }
  if ((0xfffffff4ffffffff < uVar32) &&
     (iVar8 = *piStack_e0, *piStack_e0 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],uVar12,piStack_e0,iStack_dc);
    uVar12 = extraout_r1_06;
  }
  if ((0xfffffff4ffffffff < uVar33) && (iVar8 = *piVar18, *piVar18 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],uVar12,piVar18,uStack_cc);
    uVar12 = extraout_r1_03;
  }
  if ((0xfffffff4 < uStack_d0) && (iVar8 = *piStack_e8, *piStack_e8 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],uVar12,piStack_e8,uStack_d0);
    uVar12 = extraout_r1_04;
  }
  if ((0xfffffff4ffffffff < uVar30) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],uVar12,piVar5,uStack_f8);
    uVar12 = extraout_r1_02;
  }
  if ((0xfffffff4ffffffff < uVar29) && (iVar8 = *piVar4, *piVar4 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(param_1[4],uVar12,piVar4,uVar10);
  }
  return uVar28;
}


