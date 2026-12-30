// FUN_0c1ff100 @ 0xc1ff100  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ff100(int param_1,int param_2,int *param_3,uint param_4,int *param_5,uint param_6)

{
  ulonglong *puVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  uint uStack_60;
  int *piStack_5c;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  int iStack_2c;
  
  uVar16 = CONCAT44(param_4,param_3);
  uStack_38._0_4_ = param_3;
  uStack_38._4_4_ = param_4;
  if (0x11 < param_4 + 0xb) {
    uVar10 = param_4 + 0x7ff8000c & 0x7fffffff;
    uVar22 = FUN_0c67e3e0(param_3,uVar10,0xffffffff,0x7fefffff);
    iVar12 = (int)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 == 0) {
      uVar22 = FUN_0c67e3cc(param_3,uVar10,0xffffffff,0x7fefffff);
      iVar12 = (int)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 == 0) goto LAB_0c1ff154;
    }
    uVar16 = 0x200000000;
    goto LAB_0c1ff154;
  }
  if (param_4 == 0xffffffff) {
    sVar2 = *(short *)((int)param_3 + 6);
    if (sVar2 == 5) {
      uStack_38 = FUN_0c1bdd88(param_1,param_2,param_3,0xffffffff);
      iVar12 = (int)((ulonglong)uStack_38 >> 0x20);
      uVar3 = (undefined4)uStack_38;
      if (iVar12 == 6) {
        return 0xffffffff;
      }
      uVar16 = FUN_0c1d84b4(param_1,iVar12,uVar3,iVar12);
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      FUN_0c1b8294(param_1,iVar4,uVar3,iVar12);
      iVar12 = extraout_r1_10;
    }
    else {
      if (sVar2 != 4) {
        if (sVar2 == 6) {
          uVar3 = FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),param_2,param_3[8],param_3[9]);
          FUN_0c1b8294(param_1,uVar3,param_3,0xffffffff);
          return uVar3;
        }
        uVar16 = FUN_0c1e5d3c(param_1,param_2,*(undefined4 *)(param_2 + 8),
                              *(undefined4 *)(param_2 + 0xc),1,&uStack_38);
        iVar12 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar12 != 6) {
          uVar16 = FUN_0c1b9610(param_1,iVar12,(int)uVar16,iVar12);
          iVar12 = (int)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 == 0) {
            if (0xfffffff4 < param_6) {
              *param_5 = *param_5 + 1;
            }
            piVar6 = *(int **)(param_2 + 0x18);
            uVar10 = *(uint *)(param_2 + 0x1c);
            if (0xfffffff4 < uVar10) {
              iVar12 = *piVar6 + 1;
              *piVar6 = iVar12;
            }
            uVar17 = FUN_0c1beb58(param_1,iVar12,param_5,param_6,piVar6,uVar10);
            iVar12 = (int)(uVar17 >> 0x20);
            piVar6 = (int *)uVar17;
            if (iVar12 == 6) {
              uVar20 = 0x300000000;
              uVar21 = 0x300000000;
              uVar18 = 0x300000000;
              uVar19 = 0x300000000;
              goto LAB_0c1ff4c0;
            }
            if ((*(int *)(param_2 + 0x1c) == -7) &&
               ((*(uint *)(*(int *)(param_2 + 0x18) + 4) & 0x7fffffff) == 0)) {
              uStack_60 = *(uint *)(param_2 + 0x24);
              puVar1 = (ulonglong *)(param_2 + 0x20);
              piVar7 = *(int **)puVar1;
              uVar18 = *puVar1;
              uVar21 = *puVar1;
              uVar20 = *puVar1;
              uVar19 = CONCAT44(iVar12,piVar7);
              if (0xfffffff4 < uStack_60) {
                *piVar7 = *piVar7 + 1;
                uStack_60 = *(uint *)(param_2 + 0x24);
                piVar7 = *(int **)(param_2 + 0x20);
                uVar18 = uVar20;
                uVar19 = CONCAT44(iVar12,piVar7);
                if (0xfffffff4 < uStack_60) {
                  *piVar7 = *piVar7 + 1;
                  uVar18 = uVar21;
                  uVar19 = CONCAT44(iVar12,piVar7);
                }
              }
            }
            else {
              if (0xfffffff4ffffffff < uVar17) {
                *piVar6 = *piVar6 + 1;
              }
              uVar18 = FUN_0c1d2620(param_1,0x2cb32300,piVar6,iVar12,0x2cb31d9c);
              if ((int)(uVar18 >> 0x20) == 6) {
                uVar20 = 0x300000000;
                uVar21 = 0x300000000;
                uVar19 = 0x300000000;
                goto LAB_0c1ff4c0;
              }
              uVar19 = FUN_0c1d4b50(param_1,0x2cc124d0,1);
              uStack_60 = (uint)(uVar19 >> 0x20);
              if (uStack_60 == 6) {
                uVar20 = 0x300000000;
                uVar21 = 0x300000000;
                goto LAB_0c1ff4c0;
              }
            }
            piStack_5c = (int *)uVar19;
            uStack_4c = (undefined4)(uVar18 >> 0x20);
            piStack_50 = (int *)uVar18;
            uVar16 = FUN_0c1e77bc(param_1,(int)(uVar19 >> 0x20),*(undefined4 *)(param_2 + 8),
                                  *(undefined4 *)(param_2 + 0xc),1,&uStack_38,0);
            iVar4 = (int)((ulonglong)uVar16 >> 0x20);
            FUN_0c1b8294(param_1,iVar4,(int)uVar16,iVar4);
            if (iVar4 != 6) {
              uVar16 = FUN_0c1ca3b8(param_1,extraout_r1,param_3,0xffffffff);
              if (-1 < (int)uVar16) {
                if ((int)uVar16 == 0) {
                  piVar7 = *(int **)(param_2 + 0x10);
                  uVar21 = *(ulonglong *)(param_2 + 0x10);
                  if (*(uint *)(param_2 + 0x14) == 3) {
                    uVar21 = FUN_0c1f0460(param_1,(int)((ulonglong)uVar16 >> 0x20),param_3,
                                          0xffffffff,0x11,0);
LAB_0c1ff5f8:
                    iStack_48 = (int)(uVar21 >> 0x20);
                    if (iStack_48 != 6) goto LAB_0c1ff2c0;
                  }
                  else {
                    if (*(uint *)(param_2 + 0x14) < 0xfffffff5) goto LAB_0c1ff5f8;
                    *piVar7 = *piVar7 + 1;
LAB_0c1ff2c0:
                    iStack_48 = (int)(uVar21 >> 0x20);
                    piStack_44 = (int *)uVar21;
                    iVar4 = FUN_0c1c7df4(param_1,&uStack_30,piStack_44,iStack_48);
                    if (iVar4 == 0) {
                      FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),0x7b);
                      if (iStack_2c < (int)(uint)(uStack_30 == 0)) {
                        uVar20 = 0x300000000;
                      }
                      else {
                        uVar20 = 0x300000000;
                        uVar10 = 0;
                        iVar4 = 0;
                        bVar15 = false;
                        iVar9 = extraout_r1_00;
                        do {
                          piVar7 = (int *)uVar20;
                          if ((0xfffffff4ffffffff < uVar20) &&
                             (iVar11 = *piVar7, *piVar7 = iVar11 + -1, iVar11 + -1 < 1)) {
                            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar9,piVar7,
                                         (int)(uVar20 >> 0x20));
                            iVar9 = extraout_r1_15;
                          }
                          uVar20 = FUN_0c1d6dc8(param_1,iVar9,piStack_44,iStack_48,uVar10,iVar4);
                          iVar11 = (int)(uVar20 >> 0x20);
                          piVar7 = (int *)uVar20;
                          uVar19 = CONCAT44(uStack_60,piStack_5c);
                          if (iVar11 == 6) goto LAB_0c1ff4c0;
                          if (0xfffffff4ffffffff < uVar20) {
                            *piVar7 = *piVar7 + 1;
                          }
                          uVar16 = FUN_0c1c7bf8(param_1,iVar11,param_3,0xffffffff,uVar20);
                          uVar19 = CONCAT44(uStack_60,piStack_5c);
                          if ((int)((ulonglong)uVar16 >> 0x20) == 6) goto LAB_0c1ff4c0;
                          uVar16 = FUN_0c1c7f14(param_1,param_2,param_3,0xffffffff,uVar16,uVar20);
                          iVar9 = (int)((ulonglong)uVar16 >> 0x20);
                          uVar19 = CONCAT44(uStack_60,piStack_5c);
                          if (iVar9 == 6) goto LAB_0c1ff4c0;
                          if (iVar9 != 3) {
                            iVar5 = iVar9;
                            if (bVar15) {
                              FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),0x2c);
                              iVar5 = extraout_r1_14;
                            }
                            uVar20 = FUN_0c1d84b4(param_1,iVar5,piVar7,iVar11);
                            iVar5 = (int)(uVar20 >> 0x20);
                            FUN_0c1b8294(param_1,iVar5,piVar7,iVar11);
                            if (iVar5 == 6) {
                              FUN_0c1b8294(param_1,extraout_r1_01,(int)uVar16,iVar9);
                              uVar19 = CONCAT44(uStack_60,piStack_5c);
                              goto LAB_0c1ff4c0;
                            }
                            FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),extraout_r1_01,piStack_50,
                                         uStack_4c);
                            FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),extraout_r1_02,(int)uVar20,
                                         iVar5);
                            FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),0x3a);
                            FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),extraout_r1_03,piStack_5c,
                                         uStack_60);
                            uVar16 = FUN_0c1ff100(param_1,param_2,(int)uVar16,iVar9,uVar17);
                            iVar9 = (int)((ulonglong)uVar16 >> 0x20);
                            uVar19 = CONCAT44(uStack_60,piStack_5c);
                            if ((int)uVar16 != 0) goto LAB_0c1ff4c0;
                            bVar15 = true;
                          }
                          bVar14 = 0xfffffffe < uVar10;
                          uVar10 = uVar10 + 1;
                          iVar4 = iVar4 + (uint)bVar14;
                        } while (iVar4 != iStack_2c || uVar10 != uStack_30);
                        if ((bVar15) &&
                           ((*(uint *)(*(int *)(param_2 + 0x18) + 4) & 0x7fffffff) != 0)) {
                          FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),10);
                          FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),extraout_r1_17,param_5,
                                       param_6);
                        }
                      }
                      FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),0x7d);
                      goto LAB_0c1ff41a;
                    }
                  }
                  uVar20 = 0x300000000;
                  uVar19 = CONCAT44(uStack_60,piStack_5c);
                }
                else {
                  iVar4 = FUN_0c1c7df4(param_1,&uStack_30,param_3,0xffffffff);
                  if (iVar4 != 0) goto LAB_0c1ff84e;
                  FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),0x5b);
                  if ((int)(uint)(uStack_30 == 0) <= iStack_2c) {
                    FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),extraout_r1_11,piStack_50,uStack_4c
                                );
                    uVar16 = FUN_0c1d6dc8(param_1,0,param_3,0xffffffff,0,0);
                    uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
                    if (uVar10 == 6) {
LAB_0c1ff77e:
                      uVar20 = 0x300000000;
                      uVar21 = 0x300000000;
                      uVar19 = CONCAT44(uStack_60,piStack_5c);
                    }
                    else {
                      iVar4 = 0;
                      uVar13 = 0;
                      uVar8 = uVar13;
                      iVar9 = iVar4;
LAB_0c1ff682:
                      uVar20 = FUN_0c1bdd88(param_1,uVar10,uVar8,iVar4);
                      iVar11 = iVar9;
                      if ((int)(uVar20 >> 0x20) != 6) {
                        while( true ) {
                          uVar16 = FUN_0c1c7f14(param_1,param_2,param_3,0xffffffff,uVar16,uVar20);
                          iVar4 = (int)((ulonglong)uVar16 >> 0x20);
                          FUN_0c1b8294(param_1,iVar4,(int)uVar20,(int)(uVar20 >> 0x20));
                          if (iVar4 == 6) goto LAB_0c1ff77e;
                          if (iVar4 == 3) {
                            uVar16 = 0x200000000;
                          }
                          iVar4 = FUN_0c1ff100(param_1,param_2,(int)uVar16,
                                               (int)((ulonglong)uVar16 >> 0x20),uVar17);
                          if (iVar4 != 0) goto LAB_0c1ff77e;
                          bVar15 = 0xfffffffe < uVar13;
                          uVar13 = uVar13 + 1;
                          iVar11 = iVar11 + (uint)bVar15;
                          if (iVar11 == iStack_2c && uVar13 == uStack_30) {
                            if ((*(int *)(param_2 + 0x1c) != -7) ||
                               ((*(uint *)(*(int *)(param_2 + 0x18) + 4) & 0x7fffffff) != 0)) {
                              FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),10);
                              FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),extraout_r1_16,param_5,
                                           param_6);
                            }
                            goto LAB_0c1ff8d8;
                          }
                          FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),0x2c);
                          FUN_0c1d250c(*(undefined4 *)(param_2 + 0x28),extraout_r1_12,piStack_50,
                                       uStack_4c);
                          uVar16 = FUN_0c1d6dc8(param_1,extraout_r1_13,param_3,0xffffffff,uVar13,
                                                iVar11);
                          uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
                          if (uVar10 == 6) goto LAB_0c1ff77e;
                          iVar4 = (int)uVar13 >> 0x1f;
                          uVar8 = uVar13;
                          iVar9 = iVar4;
                          if (iVar11 == iVar4) goto LAB_0c1ff682;
                          uVar22 = FUN_0c67de50(uVar13,iVar11);
                          uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
                          if (0x7fefffff < (uVar10 & 0x7fffffff) &&
                              (uint)((int)uVar22 == 0) <= 0x7ff00000 - (uVar10 & 0x7fffffff)) break;
                          uVar20 = FUN_0c1bdd88(param_1,uVar10,(int)uVar22,uVar10 + 0x8007fff4);
                          if ((int)(uVar20 >> 0x20) == 6) goto LAB_0c1ff760;
                        }
                        iVar4 = -0xc;
                        uVar8 = 0;
                        iVar9 = iVar11;
                        goto LAB_0c1ff682;
                      }
LAB_0c1ff760:
                      uVar21 = 0x300000000;
                      uVar19 = CONCAT44(uStack_60,piStack_5c);
                    }
                    goto LAB_0c1ff4c0;
                  }
LAB_0c1ff8d8:
                  uVar20 = 0x300000000;
                  FUN_0c1d225c(*(undefined4 *)(param_2 + 0x28),0x5d);
                  uVar21 = 0x300000000;
LAB_0c1ff41a:
                  iStack_48 = (int)(uVar21 >> 0x20);
                  piStack_44 = (int *)uVar21;
                  uVar16 = FUN_0c1e7ba0(param_1,0,*(undefined4 *)(param_2 + 8),
                                        *(undefined4 *)(param_2 + 0xc),0,0,0);
                  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
                  FUN_0c1b8294(param_1,iVar4,(int)uVar16,iVar4);
                  uVar19 = CONCAT44(uStack_60,piStack_5c);
                  if (iVar4 != 6) {
                    FUN_0c1b8294(param_1,extraout_r1_04,param_3,0xffffffff);
                    FUN_0c1b8294(param_1,extraout_r1_05,piStack_44,iStack_48);
                    FUN_0c1b8294(param_1,extraout_r1_06,piStack_50,uStack_4c);
                    FUN_0c1b8294(param_1,extraout_r1_07,piStack_5c,uStack_60);
                    FUN_0c1b8294(param_1,extraout_r1_08,piVar6,iVar12);
                    FUN_0c1b8294(param_1,extraout_r1_09,(int)uVar20,(int)(uVar20 >> 0x20));
                    return 0;
                  }
                }
                goto LAB_0c1ff4c0;
              }
            }
LAB_0c1ff84e:
            uVar20 = 0x300000000;
            uVar21 = 0x300000000;
            uVar19 = CONCAT44(uStack_60,piStack_5c);
            goto LAB_0c1ff4c0;
          }
          ActResBP(param_1,_SeaPressure);
        }
        uVar20 = 0x300000000;
        uVar21 = 0x300000000;
        uVar18 = 0x300000000;
        uVar17 = 0x300000000;
        uVar19 = 0x300000000;
LAB_0c1ff4c0:
        iStack_48 = (int)(uVar21 >> 0x20);
        piStack_44 = (int *)uVar21;
        uStack_60 = (uint)(uVar19 >> 0x20);
        piStack_5c = (int *)uVar19;
        uStack_3c = (undefined4)(uVar17 >> 0x20);
        piStack_40 = (int *)uVar17;
        uVar10 = (uint)(uVar20 >> 0x20);
        piVar6 = (int *)uVar20;
        uStack_4c = (undefined4)(uVar18 >> 0x20);
        piStack_50 = (int *)uVar18;
        iVar12 = *param_3;
        *param_3 = iVar12 + -1;
        if (iVar12 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,param_3,0xffffffff);
        }
        if ((0xfffffff4ffffffff < uVar21) &&
           (iVar12 = *piStack_44, *piStack_44 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_44,iStack_48);
        }
        if ((0xfffffff4ffffffff < uVar18) &&
           (iVar12 = *piStack_50, *piStack_50 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_50,uStack_4c);
        }
        if ((0xfffffff4ffffffff < uVar19) &&
           (iVar12 = *piStack_5c, *piStack_5c = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_5c,uStack_60);
        }
        if ((0xfffffff4ffffffff < uVar17) &&
           (iVar12 = *piStack_40, *piStack_40 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_40,uStack_3c);
        }
        if (uVar10 < 0xfffffff4 || uVar10 + 0xc == 0) {
          return 0xffffffff;
        }
        iVar12 = *piVar6;
        *piVar6 = iVar12 + -1;
        if (0 < iVar12 + -1) {
          return 0xffffffff;
        }
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar10 + 0xc,piVar6,uVar10);
        return 0xffffffff;
      }
      uVar16 = FUN_0c1c4fdc(param_1,param_2,param_3,0xffffffff);
      iVar12 = (int)((ulonglong)uVar16 >> 0x20);
      iVar4 = iVar12;
    }
  }
  else {
    if (-1 < (int)param_4) {
      iVar12 = param_2;
      uStack_38 = uVar16;
      if (2 < param_4) {
        return 0;
      }
      goto LAB_0c1ff154;
    }
    if (param_4 != 0xfffffff9) {
      iVar12 = *param_3;
      *param_3 = iVar12 + -1;
      if (iVar12 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_2,param_3,param_4);
        return 0;
      }
      return 0;
    }
    uVar16 = FUN_0c1d84b4(param_1,param_2,param_3,0xfffffff9);
    iVar12 = (int)((ulonglong)uVar16 >> 0x20);
    iVar9 = *param_3;
    *param_3 = iVar9 + -1;
    iVar4 = iVar12;
    if (iVar9 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar12,param_3,0xfffffff9);
    }
  }
  uStack_38 = uVar16;
  if (iVar4 == 6) {
    return 0xffffffff;
  }
LAB_0c1ff154:
  uVar3 = FUN_0c1d239c(*(undefined4 *)(param_2 + 0x28),iVar12,(int)uVar16,
                       (int)((ulonglong)uVar16 >> 0x20));
  return uVar3;
}


