// FUN_0c1fecd8 @ 0xc1fecd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c1fecd8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                      undefined8 *param_6)

{
  ulonglong *puVar1;
  short sVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  int iVar8;
  uint uVar9;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar10;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar11;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  uint uVar12;
  uint extraout_r1_13;
  uint extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  int extraout_r1_19;
  int extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar18;
  undefined8 *unaff_r6;
  undefined8 *puVar19;
  undefined8 *unaff_r8;
  int unaff_r9;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  uint uStack_100;
  int *piStack_fc;
  int *piStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  uint uStack_d0;
  int iStack_cc;
  undefined8 uStack_c4;
  undefined8 *puStack_bc;
  int **ppiStack_b8;
  undefined8 *puStack_b4;
  int iStack_b0;
  int *piStack_a0;
  uint uStack_9c;
  int *piStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar24 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
  uVar22 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
  uVar25 = CONCAT44(uStack_68._4_4_,(undefined4)uStack_68);
  uStack_84 = param_3;
  iStack_78 = param_4;
  iStack_74 = param_1;
  if ((param_4 == 3) || (param_5 == 0)) {
    FUN_0c1315c8(&uStack_60,0);
    uVar16 = (int)uStack_58 / 1000;
    lVar23 = FUN_0c67de50((uint)uStack_60 * 1000 + uVar16,
                          ((uStack_60._4_4_ +
                           ((((uStack_60._4_4_ << 5 | (uint)uStack_60 >> 0x1b) - uStack_60._4_4_) -
                            (uint)((uint)uStack_60 * 0x20 < (uint)uStack_60)) * 4 |
                           (uint)uStack_60 * 0x1f >> 0x1e) +
                           (uint)CARRY4((uint)uStack_60 * 0x7c,(uint)uStack_60)) * 8 |
                          (uint)uStack_60 * 0x7d >> 0x1d) +
                          ((int)uVar16 >> 0x1f) + (uint)CARRY4((uint)uStack_60 * 1000,uVar16));
    goto LAB_0c1fee1e;
  }
  if (param_5 == 1) {
    uStack_68._4_4_ = *(uint *)((int)param_6 + 4);
    piVar4 = *(int **)param_6;
    uVar29 = *param_6;
    iVar5 = uStack_68._4_4_ + 1;
    if (iVar5 == 0) {
      if (*(short *)((int)piVar4 + 6) == 10) {
        piVar13 = piVar4 + 8;
        uVar16 = piVar4[9];
        uVar3 = *(undefined8 *)piVar13;
        uVar29 = *(undefined8 *)piVar13;
        uStack_68 = uVar25;
        if (uVar16 != 0) {
          if (uVar16 + 0xb < 0x12) goto LAB_0c1fef3c;
          uVar29 = *(undefined8 *)piVar13;
          uStack_68 = uVar22;
          if (0xfffffff4 < uVar16) {
            *(int *)*piVar13 = *(int *)*piVar13 + 1;
            uVar29 = uVar3;
            uStack_68 = uVar24;
          }
        }
      }
      else {
LAB_0c1fef3c:
        *piVar4 = *piVar4 + 1;
        piStack_a0 = (int *)0x2;
        uVar25 = FUN_0c1c4db8(param_1,2,piVar4,0xffffffff);
        uStack_68._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
        uVar29 = uVar25;
        if (uStack_68._4_4_ != 0xfffffff9) goto LAB_0c1ff08a;
LAB_0c1fef5e:
        piVar4 = (int *)uVar29;
        uStack_68 = uVar29;
        uVar29 = FUN_0c1bddd4(iStack_74,1,0,3);
        iVar5 = *piVar4;
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(iStack_74 + 0x10),iStack_74,piVar4,0xfffffff9);
        }
        if ((int)((ulonglong)uVar29 >> 0x20) == 6) {
          return 0x600000000;
        }
      }
      iVar5 = FUN_0c1c5398(iStack_74,&uStack_70,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
      uVar25 = CONCAT44(uStack_70._4_4_,(undefined4)uStack_70);
      if (iVar5 != 0) {
        return 0x600000000;
      }
    }
    else if (uStack_68._4_4_ < 0xfffffff5) {
      uVar25 = CONCAT44(1,piVar4);
LAB_0c1ff08a:
      uStack_68._0_4_ = (undefined4)uVar25;
      if (uStack_68._4_4_ < 3) {
        uVar25 = FUN_0c67ddd8((undefined4)uStack_68);
      }
      else {
        if (uStack_68._4_4_ + 0xb < 0x12) goto LAB_0c1ff054;
        uVar25 = CONCAT44(uStack_68._4_4_ + 0x7ff8000c,(undefined4)uStack_68);
      }
    }
    else {
      uVar25 = CONCAT44(uStack_68._4_4_ + 7,piVar4);
      *piVar4 = *piVar4 + 1;
      if (uStack_68._4_4_ + 7 == 0) goto LAB_0c1fef5e;
LAB_0c1ff054:
      uStack_68._0_4_ = (undefined4)uVar25;
      uVar22 = CONCAT44((undefined4)uStack_68,iVar5);
      uVar16 = uStack_68._4_4_;
      uVar25 = FUN_0c1c4fdc(iStack_74,(int)((ulonglong)uVar25 >> 0x20),(undefined4)uStack_68);
      iVar5 = (int)((ulonglong)uVar25 >> 0x20);
      if (iVar5 == 6) {
        return 0x600000000;
      }
      piVar4 = (int *)(iVar5 + 0xb);
      if (piVar4 < (int *)0x12) {
        if (iVar5 != 0) {
LAB_0c1ff0fc:
          uVar24 = heapcheck();
          uVar25 = CONCAT44(uVar16,piVar4);
          uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
          iVar5 = (int)uVar24;
          uStack_d8._0_4_ = piVar4;
          uStack_d8._4_4_ = uVar16;
          puStack_bc = unaff_r6;
          ppiStack_b8 = &piStack_90;
          puStack_b4 = unaff_r8;
          iStack_b0 = unaff_r9;
          uStack_c4 = uVar22;
          if (0x11 < uVar16 + 0xb) {
            uVar16 = uVar16 + 0x7ff8000c & 0x7fffffff;
            uVar22 = FUN_0c67e3e0(piVar4,uVar16,0xffffffff,0x7fefffff);
            uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
            if ((int)uVar22 == 0) {
              uVar24 = FUN_0c67e3cc(piVar4,uVar16,0xffffffff,0x7fefffff);
              uVar22 = CONCAT44(uStack_d8._4_4_,(int *)uStack_d8);
              uVar12 = (uint)((ulonglong)uVar24 >> 0x20);
              if ((int)uVar24 == 0) goto LAB_0c1ff154;
            }
            uVar22 = CONCAT44(uStack_d8._4_4_,(int *)uStack_d8);
            uVar25 = 0x200000000;
            goto LAB_0c1ff154;
          }
          if (uVar16 != 0xffffffff) {
            if ((int)uVar16 < 0) {
              if (uVar16 == 0xfffffff9) {
                uVar22 = FUN_0c1d84b4(iVar5,uVar9,piVar4,0xfffffff9);
                uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
                iVar8 = *piVar4;
                *piVar4 = iVar8 + -1;
                if (iVar8 + -1 < 1) {
                  FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar12,piVar4,0xfffffff9);
                }
                uVar25 = uVar22;
                if (uVar12 == 6) goto LAB_0c1ff534;
LAB_0c1ff154:
                uStack_d8 = uVar22;
                uVar28 = FUN_0c1d239c(*(undefined4 *)(uVar9 + 0x28),uVar12,(int)uVar25,
                                      (int)((ulonglong)uVar25 >> 0x20));
                return uVar28;
              }
              iVar8 = *piVar4;
              *piVar4 = iVar8 + -1;
              if (iVar8 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar9,piVar4,uVar16);
                uVar9 = extraout_r1_12;
              }
            }
            else {
              uVar12 = uVar9;
              uVar22 = uVar25;
              if (uVar16 < 3) goto LAB_0c1ff154;
            }
            goto LAB_0c1ff19a;
          }
          sVar2 = *(short *)((int)piVar4 + 6);
          if (sVar2 == 5) {
            uStack_d8 = FUN_0c1bdd88(iVar5,uVar9,piVar4,0xffffffff);
            uVar12 = (uint)((ulonglong)uStack_d8 >> 0x20);
            uVar7 = (undefined4)uStack_d8;
            if (uVar12 != 6) {
              uVar22 = FUN_0c1d84b4(iVar5,uVar12,uVar7,uVar12);
              iVar8 = (int)((ulonglong)uVar22 >> 0x20);
              FUN_0c1b8294(iVar5,iVar8,uVar7,uVar12);
              uVar12 = extraout_r1_14;
              uVar25 = uVar22;
              if (iVar8 != 6) goto LAB_0c1ff154;
            }
            goto LAB_0c1ff534;
          }
          if (sVar2 == 4) {
            uVar22 = FUN_0c1c4fdc(iVar5,uVar9,piVar4,0xffffffff);
            uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
            uVar25 = uVar22;
            if (uVar12 != 6) goto LAB_0c1ff154;
            uVar12 = 6;
            goto LAB_0c1ff534;
          }
          if (sVar2 == 6) {
            uVar7 = FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),uVar9,piVar4[8],piVar4[9]);
            FUN_0c1b8294(iVar5,uVar7,piVar4,0xffffffff);
            return CONCAT44(extraout_r1_15,uVar7);
          }
          uVar25 = FUN_0c1e5d3c(iVar5,uVar9,*(undefined4 *)(uVar9 + 8),*(undefined4 *)(uVar9 + 0xc),
                                1,&uStack_d8);
          iVar8 = (int)((ulonglong)uVar25 >> 0x20);
          if (iVar8 == 6) {
LAB_0c1ff80a:
            uVar31 = 0x300000000;
            uVar32 = 0x300000000;
            uVar28 = 0x300000000;
            uVar30 = 0x300000000;
            uVar26 = 0x300000000;
          }
          else {
            uVar25 = FUN_0c1b9610(iVar5,iVar8,(int)uVar25,iVar8);
            iVar8 = (int)((ulonglong)uVar25 >> 0x20);
            if ((int)uVar25 != 0) {
              ActResBP(iVar5,_SeaPressure);
              goto LAB_0c1ff80a;
            }
            if (0xfffffff4 < uStack_9c) {
              *piStack_a0 = *piStack_a0 + 1;
            }
            piVar13 = *(int **)(uVar9 + 0x18);
            uVar16 = *(uint *)(uVar9 + 0x1c);
            if (0xfffffff4 < uVar16) {
              iVar8 = *piVar13 + 1;
              *piVar13 = iVar8;
            }
            uVar30 = FUN_0c1beb58(iVar5,iVar8,piStack_a0,uStack_9c,piVar13,uVar16);
            iVar8 = (int)(uVar30 >> 0x20);
            piVar13 = (int *)uVar30;
            if (iVar8 == 6) {
              uVar31 = 0x300000000;
              uVar32 = 0x300000000;
              uVar28 = 0x300000000;
              uVar26 = 0x300000000;
            }
            else if ((*(int *)(uVar9 + 0x1c) == -7) &&
                    ((*(uint *)(*(int *)(uVar9 + 0x18) + 4) & 0x7fffffff) == 0)) {
              uStack_100 = *(uint *)(uVar9 + 0x24);
              puVar1 = (ulonglong *)(uVar9 + 0x20);
              piVar14 = *(int **)puVar1;
              uVar28 = *puVar1;
              uVar32 = *puVar1;
              uVar31 = *puVar1;
              uVar26 = CONCAT44(iVar8,piVar14);
              if (0xfffffff4 < uStack_100) {
                *piVar14 = *piVar14 + 1;
                uStack_100 = *(uint *)(uVar9 + 0x24);
                piVar14 = *(int **)(uVar9 + 0x20);
                uVar28 = uVar31;
                uVar26 = CONCAT44(iVar8,piVar14);
                if (0xfffffff4 < uStack_100) {
                  *piVar14 = *piVar14 + 1;
                  uVar28 = uVar32;
                  uVar26 = CONCAT44(iVar8,piVar14);
                }
              }
LAB_0c1ff264:
              piStack_fc = (int *)uVar26;
              uStack_ec = (undefined4)(uVar28 >> 0x20);
              piStack_f0 = (int *)uVar28;
              uVar25 = FUN_0c1e77bc(iVar5,(int)(uVar26 >> 0x20),*(undefined4 *)(uVar9 + 8),
                                    *(undefined4 *)(uVar9 + 0xc),1,&uStack_d8,0);
              iVar6 = (int)((ulonglong)uVar25 >> 0x20);
              FUN_0c1b8294(iVar5,iVar6,(int)uVar25,iVar6);
              if (iVar6 != 6) {
                uVar25 = FUN_0c1ca3b8(iVar5,extraout_r1_00,piVar4,0xffffffff);
                if (-1 < (int)uVar25) {
                  if ((int)uVar25 == 0) {
                    piVar14 = *(int **)(uVar9 + 0x10);
                    uVar32 = *(ulonglong *)(uVar9 + 0x10);
                    if (*(uint *)(uVar9 + 0x14) == 3) {
                      uVar32 = FUN_0c1f0460(iVar5,(int)((ulonglong)uVar25 >> 0x20),piVar4,0xffffffff
                                            ,0x11,0);
LAB_0c1ff5f8:
                      iStack_e8 = (int)(uVar32 >> 0x20);
                      if (iStack_e8 != 6) goto LAB_0c1ff2c0;
                    }
                    else {
                      if (*(uint *)(uVar9 + 0x14) < 0xfffffff5) goto LAB_0c1ff5f8;
                      *piVar14 = *piVar14 + 1;
LAB_0c1ff2c0:
                      iStack_e8 = (int)(uVar32 >> 0x20);
                      piStack_e4 = (int *)uVar32;
                      iVar6 = FUN_0c1c7df4(iVar5,&uStack_d0,piStack_e4,iStack_e8);
                      if (iVar6 == 0) {
                        FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),0x7b);
                        if (iStack_cc < (int)(uint)(uStack_d0 == 0)) {
                          uVar31 = 0x300000000;
                        }
                        else {
                          uVar31 = 0x300000000;
                          uVar16 = 0;
                          iVar6 = 0;
                          bVar21 = false;
                          iVar11 = extraout_r1_01;
                          do {
                            piVar14 = (int *)uVar31;
                            if ((0xfffffff4ffffffff < uVar31) &&
                               (iVar17 = *piVar14, *piVar14 = iVar17 + -1, iVar17 + -1 < 1)) {
                              FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),iVar11,piVar14,
                                           (int)(uVar31 >> 0x20));
                              iVar11 = extraout_r1_20;
                            }
                            uVar31 = FUN_0c1d6dc8(iVar5,iVar11,piStack_e4,iStack_e8,uVar16,iVar6);
                            iVar17 = (int)(uVar31 >> 0x20);
                            piVar14 = (int *)uVar31;
                            uVar26 = CONCAT44(uStack_100,piStack_fc);
                            if (iVar17 == 6) goto LAB_0c1ff4c0;
                            if (0xfffffff4ffffffff < uVar31) {
                              *piVar14 = *piVar14 + 1;
                            }
                            uVar25 = FUN_0c1c7bf8(iVar5,iVar17,piVar4,0xffffffff,uVar31);
                            uVar26 = CONCAT44(uStack_100,piStack_fc);
                            if ((int)((ulonglong)uVar25 >> 0x20) == 6) goto LAB_0c1ff4c0;
                            uVar25 = FUN_0c1c7f14(iVar5,uVar9,piVar4,0xffffffff,uVar25,uVar31);
                            iVar11 = (int)((ulonglong)uVar25 >> 0x20);
                            uVar26 = CONCAT44(uStack_100,piStack_fc);
                            if (iVar11 == 6) goto LAB_0c1ff4c0;
                            if (iVar11 != 3) {
                              iVar10 = iVar11;
                              if (bVar21) {
                                FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),0x2c);
                                iVar10 = extraout_r1_19;
                              }
                              uVar31 = FUN_0c1d84b4(iVar5,iVar10,piVar14,iVar17);
                              iVar10 = (int)(uVar31 >> 0x20);
                              FUN_0c1b8294(iVar5,iVar10,piVar14,iVar17);
                              if (iVar10 == 6) {
                                FUN_0c1b8294(iVar5,extraout_r1_02,(int)uVar25,iVar11);
                                uVar26 = CONCAT44(uStack_100,piStack_fc);
                                goto LAB_0c1ff4c0;
                              }
                              FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),extraout_r1_02,piStack_f0,
                                           uStack_ec);
                              FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),extraout_r1_03,(int)uVar31,
                                           iVar10);
                              FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),0x3a);
                              FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),extraout_r1_04,piStack_fc,
                                           uStack_100);
                              uVar25 = FUN_0c1ff100(iVar5,uVar9,(int)uVar25,iVar11,uVar30);
                              iVar11 = (int)((ulonglong)uVar25 >> 0x20);
                              uVar26 = CONCAT44(uStack_100,piStack_fc);
                              if ((int)uVar25 != 0) goto LAB_0c1ff4c0;
                              bVar21 = true;
                            }
                            bVar20 = 0xfffffffe < uVar16;
                            uVar16 = uVar16 + 1;
                            iVar6 = iVar6 + (uint)bVar20;
                          } while (iVar6 != iStack_cc || uVar16 != uStack_d0);
                          if ((bVar21) &&
                             ((*(uint *)(*(int *)(uVar9 + 0x18) + 4) & 0x7fffffff) != 0)) {
                            FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),10);
                            FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),extraout_r1_22,piStack_a0,
                                         uStack_9c);
                          }
                        }
                        FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),0x7d);
                        goto LAB_0c1ff41a;
                      }
                    }
                    uVar31 = 0x300000000;
                    uVar26 = CONCAT44(uStack_100,piStack_fc);
                  }
                  else {
                    iVar6 = FUN_0c1c7df4(iVar5,&uStack_d0,piVar4,0xffffffff);
                    if (iVar6 != 0) goto LAB_0c1ff84e;
                    FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),0x5b);
                    if ((int)(uint)(uStack_d0 == 0) <= iStack_cc) {
                      FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),extraout_r1_16,piStack_f0,uStack_ec
                                  );
                      uVar25 = FUN_0c1d6dc8(iVar5,0,piVar4,0xffffffff,0,0);
                      uVar16 = (uint)((ulonglong)uVar25 >> 0x20);
                      if (uVar16 == 6) {
LAB_0c1ff77e:
                        uVar31 = 0x300000000;
                        uVar32 = 0x300000000;
                        uVar26 = CONCAT44(uStack_100,piStack_fc);
                      }
                      else {
                        iVar6 = 0;
                        uVar12 = 0;
                        uVar15 = uVar12;
                        iVar11 = iVar6;
LAB_0c1ff682:
                        uVar31 = FUN_0c1bdd88(iVar5,uVar16,uVar15,iVar6);
                        iVar17 = iVar11;
                        if ((int)(uVar31 >> 0x20) != 6) {
                          while( true ) {
                            uVar25 = FUN_0c1c7f14(iVar5,uVar9,piVar4,0xffffffff,uVar25,uVar31);
                            iVar6 = (int)((ulonglong)uVar25 >> 0x20);
                            FUN_0c1b8294(iVar5,iVar6,(int)uVar31,(int)(uVar31 >> 0x20));
                            if (iVar6 == 6) goto LAB_0c1ff77e;
                            if (iVar6 == 3) {
                              uVar25 = 0x200000000;
                            }
                            iVar6 = FUN_0c1ff100(iVar5,uVar9,(int)uVar25,
                                                 (int)((ulonglong)uVar25 >> 0x20),uVar30);
                            if (iVar6 != 0) goto LAB_0c1ff77e;
                            bVar21 = 0xfffffffe < uVar12;
                            uVar12 = uVar12 + 1;
                            iVar17 = iVar17 + (uint)bVar21;
                            if (iVar17 == iStack_cc && uVar12 == uStack_d0) {
                              if ((*(int *)(uVar9 + 0x1c) != -7) ||
                                 ((*(uint *)(*(int *)(uVar9 + 0x18) + 4) & 0x7fffffff) != 0)) {
                                FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),10);
                                FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),extraout_r1_21,piStack_a0
                                             ,uStack_9c);
                              }
                              goto LAB_0c1ff8d8;
                            }
                            FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),0x2c);
                            FUN_0c1d250c(*(undefined4 *)(uVar9 + 0x28),extraout_r1_17,piStack_f0,
                                         uStack_ec);
                            uVar25 = FUN_0c1d6dc8(iVar5,extraout_r1_18,piVar4,0xffffffff,uVar12,
                                                  iVar17);
                            uVar16 = (uint)((ulonglong)uVar25 >> 0x20);
                            if (uVar16 == 6) goto LAB_0c1ff77e;
                            iVar6 = (int)uVar12 >> 0x1f;
                            uVar15 = uVar12;
                            iVar11 = iVar6;
                            if (iVar17 == iVar6) goto LAB_0c1ff682;
                            uVar22 = FUN_0c67de50(uVar12,iVar17);
                            uVar16 = (uint)((ulonglong)uVar22 >> 0x20);
                            if (0x7fefffff < (uVar16 & 0x7fffffff) &&
                                (uint)((int)uVar22 == 0) <= 0x7ff00000 - (uVar16 & 0x7fffffff))
                            break;
                            uVar31 = FUN_0c1bdd88(iVar5,uVar16,(int)uVar22,uVar16 + 0x8007fff4);
                            if ((int)(uVar31 >> 0x20) == 6) goto LAB_0c1ff760;
                          }
                          iVar6 = -0xc;
                          uVar15 = 0;
                          iVar11 = iVar17;
                          goto LAB_0c1ff682;
                        }
LAB_0c1ff760:
                        uVar32 = 0x300000000;
                        uVar26 = CONCAT44(uStack_100,piStack_fc);
                      }
                      goto LAB_0c1ff4c0;
                    }
LAB_0c1ff8d8:
                    uVar31 = 0x300000000;
                    FUN_0c1d225c(*(undefined4 *)(uVar9 + 0x28),0x5d);
                    uVar32 = 0x300000000;
LAB_0c1ff41a:
                    iStack_e8 = (int)(uVar32 >> 0x20);
                    piStack_e4 = (int *)uVar32;
                    uVar25 = FUN_0c1e7ba0(iVar5,0,*(undefined4 *)(uVar9 + 8),
                                          *(undefined4 *)(uVar9 + 0xc),0,0,0);
                    iVar6 = (int)((ulonglong)uVar25 >> 0x20);
                    FUN_0c1b8294(iVar5,iVar6,(int)uVar25,iVar6);
                    uVar26 = CONCAT44(uStack_100,piStack_fc);
                    if (iVar6 != 6) {
                      FUN_0c1b8294(iVar5,extraout_r1_05,piVar4,0xffffffff);
                      FUN_0c1b8294(iVar5,extraout_r1_06,piStack_e4,iStack_e8);
                      FUN_0c1b8294(iVar5,extraout_r1_07,piStack_f0,uStack_ec);
                      FUN_0c1b8294(iVar5,extraout_r1_08,piStack_fc,uStack_100);
                      FUN_0c1b8294(iVar5,extraout_r1_09,piVar13,iVar8);
                      FUN_0c1b8294(iVar5,extraout_r1_10,(int)uVar31,(int)(uVar31 >> 0x20));
                      uVar9 = extraout_r1_11;
LAB_0c1ff19a:
                      return (ulonglong)uVar9 << 0x20;
                    }
                  }
                  goto LAB_0c1ff4c0;
                }
              }
LAB_0c1ff84e:
              uVar31 = 0x300000000;
              uVar32 = 0x300000000;
              uVar26 = CONCAT44(uStack_100,piStack_fc);
            }
            else {
              if (0xfffffff4ffffffff < uVar30) {
                *piVar13 = *piVar13 + 1;
              }
              uVar28 = FUN_0c1d2620(iVar5,0x2cb32300,piVar13,iVar8,0x2cb31d9c);
              if ((int)(uVar28 >> 0x20) == 6) {
                uVar31 = 0x300000000;
                uVar32 = 0x300000000;
                uVar26 = 0x300000000;
              }
              else {
                uVar26 = FUN_0c1d4b50(iVar5,0x2cc124d0,1);
                uStack_100 = (uint)(uVar26 >> 0x20);
                if (uStack_100 != 6) goto LAB_0c1ff264;
                uVar31 = 0x300000000;
                uVar32 = 0x300000000;
              }
            }
          }
LAB_0c1ff4c0:
          iStack_e8 = (int)(uVar32 >> 0x20);
          piStack_e4 = (int *)uVar32;
          uStack_100 = (uint)(uVar26 >> 0x20);
          piStack_fc = (int *)uVar26;
          uStack_dc = (undefined4)(uVar30 >> 0x20);
          piStack_e0 = (int *)uVar30;
          uVar16 = (uint)(uVar31 >> 0x20);
          piVar13 = (int *)uVar31;
          uStack_ec = (undefined4)(uVar28 >> 0x20);
          piStack_f0 = (int *)uVar28;
          iVar8 = *piVar4;
          *piVar4 = iVar8 + -1;
          if (iVar8 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar16,piVar4,0xffffffff);
          }
          if ((0xfffffff4ffffffff < uVar32) &&
             (iVar8 = *piStack_e4, *piStack_e4 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar16,piStack_e4,iStack_e8);
          }
          if ((0xfffffff4ffffffff < uVar28) &&
             (iVar8 = *piStack_f0, *piStack_f0 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar16,piStack_f0,uStack_ec);
          }
          if ((0xfffffff4ffffffff < uVar26) &&
             (iVar8 = *piStack_fc, *piStack_fc = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar16,piStack_fc,uStack_100);
          }
          if ((0xfffffff4ffffffff < uVar30) &&
             (iVar8 = *piStack_e0, *piStack_e0 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar16,piStack_e0,uStack_dc);
          }
          uVar12 = uVar16 + 0xc;
          if ((0xfffffff3 < uVar16 && uVar12 != 0) &&
             (iVar8 = *piVar13, *piVar13 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar5 + 0x10),uVar12,piVar13,uVar16);
            uVar12 = extraout_r1_13;
          }
LAB_0c1ff534:
          return CONCAT44(uVar12,0xffffffff);
        }
        uVar25 = FUN_0c67ddd8();
      }
      else {
        uVar25 = CONCAT44(iVar5 + 0x7ff8000c,(int)uVar25);
      }
    }
    uVar18 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar7 = (undefined4)uVar25;
    iVar5 = FUN_0c67e3b8(uVar7,uVar18,0xc2dc0000,0xc33eb208);
    if (iVar5 != 0) {
      iVar5 = FUN_0c67e3a4(uVar7,uVar18,0xc2dc0000,0x433eb208);
      if (iVar5 != 0) {
        uVar25 = FUN_0c680438(uVar7);
        lVar23 = fusion_center_subscribe_all((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0);
        goto LAB_0c1fee1e;
      }
    }
  }
  else {
    iStack_88 = param_5;
    if (6 < param_5) {
      iStack_88 = 7;
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_50 = 0;
    uStack_4c = 0x3ff00000;
    uStack_68 = uVar24;
    if (0 < param_5) {
      unaff_r9 = 0;
      unaff_r8 = &uStack_60;
      puVar19 = param_6 + -1;
      uVar22 = CONCAT44(unaff_r5,unaff_r4);
LAB_0c1fed3a:
      do {
        unaff_r6 = puVar19 + 1;
        piVar4 = *(int **)unaff_r6;
        uVar16 = *(uint *)((int)puVar19 + 0xc);
        if (uVar16 < 0xfffffff5) {
          if (uVar16 < 3) goto LAB_0c1fed6c;
          if (uVar16 + 0xb < 0x12) goto LAB_0c1fed4e;
          iStack_7c = uVar16 + 0x7ff8000c;
          uVar25 = CONCAT44(iStack_7c,piVar4);
          piStack_80 = piVar4;
        }
        else {
          *piVar4 = *piVar4 + 1;
LAB_0c1fed4e:
          uVar24 = FUN_0c1c4fdc(iStack_74,param_5,piVar4);
          iVar5 = (int)((ulonglong)uVar24 >> 0x20);
          if (iVar5 == 6) {
            return 0x600000000;
          }
          piVar4 = (int *)(iVar5 + 0xb);
          if (piVar4 < (int *)0x12) {
            if (iVar5 != 0) goto LAB_0c1ff0fc;
LAB_0c1fed6c:
            uVar25 = FUN_0c67ddd8();
          }
          else {
            iStack_8c = iVar5 + 0x7ff8000c;
            uVar25 = CONCAT44(iStack_8c,(int *)uVar24);
            piStack_90 = (int *)uVar24;
          }
        }
        uVar7 = (undefined4)uVar25;
        uVar16 = (uint)((ulonglong)uVar25 >> 0x20) & 0x7fffffff;
        iVar5 = FUN_0c67e3e0(uVar7,uVar16,0xffffffff,0x7fefffff);
        if ((iVar5 != 0) || (iVar5 = FUN_0c67e3cc(uVar7,uVar16,0xffffffff,0x7fefffff), iVar5 != 0))
        break;
        uVar22 = FUN_0c680438(uVar7);
        *unaff_r8 = uVar22;
        uVar22 = uStack_60;
        unaff_r8 = unaff_r8 + 1;
        puVar19 = unaff_r6;
        if (unaff_r9 == 0) {
          uVar7 = (uint)uStack_60;
          uVar18 = uStack_60._4_4_;
          uVar25 = FUN_0c67e3b8((uint)uStack_60,uStack_60._4_4_,0,0);
          param_5 = (int)((ulonglong)uVar25 >> 0x20);
          if ((int)uVar25 != 0) {
            uVar25 = FUN_0c67e390(uVar7,uVar18,0,0x40590000);
            param_5 = (int)((ulonglong)uVar25 >> 0x20);
            if ((int)uVar25 != 0) {
              uStack_60 = fusion_center_subscribe_all(uVar7,uVar18,0,0x409db000);
              param_5 = (int)((ulonglong)uStack_60 >> 0x20);
            }
          }
          unaff_r9 = 1;
          goto LAB_0c1fed3a;
        }
        unaff_r9 = unaff_r9 + 1;
        param_5 = extraout_r1;
        uVar22 = uVar25;
      } while (unaff_r9 < iStack_88);
      if (iStack_88 == unaff_r9) {
        lVar23 = FUN_0c1b4c18(&uStack_60,1);
        goto LAB_0c1fee1e;
      }
    }
  }
  lVar23 = 0x7ff8000000000000;
LAB_0c1fee1e:
  uVar16 = (uint)((ulonglong)lVar23 >> 0x20);
  uStack_70 = lVar23;
  uVar26 = FUN_0c1e1988(iStack_74,10,uStack_84,iStack_78);
  iVar5 = (int)(uVar26 >> 0x20);
  piVar4 = (int *)uVar26;
  uVar28 = uVar26;
  if (iVar5 != 6) {
    FUN_0c67e40c((int)lVar23,uVar16);
    lVar27 = FUN_0c67ddd8();
    if (lVar23 == lVar27) {
      iVar8 = 0;
    }
    else if ((uVar16 & 0x7fffffff) < 0x7ff00000 ||
             0x7ff00000 - (uVar16 & 0x7fffffff) < (uint)((int)lVar23 == 0)) {
      iVar8 = uVar16 + 0x8007fff4;
    }
    else {
      iVar8 = -0xc;
    }
    FUN_0c1cbb74(iStack_74,iVar8,piVar4,iVar5);
    if (iStack_78 == 3) {
      uVar28 = FUN_0c1d6984(iStack_74,0,piVar4,iVar5);
      if ((0xfffffff4ffffffff < uVar26) && (iVar8 = *piVar4, *piVar4 = iVar8 + -1, iVar8 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(iStack_74 + 0x10),iStack_74,piVar4,iVar5);
      }
    }
  }
  return uVar28;
}


