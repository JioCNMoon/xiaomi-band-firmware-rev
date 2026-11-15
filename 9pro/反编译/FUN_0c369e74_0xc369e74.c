//  @ 0xc369e74  (thumb)

/* WARNING: Instruction at (ram,0x0c3ea850) overlaps instruction at (ram,0x0c3ea84e)
    */

void FUN_0c369e74(undefined4 param_1,uint param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int *piVar14;
  uint unaff_r4;
  uint uVar15;
  int unaff_r5;
  int *piVar16;
  undefined4 unaff_r6;
  int *piVar17;
  int unaff_r7;
  int iVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int *unaff_r11;
  bool bVar22;
  undefined8 uVar23;
  
  while( true ) {
    func_0x0c471028(unaff_r7 + 0x908,param_2);
    iVar18 = *(int *)(unaff_r7 + 0x910);
    if (iVar18 != 0) {
      func_0x0c469766(iVar18,unaff_r7 + 0xd08);
    }
    iVar20 = *(int *)(unaff_r4 + 0x118);
    iVar6 = *(int *)(unaff_r4 + 0x11c);
    *(int *)(unaff_r7 + 0x910) = iVar18 + 0x20;
    while (iVar4 = *(int *)(unaff_r7 + 0x90c), iVar20 != iVar6) {
      iVar4 = iVar4 + -0x20;
      *(int *)(unaff_r7 + 0x2c) = iVar6 + -0x20;
      func_0x0c469766(iVar4);
      iVar6 = *(int *)(unaff_r7 + 0x2c);
      *(int *)(unaff_r7 + 0x90c) = iVar4;
    }
    uVar10 = *(undefined4 *)(unaff_r4 + 0x11c);
    iVar6 = *(int *)(unaff_r4 + 0x118);
    *(int *)(unaff_r4 + 0x11c) = iVar18 + 0x20;
    *(undefined4 *)(unaff_r7 + 0x910) = uVar10;
    iVar18 = *(int *)(unaff_r4 + 0x120);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x914);
    *(int *)(unaff_r4 + 0x118) = iVar4;
    *(int *)(unaff_r7 + 0x90c) = iVar6;
    *(undefined4 *)(unaff_r4 + 0x120) = uVar10;
    *(int *)(unaff_r7 + 0x914) = iVar18;
    *(int *)(unaff_r7 + 0x908) = iVar6;
    while (*(int *)(unaff_r7 + 0x910) != iVar6) {
      *(int *)(unaff_r7 + 0x910) = *(int *)(unaff_r7 + 0x910) + -0x20;
      func_0x0c4697da();
    }
    if (iVar6 != 0) {
      func_0x0c4908d4(iVar6,iVar18 - iVar6);
    }
    func_0x0c4697da(unaff_r7 + 0xd08);
    func_0x0c094f70(unaff_r6);
    iVar18 = func_0x0c09ba60(unaff_r4 + 0xd8);
    if (iVar18 == 0) break;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c713de0,0x273);
    uVar10 = 0x273;
LAB_0c369dc4:
    uVar23 = func_0x0c064b8a(0x2c71199a,uVar10,0);
    iVar6 = *(int *)(unaff_r4 + 0x118);
    uVar3 = ((int)uVar23 - iVar6 >> 5) + 1;
    uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),uVar3);
    if (0x7ffffff < uVar3) {
LAB_0c369de0:
      uVar23 = func_0x0c064b80();
    }
    uVar3 = (int)((ulonglong)uVar23 >> 0x20) - iVar6;
    if (uVar3 < 0x7fffffc1) {
      param_2 = ((int)uVar3 >> 5) << 1;
      if (param_2 < (uint)uVar23) {
        param_2 = (uint)uVar23;
      }
    }
    else {
      param_2 = 0x7ffffff;
    }
  }
  func_0x0c0761d8(unaff_r7 + 0x508);
  iVar18 = func_0x0c0949f8(unaff_r5);
  if (iVar18 == 0) {
    iVar18 = func_0x0c0944ac(*(undefined4 *)(unaff_r5 + 8),*(undefined4 *)(unaff_r5 + 4));
    *(int *)(unaff_r7 + 0x2c) = iVar18;
    if (iVar18 == 0) {
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
      func_0x0c35e5e0(1,0x2c713ee3,0x2c713a4d,0x1d2);
      *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r4 + 0x28);
      iVar18 = *(int *)(unaff_r4 + 0x2c);
      *(int *)(unaff_r7 + 0x48) = iVar18;
      if (iVar18 != 0) {
        piVar5 = (int *)(iVar18 + 4);
        do {
          ExclusiveAccess(piVar5);
          bVar22 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar22);
        *piVar5 = *piVar5 + 1;
      }
      *(undefined4 *)(unaff_r7 + 0x508) = 0;
      *(undefined4 *)(unaff_r7 + 0x50c) = 0;
      *(undefined4 *)(unaff_r7 + 0x510) = 0;
      *(undefined4 *)(unaff_r7 + 0x514) = 0;
      *(undefined4 *)(unaff_r7 + 0x518) = 0;
      *(undefined4 *)(unaff_r7 + 0x51c) = 0;
      func_0x0c35d0f0(unaff_r7 + 0x508);
      if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
        uVar3 = *(uint *)(unaff_r4 + 0x14);
        iVar18 = *(int *)(unaff_r4 + 0x18);
      }
      else {
        uVar3 = (uint)(*(byte *)(unaff_r4 + 0x10) >> 1);
        iVar18 = unaff_r4 + 0x11;
      }
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      *(undefined4 *)(unaff_r7 + 0x74) = 0;
      *(undefined4 *)(unaff_r7 + 0x78) = 0;
      func_0x0c0780e8(unaff_r7 + 0x70,iVar18,uVar3,uVar3 + 0xe);
      func_0x0c0782c0(unaff_r7 + 0x70,0x2c70ae9f,0xe);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x70) << 0x1f) < 0) {
        iVar18 = *(int *)(unaff_r7 + 0x78);
      }
      else {
        iVar18 = unaff_r7 + 0x71;
      }
      iVar18 = func_0x0c35d3d4(unaff_r7 + 0x508,iVar18);
      if (iVar18 == 0) {
        func_0x0c433618(unaff_r7 + 0x508);
        func_0x0c45d574(unaff_r7 + 0x908);
        iVar18 = func_0x0c34f61c(unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x508));
        if (*(char *)(iVar18 + 0x30) == '\0') {
          if (((*(short *)(unaff_r7 + 0x916) == 3) &&
              (iVar18 = func_0x0c34f874(unaff_r7 + 0x908,0x2c64c854), iVar18 != 0)) &&
             (iVar18 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854),
             (int)((uint)*(ushort *)(iVar18 + 0xe) << 0x15) < 0)) {
            func_0x0c34f7d8(unaff_r7 + 0x908,0x2c64c854);
            iVar18 = func_0x0c34f43c();
            if ((iVar18 == 0) || (iVar18 = func_0x0c434888(), iVar18 == 0)) {
              uVar10 = 0x2b4;
              uVar11 = 0x2c713c90;
              goto LAB_0c36a064;
            }
            iVar18 = func_0x0c34f874(unaff_r7 + 0x908,0x2c661ff0);
            if ((iVar18 == 0) ||
               (iVar18 = func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0),
               -1 < (int)((uint)*(ushort *)(iVar18 + 0xe) << 0x15))) {
              uVar10 = 0x2c62996e;
            }
            else {
              func_0x0c34f7d8(unaff_r7 + 0x908,0x2c661ff0);
              uVar10 = func_0x0c34f43c();
            }
            *(undefined4 *)(unaff_r7 + 0x28) = uVar10;
            uVar10 = func_0x0c434888(uVar10);
            func_0x0c0781a8(unaff_r7 + 0x88,*(undefined4 *)(unaff_r7 + 0x28),uVar10);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
              uVar3 = *(uint *)(unaff_r7 + 0x8c);
              if (uVar3 == 0) goto LAB_0c36a0f8;
              pcVar19 = *(char **)(unaff_r7 + 0x90);
LAB_0c36a18a:
              pcVar8 = pcVar19 + uVar3;
              pcVar1 = pcVar19;
              do {
                pcVar13 = pcVar1;
                if (pcVar8 == pcVar13) goto LAB_0c36a0f8;
              } while ((*pcVar13 != '$') && (pcVar1 = pcVar13 + 1, *pcVar13 != '{'));
              if (pcVar19 != pcVar13) goto LAB_0c36a0f8;
              do {
                *(char **)(unaff_r7 + 0x28) = pcVar8 + -1;
                iVar18 = func_0x0c076f62(0x2c663460,1);
                pcVar8 = *(char **)(unaff_r7 + 0x28);
                if (iVar18 != 0) {
                  iVar18 = (int)pcVar8 - (int)pcVar19;
                  goto LAB_0c36a1be;
                }
              } while (pcVar19 != pcVar8);
              iVar18 = -1;
LAB_0c36a1be:
              iVar6 = func_0x0c434888(0x2c663460);
              if (uVar3 - iVar6 != iVar18) goto LAB_0c36a0f8;
              if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                uVar3 = *(uint *)(unaff_r7 + 0x8c);
              }
              else {
                uVar3 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
              }
              func_0x0c45e832((undefined4 *)(unaff_r7 + 0xd08),(undefined4 *)(unaff_r7 + 0x88),2,
                              uVar3 - 3);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x90),
                                *(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
              }
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xd08);
              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xd0c);
              *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xd10);
              iVar18 = *(int *)(unaff_r7 + 0x44);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
                uVar3 = *(uint *)(unaff_r7 + 0x8c);
              }
              else {
                uVar3 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
              }
              if (uVar3 == 0) goto LAB_0c36a0fa;
              func_0x0c07813e(unaff_r7 + 0xe0,unaff_r11);
              iVar6 = func_0x0c07833a(unaff_r7 + 0xe0,0x2c709c00);
              *(undefined4 *)(unaff_r7 + 0x308) = 0;
              *(undefined4 *)(unaff_r7 + 0x30c) = 0;
              *(undefined4 *)(unaff_r7 + 0x310) = 0;
              puVar2 = (undefined4 *)(unaff_r7 + 0xd08);
              bVar22 = (int)((uint)*(byte *)(unaff_r7 + 0xe0) << 0x1f) < 0;
              if (bVar22) {
                iVar6 = *(int *)(unaff_r7 + 0xe8);
              }
              *puVar2 = 0x2c714b6c;
              if (!bVar22) {
                iVar6 = unaff_r7 + 0xe1;
              }
              *(int *)(unaff_r7 + 0xd0c) = unaff_r7 + 0x88;
              *(undefined4 **)(unaff_r7 + 0xd18) = puVar2;
              func_0x0c471260(iVar6,puVar2,unaff_r7 + 0x308);
              func_0x0c46995c(puVar2);
              *(int *)(iVar18 + 0x128) =
                   (*(int *)(unaff_r7 + 0x30c) - *(int *)(unaff_r7 + 0x308) >> 4) * -0x33333333;
              uVar10 = func_0x0c071170();
              *(undefined4 *)(iVar18 + 300) = uVar10;
              func_0x0c4349f0(uVar10,*(undefined4 *)(unaff_r7 + 0x308),
                              *(int *)(iVar18 + 0x128) * 0x50);
              piVar17 = (int *)0xffffffff;
              unaff_r11 = (int *)0xffffffff;
              for (piVar5 = (int *)0x0; (int)piVar5 < *(int *)(iVar18 + 0x128);
                  piVar5 = (int *)((int)piVar5 + 1)) {
                iVar6 = *(int *)(iVar18 + 300);
                *(int *)(unaff_r7 + 0x28) = (int)piVar5 * 0x50;
                iVar6 = func_0x0c434c78(iVar6 + (int)piVar5 * 0x50,0x2c68fa91);
                piVar16 = piVar5;
                if ((iVar6 != 0) &&
                   (iVar6 = func_0x0c434c78(*(int *)(iVar18 + 300) + *(int *)(unaff_r7 + 0x28),
                                            0x2c654f15), piVar16 = unaff_r11, iVar6 == 0)) {
                  piVar17 = piVar5;
                }
                unaff_r11 = piVar16;
              }
              if ((1 < (int)piVar17 + 1U) || (piVar17 = unaff_r11, 1 < (int)unaff_r11 + 1U)) {
                func_0x0c0669b4(puVar2,*(undefined4 *)(iVar18 + 300));
                iVar6 = (int)piVar17 * 0x50;
                func_0x0c0669b4(unaff_r7 + 0xd18,*(int *)(iVar18 + 300) + 0x10);
                func_0x0c0669b4(*(int *)(iVar18 + 300),*(int *)(iVar18 + 300) + iVar6);
                func_0x0c0669b4(*(int *)(iVar18 + 300) + 0x10,*(int *)(iVar18 + 300) + iVar6 + 0x10)
                ;
                func_0x0c0669b4(*(int *)(iVar18 + 300) + iVar6,puVar2);
                func_0x0c0669b4(*(int *)(iVar18 + 300) + iVar6 + 0x10,unaff_r7 + 0xd18);
              }
              func_0x0c187518(unaff_r7 + 0x308);
              func_0x0c0761d8(unaff_r7 + 0xe0);
            }
            else {
              uVar3 = (uint)(*(byte *)(unaff_r7 + 0x88) >> 1);
              if (uVar3 != 0) {
                pcVar19 = (char *)(unaff_r7 + 0x89);
                goto LAB_0c36a18a;
              }
LAB_0c36a0f8:
              iVar18 = *(int *)(unaff_r7 + 0x44);
LAB_0c36a0fa:
              *(undefined4 *)(iVar18 + 0x128) = 1;
              uVar10 = func_0x0c071170(0x50);
              *(undefined4 *)(iVar18 + 300) = uVar10;
              func_0x0c068350(uVar10,0xf,0x2c64bb12,0x2c654f15);
              uVar3 = (uint)*(byte *)(unaff_r7 + 0x88);
              bVar22 = (int)(uVar3 << 0x1f) < 0;
              if (bVar22) {
                uVar3 = *(uint *)(unaff_r7 + 0x90);
              }
              if (!bVar22) {
                uVar3 = unaff_r7 + 0x89;
              }
              func_0x0c068350(*(int *)(iVar18 + 300) + 0x10,0x3f,0x2c64bb12,uVar3);
            }
            func_0x0c0761d8(unaff_r7 + 0x88);
          }
          else {
            func_0x0c35e5e0(3,0x2c713c49,0x2c713f87,0x2ae);
          }
        }
        else {
          uVar10 = 0x2aa;
          uVar11 = 0x2c713c1d;
LAB_0c36a064:
          func_0x0c35e5e0(3,uVar11,0x2c713f87,uVar10);
        }
        func_0x0c469c70(unaff_r7 + 0x908);
      }
      else {
        func_0x0c35e5e0(3,0x2c713bf2,0x2c713f87,0x2a2);
      }
      func_0x0c0761d8(unaff_r7 + 0x70);
      func_0x0c35d024(unaff_r7 + 0x508);
      func_0x0c46978e(unaff_r7 + 0x44);
      iVar18 = func_0x0c071170(0x14);
      *(int *)(unaff_r5 + 0x20) = iVar18;
      if (iVar18 == 0) {
        puVar2 = (undefined4 *)func_0x0c064120();
        uVar10 = func_0x0c068494(*puVar2);
        uVar11 = 0x1d5;
LAB_0c369fcc:
        func_0x0c06a09c(0x2c624736,uVar10,0x2c624655,uVar11);
        *(undefined4 *)(unaff_r5 + 0x20) = 0;
        func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
        func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x20));
LAB_0c369fe4:
        uVar10 = 3;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0;
        uVar11 = 0x2c714013;
        uVar12 = 0x1de;
      }
      else {
        iVar18 = func_0x0c0ab878(0x2c626178,*(undefined4 *)(unaff_r5 + 0x24),
                                 *(undefined4 *)(unaff_r5 + 0x28),iVar18);
        if (iVar18 != 0) {
          puVar2 = (undefined4 *)func_0x0c064120();
          uVar10 = func_0x0c068494(*puVar2);
          uVar11 = 0x1d9;
          goto LAB_0c369fcc;
        }
        func_0x0c070790(*(undefined4 *)(unaff_r5 + 0x24));
        if (*(int *)(unaff_r5 + 0x20) == 0) goto LAB_0c369fe4;
        func_0x0c4349f0(*(int *)(unaff_r4 + 0x28) + 0x10c,*(int *)(unaff_r5 + 0x20),0x14);
        uVar10 = 1;
        *(undefined4 *)(*(int *)(unaff_r4 + 0x28) + 0x120) = 0x14;
        uVar12 = 0x1db;
        uVar11 = 0x2c713fe9;
      }
      func_0x0c35e5e0(uVar10,uVar11,0x2c713a4d,uVar12);
      func_0x0c090914(unaff_r5);
      *(undefined4 *)(unaff_r7 + 0x908) = 0;
      *(undefined4 *)(unaff_r7 + 0x90c) = 0;
      *(undefined4 *)(unaff_r7 + 0x910) = 0;
      *(undefined4 *)(unaff_r7 + 0x914) = 0;
      *(undefined4 *)(unaff_r7 + 0x918) = 0;
      *(undefined4 *)(unaff_r7 + 0x91c) = 0;
      uVar10 = *(undefined4 *)(unaff_r7 + 0x3c);
      func_0x0c35d0f0(unaff_r7 + 0x908);
      func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aad0e);
      func_0x0c35d0ce(unaff_r7 + 0x908,0x2c6aaf2d);
      func_0x0c35d0ce(unaff_r7 + 0x908,uVar10);
      func_0x0c433618(unaff_r7 + 0x908);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x908);
      iVar18 = func_0x0c35d3ac(uVar10);
      if (iVar18 == 0) {
        if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
          iVar18 = *(int *)(unaff_r4 + 0x18);
        }
        else {
          iVar18 = unaff_r4 + 0x11;
        }
        piVar5 = (int *)func_0x0c3658fc(unaff_r4,iVar18,uVar10);
        if (piVar5 == (int *)0x0) {
          func_0x0c35e5e0(3,0x2c714053,0x2c714042,0x391);
          *(undefined4 *)(unaff_r4 + 0x20) = 0;
        }
      }
      else {
        unaff_r5 = func_0x0c434888(uVar10);
        iVar18 = func_0x0c434888(0x2c714104);
        iVar18 = func_0x0c071170(iVar18 + unaff_r5 + 1);
        if (iVar18 == 0) {
          func_0x0c35e5e0(3,0x2c6aaf8d,0x2c714042,0x39b);
          uVar10 = 0x39b;
          unaff_r6 = 0;
          goto LAB_0c369dc4;
        }
        func_0x0c068300(iVar18,0x2c714102,uVar10);
        iVar6 = func_0x0c35d3ac(iVar18);
        if ((iVar6 != 0) && (iVar6 = func_0x0c36552c(unaff_r4,iVar18), iVar6 == 0)) {
          func_0x0c35e5e0(2,0x2c714109,0x2c714042,0x3a5);
        }
        piVar5 = (int *)0x0;
        *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
        *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
        *(undefined4 *)(unaff_r7 + 0xd34) = 0;
        *(undefined4 *)(unaff_r7 + 0xd38) = 0;
        *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
        *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
        *(undefined4 *)(unaff_r7 + 0xd30) = 0;
        *(undefined4 *)(unaff_r7 + 0xd3c) = uVar10;
        *(int *)(unaff_r7 + 0xdc0) = iVar18;
        func_0x0c09cea0(unaff_r7 + 0xdf8);
        unaff_r11 = *(int **)(unaff_r7 + 0xd34);
        func_0x0c09986c(unaff_r7 + 0xd08);
        if (unaff_r11 == (int *)0x0) {
          func_0x0c35e5e0(3,0x2c714176,0x2c714042,0x3b5);
          if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
            iVar6 = *(int *)(unaff_r4 + 0x18);
          }
          else {
            iVar6 = unaff_r4 + 0x11;
          }
          piVar5 = (int *)func_0x0c3658fc(unaff_r4,iVar6,uVar10);
          if (piVar5 == (int *)0x0) {
            unaff_r11 = (int *)0x0;
            func_0x0c35e5e0(3,0x2c714199,0x2c714042,0x3b8);
            *(undefined1 *)(unaff_r7 + 0xd0c) = 6;
            *(undefined4 *)(unaff_r7 + 0xdc0) = uVar10;
            *(undefined1 *)(unaff_r7 + 0xd28) = 0x15;
            *(undefined4 *)(unaff_r7 + 0xd34) = 0;
            *(undefined4 *)(unaff_r7 + 0xd38) = 0;
            *(undefined4 *)(unaff_r7 + 0xd2c) = 0;
            *(undefined4 *)(unaff_r7 + 0xdd4) = 0;
            *(undefined4 *)(unaff_r7 + 0xd30) = 0;
            *(int *)(unaff_r7 + 0xd3c) = iVar18;
            func_0x0c09cea0(unaff_r7 + 0xdf8);
            iVar6 = *(int *)(unaff_r7 + 0xd34);
            func_0x0c09986c(unaff_r7 + 0xd08);
            if (iVar6 == 0) {
              func_0x0c35e5e0(2,0x2c71421c,0x2c714042,0x3c2);
            }
            else {
              func_0x0c35e5e0(3,0x2c7141ec,0x2c714042,0x3bd);
              *(int *)(unaff_r4 + 0x20) = iVar6;
              unaff_r11 = (int *)0x0;
            }
          }
          else {
            func_0x0c35e5e0(3,0x2c714247,0x2c714042,0x3c7);
            iVar6 = func_0x0c36552c(unaff_r4,iVar18);
            if (iVar6 == 0) {
              func_0x0c090b8c();
              func_0x0c35e5e0(2,0x2c714270,0x2c714042,0x3cb);
            }
          }
        }
        else {
          func_0x0c068494(unaff_r11);
          func_0x0c35e5e0(3,0x2c714144,0x2c714042,0x3af);
          *(int **)(unaff_r4 + 0x20) = unaff_r11;
        }
        func_0x0c070790(iVar18);
      }
      func_0x0c35d024(unaff_r7 + 0x908);
      if (piVar5 != (int *)0x0) {
        func_0x0c068350(unaff_r7 + 0xe0,0x100,0x2c714335,0x2c6aad0e);
        func_0x0c35e5e0(1,0x2c70c6f3,0x2c713a4d,0x1f7);
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        cRam200d5a18 = '\0';
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(int *)(unaff_r7 + 0x38) = unaff_r7 + 0xe0;
        iVar18 = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        piVar17 = (int *)(unaff_r7 + 0x34);
        while( true ) {
          iVar4 = 0x2c71433f;
          uVar23 = func_0x0c06e7d6(2,piVar17);
          iVar20 = (int)((ulonglong)uVar23 >> 0x20);
          iVar6 = (int)uVar23;
          if (iVar6 == -1) break;
          if (iVar6 < 0x70) {
            if (0x61 < iVar6) {
              piVar14 = (int *)&UNK_0c36a814;
              piVar16 = piVar5;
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
                goto code_r0x0c3ea84c;
              case 0x68:
                goto code_r0x0c3ea848;
              case 0x6d:
                goto code_r0x0c3ea84c;
              case 0x6f:
                iVar6 = iVar20 << 4;
                goto code_r0x0c3ea864;
              }
            }
          }
          else if (iVar6 == 0x78) {
            cRam200d5a18 = '\x01';
          }
        }
        iVar6 = func_0x0c06f508();
        uVar3 = *(uint *)(iVar6 + 8);
        if ((int)uVar3 < 2) {
          iVar6 = func_0x0c06f508();
          piVar5 = *(int **)(iVar6 + 8);
          if (piVar5 != (int *)0x1) goto LAB_0c36aa68;
          iVar6 = func_0x0c06f508();
          iVar6 = func_0x0c2ffc38(*(undefined4 *)(unaff_r7 + *(int *)(iVar6 + 8) * 4 + 0x34),
                                  unaff_r7 + 0xd08);
          if (iVar6 == 0) goto LAB_0c36a928;
          puVar2 = (undefined4 *)func_0x0c064120();
          *(undefined4 *)(unaff_r7 + 0x2c) = *puVar2;
          puVar2 = (undefined4 *)func_0x0c064120();
          uVar3 = func_0x0c068494(*puVar2);
          func_0x0c06a09c(0x2c71448e,0x2c714481,*(undefined4 *)(unaff_r7 + 0x2c));
          goto LAB_0c36a8d6;
        }
        uVar10 = 0x2c714348;
        do {
          func_0x0c06a09c(uVar10);
LAB_0c36a8d6:
          uVar23 = func_0x0c06a344(1);
          uVar7 = (uint)((ulonglong)uVar23 >> 0x20);
          uVar15 = unaff_r4 + (uint)(0x70 < unaff_r4) + (int)uVar23;
          piVar17 = (int *)((int)piVar17 * 2 + (uint)(0x70 < uVar15));
          unaff_r4 = uVar15 >> ((uint)piVar5 & 0x1f) | uVar15 << 0x20 - ((uint)piVar5 & 0x1f);
          unaff_r7 = -(int)uVar23;
          piVar5 = (int *)((uint)&stack0x00000038 | (uint)piVar17);
          *piVar17 = -(int)piVar17;
          piVar17[1] = (((int)uVar7 >> (uVar7 & 0xff)) - uVar3) - (uint)(uVar15 < 0x71);
          piVar17[2] = unaff_r4;
          piVar17[3] = (int)piVar5;
          piVar17[4] = (int)piVar17;
          piVar17[5] = unaff_r7;
          iVar6 = 0xd;
LAB_0c36a928:
          uVar3 = *(uint *)(unaff_r7 + 0xd10) & 0xf000;
          if (uVar3 == 0x4000) {
            *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r7 + 0x20);
            *(undefined4 *)(unaff_r7 + 0xd0c) = *(undefined4 *)(unaff_r7 + 0x1c);
            iVar18 = func_0x0c06f508(iVar6);
            func_0x0c41ea74(*(undefined4 *)(unaff_r7 + *(int *)(iVar18 + 8) * 4 + 0x34),
                            unaff_r7 + 0xd08);
            goto LAB_0c36a964;
          }
LAB_0c36aa68:
          iVar6 = 0x2c713a47;
          if (iVar18 != 0) {
            iVar6 = iVar18;
          }
          func_0x0c0669b4(unaff_r7 + 0x508,iVar6);
          iVar6 = func_0x0c064ea8(unaff_r7 + 0x508,0x2c65c350);
          if (iVar6 == 0) goto code_r0x0c36aa88;
          func_0x0c35c498(unaff_r7 + 0x44);
          iVar20 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar20 + 0xa8) = 0;
          *(undefined **)(iVar20 + 0xac) = &UNK_0c436785;
          *(undefined4 *)(iVar20 + 0xb0) = 0;
          func_0x0c06a0ec(iVar6,0x2c7144a6);
          if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c36afb2;
          piVar5 = *(int **)(unaff_r7 + 0x48);
          iVar4 = func_0x0c06f508();
          uVar10 = func_0x0c14da68(piVar5,0x10 - *(int *)(iVar4 + 8));
          *(undefined4 *)(unaff_r7 + 0x18) = uVar10;
          iVar4 = func_0x0c06f508();
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar4 + 8);
          *(int *)(unaff_r7 + 4) = unaff_r7 + 0x34;
LAB_0c36aadc:
          if (*(int *)(unaff_r7 + 0x24) < 2) {
            iVar18 = *(int *)(*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0x24) * 4);
            uVar3 = 0;
            *(undefined4 *)(unaff_r7 + 0x30) = 0;
            piVar17 = (int *)func_0x0c41eb6c(piVar5,unaff_r7 + 0x30,iVar18);
            if (piVar17 == (int *)0x0) {
              iVar6 = func_0x0c06f4ac();
              func_0x0c06a0ec(iVar6 + 0x1ac,0x2c7144da,iVar18);
            }
            else {
              if (*(int *)(unaff_r7 + 0x20) == -1) {
                uVar3 = func_0x0c469aaa();
              }
              else {
                uVar3 = *(uint *)(unaff_r7 + 0x28);
              }
              iVar4 = unaff_r7 + 0xd08;
              *(uint *)(unaff_r7 + 0x10) = uVar3 | 0x20;
              func_0x0c3b4214(iVar4,0x400,iVar18,1);
              func_0x0c41e44a(unaff_r7 + 0x308,iVar18,*(undefined4 *)(unaff_r7 + 0x1c));
              uVar10 = func_0x0c434888(unaff_r7 + 0x308);
              *(undefined4 *)(unaff_r7 + 0x14) = uVar10;
              func_0x0c0669b4(unaff_r7 + 0x908,0x2c714ba4);
              func_0x0c3b4214(unaff_r7 + 0x90e,0x3f8,iVar18,0);
              if (*(int *)(unaff_r7 + 0x14) != 0) {
                func_0x0c0669b4(iVar4,unaff_r7 + 0x308);
                iVar9 = *(int *)(unaff_r7 + 0x14);
                iVar21 = *(int *)(unaff_r7 + 0x14);
                *(undefined1 *)(iVar4 + iVar9) = 0x5f;
                func_0x0c3b4214(iVar9 + 1 + iVar4,0x401 - iVar21,iVar18,0);
              }
              uVar3 = unaff_r7 + 0x908;
              uVar23 = func_0x0c16f950(piVar5,piVar17,*(undefined4 *)(unaff_r7 + 0x30));
              iVar4 = (int)((ulonglong)uVar23 >> 0x20);
              *(int *)(unaff_r7 + 8) = (int)uVar23;
              *(int *)(unaff_r7 + 0x14) = iVar4;
              if (iVar4 != 6) {
                func_0x0c14ad84(piVar5,piVar17);
                if (cRam200d5a18 == '\0') {
                  uVar3 = 0;
                }
                else {
                  uVar3 = 3;
                }
                func_0x0c4349c0(unaff_r7 + 0x88,0,0x58);
                *(uint *)(unaff_r7 + 0xa4) = uVar3 >> 1 | 0x100;
                piVar17 = (int *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0xa8) = 0xd4;
                *(int **)(unaff_r7 + 0x88) = piVar5;
                func_0x0c14adb0(piVar5,piVar17);
                func_0x0c4349c0(unaff_r7 + 0xcc,0,0x14);
                uVar3 = *(uint *)(unaff_r7 + 0x14);
                iVar4 = func_0x0c17eb40(unaff_r7 + 0x88,extraout_r1,*(undefined4 *)(unaff_r7 + 8));
                if (iVar4 == 0) {
                  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x8c);
                  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x90);
                  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x94);
                  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x98);
                  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x9c);
                  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0xa0);
                  func_0x0c14adb0(*(undefined4 *)(unaff_r7 + 0x88),piVar17);
                  if (*(char *)(unaff_r7 + 0xa4) == '\0') {
                    uVar10 = 1;
                  }
                  else {
                    uVar10 = 0x41;
                  }
                  func_0x0c180da0(piVar17,uVar10);
                  iVar18 = *(int *)(unaff_r7 + 0x90);
                  uVar3 = unaff_r7 + 0x70;
                  *(uint *)(unaff_r7 + 0xc) = uVar3;
                  iVar4 = func_0x0c180d28(uVar3,*(int *)(unaff_r7 + 0x74) + iVar18);
                  *(int *)(unaff_r7 + 0x10) = iVar4;
                  if (iVar4 != 0) {
                    func_0x0c180db6(*(undefined4 *)(unaff_r7 + 0xc));
                    goto LAB_0c36acce;
                  }
                  func_0x0c434b28(*(int *)(unaff_r7 + 0x70) + iVar18,*(int *)(unaff_r7 + 0x70),
                                  *(undefined4 *)(unaff_r7 + 0x74));
                  func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x8c),
                                  iVar18);
                  *(int *)(unaff_r7 + 0x74) = *(int *)(unaff_r7 + 0x74) + iVar18;
                  func_0x0c180db6(piVar17);
                  uVar3 = *(uint *)(unaff_r7 + 0x7c);
                  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x70);
                  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x74);
                  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x78);
                  *(uint *)(unaff_r7 + 0x98) = uVar3;
                  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x80);
                  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x84);
                  func_0x0c16a51e(piVar5,unaff_r7 + 0xcc);
                  func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0xac));
                  func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0xb4));
                  piVar17 = *(int **)(unaff_r7 + 0x8c);
                  iVar18 = *(int *)(unaff_r7 + 0x90);
                  if (piVar17 != (int *)0x0) goto code_r0x0c36ad5a;
                }
                else {
LAB_0c36acce:
                  func_0x0c16a51e(piVar5,unaff_r7 + 0xcc);
                  func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0xac));
                  func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0xb4));
                  func_0x0c180db6(unaff_r7 + 0x8c);
                }
              }
              func_0x0c3b6668(piVar5);
            }
            goto LAB_0c36a8d6;
          }
          iVar21 = (*(int *)(iVar20 + 0x24) + *(int *)(iVar20 + 0x2c)) * 4 + 0x18;
          for (iVar4 = 0; uVar3 = *(uint *)(iVar20 + 0x2c), iVar4 < (int)uVar3; iVar4 = iVar4 + 1) {
            iVar9 = *(int *)(*(int *)(iVar20 + 0x38) + iVar4 * 4);
            if (-1 < iVar9 << 0x1f) {
              uVar3 = (uint)(*(byte *)(iVar9 + 7) >> 7);
              uVar23 = func_0x0c486004(((*(uint *)(iVar9 + 4) & 0x7fffffff) << uVar3) +
                                       (0x11 - uVar3));
              uVar10 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fd00000);
              uVar23 = func_0x0c48cbb8(uVar10);
              iVar9 = func_0x0c486638((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
              iVar21 = iVar21 + 4 + iVar9 * 4;
            }
          }
          puVar2 = (undefined4 *)func_0x0c14ad62(iVar20,iVar21 + 1);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar20 + 0x24);
            puVar2[1] = *(undefined4 *)(iVar20 + 0x2c);
            puVar2[2] = *(undefined4 *)(iVar20 + 0x28);
            puVar2[3] = *(undefined4 *)(iVar20 + 0x30);
            puVar2[4] = *(undefined4 *)(iVar20 + 0x3c);
            func_0x0c4349f0(puVar2 + 5,*(undefined4 *)(iVar20 + 0x34),*(int *)(iVar20 + 0x24) << 2);
            iVar18 = *(int *)(iVar20 + 0x24);
            func_0x0c4349f0(puVar2 + iVar18 + 5,*(undefined4 *)(iVar20 + 0x38),
                            *(int *)(iVar20 + 0x2c) << 2);
            iVar4 = iVar18 * 4 + 0x14 + *(int *)(iVar20 + 0x2c) * 4;
            puVar2[*(int *)(iVar20 + 0x2c) + iVar18 + 5] = (iVar21 - iVar4) + -4;
            *(int *)(unaff_r7 + 0x28) = iVar4 + 4;
            *(undefined4 *)(unaff_r7 + 0xd08) = 0;
            while (*(int *)(unaff_r7 + 0x2c) < *(int *)(iVar20 + 0x2c)) {
              iVar18 = *(int *)(*(int *)(iVar20 + 0x38) + *(int *)(unaff_r7 + 0x2c) * 4);
              *(int *)(unaff_r7 + 0x24) = iVar18;
              if (-1 < iVar18 << 0x1f) {
                uVar3 = (uint)(*(byte *)(iVar18 + 7) >> 7);
                uVar7 = ((*(uint *)(*(int *)(unaff_r7 + 0x24) + 4) & 0x7fffffff) << uVar3) +
                        (0x11 - uVar3);
                uVar23 = func_0x0c486004(uVar7);
                uVar10 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fd00000);
                uVar23 = func_0x0c48cbb8(uVar10);
                uVar23 = func_0x0c4860d8((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40100000);
                func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x40100000);
                uVar10 = func_0x0c486638();
                iVar18 = *(int *)(unaff_r7 + 0x28);
                *(undefined4 *)((int)puVar2 + iVar18) = uVar10;
                iVar18 = iVar18 + 4;
                *(int *)(unaff_r7 + 0x28) = iVar18;
                func_0x0c4349f0((int)puVar2 + iVar18,*(undefined4 *)(unaff_r7 + 0x24),uVar7);
                iVar18 = *(int *)(unaff_r7 + 0x28);
                *(undefined4 *)((int)puVar2 + iVar18) = 1;
                iVar18 = iVar18 + uVar7;
                uVar3 = uVar7 & 3;
                *(int *)(unaff_r7 + 0x28) = iVar18;
                if (uVar3 != 0) {
                  if ((int)uVar7 < 1) {
                    uVar3 = -(-uVar7 & 3);
                  }
                  func_0x0c4349f0((int)puVar2 + iVar18,unaff_r7 + 0xd08,4 - uVar3);
                  *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + (4 - uVar3);
                }
              }
              *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
            }
            func_0x0c06a0ec(iVar6,0x2c7144ef,0x2c714553,iVar21);
            func_0x0c06a0ec(iVar6,0x2c714513,0x2c714553,iVar21);
            func_0x0c3b4284(iVar6,puVar2,iVar21);
            func_0x0c06a0ec(iVar6,0x2c714532);
            func_0x0c14ad54(iVar20,puVar2);
            iVar18 = func_0x0c06f508();
            for (iVar18 = *(int *)(iVar18 + 8); iVar18 < 2; iVar18 = iVar18 + 1) {
              uVar23 = func_0x0c06f508();
              puVar2 = (undefined4 *)
                       (*(int *)(unaff_r7 + 0x18) + (iVar18 - *(int *)((int)uVar23 + 8)) * 8);
              func_0x0c35baf8(piVar5,(int)((ulonglong)uVar23 >> 0x20),*puVar2,puVar2[1]);
            }
            func_0x0c14ad84(piVar5,*(undefined4 *)(unaff_r7 + 0x18));
            goto LAB_0c36aec4;
          }
          uVar10 = 0x2c714537;
          piVar17 = (int *)0x0;
        } while( true );
      }
      func_0x0c35e5e0(3,0x2c7142b1,0x2c713a4d,0x1e7);
      if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
        iVar18 = *(int *)(unaff_r4 + 0x18);
      }
      else {
        iVar18 = unaff_r4 + 0x11;
      }
      iVar18 = func_0x0c35d3ac(iVar18);
      if (iVar18 != 0) {
        if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
          iVar18 = *(int *)(unaff_r4 + 0x18);
        }
        else {
          iVar18 = unaff_r4 + 0x11;
        }
        iVar18 = func_0x0c36552c(unaff_r4,iVar18);
        if (iVar18 == 0) {
          func_0x0c090b8c(0);
          func_0x0c35e5e0(3,0x2c7142fe,0x2c713a4d,0x1eb);
        }
      }
      func_0x0c434888();
      func_0x0c0781a8(unaff_r7 + 0xd08);
      FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
      func_0x0c0761d8(unaff_r7 + 0xd08);
LAB_0c36a54a:
      if (*(int *)(unaff_r4 + 0x28) != 0) {
        *(int *)(unaff_r7 + 0xd08) = *(int *)(unaff_r4 + 0x28);
        uVar10 = *(undefined4 *)(unaff_r4 + 0x2c);
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
        *(undefined4 *)(unaff_r4 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0xd0c) = uVar10;
        func_0x0c46978e(unaff_r7 + 0xd08);
      }
      goto LAB_0c369336;
    }
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar10 = func_0x0c068494(*puVar2);
    func_0x0c06a09c(0x2c624736,uVar10,0x2c624655,0x1ca);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c064120();
    uVar10 = func_0x0c068494(*puVar2);
    func_0x0c06a09c(0x2c624736,uVar10,0x2c624655,0x1c7);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
  }
  *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
  func_0x0c35e5e0(3,0x2c713f59,0x2c713a4d,0x1cb);
  func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 0xd08);
  FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
  func_0x0c0761d8(unaff_r7 + 0xd08);
  uVar10 = *(undefined4 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0xd08) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r7 + 0xd0c) = uVar10;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  func_0x0c46978e(unaff_r7 + 0xd08);
  func_0x0c090914(unaff_r5);
LAB_0c369336:
  func_0x0c46978e(unaff_r7 + 0x3c);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c35d024(unaff_r7 + 0x58);
  return;
code_r0x0c36aa88:
  func_0x0c06a110(unaff_r7 + 0x508);
  goto LAB_0c36a8d6;
LAB_0c36afb2:
  iVar18 = func_0x0c06f508();
  for (iVar18 = *(int *)(iVar18 + 8); iVar18 < 2; iVar18 = iVar18 + 1) {
    func_0x0c3b6ae0(*(undefined4 *)(unaff_r7 + 0x48),iVar6,piVar17[iVar18],
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c36aec4:
  func_0x0c14c22c(*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c14cb08(iVar20);
  func_0x0c06a1e0(iVar6);
LAB_0c36a964:
  func_0x0c3b41e2(0x200d59f0);
  unaff_r6 = 0x2c713a4d;
  func_0x0c3b41e2(0x200d59fc);
  func_0x0c3b41e2(0x200d5a08);
  func_0x0c35e5e0(1,0x2c71455f,0x2c713a4d,0x1fb);
  func_0x0c078bfa(unaff_r4 + 0x3c);
  unaff_r11 = *(int **)(unaff_r4 + 0x58);
  iVar18 = *(int *)(unaff_r4 + 0x28);
  piVar5 = *(int **)(unaff_r4 + 0x54);
  do {
    piVar17 = piVar5;
    if (unaff_r11 == piVar17) break;
    iVar6 = func_0x0c434c78(*piVar17,iVar18);
    piVar5 = piVar17 + 1;
  } while (iVar6 != 0);
  if (piVar17 != *(int **)(unaff_r4 + 0x58)) {
    if (*(int *)(*piVar17 + 300) != 0) {
      func_0x0c070790();
    }
    func_0x0c4349f0(*piVar17,iVar18,0x130);
    if ((*(int *)(iVar18 + 300) != 0) && (*(int *)(iVar18 + 0x128) != 0)) {
      uVar10 = func_0x0c071170(*(int *)(iVar18 + 0x128) * 0x50);
      *(undefined4 *)(*piVar17 + 300) = uVar10;
      func_0x0c4349f0(*(undefined4 *)(*piVar17 + 300),*(undefined4 *)(iVar18 + 300),
                      *(int *)(iVar18 + 0x128) * 0x50);
    }
LAB_0c36aa0a:
    func_0x0c3682d4(unaff_r4);
    func_0x0c03cc28(unaff_r4 + 0x3c);
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0xd08);
    FUN_0c3690e4(unaff_r4,unaff_r7 + 0xd08);
    func_0x0c0761d8(unaff_r7 + 0xd08);
    func_0x0c35e5e0(1,0x2c714587,0x2c713a4d,0x1ff);
    goto LAB_0c36a54a;
  }
  unaff_r5 = func_0x0c071170(0x130);
  func_0x0c4349f0(unaff_r5,iVar18,0x130);
  if ((*(int *)(iVar18 + 300) != 0) && (*(int *)(iVar18 + 0x128) != 0)) {
    uVar10 = func_0x0c071170(*(int *)(iVar18 + 0x128) * 0x50);
    *(undefined4 *)(unaff_r5 + 300) = uVar10;
    func_0x0c4349f0(uVar10,*(undefined4 *)(iVar18 + 300),*(int *)(iVar18 + 0x128) * 0x50);
  }
  piVar5 = *(int **)(unaff_r4 + 0x58);
  if (piVar5 < *(int **)(unaff_r4 + 0x5c)) {
    if (piVar5 != (int *)0x0) {
      *piVar5 = unaff_r5;
    }
    *(int **)(unaff_r4 + 0x58) = piVar5 + 1;
    goto LAB_0c36aa0a;
  }
  iVar6 = *(int *)(unaff_r4 + 0x54);
  iVar18 = (int)piVar5 - iVar6 >> 2;
  uVar3 = iVar18 + 1;
  if (uVar3 < 0x40000000) {
    uVar7 = (int)*(int **)(unaff_r4 + 0x5c) - iVar6;
    if (uVar7 < 0x7ffffff9) {
      uVar7 = ((int)uVar7 >> 2) << 1;
      if (uVar7 < uVar3) {
        uVar7 = uVar3;
      }
    }
    else {
      uVar7 = 0x3fffffff;
    }
    func_0x0c187df8(unaff_r7 + 0xd08,uVar7,iVar18,unaff_r4 + 0x5c);
    if (*(int **)(unaff_r7 + 0xd10) != (int *)0x0) {
      **(int **)(unaff_r7 + 0xd10) = unaff_r5;
    }
    *(int *)(unaff_r7 + 0xd10) = *(int *)(unaff_r7 + 0xd10) + 4;
    func_0x0c187582(unaff_r4 + 0x54,unaff_r7 + 0xd08);
    func_0x0c18755e(unaff_r7 + 0xd08);
    goto LAB_0c36aa0a;
  }
  goto LAB_0c369de0;
code_r0x0c36ad5a:
  func_0x0c3b6714(0x200d59f0,unaff_r7 + 0x908,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c06a0ec(iVar6,0x2c7144ef,unaff_r7 + 0xd08,iVar18);
  func_0x0c06a0ec(iVar6,0x2c714513,unaff_r7 + 0xd08,iVar18);
  func_0x0c3b4284(iVar6,piVar17,iVar18);
  func_0x0c06a0ec(iVar6,0x2c714532);
  func_0x0c14ad84(piVar5,piVar17);
  iVar4 = func_0x0c06f508();
  iVar21 = *(int *)(unaff_r7 + 0x24) - *(int *)(iVar4 + 8);
  iVar4 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + iVar21 * 8) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(iVar4 + iVar21 * 8 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
  goto LAB_0c36aadc;
code_r0x0c3ea754:
  while( true ) {
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar17,iVar18);
    iVar18 = iVar18 + (uint)((int *)0xfffffffe < piVar17);
    if (0x200d5a17 < (int)piVar17) break;
    func_0x0c109120(unaff_r4,0,5);
    uVar23 = func_0x0c48606c(*piVar5,piVar5[1]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c69f4cf);
    uVar23 = func_0x0c486028(piVar5[2]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar23 = func_0x0c486028(piVar5[3]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar23 = func_0x0c486028(piVar5[4]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar23 = func_0x0c486028(piVar5[5]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    piVar5 = piVar5 + 6;
    piVar17 = (int *)((int)piVar17 + 1);
  }
  goto code_r0x0c3ea690;
code_r0x0c3ea848:
  while( true ) {
    piVar14 = piVar17;
    func_0x0c107232(unaff_r4);
    func_0x0c1097be(unaff_r4,0xfffffffe,unaff_r11);
    uVar23 = func_0x0c486028(piVar5[-6]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x200d5a18);
    uVar23 = func_0x0c486028(piVar5[-5]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c71433f);
    uVar23 = func_0x0c486028(piVar5[-4]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c65c393);
    uVar23 = func_0x0c486028(piVar5[-3]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c759e61);
    uVar23 = func_0x0c486004(piVar5[-2]);
    uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
    func_0x0c107232(unaff_r4,uVar10,(int)uVar23,uVar10);
    func_0x0c1097be(unaff_r4,0xfffffffe,0x2c79939c);
    func_0x0c109cd2(unaff_r4,0xfffffffe,piVar14,iVar18);
    piVar17 = (int *)((int)piVar14 + 1);
    iVar18 = iVar18 + (uint)((int *)0xfffffffe < piVar14);
    iVar4 = *(int *)(unaff_r7 + 4);
    piVar16 = piVar5;
code_r0x0c3ea84c:
    piVar5 = piVar16 + 8;
    if (iVar4 <= (int)piVar14) break;
    func_0x0c109120(unaff_r4,0,6);
    iVar6 = *piVar16;
    iVar20 = piVar16[1];
code_r0x0c3ea864:
    func_0x0c48606c(iVar6,iVar20);
  }
code_r0x0c3ea690:
  func_0x0c0fa1a0(unaff_r4,*(int *)(unaff_r4 + 0xc) + -0x40,0);
  func_0x0c0ffd16(unaff_r4);
  return;
}


