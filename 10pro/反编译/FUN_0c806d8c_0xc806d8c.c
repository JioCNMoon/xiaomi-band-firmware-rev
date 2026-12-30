// FUN_0c806d8c @ 0xc806d8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c806d8c(int *param_1)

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
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  int unaff_r5;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *unaff_r6;
  int *piVar13;
  undefined4 uVar14;
  int unaff_r7;
  int iVar15;
  undefined4 uVar16;
  int *unaff_r8;
  undefined4 uVar17;
  int *piVar18;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar19;
  undefined8 uVar20;
  
  do {
    *param_1 = unaff_r5 + -1;
    if (unaff_r5 + -1 < 1) {
      aod_alarm_cb();
    }
LAB_0c806cde:
    do {
      unaff_r11 = unaff_r11 + 1;
      if (unaff_r9 == unaff_r11) {
        iVar7 = *(int *)(unaff_r7 + 0xc);
        piVar18 = *(int **)(unaff_r7 + 8);
        FUN_0c7f2a2c(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r6);
LAB_0c806912:
        iVar7 = iVar7 + 1;
        if (*(int *)(unaff_r7 + 0x20) == iVar7) {
LAB_0c8068ba:
          FUN_0c8056c8(unaff_r7 + 0x68);
          FUN_0c7f2318(*(undefined4 *)(unaff_r7 + 0x1c));
          FUN_0c805ae8(unaff_r7 + 0x68);
          return *(undefined4 *)(unaff_r7 + 0x1c);
        }
LAB_0c806846:
        piVar18 = piVar18 + 1;
        iVar12 = *piVar18;
        iVar15 = *(int *)(unaff_r10 + 0x17c);
        pcVar8 = *(char **)(*(int *)(iVar12 + 0xc) + 0x10);
        iVar2 = func_0x0c4c9518(pcVar8,0x2cb5cefc);
        if (iVar15 == 0) {
          if (iVar2 == 0) {
LAB_0c806900:
            *(undefined1 *)(unaff_r7 + 0x80) = 1;
            iVar2 = func_0x0c4c9518(pcVar8,0x2cb5cefc);
            if (iVar2 == 0) goto LAB_0c806912;
          }
        }
        else if ((iVar2 == 0) ||
                (uVar4 = (iVar15 + *(int *)(unaff_r10 + 0x178)) - 1,
                *(char *)(*(int *)(*(int *)(unaff_r10 + 0x16c) + (uVar4 >> 0xc) * 4) +
                         (uVar4 & 0xfff)) != '\0')) goto LAB_0c806900;
        iVar2 = func_0x0c4c9518(pcVar8,0x2cc06474);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar12 + 0x18);
          if (((iVar2 != 0) && (iVar12 = *(int *)(iVar2 + 0x10), iVar12 != 0)) &&
             (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(unaff_r7 + 0x24) = iVar2, iVar2 != 0)) {
            piVar6 = (int *)(iVar12 + -4);
            *(int **)(unaff_r7 + 8) = piVar18;
            *(int *)(unaff_r7 + 0xc) = iVar7;
            *(int *)(unaff_r7 + 4) = unaff_r10;
            iVar7 = 0;
            do {
              piVar6 = piVar6 + 1;
              iVar12 = *piVar6;
              iVar2 = *(int *)(iVar12 + 0x18);
              if (((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) &&
                 (iVar15 = *(int *)(iVar2 + 0xc), iVar15 != 0)) {
                iVar3 = 0;
                piVar18 = (int *)(*(int *)(iVar2 + 0x10) + -4);
                do {
                  piVar18 = piVar18 + 1;
                  iVar2 = func_0x0c4c9518(*(undefined4 *)(*(int *)(*piVar18 + 0xc) + 0x10),
                                          0x2cb5cefc);
                  if (iVar2 == 0) {
                    uVar14 = 1;
                    goto LAB_0c806a02;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar15 != iVar3);
                uVar14 = 0;
LAB_0c806a02:
                FUN_0c80553c(unaff_r7 + 0x68,*(undefined4 *)(*(int *)(iVar12 + 0xc) + 0x10),uVar14);
              }
              iVar7 = iVar7 + 1;
            } while (*(int *)(unaff_r7 + 0x24) != iVar7);
            unaff_r10 = *(int *)(unaff_r7 + 4);
            piVar18 = *(int **)(unaff_r7 + 8);
            iVar7 = *(int *)(unaff_r7 + 0xc);
          }
          goto LAB_0c806912;
        }
        uVar19 = func_0x0c4c9518(pcVar8,0x2ccb9a18);
        uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 != 0) {
          if (((*pcVar8 == 'i') && (pcVar8[1] == 'd')) && (pcVar8[2] == '\0')) {
            if (*(int *)(iVar12 + 0x10) == 6) {
              uVar14 = *(undefined4 *)(iVar12 + 0x18);
              uVar4 = func_0x0c4c85b0(uVar14);
              if (uVar4 < 0xb) {
                *(char *)(unaff_r7 + 0x28) = (char)(uVar4 << 1);
                iVar2 = unaff_r7 + 0x29;
                if (uVar4 != 0) goto LAB_0c806fcc;
              }
              else {
                uVar11 = uVar4 + 0x10 & 0xfffffff0;
                iVar2 = FUN_0c689664(uVar11);
                *(uint *)(unaff_r7 + 0x28) = uVar11 | 1;
                *(uint *)(unaff_r7 + 0x2c) = uVar4;
                *(int *)(unaff_r7 + 0x30) = iVar2;
LAB_0c806fcc:
                iVar2 = func_0x0c4c7d80(iVar2,uVar14,uVar4);
              }
              puVar10 = (uint *)(unaff_r7 + 0x28);
              uVar16 = *(undefined4 *)(unaff_r7 + 0x1c);
              *(undefined1 *)(iVar2 + uVar4) = 0;
              uVar14 = FUN_0c7f833c(uVar16);
              FUN_0c7e2fe4(uVar14,puVar10,uVar16);
              if ((int)((uint)*(byte *)puVar10 << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*puVar10 & 0xfffffffe);
              }
            }
            else {
              if (*(int *)(iVar12 + 0x10) != 4) goto code_r0x0c8068a2;
              uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
              uVar19 = render_sport_list(uVar16,uVar14,*(undefined4 *)(unaff_r7 + 0x14),
                                         *(undefined4 *)(unaff_r7 + 0x10));
              uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
              FUN_0c800768(uVar16,uVar14,(int)uVar19,uVar14);
              FUN_0c7d63f8(uVar16,extraout_r1,(int)uVar19,uVar14);
            }
            goto LAB_0c806912;
          }
          iVar2 = func_0x0c4c9518(pcVar8,0x2cc0df30);
          if (iVar2 != 0) {
            uVar19 = func_0x0c4c9518(pcVar8,0x2cc9a370);
            if ((int)uVar19 == 0) {
              if (*(int *)(iVar12 + 0x10) == 4) {
                uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
                if ((int)uVar19 != 0) {
                  uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
                  uVar19 = render_sport_list(uVar14,(int)((ulonglong)uVar19 >> 0x20),
                                             *(undefined4 *)(unaff_r7 + 0x14),
                                             *(undefined4 *)(unaff_r7 + 0x10));
                  uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  uVar20 = FUN_0c7d63b8(uVar14,uVar16,(int)uVar19,uVar16);
                  uVar14 = (undefined4)((ulonglong)uVar20 >> 0x20);
                  if ((int)uVar20 != 0) {
                    FUN_0c8054c4(unaff_r7 + 0x68,0xc1,(int)uVar19,uVar16);
                    uVar14 = extraout_r1_03;
                  }
                  goto LAB_0c806e58;
                }
              }
              else if (*(int *)(iVar12 + 0x10) == 7) {
                iVar12 = *(int *)(iVar12 + 0x18);
                iVar2 = *(int *)(iVar12 + 0xc);
                if (iVar2 != 0) {
                  iVar15 = *(int *)(iVar12 + 0x10);
                  *(int *)(unaff_r7 + 0x24) = iVar7;
                  piVar6 = (int *)(iVar15 + -4);
                  *(int **)(unaff_r7 + 0xc) = piVar18;
                  *(int *)(unaff_r7 + 8) = iVar15;
                  iVar15 = 0;
                  iVar7 = 0;
                  do {
                    piVar6 = piVar6 + 1;
                    iVar3 = *piVar6;
                    if (iVar3 != 0) {
                      iVar3 = func_0x0c4c85b0();
                    }
                    ((int *)(unaff_r7 + 0x28))[iVar7] = iVar3;
                    iVar7 = iVar7 + 1;
                    iVar15 = iVar15 + iVar3 + 1;
                  } while ((iVar7 != iVar2) && (iVar7 != 0x10));
                  piVar18 = *(int **)(unaff_r7 + 0xc);
                  iVar7 = *(int *)(unaff_r7 + 0x24);
                  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 8);
                  if (iVar15 != 0) {
                    iVar2 = report_screen_on_count_power_event(iVar15 + 1);
                    uVar4 = 0;
                    *(int *)(unaff_r7 + 8) = iVar2;
                    *(int *)(unaff_r7 + 0xc) = iVar7;
                    iVar7 = *(int *)(unaff_r7 + 0x24);
                    piVar6 = (int *)(unaff_r7 + 0x28);
                    while( true ) {
                      iVar3 = *piVar6;
                      iVar15 = func_0x0c4c8db0(iVar2,*(undefined4 *)(iVar7 + uVar4 * 4),iVar3);
                      *(undefined1 *)(iVar15 + iVar3) = 0;
                      uVar4 = uVar4 + 1;
                      iVar2 = iVar15 + iVar3 + 1;
                      if ((*(uint *)(iVar12 + 0xc) <= uVar4) || (uVar4 == 0x10)) break;
                      iVar7 = *(int *)(iVar12 + 0x10);
                      piVar6 = piVar6 + 1;
                    }
                    uVar14 = *(undefined4 *)(unaff_r7 + 8);
                    iVar7 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar15 + iVar3 + 1) = 0;
                    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x74) != 0) {
                      *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
                      aod_alarm_cb();
                      uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
                    }
                    iVar2 = *(int *)(unaff_r7 + 0x1c);
                    *(undefined4 *)(iVar2 + 0x74) = uVar14;
                    *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
                  }
                }
              }
            }
            else {
              iVar2 = func_0x0c4c9518(pcVar8,_FUN_0c806ac8);
              if (iVar2 == 0) {
                if (*(int *)(iVar12 + 0x10) == 8) {
                  uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
                  uVar19 = FUN_0c7fec1c(uVar16,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0xc),
                                        *(undefined4 *)(unaff_r7 + 0x14),
                                        *(undefined4 *)(unaff_r7 + 0x10));
                  uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
                  FUN_0c845ff0(uVar16,uVar14,(int)uVar19,uVar14);
                  *(undefined8 *)(*(int *)(unaff_r7 + 0x1c) + 0x78) = uVar19;
                }
              }
              else {
                uVar19 = FUN_0c81d05c(pcVar8,0);
                if (*(int *)(iVar12 + 0x10) == 4) {
                  uVar20 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
                  if ((int)uVar20 != 0) {
                    uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
                    uVar20 = render_sport_list(uVar14,(int)((ulonglong)uVar20 >> 0x20),
                                               *(undefined4 *)(unaff_r7 + 0x14),
                                               *(undefined4 *)(unaff_r7 + 0x10));
                    uVar17 = (undefined4)((ulonglong)uVar20 >> 0x20);
                    uVar16 = (undefined4)uVar20;
                    uVar20 = FUN_0c7d63b8(uVar14,uVar17,uVar16,uVar17);
                    uVar14 = (undefined4)((ulonglong)uVar20 >> 0x20);
                    if ((int)uVar20 != 0) {
                      FUN_0c8054c4(unaff_r7 + 0x68,(uint)uVar19,uVar16,uVar17);
                      uVar14 = extraout_r1_04;
                    }
                    FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar14,uVar16,uVar17);
                  }
                }
                else {
                  switch(*(int *)(iVar12 + 0x10)) {
                  case 2:
                    iVar2 = *(int *)(iVar12 + 0x18);
                    goto LAB_0c806d3a;
                  case 3:
                    iVar2 = *(int *)(iVar12 + 0x18);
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
                    iVar2 = FUN_0c67e49c(*(undefined4 *)(iVar12 + 0x18),
                                         *(undefined4 *)(iVar12 + 0x1c));
                    uVar4 = 0x4000;
                    break;
                  case 6:
                    iVar2 = FUN_0c1306b4(*(undefined4 *)(iVar12 + 0x18));
                    uVar4 = 0x5000;
                  }
                  FUN_0c7f387c(*(undefined4 *)(unaff_r7 + 0x1c),uVar4 | (uint)uVar19 & 0xfff,iVar2,0
                              );
                }
              }
            }
            goto LAB_0c806912;
          }
          if (*(int *)(iVar12 + 0x10) != 8) goto LAB_0c806912;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          uVar19 = FUN_0c689664(0x20);
          uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
          piVar6 = (int *)uVar19;
          if (piVar6 == (int *)0x0) {
            iVar2 = *(int *)(iVar12 + 0x18);
            if (*(int *)(iVar2 + 0xc) == 0) {
              *(undefined4 *)(unaff_r7 + 0x28) = 0xc;
              *(undefined4 *)(unaff_r7 + 0x2c) = 0;
              goto LAB_0c806b3c;
            }
            *(undefined4 *)(unaff_r7 + 0xc) = 0xc;
          }
          else {
            iVar15 = *(int *)(unaff_r7 + 0x24);
            iVar2 = *(int *)(unaff_r7 + 0x18);
            piVar6[1] = iVar15;
            piVar6[2] = iVar15;
            piVar6[6] = iVar15;
            piVar6[7] = iVar15;
            piVar6[4] = iVar2;
            *piVar6 = 0x2cda779c;
            piVar6[3] = 0x2cda7838;
            piVar6[5] = (int)(piVar6 + 6);
            iVar2 = *(int *)(iVar12 + 0x18);
            *(int **)(unaff_r7 + 0xc) = piVar6 + 3;
            if (*(int *)(iVar2 + 0xc) == 0) {
              *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
              *(int **)(unaff_r7 + 0x2c) = piVar6;
              goto LAB_0c806e6e;
            }
          }
          uVar4 = 0;
          do {
            while (iVar12 = *(int *)(*(int *)(iVar2 + 0x10) + uVar4 * 4),
                  *(int *)(iVar12 + 0x10) != 4) {
              uVar4 = uVar4 + 1;
              if (*(uint *)(iVar2 + 0xc) <= uVar4) goto LAB_0c806b2a;
            }
            uVar4 = uVar4 + 1;
            uVar19 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),uVar14,
                                       *(undefined4 *)(unaff_r7 + 0x14),
                                       *(undefined4 *)(unaff_r7 + 0x10));
            uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
            iVar12 = *(int *)(iVar12 + 0xc);
            *(int *)(unaff_r7 + 0x24) = (int)uVar19;
            uVar14 = widget_week_update(*(undefined4 *)(iVar12 + 0x10));
            FUN_0c803ac8(*(undefined4 *)(unaff_r7 + 0xc),uVar14,*(undefined4 *)(unaff_r7 + 0x24),
                         uVar16);
            FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),extraout_r1_00,
                         *(undefined4 *)(unaff_r7 + 0x24),uVar16);
            uVar14 = extraout_r1_01;
          } while (uVar4 < *(uint *)(iVar2 + 0xc));
LAB_0c806b2a:
          *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
          *(int **)(unaff_r7 + 0x2c) = piVar6;
          if (piVar6 == (int *)0x0) {
LAB_0c806b3c:
            FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
            piVar6 = *(int **)(unaff_r7 + 0x2c);
            if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)(*piVar6 + 8))(piVar6);
              FUN_0c15ca60(piVar6);
            }
          }
          else {
LAB_0c806e6e:
            piVar13 = piVar6 + 1;
            do {
              ExclusiveAccess(piVar13);
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = *piVar13 + 1;
            FUN_0c7f2940(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x28);
            piVar9 = *(int **)(unaff_r7 + 0x2c);
            if ((piVar9 != (int *)0x0) && (iVar2 = piVar9[1], piVar9[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)(*piVar9 + 8))(piVar9);
              FUN_0c15ca60(piVar9);
            }
            iVar2 = *piVar13;
            *piVar13 = iVar2 + -1;
            if (iVar2 == 0) {
              (**(code **)(*piVar6 + 8))(piVar6);
              FUN_0c15ca60(piVar6);
            }
          }
          goto LAB_0c806912;
        }
        iVar2 = *(int *)(iVar12 + 0x10);
        if (iVar2 == 4) {
          uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),uVar14,*(undefined4 *)(unaff_r7 + 0x14),
                       *(undefined4 *)(unaff_r7 + 0x10));
          if ((int)uVar19 != 0) {
            uVar14 = *(undefined4 *)(unaff_r7 + 0x18);
            uVar19 = render_sport_list(uVar14,(int)((ulonglong)uVar19 >> 0x20),
                                       *(undefined4 *)(unaff_r7 + 0x14),
                                       *(undefined4 *)(unaff_r7 + 0x10));
            uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
            uVar20 = FUN_0c7d63b8(uVar14,uVar16,(int)uVar19,uVar16);
            uVar14 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 != 0) {
              FUN_0c8054c4(unaff_r7 + 0x68,0x10b,(int)uVar19,uVar16);
              uVar14 = extraout_r1_06;
            }
LAB_0c806e58:
            FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar14,(int)uVar19,
                         (int)((ulonglong)uVar19 >> 0x20));
          }
          goto LAB_0c806912;
        }
        if (iVar2 == 6) {
          uVar16 = *(undefined4 *)(iVar12 + 0x18);
          uVar14 = func_0x0c4c85b0(uVar16);
          uVar17 = *(undefined4 *)(unaff_r7 + 0x18);
          uVar19 = connect_newphone_on_destroy(uVar17,uVar16,uVar14,0x2cb31d9c);
          uVar14 = (undefined4)((ulonglong)uVar19 >> 0x20);
          FUN_0c801194(uVar17,*(undefined4 *)(unaff_r7 + 0x1c),(int)uVar19,uVar14);
          FUN_0c7d63f8(uVar17,extraout_r1_02,(int)uVar19,uVar14);
          goto LAB_0c806912;
        }
        if (iVar2 != 8) goto LAB_0c806912;
        uVar4 = *(uint *)(*(int *)(iVar12 + 0x18) + 0xc);
        iVar2 = *(int *)(*(int *)(iVar12 + 0x18) + 0x10);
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
            uVar14 = async_complete_screen_state_change((uint)*(ushort *)(unaff_r7 + 0x24) << 3,1);
            unaff_r6 = *(undefined4 **)(unaff_r7 + 0xc);
            *(short *)(unaff_r6 + 1) = (short)uVar4;
            *unaff_r6 = uVar14;
            *(undefined2 *)((int)unaff_r6 + 6) = 0;
            *(undefined2 *)(unaff_r6 + 2) = 0;
          }
        }
        unaff_r8 = (int *)(iVar2 + -4);
        unaff_r11 = 0;
        *(int **)(unaff_r7 + 8) = piVar18;
        unaff_r9 = *(int *)(unaff_r7 + 0x24);
        *(int *)(unaff_r7 + 0xc) = iVar7;
      }
      unaff_r8 = unaff_r8 + 1;
      iVar2 = *unaff_r8;
      uVar16 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x10);
      uVar14 = func_0x0c4c85b0(uVar16);
      uVar19 = FUN_0c81cf14(uVar16,uVar14);
      uVar14 = (undefined4)uVar19;
      iVar7 = *(int *)(iVar2 + 0x10);
      if (iVar7 == 4) goto LAB_0c806de4;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      switch(iVar7) {
      case 2:
        FUN_0c840694(unaff_r7 + 0x28,*(undefined4 *)(iVar2 + 0x18));
        break;
      case 3:
        iVar7 = *(int *)(iVar2 + 0x18);
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        FUN_0c8406b0(unaff_r7 + 0x28,iVar7);
        break;
      default:
        FUN_0c840694(unaff_r7 + 0x28,0);
        break;
      case 5:
        uVar14 = FUN_0c67e49c(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
        FUN_0c840678(uVar14,unaff_r7 + 0x28);
        break;
      case 6:
        monitor_mesure_ill_clicked(unaff_r7 + 0x28,*(undefined4 *)(iVar2 + 0x18));
      }
      *(undefined2 *)(unaff_r7 + 0x2a) = 0xb4;
      *(ushort *)(unaff_r7 + 0x28) = *(ushort *)(unaff_r7 + 0x28) & 0xf000 | (ushort)uVar19 & 0xfff;
      FUN_0c840d20(unaff_r6,unaff_r7 + 0x28);
    } while (((int)(uint)*(ushort *)(unaff_r7 + 0x28) >> 0xc != 5) ||
            (param_1 = *(int **)(unaff_r7 + 0x2c), param_1 == (int *)0x0));
    unaff_r5 = *param_1;
    if (unaff_r5 == 0) {
      uVar14 = 0x2cc98174;
      FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x60);
      FUN_0c124180(0x2cc981b4,0x60,0);
      uVar16 = 0;
      goto LAB_0c807010;
    }
  } while( true );
code_r0x0c8068a2:
  FUN_0c85475c(1,0x2cc9ad40,0x2cc9ad2c,0x116);
  iVar7 = iVar7 + 1;
  if (*(int *)(unaff_r7 + 0x20) == iVar7) goto LAB_0c8068ba;
  goto LAB_0c806846;
LAB_0c806de4:
  uVar19 = FUN_0c7d63c8(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
               *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
  if ((int)uVar19 != 0) {
    uVar19 = render_sport_list(*(undefined4 *)(unaff_r7 + 0x18),(int)((ulonglong)uVar19 >> 0x20),
                               *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
    uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
    *(int *)(unaff_r7 + 0x24) = (int)uVar19;
    uVar19 = FUN_0c7d63b8(*(undefined4 *)(unaff_r7 + 0x18),uVar16,(int)uVar19,uVar16);
    uVar17 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    if ((int)uVar19 != 0) {
LAB_0c807010:
      FUN_0c8054c4(unaff_r7 + 0x68,uVar14);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
      uVar17 = extraout_r1_05;
    }
    FUN_0c7d63f8(*(undefined4 *)(unaff_r7 + 0x18),uVar17,uVar5,uVar16);
  }
  goto LAB_0c806cde;
}


