// FUN_0c1ff1d2 @ 0xc1ff1d2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ff1d2(void)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r1_08;
  uint uVar2;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r5;
  int unaff_r6;
  uint uVar7;
  int unaff_r7;
  int unaff_r8;
  uint uVar8;
  int *unaff_r10;
  undefined4 uVar9;
  uint unaff_r11;
  uint uVar10;
  undefined4 uVar11;
  char in_ZR;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  
  if (in_ZR == '\0') {
    iVar1 = FUN_0c1b9610();
    if (iVar1 == 0) {
      if (0xfffffff4 < unaff_r11) {
        *unaff_r10 = *unaff_r10 + 1;
      }
      if (0xfffffff4 < *(uint *)(unaff_r6 + 0x1c)) {
        **(int **)(unaff_r6 + 0x18) = **(int **)(unaff_r6 + 0x18) + 1;
      }
      uVar13 = FUN_0c1beb58();
      *(undefined8 *)(unaff_r7 + 0x40) = uVar13;
      if ((int)((ulonglong)uVar13 >> 0x20) == 6) {
        uVar10 = 3;
        uVar5 = 3;
        uVar7 = 3;
        uVar14 = 0x300000000;
        *(undefined4 *)(unaff_r7 + 0x38) = 3;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 3;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 6;
        goto LAB_0c1ff4c0;
      }
      if ((*(int *)(unaff_r6 + 0x1c) == -7) &&
         ((*(uint *)(*(int *)(unaff_r6 + 0x18) + 4) & 0x7fffffff) == 0)) {
        uVar5 = *(uint *)(unaff_r6 + 0x24);
        piVar3 = *(int **)(unaff_r6 + 0x20);
        *(uint *)(unaff_r7 + 0x34) = uVar5;
        *(int **)(unaff_r7 + 0x30) = piVar3;
        if (uVar5 < 0xfffffff5) {
          *(uint *)(unaff_r7 + 0x20) = uVar5;
          *(int **)(unaff_r7 + 0x24) = piVar3;
          *(uint *)(unaff_r7 + 0x1c) = uVar5;
        }
        else {
          *piVar3 = *piVar3 + 1;
          uVar5 = *(uint *)(unaff_r6 + 0x24);
          piVar3 = *(int **)(unaff_r6 + 0x20);
          *(uint *)(unaff_r7 + 0x20) = uVar5;
          *(uint *)(unaff_r7 + 0x1c) = uVar5;
          *(int **)(unaff_r7 + 0x24) = piVar3;
          if (0xfffffff4 < uVar5) {
            *piVar3 = *piVar3 + 1;
          }
        }
      }
      else {
        *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 0x44);
        if (0xfffffff4 < *(uint *)(unaff_r7 + 0x44)) {
          **(int **)(unaff_r7 + 0x40) = **(int **)(unaff_r7 + 0x40) + 1;
        }
        uVar13 = FUN_0c1d2620();
        *(undefined8 *)(unaff_r7 + 0x30) = uVar13;
        if ((int)((ulonglong)uVar13 >> 0x20) == 6) {
          uVar10 = 3;
          uVar7 = 3;
          uVar14 = 0x300000000;
          *(undefined4 *)(unaff_r7 + 0x38) = 3;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
          *(undefined4 *)(unaff_r7 + 0x20) = 3;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          uVar5 = 6;
          goto LAB_0c1ff4c0;
        }
        uVar13 = FUN_0c1d4b50();
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        *(int *)(unaff_r7 + 0x1c) = iVar1;
        *(int *)(unaff_r7 + 0x20) = iVar1;
        *(int *)(unaff_r7 + 0x24) = (int)uVar13;
        if (iVar1 == 6) {
          uVar7 = 3;
          uVar14 = 0x300000000;
          *(undefined4 *)(unaff_r7 + 0x38) = 3;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
          uVar5 = *(uint *)(unaff_r7 + 0x34);
          uVar10 = 6;
          goto LAB_0c1ff4c0;
        }
      }
      FUN_0c1e77bc();
      FUN_0c1b8294();
      if (extraout_r1 != 6) {
        iVar1 = FUN_0c1ca3b8();
        if (-1 < iVar1) {
          if (iVar1 == 0) {
            uVar5 = *(uint *)(unaff_r6 + 0x14);
            piVar3 = *(int **)(unaff_r6 + 0x10);
            *(uint *)(unaff_r7 + 0x38) = uVar5;
            *(int **)(unaff_r7 + 0x3c) = piVar3;
            if (uVar5 == 3) {
              uVar13 = FUN_0c1f0460();
              *(int *)(unaff_r7 + 0x38) = (int)((ulonglong)uVar13 >> 0x20);
              *(int *)(unaff_r7 + 0x3c) = (int)uVar13;
LAB_0c1ff5f8:
              if (*(int *)(unaff_r7 + 0x38) != 6) goto LAB_0c1ff2c0;
              uVar10 = *(uint *)(unaff_r7 + 0x1c);
              uVar7 = 6;
            }
            else {
              if (uVar5 < 0xfffffff5) goto LAB_0c1ff5f8;
              *piVar3 = *piVar3 + 1;
LAB_0c1ff2c0:
              iVar1 = FUN_0c1c7df4();
              if (iVar1 == 0) {
                *(undefined4 *)(unaff_r7 + 0x28) = 0;
                FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x7b);
                uVar5 = *(uint *)(unaff_r7 + 0x28);
                if (*(int *)(unaff_r7 + 0x54) < (int)(uint)(*(int *)(unaff_r7 + 0x50) == 0)) {
                  uVar14 = CONCAT44(3,uVar5);
                }
                else {
                  *(uint *)(unaff_r7 + 4) = unaff_r11;
                  *(int **)(unaff_r7 + 8) = unaff_r10;
                  *(int **)(unaff_r7 + 0x28) = unaff_r5;
                  uVar14 = CONCAT44(3,uVar5);
                  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x54);
                  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x50);
                  *(uint *)(unaff_r7 + 0x14) = uVar5;
                  iVar1 = extraout_r1_00;
                  uVar10 = uVar5;
                  do {
                    piVar3 = (int *)uVar14;
                    if ((0xfffffff4ffffffff < uVar14) &&
                       (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
                      FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),iVar1,piVar3,
                                   (int)(uVar14 >> 0x20));
                    }
                    uVar14 = FUN_0c1d6dc8();
                    iVar1 = (int)(uVar14 >> 0x20);
                    if (iVar1 == 6) {
                      unaff_r5 = *(int **)(unaff_r7 + 0x28);
                      uVar7 = *(uint *)(unaff_r7 + 0x38);
                      goto LAB_0c1ff76e;
                    }
                    *(int *)(unaff_r7 + 0x18) = iVar1;
                    if (0xfffffff4ffffffff < uVar14) {
                      *(int *)uVar14 = *(int *)uVar14 + 1;
                    }
                    FUN_0c1c7bf8();
                    if (extraout_r1_01 == 6) {
LAB_0c1ff78c:
                      uVar7 = *(uint *)(unaff_r7 + 0x38);
                      unaff_r5 = *(int **)(unaff_r7 + 0x28);
                      goto LAB_0c1ff76e;
                    }
                    uVar13 = FUN_0c1c7f14();
                    iVar1 = (int)((ulonglong)uVar13 >> 0x20);
                    *(int *)(unaff_r7 + 0x18) = (int)uVar13;
                    if (iVar1 == 6) goto LAB_0c1ff78c;
                    if (iVar1 != 3) {
                      if (*(int *)(unaff_r7 + 0x14) != 0) {
                        FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x2c);
                      }
                      uVar14 = FUN_0c1d84b4();
                      iVar1 = (int)(uVar14 >> 0x20);
                      FUN_0c1b8294();
                      if (iVar1 == 6) {
                        unaff_r5 = *(int **)(unaff_r7 + 0x28);
                        FUN_0c1b8294();
                        uVar5 = *(uint *)(unaff_r7 + 0x34);
                        uVar7 = *(uint *)(unaff_r7 + 0x38);
                        uVar10 = *(uint *)(unaff_r7 + 0x1c);
                        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
                        goto LAB_0c1ff4c0;
                      }
                      FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_02,
                                   *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34)
                                  );
                      FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_03,(int)uVar14,iVar1
                                  );
                      FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x3a);
                      FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_04,
                                   *(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x20)
                                  );
                      uVar13 = FUN_0c1ff100();
                      iVar1 = (int)((ulonglong)uVar13 >> 0x20);
                      if ((int)uVar13 != 0) {
                        uVar7 = *(uint *)(unaff_r7 + 0x38);
                        unaff_r5 = *(int **)(unaff_r7 + 0x28);
                        goto LAB_0c1ff76e;
                      }
                      *(undefined4 *)(unaff_r7 + 0x14) = 1;
                    }
                    bVar12 = 0xfffffffe < uVar5;
                    uVar5 = uVar5 + 1;
                    uVar10 = uVar10 + bVar12;
                  } while (uVar10 != *(uint *)(unaff_r7 + 0xc) ||
                           uVar5 != *(uint *)(unaff_r7 + 0x10));
                  uVar11 = *(undefined4 *)(unaff_r7 + 4);
                  uVar9 = *(undefined4 *)(unaff_r7 + 8);
                  unaff_r5 = *(int **)(unaff_r7 + 0x28);
                  if ((*(int *)(unaff_r7 + 0x14) != 0) &&
                     ((*(uint *)(*(int *)(unaff_r6 + 0x18) + 4) & 0x7fffffff) != 0)) {
                    FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),10);
                    FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_10,uVar9,uVar11);
                  }
                }
                FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x7d);
                goto LAB_0c1ff41a;
              }
              uVar10 = *(uint *)(unaff_r7 + 0x1c);
              uVar7 = *(uint *)(unaff_r7 + 0x38);
            }
            uVar14 = 0x300000000;
            uVar5 = *(uint *)(unaff_r7 + 0x34);
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
          }
          else {
            iVar1 = FUN_0c1c7df4();
            if (iVar1 != 0) goto LAB_0c1ff84e;
            FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x5b);
            *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x50);
            *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x54);
            if ((int)(uint)(*(int *)(unaff_r7 + 0x50) == 0) <= *(int *)(unaff_r7 + 0x54)) {
              FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_06,
                           *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
              uVar13 = FUN_0c1d6dc8();
              *(int *)(unaff_r7 + 0x38) = (int)uVar13;
              if ((int)((ulonglong)uVar13 >> 0x20) == 6) {
LAB_0c1ff77e:
                uVar7 = 3;
                uVar14 = 0x300000000;
                *(undefined4 *)(unaff_r7 + 0x38) = 3;
                *(undefined4 *)(unaff_r7 + 0x3c) = 0;
              }
              else {
                *(int **)(unaff_r7 + 0x3c) = unaff_r5;
                *(int **)(unaff_r7 + 0x10) = unaff_r10;
                *(uint *)(unaff_r7 + 0xc) = unaff_r11;
                uVar5 = 0;
                iVar1 = 0;
LAB_0c1ff682:
                uVar14 = FUN_0c1bdd88();
                iVar6 = iVar1;
                if ((int)(uVar14 >> 0x20) != 6) {
                  do {
                    FUN_0c1c7f14();
                    FUN_0c1b8294();
                    if ((extraout_r1_07 == 6) || (iVar1 = FUN_0c1ff100(), iVar1 != 0)) {
LAB_0c1ff77c:
                      unaff_r5 = *(int **)(unaff_r7 + 0x3c);
                      goto LAB_0c1ff77e;
                    }
                    bVar12 = 0xfffffffe < uVar5;
                    uVar5 = uVar5 + 1;
                    iVar6 = iVar6 + (uint)bVar12;
                    if (iVar6 == *(int *)(unaff_r7 + 0x14) && uVar5 == *(uint *)(unaff_r7 + 0x18)) {
                      uVar11 = *(undefined4 *)(unaff_r7 + 0xc);
                      uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
                      unaff_r5 = *(int **)(unaff_r7 + 0x3c);
                      if ((*(int *)(unaff_r6 + 0x1c) != -7) ||
                         ((*(uint *)(*(int *)(unaff_r6 + 0x18) + 4) & 0x7fffffff) != 0)) {
                        FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),10);
                        FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_09,uVar9,uVar11);
                      }
                      goto LAB_0c1ff8d8;
                    }
                    FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x2c);
                    FUN_0c1d250c(*(undefined4 *)(unaff_r6 + 0x28),extraout_r1_08,
                                 *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
                    uVar13 = FUN_0c1d6dc8();
                    *(int *)(unaff_r7 + 0x38) = (int)uVar13;
                    if ((int)((ulonglong)uVar13 >> 0x20) == 6) goto LAB_0c1ff77c;
                    iVar1 = (int)uVar5 >> 0x1f;
                    if (iVar6 == (int)uVar5 >> 0x1f) goto LAB_0c1ff682;
                    uVar13 = FUN_0c67de50(uVar5,iVar6);
                    *(undefined8 *)(unaff_r7 + 0x28) = uVar13;
                    uVar10 = *(uint *)(unaff_r7 + 0x2c) & 0x7fffffff;
                    iVar1 = iVar6;
                    if (0x7fefffff < uVar10 &&
                        (uint)(*(int *)(unaff_r7 + 0x28) == 0) <= 0x7ff00000 - uVar10)
                    goto LAB_0c1ff682;
                    uVar14 = FUN_0c1bdd88();
                    if ((int)(uVar14 >> 0x20) == 6) break;
                  } while( true );
                }
                uVar7 = 3;
                unaff_r5 = *(int **)(unaff_r7 + 0x3c);
                *(undefined4 *)(unaff_r7 + 0x38) = 3;
                *(undefined4 *)(unaff_r7 + 0x3c) = 0;
              }
LAB_0c1ff76e:
              uVar10 = *(uint *)(unaff_r7 + 0x1c);
              uVar5 = *(uint *)(unaff_r7 + 0x34);
              *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
              goto LAB_0c1ff4c0;
            }
LAB_0c1ff8d8:
            uVar14 = 0x300000000;
            FUN_0c1d225c(*(undefined4 *)(unaff_r6 + 0x28),0x5d);
            *(undefined4 *)(unaff_r7 + 0x38) = 3;
            *(undefined4 *)(unaff_r7 + 0x3c) = 0;
LAB_0c1ff41a:
            FUN_0c1e7ba0();
            FUN_0c1b8294();
            if (extraout_r1_05 != 6) {
              FUN_0c1b8294();
              FUN_0c1b8294();
              FUN_0c1b8294();
              FUN_0c1b8294();
              FUN_0c1b8294();
              FUN_0c1b8294();
              return 0;
            }
            uVar10 = *(uint *)(unaff_r7 + 0x1c);
            uVar5 = *(uint *)(unaff_r7 + 0x34);
            uVar7 = *(uint *)(unaff_r7 + 0x38);
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
          }
          goto LAB_0c1ff4c0;
        }
      }
LAB_0c1ff84e:
      uVar7 = 3;
      uVar10 = *(uint *)(unaff_r7 + 0x1c);
      uVar14 = 0x300000000;
      uVar5 = *(uint *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 3;
      goto LAB_0c1ff4c0;
    }
    ActResBP();
  }
  uVar10 = 3;
  uVar5 = 3;
  uVar7 = 3;
  uVar14 = 0x300000000;
  *(undefined4 *)(unaff_r7 + 0x38) = 3;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 3;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 3;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 3;
  *(undefined4 *)(unaff_r7 + 0x28) = 3;
LAB_0c1ff4c0:
  uVar8 = (uint)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  iVar1 = *unaff_r5;
  *unaff_r5 = iVar1 + -1;
  uVar2 = uVar8;
  if (iVar1 + -1 < 1) {
    uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
    *(uint *)(unaff_r7 + 0x1c) = uVar8;
    FUN_0c1b81e0(uVar9,uVar8,unaff_r5,0xffffffff);
    uVar2 = *(uint *)(unaff_r7 + 0x1c);
  }
  if (0xfffffff4 < uVar7) {
    piVar4 = *(int **)(unaff_r7 + 0x3c);
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x1c) = uVar2;
      FUN_0c1b81e0(uVar9,uVar2,piVar4,*(undefined4 *)(unaff_r7 + 0x38));
      uVar2 = *(uint *)(unaff_r7 + 0x1c);
    }
  }
  if (0xfffffff4 < uVar5) {
    piVar4 = *(int **)(unaff_r7 + 0x30);
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x3c) = uVar2;
      FUN_0c1b81e0(uVar9,uVar2,piVar4,*(undefined4 *)(unaff_r7 + 0x34));
      uVar2 = *(uint *)(unaff_r7 + 0x3c);
    }
  }
  if (0xfffffff4 < uVar10) {
    piVar4 = *(int **)(unaff_r7 + 0x24);
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x3c) = uVar2;
      FUN_0c1b81e0(uVar9,uVar2,piVar4,*(undefined4 *)(unaff_r7 + 0x20));
      uVar2 = *(uint *)(unaff_r7 + 0x3c);
    }
  }
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0x28)) {
    piVar4 = *(int **)(unaff_r7 + 0x40);
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r8 + 0x10);
      *(uint *)(unaff_r7 + 0x3c) = uVar2;
      FUN_0c1b81e0(uVar9,uVar2,piVar4,*(undefined4 *)(unaff_r7 + 0x44));
      uVar2 = *(uint *)(unaff_r7 + 0x3c);
    }
  }
  if ((0xfffffff3 < uVar2 && uVar2 + 0xc != 0) &&
     (iVar1 = *piVar3, *piVar3 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10),uVar2 + 0xc,piVar3,uVar8);
  }
  return 0xffffffff;
}


