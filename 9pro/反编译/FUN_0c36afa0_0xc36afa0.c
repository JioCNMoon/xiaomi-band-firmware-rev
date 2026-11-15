//  @ 0xc36afa0  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c36afa0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint unaff_r4;
  int *unaff_r5;
  undefined4 uVar15;
  int unaff_r6;
  int unaff_r7;
  char *pcVar16;
  int iVar17;
  int unaff_r9;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int unaff_r11;
  bool bVar21;
  undefined8 uVar22;
  
  do {
    puVar13 = (undefined4 *)(param_3 + param_4 * 8);
    func_0x0c35baf8(unaff_r5,param_2,*puVar13,puVar13[1]);
    unaff_r6 = unaff_r6 + 1;
LAB_0c36aeb8:
    if (1 < unaff_r6) {
      func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0x18));
LAB_0c36aec4:
      func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
      func_0x0c14cb08(unaff_r11);
      func_0x0c06a1e0(unaff_r9);
LAB_0c36a964:
      func_0x0c3b41e2(0x200d59f0);
      uVar15 = 0x2c713a4d;
      func_0x0c3b41e2(0x200d59fc);
      func_0x0c3b41e2(0x200d5a08);
      func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
      func_0x0c078bfa(unaff_r4 + 0x3c);
      piVar20 = *(int **)(unaff_r4 + 0x58);
      iVar17 = *(int *)(unaff_r4 + 0x28);
      piVar9 = *(int **)(unaff_r4 + 0x54);
      do {
        piVar19 = piVar9;
        if (piVar20 == piVar19) break;
        iVar3 = func_0x0c434c78(*piVar19,iVar17);
        piVar9 = piVar19 + 1;
      } while (iVar3 != 0);
      if (piVar19 == *(int **)(unaff_r4 + 0x58)) {
        iVar3 = func_0x0c071170(0x130);
        func_0x0c4349f0(iVar3,iVar17,0x130);
        if ((*(int *)(iVar17 + 300) != 0) && (*(int *)(iVar17 + 0x128) != 0)) {
          uVar4 = func_0x0c071170(*(int *)(iVar17 + 0x128) * 0x50);
          *(undefined4 *)(iVar3 + 300) = uVar4;
          func_0x0c4349f0(uVar4,*(undefined4 *)(iVar17 + 300),*(int *)(iVar17 + 0x128) * 0x50);
        }
        piVar9 = *(int **)(unaff_r4 + 0x58);
        if (piVar9 < *(int **)(unaff_r4 + 0x5c)) {
          if (piVar9 != (int *)0x0) {
            *piVar9 = iVar3;
          }
          *(int **)(unaff_r4 + 0x58) = piVar9 + 1;
        }
        else {
          iVar17 = *(int *)(unaff_r4 + 0x54);
          uVar5 = ((int)piVar9 - iVar17 >> 2) + 1;
          if (0x3fffffff < uVar5) {
            do {
              uVar22 = func_0x0c064b80();
              do {
                uVar5 = (int)((ulonglong)uVar22 >> 0x20) - iVar17;
                if (uVar5 < 0x7fffffc1) {
                  uVar5 = ((int)uVar5 >> 5) << 1;
                  if (uVar5 < (uint)uVar22) {
                    uVar5 = (uint)uVar22;
                  }
                }
                else {
                  uVar5 = 0x7ffffff;
                }
                func_0x0c471028(unaff_r7 + 0x908,uVar5);
                iVar17 = *(int *)(unaff_r7 + 0x910);
                if (iVar17 != 0) {
                  func_0x0c469766(iVar17,unaff_r7 + 0xd08);
                }
                iVar18 = *(int *)(unaff_r4 + 0x118);
                iVar6 = *(int *)(unaff_r4 + 0x11c);
                *(int *)(unaff_r7 + 0x910) = iVar17 + 0x20;
                while (iVar2 = *(int *)(unaff_r7 + 0x90c), iVar18 != iVar6) {
                  iVar2 = iVar2 + -0x20;
                  *(int *)(unaff_r7 + 0x2c) = iVar6 + -0x20;
                  func_0x0c469766(iVar2);
                  iVar6 = *(int *)(unaff_r7 + 0x2c);
                  *(int *)(unaff_r7 + 0x90c) = iVar2;
                }
                uVar4 = *(undefined4 *)(unaff_r4 + 0x11c);
                iVar6 = *(int *)(unaff_r4 + 0x118);
                *(int *)(unaff_r4 + 0x11c) = iVar17 + 0x20;
                *(undefined4 *)(unaff_r7 + 0x910) = uVar4;
                iVar17 = *(int *)(unaff_r4 + 0x120);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x914);
                *(int *)(unaff_r4 + 0x118) = iVar2;
                *(int *)(unaff_r7 + 0x90c) = iVar6;
                *(undefined4 *)(unaff_r4 + 0x120) = uVar4;
                *(int *)(unaff_r7 + 0x914) = iVar17;
                *(int *)(unaff_r7 + 0x908) = iVar6;
                while (*(int *)(unaff_r7 + 0x910) != iVar6) {
                  *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
                  func_0x0c4697da();
                }
                if (iVar6 != 0) {
                  func_0x0c4908d4(iVar6,iVar17 - iVar6);
                }
                func_0x0c4697da(unaff_r7 + 0xd08);
                func_0x0c094f70(uVar15);
                iVar17 = func_0x0c09ba60(unaff_r4 + 0xd8);
                if (iVar17 == 0) {
                  func_0x0c0761d8(unaff_r7 + 0x508);
                  iVar17 = func_0x0c0949f8(iVar3);
                  if (iVar17 == 0) {
                    iVar17 = func_0x0c0944ac(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
                    *(int *)(unaff_r7 + 0x2c) = iVar17;
                    if (iVar17 == 0) {
                      *(undefined4 *)(unaff_r4 + 0x20) = 0;
                      func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
                      *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r4 + 0x28);
                      iVar17 = *(int *)(unaff_r4 + 0x2c);
                      *(int *)(unaff_r7 + 0x48) = iVar17;
                      if (iVar17 != 0) {
                        piVar9 = (int *)(iVar17 + 4);
                        do {
                          ExclusiveAccess(piVar9);
                          bVar21 = (bool)hasExclusiveAccess(piVar9);
                        } while (!bVar21);
                        *piVar9 = *piVar9 + 1;
                      }
                      *(undefined4 *)(unaff_r7 + 0x508) = 0;
                      *(undefined4 *)(unaff_r7 + 0x50c) = 0;
                      *(undefined4 *)(unaff_r7 + 0x510) = 0;
                      *(undefined4 *)(unaff_r7 + 0x514) = 0;
                      *(undefined4 *)(unaff_r7 + 0x518) = 0;
                      *(undefined4 *)(unaff_r7 + 0x51c) = 0;
                      func_0x0c35d0f0(unaff_r7 + 0x508);
                      if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                        uVar5 = *(uint *)(unaff_r4 + 0x14);
                        iVar17 = *(int *)(unaff_r4 + 0x18);
                      }
                      else {
                        uVar5 = (uint)(*(byte *)(unaff_r4 + 0x10) >> 1);
                        iVar17 = unaff_r4 + 0x11;
                      }
                      *(undefined4 *)(unaff_r7 + 0x70) = 0;
                      *(undefined4 *)(unaff_r7 + 0x74) = 0;
                      *(undefined4 *)(unaff_r7 + 0x78) = 0;
                      func_0x0c0780e8(unaff_r7 + 0x70,iVar17,uVar5,uVar5 + 0xe);
                      func_0x0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
                      if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
                        iVar17 = *(int *)(unaff_r7 + 0x78);
                      }
                      else {
                        iVar17 = unaff_r7 + 0x71;
                      }
                      iVar17 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar17);
                      if (iVar17 == 0) {
                        func_0x0c433618(unaff_r7 + 0x508);
                        func_0x0c45d574(unaff_r7 + 0x908);
                        iVar17 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508))
                        ;
                        if (*(char *)(iVar17 + 0x30) == '\0') {
                          if (((*(short *)(unaff_r7 + 0x916) == 3) &&
                              (iVar17 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar17 != 0))
                             && (iVar17 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
                                (int)((uint)*(ushort *)(iVar17 + 0xe) << 0x15) < 0)) {
                            func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
                            iVar17 = func_0x0c34f43c();
                            if ((iVar17 == 0) || (iVar17 = func_0x0c434888(), iVar17 == 0)) {
                              uVar15 = 0x2b4;
                              uVar4 = 0x2c713c90;
                              goto LAB_0c36a064;
                            }
                            iVar17 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
                            if ((iVar17 == 0) ||
                               (iVar17 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
                               -1 < (int)((uint)*(ushort *)(iVar17 + 0xe) << 0x15))) {
                              uVar15 = 0x2c62996e;
                            }
                            else {
                              func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0);
                              uVar15 = func_0x0c34f43c();
                            }
                            *(undefined4 *)(unaff_r7 + 0x28) = uVar15;
                            uVar15 = func_0x0c434888(uVar15);
                            func_0x0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar15)
                            ;
                            if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                              uVar5 = *(uint *)(unaff_r7 + 0x8c);
                              if (uVar5 == 0) goto LAB_0c36a0f8;
                              pcVar16 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
                              pcVar8 = pcVar16 + uVar5;
                              pcVar1 = pcVar16;
                              do {
                                pcVar11 = pcVar1;
                                if (pcVar8 == pcVar11) goto LAB_0c36a0f8;
                              } while ((*pcVar11 != '$') && (pcVar1 = pcVar11 + 1, *pcVar11 != '{'))
                              ;
                              if (pcVar16 != pcVar11) goto LAB_0c36a0f8;
                              do {
                                *(char **)(unaff_r7 + 0x28) = pcVar8 + -1;
                                iVar17 = func_0x0c076f62(0x2c663460,1);
                                pcVar8 = *(char **)(unaff_r7 + 0x28);
                                if (iVar17 != 0) {
                                  iVar17 = (int)pcVar8 - (int)pcVar16;
                                  goto LAB_0c36a1be;
                                }
                              } while (pcVar16 != pcVar8);
                              iVar17 = -1;
LAB_0c36a1be:
                              iVar6 = func_0x0c434888(0x2c663460);
                              if (uVar5 - iVar6 != iVar17) goto LAB_0c36a0f8;
                              if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                                uVar5 = *(uint *)(unaff_r7 + 0x8c);
                              }
                              else {
                                uVar5 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                              }
                              func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),
                                              (undefined4 *)(unaff_r7 + 0x88),2,uVar5 - 3);
                              if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                                func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                                *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
                              }
                              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
                              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
                              *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
                              iVar17 = *(int *)(unaff_r7 + 0x44);
                              if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                                uVar5 = *(uint *)(unaff_r7 + 0x8c);
                              }
                              else {
                                uVar5 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                              }
                              if (uVar5 == 0) goto LAB_0c36a0fa;
                              func_0x0c07813e(unaff_r7 + 0xe0,piVar20);
                              iVar6 = func_0x0c07833a(unaff_r7 + 0xe0,0x2c709c00);
                              *(undefined4 *)(unaff_r7 + 0x308) = 0;
                              *(undefined4 *)(unaff_r7 + 0x30c) = 0;
                              *(undefined4 *)(unaff_r7 + 0x310) = 0;
                              puVar13 = (undefined4 *)(unaff_r7 + 0xd08);
                              bVar21 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
                              if (bVar21) {
                                iVar6 = *(int *)(unaff_r7 + 0xe8);
                              }
                              *puVar13 = 0x2c714b6c;
                              if (!bVar21) {
                                iVar6 = unaff_r7 + 0xe1;
                              }
                              *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
                              *(undefined4 **)(unaff_r7 + 0xd18) = puVar13;
                              func_0x0c471260(iVar6,puVar13,unaff_r7 + 0x308);
                              func_0x0c46995c(puVar13);
                              *(int *)(iVar17 + 0x128) =
                                   (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) *
                                   -0x33333333;
                              uVar15 = func_0x0c071170();
                              *(undefined4 *)(iVar17 + 300) = uVar15;
                              func_0x0c4349f0(uVar15,*(undefined4 *)(unaff_r7 + 0x308),
                                              *(int *)(iVar17 + 0x128) * 0x50);
                              piVar19 = (int *)0xffffffff;
                              piVar20 = (int *)0xffffffff;
                              for (piVar9 = (int *)0x0; (int)piVar9 < *(int *)(iVar17 + 0x128);
                                  piVar9 = (int *)((int)piVar9 + 1)) {
                                iVar6 = *(int *)(iVar17 + 300);
                                *(int *)(unaff_r7 + 0x28) = (int)piVar9 * 0x50;
                                iVar6 = func_0x0c434c78(iVar6 + (int)piVar9 * 0x50,0x2c68fa91);
                                piVar12 = piVar9;
                                if ((iVar6 != 0) &&
                                   (iVar6 = func_0x0c434c78(*(int *)(iVar17 + 300) +
                                                            *(int *)(unaff_r7 + 0x28),0x2c654f15),
                                   piVar12 = piVar20, iVar6 == 0)) {
                                  piVar19 = piVar9;
                                }
                                piVar20 = piVar12;
                              }
                              if ((1 < (int)piVar19 + 1U) ||
                                 (piVar19 = piVar20, 1 < (int)piVar20 + 1U)) {
                                func_0x0c0669b4(puVar13,*(undefined4 *)(iVar17 + 300));
                                iVar6 = (int)piVar19 * 0x50;
                                func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar17 + 300) + 0x10);
                                func_0x0c0669b4(*(int *)(iVar17 + 300),
                                                *(int *)(iVar17 + 300) + iVar6);
                                func_0x0c0669b4(*(int *)(iVar17 + 300) + 0x10,
                                                *(int *)(iVar17 + 300) + iVar6 + 0x10);
                                func_0x0c0669b4(*(int *)(iVar17 + 300) + iVar6,puVar13);
                                func_0x0c0669b4(*(int *)(iVar17 + 300) + iVar6 + 0x10,
                                                unaff_r7 + 0xd18);
                              }
                              func_0x0c187518(unaff_r7 + 0x308);
                              func_0x0c0761d8(unaff_r7 + 0xe0);
                            }
                            else {
                              uVar5 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
                              if (uVar5 != 0) {
                                pcVar16 = (char *)(unaff_r7 + 0x89);
                                goto LAB_0c36a18a;
                              }
LAB_0c36a0f8:
                              iVar17 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
                              *(undefined4 *)(iVar17 + 0x128) = 1;
                              uVar15 = func_0x0c071170(0x50);
                              *(undefined4 *)(iVar17 + 300) = uVar15;
                              func_0x0c068350(uVar15,0xf,0x2c64bb12,0x2c654f15);
                              uVar5 = (uint)*(byte *)(unaff_r7 + 0x88);
                              bVar21 = (int)(uVar5 << 0x1f) < 0;
                              if (bVar21) {
                                uVar5 = *(uint *)(unaff_r7 + 0x90);
                              }
                              if (!bVar21) {
                                uVar5 = unaff_r7 + 0x89;
                              }
                              func_0x0c068350(*(int *)(iVar17 + 300) + 0x10,0x3f,0x2c64bb12,uVar5);
                            }
                            func_0x0c0761d8(unaff_r7 + 0x88);
                          }
                          else {
                            func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
                          }
                        }
                        else {
                          uVar15 = 0x2aa;
                          uVar4 = 0x2c713c1d;
LAB_0c36a064:
                          func_0x0c35e5e0(3,uVar4,0x2c713f87,uVar15);
                        }
                        func_0x0c469c70(unaff_r7 + 0x908);
                      }
                      else {
                        func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
                      }
                      func_0x0c0761d8(unaff_r7 + 0x70);
                      func_0x0c35d024(unaff_r7 + 0x508);
                      func_0x0c46978e(unaff_r7 + 0x44);
                      iVar17 = func_0x0c071170(0x14);
                      *(int *)(iVar3 + 0x20) = iVar17;
                      if (iVar17 == 0) {
                        puVar13 = (undefined4 *)func_0x0c064120();
                        uVar15 = func_0x0c068494(*puVar13);
                        uVar4 = 0x1d5;
LAB_0c369fcc:
                        func_0x0c06a09c(0x2c624736,uVar15,0x2c624655,uVar4);
                        *(undefined4 *)(iVar3 + 0x20) = 0;
                        func_0x0c070790(*(undefined4 *)(iVar3 + 0x24));
                        func_0x0c070790(*(undefined4 *)(iVar3 + 0x20));
LAB_0c369fe4:
                        uVar15 = 3;
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0;
                        uVar4 = 0x2c714013;
                        uVar10 = 0x1de;
                      }
                      else {
                        iVar17 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(iVar3 + 0x24),
                                                 *(undefined4 *)(iVar3 + 0x28),iVar17);
                        if (iVar17 != 0) {
                          puVar13 = (undefined4 *)func_0x0c064120();
                          uVar15 = func_0x0c068494(*puVar13);
                          uVar4 = 0x1d9;
                          goto LAB_0c369fcc;
                        }
                        func_0x0c070790(*(undefined4 *)(iVar3 + 0x24));
                        if (*(int *)(iVar3 + 0x20) == 0) goto LAB_0c369fe4;
                        func_0x0c4349f0(*(int *)(unaff_r4 + 0x28) + 0x10c,*(int *)(iVar3 + 0x20),
                                        0x14);
                        uVar15 = 1;
                        *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0x14;
                        uVar10 = 0x1db;
                        uVar4 = 0x2c713fe9;
                      }
                      func_0x0c35e5e0(uVar15,uVar4,0x2c713a4d,uVar10);
                      func_0x0c090914(iVar3);
                      *(undefined4 *)(unaff_r7 + 0x908) = 0;
                      *(undefined4 *)(unaff_r7 + 0x90c) = 0;
                      *(undefined4 *)(unaff_r7 + 0x910) = 0;
                      *(undefined4 *)(unaff_r7 + 0x914) = 0;
                      *(undefined4 *)(unaff_r7 + 0x918) = 0;
                      *(undefined4 *)(unaff_r7 + 0x91c) = 0;
                      uVar15 = *(undefined4 *)(unaff_r7 + 0x3c);
                      func_0x0c35d0f0(unaff_r7 + 0x908);
                      func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
                      func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
                      func_0x0c35d0ce(unaff_r7 + 0x908,uVar15);
                      func_0x0c433618(unaff_r7 + 0x908);
                      uVar15 = *(undefined4 *)(unaff_r7 + 0x908);
                      iVar17 = func_0x0c35d3ac(uVar15);
                      if (iVar17 == 0) {
                        if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                          iVar17 = *(int *)(unaff_r4 + 0x18);
                        }
                        else {
                          iVar17 = unaff_r4 + 0x11;
                        }
                        unaff_r5 = (int *)func_0x0c3658fc(unaff_r4,iVar17,uVar15);
                        if (unaff_r5 == (int *)0x0) {
                          func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391);
                          *(undefined4 *)(unaff_r4 + 0x20) = 0;
                        }
                      }
                      else {
                        iVar3 = func_0x0c434888(uVar15);
                        iVar17 = func_0x0c434888(0x2c714104);
                        iVar17 = func_0x0c071170(iVar17 + iVar3 + 1);
                        if (iVar17 == 0) {
                          func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
                          uVar4 = 0x39b;
                          uVar15 = 0;
                          goto LAB_0c369dc4;
                        }
                        func_0x0c068300(iVar17,0x2c714102,uVar15);
                        iVar3 = func_0x0c35d3ac(iVar17);
                        if ((iVar3 != 0) && (iVar3 = func_0x0c36552c(unaff_r4,iVar17), iVar3 == 0))
                        {
                          func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
                        }
                        unaff_r5 = (int *)0x0;
                        *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                        *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                        *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                        *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                        *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                        *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                        *(undefined4 *)(unaff_r7 + 0xd3c) = uVar15;
                        *(int *)(unaff_r7 + 0xdc0) = iVar17;
                        func_0x0c09cea0(unaff_r7 + 0xdf8);
                        piVar20 = *(int **)(unaff_r7 + 0xd34);
                        func_0x0c09986c(unaff_r7 + 0xd08);
                        if (piVar20 == (int *)0x0) {
                          func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
                          if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                            iVar3 = *(int *)(unaff_r4 + 0x18);
                          }
                          else {
                            iVar3 = unaff_r4 + 0x11;
                          }
                          unaff_r5 = (int *)func_0x0c3658fc(unaff_r4,iVar3,uVar15);
                          if (unaff_r5 == (int *)0x0) {
                            piVar20 = (int *)0x0;
                            func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
                            *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
                            *(undefined4 *)(unaff_r7 + 0xdc0) = uVar15;
                            *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
                            *(undefined4 *)(unaff_r7 + 0xd34) = 0;
                            *(undefined4 *)(unaff_r7 + 0xd38) = 0;
                            *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
                            *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
                            *(undefined4 *)(unaff_r7 + 0xd30) = 0;
                            *(int *)(unaff_r7 + 0xd3c) = iVar17;
                            func_0x0c09cea0(unaff_r7 + 0xdf8);
                            iVar3 = *(int *)(unaff_r7 + 0xd34);
                            func_0x0c09986c(unaff_r7 + 0xd08);
                            if (iVar3 == 0) {
                              func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
                            }
                            else {
                              func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd);
                              *(int *)(unaff_r4 + 0x20) = iVar3;
                              piVar20 = (int *)0x0;
                            }
                          }
                          else {
                            func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
                            iVar3 = func_0x0c36552c(unaff_r4,iVar17);
                            if (iVar3 == 0) {
                              func_0x0c090b8c();
                              func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
                            }
                          }
                        }
                        else {
                          func_0x0c068494(piVar20);
                          func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
                          *(int **)(unaff_r4 + 0x20) = piVar20;
                        }
                        func_0x0c070790(iVar17);
                      }
                      func_0x0c35d024(unaff_r7 + 0x908);
                      if (unaff_r5 != (int *)0x0) {
                        func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
                        func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
                        *(undefined4 *)(unaff_r7 + 0x34) = 0;
                        cRam200d5a18 = '\0';
                        *(undefined4 *)(unaff_r7 + 0x28) = 0;
                        *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
                        iVar17 = 0;
                        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
                        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
                        piVar9 = (int *)(unaff_r7 + 0x34);
                        goto LAB_0c36a7f2;
                      }
                      func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
                      if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                        iVar17 = *(int *)(unaff_r4 + 0x18);
                      }
                      else {
                        iVar17 = unaff_r4 + 0x11;
                      }
                      iVar17 = func_0x0c35d3ac(iVar17);
                      if (iVar17 != 0) {
                        if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
                          iVar17 = *(int *)(unaff_r4 + 0x18);
                        }
                        else {
                          iVar17 = unaff_r4 + 0x11;
                        }
                        iVar17 = func_0x0c36552c(unaff_r4,iVar17);
                        if (iVar17 == 0) {
                          func_0x0c090b8c(0);
                          func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb);
                        }
                      }
                      func_0x0c434888();
                      func_0x0c0781a8(unaff_r7 + 0xd08);
                      FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
                      func_0x0c0761d8(unaff_r7 + 0xd08);
                      goto LAB_0c36a54a;
                    }
                    puVar13 = (undefined4 *)func_0x0c064120();
                    uVar15 = func_0x0c068494(*puVar13);
                    func_0x0c06a09c(0x2c624736,uVar15,0x2c624655,0x1ca);
                  }
                  else {
                    puVar13 = (undefined4 *)func_0x0c064120();
                    uVar15 = func_0x0c068494(*puVar13);
                    func_0x0c06a09c(0x2c624736,uVar15,0x2c624655,0x1c7);
                    *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
                  }
                  *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
                  func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
                  func_0x0c434888();
                  func_0x0c0781a8(unaff_r7 + 0xd08);
                  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
                  func_0x0c0761d8(unaff_r7 + 0xd08);
                  uVar15 = *(undefined4 *)(unaff_r4 + 0x2c);
                  *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r4 + 0x28);
                  *(undefined4 *)(unaff_r7 + 0xd0c) = uVar15;
                  *(undefined4 *)(unaff_r4 + 0x28) = 0;
                  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
                  func_0x0c46978e(unaff_r7 + 0xd08);
                  func_0x0c090914(iVar3);
                  goto LAB_0c369336;
                }
                func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
                uVar4 = 0x273;
LAB_0c369dc4:
                uVar22 = func_0x0c064b8a(0x2c71199a,uVar4,0);
                iVar17 = *(int *)(unaff_r4 + 0x118);
                uVar5 = ((int)uVar22 - iVar17 >> 5) + 1;
                uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar5);
              } while (uVar5 < 0x8000000);
            } while( true );
          }
          uVar7 = (int)*(int **)(unaff_r4 + 0x5c) - iVar17;
          if (uVar7 < 0x7ffffff9) {
            uVar7 = ((int)uVar7 >> 2) << 1;
            if (uVar7 < uVar5) {
              uVar7 = uVar5;
            }
          }
          else {
            uVar7 = 0x3fffffff;
          }
          func_0x0c187df8(unaff_r7 + 0xd08,uVar7);
          if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
            **(int **)(unaff_r7 + 0xd10) = iVar3;
          }
          *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
          func_0x0c187582(unaff_r4 + 0x54,unaff_r7 + 0xd08);
          func_0x0c18755e(unaff_r7 + 0xd08);
        }
      }
      else {
        if (*(int *)(*piVar19 + 300) != 0) {
          func_0x0c070790();
        }
        func_0x0c4349f0(*piVar19,iVar17,0x130);
        if ((*(int *)(iVar17 + 300) != 0) && (*(int *)(iVar17 + 0x128) != 0)) {
          uVar15 = func_0x0c071170(*(int *)(iVar17 + 0x128) * 0x50);
          *(undefined4 *)(*piVar19 + 300) = uVar15;
          func_0x0c4349f0(*(undefined4 *)(*piVar19 + 300),*(undefined4 *)(iVar17 + 300),
                          *(int *)(iVar17 + 0x128) * 0x50);
        }
      }
      func_0x0c3682d4(unaff_r4);
      func_0x0c03cc28(unaff_r4 + 0x3c);
      func_0x0c434888();
      func_0x0c0781a8(unaff_r7 + 0xd08);
      FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
      func_0x0c0761d8(unaff_r7 + 0xd08);
      func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
LAB_0c36a54a:
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        *(int *)(unaff_r7 + 0xd08) = *(int *)(unaff_r4 + 0x28);
        uVar15 = *(undefined4 *)(unaff_r4 + 0x2c);
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
        *(undefined4 *)(unaff_r4 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0c) = uVar15;
        func_0x0c46978e(unaff_r7 + 0xd08);
      }
LAB_0c369336:
      func_0x0c46978e(unaff_r7 + 0x3c);
      func_0x0c0761d8(unaff_r7 + 0x4c);
      func_0x0c35d024(unaff_r7 + 0x58);
      return;
    }
    uVar22 = func_0x0c06f508();
    param_2 = (undefined4)((ulonglong)uVar22 >> 0x20);
    param_3 = *(int *)(unaff_r7 + 0x18);
    param_4 = unaff_r6 - *(int *)((int)uVar22 + 8);
  } while( true );
LAB_0c36a7f2:
  iVar18 = 0x2c71433f;
  uVar22 = func_0x0c06e7d6(2,piVar9);
  iVar6 = (int)((ulonglong)uVar22 >> 0x20);
  iVar3 = (int)uVar22;
  if (iVar3 != -1) {
    if (iVar3 < 0x70) {
      if (0x61 < iVar3) {
        piVar12 = (int *)&UNK_0c36a814;
        piVar19 = unaff_r5;
        switch(iVar3) {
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
          goto code_r0x0c3ea84c;
        case 0x68:
          goto code_r0x0c3ea848;
        case 0x6d:
          goto code_r0x0c3ea84c;
        case 0x6f:
          iVar3 = iVar6 << 4;
          goto code_r0x0c3ea864;
        }
      }
    }
    else if (iVar3 == 0x78) {
      cRam200d5a18 = '\x01';
    }
    goto LAB_0c36a7f2;
  }
  iVar3 = func_0x0c06f508();
  uVar5 = *(uint *)(iVar3 + 8);
  if ((int)uVar5 < 2) {
    iVar3 = func_0x0c06f508();
    unaff_r5 = *(int **)(iVar3 + 8);
    if (unaff_r5 != (int *)0x1) goto LAB_0c36aa68;
    iVar3 = func_0x0c06f508();
    iVar3 = func_0x0c2ffc38(*(undefined4 *)(unaff_r7 + *(int *)(iVar3 + 8) * 4 + 0x34),
                            unaff_r7 + 0xd08);
    if (iVar3 == 0) goto LAB_0c36a928;
    puVar13 = (undefined4 *)func_0x0c064120();
    *(undefined4 *)(unaff_r7 + 0x2c) = *puVar13;
    puVar13 = (undefined4 *)func_0x0c064120();
    uVar5 = func_0x0c068494(*puVar13);
    func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
    goto LAB_0c36a8d6;
  }
  uVar15 = 0x2c714348;
LAB_0c36a882:
  func_0x0c06a09c(uVar15);
LAB_0c36a8d6:
  uVar22 = func_0x0c06a344(1);
  uVar7 = (uint)((ulonglong)uVar22 >> 0x20);
  uVar14 = unaff_r4 + (uint)(0x70 < unaff_r4) + (int)uVar22;
  piVar9 = (int *)((int)piVar9 * 2 + (uint)(0x70 < uVar14));
  unaff_r4 = uVar14 >> ((uint)unaff_r5 & 0x1f) | uVar14 << 0x20 - ((uint)unaff_r5 & 0x1f);
  unaff_r7 = -(int)uVar22;
  unaff_r5 = (int *)((uint)&stack0x00000038 | (uint)piVar9);
  *piVar9 = -(int)piVar9;
  piVar9[1] = (((int)uVar7 >> (uVar7 & 0xff)) - uVar5) - (uint)(uVar14 < 0x71);
  piVar9[2] = unaff_r4;
  piVar9[3] = (int)unaff_r5;
  piVar9[4] = (int)piVar9;
  piVar9[5] = unaff_r7;
  iVar3 = 0xd;
LAB_0c36a928:
  uVar5 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
  if (uVar5 == 0x4000) {
    *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
    iVar17 = func_0x0c06f508(iVar3);
    func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar17 + 8) * 4 + 0x34),unaff_r7 + 0xd08);
    goto LAB_0c36a964;
  }
LAB_0c36aa68:
  iVar3 = 0x2c713a47;
  if (iVar17 != 0) {
    iVar3 = iVar17;
  }
  func_0x0c0669b4(unaff_r7 + 0x508,iVar3);
  unaff_r9 = func_0x0c064ea8(unaff_r7 + 0x508,0x2c65c350);
  if (unaff_r9 == 0) {
    func_0x0c06a110(unaff_r7 + 0x508);
    goto LAB_0c36a8d6;
  }
  func_0x0c35c498(unaff_r7 + 0x44);
  unaff_r11 = *(int *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r11 + 0xa8) = 0;
  *(undefined **)(unaff_r11 + 0xac) = &UNK_0c436785;
  *(undefined4 *)(unaff_r11 + 0xb0) = 0;
  func_0x0c06a0ec(unaff_r9,0x2c7144a6);
  if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
  unaff_r5 = *(int **)(unaff_r7 + 0x48);
  iVar3 = func_0x0c06f508();
  uVar15 = func_0x0c14da68(unaff_r5,0x10 - *(int *)(iVar3 + 8));
  *(undefined4 *)(unaff_r7 + 0x18) = uVar15;
  iVar3 = func_0x0c06f508();
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar3 + 8);
  *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
  if (*(int *)(unaff_r7 + 0x24) < 2) {
    iVar17 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
    uVar5 = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    piVar9 = (int *)func_0x0c41eb6c(unaff_r5,unaff_r7 + 0x30,iVar17);
    if (piVar9 == (int *)0x0) {
      iVar3 = func_0x0c06f4ac();
      func_0x0c06a0ec(iVar3 + 0x1ac,0x2c7144da,iVar17);
      goto LAB_0c36a8d6;
    }
    if (*(int *)(unaff_r7 + 0x20) == -1) {
      uVar5 = func_0x0c469aaa();
    }
    else {
      uVar5 = *(uint *)(unaff_r7 + 0x28);
    }
    iVar3 = unaff_r7 + 0xd08;
    *(uint *)(unaff_r7 + 0x10) = uVar5 | 0x20;
    func_0x0c3b4214(iVar3,0x400,iVar17,1);
    func_0x0c41e44a(unaff_r7 + 0x308,iVar17,*(undefined4 *)(unaff_r7 + 0x1c));
    uVar15 = func_0x0c434888(unaff_r7 + 0x308);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar15;
    func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
    func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar17,0);
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      func_0x0c0669b4(iVar3,unaff_r7 + 0x308);
      iVar18 = *(int *)(unaff_r7 + 0x14);
      iVar6 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar3 + iVar18) = 0x5f;
      func_0x0c3b4214(iVar18 + 1 + iVar3,0x401 - iVar6,iVar17,0);
    }
    uVar5 = unaff_r7 + 0x908;
    uVar22 = func_0x0c16f950(unaff_r5,piVar9,*(undefined4 *)(unaff_r7 + 0x30));
    iVar3 = (int)((ulonglong)uVar22 >> 0x20);
    *(int *)(unaff_r7 + 8) = (int)uVar22;
    *(int *)(unaff_r7 + 0x14) = iVar3;
    if (iVar3 == 6) goto LAB_0c36abd8;
    func_0x0c14ad84(unaff_r5,piVar9);
    if (cRam200d5a18 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = 3;
    }
    func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
    *(uint *)(unaff_r7 + 0xa4) = uVar5 >> 1 | 0x100;
    piVar9 = (int *)(unaff_r7 + 0x8c);
    *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
    *(int **)(unaff_r7 + 0x88) = unaff_r5;
    func_0x0c14adb0(unaff_r5,piVar9);
    func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
    uVar5 = *(uint *)(unaff_r7 + 0x14);
    iVar3 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,*(undefined4 *)(unaff_r7 + 8));
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
      *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
      *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
      func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar9);
      if (*(char *)(unaff_r7 + 0xa4) == '\0') {
        uVar15 = 1;
      }
      else {
        uVar15 = 0x41;
      }
      func_0x0c180da0(piVar9,uVar15);
      iVar17 = *(int *)(unaff_r7 + 0x90);
      uVar5 = unaff_r7 + 0x70;
      *(uint *)(unaff_r7 + 0xc) = uVar5;
      iVar3 = func_0x0c180d28(uVar5,*(int *)(unaff_r7 + 0x74) + iVar17);
      *(int *)(unaff_r7 + 0x10) = iVar3;
      if (iVar3 != 0) {
        func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
        goto LAB_0c36acce;
      }
      func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar17,*(int *)(unaff_r7 + 0x70),
                      *(undefined4 *)(unaff_r7 + 0x74));
      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x8c),iVar17);
      *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar17;
      func_0x0c180db6(piVar9);
      uVar5 = *(uint *)(unaff_r7 + 0x7c);
      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
      *(uint *)(unaff_r7 + 0x98) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
      *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
      func_0x0c16a51e(unaff_r5,unaff_r7 + 0xcc);
      func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xac));
      func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xb4));
      piVar9 = *(int **)(unaff_r7 + 0x8c);
      iVar17 = *(int *)(unaff_r7 + 0x90);
      if (piVar9 == (int *)0x0) goto LAB_0c36abd8;
      func_0x0c3b6714(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
      func_0x0c06a0ec(unaff_r9,0x2c7144ef,unaff_r7 + 0xd08,iVar17);
      func_0x0c06a0ec(unaff_r9,0x2c714513,unaff_r7 + 0xd08,iVar17);
      func_0x0c3b4284(unaff_r9,piVar9,iVar17);
      func_0x0c06a0ec(unaff_r9,0x2c714532);
      func_0x0c14ad84(unaff_r5,piVar9);
      iVar3 = func_0x0c06f508();
      iVar6 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar3 + 8);
      iVar3 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar6 * 8) = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 *)(iVar3 + iVar6 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
      goto LAB_0c36aadc;
    }
LAB_0c36acce:
    func_0x0c16a51e(unaff_r5,unaff_r7 + 0xcc);
    func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xac));
    func_0x0c14ad84(unaff_r5,*(undefined4 *)(unaff_r7 + 0xb4));
    func_0x0c180db6(unaff_r7 + 0x8c);
LAB_0c36abd8:
    func_0x0c3b6668(unaff_r5);
    goto LAB_0c36a8d6;
  }
  iVar6 = (*(int *)(unaff_r11 + 0x24) + *(int *)(unaff_r11 + 0x2c)) * 4 + 0x18;
  for (iVar3 = 0; uVar5 = *(uint *)(unaff_r11 + 0x2c), iVar3 < (int)uVar5; iVar3 = iVar3 + 1) {
    iVar18 = *(int *)(*(int *)(unaff_r11 + 0x38) + iVar3 * 4);
    if (-1 < iVar18 << 0x1f) {
      uVar5 = (uint)(*(byte *)(iVar18 + 7) >> 7);
      uVar22 = func_0x0c486004(((*(uint *)(iVar18 + 4) & 0x7fffffff) << uVar5) + (0x11 - uVar5));
      uVar15 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
      uVar22 = func_0x0c48cbb8(uVar15);
      iVar18 = func_0x0c486638((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      iVar6 = iVar6 + 4 + iVar18 * 4;
    }
  }
  puVar13 = (undefined4 *)func_0x0c14ad62(unaff_r11,iVar6 + 1);
  if (puVar13 == (undefined4 *)0x0) {
    uVar15 = 0x2c714537;
    piVar9 = (int *)0x0;
    goto LAB_0c36a882;
  }
  *puVar13 = *(undefined4 *)(unaff_r11 + 0x24);
  puVar13[1] = *(undefined4 *)(unaff_r11 + 0x2c);
  puVar13[2] = *(undefined4 *)(unaff_r11 + 0x28);
  puVar13[3] = *(undefined4 *)(unaff_r11 + 0x30);
  puVar13[4] = *(undefined4 *)(unaff_r11 + 0x3c);
  func_0x0c4349f0(puVar13 + 5,*(undefined4 *)(unaff_r11 + 0x34),*(int *)(unaff_r11 + 0x24) << 2);
  iVar17 = *(int *)(unaff_r11 + 0x24);
  func_0x0c4349f0(puVar13 + iVar17 + 5,*(undefined4 *)(unaff_r11 + 0x38),
                  *(int *)(unaff_r11 + 0x2c) << 2);
  iVar3 = iVar17 * 4 + 0x14 + *(int *)(unaff_r11 + 0x2c) * 4;
  puVar13[*(int *)(unaff_r11 + 0x2c) + iVar17 + 5] = (iVar6 - iVar3) + -4;
  *(int *)(unaff_r7 + 0x28) = iVar3 + 4;
  *(undefined4 *)(unaff_r7 + 0xd08) = 0;
  while (*(int *)(unaff_r7 + 0x2c) < *(int *)(unaff_r11 + 0x2c)) {
    iVar17 = *(int *)(*(int *)(unaff_r11 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
    *(int *)(unaff_r7 + 0x24) = iVar17;
    if (-1 < iVar17 << 0x1f) {
      uVar5 = (uint)(*(byte *)(iVar17 + 7) >> 7);
      uVar7 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar5) + (0x11 - uVar5);
      uVar22 = func_0x0c486004(uVar7);
      uVar15 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
      uVar22 = func_0x0c48cbb8(uVar15);
      uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
      func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
      uVar15 = func_0x0c486638();
      iVar17 = *(int *)(unaff_r7 + 0x28);
      *(undefined4 *)((int)puVar13 + iVar17) = uVar15;
      iVar17 = iVar17 + 4;
      *(int *)(unaff_r7 + 0x28) = iVar17;
      func_0x0c4349f0((int)puVar13 + iVar17,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
      iVar17 = *(int *)(unaff_r7 + 0x28);
      *(undefined4 *)((int)puVar13 + iVar17) = 1;
      iVar17 = iVar17 + uVar7;
      uVar5 = uVar7 & 3;
      *(int *)(unaff_r7 + 0x28) = iVar17;
      if (uVar5 != 0) {
        if ((int)uVar7 < 1) {
          uVar5 = -(-uVar7 & 3);
        }
        func_0x0c4349f0((int)puVar13 + iVar17,unaff_r7 + 0xd08,4 - uVar5);
        *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar5);
      }
    }
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
  }
  func_0x0c06a0ec(unaff_r9,0x2c7144ef,0x2c714553,iVar6);
  func_0x0c06a0ec(unaff_r9,0x2c714513,0x2c714553,iVar6);
  func_0x0c3b4284(unaff_r9,puVar13,iVar6);
  func_0x0c06a0ec(unaff_r9,0x2c714532);
  func_0x0c14ad54(unaff_r11,puVar13);
  iVar17 = func_0x0c06f508();
  unaff_r6 = *(int *)(iVar17 + 8);
  goto LAB_0c36aeb8;
LAB_0c36afb2:
  iVar17 = func_0x0c06f508();
  for (iVar17 = *(int *)(iVar17 + 8); iVar17 < 2; iVar17 = iVar17 + 1) {
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),unaff_r9,piVar9[iVar17],
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
  goto LAB_0c36aec4;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar9,iVar17);
    iVar17 = iVar17 + (uint)((int *)0xfffffffe < piVar9);
    if (0x200d5a17 < (int)piVar9) break;
    func_0x0c109120(unaff_r4,0,5);
    uVar22 = func_0x0c48606c(*unaff_r5,unaff_r5[1]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar22 = func_0x0c486028(unaff_r5[2]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar22 = func_0x0c486028(unaff_r5[3]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,piVar20);
    uVar22 = func_0x0c486028(unaff_r5[4]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar22 = func_0x0c486028(unaff_r5[5]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    unaff_r5 = unaff_r5 + 6;
    piVar9 = (int *)((int)piVar9 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar12 = piVar9;
    func_0x0c107232(unaff_r4);
    func_0x0c1097be(unaff_r4,0xfffffffe,piVar20);
    uVar22 = func_0x0c486028(unaff_r5[-6]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar22 = func_0x0c486028(unaff_r5[-5]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar22 = func_0x0c486028(unaff_r5[-4]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar22 = func_0x0c486028(unaff_r5[-3]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar22 = func_0x0c486004(unaff_r5[-2]);
    uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(unaff_r4,uVar15,(int)uVar22,uVar15);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar12,iVar17);
    piVar9 = (int *)((int)piVar12 + 1);
    iVar17 = iVar17 + (uint)((int *)0xfffffffe < piVar12);
    iVar18 = *(int *)(unaff_r7 + 4);
    piVar19 = unaff_r5;
code_r0x0c3ea84c:
    unaff_r5 = piVar19 + 8;
    if (iVar18 <= (int)piVar12) break;
    func_0x0c109120(unaff_r4,0,6);
    iVar3 = *piVar19;
    iVar6 = piVar19[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar3,iVar6);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(unaff_r4,*(int *)(unaff_r4 + 0xc) + -0x40,0);
  func_0x0c0ffd16(unaff_r4);
  return;
}


