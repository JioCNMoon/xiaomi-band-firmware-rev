// FUN_0c13f16c @ 0xc13f16c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c13f16c(int *param_1,int *param_2,undefined4 param_3,int *param_4,uint param_5,int *param_6,
            int *param_7,undefined4 param_8,int *param_9,undefined4 param_10,int *param_11,
            int *param_12,int *param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            int *param_17,int param_18)

{
  ulonglong *puVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  int *piVar9;
  byte bVar10;
  int *piVar11;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar12;
  int *unaff_r7;
  int *unaff_r8;
  uint uVar13;
  int *unaff_r9;
  int iVar14;
  int iVar15;
  int *unaff_r10;
  int *unaff_r11;
  uint in_lr;
  int *piVar16;
  bool bVar17;
  bool bVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  uint uStack_4;
  
  uVar21 = CONCAT44(param_10,param_9);
  uVar20 = CONCAT44(param_14,param_13);
  uVar25 = CONCAT44(param_1,param_2);
  uVar26 = CONCAT44(param_11,param_12);
  bVar10 = *(byte *)((int)param_2 + 0x71);
  uVar13 = (uint)bVar10;
  piVar11 = param_4;
  if ((param_1 == (int *)0x0) ||
     (piVar11 = (int *)param_2[0x24], unaff_r4 = param_2, unaff_r5 = param_1, piVar11 != param_1)) {
    FUN_0c124180(0x2cb2b2ac,0x19b,0,piVar11,param_4);
LAB_0c13f222:
    *(undefined1 *)((int)unaff_r4 + 0x71) = 0;
    *(undefined1 *)(unaff_r4 + 0x10) = 0;
    FUN_0c140520(unaff_r5,unaff_r4,0x200);
  }
  else {
    FUN_0c14067c(param_2);
    uVar4 = FUN_0c13f6b8(param_2);
    uVar5 = FUN_0c13ee20();
    param_1[0xe] = 0;
    bVar2 = *(byte *)(param_2 + 0x10);
    if (bVar2 == 0) {
      return uVar5;
    }
    if ((bVar2 == 8) || (bVar2 == 6)) {
      if (*(byte *)((int)param_2 + 0x71) <= uVar13) goto LAB_0c13f222;
      *(byte *)((int)param_2 + 0x71) = *(byte *)((int)param_2 + 0x71) - bVar10;
    }
    else if ((short)param_2[0x23] == 0) {
      if ((bVar2 & 0xf) == 4) {
        if ((char)param_2[0x26] != '\0') {
          if (*(byte *)((int)param_2 + 0x71) <= uVar13) {
            if (*(byte *)((int)param_2 + 0x72) < 8) {
              uVar5 = FUN_0c13f6b8(param_2);
              piVar11 = param_2 + 0xd;
              iVar6 = FUN_0c13eda4(piVar11);
              FUN_0c13ed94(piVar11,iVar6 + -1);
              FUN_0c13f3cc(param_1,param_2,0x10,uVar5);
              FUN_0c13ed94(piVar11,iVar6);
              bVar10 = *(char *)((int)param_2 + 0x72) + 1;
              iVar6 = 1 << (uint)bVar10;
              if (0xef < iVar6) {
                iVar6 = 0xf0;
              }
              *(byte *)((int)param_2 + 0x72) = bVar10;
              *(char *)((int)param_2 + 0x71) = (char)iVar6;
            }
            else {
              *(undefined1 *)(param_2 + 0x26) = 0;
              FUN_0c140464(param_2,0x80);
            }
            goto LAB_0c13f1d6;
          }
          *(byte *)((int)param_2 + 0x71) = *(byte *)((int)param_2 + 0x71) - bVar10;
        }
        uVar5 = FUN_0c140520(param_1,param_2,0x10);
        FUN_0c140014(param_1,param_2,uVar5);
        goto LAB_0c13f1d6;
      }
    }
    else {
      if (*(byte *)((int)param_2 + 0x71) <= uVar13) {
        uVar8 = (uint)*(byte *)((int)param_2 + 0x72);
        *(undefined1 *)((int)param_2 + 0x71) = 0;
        if (bVar2 == 2) {
          if (4 < uVar8) {
            *(undefined1 *)(param_2 + 0x10) = 0;
            iVar6 = FUN_0c1400c0(param_2 + 10,(short)param_2[0x1d]);
            if (iVar6 != 0) {
              FUN_0c140520(param_1,iVar6,0x200);
            }
            FUN_0c13f3cc(param_1,param_2,0x14,uVar4 & 0xff);
            *(undefined1 *)(param_2 + 0xf) = 0;
            uVar5 = FUN_0c13e91c(param_2);
            return uVar5;
          }
        }
        else if ((7 < uVar8) || ((bVar2 == 3 && (4 < uVar8)))) {
          *(undefined1 *)(param_2 + 0x10) = 0;
          FUN_0c140520(param_1,param_2,0x200);
          FUN_0c13f3cc(param_1,param_2,0x14,uVar4 & 0xff);
          goto LAB_0c13f1d6;
        }
        if (3 < uVar8) {
          uVar8 = 4;
        }
        uVar3 = (undefined1)(3 << uVar8);
        *(undefined1 *)((int)param_2 + 0x3f) = uVar3;
        *(undefined1 *)((int)param_2 + 0x71) = uVar3;
        piVar16 = (int *)0xc13f26d;
        uVar19 = FUN_0c13ef38(param_2);
        iVar7 = (int)(uVar19 >> 0x20);
        piVar11 = (int *)((*(byte *)(param_2 + 0x10) & 0xf) - 2);
        *(char *)((int)param_2 + 0x72) = *(char *)((int)param_2 + 0x72) + '\x01';
        bVar18 = SBORROW4((int)piVar11,7);
        iVar6 = (*(byte *)(param_2 + 0x10) & 0xf) - 9;
        bVar17 = piVar11 == (int *)0x7;
        piVar12 = param_1;
        uStack_4 = in_lr;
        switch(piVar11) {
        case (int *)0x0:
          while( true ) {
            piVar16 = unaff_r7;
            param_13 = (int *)uVar20;
            param_10 = (undefined4)(uVar21 >> 0x20);
            param_9 = (int *)uVar21;
            uVar22 = CONCAT44(uStack_4,param_6);
            piVar12 = (int *)(uVar19 >> 0x20);
            uVar25 = CONCAT44(piVar12,param_2);
            if (bVar17) break;
            if (0xfffffff4ffffffff < uVar19) {
              *(int *)uVar19 = *(int *)uVar19 + 1;
            }
            param_4 = param_2;
            uVar23 = FUN_0c1c7bf8(uVar13,piVar12,param_7,0xffffffff,param_2,piVar12);
            uVar22 = CONCAT44(uStack_4,param_6);
            if ((int)((ulonglong)uVar23 >> 0x20) == 6) break;
            piVar9 = param_2;
            uVar24 = FUN_0c1c7f14(uVar13,uVar4,param_7,0xffffffff,(int)uVar23);
            uVar5 = (undefined4)((ulonglong)uVar23 >> 0x20);
            param_4 = (int *)uVar23;
            iVar7 = (int)((ulonglong)uVar24 >> 0x20);
            uVar22 = CONCAT44(uStack_4,param_6);
            if (iVar7 == 6) break;
            if (iVar7 != 3) {
              iVar6 = iVar7;
              if (unaff_r8 != (int *)0x0) {
                FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),0x2c);
                iVar6 = extraout_r1_13;
              }
              uVar25 = FUN_0c1d84b4(uVar13,iVar6,param_2,piVar12);
              iVar6 = (int)(uVar25 >> 0x20);
              FUN_0c1b8294(uVar13,iVar6,param_2,piVar12);
              if (iVar6 == 6) {
                FUN_0c1b8294(uVar13,extraout_r1_01,(int)uVar24,iVar7);
                uVar22 = CONCAT44(uStack_4,param_6);
                break;
              }
              FUN_0c1d250c(*(undefined4 *)(uVar4 + 0x28),extraout_r1_01,param_9,param_10);
              FUN_0c1d250c(*(undefined4 *)(uVar4 + 0x28),extraout_r1_02,(int)uVar25,iVar6);
              FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),0x3a);
              FUN_0c1d250c(*(undefined4 *)(uVar4 + 0x28),extraout_r1_03,param_6,param_5);
              uVar19 = uVar20;
              uVar23 = FUN_0c1ff100(uVar13,uVar4,(int)uVar24,iVar7,param_13);
              uVar5 = (undefined4)(uVar19 >> 0x20);
              param_4 = (int *)uVar19;
              iVar7 = (int)((ulonglong)uVar23 >> 0x20);
              uVar22 = CONCAT44(uStack_4,param_6);
              if ((int)uVar23 != 0) break;
              unaff_r8 = (int *)0x1;
            }
            piVar11 = (int *)((int)unaff_r9 + 1);
            unaff_r11 = (int *)((int)unaff_r11 + (uint)((int *)0xfffffffe < unaff_r9));
            if (unaff_r11 == piVar12 && piVar11 == piVar16) {
              param_1 = param_7;
              if ((unaff_r8 != (int *)0x0) &&
                 ((*(uint *)(*(int *)(uVar4 + 0x18) + 4) & 0x7fffffff) != 0)) {
                FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),10);
                FUN_0c1d250c(*(undefined4 *)(uVar4 + 0x28),extraout_r1_16,piVar9,uVar5);
              }
              goto code_r0x0c1ff412;
            }
code_r0x0c1ff308:
            if (0xfffffff4ffffffff < uVar25) {
              iVar6 = *(int *)uVar25 + -1;
              bVar17 = iVar6 == 0;
              bVar18 = false;
              *(int *)uVar25 = iVar6;
              unaff_r9 = piVar11;
              unaff_r7 = piVar16;
FUN_0c1ff316:
              piVar16 = unaff_r7;
              piVar11 = unaff_r9;
              if (bVar17 || iVar6 < 0 != bVar18) {
                FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),iVar7,(int)uVar25,(int)(uVar25 >> 0x20))
                ;
                iVar7 = extraout_r1_14;
              }
            }
            param_11 = (int *)(uVar26 >> 0x20);
            param_12 = (int *)uVar26;
            param_4 = piVar11;
            uVar19 = FUN_0c1d6dc8(uVar13,iVar7,param_12,param_11,piVar11,unaff_r11);
            param_2 = (int *)uVar19;
            bVar17 = (int)(uVar19 >> 0x20) == 6;
            unaff_r9 = piVar11;
            unaff_r7 = piVar16;
          }
          break;
        case (int *)0x1:
          goto FUN_0c1ff316;
        case (int *)0x2:
          goto FUN_0c1ff300;
        case (int *)0x3:
        case (int *)0x5:
        case (int *)0x7:
          iVar6 = (int)uVar19 << 8;
code_r0x0c1ff2ea:
          if (iVar6 < 0 == bVar18) {
            piVar12 = (int *)0x3;
            piVar11 = param_7;
            param_2 = param_7;
            unaff_r11 = param_7;
            param_7 = param_1;
FUN_0c1ff300:
            uVar25 = CONCAT44(piVar12,param_2);
            unaff_r8 = piVar11;
            goto code_r0x0c1ff308;
          }
          uVar25 = CONCAT44(3,param_7);
code_r0x0c1ff412:
          FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),0x7d);
code_r0x0c1ff41a:
          param_14 = (undefined4)(uVar20 >> 0x20);
          param_13 = (int *)uVar20;
          param_11 = (int *)(uVar26 >> 0x20);
          param_12 = (int *)uVar26;
          param_10 = (undefined4)(uVar21 >> 0x20);
          param_9 = (int *)uVar21;
          param_4 = (int *)0x0;
          uVar23 = FUN_0c1e7ba0(uVar13,0,*(undefined4 *)(uVar4 + 8),*(undefined4 *)(uVar4 + 0xc),0,0
                                ,0);
          iVar6 = (int)((ulonglong)uVar23 >> 0x20);
          FUN_0c1b8294(uVar13,iVar6,(int)uVar23,iVar6);
          param_7 = param_1;
          uVar22 = CONCAT44(uStack_4,param_6);
          if (iVar6 != 6) {
            FUN_0c1b8294(uVar13,extraout_r1_04,param_1,0xffffffff);
            FUN_0c1b8294(uVar13,extraout_r1_05,param_12,param_11);
            FUN_0c1b8294(uVar13,extraout_r1_06,param_9,param_10);
            FUN_0c1b8294(uVar13,extraout_r1_07,param_6,param_5);
            FUN_0c1b8294(uVar13,extraout_r1_08,param_13,param_14);
            FUN_0c1b8294(uVar13,extraout_r1_09,(int)uVar25,(int)(uVar25 >> 0x20));
            return 0;
          }
          break;
        case (int *)0x4:
        case (int *)0x6:
          if (!bVar17) {
            iVar6 = FUN_0c1b9610(uVar13);
            if (iVar6 == 0) {
              if ((int *)0xfffffff4 < unaff_r11) {
                *unaff_r10 = *unaff_r10 + 1;
              }
              param_4 = *(int **)(uVar4 + 0x18);
              uVar8 = *(uint *)(uVar4 + 0x1c);
              if (0xfffffff4 < uVar8) {
                *param_4 = *param_4 + 1;
              }
              uVar20 = FUN_0c1beb58(uVar13);
              iVar6 = (int)(uVar20 >> 0x20);
              piVar11 = (int *)uVar20;
              if (iVar6 == 6) {
                uVar25 = 0x300000000;
                uVar26 = 0x300000000;
                param_5 = 3;
                uVar21 = 0x300000000;
                param_7 = param_1;
                uVar22 = 0x300000000;
                break;
              }
              if ((*(int *)(uVar4 + 0x1c) == -7) &&
                 ((*(uint *)(*(int *)(uVar4 + 0x18) + 4) & 0x7fffffff) == 0)) {
                uStack_4 = *(uint *)(uVar4 + 0x24);
                puVar1 = (ulonglong *)(uVar4 + 0x20);
                piVar12 = *(int **)puVar1;
                uVar21 = *puVar1;
                uVar26 = *puVar1;
                uVar25 = *puVar1;
                uVar22 = CONCAT44(iVar6,piVar12);
                if (0xfffffff4 < uStack_4) {
                  *piVar12 = *piVar12 + 1;
                  uStack_4 = *(uint *)(uVar4 + 0x24);
                  piVar12 = *(int **)(uVar4 + 0x20);
                  uVar21 = uVar25;
                  uVar22 = CONCAT44(iVar6,piVar12);
                  if (0xfffffff4 < uStack_4) {
                    *piVar12 = *piVar12 + 1;
                    uVar21 = uVar26;
                    uVar22 = CONCAT44(iVar6,piVar12);
                  }
                }
              }
              else {
                if (0xfffffff4ffffffff < uVar20) {
                  *piVar11 = *piVar11 + 1;
                }
                param_4 = (int *)0x2cb31d9c;
                uVar21 = FUN_0c1d2620(uVar13,0x2cb32300,piVar11,iVar6,0x2cb31d9c,uVar8);
                if ((int)(uVar21 >> 0x20) == 6) {
                  uVar25 = 0x300000000;
                  uVar26 = 0x300000000;
                  param_5 = 3;
                  param_7 = param_1;
                  uVar22 = 0x300000000;
                  break;
                }
                uVar22 = FUN_0c1d4b50(uVar13,0x2cc124d0,1);
                param_5 = (uint)(uVar22 >> 0x20);
                uStack_4 = param_5;
                if (param_5 == 6) {
                  uVar25 = 0x300000000;
                  uVar26 = 0x300000000;
                  param_7 = param_1;
                  break;
                }
              }
              param_6 = (int *)uVar22;
              param_10 = (undefined4)(uVar21 >> 0x20);
              param_9 = (int *)uVar21;
              param_4 = (int *)0x1;
              uVar23 = FUN_0c1e77bc(uVar13,(int)(uVar22 >> 0x20),*(undefined4 *)(uVar4 + 8),
                                    *(undefined4 *)(uVar4 + 0xc),1,&param_15,0);
              iVar6 = (int)((ulonglong)uVar23 >> 0x20);
              FUN_0c1b8294(uVar13,iVar6,(int)uVar23,iVar6);
              param_5 = uStack_4;
              if (iVar6 != 6) {
                uVar23 = FUN_0c1ca3b8(uVar13,extraout_r1,param_1,0xffffffff);
                if (-1 < (int)uVar23) {
                  if ((int)uVar23 == 0) {
                    piVar11 = *(int **)(uVar4 + 0x10);
                    uVar26 = *(ulonglong *)(uVar4 + 0x10);
                    if (*(uint *)(uVar4 + 0x14) == 3) {
                      param_4 = (int *)0x11;
                      uVar26 = FUN_0c1f0460(uVar13,(int)((ulonglong)uVar23 >> 0x20),param_1,
                                            0xffffffff,0x11,0);
code_r0x0c1ff5f8:
                      param_11 = (int *)(uVar26 >> 0x20);
                      if (param_11 != (int *)0x6) goto code_r0x0c1ff2c0;
                    }
                    else {
                      if (*(uint *)(uVar4 + 0x14) < 0xfffffff5) goto code_r0x0c1ff5f8;
                      *piVar11 = *piVar11 + 1;
code_r0x0c1ff2c0:
                      param_11 = (int *)(uVar26 >> 0x20);
                      param_12 = (int *)uVar26;
                      iVar6 = FUN_0c1c7df4(uVar13,&param_17,param_12,param_11);
                      if (iVar6 == 0) {
                        FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),0x7b);
                        bVar18 = SBORROW4(param_18,(uint)(param_17 == (int *)0x0));
                        iVar6 = param_18 - (uint)(param_17 == (int *)0x0);
                        param_7 = (int *)0x0;
                        iVar7 = extraout_r1_00;
                        piVar16 = param_17;
                        goto code_r0x0c1ff2ea;
                      }
                    }
                    uVar25 = 0x300000000;
                    param_7 = param_1;
                    uVar22 = CONCAT44(uStack_4,param_6);
                    break;
                  }
                  iVar6 = FUN_0c1c7df4(uVar13,&param_17,param_1,0xffffffff);
                  if (iVar6 != 0) goto code_r0x0c1ff84e;
                  FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),0x5b);
                  iVar6 = param_18;
                  piVar12 = param_17;
                  if ((int)(uint)(param_17 == (int *)0x0) <= param_18) {
                    FUN_0c1d250c(*(undefined4 *)(uVar4 + 0x28),extraout_r1_10,param_9,param_10);
                    param_11 = (int *)0x0;
                    uVar23 = FUN_0c1d6dc8(uVar13,0,param_1,0xffffffff,0,0);
                    uVar8 = (uint)((ulonglong)uVar23 >> 0x20);
                    if (uVar8 == 6) {
code_r0x0c1ff77e:
                      uVar25 = 0x300000000;
                      uVar26 = 0x300000000;
                      param_7 = param_1;
                      param_4 = param_11;
                      uVar22 = CONCAT44(uStack_4,param_6);
                    }
                    else {
                      iVar7 = 0;
                      piVar16 = (int *)0x0;
                      piVar9 = piVar16;
                      iVar14 = iVar7;
code_r0x0c1ff682:
                      uVar25 = FUN_0c1bdd88(uVar13,uVar8,piVar9,iVar7);
                      iVar15 = iVar14;
                      if ((int)(uVar25 >> 0x20) != 6) {
                        while( true ) {
                          uVar5 = (undefined4)(uVar25 >> 0x20);
                          param_11 = (int *)uVar23;
                          uVar23 = FUN_0c1c7f14(uVar13,uVar4,param_1,0xffffffff,uVar23,(int)uVar25);
                          iVar7 = (int)((ulonglong)uVar23 >> 0x20);
                          FUN_0c1b8294(uVar13,iVar7,(int)uVar25,uVar5);
                          if (iVar7 == 6) goto code_r0x0c1ff77e;
                          if (iVar7 == 3) {
                            uVar23 = 0x200000000;
                          }
                          param_11 = piVar11;
                          iVar7 = FUN_0c1ff100(uVar13,uVar4,(int)uVar23,
                                               (int)((ulonglong)uVar23 >> 0x20),uVar20);
                          if (iVar7 != 0) goto code_r0x0c1ff77e;
                          bVar18 = (int *)0xfffffffe < piVar16;
                          piVar16 = (int *)((int)piVar16 + 1);
                          iVar15 = iVar15 + (uint)bVar18;
                          if (iVar15 == iVar6 && piVar16 == piVar12) {
                            if ((*(int *)(uVar4 + 0x1c) != -7) ||
                               ((*(uint *)(*(int *)(uVar4 + 0x18) + 4) & 0x7fffffff) != 0)) {
                              FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),10);
                              FUN_0c1d250c(*(undefined4 *)(uVar4 + 0x28),extraout_r1_15,unaff_r10,
                                           uVar5);
                            }
                            goto code_r0x0c1ff8d8;
                          }
                          FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),0x2c);
                          FUN_0c1d250c(*(undefined4 *)(uVar4 + 0x28),extraout_r1_11,param_9,param_10
                                      );
                          param_11 = piVar16;
                          uVar23 = FUN_0c1d6dc8(uVar13,extraout_r1_12,param_1,0xffffffff,piVar16,
                                                iVar15);
                          uVar8 = (uint)((ulonglong)uVar23 >> 0x20);
                          if (uVar8 == 6) goto code_r0x0c1ff77e;
                          iVar7 = (int)piVar16 >> 0x1f;
                          piVar9 = piVar16;
                          iVar14 = iVar7;
                          if (iVar15 == iVar7) goto code_r0x0c1ff682;
                          uVar24 = FUN_0c67de50(piVar16,iVar15);
                          uVar8 = (uint)((ulonglong)uVar24 >> 0x20);
                          if (0x7fefffff < (uVar8 & 0x7fffffff) &&
                              (uint)((int)uVar24 == 0) <= 0x7ff00000 - (uVar8 & 0x7fffffff)) break;
                          uVar25 = FUN_0c1bdd88(uVar13,uVar8,(int)uVar24,uVar8 + 0x8007fff4);
                          if ((int)(uVar25 >> 0x20) == 6) goto code_r0x0c1ff760;
                        }
                        iVar7 = -0xc;
                        piVar9 = (int *)0x0;
                        iVar14 = iVar15;
                        goto code_r0x0c1ff682;
                      }
code_r0x0c1ff760:
                      uVar26 = 0x300000000;
                      param_7 = param_1;
                      param_4 = param_11;
                      uVar22 = CONCAT44(uStack_4,param_6);
                    }
                    break;
                  }
code_r0x0c1ff8d8:
                  uVar25 = 0x300000000;
                  FUN_0c1d225c(*(undefined4 *)(uVar4 + 0x28),0x5d);
                  uVar26 = 0x300000000;
                  goto code_r0x0c1ff41a;
                }
              }
code_r0x0c1ff84e:
              uVar25 = 0x300000000;
              uVar26 = 0x300000000;
              param_7 = param_1;
              uVar22 = CONCAT44(uStack_4,param_6);
              break;
            }
            ActResBP(uVar13,_SeaPressure);
          }
          uVar25 = 0x300000000;
          uVar26 = 0x300000000;
          param_5 = 3;
          uVar21 = 0x300000000;
          uVar20 = 0x300000000;
          param_7 = param_1;
          uVar22 = 0x300000000;
          break;
        default:
          goto LAB_0c13f1d2;
        }
        param_11 = (int *)(uVar26 >> 0x20);
        param_12 = (int *)uVar26;
        param_6 = (int *)uVar22;
        param_14 = (undefined4)(uVar20 >> 0x20);
        param_13 = (int *)uVar20;
        uVar4 = (uint)(uVar25 >> 0x20);
        piVar11 = (int *)uVar25;
        param_10 = (undefined4)(uVar21 >> 0x20);
        param_9 = (int *)uVar21;
        iVar6 = *param_7;
        *param_7 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar4,param_7,0xffffffff,param_4);
        }
        if ((0xfffffff4ffffffff < uVar26) &&
           (iVar6 = *param_12, *param_12 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar4,param_12,param_11,param_4);
        }
        if ((0xfffffff4ffffffff < uVar21) &&
           (iVar6 = *param_9, *param_9 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar4,param_9,param_10,param_4);
        }
        if ((0xfffffff4ffffffff < uVar22) &&
           (iVar6 = *param_6, *param_6 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar4,param_6,param_5);
        }
        if ((0xfffffff4ffffffff < uVar20) &&
           (iVar6 = *param_13, *param_13 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar4,param_13,param_14);
        }
        if ((0xfffffff3 < uVar4 && uVar4 + 0xc != 0) &&
           (iVar6 = *piVar11, *piVar11 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar4 + 0xc,piVar11,uVar4);
        }
        return 0xffffffff;
      }
      *(byte *)((int)param_2 + 0x71) = *(byte *)((int)param_2 + 0x71) - bVar10;
    }
  }
LAB_0c13f1d2:
  *(undefined2 *)(unaff_r5 + 0xe) = 0;
  param_2 = unaff_r4;
LAB_0c13f1d6:
  uVar5 = FUN_0c13ef38(param_2);
  return uVar5;
}


