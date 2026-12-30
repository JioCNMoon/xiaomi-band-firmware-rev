// FUN_0c36ac50 @ 0xc36ac50  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36ac50(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *pcVar17;
  int unaff_r9;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int unaff_r11;
  bool bVar21;
  undefined8 uVar22;
  
code_r0x0c36ac50:
  *(undefined4 *)(unaff_r7 + 0xa8) = param_4;
  *(int **)(unaff_r7 + 0x88) = unaff_r5;
  FUN_0c14adb0(param_1,param_2);
  func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
  uVar15 = *(uint *)(unaff_r7 + 0x14);
  iVar6 = FUN_0c17eb40(unaff_r7 + 0x88,extraout_r1,*(undefined4 *)(unaff_r7 + 8));
  param_1 = unaff_r5;
  if (iVar6 == 0) {
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
    FUN_0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),unaff_r6);
    if (*(char *)(unaff_r7 + 0xa4) == '\0') {
      uVar8 = 1;
    }
    else {
      uVar8 = 0x41;
    }
    load_slot_position_from_file(unaff_r6,uVar8);
    unaff_r8 = *(int *)(unaff_r7 + 0x90);
    uVar15 = unaff_r7 + 0x70;
    *(uint *)(unaff_r7 + 0xc) = uVar15;
    iVar6 = FUN_0c180d28(uVar15,*(int *)(unaff_r7 + 0x74) + unaff_r8);
    *(int *)(unaff_r7 + 0x10) = iVar6;
    if (iVar6 == 0) {
      func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + unaff_r8,*(int *)(unaff_r7 + 0x70),
                      *(undefined4 *)(unaff_r7 + 0x74));
      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x8c),unaff_r8);
      *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + unaff_r8;
      resource_manager_get_cur_theme_color_group_count(unaff_r6);
      uVar15 = *(uint *)(unaff_r7 + 0x7c);
      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
      *(uint *)(unaff_r7 + 0x98) = uVar15;
      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
      active_alipay_page(unaff_r5,unaff_r7 + 0xcc);
      FUN_0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xac));
      FUN_0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xb4));
      unaff_r6 = *(int **)(unaff_r7 + 0x8c);
      unaff_r8 = *(int *)(unaff_r7 + 0x90);
      if (unaff_r6 != (int *)0x0) {
        healthCalorie(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
        FUN_0c06a0ec(unaff_r9,0x2c7144ef,unaff_r7 + 0xd08,unaff_r8);
        FUN_0c06a0ec(unaff_r9,0x2c714513,unaff_r7 + 0xd08,unaff_r8);
        transform_height(unaff_r9,unaff_r6,unaff_r8);
        FUN_0c06a0ec(unaff_r9,0x2c714532);
        FUN_0c14ad84(unaff_r5,unaff_r6);
        iVar6 = FUN_0c06f508();
        iVar4 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar6 + 8);
        iVar6 = *(int *)(unaff_r7 + 0x18);
        *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar4 * 8) = *(undefined4 *)(unaff_r7 + 8);
        *(undefined4 *)(iVar6 + iVar4 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
        goto LAB_0c36aadc;
      }
      goto LAB_0c36abd8;
    }
    resource_manager_get_cur_theme_color_group_count(*(undefined4 *)(unaff_r7 + 0xc));
  }
  active_alipay_page(unaff_r5,unaff_r7 + 0xcc);
  FUN_0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xac));
  FUN_0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xb4));
  resource_manager_get_cur_theme_color_group_count(unaff_r7 + 0x8c);
LAB_0c36abd8:
  healthHeartRateMin(param_1);
LAB_0c36a8d6:
  uVar22 = FUN_0c06a344(1);
  uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
  uVar16 = unaff_r4 + (uint)(0x70 < unaff_r4) + (int)uVar22;
  unaff_r6 = (int *)((int)unaff_r6 * 2 + (uint)(0x70 < uVar16));
  unaff_r4 = uVar16 >> ((uint)param_1 & 0x1f) | uVar16 << 0x20 - ((uint)param_1 & 0x1f);
  unaff_r7 = -(int)uVar22;
  param_1 = (int *)((uint)&stack0x00000038 | (uint)unaff_r6);
  *unaff_r6 = -(int)unaff_r6;
  unaff_r6[1] = (((int)uVar9 >> (uVar9 & 0xff)) - uVar15) - (uint)(uVar16 < 0x71);
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = (int)param_1;
  unaff_r6[4] = (int)unaff_r6;
  unaff_r6[5] = unaff_r7;
  iVar6 = 0xd;
LAB_0c36a928:
  uVar15 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
  if (uVar15 != 0x4000) goto LAB_0c36aa68;
  *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar6 = FUN_0c06f508(iVar6);
  FUN_0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar6 + 8) * 4 + 0x34),unaff_r7 + 0xd08);
LAB_0c36a964:
  max_width(0x200d59f0);
  uVar8 = 0x2c713a4d;
  max_width(0x200d59fc);
  max_width(0x200d5a08);
  FUN_0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  FUN_0c078bfa(unaff_r4 + 0x3c);
  piVar20 = *(int **)(unaff_r4 + 0x58);
  iVar6 = *(int *)(unaff_r4 + 0x28);
  piVar11 = *(int **)(unaff_r4 + 0x54);
  do {
    piVar14 = piVar11;
    if (piVar20 == piVar14) break;
    iVar4 = func_0x0c434c78(*piVar14,iVar6);
    piVar11 = piVar14 + 1;
  } while (iVar4 != 0);
  if (piVar14 == *(int **)(unaff_r4 + 0x58)) {
    iVar4 = FUN_0c071170(0x130);
    func_0x0c4349f0(iVar4,iVar6,0x130);
    if ((*(int *)(iVar6 + 300) != 0) && (*(int *)(iVar6 + 0x128) != 0)) {
      uVar5 = FUN_0c071170(*(int *)(iVar6 + 0x128) * 0x50);
      *(undefined4 *)(iVar4 + 300) = uVar5;
      func_0x0c4349f0(uVar5,*(undefined4 *)(iVar6 + 300),*(int *)(iVar6 + 0x128) * 0x50);
    }
    piVar11 = *(int **)(unaff_r4 + 0x58);
    if (piVar11 < *(int **)(unaff_r4 + 0x5c)) {
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar4;
      }
      *(int **)(unaff_r4 + 0x58) = piVar11 + 1;
    }
    else {
      iVar6 = *(int *)(unaff_r4 + 0x54);
      uVar15 = ((int)piVar11 - iVar6 >> 2) + 1;
      if (0x3fffffff < uVar15) {
        do {
          uVar22 = FUN_0c064b80();
          do {
            uVar15 = (int)((ulonglong)uVar22 >> 0x20) - iVar6;
            if (uVar15 < 0x7fffffc1) {
              uVar15 = ((int)uVar15 >> 5) << 1;
              if (uVar15 < (uint)uVar22) {
                uVar15 = (uint)uVar22;
              }
            }
            else {
              uVar15 = 0x7ffffff;
            }
            FUN_0c471028(unaff_r7 + 0x908,uVar15);
            iVar6 = *(int *)(unaff_r7 + 0x910);
            if (iVar6 != 0) {
              FUN_0c469766(iVar6,unaff_r7 + 0xd08);
            }
            iVar18 = *(int *)(unaff_r4 + 0x118);
            iVar7 = *(int *)(unaff_r4 + 0x11c);
            *(int *)(unaff_r7 + 0x910) = iVar6 + 0x20;
            while (iVar3 = *(int *)(unaff_r7 + 0x90c), iVar18 != iVar7) {
              iVar3 = iVar3 + -0x20;
              *(int *)(unaff_r7 + 0x2c) = iVar7 + -0x20;
              FUN_0c469766(iVar3);
              iVar7 = *(int *)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x90c) = iVar3;
            }
            uVar5 = *(undefined4 *)(unaff_r4 + 0x11c);
            iVar7 = *(int *)(unaff_r4 + 0x118);
            *(int *)(unaff_r4 + 0x11c) = iVar6 + 0x20;
            *(undefined4 *)(unaff_r7 + 0x910) = uVar5;
            iVar6 = *(int *)(unaff_r4 + 0x120);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x914);
            *(int *)(unaff_r4 + 0x118) = iVar3;
            *(int *)(unaff_r7 + 0x90c) = iVar7;
            *(undefined4 *)(unaff_r4 + 0x120) = uVar5;
            *(int *)(unaff_r7 + 0x914) = iVar6;
            *(int *)(unaff_r7 + 0x908) = iVar7;
            while (*(int *)(unaff_r7 + 0x910) != iVar7) {
              *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
              FUN_0c4697da();
            }
            if (iVar7 != 0) {
              FUN_0c4908d4(iVar7,iVar6 - iVar7);
            }
            FUN_0c4697da(unaff_r7 + 0xd08);
            FUN_0c094f70(uVar8);
            iVar6 = FUN_0c09ba60(unaff_r4 + 0xd8);
            if (iVar6 == 0) {
              FUN_0c0761d8(unaff_r7 + 0x508);
              iVar6 = FUN_0c0949f8(iVar4);
              if (iVar6 == 0) {
                iVar6 = FUN_0c0944ac(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
                *(int *)(unaff_r7 + 0x2c) = iVar6;
                if (iVar6 == 0) {
                  *(undefined4 *)(unaff_r4 + 0x20) = 0;
                  FUN_0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
                  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r4 + 0x28);
                  iVar6 = *(int *)(unaff_r4 + 0x2c);
                  *(int *)(unaff_r7 + 0x48) = iVar6;
                  if (iVar6 != 0) {
                    piVar11 = (int *)(iVar6 + 4);
                    do {
                      ExclusiveAccess(piVar11);
                      bVar21 = (bool)hasExclusiveAccess(piVar11);
                    } while (!bVar21);
                    *piVar11 = *piVar11 + 1;
                  }
                  *(undefined4 *)(unaff_r7 + 0x508) = 0;
                  *(undefined4 *)(unaff_r7 + 0x50c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x510) = 0;
                  *(undefined4 *)(unaff_r7 + 0x514) = 0;
                  *(undefined4 *)(unaff_r7 + 0x518) = 0;
                  *(undefined4 *)(unaff_r7 + 0x51c) = 0;
                  FUN_0c35d0f0(unaff_r7 + 0x508);
                  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                    uVar15 = *(uint *)(unaff_r4 + 0x14);
                    iVar6 = *(int *)(unaff_r4 + 0x18);
                  }
                  else {
                    uVar15 = (uint)(*(byte *)(unaff_r4 + 0x10) >> 1);
                    iVar6 = unaff_r4 + 0x11;
                  }
                  *(undefined4 *)(unaff_r7 + 0x70) = 0;
                  *(undefined4 *)(unaff_r7 + 0x74) = 0;
                  *(undefined4 *)(unaff_r7 + 0x78) = 0;
                  FUN_0c0780e8(unaff_r7 + 0x70,iVar6,uVar15,uVar15 + 0xe);
                  FUN_0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
                    iVar6 = *(int *)(unaff_r7 + 0x78);
                  }
                  else {
                    iVar6 = unaff_r7 + 0x71;
                  }
                  iVar6 = FUN_0c35d3d4(unaff_r7 + 0x508,iVar6);
                  if (iVar6 == 0) {
                    osMessagePut(unaff_r7 + 0x508);
                    FUN_0c45d574(unaff_r7 + 0x908);
                    iVar6 = FUN_0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
                    if (*(char *)(iVar6 + 0x30) == '\0') {
                      if (((*(short *)(unaff_r7 + 0x916) == 3) &&
                          (iVar6 = FUN_0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar6 != 0)) &&
                         (iVar6 = transitionTimingFunction(unaff_r7 + 0x908,0x2c64c854),
                         (int)((uint)*(ushort *)(iVar6 + 0xe) << 0x15) < 0)) {
                        transitionTimingFunction(unaff_r7 + 0x908,0x2c64c854);
                        iVar6 = FUN_0c34f43c();
                        if ((iVar6 == 0) || (iVar6 = func_0x0c434888(), iVar6 == 0)) {
                          uVar8 = 0x2b4;
                          uVar5 = 0x2c713c90;
                          goto LAB_0c36a064;
                        }
                        iVar6 = FUN_0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                        if ((iVar6 == 0) ||
                           (iVar6 = transitionTimingFunction(unaff_r7 + 0x908,0x2c661ff0),
                           -1 < (int)((uint)*(ushort *)(iVar6 + 0xe) << 0x15))) {
                          uVar8 = 0x2c62996e;
                        }
                        else {
                          transitionTimingFunction(unaff_r7 + 0x908,0x2c661ff0);
                          uVar8 = FUN_0c34f43c();
                        }
                        *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
                        uVar8 = func_0x0c434888(uVar8);
                        FUN_0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar8);
                        if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                          uVar15 = *(uint *)(unaff_r7 + 0x8c);
                          if (uVar15 == 0) goto LAB_0c36a0f8;
                          pcVar17 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
                          pcVar10 = pcVar17 + uVar15;
                          pcVar1 = pcVar17;
                          do {
                            pcVar13 = pcVar1;
                            if (pcVar10 == pcVar13) goto LAB_0c36a0f8;
                          } while ((*pcVar13 != '$') && (pcVar1 = pcVar13 + 1, *pcVar13 != '{'));
                          if (pcVar17 != pcVar13) goto LAB_0c36a0f8;
                          do {
                            *(char **)(unaff_r7 + 0x28) = pcVar10 + -1;
                            iVar6 = FUN_0c076f62(0x2c663460,1);
                            pcVar10 = *(char **)(unaff_r7 + 0x28);
                            if (iVar6 != 0) {
                              iVar6 = (int)pcVar10 - (int)pcVar17;
                              goto LAB_0c36a1be;
                            }
                          } while (pcVar17 != pcVar10);
                          iVar6 = -1;
LAB_0c36a1be:
                          iVar7 = func_0x0c434888(0x2c663460);
                          if (uVar15 - iVar7 != iVar6) goto LAB_0c36a0f8;
                          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                            uVar15 = *(uint *)(unaff_r7 + 0x8c);
                          }
                          else {
                            uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                          }
                          FUN_0c45e832((undefined4 *)(unaff_r7 + 0xd08),
                                       (undefined4 *)(unaff_r7 + 0x88),2,uVar15 - 3);
                          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                            FUN_0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                         *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
                          }
                          *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
                          *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
                          *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
                          iVar6 = *(int *)(unaff_r7 + 0x44);
                          if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                            uVar15 = *(uint *)(unaff_r7 + 0x8c);
                          }
                          else {
                            uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                          }
                          if (uVar15 == 0) goto LAB_0c36a0fa;
                          FUN_0c07813e(unaff_r7 + 0xe0,piVar20);
                          iVar7 = FUN_0c07833a(unaff_r7 + 0xe0,0x2c709c00);
                          *(undefined4 *)(unaff_r7 + 0x308) = 0;
                          *(undefined4 *)(unaff_r7 + 0x30c) = 0;
                          *(undefined4 *)(unaff_r7 + 0x310) = 0;
                          puVar2 = (undefined4 *)(unaff_r7 + 0xd08);
                          bVar21 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
                          if (bVar21) {
                            iVar7 = *(int *)(unaff_r7 + 0xe8);
                          }
                          *puVar2 = 0x2c714b6c;
                          if (!bVar21) {
                            iVar7 = unaff_r7 + 0xe1;
                          }
                          *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
                          *(undefined4 **)(unaff_r7 + 0xd18) = puVar2;
                          FUN_0c471260(iVar7,puVar2,unaff_r7 + 0x308);
                          FUN_0c46995c(puVar2);
                          *(int *)(iVar6 + 0x128) =
                               (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) *
                               -0x33333333;
                          uVar8 = FUN_0c071170();
                          *(undefined4 *)(iVar6 + 300) = uVar8;
                          func_0x0c4349f0(uVar8,*(undefined4 *)(unaff_r7 + 0x308),
                                          *(int *)(iVar6 + 0x128) * 0x50);
                          piVar14 = (int *)0xffffffff;
                          piVar20 = (int *)0xffffffff;
                          for (piVar11 = (int *)0x0; (int)piVar11 < *(int *)(iVar6 + 0x128);
                              piVar11 = (int *)((int)piVar11 + 1)) {
                            iVar7 = *(int *)(iVar6 + 300);
                            *(int *)(unaff_r7 + 0x28) = (int)piVar11 * 0x50;
                            iVar7 = func_0x0c434c78(iVar7 + (int)piVar11 * 0x50,0x2c68fa91);
                            piVar19 = piVar11;
                            if ((iVar7 != 0) &&
                               (iVar7 = func_0x0c434c78(*(int *)(iVar6 + 300) +
                                                        *(int *)(unaff_r7 + 0x28),0x2c654f15),
                               piVar19 = piVar20, iVar7 == 0)) {
                              piVar14 = piVar11;
                            }
                            piVar20 = piVar19;
                          }
                          if ((1 < (int)piVar14 + 1U) || (piVar14 = piVar20, 1 < (int)piVar20 + 1U))
                          {
                            FUN_0c0669b4(puVar2,*(undefined4 *)(iVar6 + 300));
                            iVar7 = (int)piVar14 * 0x50;
                            FUN_0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar6 + 300) + 0x10);
                            FUN_0c0669b4(*(int *)(iVar6 + 300),*(int *)(iVar6 + 300) + iVar7);
                            FUN_0c0669b4(*(int *)(iVar6 + 300) + 0x10,
                                         *(int *)(iVar6 + 300) + iVar7 + 0x10);
                            FUN_0c0669b4(*(int *)(iVar6 + 300) + iVar7,puVar2);
                            FUN_0c0669b4(*(int *)(iVar6 + 300) + iVar7 + 0x10,unaff_r7 + 0xd18);
                          }
                          FUN_0c187518(unaff_r7 + 0x308);
                          FUN_0c0761d8(unaff_r7 + 0xe0);
                        }
                        else {
                          uVar15 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                          if (uVar15 != 0) {
                            pcVar17 = (char *)(unaff_r7 + 0x89);
                            goto LAB_0c36a18a;
                          }
LAB_0c36a0f8:
                          iVar6 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
                          *(undefined4 *)(iVar6 + 0x128) = 1;
                          uVar8 = FUN_0c071170(0x50);
                          *(undefined4 *)(iVar6 + 300) = uVar8;
                          FUN_0c068350(uVar8,0xf,0x2c64bb12,0x2c654f15);
                          uVar15 = (uint)*(byte *)(unaff_r7 + 0x88);
                          bVar21 = (int)(uVar15 << 0x1f) < 0;
                          if (bVar21) {
                            uVar15 = *(uint *)(unaff_r7 + 0x90);
                          }
                          if (!bVar21) {
                            uVar15 = unaff_r7 + 0x89;
                          }
                          FUN_0c068350(*(int *)(iVar6 + 300) + 0x10,0x3f,0x2c64bb12,uVar15);
                        }
                        FUN_0c0761d8(unaff_r7 + 0x88);
                      }
                      else {
                        FUN_0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
                      }
                    }
                    else {
                      uVar8 = 0x2aa;
                      uVar5 = 0x2c713c1d;
LAB_0c36a064:
                      FUN_0c35e5e0(3,uVar5,0x2c713f87,uVar8);
                    }
                    FUN_0c469c70(unaff_r7 + 0x908);
                  }
                  else {
                    FUN_0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
                  }
                  FUN_0c0761d8(unaff_r7 + 0x70);
                  FUN_0c35d024(unaff_r7 + 0x508);
                  FUN_0c46978e(unaff_r7 + 0x44);
                  iVar6 = FUN_0c071170(0x14);
                  *(int *)(iVar4 + 0x20) = iVar6;
                  if (iVar6 == 0) {
                    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                    uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
                    uVar5 = 0x1d5;
LAB_0c369fcc:
                    http_code(0x2c624736,uVar8,0x2c624655,uVar5);
                    *(undefined4 *)(iVar4 + 0x20) = 0;
                    FUN_0c070790(*(undefined4 *)(iVar4 + 0x24));
                    FUN_0c070790(*(undefined4 *)(iVar4 + 0x20));
LAB_0c369fe4:
                    uVar8 = 3;
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0;
                    uVar5 = 0x2c714013;
                    uVar12 = 0x1de;
                  }
                  else {
                    iVar6 = draw_buf_rotate(0x2c626178,*(undefined4 *)(iVar4 + 0x24),
                                            *(undefined4 *)(iVar4 + 0x28),iVar6);
                    if (iVar6 != 0) {
                      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
                      uVar5 = 0x1d9;
                      goto LAB_0c369fcc;
                    }
                    FUN_0c070790(*(undefined4 *)(iVar4 + 0x24));
                    if (*(int *)(iVar4 + 0x20) == 0) goto LAB_0c369fe4;
                    func_0x0c4349f0(*(int *)(unaff_r4 + 0x28) + 0x10c,*(int *)(iVar4 + 0x20),0x14);
                    uVar8 = 1;
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0x14;
                    uVar12 = 0x1db;
                    uVar5 = 0x2c713fe9;
                  }
                  FUN_0c35e5e0(uVar8,uVar5,0x2c713a4d,uVar12);
                  FUN_0c090914(iVar4);
                  *(undefined4 *)(unaff_r7 + 0x908) = 0;
                  *(undefined4 *)(unaff_r7 + 0x90c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x910) = 0;
                  *(undefined4 *)(unaff_r7 + 0x914) = 0;
                  *(undefined4 *)(unaff_r7 + 0x918) = 0;
                  *(undefined4 *)(unaff_r7 + 0x91c) = 0;
                  uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
                  FUN_0c35d0f0(unaff_r7 + 0x908);
                  FUN_0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
                  FUN_0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
                  FUN_0c35d0ce(unaff_r7 + 0x908,uVar8);
                  osMessagePut(unaff_r7 + 0x908);
                  uVar8 = *(undefined4 *)(unaff_r7 + 0x908);
                  iVar6 = FUN_0c35d3ac(uVar8);
                  if (iVar6 == 0) {
                    if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                      iVar6 = *(int *)(unaff_r4 + 0x18);
                    }
                    else {
                      iVar6 = unaff_r4 + 0x11;
                    }
                    param_1 = (int *)FUN_0c3658fc(unaff_r4,iVar6,uVar8);
                    if (param_1 == (int *)0x0) {
                      FUN_0c35e5e0(3,0x2c714053,0x2c714042,0x391);
                      *(undefined4 *)(unaff_r4 + 0x20) = 0;
                    }
                  }
                  else {
                    iVar4 = func_0x0c434888(uVar8);
                    iVar6 = func_0x0c434888(0x2c714104);
                    iVar6 = FUN_0c071170(iVar6 + iVar4 + 1);
                    if (iVar6 == 0) {
                      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
                      uVar5 = 0x39b;
                      uVar8 = 0;
                      goto LAB_0c369dc4;
                    }
                    FUN_0c068300(iVar6,0x2c714102,uVar8);
                    iVar4 = FUN_0c35d3ac(iVar6);
                    if ((iVar4 != 0) && (iVar4 = FUN_0c36552c(unaff_r4,iVar6), iVar4 == 0)) {
                      FUN_0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
                    }
                    param_1 = (int *)0x0;
                    *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                    *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                    *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                    *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                    *(undefined4 *)(unaff_r7 + 0xd3c) = uVar8;
                    *(int *)(unaff_r7 + 0xdc0) = iVar6;
                    FUN_0c09cea0(unaff_r7 + 0xdf8);
                    piVar20 = *(int **)(unaff_r7 + 0xd34);
                    FUN_0c09986c(unaff_r7 + 0xd08);
                    if (piVar20 == (int *)0x0) {
                      FUN_0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
                      if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                        iVar4 = *(int *)(unaff_r4 + 0x18);
                      }
                      else {
                        iVar4 = unaff_r4 + 0x11;
                      }
                      param_1 = (int *)FUN_0c3658fc(unaff_r4,iVar4,uVar8);
                      if (param_1 == (int *)0x0) {
                        piVar20 = (int *)0x0;
                        FUN_0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
                        *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                        *(undefined4 *)(unaff_r7 + 0xdc0) = uVar8;
                        *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                        *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                        *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                        *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                        *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                        *(int *)(unaff_r7 + 0xd3c) = iVar6;
                        FUN_0c09cea0(unaff_r7 + 0xdf8);
                        iVar4 = *(int *)(unaff_r7 + 0xd34);
                        FUN_0c09986c(unaff_r7 + 0xd08);
                        if (iVar4 == 0) {
                          FUN_0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
                        }
                        else {
                          FUN_0c35e5e0(3,_FUN_0c36a8f4,0x2c714042,0x3bd);
                          *(int *)(unaff_r4 + 0x20) = iVar4;
                          piVar20 = (int *)0x0;
                        }
                      }
                      else {
                        FUN_0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
                        iVar4 = FUN_0c36552c(unaff_r4,iVar6);
                        if (iVar4 == 0) {
                          FUN_0c090b8c();
                          FUN_0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
                        }
                      }
                    }
                    else {
                      CURL_SSLVERSION_TLSv1_3(piVar20);
                      FUN_0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
                      *(int **)(unaff_r4 + 0x20) = piVar20;
                    }
                    FUN_0c070790(iVar6);
                  }
                  FUN_0c35d024(unaff_r7 + 0x908);
                  if (param_1 != (int *)0x0) {
                    FUN_0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
                    FUN_0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
                    *(undefined4 *)(unaff_r7 + 0x34) = 0;
                    cRam200d5a18 = '\0';
                    *(undefined4 *)(unaff_r7 + 0x28) = 0;
                    *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
                    unaff_r8 = 0;
                    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
                    *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
                    unaff_r6 = (int *)(unaff_r7 + 0x34);
                    goto LAB_0c36a7f2;
                  }
                  FUN_0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
                  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                    iVar6 = *(int *)(unaff_r4 + 0x18);
                  }
                  else {
                    iVar6 = unaff_r4 + 0x11;
                  }
                  iVar6 = FUN_0c35d3ac(iVar6);
                  if (iVar6 != 0) {
                    if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                      iVar6 = *(int *)(unaff_r4 + 0x18);
                    }
                    else {
                      iVar6 = unaff_r4 + 0x11;
                    }
                    iVar6 = FUN_0c36552c(unaff_r4,iVar6);
                    if (iVar6 == 0) {
                      FUN_0c090b8c(0);
                      FUN_0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb);
                    }
                  }
                  func_0x0c434888();
                  FUN_0c0781a8(unaff_r7 + 0xd08);
                  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
                  FUN_0c0761d8(unaff_r7 + 0xd08);
                  goto LAB_0c36a54a;
                }
                puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
                http_code(0x2c624736,uVar8,0x2c624655,0x1ca);
              }
              else {
                puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar2);
                http_code(0x2c624736,uVar8,0x2c624655,0x1c7);
                *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
              }
              *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
              FUN_0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
              func_0x0c434888();
              FUN_0c0781a8(unaff_r7 + 0xd08);
              FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
              FUN_0c0761d8(unaff_r7 + 0xd08);
              uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
              *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r4 + 0x28);
              *(undefined4 *)(unaff_r7 + 0xd0c) = uVar8;
              *(undefined4 *)(unaff_r4 + 0x28) = 0;
              *(undefined4 *)(unaff_r4 + 0x2c) = 0;
              FUN_0c46978e(unaff_r7 + 0xd08);
              FUN_0c090914(iVar4);
              goto LAB_0c369336;
            }
            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
            uVar5 = 0x273;
LAB_0c369dc4:
            uVar22 = FUN_0c064b8a(0x2c71199a,uVar5,0);
            iVar6 = *(int *)(unaff_r4 + 0x118);
            uVar15 = ((int)uVar22 - iVar6 >> 5) + 1;
            uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar15);
          } while (uVar15 < 0x8000000);
        } while( true );
      }
      uVar9 = (int)*(int **)(unaff_r4 + 0x5c) - iVar6;
      if (uVar9 < 0x7ffffff9) {
        uVar9 = ((int)uVar9 >> 2) << 1;
        if (uVar9 < uVar15) {
          uVar9 = uVar15;
        }
      }
      else {
        uVar9 = 0x3fffffff;
      }
      FUN_0c187df8(unaff_r7 + 0xd08,uVar9);
      if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
        **(int **)(unaff_r7 + 0xd10) = iVar4;
      }
      *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
      FUN_0c187582(unaff_r4 + 0x54,unaff_r7 + 0xd08);
      FUN_0c18755e(unaff_r7 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar14 + 300) != 0) {
      FUN_0c070790();
    }
    func_0x0c4349f0(*piVar14,iVar6,0x130);
    if ((*(int *)(iVar6 + 300) != 0) && (*(int *)(iVar6 + 0x128) != 0)) {
      uVar8 = FUN_0c071170(*(int *)(iVar6 + 0x128) * 0x50);
      *(undefined4 *)(*piVar14 + 300) = uVar8;
      func_0x0c4349f0(*(undefined4 *)(*piVar14 + 300),*(undefined4 *)(iVar6 + 300),
                      *(int *)(iVar6 + 0x128) * 0x50);
    }
  }
  checkImageType(unaff_r4);
  FUN_0c03cc28(unaff_r4 + 0x3c);
  func_0x0c434888();
  FUN_0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
  FUN_0c0761d8(unaff_r7 + 0xd08);
  FUN_0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
LAB_0c36a54a:
  if (*(int *)(unaff_r4 + 0x28) != 0) {
    *(int *)(unaff_r7 + 0xd08) = *(int *)(unaff_r4 + 0x28);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r4 + 0x28) = 0;
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0c) = uVar8;
    FUN_0c46978e(unaff_r7 + 0xd08);
  }
LAB_0c369336:
  FUN_0c46978e(unaff_r7 + 0x3c);
  FUN_0c0761d8(unaff_r7 + 0x4c);
  FUN_0c35d024(unaff_r7 + 0x58);
  return;
LAB_0c36a7f2:
  iVar7 = 0x2c71433f;
  uVar22 = FUN_0c06e7d6(2,unaff_r6);
  iVar4 = (int)((ulonglong)uVar22 >> 0x20);
  iVar6 = (int)uVar22;
  if (iVar6 != -1) {
    if (iVar6 < 0x70) {
      if (0x61 < iVar6) {
        piVar14 = (int *)0xc36a814;
        piVar11 = param_1;
        switch(iVar6) {
        case 0x62:
          goto code_r0x0c3ea848;
        case 99:
        case 100:
        case 0x66:
        case 0x67:
        case 0x69:
        case 0x6a:
        case 0x6b:
        case 0x6c:
        case 0x6e:
          goto code_r0x0c3ea754;
        case 0x65:
          goto FUN_0c3ea84c;
        case 0x68:
          goto code_r0x0c3ea848;
        case 0x6d:
          goto FUN_0c3ea84c;
        case 0x6f:
          iVar6 = iVar4 << 4;
          goto code_r0x0c3ea864;
        }
      }
    }
    else if (iVar6 == 0x78) {
      cRam200d5a18 = '\x01';
    }
    goto LAB_0c36a7f2;
  }
  iVar6 = FUN_0c06f508();
  uVar15 = *(uint *)(iVar6 + 8);
  if (1 < (int)uVar15) {
    uVar8 = 0x2c714348;
LAB_0c36a882:
    http_code(uVar8);
    goto LAB_0c36a8d6;
  }
  iVar6 = FUN_0c06f508();
  param_1 = *(int **)(iVar6 + 8);
  if (param_1 == (int *)0x1) goto code_r0x0c36a894;
LAB_0c36aa68:
  iVar6 = 0x2c713a47;
  if (unaff_r8 != 0) {
    iVar6 = unaff_r8;
  }
  FUN_0c0669b4(unaff_r7 + 0x508,iVar6);
  unaff_r9 = FUN_0c064ea8(unaff_r7 + 0x508,0x2c65c350);
  if (unaff_r9 == 0) {
    http_connect(unaff_r7 + 0x508);
    goto LAB_0c36a8d6;
  }
  FUN_0c35c498(unaff_r7 + 0x44);
  unaff_r11 = *(int *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r11 + 0xa8) = 0;
  *(undefined **)(unaff_r11 + 0xac) = &UNK_0c436785;
  *(undefined4 *)(unaff_r11 + 0xb0) = 0;
  FUN_0c06a0ec(unaff_r9,0x2c7144a6);
  if (*(int *)(unaff_r7 + 0x28) == 0) {
    iVar6 = FUN_0c06f508();
    for (iVar6 = *(int *)(iVar6 + 8); iVar6 < 2; iVar6 = iVar6 + 1) {
      healthOxygenSpO2(*(undefined4 *)(unaff_r7 + 0x48),unaff_r9,unaff_r6[iVar6],
                       *(undefined4 *)(unaff_r7 + 0x1c));
    }
  }
  else {
    param_1 = *(int **)(unaff_r7 + 0x48);
    iVar6 = FUN_0c06f508();
    uVar8 = FUN_0c14da68(param_1,0x10 - *(int *)(iVar6 + 8));
    *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
    iVar6 = FUN_0c06f508();
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar6 + 8);
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
    if (*(int *)(unaff_r7 + 0x24) < 2) {
      unaff_r8 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
      uVar15 = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      unaff_r6 = (int *)FUN_0c41eb6c(param_1,unaff_r7 + 0x30,unaff_r8);
      if (unaff_r6 == (int *)0x0) {
        iVar6 = FUN_0c06f4ac();
        FUN_0c06a0ec(iVar6 + 0x1ac,0x2c7144da,unaff_r8);
        goto LAB_0c36a8d6;
      }
      if (*(int *)(unaff_r7 + 0x20) == -1) {
        uVar15 = FUN_0c469aaa();
      }
      else {
        uVar15 = *(uint *)(unaff_r7 + 0x28);
      }
      iVar6 = unaff_r7 + 0xd08;
      *(uint *)(unaff_r7 + 0x10) = uVar15 | 0x20;
      min_height(iVar6,0x400,unaff_r8,1);
      BreamHelper_SetBaudrate(unaff_r7 + 0x308,unaff_r8,*(undefined4 *)(unaff_r7 + 0x1c));
      uVar8 = func_0x0c434888(unaff_r7 + 0x308);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar8;
      FUN_0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
      min_height(unaff_r7 + 0x90e,0x3f8,unaff_r8,0);
      if (*(int *)(unaff_r7 + 0x14) != 0) {
        FUN_0c0669b4(iVar6,unaff_r7 + 0x308);
        iVar7 = *(int *)(unaff_r7 + 0x14);
        iVar4 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)(iVar6 + iVar7) = 0x5f;
        min_height(iVar7 + 1 + iVar6,0x401 - iVar4,unaff_r8,0);
      }
      uVar15 = unaff_r7 + 0x908;
      uVar22 = FUN_0c16f950(param_1,unaff_r6,*(undefined4 *)(unaff_r7 + 0x30));
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      *(int *)(unaff_r7 + 8) = (int)uVar22;
      *(int *)(unaff_r7 + 0x14) = iVar6;
      if (iVar6 == 6) goto LAB_0c36abd8;
      FUN_0c14ad84(param_1,unaff_r6);
      if (cRam200d5a18 == '\0') {
        uVar15 = 0;
      }
      else {
        uVar15 = 3;
      }
      func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
      param_4 = 0xd4;
      *(uint *)(unaff_r7 + 0xa4) = uVar15 >> 1 | 0x100;
      param_2 = (int *)(unaff_r7 + 0x8c);
      unaff_r5 = param_1;
      unaff_r6 = param_2;
      goto code_r0x0c36ac50;
    }
    iVar4 = (*(int *)(unaff_r11 + 0x24) + *(int *)(unaff_r11 + 0x2c)) * 4 + 0x18;
    for (iVar6 = 0; uVar15 = *(uint *)(unaff_r11 + 0x2c), iVar6 < (int)uVar15; iVar6 = iVar6 + 1) {
      iVar7 = *(int *)(*(int *)(unaff_r11 + 0x38) + iVar6 * 4);
      if (-1 < iVar7 << 0x1f) {
        uVar15 = (uint)(*(byte *)(iVar7 + 7) >> 7);
        uVar22 = FUN_0c486004(((*(uint *)(iVar7 + 4) & 0x7fffffff) << uVar15) + (0x11 - uVar15));
        uVar8 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
        uVar22 = FUN_0c48cbb8(uVar8);
        iVar7 = FUN_0c486638((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        iVar4 = iVar4 + 4 + iVar7 * 4;
      }
    }
    puVar2 = (undefined4 *)FUN_0c14ad62(unaff_r11,iVar4 + 1);
    if (puVar2 == (undefined4 *)0x0) {
      uVar8 = 0x2c714537;
      unaff_r6 = (int *)0x0;
      goto LAB_0c36a882;
    }
    *puVar2 = *(undefined4 *)(unaff_r11 + 0x24);
    puVar2[1] = *(undefined4 *)(unaff_r11 + 0x2c);
    puVar2[2] = *(undefined4 *)(unaff_r11 + 0x28);
    puVar2[3] = *(undefined4 *)(unaff_r11 + 0x30);
    puVar2[4] = *(undefined4 *)(unaff_r11 + 0x3c);
    func_0x0c4349f0(puVar2 + 5,*(undefined4 *)(unaff_r11 + 0x34),*(int *)(unaff_r11 + 0x24) << 2);
    iVar6 = *(int *)(unaff_r11 + 0x24);
    func_0x0c4349f0(puVar2 + iVar6 + 5,*(undefined4 *)(unaff_r11 + 0x38),
                    *(int *)(unaff_r11 + 0x2c) << 2);
    iVar7 = iVar6 * 4 + 0x14 + *(int *)(unaff_r11 + 0x2c) * 4;
    puVar2[*(int *)(unaff_r11 + 0x2c) + iVar6 + 5] = (iVar4 - iVar7) + -4;
    *(int *)(unaff_r7 + 0x28) = iVar7 + 4;
    *(undefined4 *)(unaff_r7 + 0xd08) = 0;
    while (*(int *)(unaff_r7 + 0x2c) < *(int *)(unaff_r11 + 0x2c)) {
      iVar6 = *(int *)(*(int *)(unaff_r11 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
      *(int *)(unaff_r7 + 0x24) = iVar6;
      if (-1 < iVar6 << 0x1f) {
        uVar15 = (uint)(*(byte *)(iVar6 + 7) >> 7);
        uVar9 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar15) +
                (0x11 - uVar15);
        uVar22 = FUN_0c486004(uVar9);
        uVar8 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
        uVar22 = FUN_0c48cbb8(uVar8);
        uVar22 = FUN_0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
        FUN_0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
        uVar8 = FUN_0c486638();
        iVar6 = *(int *)(unaff_r7 + 0x28);
        *(undefined4 *)((int)puVar2 + iVar6) = uVar8;
        iVar6 = iVar6 + 4;
        *(int *)(unaff_r7 + 0x28) = iVar6;
        func_0x0c4349f0((int)puVar2 + iVar6,*(undefined4 *)(unaff_r7 + 0x24),uVar9);
        iVar6 = *(int *)(unaff_r7 + 0x28);
        *(undefined4 *)((int)puVar2 + iVar6) = 1;
        iVar6 = iVar6 + uVar9;
        uVar15 = uVar9 & 3;
        *(int *)(unaff_r7 + 0x28) = iVar6;
        if (uVar15 != 0) {
          if ((int)uVar9 < 1) {
            uVar15 = -(-uVar9 & 3);
          }
          func_0x0c4349f0((int)puVar2 + iVar6,unaff_r7 + 0xd08,4 - uVar15);
          *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar15);
        }
      }
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
    }
    FUN_0c06a0ec(unaff_r9,0x2c7144ef,0x2c714553,iVar4);
    FUN_0c06a0ec(unaff_r9,0x2c714513,0x2c714553,iVar4);
    transform_height(unaff_r9,puVar2,iVar4);
    FUN_0c06a0ec(unaff_r9,0x2c714532);
    FUN_0c14ad54(unaff_r11,puVar2);
    iVar6 = FUN_0c06f508();
    for (iVar6 = *(int *)(iVar6 + 8); iVar6 < 2; iVar6 = iVar6 + 1) {
      uVar22 = FUN_0c06f508();
      puVar2 = (undefined4 *)(*(int *)(unaff_r7 + 0x18) + (iVar6 - *(int *)((int)uVar22 + 8)) * 8);
      FUN_0c35baf8(param_1,(int)((ulonglong)uVar22 >> 0x20),*puVar2,puVar2[1]);
    }
    FUN_0c14ad84(param_1,*(undefined4 *)(unaff_r7 + 0x18));
  }
  FUN_0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  page_setting_ephemeris_sub(unaff_r11);
  FUN_0c06a1e0(unaff_r9);
  goto LAB_0c36a964;
code_r0x0c36a894:
  iVar6 = FUN_0c06f508();
  iVar6 = maxSize(*(undefined4 *)(unaff_r7 + *(int *)(iVar6 + 8) * 4 + 0x34),unaff_r7 + 0xd08);
  if (iVar6 != 0) goto code_r0x0c36a8b8;
  goto LAB_0c36a928;
code_r0x0c36a8b8:
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *(undefined4 *)(unaff_r7 + 0x2c) = *puVar2;
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar15 = CURL_SSLVERSION_TLSv1_3(*puVar2);
  http_code(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
  goto LAB_0c36a8d6;
code_r0x0c3ea754:
  while( true ) {
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    FUN_0c109cd2(unaff_r4,0xfffffffe,unaff_r6,unaff_r8);
    unaff_r8 = unaff_r8 + (uint)((int *)0xfffffffe < unaff_r6);
    if (0x200d5a17 < (int)unaff_r6) break;
    FUN_0c109120(unaff_r4,0,5);
    uVar22 = FUN_0c48606c(*param_1,param_1[1]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar22 = FUN_0c486028(param_1[2]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar22 = FUN_0c486028(param_1[3]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,piVar20);
    uVar22 = FUN_0c486028(param_1[4]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar22 = FUN_0c486028(param_1[5]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    param_1 = param_1 + 6;
    unaff_r6 = (int *)((int)unaff_r6 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar14 = unaff_r6;
    FUN_0c107232(unaff_r4);
    FUN_0c1097be(unaff_r4,0xfffffffe,piVar20);
    uVar22 = FUN_0c486028(param_1[-6]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar22 = FUN_0c486028(param_1[-5]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar22 = FUN_0c486028(param_1[-4]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar22 = FUN_0c486028(param_1[-3]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar22 = FUN_0c486004(param_1[-2]);
    uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
    FUN_0c107232(unaff_r4,uVar8,(int)uVar22,uVar8);
    FUN_0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    FUN_0c109cd2(unaff_r4,0xfffffffe,piVar14,unaff_r8);
    unaff_r6 = (int *)((int)piVar14 + 1);
    unaff_r8 = unaff_r8 + (uint)((int *)0xfffffffe < piVar14);
    iVar7 = *(int *)(unaff_r7 + 4);
    piVar11 = param_1;
FUN_0c3ea84c:
    param_1 = piVar11 + 8;
    if (iVar7 <= (int)piVar14) break;
    FUN_0c109120(unaff_r4,0,6);
    iVar6 = *piVar11;
    iVar4 = piVar11[1];
code_r0x0c3ea864:
    FUN_0c48606c(iVar6,iVar4);
  }
code_r0x0c3ea690:
  FUN_0c0fa1a0(unaff_r4,*(int *)(unaff_r4 + 0xc) + -0x40,0);
  FUN_0c0ffd16(unaff_r4);
  return;
}


