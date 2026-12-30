// FUN_0c806e18 @ 0xc806e18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c806e18(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 unaff_r5;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r6;
  int *piVar12;
  undefined4 uVar13;
  int unaff_r7;
  int iVar14;
  undefined4 uVar15;
  int *unaff_r8;
  undefined4 uVar16;
  int *piVar17;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar18;
  undefined8 uVar19;
  
  do {
    FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),param_2,param_3,unaff_r5);
LAB_0c806cde:
    do {
      unaff_r11 = unaff_r11 + 1;
      if (unaff_r9 == unaff_r11) {
        iVar6 = *(int *)(unaff_r7 + 0xc);
        piVar17 = *(int **)(unaff_r7 + 8);
        FUN_0c7f2a2c(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r6);
LAB_0c806912:
        iVar6 = iVar6 + 1;
        if (*(int *)(unaff_r7 + 0x20) == iVar6) {
LAB_0c8068ba:
          FUN_0c8056c8(unaff_r7 + 0x68);
          FUN_0c7f2318(*(undefined4 *)(unaff_r7 + 0x1c));
          FUN_0c805ae8(unaff_r7 + 0x68);
          return *(undefined4 *)(unaff_r7 + 0x1c);
        }
LAB_0c806846:
        piVar17 = piVar17 + 1;
        iVar11 = *piVar17;
        iVar14 = *(int *)(unaff_r10 + 0x17c);
        pcVar7 = *(char **)(*(int *)(iVar11 + 0xc) + 0x10);
        iVar2 = func_0x0c4c9518(pcVar7,0x2cb5cefc);
        if (iVar14 == 0) {
          if (iVar2 == 0) {
LAB_0c806900:
            *(undefined1 *)(unaff_r7 + 0x80) = 1;
            iVar2 = func_0x0c4c9518(pcVar7,0x2cb5cefc);
            if (iVar2 == 0) goto LAB_0c806912;
          }
        }
        else if ((iVar2 == 0) ||
                (uVar4 = (iVar14 + *(int *)(unaff_r10 + 0x178)) - 1,
                *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar4 >> 0xc) * 4) +
                         (uVar4 & 0xfff)) != '\0')) goto LAB_0c806900;
        iVar2 = func_0x0c4c9518(pcVar7,0x2cc06474);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar11 + 0x18);
          if (((iVar2 != 0) && (iVar11 = *(int *)(iVar2 + 0x10), iVar11 != 0)) &&
             (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar2, iVar2 != 0)) {
            piVar5 = (int *)(iVar11 + -4);
            *(int **)(unaff_r7 + 8) = piVar17;
            *(int *)(unaff_r7 + 0xc) = iVar6;
            *(int *)(unaff_r7 + 4) = unaff_r10;
            iVar6 = 0;
            do {
              piVar5 = piVar5 + 1;
              iVar11 = *piVar5;
              iVar2 = *(int *)(iVar11 + 0x18);
              if (((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) &&
                 (iVar14 = *(int *)(iVar2 + 0xc), iVar14 != 0)) {
                iVar3 = 0;
                piVar17 = (int *)(*(int *)(iVar2 + 0x10) + -4);
                do {
                  piVar17 = piVar17 + 1;
                  iVar2 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar17 + 0xc) + 0x10),
                                          0x2cb5cefc);
                  if (iVar2 == 0) {
                    uVar13 = 1;
                    goto LAB_0c806a02;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar14 != iVar3);
                uVar13 = 0;
LAB_0c806a02:
                FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),uVar13);
              }
              iVar6 = iVar6 + 1;
            } while (*(int *)(unaff_r7 + 0x24) != iVar6);
            unaff_r10 = *(int *)(unaff_r7 + 4);
            piVar17 = *(int **)(unaff_r7 + 8);
            iVar6 = *(int *)(unaff_r7 + 0xc);
          }
          goto LAB_0c806912;
        }
        uVar18 = func_0x0c4c9518(pcVar7,0x2ccb9a18);
        uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 != 0) {
          if (((*pcVar7 == 'i') && (pcVar7[1] == 'd')) && (pcVar7[2] == '\0')) {
            if (*(int *)(iVar11 + 0x10) == 6) {
              uVar13 = *(undefined4 *)(iVar11 + 0x18);
              uVar4 = func_0x0c4c85b0(uVar13);
              if (uVar4 < 0xb) {
                *(char *)(unaff_r7 + 0x28) = (char)(uVar4 << 1);
                iVar2 = unaff_r7 + 0x29;
                if (uVar4 != 0) goto LAB_0c806fcc;
              }
              else {
                uVar10 = uVar4 + 0x10 & 0xfffffff0;
                iVar2 = FUN_0c689664(uVar10);
                *(uint *)(unaff_r7 + 0x28) = uVar10 | 1;
                *(uint *)(unaff_r7 + 0x2c) = uVar4;
                *(int *)(unaff_r7 + 0x30) = iVar2;
LAB_0c806fcc:
                iVar2 = func_0x0c4c7d80(iVar2,uVar13,uVar4);
              }
              puVar9 = (uint *)(unaff_r7 + 0x28);
              uVar15 = *(undefined4 *)(unaff_r7 + 0x1c);
              *(undefined1 *)(iVar2 + uVar4) = 0;
              uVar13 = FUN_0c7f833c(uVar15);
              FUN_0c7e2fe4(uVar13,puVar9,uVar15);
              if ((int)((uint)*(byte *)puVar9 << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*puVar9 & 0xfffffffe);
              }
            }
            else {
              if (*(int *)(iVar11 + 0x10) != 4) goto code_r0x0c8068a2;
              uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
              uVar18 = render_sport_list(uVar15,uVar13,*(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
              FUN_0c800768(uVar15,uVar13,(int)uVar18,uVar13);
              FUN_0c7d63f8(uVar15,extraout_r1,(int)uVar18,uVar13);
            }
            goto LAB_0c806912;
          }
          iVar2 = func_0x0c4c9518(pcVar7,0x2cc0df30);
          if (iVar2 != 0) {
            uVar18 = func_0x0c4c9518(pcVar7,0x2cc9a370);
            if ((int)uVar18 == 0) {
              if (*(int *)(iVar11 + 0x10) == 4) {
                uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
                if ((int)uVar18 != 0) {
                  uVar13 = *(undefined4 *)(unaff_r7 + 0x18);
                  uVar18 = render_sport_list(uVar13,(int)((ulonglong)uVar18 >> 0x20),
                                             *(undefined4 *)(unaff_r7 + 0x14),
                                             *(undefined4 *)(unaff_r7 + 0x10));
                  uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  uVar19 = FUN_0c7d63b8(uVar13,uVar15,(int)uVar18,uVar15);
                  uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  if ((int)uVar19 != 0) {
                    FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar18,uVar15);
                    uVar13 = extraout_r1_03;
                  }
                  goto LAB_0c806e58;
                }
              }
              else if (*(int *)(iVar11 + 0x10) == 7) {
                iVar11 = *(int *)(iVar11 + 0x18);
                iVar2 = *(int *)(iVar11 + 0xc);
                if (iVar2 != 0) {
                  iVar14 = *(int *)(iVar11 + 0x10);
                  *(int *)(unaff_r7 + 0x24) = iVar6;
                  piVar5 = (int *)(iVar14 + -4);
                  *(int **)(unaff_r7 + 0xc) = piVar17;
                  *(int *)(unaff_r7 + 8) = iVar14;
                  iVar14 = 0;
                  iVar6 = 0;
                  do {
                    piVar5 = piVar5 + 1;
                    iVar3 = *piVar5;
                    if (iVar3 != 0) {
                      iVar3 = func_0x0c4c85b0();
                    }
                    ((int *)(unaff_r7 + 0x28))[iVar6] = iVar3;
                    iVar6 = iVar6 + 1;
                    iVar14 = iVar14 + iVar3 + 1;
                  } while ((iVar6 != iVar2) && (iVar6 != 0x10));
                  piVar17 = *(int **)(unaff_r7 + 0xc);
                  iVar6 = *(int *)(unaff_r7 + 0x24);
                  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
                  if (iVar14 != 0) {
                    iVar2 = report_screen_on_count_power_event(iVar14 + 1);
                    uVar4 = 0;
                    *(int *)(unaff_r7 + 8) = iVar2;
                    *(int *)(unaff_r7 + 0xc) = iVar6;
                    iVar6 = *(int *)(unaff_r7 + 0x24);
                    piVar5 = (int *)(unaff_r7 + 0x28);
                    while( true ) {
                      iVar3 = *piVar5;
                      iVar14 = func_0x0c4c8db0(iVar2,*(undefined4 *)(iVar6 + uVar4 * 4),iVar3);
                      *(undefined1 *)(iVar14 + iVar3) = 0;
                      uVar4 = uVar4 + 1;
                      iVar2 = iVar14 + iVar3 + 1;
                      if ((*(uint *)(iVar11 + 0xc) <= uVar4) || (uVar4 == 0x10)) break;
                      iVar6 = *(int *)(iVar11 + 0x10);
                      piVar5 = piVar5 + 1;
                    }
                    uVar13 = *(undefined4 *)(unaff_r7 + 8);
                    iVar6 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar14 + iVar3 + 1) = 0;
                    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
                      *(undefined4 *)(unaff_r7 + 0x24) = uVar13;
                      aod_alarm_cb();
                      uVar13 = *(undefined4 *)(unaff_r7 + 0x24);
                    }
                    iVar2 = *(int *)(unaff_r7 + 0x1c);
                    *(undefined4 *)(iVar2 + 0x74) = uVar13;
                    *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
                  }
                }
              }
            }
            else {
              iVar2 = func_0x0c4c9518(pcVar7,_FUN_0c806ac8);
              if (iVar2 == 0) {
                if (*(int *)(iVar11 + 0x10) == 8) {
                  uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
                  uVar18 = FUN_0c7fec1c(uVar15,*(undefined4 *)(*(int *)(iVar11 + 0x18) + 0xc),
                                        *(undefined4 *)(unaff_r7 + 0x14),
                                        *(undefined4 *)(unaff_r7 + 0x10));
                  uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  FUN_0c845ff0(uVar15,uVar13,(int)uVar18,uVar13);
                  *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar18;
                }
              }
              else {
                uVar18 = FUN_0c81d05c(pcVar7,0);
                if (*(int *)(iVar11 + 0x10) == 4) {
                  uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
                  if ((int)uVar19 != 0) {
                    uVar13 = *(undefined4 *)(unaff_r7 + 0x18);
                    uVar19 = render_sport_list(uVar13,(int)((ulonglong)uVar19 >> 0x20),
                                               *(undefined4 *)(unaff_r7 + 0x14),
                                               *(undefined4 *)(unaff_r7 + 0x10));
                    uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
                    uVar15 = (undefined4)uVar19;
                    uVar19 = FUN_0c7d63b8(uVar13,uVar16,uVar15,uVar16);
                    uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
                    if ((int)uVar19 != 0) {
                      FUN_0c8054c4(unaff_r7 + 0x68,(uint)uVar18,uVar15,uVar16);
                      uVar13 = extraout_r1_04;
                    }
                    FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar13,uVar15,uVar16);
                  }
                }
                else {
                  switch(*(int *)(iVar11 + 0x10)) {
                  case 2:
                    iVar2 = *(int *)(iVar11 + 0x18);
                    goto LAB_0c806d3a;
                  case 3:
                    iVar2 = *(int *)(iVar11 + 0x18);
                    uVar4 = 0x2000;
                    if (iVar2 != 0) {
                      iVar2 = 1;
                    }
                    break;
                  default:
                    iVar2 = 0;
LAB_0c806d3a:
                    uVar4 = 0x1000;
                    break;
                  case 5:
                    iVar2 = FUN_0c67e49c(*(undefined4 *)(iVar11 + 0x18),
                                         *(undefined4 *)(iVar11 + 0x1c));
                    uVar4 = 0x4000;
                    break;
                  case 6:
                    iVar2 = FUN_0c1306b4(*(undefined4 *)(iVar11 + 0x18));
                    uVar4 = 0x5000;
                  }
                  FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),uVar4 | (uint)uVar18 & 0xfff,iVar2,0
                              );
                }
              }
            }
            goto LAB_0c806912;
          }
          if (*(int *)(iVar11 + 0x10) != 8) goto LAB_0c806912;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          uVar18 = FUN_0c689664(0x20);
          uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
          piVar5 = (int *)uVar18;
          if (piVar5 == (int *)0x0) {
            iVar2 = *(int *)(iVar11 + 0x18);
            if (*(int *)(iVar2 + 0xc) == 0) {
              *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
              *(undefined4 *)(unaff_r7 + 0x2c) = 0;
              goto LAB_0c806b3c;
            }
            *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
          }
          else {
            iVar14 = *(int *)(unaff_r7 + 0x24);
            iVar2 = *(int *)(unaff_r7 + 0x18);
            piVar5[1] = iVar14;
            piVar5[2] = iVar14;
            piVar5[6] = iVar14;
            piVar5[7] = iVar14;
            piVar5[4] = iVar2;
            *piVar5 = 0x2cda779c;
            piVar5[3] = 0x2cda7838;
            piVar5[5] = (int)(piVar5 + 6);
            iVar2 = *(int *)(iVar11 + 0x18);
            *(int **)(unaff_r7 + 0xc) = piVar5 + 3;
            if (*(int *)(iVar2 + 0xc) == 0) {
              *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
              *(int **)(unaff_r7 + 0x2c) = piVar5;
              goto LAB_0c806e6e;
            }
          }
          uVar4 = 0;
          do {
            while (iVar11 = *(int *)(*(int *)(iVar2 + 0x10) + uVar4 * 4),
                  *(int *)(iVar11 + 0x10) != 4) {
              uVar4 = uVar4 + 1;
              if (*(uint *)(iVar2 + 0xc) <= uVar4) goto LAB_0c806b2a;
            }
            uVar4 = uVar4 + 1;
            uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar13,
                                       *(undefined4 *)(unaff_r7 + 0x14),
                                       *(undefined4 *)(unaff_r7 + 0x10));
            uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
            iVar11 = *(int *)(iVar11 + 0xc);
            *(int *)(unaff_r7 + 0x24) = (int)uVar18;
            uVar13 = widget_week_update(*(undefined4 *)(iVar11 + 0x10));
            FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar13,*(undefined4 *)(unaff_r7 + 0x24),
                         uVar15);
            FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                         *(undefined4 *)(unaff_r7 + 0x24),uVar15);
            uVar13 = extraout_r1_01;
          } while (uVar4 < *(uint *)(iVar2 + 0xc));
LAB_0c806b2a:
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
          *(int **)(unaff_r7 + 0x2c) = piVar5;
          if (piVar5 == (int *)0x0) {
LAB_0c806b3c:
            FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
            piVar5 = *(int **)(unaff_r7 + 0x2c);
            if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)(*piVar5 + 8))(piVar5);
              FUN_0c15ca60(piVar5);
            }
          }
          else {
LAB_0c806e6e:
            piVar12 = piVar5 + 1;
            do {
              ExclusiveAccess(piVar12);
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = *piVar12 + 1;
            FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
            piVar8 = *(int **)(unaff_r7 + 0x2c);
            if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)(*piVar8 + 8))(piVar8);
              FUN_0c15ca60(piVar8);
            }
            iVar2 = *piVar12;
            *piVar12 = iVar2 + -1;
            if (iVar2 == 0) {
              (**(code **)(*piVar5 + 8))(piVar5);
              FUN_0c15ca60(piVar5);
            }
          }
          goto LAB_0c806912;
        }
        iVar2 = *(int *)(iVar11 + 0x10);
        if (iVar2 == 4) {
          uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar13,*(undefined4 *)(unaff_r7 + 0x14),
                       *(undefined4 *)(unaff_r7 + 0x10));
          if ((int)uVar18 != 0) {
            uVar13 = *(undefined4 *)(unaff_r7 + 0x18);
            uVar18 = render_sport_list(uVar13,(int)((ulonglong)uVar18 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x14),
                                       *(undefined4 *)(unaff_r7 + 0x10));
            uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
            uVar19 = FUN_0c7d63b8(uVar13,uVar15,(int)uVar18,uVar15);
            uVar13 = (undefined4)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) {
              FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar18,uVar15);
              uVar13 = extraout_r1_06;
            }
LAB_0c806e58:
            FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar13,(int)uVar18,
                         (int)((ulonglong)uVar18 >> 0x20));
          }
          goto LAB_0c806912;
        }
        if (iVar2 == 6) {
          uVar15 = *(undefined4 *)(iVar11 + 0x18);
          uVar13 = func_0x0c4c85b0(uVar15);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar18 = connect_newphone_on_destroy(uVar16,uVar15,uVar13,0x2cb31d9c);
          uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
          FUN_0c801194(uVar16,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar18,uVar13);
          FUN_0c7d63f8(uVar16,extraout_r1_02,(int)uVar18,uVar13);
          goto LAB_0c806912;
        }
        if (iVar2 != 8) goto LAB_0c806912;
        uVar4 = *(uint *)(*(int *)(iVar11 + 0x18) + 0xc);
        iVar2 = *(int *)(*(int *)(iVar11 + 0x18) + 0x10);
        *(uint *)(unaff_r7 + 0x24) = uVar4;
        if (uVar4 == 0) goto LAB_0c806912;
        unaff_r6 = (undefined4 *)FUN_0c689664(0xc);
        if (unaff_r6 != (undefined4 *)0x0) {
          if ((uVar4 & 0xffff) == 0) {
            *unaff_r6 = 0;
            unaff_r6[1] = 0;
            *(short *)(unaff_r6 + 2) = (short)uVar4;
          }
          else {
            *(undefined4 **)(unaff_r7 + 0xc) = unaff_r6;
            uVar13 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1);
            unaff_r6 = *(undefined4 **)(unaff_r7 + 0xc);
            *(short *)(unaff_r6 + 1) = (short)uVar4;
            *unaff_r6 = uVar13;
            *(undefined2 *)((int)unaff_r6 + 6) = 0;
            *(undefined2 *)(unaff_r6 + 2) = 0;
          }
        }
        unaff_r8 = (int *)(iVar2 + -4);
        unaff_r11 = 0;
        *(int **)(unaff_r7 + 8) = piVar17;
        unaff_r9 = *(int *)(unaff_r7 + 0x24);
        *(int *)(unaff_r7 + 0xc) = iVar6;
      }
      unaff_r8 = unaff_r8 + 1;
      iVar2 = *unaff_r8;
      uVar15 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x10);
      uVar13 = func_0x0c4c85b0(uVar15);
      uVar18 = FUN_0c81cf14(uVar15,uVar13);
      uVar13 = (undefined4)uVar18;
      iVar6 = *(int *)(iVar2 + 0x10);
      if (iVar6 != 4) {
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        switch(iVar6) {
        case 2:
          FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar2 + 0x18));
          break;
        case 3:
          iVar6 = *(int *)(iVar2 + 0x18);
          if (iVar6 != 0) {
            iVar6 = 1;
          }
          FUN_0c8406b0(unaff_r7 + 0x28,iVar6);
          break;
        default:
          FUN_0c840694(unaff_r7 + 0x28,0);
          break;
        case 5:
          uVar13 = FUN_0c67e49c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
          FUN_0c840678(uVar13,unaff_r7 + 0x28);
          break;
        case 6:
          monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar2 + 0x18));
        }
        *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
        *(ushort *)(unaff_r7 + 0x28) =
             *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar18 & 0xfff;
        FUN_0c840d20(unaff_r6,unaff_r7 + 0x28);
        if (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc == 5) &&
           (piVar17 = *(int **)(unaff_r7 + 0x2c), piVar17 != (int *)0x0)) {
          if (*piVar17 == 0) {
            uVar13 = 0x2cc98174;
            FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
            FUN_0c124180(0x2cc981b4,0x60,0);
            unaff_r5 = 0;
            goto LAB_0c807010;
          }
          iVar6 = *piVar17 + -1;
          *piVar17 = iVar6;
          if (iVar6 < 1) {
            aod_alarm_cb();
          }
        }
        goto LAB_0c806cde;
      }
      uVar18 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                   *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
    } while ((int)uVar18 == 0);
    uVar18 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar18 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
    unaff_r5 = (undefined4)((ulonglong)uVar18 >> 0x20);
    *(int *)(unaff_r7 + 0x24) = (int)uVar18;
    uVar18 = FUN_0c7d63b8(*(undefined4 *)(unaff_r7 + 0x18),unaff_r5,(int)uVar18,unaff_r5);
    param_2 = (undefined4)((ulonglong)uVar18 >> 0x20);
    param_3 = *(undefined4 *)(unaff_r7 + 0x24);
    if ((int)uVar18 != 0) {
LAB_0c807010:
      FUN_0c8054c4(unaff_r7 + 0x68,uVar13);
      param_3 = *(undefined4 *)(unaff_r7 + 0x24);
      param_2 = extraout_r1_05;
    }
  } while( true );
code_r0x0c8068a2:
  FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
  iVar6 = iVar6 + 1;
  if (*(int *)(unaff_r7 + 0x20) == iVar6) goto LAB_0c8068ba;
  goto LAB_0c806846;
}


