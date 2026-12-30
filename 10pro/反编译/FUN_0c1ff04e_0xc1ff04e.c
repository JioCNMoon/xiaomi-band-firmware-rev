// FUN_0c1ff04e @ 0xc1ff04e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c1ff04e(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int *param_5,
                      uint param_6)

{
  ulonglong *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar8;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar9;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  uint extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  uint extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  int extraout_r1_18;
  int extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int *unaff_r5;
  int unaff_r7;
  uint uVar17;
  char in_ZR;
  bool bVar18;
  bool bVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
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
  
  *unaff_r5 = param_3;
  *(uint *)(unaff_r7 + 0x2c) = param_4;
  if (in_ZR != '\0') {
    uVar24 = FUN_0c1bddd4(*(undefined4 *)(unaff_r7 + 0x1c),1,0,3);
    iVar3 = (int)((ulonglong)uVar24 >> 0x20);
    iVar6 = *unaff_r5;
    *unaff_r5 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    if ((iVar3 == 6) ||
       (iVar3 = FUN_0c1c5398(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x20,(int)uVar24,iVar3), iVar3 != 0))
    {
      return 0x600000000;
    }
    uVar24 = *(undefined8 *)(unaff_r7 + 0x20);
LAB_0c1fef9a:
    uVar16 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar5 = (undefined4)uVar24;
    iVar3 = FUN_0c67e3b8(uVar5,uVar16,0xc2dc0000,0xc33eb208);
    if ((iVar3 == 0) || (iVar3 = FUN_0c67e3a4(uVar5,uVar16,0xc2dc0000,0x433eb208), iVar3 == 0)) {
      lVar23 = 0x7ff8000000000000;
    }
    else {
      uVar24 = FUN_0c680438(uVar5);
      lVar23 = fusion_center_subscribe_all((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
    }
    uVar7 = (uint)((ulonglong)lVar23 >> 0x20);
    *(longlong *)(unaff_r7 + 0x20) = lVar23;
    uVar20 = FUN_0c1e1988(*(undefined4 *)(unaff_r7 + 0x1c),10,*(undefined4 *)(unaff_r7 + 0xc),
                          *(undefined4 *)(unaff_r7 + 0x18));
    iVar3 = (int)(uVar20 >> 0x20);
    piVar10 = (int *)uVar20;
    if (iVar3 == 6) {
      return uVar20;
    }
    FUN_0c67e40c((int)lVar23,uVar7);
    lVar21 = FUN_0c67ddd8();
    if (lVar21 == lVar23) {
      iVar6 = 0;
    }
    else if ((uVar7 & 0x7fffffff) < 0x7ff00000 ||
             0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)((int)lVar23 == 0)) {
      iVar6 = uVar7 + 0x8007fff4;
    }
    else {
      iVar6 = -0xc;
    }
    FUN_0c1cbb74(*(undefined4 *)(unaff_r7 + 0x1c),iVar6,piVar10,iVar3);
    if (*(int *)(unaff_r7 + 0x18) == 3) {
      uVar22 = FUN_0c1d6984(*(undefined4 *)(unaff_r7 + 0x1c),0,piVar10,iVar3);
      if (uVar20 < 0xfffffff500000000) {
        return uVar22;
      }
      iVar6 = *piVar10;
      *piVar10 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),*(int *)(unaff_r7 + 0x1c),
                     piVar10,iVar3);
        return uVar22;
      }
      return uVar22;
    }
    return uVar20;
  }
  uVar24 = FUN_0c1c4fdc(*(undefined4 *)(unaff_r7 + 0x1c));
  iVar3 = (int)((ulonglong)uVar24 >> 0x20);
  if (iVar3 == 6) {
    return 0x600000000;
  }
  piVar10 = (int *)(iVar3 + 0xb);
  if ((int *)0x11 < piVar10) {
    uVar24 = CONCAT44(iVar3 + 0x7ff8000c,(int)uVar24);
    goto LAB_0c1fef9a;
  }
  if (iVar3 == 0) {
    uVar24 = FUN_0c67ddd8();
    goto LAB_0c1fef9a;
  }
  uVar25 = heapcheck();
  uVar24 = CONCAT44(param_4,piVar10);
  uVar7 = (uint)((ulonglong)uVar25 >> 0x20);
  iVar3 = (int)uVar25;
  uStack_38._0_4_ = piVar10;
  uStack_38._4_4_ = param_4;
  if (0x11 < param_4 + 0xb) {
    uVar17 = param_4 + 0x7ff8000c & 0x7fffffff;
    uVar25 = FUN_0c67e3e0(piVar10,uVar17,0xffffffff,0x7fefffff);
    uVar14 = (uint)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) {
      uVar26 = FUN_0c67e3cc(piVar10,uVar17,0xffffffff,0x7fefffff);
      uVar25 = CONCAT44(uStack_38._4_4_,(int *)uStack_38);
      uVar14 = (uint)((ulonglong)uVar26 >> 0x20);
      if ((int)uVar26 == 0) goto LAB_0c1ff154;
    }
    uVar25 = CONCAT44(uStack_38._4_4_,(int *)uStack_38);
    uVar24 = 0x200000000;
    goto LAB_0c1ff154;
  }
  if (param_4 != 0xffffffff) {
    if ((int)param_4 < 0) {
      if (param_4 == 0xfffffff9) {
        uVar25 = FUN_0c1d84b4(iVar3,uVar7,piVar10,0xfffffff9);
        uVar14 = (uint)((ulonglong)uVar25 >> 0x20);
        iVar6 = *piVar10;
        *piVar10 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar14,piVar10,0xfffffff9);
        }
        uVar24 = uVar25;
        if (uVar14 == 6) goto LAB_0c1ff534;
LAB_0c1ff154:
        uStack_38 = uVar25;
        uVar20 = FUN_0c1d239c(*(undefined4 *)(uVar7 + 0x28),uVar14,(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
        return uVar20;
      }
      iVar6 = *piVar10;
      *piVar10 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar7,piVar10,param_4);
        uVar7 = extraout_r1_11;
      }
    }
    else {
      uVar14 = uVar7;
      uVar25 = uVar24;
      if (param_4 < 3) goto LAB_0c1ff154;
    }
    goto LAB_0c1ff19a;
  }
  sVar2 = *(short *)((int)piVar10 + 6);
  if (sVar2 == 5) {
    uStack_38 = FUN_0c1bdd88(iVar3,uVar7,piVar10,0xffffffff);
    uVar14 = (uint)((ulonglong)uStack_38 >> 0x20);
    uVar5 = (undefined4)uStack_38;
    if (uVar14 != 6) {
      uVar25 = FUN_0c1d84b4(iVar3,uVar14,uVar5,uVar14);
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      FUN_0c1b8294(iVar3,iVar6,uVar5,uVar14);
      uVar14 = extraout_r1_13;
      uVar24 = uVar25;
      if (iVar6 != 6) goto LAB_0c1ff154;
    }
    goto LAB_0c1ff534;
  }
  if (sVar2 == 4) {
    uVar25 = FUN_0c1c4fdc(iVar3,uVar7,piVar10,0xffffffff);
    uVar14 = (uint)((ulonglong)uVar25 >> 0x20);
    uVar24 = uVar25;
    if (uVar14 != 6) goto LAB_0c1ff154;
    uVar14 = 6;
    goto LAB_0c1ff534;
  }
  if (sVar2 == 6) {
    uVar5 = FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),uVar7,piVar10[8],piVar10[9]);
    FUN_0c1b8294(iVar3,uVar5,piVar10,0xffffffff);
    return CONCAT44(extraout_r1_14,uVar5);
  }
  uVar24 = FUN_0c1e5d3c(iVar3,uVar7,*(undefined4 *)(uVar7 + 8),*(undefined4 *)(uVar7 + 0xc),1,
                        &uStack_38);
  iVar6 = (int)((ulonglong)uVar24 >> 0x20);
  if (iVar6 == 6) {
LAB_0c1ff80a:
    uVar28 = 0x300000000;
    uVar29 = 0x300000000;
    uVar20 = 0x300000000;
    uVar27 = 0x300000000;
    uVar22 = 0x300000000;
  }
  else {
    uVar24 = FUN_0c1b9610(iVar3,iVar6,(int)uVar24,iVar6);
    iVar6 = (int)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 != 0) {
      ActResBP(iVar3,_SeaPressure);
      goto LAB_0c1ff80a;
    }
    if (0xfffffff4 < param_6) {
      *param_5 = *param_5 + 1;
    }
    piVar11 = *(int **)(uVar7 + 0x18);
    uVar14 = *(uint *)(uVar7 + 0x1c);
    if (0xfffffff4 < uVar14) {
      iVar6 = *piVar11 + 1;
      *piVar11 = iVar6;
    }
    uVar27 = FUN_0c1beb58(iVar3,iVar6,param_5,param_6,piVar11,uVar14);
    iVar6 = (int)(uVar27 >> 0x20);
    piVar11 = (int *)uVar27;
    if (iVar6 == 6) {
      uVar28 = 0x300000000;
      uVar29 = 0x300000000;
      uVar20 = 0x300000000;
      uVar22 = 0x300000000;
    }
    else if ((*(int *)(uVar7 + 0x1c) == -7) &&
            ((*(uint *)(*(int *)(uVar7 + 0x18) + 4) & 0x7fffffff) == 0)) {
      uStack_60 = *(uint *)(uVar7 + 0x24);
      puVar1 = (ulonglong *)(uVar7 + 0x20);
      piVar12 = *(int **)puVar1;
      uVar20 = *puVar1;
      uVar29 = *puVar1;
      uVar28 = *puVar1;
      uVar22 = CONCAT44(iVar6,piVar12);
      if (0xfffffff4 < uStack_60) {
        *piVar12 = *piVar12 + 1;
        uStack_60 = *(uint *)(uVar7 + 0x24);
        piVar12 = *(int **)(uVar7 + 0x20);
        uVar20 = uVar28;
        uVar22 = CONCAT44(iVar6,piVar12);
        if (0xfffffff4 < uStack_60) {
          *piVar12 = *piVar12 + 1;
          uVar20 = uVar29;
          uVar22 = CONCAT44(iVar6,piVar12);
        }
      }
LAB_0c1ff264:
      piStack_5c = (int *)uVar22;
      uStack_4c = (undefined4)(uVar20 >> 0x20);
      piStack_50 = (int *)uVar20;
      uVar24 = FUN_0c1e77bc(iVar3,(int)(uVar22 >> 0x20),*(undefined4 *)(uVar7 + 8),
                            *(undefined4 *)(uVar7 + 0xc),1,&uStack_38,0);
      iVar4 = (int)((ulonglong)uVar24 >> 0x20);
      FUN_0c1b8294(iVar3,iVar4,(int)uVar24,iVar4);
      if (iVar4 != 6) {
        uVar24 = FUN_0c1ca3b8(iVar3,extraout_r1,piVar10,0xffffffff);
        if (-1 < (int)uVar24) {
          if ((int)uVar24 == 0) {
            piVar12 = *(int **)(uVar7 + 0x10);
            uVar29 = *(ulonglong *)(uVar7 + 0x10);
            if (*(uint *)(uVar7 + 0x14) == 3) {
              uVar29 = FUN_0c1f0460(iVar3,(int)((ulonglong)uVar24 >> 0x20),piVar10,0xffffffff,0x11,0
                                   );
LAB_0c1ff5f8:
              iStack_48 = (int)(uVar29 >> 0x20);
              if (iStack_48 != 6) goto LAB_0c1ff2c0;
            }
            else {
              if (*(uint *)(uVar7 + 0x14) < 0xfffffff5) goto LAB_0c1ff5f8;
              *piVar12 = *piVar12 + 1;
LAB_0c1ff2c0:
              iStack_48 = (int)(uVar29 >> 0x20);
              piStack_44 = (int *)uVar29;
              iVar4 = FUN_0c1c7df4(iVar3,&uStack_30,piStack_44,iStack_48);
              if (iVar4 == 0) {
                FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),0x7b);
                if (iStack_2c < (int)(uint)(uStack_30 == 0)) {
                  uVar28 = 0x300000000;
                }
                else {
                  uVar28 = 0x300000000;
                  uVar14 = 0;
                  iVar4 = 0;
                  bVar19 = false;
                  iVar9 = extraout_r1_00;
                  do {
                    piVar12 = (int *)uVar28;
                    if ((0xfffffff4ffffffff < uVar28) &&
                       (iVar15 = *piVar12, *piVar12 = iVar15 + -1, iVar15 + -1 < 1)) {
                      FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),iVar9,piVar12,(int)(uVar28 >> 0x20)
                                  );
                      iVar9 = extraout_r1_19;
                    }
                    uVar28 = FUN_0c1d6dc8(iVar3,iVar9,piStack_44,iStack_48,uVar14,iVar4);
                    iVar15 = (int)(uVar28 >> 0x20);
                    piVar12 = (int *)uVar28;
                    uVar22 = CONCAT44(uStack_60,piStack_5c);
                    if (iVar15 == 6) goto LAB_0c1ff4c0;
                    if (0xfffffff4ffffffff < uVar28) {
                      *piVar12 = *piVar12 + 1;
                    }
                    uVar24 = FUN_0c1c7bf8(iVar3,iVar15,piVar10,0xffffffff,uVar28);
                    uVar22 = CONCAT44(uStack_60,piStack_5c);
                    if ((int)((ulonglong)uVar24 >> 0x20) == 6) goto LAB_0c1ff4c0;
                    uVar24 = FUN_0c1c7f14(iVar3,uVar7,piVar10,0xffffffff,uVar24,uVar28);
                    iVar9 = (int)((ulonglong)uVar24 >> 0x20);
                    uVar22 = CONCAT44(uStack_60,piStack_5c);
                    if (iVar9 == 6) goto LAB_0c1ff4c0;
                    if (iVar9 != 3) {
                      iVar8 = iVar9;
                      if (bVar19) {
                        FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),0x2c);
                        iVar8 = extraout_r1_18;
                      }
                      uVar28 = FUN_0c1d84b4(iVar3,iVar8,piVar12,iVar15);
                      iVar8 = (int)(uVar28 >> 0x20);
                      FUN_0c1b8294(iVar3,iVar8,piVar12,iVar15);
                      if (iVar8 == 6) {
                        FUN_0c1b8294(iVar3,extraout_r1_01,(int)uVar24,iVar9);
                        uVar22 = CONCAT44(uStack_60,piStack_5c);
                        goto LAB_0c1ff4c0;
                      }
                      FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),extraout_r1_01,piStack_50,uStack_4c
                                  );
                      FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),extraout_r1_02,(int)uVar28,iVar8);
                      FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),0x3a);
                      FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),extraout_r1_03,piStack_5c,uStack_60
                                  );
                      uVar24 = FUN_0c1ff100(iVar3,uVar7,(int)uVar24,iVar9,uVar27);
                      iVar9 = (int)((ulonglong)uVar24 >> 0x20);
                      uVar22 = CONCAT44(uStack_60,piStack_5c);
                      if ((int)uVar24 != 0) goto LAB_0c1ff4c0;
                      bVar19 = true;
                    }
                    bVar18 = 0xfffffffe < uVar14;
                    uVar14 = uVar14 + 1;
                    iVar4 = iVar4 + (uint)bVar18;
                  } while (iVar4 != iStack_2c || uVar14 != uStack_30);
                  if ((bVar19) && ((*(uint *)(*(int *)(uVar7 + 0x18) + 4) & 0x7fffffff) != 0)) {
                    FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),10);
                    FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),extraout_r1_21,param_5,param_6);
                  }
                }
                FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),0x7d);
                goto LAB_0c1ff41a;
              }
            }
            uVar28 = 0x300000000;
            uVar22 = CONCAT44(uStack_60,piStack_5c);
          }
          else {
            iVar4 = FUN_0c1c7df4(iVar3,&uStack_30,piVar10,0xffffffff);
            if (iVar4 != 0) goto LAB_0c1ff84e;
            FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),0x5b);
            if ((int)(uint)(uStack_30 == 0) <= iStack_2c) {
              FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),extraout_r1_15,piStack_50,uStack_4c);
              uVar24 = FUN_0c1d6dc8(iVar3,0,piVar10,0xffffffff,0,0);
              uVar14 = (uint)((ulonglong)uVar24 >> 0x20);
              if (uVar14 == 6) {
LAB_0c1ff77e:
                uVar28 = 0x300000000;
                uVar29 = 0x300000000;
                uVar22 = CONCAT44(uStack_60,piStack_5c);
              }
              else {
                iVar4 = 0;
                uVar17 = 0;
                uVar13 = uVar17;
                iVar9 = iVar4;
LAB_0c1ff682:
                uVar28 = FUN_0c1bdd88(iVar3,uVar14,uVar13,iVar4);
                iVar15 = iVar9;
                if ((int)(uVar28 >> 0x20) != 6) {
                  while( true ) {
                    uVar24 = FUN_0c1c7f14(iVar3,uVar7,piVar10,0xffffffff,uVar24,uVar28);
                    iVar4 = (int)((ulonglong)uVar24 >> 0x20);
                    FUN_0c1b8294(iVar3,iVar4,(int)uVar28,(int)(uVar28 >> 0x20));
                    if (iVar4 == 6) goto LAB_0c1ff77e;
                    if (iVar4 == 3) {
                      uVar24 = 0x200000000;
                    }
                    iVar4 = FUN_0c1ff100(iVar3,uVar7,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                                         uVar27);
                    if (iVar4 != 0) goto LAB_0c1ff77e;
                    bVar19 = 0xfffffffe < uVar17;
                    uVar17 = uVar17 + 1;
                    iVar15 = iVar15 + (uint)bVar19;
                    if (iVar15 == iStack_2c && uVar17 == uStack_30) {
                      if ((*(int *)(uVar7 + 0x1c) != -7) ||
                         ((*(uint *)(*(int *)(uVar7 + 0x18) + 4) & 0x7fffffff) != 0)) {
                        FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),10);
                        FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),extraout_r1_20,param_5,param_6);
                      }
                      goto LAB_0c1ff8d8;
                    }
                    FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),0x2c);
                    FUN_0c1d250c(*(undefined4 *)(uVar7 + 0x28),extraout_r1_16,piStack_50,uStack_4c);
                    uVar24 = FUN_0c1d6dc8(iVar3,extraout_r1_17,piVar10,0xffffffff,uVar17,iVar15);
                    uVar14 = (uint)((ulonglong)uVar24 >> 0x20);
                    if (uVar14 == 6) goto LAB_0c1ff77e;
                    iVar4 = (int)uVar17 >> 0x1f;
                    uVar13 = uVar17;
                    iVar9 = iVar4;
                    if (iVar15 == iVar4) goto LAB_0c1ff682;
                    uVar25 = FUN_0c67de50(uVar17,iVar15);
                    uVar14 = (uint)((ulonglong)uVar25 >> 0x20);
                    if (0x7fefffff < (uVar14 & 0x7fffffff) &&
                        (uint)((int)uVar25 == 0) <= 0x7ff00000 - (uVar14 & 0x7fffffff)) break;
                    uVar28 = FUN_0c1bdd88(iVar3,uVar14,(int)uVar25,uVar14 + 0x8007fff4);
                    if ((int)(uVar28 >> 0x20) == 6) goto LAB_0c1ff760;
                  }
                  iVar4 = -0xc;
                  uVar13 = 0;
                  iVar9 = iVar15;
                  goto LAB_0c1ff682;
                }
LAB_0c1ff760:
                uVar29 = 0x300000000;
                uVar22 = CONCAT44(uStack_60,piStack_5c);
              }
              goto LAB_0c1ff4c0;
            }
LAB_0c1ff8d8:
            uVar28 = 0x300000000;
            FUN_0c1d225c(*(undefined4 *)(uVar7 + 0x28),0x5d);
            uVar29 = 0x300000000;
LAB_0c1ff41a:
            iStack_48 = (int)(uVar29 >> 0x20);
            piStack_44 = (int *)uVar29;
            uVar24 = FUN_0c1e7ba0(iVar3,0,*(undefined4 *)(uVar7 + 8),*(undefined4 *)(uVar7 + 0xc),0,
                                  0,0);
            iVar4 = (int)((ulonglong)uVar24 >> 0x20);
            FUN_0c1b8294(iVar3,iVar4,(int)uVar24,iVar4);
            uVar22 = CONCAT44(uStack_60,piStack_5c);
            if (iVar4 != 6) {
              FUN_0c1b8294(iVar3,extraout_r1_04,piVar10,0xffffffff);
              FUN_0c1b8294(iVar3,extraout_r1_05,piStack_44,iStack_48);
              FUN_0c1b8294(iVar3,extraout_r1_06,piStack_50,uStack_4c);
              FUN_0c1b8294(iVar3,extraout_r1_07,piStack_5c,uStack_60);
              FUN_0c1b8294(iVar3,extraout_r1_08,piVar11,iVar6);
              FUN_0c1b8294(iVar3,extraout_r1_09,(int)uVar28,(int)(uVar28 >> 0x20));
              uVar7 = extraout_r1_10;
LAB_0c1ff19a:
              return (ulonglong)uVar7 << 0x20;
            }
          }
          goto LAB_0c1ff4c0;
        }
      }
LAB_0c1ff84e:
      uVar28 = 0x300000000;
      uVar29 = 0x300000000;
      uVar22 = CONCAT44(uStack_60,piStack_5c);
    }
    else {
      if (0xfffffff4ffffffff < uVar27) {
        *piVar11 = *piVar11 + 1;
      }
      uVar20 = FUN_0c1d2620(iVar3,0x2cb32300,piVar11,iVar6,0x2cb31d9c);
      if ((int)(uVar20 >> 0x20) == 6) {
        uVar28 = 0x300000000;
        uVar29 = 0x300000000;
        uVar22 = 0x300000000;
      }
      else {
        uVar22 = FUN_0c1d4b50(iVar3,0x2cc124d0,1);
        uStack_60 = (uint)(uVar22 >> 0x20);
        if (uStack_60 != 6) goto LAB_0c1ff264;
        uVar28 = 0x300000000;
        uVar29 = 0x300000000;
      }
    }
  }
LAB_0c1ff4c0:
  iStack_48 = (int)(uVar29 >> 0x20);
  piStack_44 = (int *)uVar29;
  uStack_60 = (uint)(uVar22 >> 0x20);
  piStack_5c = (int *)uVar22;
  uStack_3c = (undefined4)(uVar27 >> 0x20);
  piStack_40 = (int *)uVar27;
  uVar7 = (uint)(uVar28 >> 0x20);
  piVar11 = (int *)uVar28;
  uStack_4c = (undefined4)(uVar20 >> 0x20);
  piStack_50 = (int *)uVar20;
  iVar6 = *piVar10;
  *piVar10 = iVar6 + -1;
  if (iVar6 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar7,piVar10,0xffffffff);
  }
  if ((0xfffffff4ffffffff < uVar29) &&
     (iVar6 = *piStack_44, *piStack_44 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar7,piStack_44,iStack_48);
  }
  if ((0xfffffff4ffffffff < uVar20) &&
     (iVar6 = *piStack_50, *piStack_50 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar7,piStack_50,uStack_4c);
  }
  if ((0xfffffff4ffffffff < uVar22) &&
     (iVar6 = *piStack_5c, *piStack_5c = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar7,piStack_5c,uStack_60);
  }
  if ((0xfffffff4ffffffff < uVar27) &&
     (iVar6 = *piStack_40, *piStack_40 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar7,piStack_40,uStack_3c);
  }
  uVar14 = uVar7 + 0xc;
  if ((0xfffffff3 < uVar7 && uVar14 != 0) &&
     (iVar6 = *piVar11, *piVar11 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(iVar3 + 0x10),uVar14,piVar11,uVar7);
    uVar14 = extraout_r1_12;
  }
LAB_0c1ff534:
  return CONCAT44(uVar14,0xffffffff);
}


