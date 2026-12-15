// FUN_0c25bc74 @ 0xc25bc74  (thumb)

undefined4 FUN_0c25bc74(int param_1,int param_2,int *param_3,uint param_4,int *param_5,uint param_6)

{
  ulonglong *puVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  int extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  int extraout_r1_13;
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
    uVar22 = FUN_0ca9d940(param_3,uVar10,0xffffffff,0x7fefffff);
    iVar12 = (int)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 == 0) {
      uVar22 = FUN_0ca9d92c(param_3,uVar10,0xffffffff,0x7fefffff);
      iVar12 = (int)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 == 0) goto LAB_0c25bcc8;
    }
    uVar16 = 0x200000000;
    goto LAB_0c25bcc8;
  }
  if (param_4 == 0xffffffff) {
    sVar2 = *(short *)((int)param_3 + 6);
    if (sVar2 == 5) {
      uStack_38 = FUN_0c21a6a0(param_1,param_2,param_3,0xffffffff);
      iVar12 = (int)((ulonglong)uStack_38 >> 0x20);
      uVar3 = (undefined4)uStack_38;
      if (iVar12 == 6) {
        return 0xffffffff;
      }
      uVar16 = FUN_0c2344ec(param_1,iVar12,uVar3,iVar12);
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      FUN_0c214a60(param_1,iVar4,uVar3,iVar12);
      iVar12 = extraout_r1_09;
    }
    else {
      if (sVar2 != 4) {
        if (sVar2 == 6) {
          uVar3 = FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),param_2,param_3[8],param_3[9]);
          FUN_0c214a60(param_1,uVar3,param_3,0xffffffff);
          return uVar3;
        }
        uVar16 = FUN_0c240934(param_1,param_2,*(undefined4 *)(param_2 + 8),
                              *(undefined4 *)(param_2 + 0xc),1,&uStack_38);
        iVar12 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar12 != 6) {
          uVar16 = FUN_0c215e58(param_1,iVar12,(int)uVar16,iVar12);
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
            uVar17 = FUN_0c21b470(param_1,iVar12,param_5,param_6,piVar6,uVar10);
            iVar12 = (int)(uVar17 >> 0x20);
            piVar6 = (int *)uVar17;
            if (iVar12 == 6) {
              uVar20 = 0x300000000;
              uVar21 = 0x300000000;
              uVar18 = 0x300000000;
              uVar19 = 0x300000000;
              goto LAB_0c25c02e;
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
              uVar18 = FUN_0c246808(param_1,0x2cd03408,piVar6,iVar12,0x2ccef414);
              if ((int)(uVar18 >> 0x20) == 6) {
                uVar20 = 0x300000000;
                uVar21 = 0x300000000;
                uVar19 = 0x300000000;
                goto LAB_0c25c02e;
              }
              uVar3 = func_0x0c5975d8(0x2cc760fc);
              uVar19 = FUN_0c2310e4(param_1,0x2cc760fc,uVar3);
              uStack_60 = (uint)(uVar19 >> 0x20);
              if (uStack_60 == 6) {
                uVar20 = 0x300000000;
                uVar21 = 0x300000000;
                goto LAB_0c25c02e;
              }
            }
            piStack_5c = (int *)uVar19;
            uStack_4c = (undefined4)(uVar18 >> 0x20);
            piStack_50 = (int *)uVar18;
            uVar19 = FUN_0c24228c(param_1,(int)(uVar19 >> 0x20),*(undefined4 *)(param_2 + 8),
                                  *(undefined4 *)(param_2 + 0xc),1,&uStack_38,0);
            iVar4 = (int)(uVar19 >> 0x20);
            piVar7 = (int *)uVar19;
            if (uVar19 < 0xfffffff500000000) {
              if (iVar4 == 6) {
                uVar20 = 0x300000000;
                uVar21 = 0x300000000;
                uVar19 = CONCAT44(uStack_60,piStack_5c);
                goto LAB_0c25c02e;
              }
            }
            else {
              iVar9 = *piVar7;
              *piVar7 = iVar9 + -1;
              if (iVar9 + -1 < 1) {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar4,piVar7,iVar4);
                iVar4 = extraout_r1_15;
              }
            }
            uVar16 = FUN_0c226a2c(param_1,iVar4,param_3,0xffffffff);
            if ((int)uVar16 < 0) {
LAB_0c25c490:
              uVar20 = 0x300000000;
              uVar21 = 0x300000000;
              uVar19 = CONCAT44(uStack_60,piStack_5c);
              goto LAB_0c25c02e;
            }
            if ((int)uVar16 == 0) {
              piVar7 = *(int **)(param_2 + 0x10);
              uVar21 = *(ulonglong *)(param_2 + 0x10);
              if (*(uint *)(param_2 + 0x14) == 3) {
                uVar21 = FUN_0c247558(param_1,(int)((ulonglong)uVar16 >> 0x20),param_3,0xffffffff,
                                      0x11,0);
LAB_0c25c190:
                iStack_48 = (int)(uVar21 >> 0x20);
                if (iStack_48 != 6) goto LAB_0c25be44;
              }
              else {
                if (*(uint *)(param_2 + 0x14) < 0xfffffff5) goto LAB_0c25c190;
                *piVar7 = *piVar7 + 1;
LAB_0c25be44:
                iStack_48 = (int)(uVar21 >> 0x20);
                piStack_44 = (int *)uVar21;
                iVar4 = FUN_0c2244bc(param_1,&uStack_30,piStack_44,iStack_48);
                if (iVar4 == 0) {
                  FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),0x7b);
                  if (iStack_2c < (int)(uint)(uStack_30 == 0)) {
                    uVar20 = 0x300000000;
                  }
                  else {
                    uVar20 = 0x300000000;
                    uVar10 = 0;
                    iVar4 = 0;
                    bVar15 = false;
                    iVar9 = extraout_r1;
                    do {
                      piVar7 = (int *)uVar20;
                      if ((0xfffffff4ffffffff < uVar20) &&
                         (iVar11 = *piVar7, *piVar7 = iVar11 + -1, iVar11 + -1 < 1)) {
                        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar7,
                                     (int)(uVar20 >> 0x20));
                        iVar9 = extraout_r1_14;
                      }
                      uVar20 = FUN_0c232de4(param_1,iVar9,piStack_44,iStack_48,uVar10,iVar4);
                      iVar11 = (int)(uVar20 >> 0x20);
                      piVar7 = (int *)uVar20;
                      uVar19 = CONCAT44(uStack_60,piStack_5c);
                      if (iVar11 == 6) goto LAB_0c25c02e;
                      if (0xfffffff4ffffffff < uVar20) {
                        *piVar7 = *piVar7 + 1;
                      }
                      uVar16 = FUN_0c2242c0(param_1,iVar11,param_3,0xffffffff,uVar20);
                      uVar19 = CONCAT44(uStack_60,piStack_5c);
                      if ((int)((ulonglong)uVar16 >> 0x20) == 6) goto LAB_0c25c02e;
                      uVar16 = FUN_0c2245dc(param_1,param_2,param_3,0xffffffff,uVar16,uVar20);
                      iVar9 = (int)((ulonglong)uVar16 >> 0x20);
                      uVar19 = CONCAT44(uStack_60,piStack_5c);
                      if (iVar9 == 6) goto LAB_0c25c02e;
                      if (iVar9 != 3) {
                        iVar5 = iVar9;
                        if (bVar15) {
                          FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),0x2c);
                          iVar5 = extraout_r1_13;
                        }
                        uVar20 = FUN_0c2344ec(param_1,iVar5,piVar7,iVar11);
                        iVar5 = (int)(uVar20 >> 0x20);
                        FUN_0c214a60(param_1,iVar5,piVar7,iVar11);
                        if (iVar5 == 6) {
                          FUN_0c214a60(param_1,extraout_r1_00,(int)uVar16,iVar9);
                          uVar19 = CONCAT44(uStack_60,piStack_5c);
                          goto LAB_0c25c02e;
                        }
                        FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),extraout_r1_00,piStack_50,
                                     uStack_4c);
                        FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),extraout_r1_01,(int)uVar20,
                                     iVar5);
                        FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),0x3a);
                        FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),extraout_r1_02,piStack_5c,
                                     uStack_60);
                        uVar16 = FUN_0c25bc74(param_1,param_2,(int)uVar16,iVar9,uVar17);
                        iVar9 = (int)((ulonglong)uVar16 >> 0x20);
                        uVar19 = CONCAT44(uStack_60,piStack_5c);
                        if ((int)uVar16 != 0) goto LAB_0c25c02e;
                        bVar15 = true;
                      }
                      bVar14 = 0xfffffffe < uVar10;
                      uVar10 = uVar10 + 1;
                      iVar4 = iVar4 + (uint)bVar14;
                    } while (iVar4 != iStack_2c || uVar10 != uStack_30);
                    if ((bVar15) && ((*(uint *)(*(int *)(param_2 + 0x18) + 4) & 0x7fffffff) != 0)) {
                      FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),10);
                      FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),extraout_r1_17,param_5,param_6);
                    }
                  }
                  FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),0x7d);
                  goto LAB_0c25bf9e;
                }
              }
              uVar20 = 0x300000000;
              uVar19 = CONCAT44(uStack_60,piStack_5c);
            }
            else {
              iVar4 = FUN_0c2244bc(param_1,&uStack_30,param_3,0xffffffff);
              if (iVar4 != 0) goto LAB_0c25c490;
              FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),0x5b);
              if ((int)(uint)(uStack_30 == 0) <= iStack_2c) {
                FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),extraout_r1_10,piStack_50,uStack_4c);
                uVar16 = FUN_0c232de4(param_1,0,param_3,0xffffffff,0,0);
                uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
                if (uVar10 == 6) {
LAB_0c25c312:
                  uVar20 = 0x300000000;
                  uVar21 = 0x300000000;
                  uVar19 = CONCAT44(uStack_60,piStack_5c);
                }
                else {
                  iVar4 = 0;
                  uVar13 = 0;
                  uVar8 = uVar13;
                  iVar9 = iVar4;
LAB_0c25c21c:
                  uVar20 = FUN_0c21a6a0(param_1,uVar10,uVar8,iVar9);
                  if ((int)(uVar20 >> 0x20) != 6) {
                    while( true ) {
                      uVar16 = FUN_0c2245dc(param_1,param_2,param_3,0xffffffff,uVar16,uVar20);
                      iVar9 = (int)((ulonglong)uVar16 >> 0x20);
                      FUN_0c214a60(param_1,iVar9,(int)uVar20,(int)(uVar20 >> 0x20));
                      if (iVar9 == 6) goto LAB_0c25c312;
                      if (iVar9 == 3) {
                        uVar16 = 0x200000000;
                      }
                      iVar9 = FUN_0c25bc74(param_1,param_2,(int)uVar16,
                                           (int)((ulonglong)uVar16 >> 0x20),uVar17);
                      if (iVar9 != 0) goto LAB_0c25c312;
                      bVar15 = 0xfffffffe < uVar13;
                      uVar13 = uVar13 + 1;
                      iVar4 = iVar4 + (uint)bVar15;
                      if (iVar4 == iStack_2c && uVar13 == uStack_30) {
                        if ((*(int *)(param_2 + 0x1c) != -7) ||
                           ((*(uint *)(*(int *)(param_2 + 0x18) + 4) & 0x7fffffff) != 0)) {
                          FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),10);
                          FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),extraout_r1_16,param_5,
                                       param_6);
                        }
                        goto LAB_0c25c462;
                      }
                      FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),0x2c);
                      FUN_0c22eb1c(*(undefined4 *)(param_2 + 0x28),extraout_r1_11,piStack_50,
                                   uStack_4c);
                      uVar16 = FUN_0c232de4(param_1,extraout_r1_12,param_3,0xffffffff,uVar13,iVar4);
                      uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
                      if (uVar10 == 6) goto LAB_0c25c312;
                      uVar8 = uVar13;
                      iVar9 = iVar4;
                      if (iVar4 == (int)uVar13 >> 0x1f) goto LAB_0c25c21c;
                      uVar22 = FUN_0ca9d3b0(uVar13,iVar4);
                      uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
                      if (0x7fefffff < (uVar10 & 0x7fffffff) &&
                          (uint)((int)uVar22 == 0) <= 0x7ff00000 - (uVar10 & 0x7fffffff)) break;
                      uVar20 = FUN_0c21a6a0(param_1,uVar10,(int)uVar22,uVar10 + 0x8007fff4);
                      if ((int)(uVar20 >> 0x20) == 6) goto LAB_0c25c2f4;
                    }
                    uVar8 = 0;
                    iVar9 = -0xc;
                    goto LAB_0c25c21c;
                  }
LAB_0c25c2f4:
                  uVar21 = 0x300000000;
                  uVar19 = CONCAT44(uStack_60,piStack_5c);
                }
                goto LAB_0c25c02e;
              }
LAB_0c25c462:
              uVar20 = 0x300000000;
              FUN_0c22e9e0(*(undefined4 *)(param_2 + 0x28),0x5d);
              uVar21 = 0x300000000;
LAB_0c25bf9e:
              iStack_48 = (int)(uVar21 >> 0x20);
              piStack_44 = (int *)uVar21;
              uVar16 = FUN_0c242670(param_1,0,*(undefined4 *)(param_2 + 8),
                                    *(undefined4 *)(param_2 + 0xc),0,0,0);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              FUN_0c214a60(param_1,iVar4,(int)uVar16,iVar4);
              uVar19 = CONCAT44(uStack_60,piStack_5c);
              if (iVar4 != 6) {
                FUN_0c214a60(param_1,extraout_r1_03,param_3,0xffffffff);
                FUN_0c214a60(param_1,extraout_r1_04,piStack_44,iStack_48);
                FUN_0c214a60(param_1,extraout_r1_05,piStack_50,uStack_4c);
                FUN_0c214a60(param_1,extraout_r1_06,piStack_5c,uStack_60);
                FUN_0c214a60(param_1,extraout_r1_07,piVar6,iVar12);
                FUN_0c214a60(param_1,extraout_r1_08,(int)uVar20,(int)(uVar20 >> 0x20));
                return 0;
              }
            }
            goto LAB_0c25c02e;
          }
          FUN_0c22687c(param_1,0x2cbe28f4);
        }
        uVar20 = 0x300000000;
        uVar21 = 0x300000000;
        uVar18 = 0x300000000;
        uVar17 = 0x300000000;
        uVar19 = 0x300000000;
LAB_0c25c02e:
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
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,param_3,0xffffffff);
        }
        if ((0xfffffff4ffffffff < uVar21) &&
           (iVar12 = *piStack_44, *piStack_44 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_44,iStack_48);
        }
        if ((0xfffffff4ffffffff < uVar18) &&
           (iVar12 = *piStack_50, *piStack_50 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_50,uStack_4c);
        }
        if ((0xfffffff4ffffffff < uVar19) &&
           (iVar12 = *piStack_5c, *piStack_5c = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_5c,uStack_60);
        }
        if ((0xfffffff4ffffffff < uVar17) &&
           (iVar12 = *piStack_40, *piStack_40 = iVar12 + -1, iVar12 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piStack_40,uStack_3c);
        }
        if (uVar10 < 0xfffffff4 || uVar10 + 0xc == 0) {
          return 0xffffffff;
        }
        iVar12 = *piVar6;
        *piVar6 = iVar12 + -1;
        if (0 < iVar12 + -1) {
          return 0xffffffff;
        }
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10 + 0xc,piVar6,uVar10);
        return 0xffffffff;
      }
      uVar16 = FUN_0c2217d4(param_1,param_2,param_3,0xffffffff);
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
      goto LAB_0c25bcc8;
    }
    if (param_4 != 0xfffffff9) {
      iVar12 = *param_3;
      *param_3 = iVar12 + -1;
      if (iVar12 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_2,param_3,param_4);
        return 0;
      }
      return 0;
    }
    uVar16 = FUN_0c2344ec(param_1,param_2,param_3,0xfffffff9);
    iVar12 = (int)((ulonglong)uVar16 >> 0x20);
    iVar9 = *param_3;
    *param_3 = iVar9 + -1;
    iVar4 = iVar12;
    if (iVar9 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar12,param_3,0xfffffff9);
    }
  }
  uStack_38 = uVar16;
  if (iVar4 == 6) {
    return 0xffffffff;
  }
LAB_0c25bcc8:
  uVar3 = FUN_0c22e8f8(*(undefined4 *)(param_2 + 0x28),iVar12,(int)uVar16,
                       (int)((ulonglong)uVar16 >> 0x20));
  return uVar3;
}


