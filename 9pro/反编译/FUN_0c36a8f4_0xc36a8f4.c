//  @ 0xc36a8f4  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c36a8f4(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  uint uVar15;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 uVar16;
  int unaff_r8;
  char *pcVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  
code_r0x0c36a8f4:
  uVar1 = unaff_r4 >> ((uint)unaff_r5 & 0x1f) | unaff_r4 << 0x20 - ((uint)unaff_r5 & 0x1f);
  param_1 = -param_1;
  unaff_r5 = (int *)((uint)&stack0x00000038 | (uint)unaff_r6);
  *unaff_r6 = -(int)unaff_r6;
  unaff_r6[1] = param_2;
  unaff_r6[2] = uVar1;
  unaff_r6[3] = (int)unaff_r5;
  unaff_r6[4] = (int)unaff_r6;
  unaff_r6[5] = param_1;
  iVar5 = 0xd;
LAB_0c36a928:
  uVar15 = *(uint *)(param_1 + 0xd10) & 0xf000;
  if (uVar15 != 0x4000) goto LAB_0c36aa68;
  *(undefined4 *)(param_1 + 0xd08) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0xd0c) = *(undefined4 *)(param_1 + 0x1c);
  iVar5 = func_0x0c06f508(iVar5);
  func_0x0c41ea74(*(undefined4 *)(param_1 + *(int *)(iVar5 + 8) * 4 + 0x34),param_1 + 0xd08);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  uVar16 = 0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  func_0x0c078bfa(uVar1 + 0x3c);
  piVar20 = *(int **)(uVar1 + 0x58);
  iVar5 = *(int *)(uVar1 + 0x28);
  piVar11 = *(int **)(uVar1 + 0x54);
  do {
    piVar14 = piVar11;
    if (piVar20 == piVar14) break;
    iVar6 = func_0x0c434c78(*piVar14,iVar5);
    piVar11 = piVar14 + 1;
  } while (iVar6 != 0);
  if (piVar14 == *(int **)(uVar1 + 0x58)) {
    iVar6 = func_0x0c071170(0x130);
    func_0x0c4349f0(iVar6,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar7 = func_0x0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(iVar6 + 300) = uVar7;
      func_0x0c4349f0(uVar7,*(undefined4 *)(iVar5 + 300),*(int *)(iVar5 + 0x128) * 0x50);
    }
    piVar11 = *(int **)(uVar1 + 0x58);
    if (piVar11 < *(int **)(uVar1 + 0x5c)) {
      if (piVar11 != (int *)0x0) {
        *piVar11 = iVar6;
      }
      *(int **)(uVar1 + 0x58) = piVar11 + 1;
    }
    else {
      iVar5 = *(int *)(uVar1 + 0x54);
      uVar15 = ((int)piVar11 - iVar5 >> 2) + 1;
      if (0x3fffffff < uVar15) {
        do {
          uVar22 = func_0x0c064b80();
          do {
            uVar15 = (int)((ulonglong)uVar22 >> 0x20) - iVar5;
            if (uVar15 < 0x7fffffc1) {
              uVar15 = ((int)uVar15 >> 5) << 1;
              if (uVar15 < (uint)uVar22) {
                uVar15 = (uint)uVar22;
              }
            }
            else {
              uVar15 = 0x7ffffff;
            }
            func_0x0c471028(param_1 + 0x908,uVar15);
            iVar5 = *(int *)(param_1 + 0x910);
            if (iVar5 != 0) {
              func_0x0c469766(iVar5,param_1 + 0xd08);
            }
            iVar18 = *(int *)(uVar1 + 0x118);
            iVar8 = *(int *)(uVar1 + 0x11c);
            *(int *)(param_1 + 0x910) = iVar5 + 0x20;
            while (iVar4 = *(int *)(param_1 + 0x90c), iVar18 != iVar8) {
              iVar4 = iVar4 + -0x20;
              *(int *)(param_1 + 0x2c) = iVar8 + -0x20;
              func_0x0c469766(iVar4);
              iVar8 = *(int *)(param_1 + 0x2c);
              *(int *)(param_1 + 0x90c) = iVar4;
            }
            uVar7 = *(undefined4 *)(uVar1 + 0x11c);
            iVar8 = *(int *)(uVar1 + 0x118);
            *(int *)(uVar1 + 0x11c) = iVar5 + 0x20;
            *(undefined4 *)(param_1 + 0x910) = uVar7;
            iVar5 = *(int *)(uVar1 + 0x120);
            uVar7 = *(undefined4 *)(param_1 + 0x914);
            *(int *)(uVar1 + 0x118) = iVar4;
            *(int *)(param_1 + 0x90c) = iVar8;
            *(undefined4 *)(uVar1 + 0x120) = uVar7;
            *(int *)(param_1 + 0x914) = iVar5;
            *(int *)(param_1 + 0x908) = iVar8;
            while (*(int *)(param_1 + 0x910) != iVar8) {
              *(int *)(param_1 + 0x910) = *(int *)(param_1 + 0x910) + -0x20;
              func_0x0c4697da();
            }
            if (iVar8 != 0) {
              func_0x0c4908d4(iVar8,iVar5 - iVar8);
            }
            func_0x0c4697da(param_1 + 0xd08);
            func_0x0c094f70(uVar16);
            iVar5 = func_0x0c09ba60(uVar1 + 0xd8);
            if (iVar5 == 0) {
              func_0x0c0761d8(param_1 + 0x508);
              iVar5 = func_0x0c0949f8(iVar6);
              if (iVar5 == 0) {
                iVar5 = func_0x0c0944ac(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4));
                *(int *)(param_1 + 0x2c) = iVar5;
                if (iVar5 == 0) {
                  *(undefined4 *)(uVar1 + 0x20) = 0;
                  func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
                  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(uVar1 + 0x28);
                  iVar5 = *(int *)(uVar1 + 0x2c);
                  *(int *)(param_1 + 0x48) = iVar5;
                  if (iVar5 != 0) {
                    piVar11 = (int *)(iVar5 + 4);
                    do {
                      ExclusiveAccess(piVar11);
                      bVar21 = (bool)hasExclusiveAccess(piVar11);
                    } while (!bVar21);
                    *piVar11 = *piVar11 + 1;
                  }
                  *(undefined4 *)(param_1 + 0x508) = 0;
                  *(undefined4 *)(param_1 + 0x50c) = 0;
                  *(undefined4 *)(param_1 + 0x510) = 0;
                  *(undefined4 *)(param_1 + 0x514) = 0;
                  *(undefined4 *)(param_1 + 0x518) = 0;
                  *(undefined4 *)(param_1 + 0x51c) = 0;
                  func_0x0c35d0f0(param_1 + 0x508);
                  if ((int)((uint)*(byte *)(uVar1 + 0x10) << 0x1f) < 0) {
                    uVar15 = *(uint *)(uVar1 + 0x14);
                    iVar5 = *(int *)(uVar1 + 0x18);
                  }
                  else {
                    uVar15 = (uint)(*(byte *)(uVar1 + 0x10) >> 1);
                    iVar5 = uVar1 + 0x11;
                  }
                  *(undefined4 *)(param_1 + 0x70) = 0;
                  *(undefined4 *)(param_1 + 0x74) = 0;
                  *(undefined4 *)(param_1 + 0x78) = 0;
                  func_0x0c0780e8(param_1 + 0x70,iVar5,uVar15,uVar15 + 0xe);
                  func_0x0c0782c0(param_1 + 0x70,0x2c70ae9f,0xe);
                  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) {
                    iVar5 = *(int *)(param_1 + 0x78);
                  }
                  else {
                    iVar5 = param_1 + 0x71;
                  }
                  iVar5 = func_0x0c35d3d4(param_1 + 0x508,iVar5);
                  if (iVar5 == 0) {
                    func_0x0c433618(param_1 + 0x508);
                    func_0x0c45d574(param_1 + 0x908);
                    iVar5 = func_0x0c34f61c(param_1 + 0x908,*(undefined4 *)(param_1 + 0x508));
                    if (*(char *)(iVar5 + 0x30) == '\0') {
                      if (((*(short *)(param_1 + 0x916) == 3) &&
                          (iVar5 = func_0x0c34f874(param_1 + 0x908,0x2c64c854), iVar5 != 0)) &&
                         (iVar5 = func_0x0c34f7d8(param_1 + 0x908,0x2c64c854),
                         (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15) < 0)) {
                        func_0x0c34f7d8(param_1 + 0x908,0x2c64c854);
                        iVar5 = func_0x0c34f43c();
                        if ((iVar5 == 0) || (iVar5 = func_0x0c434888(), iVar5 == 0)) {
                          uVar16 = 0x2b4;
                          uVar7 = 0x2c713c90;
                          goto LAB_0c36a064;
                        }
                        iVar5 = func_0x0c34f874(param_1 + 0x908,0x2c661ff0);
                        if ((iVar5 == 0) ||
                           (iVar5 = func_0x0c34f7d8(param_1 + 0x908,0x2c661ff0),
                           -1 < (int)((uint)*(ushort *)(iVar5 + 0xe) << 0x15))) {
                          uVar16 = 0x2c62996e;
                        }
                        else {
                          func_0x0c34f7d8(param_1 + 0x908,0x2c661ff0);
                          uVar16 = func_0x0c34f43c();
                        }
                        *(undefined4 *)(param_1 + 0x28) = uVar16;
                        uVar16 = func_0x0c434888(uVar16);
                        func_0x0c0781a8(param_1 + 0x88,*(undefined4 *)(param_1 + 0x28),uVar16);
                        if ((int)((uint)*(byte *)(param_1 + 0x88) << 0x1f) < 0) {
                          uVar15 = *(uint *)(param_1 + 0x8c);
                          if (uVar15 == 0) goto LAB_0c36a0f8;
                          pcVar17 = *(char **)(param_1 + 0x90);
LAB_0c36a18a:
                          pcVar10 = pcVar17 + uVar15;
                          pcVar2 = pcVar17;
                          do {
                            pcVar13 = pcVar2;
                            if (pcVar10 == pcVar13) goto LAB_0c36a0f8;
                          } while ((*pcVar13 != '$') && (pcVar2 = pcVar13 + 1, *pcVar13 != '{'));
                          if (pcVar17 != pcVar13) goto LAB_0c36a0f8;
                          do {
                            *(char **)(param_1 + 0x28) = pcVar10 + -1;
                            iVar5 = func_0x0c076f62(0x2c663460,1);
                            pcVar10 = *(char **)(param_1 + 0x28);
                            if (iVar5 != 0) {
                              iVar5 = (int)pcVar10 - (int)pcVar17;
                              goto LAB_0c36a1be;
                            }
                          } while (pcVar17 != pcVar10);
                          iVar5 = -1;
LAB_0c36a1be:
                          iVar8 = func_0x0c434888(0x2c663460);
                          if (uVar15 - iVar8 != iVar5) goto LAB_0c36a0f8;
                          if ((int)((uint)*(byte *)(param_1 + 0x88) << 0x1f) < 0) {
                            uVar15 = *(uint *)(param_1 + 0x8c);
                          }
                          else {
                            uVar15 = (uint)(*(byte *)(param_1 + 0x88) >> 1);
                          }
                          func_0x0c45e832((undefined4 *)(param_1 + 0xd08),
                                          (undefined4 *)(param_1 + 0x88),2,uVar15 - 3);
                          if ((int)((uint)*(byte *)(param_1 + 0x88) << 0x1f) < 0) {
                            func_0x0c4908d4(*(undefined4 *)(param_1 + 0x90),
                                            *(uint *)(param_1 + 0x88) & 0xfffffffe);
                          }
                          *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0xd08);
                          *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0xd0c);
                          *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xd10);
                          iVar5 = *(int *)(param_1 + 0x44);
                          if ((int)((uint)*(byte *)(param_1 + 0x88) << 0x1f) < 0) {
                            uVar15 = *(uint *)(param_1 + 0x8c);
                          }
                          else {
                            uVar15 = (uint)(*(byte *)(param_1 + 0x88) >> 1);
                          }
                          if (uVar15 == 0) goto LAB_0c36a0fa;
                          func_0x0c07813e(param_1 + 0xe0,piVar20);
                          iVar8 = func_0x0c07833a(param_1 + 0xe0,0x2c709c00);
                          *(undefined4 *)(param_1 + 0x308) = 0;
                          *(undefined4 *)(param_1 + 0x30c) = 0;
                          *(undefined4 *)(param_1 + 0x310) = 0;
                          puVar3 = (undefined4 *)(param_1 + 0xd08);
                          bVar21 = (int)((uint)*(byte *)(param_1 + 0xe0) << 0x1f) < 0;
                          if (bVar21) {
                            iVar8 = *(int *)(param_1 + 0xe8);
                          }
                          *puVar3 = 0x2c714b6c;
                          if (!bVar21) {
                            iVar8 = param_1 + 0xe1;
                          }
                          *(int *)(param_1 + 0xd0c) = param_1 + 0x88;
                          *(undefined4 **)(param_1 + 0xd18) = puVar3;
                          func_0x0c471260(iVar8,puVar3,param_1 + 0x308);
                          func_0x0c46995c(puVar3);
                          *(int *)(iVar5 + 0x128) =
                               (*(int *)(param_1 + 0x30c) - *(int *)(param_1 + 0x308) >> 4) *
                               -0x33333333;
                          uVar16 = func_0x0c071170();
                          *(undefined4 *)(iVar5 + 300) = uVar16;
                          func_0x0c4349f0(uVar16,*(undefined4 *)(param_1 + 0x308),
                                          *(int *)(iVar5 + 0x128) * 0x50);
                          piVar14 = (int *)0xffffffff;
                          piVar20 = (int *)0xffffffff;
                          for (piVar11 = (int *)0x0; (int)piVar11 < *(int *)(iVar5 + 0x128);
                              piVar11 = (int *)((int)piVar11 + 1)) {
                            iVar8 = *(int *)(iVar5 + 300);
                            *(int *)(param_1 + 0x28) = (int)piVar11 * 0x50;
                            iVar8 = func_0x0c434c78(iVar8 + (int)piVar11 * 0x50,0x2c68fa91);
                            piVar19 = piVar11;
                            if ((iVar8 != 0) &&
                               (iVar8 = func_0x0c434c78(*(int *)(iVar5 + 300) +
                                                        *(int *)(param_1 + 0x28),0x2c654f15),
                               piVar19 = piVar20, iVar8 == 0)) {
                              piVar14 = piVar11;
                            }
                            piVar20 = piVar19;
                          }
                          if ((1 < (int)piVar14 + 1U) || (piVar14 = piVar20, 1 < (int)piVar20 + 1U))
                          {
                            func_0x0c0669b4(puVar3,*(undefined4 *)(iVar5 + 300));
                            iVar8 = (int)piVar14 * 0x50;
                            func_0x0c0669b4(param_1 + 0xd18,*(int *)(iVar5 + 300) + 0x10);
                            func_0x0c0669b4(*(int *)(iVar5 + 300),*(int *)(iVar5 + 300) + iVar8);
                            func_0x0c0669b4(*(int *)(iVar5 + 300) + 0x10,
                                            *(int *)(iVar5 + 300) + iVar8 + 0x10);
                            func_0x0c0669b4(*(int *)(iVar5 + 300) + iVar8,puVar3);
                            func_0x0c0669b4(*(int *)(iVar5 + 300) + iVar8 + 0x10,param_1 + 0xd18);
                          }
                          func_0x0c187518(param_1 + 0x308);
                          func_0x0c0761d8(param_1 + 0xe0);
                        }
                        else {
                          uVar15 = (uint)(*(byte *)(param_1 + 0x88) >> 1);
                          if (uVar15 != 0) {
                            pcVar17 = (char *)(param_1 + 0x89);
                            goto LAB_0c36a18a;
                          }
LAB_0c36a0f8:
                          iVar5 = *(int *)(param_1 + 0x44);
LAB_0c36a0fa:
                          *(undefined4 *)(iVar5 + 0x128) = 1;
                          uVar16 = func_0x0c071170(0x50);
                          *(undefined4 *)(iVar5 + 300) = uVar16;
                          func_0x0c068350(uVar16,0xf,0x2c64bb12,0x2c654f15);
                          uVar15 = (uint)*(byte *)(param_1 + 0x88);
                          bVar21 = (int)(uVar15 << 0x1f) < 0;
                          if (bVar21) {
                            uVar15 = *(uint *)(param_1 + 0x90);
                          }
                          if (!bVar21) {
                            uVar15 = param_1 + 0x89;
                          }
                          func_0x0c068350(*(int *)(iVar5 + 300) + 0x10,0x3f,0x2c64bb12,uVar15);
                        }
                        func_0x0c0761d8(param_1 + 0x88);
                      }
                      else {
                        func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
                      }
                    }
                    else {
                      uVar16 = 0x2aa;
                      uVar7 = 0x2c713c1d;
LAB_0c36a064:
                      func_0x0c35e5e0(3,uVar7,0x2c713f87,uVar16);
                    }
                    func_0x0c469c70(param_1 + 0x908);
                  }
                  else {
                    func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
                  }
                  func_0x0c0761d8(param_1 + 0x70);
                  func_0x0c35d024(param_1 + 0x508);
                  func_0x0c46978e(param_1 + 0x44);
                  iVar5 = func_0x0c071170(0x14);
                  *(int *)(iVar6 + 0x20) = iVar5;
                  if (iVar5 == 0) {
                    puVar3 = (undefined4 *)func_0x0c064120();
                    uVar16 = func_0x0c068494(*puVar3);
                    uVar7 = 0x1d5;
LAB_0c369fcc:
                    func_0x0c06a09c(0x2c624736,uVar16,0x2c624655,uVar7);
                    *(undefined4 *)(iVar6 + 0x20) = 0;
                    func_0x0c070790(*(undefined4 *)(iVar6 + 0x24));
                    func_0x0c070790(*(undefined4 *)(iVar6 + 0x20));
LAB_0c369fe4:
                    uVar16 = 3;
                    *(undefined4 *)(*(int *)(uVar1 + 0x28) + 0x120) = 0;
                    uVar7 = 0x2c714013;
                    uVar12 = 0x1de;
                  }
                  else {
                    iVar5 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(iVar6 + 0x24),
                                            *(undefined4 *)(iVar6 + 0x28),iVar5);
                    if (iVar5 != 0) {
                      puVar3 = (undefined4 *)func_0x0c064120();
                      uVar16 = func_0x0c068494(*puVar3);
                      uVar7 = 0x1d9;
                      goto LAB_0c369fcc;
                    }
                    func_0x0c070790(*(undefined4 *)(iVar6 + 0x24));
                    if (*(int *)(iVar6 + 0x20) == 0) goto LAB_0c369fe4;
                    func_0x0c4349f0(*(int *)(uVar1 + 0x28) + 0x10c,*(int *)(iVar6 + 0x20),0x14);
                    uVar16 = 1;
                    *(undefined4 *)(*(int *)(uVar1 + 0x28) + 0x120) = 0x14;
                    uVar12 = 0x1db;
                    uVar7 = 0x2c713fe9;
                  }
                  func_0x0c35e5e0(uVar16,uVar7,0x2c713a4d,uVar12);
                  func_0x0c090914(iVar6);
                  *(undefined4 *)(param_1 + 0x908) = 0;
                  *(undefined4 *)(param_1 + 0x90c) = 0;
                  *(undefined4 *)(param_1 + 0x910) = 0;
                  *(undefined4 *)(param_1 + 0x914) = 0;
                  *(undefined4 *)(param_1 + 0x918) = 0;
                  *(undefined4 *)(param_1 + 0x91c) = 0;
                  uVar16 = *(undefined4 *)(param_1 + 0x3c);
                  func_0x0c35d0f0(param_1 + 0x908);
                  func_0x0c35d0ce(param_1 + 0x908,0x2c6aad0e);
                  func_0x0c35d0ce(param_1 + 0x908,0x2c6aaf2d);
                  func_0x0c35d0ce(param_1 + 0x908,uVar16);
                  func_0x0c433618(param_1 + 0x908);
                  uVar16 = *(undefined4 *)(param_1 + 0x908);
                  iVar5 = func_0x0c35d3ac(uVar16);
                  if (iVar5 == 0) {
                    if ((int)((uint)*(byte *)(uVar1 + 0x10) << 0x1f) < 0) {
                      iVar5 = *(int *)(uVar1 + 0x18);
                    }
                    else {
                      iVar5 = uVar1 + 0x11;
                    }
                    unaff_r5 = (int *)func_0x0c3658fc(uVar1,iVar5,uVar16);
                    if (unaff_r5 == (int *)0x0) {
                      func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391);
                      *(undefined4 *)(uVar1 + 0x20) = 0;
                    }
                  }
                  else {
                    iVar6 = func_0x0c434888(uVar16);
                    iVar5 = func_0x0c434888(0x2c714104);
                    iVar5 = func_0x0c071170(iVar5 + iVar6 + 1);
                    if (iVar5 == 0) {
                      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
                      uVar7 = 0x39b;
                      uVar16 = 0;
                      goto LAB_0c369dc4;
                    }
                    func_0x0c068300(iVar5,0x2c714102,uVar16);
                    iVar6 = func_0x0c35d3ac(iVar5);
                    if ((iVar6 != 0) && (iVar6 = func_0x0c36552c(uVar1,iVar5), iVar6 == 0)) {
                      func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
                    }
                    unaff_r5 = (int *)0x0;
                    *(undefined1 *)(param_1 + 0xd0c) = 6;
                    *(undefined1 *)(param_1 + 0xd28) = 0x15;
                    *(undefined4 *)(param_1 + 0xd34) = 0;
                    *(undefined4 *)(param_1 + 0xd38) = 0;
                    *(undefined4 *)(param_1 + 0xd2c) = 0;
                    *(undefined4 *)(param_1 + 0xdd4) = 0;
                    *(undefined4 *)(param_1 + 0xd30) = 0;
                    *(undefined4 *)(param_1 + 0xd3c) = uVar16;
                    *(int *)(param_1 + 0xdc0) = iVar5;
                    func_0x0c09cea0(param_1 + 0xdf8);
                    piVar20 = *(int **)(param_1 + 0xd34);
                    func_0x0c09986c(param_1 + 0xd08);
                    if (piVar20 == (int *)0x0) {
                      func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
                      if ((int)((uint)*(byte *)(uVar1 + 0x10) << 0x1f) < 0) {
                        iVar6 = *(int *)(uVar1 + 0x18);
                      }
                      else {
                        iVar6 = uVar1 + 0x11;
                      }
                      unaff_r5 = (int *)func_0x0c3658fc(uVar1,iVar6,uVar16);
                      if (unaff_r5 == (int *)0x0) {
                        piVar20 = (int *)0x0;
                        func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
                        *(undefined1 *)(param_1 + 0xd0c) = 6;
                        *(undefined4 *)(param_1 + 0xdc0) = uVar16;
                        *(undefined1 *)(param_1 + 0xd28) = 0x15;
                        *(undefined4 *)(param_1 + 0xd34) = 0;
                        *(undefined4 *)(param_1 + 0xd38) = 0;
                        *(undefined4 *)(param_1 + 0xd2c) = 0;
                        *(undefined4 *)(param_1 + 0xdd4) = 0;
                        *(undefined4 *)(param_1 + 0xd30) = 0;
                        *(int *)(param_1 + 0xd3c) = iVar5;
                        func_0x0c09cea0(param_1 + 0xdf8);
                        iVar6 = *(int *)(param_1 + 0xd34);
                        func_0x0c09986c(param_1 + 0xd08);
                        if (iVar6 == 0) {
                          func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
                        }
                        else {
                          func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd);
                          *(int *)(uVar1 + 0x20) = iVar6;
                          piVar20 = (int *)0x0;
                        }
                      }
                      else {
                        func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
                        iVar6 = func_0x0c36552c(uVar1,iVar5);
                        if (iVar6 == 0) {
                          func_0x0c090b8c();
                          func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
                        }
                      }
                    }
                    else {
                      func_0x0c068494(piVar20);
                      func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
                      *(int **)(uVar1 + 0x20) = piVar20;
                    }
                    func_0x0c070790(iVar5);
                  }
                  func_0x0c35d024(param_1 + 0x908);
                  if (unaff_r5 != (int *)0x0) {
                    func_0x0c068350(param_1 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
                    func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
                    *(undefined4 *)(param_1 + 0x34) = 0;
                    cRam200d5a18 = '\0';
                    *(undefined4 *)(param_1 + 0x28) = 0;
                    *(int *)(param_1 + 0x38) = param_1 + 0xe0;
                    unaff_r8 = 0;
                    *(undefined4 *)(param_1 + 0x1c) = 0;
                    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
                    unaff_r6 = (int *)(param_1 + 0x34);
                    goto LAB_0c36a7f2;
                  }
                  func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
                  if ((int)((uint)*(byte *)(uVar1 + 0x10) << 0x1f) < 0) {
                    iVar5 = *(int *)(uVar1 + 0x18);
                  }
                  else {
                    iVar5 = uVar1 + 0x11;
                  }
                  iVar5 = func_0x0c35d3ac(iVar5);
                  if (iVar5 != 0) {
                    if ((int)((uint)*(byte *)(uVar1 + 0x10) << 0x1f) < 0) {
                      iVar5 = *(int *)(uVar1 + 0x18);
                    }
                    else {
                      iVar5 = uVar1 + 0x11;
                    }
                    iVar5 = func_0x0c36552c(uVar1,iVar5);
                    if (iVar5 == 0) {
                      func_0x0c090b8c(0);
                      func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb);
                    }
                  }
                  func_0x0c434888();
                  func_0x0c0781a8(param_1 + 0xd08);
                  FUN_0c3690e4(uVar1,param_1 + 0xd08);
                  func_0x0c0761d8(param_1 + 0xd08);
                  goto LAB_0c36a54a;
                }
                puVar3 = (undefined4 *)func_0x0c064120();
                uVar16 = func_0x0c068494(*puVar3);
                func_0x0c06a09c(0x2c624736,uVar16,0x2c624655,0x1ca);
              }
              else {
                puVar3 = (undefined4 *)func_0x0c064120();
                uVar16 = func_0x0c068494(*puVar3);
                func_0x0c06a09c(0x2c624736,uVar16,0x2c624655,0x1c7);
                *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
              }
              *(undefined4 *)(uVar1 + 0x20) = *(undefined4 *)(param_1 + 0x2c);
              func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
              func_0x0c434888();
              func_0x0c0781a8(param_1 + 0xd08);
              FUN_0c3690e4(uVar1,param_1 + 0xd08);
              func_0x0c0761d8(param_1 + 0xd08);
              uVar16 = *(undefined4 *)(uVar1 + 0x2c);
              *(undefined4 *)(param_1 + 0xd08) = *(undefined4 *)(uVar1 + 0x28);
              *(undefined4 *)(param_1 + 0xd0c) = uVar16;
              *(undefined4 *)(uVar1 + 0x28) = 0;
              *(undefined4 *)(uVar1 + 0x2c) = 0;
              func_0x0c46978e(param_1 + 0xd08);
              func_0x0c090914(iVar6);
              goto LAB_0c369336;
            }
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
            uVar7 = 0x273;
LAB_0c369dc4:
            uVar22 = func_0x0c064b8a(0x2c71199a,uVar7,0);
            iVar5 = *(int *)(uVar1 + 0x118);
            uVar15 = ((int)uVar22 - iVar5 >> 5) + 1;
            uVar22 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),uVar15);
          } while (uVar15 < 0x8000000);
        } while( true );
      }
      uVar9 = (int)*(int **)(uVar1 + 0x5c) - iVar5;
      if (uVar9 < 0x7ffffff9) {
        uVar9 = ((int)uVar9 >> 2) << 1;
        if (uVar9 < uVar15) {
          uVar9 = uVar15;
        }
      }
      else {
        uVar9 = 0x3fffffff;
      }
      func_0x0c187df8(param_1 + 0xd08,uVar9);
      if (*(int **)(param_1 + 0xd10) != (int *)0x0) {
        **(int **)(param_1 + 0xd10) = iVar6;
      }
      *(int *)(param_1 + 0xd10) = *(int *)(param_1 + 0xd10) + 4;
      func_0x0c187582(uVar1 + 0x54,param_1 + 0xd08);
      func_0x0c18755e(param_1 + 0xd08);
    }
  }
  else {
    if (*(int *)(*piVar14 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar14,iVar5,0x130);
    if ((*(int *)(iVar5 + 300) != 0) && (*(int *)(iVar5 + 0x128) != 0)) {
      uVar16 = func_0x0c071170(*(int *)(iVar5 + 0x128) * 0x50);
      *(undefined4 *)(*piVar14 + 300) = uVar16;
      func_0x0c4349f0(*(undefined4 *)(*piVar14 + 300),*(undefined4 *)(iVar5 + 300),
                      *(int *)(iVar5 + 0x128) * 0x50);
    }
  }
  func_0x0c3682d4(uVar1);
  func_0x0c03cc28(uVar1 + 0x3c);
  func_0x0c434888();
  func_0x0c0781a8(param_1 + 0xd08);
  FUN_0c3690e4(uVar1,param_1 + 0xd08);
  func_0x0c0761d8(param_1 + 0xd08);
  func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
LAB_0c36a54a:
  if (*(int *)(uVar1 + 0x28) != 0) {
    *(int *)(param_1 + 0xd08) = *(int *)(uVar1 + 0x28);
    uVar16 = *(undefined4 *)(uVar1 + 0x2c);
    *(undefined4 *)(uVar1 + 0x28) = 0;
    *(undefined4 *)(uVar1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0xd0c) = uVar16;
    func_0x0c46978e(param_1 + 0xd08);
  }
LAB_0c369336:
  func_0x0c46978e(param_1 + 0x3c);
  func_0x0c0761d8(param_1 + 0x4c);
  func_0x0c35d024(param_1 + 0x58);
  return;
LAB_0c36a7f2:
  iVar8 = 0x2c71433f;
  uVar22 = func_0x0c06e7d6(2,unaff_r6);
  iVar6 = (int)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  if (iVar5 != -1) {
    if (iVar5 < 0x70) {
      if (0x61 < iVar5) {
        piVar14 = (int *)&UNK_0c36a814;
        piVar11 = unaff_r5;
        switch(iVar5) {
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
          iVar5 = iVar6 << 4;
          goto code_r0x0c3ea864;
        }
      }
    }
    else if (iVar5 == 0x78) {
      cRam200d5a18 = '\x01';
    }
    goto LAB_0c36a7f2;
  }
  iVar5 = func_0x0c06f508();
  uVar15 = *(uint *)(iVar5 + 8);
  if (1 < (int)uVar15) {
    uVar16 = 0x2c714348;
LAB_0c36a882:
    func_0x0c06a09c(uVar16);
    goto LAB_0c36a8d6;
  }
  iVar5 = func_0x0c06f508();
  unaff_r5 = *(int **)(iVar5 + 8);
  if (unaff_r5 == (int *)0x1) goto code_r0x0c36a894;
LAB_0c36aa68:
  iVar5 = 0x2c713a47;
  if (unaff_r8 != 0) {
    iVar5 = unaff_r8;
  }
  func_0x0c0669b4(param_1 + 0x508,iVar5);
  iVar5 = func_0x0c064ea8(param_1 + 0x508,0x2c65c350);
  if (iVar5 == 0) {
    func_0x0c06a110(param_1 + 0x508);
    goto LAB_0c36a8d6;
  }
  func_0x0c35c498(param_1 + 0x44);
  iVar6 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(iVar6 + 0xa8) = 0;
  *(undefined **)(iVar6 + 0xac) = &UNK_0c436785;
  *(undefined4 *)(iVar6 + 0xb0) = 0;
  func_0x0c06a0ec(iVar5,0x2c7144a6);
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar8 = func_0x0c06f508();
    for (iVar8 = *(int *)(iVar8 + 8); iVar8 < 2; iVar8 = iVar8 + 1) {
      func_0x0c3b6ae0(*(undefined4 *)(param_1 + 0x48),iVar5,unaff_r6[iVar8],
                      *(undefined4 *)(param_1 + 0x1c));
    }
  }
  else {
    unaff_r5 = *(int **)(param_1 + 0x48);
    iVar8 = func_0x0c06f508();
    uVar16 = func_0x0c14da68(unaff_r5,0x10 - *(int *)(iVar8 + 8));
    *(undefined4 *)(param_1 + 0x18) = uVar16;
    iVar8 = func_0x0c06f508();
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar8 + 8);
    *(int *)(param_1 + 4) = param_1 + 0x34;
    while (*(int *)(param_1 + 0x24) < 2) {
      unaff_r8 = *(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x24) * 4);
      uVar15 = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      unaff_r6 = (int *)func_0x0c41eb6c(unaff_r5,param_1 + 0x30,unaff_r8);
      if (unaff_r6 == (int *)0x0) {
        iVar5 = func_0x0c06f4ac();
        func_0x0c06a0ec(iVar5 + 0x1ac,0x2c7144da,unaff_r8);
        goto LAB_0c36a8d6;
      }
      if (*(int *)(param_1 + 0x20) == -1) {
        uVar15 = func_0x0c469aaa();
      }
      else {
        uVar15 = *(uint *)(param_1 + 0x28);
      }
      iVar8 = param_1 + 0xd08;
      *(uint *)(param_1 + 0x10) = uVar15 | 0x20;
      func_0x0c3b4214(iVar8,0x400,unaff_r8,1);
      func_0x0c41e44a(param_1 + 0x308,unaff_r8,*(undefined4 *)(param_1 + 0x1c));
      uVar16 = func_0x0c434888(param_1 + 0x308);
      *(undefined4 *)(param_1 + 0x14) = uVar16;
      func_0x0c0669b4(param_1 + 0x908,0x2c714ba4);
      func_0x0c3b4214(param_1 + 0x90e,0x3f8,unaff_r8,0);
      if (*(int *)(param_1 + 0x14) != 0) {
        func_0x0c0669b4(iVar8,param_1 + 0x308);
        iVar4 = *(int *)(param_1 + 0x14);
        iVar18 = *(int *)(param_1 + 0x14);
        *(undefined1 *)(iVar8 + iVar4) = 0x5f;
        func_0x0c3b4214(iVar4 + 1 + iVar8,0x401 - iVar18,unaff_r8,0);
      }
      uVar15 = param_1 + 0x908;
      uVar22 = func_0x0c16f950(unaff_r5,unaff_r6,*(undefined4 *)(param_1 + 0x30));
      iVar8 = (int)((ulonglong)uVar22 >> 0x20);
      *(int *)(param_1 + 8) = (int)uVar22;
      *(int *)(param_1 + 0x14) = iVar8;
      if (iVar8 == 6) {
LAB_0c36abd8:
        func_0x0c3b6668(unaff_r5);
        goto LAB_0c36a8d6;
      }
      func_0x0c14ad84(unaff_r5,unaff_r6);
      if (cRam200d5a18 == '\0') {
        uVar15 = 0;
      }
      else {
        uVar15 = 3;
      }
      func_0x0c4349c0(param_1 + 0x88,0,0x58);
      *(uint *)(param_1 + 0xa4) = uVar15 >> 1 | 0x100;
      unaff_r6 = (int *)(param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0xa8) = 0xd4;
      *(int **)(param_1 + 0x88) = unaff_r5;
      func_0x0c14adb0(unaff_r5,unaff_r6);
      func_0x0c4349c0(param_1 + 0xcc,0,0x14);
      uVar15 = *(uint *)(param_1 + 0x14);
      iVar8 = func_0x0c17eb40(param_1 + 0x88,extraout_r1,*(undefined4 *)(param_1 + 8));
      if (iVar8 != 0) {
LAB_0c36acce:
        func_0x0c16a51e(unaff_r5,param_1 + 0xcc);
        func_0x0c14ad84(unaff_r5,*(undefined4 *)(param_1 + 0xac));
        func_0x0c14ad84(unaff_r5,*(undefined4 *)(param_1 + 0xb4));
        func_0x0c180db6(param_1 + 0x8c);
        goto LAB_0c36abd8;
      }
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x90);
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x94);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xa0);
      func_0x0c14adb0(*(undefined4 *)(param_1 + 0x88),unaff_r6);
      if (*(char *)(param_1 + 0xa4) == '\0') {
        uVar16 = 1;
      }
      else {
        uVar16 = 0x41;
      }
      func_0x0c180da0(unaff_r6,uVar16);
      unaff_r8 = *(int *)(param_1 + 0x90);
      uVar15 = param_1 + 0x70;
      *(uint *)(param_1 + 0xc) = uVar15;
      iVar8 = func_0x0c180d28(uVar15,*(int *)(param_1 + 0x74) + unaff_r8);
      *(int *)(param_1 + 0x10) = iVar8;
      if (iVar8 != 0) {
        func_0x0c180db6(*(undefined4 *)(param_1 + 0xc));
        goto LAB_0c36acce;
      }
      func_0x0c434b28(*(int *)(param_1 + 0x70) + unaff_r8,*(int *)(param_1 + 0x70),
                      *(undefined4 *)(param_1 + 0x74));
      func_0x0c4349f0(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x8c),unaff_r8);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + unaff_r8;
      func_0x0c180db6(unaff_r6);
      uVar15 = *(uint *)(param_1 + 0x7c);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x78);
      *(uint *)(param_1 + 0x98) = uVar15;
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x84);
      func_0x0c16a51e(unaff_r5,param_1 + 0xcc);
      func_0x0c14ad84(unaff_r5,*(undefined4 *)(param_1 + 0xac));
      func_0x0c14ad84(unaff_r5,*(undefined4 *)(param_1 + 0xb4));
      unaff_r6 = *(int **)(param_1 + 0x8c);
      unaff_r8 = *(int *)(param_1 + 0x90);
      if (unaff_r6 == (int *)0x0) goto LAB_0c36abd8;
      func_0x0c3b6714(0x200d59f0,param_1 + 0x908,*(undefined4 *)(param_1 + 0x10));
      func_0x0c06a0ec(iVar5,0x2c7144ef,param_1 + 0xd08,unaff_r8);
      func_0x0c06a0ec(iVar5,0x2c714513,param_1 + 0xd08,unaff_r8);
      func_0x0c3b4284(iVar5,unaff_r6,unaff_r8);
      func_0x0c06a0ec(iVar5,0x2c714532);
      func_0x0c14ad84(unaff_r5,unaff_r6);
      iVar8 = func_0x0c06f508();
      iVar18 = *(int *)(param_1 + 0x24) - *(int *)(iVar8 + 8);
      iVar8 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar18 * 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar8 + iVar18 * 8 + 4) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    iVar18 = (*(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c)) * 4 + 0x18;
    for (iVar8 = 0; uVar15 = *(uint *)(iVar6 + 0x2c), iVar8 < (int)uVar15; iVar8 = iVar8 + 1) {
      iVar4 = *(int *)(*(int *)(iVar6 + 0x38) + iVar8 * 4);
      if (-1 < iVar4 << 0x1f) {
        uVar15 = (uint)(*(byte *)(iVar4 + 7) >> 7);
        uVar22 = func_0x0c486004(((*(uint *)(iVar4 + 4) & 0x7fffffff) << uVar15) + (0x11 - uVar15));
        uVar16 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
        uVar22 = func_0x0c48cbb8(uVar16);
        iVar4 = func_0x0c486638((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        iVar18 = iVar18 + 4 + iVar4 * 4;
      }
    }
    puVar3 = (undefined4 *)func_0x0c14ad62(iVar6,iVar18 + 1);
    if (puVar3 == (undefined4 *)0x0) {
      uVar16 = 0x2c714537;
      unaff_r6 = (int *)0x0;
      goto LAB_0c36a882;
    }
    *puVar3 = *(undefined4 *)(iVar6 + 0x24);
    puVar3[1] = *(undefined4 *)(iVar6 + 0x2c);
    puVar3[2] = *(undefined4 *)(iVar6 + 0x28);
    puVar3[3] = *(undefined4 *)(iVar6 + 0x30);
    puVar3[4] = *(undefined4 *)(iVar6 + 0x3c);
    func_0x0c4349f0(puVar3 + 5,*(undefined4 *)(iVar6 + 0x34),*(int *)(iVar6 + 0x24) << 2);
    iVar8 = *(int *)(iVar6 + 0x24);
    func_0x0c4349f0(puVar3 + iVar8 + 5,*(undefined4 *)(iVar6 + 0x38),*(int *)(iVar6 + 0x2c) << 2);
    iVar4 = iVar8 * 4 + 0x14 + *(int *)(iVar6 + 0x2c) * 4;
    puVar3[*(int *)(iVar6 + 0x2c) + iVar8 + 5] = (iVar18 - iVar4) + -4;
    *(int *)(param_1 + 0x28) = iVar4 + 4;
    *(undefined4 *)(param_1 + 0xd08) = 0;
    while (*(int *)(param_1 + 0x2c) < *(int *)(iVar6 + 0x2c)) {
      iVar8 = *(int *)(*(int *)(iVar6 + 0x38) + *(int *)(param_1 + 0x2c) * 4);
      *(int *)(param_1 + 0x24) = iVar8;
      if (-1 < iVar8 << 0x1f) {
        uVar15 = (uint)(*(byte *)(iVar8 + 7) >> 7);
        uVar9 = ((*(uint *)(*(int *)(param_1 + 0x24) + 4) & 0x7fffffff) << uVar15) + (0x11 - uVar15)
        ;
        uVar22 = func_0x0c486004(uVar9);
        uVar16 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fd00000);
        uVar22 = func_0x0c48cbb8(uVar16);
        uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
        func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40100000);
        uVar16 = func_0x0c486638();
        iVar8 = *(int *)(param_1 + 0x28);
        *(undefined4 *)((int)puVar3 + iVar8) = uVar16;
        iVar8 = iVar8 + 4;
        *(int *)(param_1 + 0x28) = iVar8;
        func_0x0c4349f0((int)puVar3 + iVar8,*(undefined4 *)(param_1 + 0x24),uVar9);
        iVar8 = *(int *)(param_1 + 0x28);
        *(undefined4 *)((int)puVar3 + iVar8) = 1;
        iVar8 = iVar8 + uVar9;
        uVar15 = uVar9 & 3;
        *(int *)(param_1 + 0x28) = iVar8;
        if (uVar15 != 0) {
          if ((int)uVar9 < 1) {
            uVar15 = -(-uVar9 & 3);
          }
          func_0x0c4349f0((int)puVar3 + iVar8,param_1 + 0xd08,4 - uVar15);
          *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + (4 - uVar15);
        }
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    func_0x0c06a0ec(iVar5,0x2c7144ef,0x2c714553,iVar18);
    func_0x0c06a0ec(iVar5,0x2c714513,0x2c714553,iVar18);
    func_0x0c3b4284(iVar5,puVar3,iVar18);
    func_0x0c06a0ec(iVar5,0x2c714532);
    func_0x0c14ad54(iVar6,puVar3);
    iVar8 = func_0x0c06f508();
    for (iVar8 = *(int *)(iVar8 + 8); iVar8 < 2; iVar8 = iVar8 + 1) {
      uVar22 = func_0x0c06f508();
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) + (iVar8 - *(int *)((int)uVar22 + 8)) * 8);
      func_0x0c35baf8(unaff_r5,(int)((ulonglong)uVar22 >> 0x20),*puVar3,puVar3[1]);
    }
    func_0x0c14ad84(unaff_r5,*(undefined4 *)(param_1 + 0x18));
  }
  func_0x0c14c22c(*(undefined4 *)(param_1 + 0x48));
  func_0x0c14cb08(iVar6);
  func_0x0c06a1e0(iVar5);
  goto LAB_0c36a964;
code_r0x0c36a894:
  iVar5 = func_0x0c06f508();
  iVar5 = func_0x0c2ffc38(*(undefined4 *)(param_1 + *(int *)(iVar5 + 8) * 4 + 0x34),param_1 + 0xd08)
  ;
  if (iVar5 != 0) goto code_r0x0c36a8b8;
  goto LAB_0c36a928;
code_r0x0c36a8b8:
  puVar3 = (undefined4 *)func_0x0c064120();
  *(undefined4 *)(param_1 + 0x2c) = *puVar3;
  puVar3 = (undefined4 *)func_0x0c064120();
  uVar15 = func_0x0c068494(*puVar3);
  func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(param_1 + 0x2c));
LAB_0c36a8d6:
  uVar22 = func_0x0c06a344(1);
  uVar9 = (uint)((ulonglong)uVar22 >> 0x20);
  param_1 = (int)uVar22;
  unaff_r4 = uVar1 + (uint)(0x70 < uVar1) + param_1;
  unaff_r6 = (int *)((int)unaff_r6 * 2 + (uint)(0x70 < unaff_r4));
  param_2 = (((int)uVar9 >> (uVar9 & 0xff)) - uVar15) - (uint)(unaff_r4 < 0x71);
  goto code_r0x0c36a8f4;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(uVar1,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(uVar1,0xfffffffe,unaff_r6,unaff_r8);
    unaff_r8 = unaff_r8 + (uint)((int *)0xfffffffe < unaff_r6);
    if (0x200d5a17 < (int)unaff_r6) break;
    func_0x0c109120(uVar1,0,5);
    uVar22 = func_0x0c48606c(*unaff_r5,unaff_r5[1]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x2c69f4cf);
    uVar22 = func_0x0c486028(unaff_r5[2]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x2c71433f);
    uVar22 = func_0x0c486028(unaff_r5[3]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,piVar20);
    uVar22 = func_0x0c486028(unaff_r5[4]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x2c65c393);
    uVar22 = func_0x0c486028(unaff_r5[5]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    unaff_r5 = unaff_r5 + 6;
    unaff_r6 = (int *)((int)unaff_r6 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar14 = unaff_r6;
    func_0x0c107232(uVar1);
    func_0x0c1097be(uVar1,0xfffffffe,piVar20);
    uVar22 = func_0x0c486028(unaff_r5[-6]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x200d5a18);
    uVar22 = func_0x0c486028(unaff_r5[-5]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x2c71433f);
    uVar22 = func_0x0c486028(unaff_r5[-4]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x2c65c393);
    uVar22 = func_0x0c486028(unaff_r5[-3]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x2c759e61);
    uVar22 = func_0x0c486004(unaff_r5[-2]);
    uVar16 = (undefined4)((ulonglong)uVar22 >> 0x20);
    func_0x0c107232(uVar1,uVar16,(int)uVar22,uVar16);
    func_0x0c1097be(uVar1,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(uVar1,0xfffffffe,piVar14,unaff_r8);
    unaff_r6 = (int *)((int)piVar14 + 1);
    unaff_r8 = unaff_r8 + (uint)((int *)0xfffffffe < piVar14);
    iVar8 = *(int *)(param_1 + 4);
    piVar11 = unaff_r5;
code_r0x0c3ea84c:
    unaff_r5 = piVar11 + 8;
    if (iVar8 <= (int)piVar14) break;
    func_0x0c109120(uVar1,0,6);
    iVar5 = *piVar11;
    iVar6 = piVar11[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar5,iVar6);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(uVar1,*(int *)(uVar1 + 0xc) + -0x40,0);
  func_0x0c0ffd16(uVar1);
  return;
}


